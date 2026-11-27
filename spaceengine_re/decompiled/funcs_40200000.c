/* SpaceEngine decompilation, addresses 0x140200000-0x14020ffff */

/* 1402001f0  seExportPlanetTexturesDialog::vfunction5  size=2109 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2109 bytes, 477 instrs, 47 branches; api: FUN_14014aa00; callers: 0, callees:
   15 */

void __thiscall seExportPlanetTexturesDialog::vfunction5(seExportPlanetTexturesDialog *this)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auStackY_c8 [32];
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong local_70;
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50 [5];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (this[0x11].seDialogWindow_data.field_0x3f2 != '\0') {
    return;
  }
  if (*(int *)&this[0xe].seDialogWindow_data.field_0x418 == 0) {
    iVar1 = *(int *)&this[0xe].seDialogWindow_data.field_0x410;
    if (this[0x11].seDialogWindow_data.field_0x3f0 == '\0') {
      iVar8 = iVar1;
    }
    else if (iVar1 < 4) {
      iVar8 = 1;
    }
    else {
      iVar8 = iVar1 / 2;
    }
    puVar5 = &this[0x11].seDialogWindow_data.field_0xa8;
    puVar6 = &this[0x11].seDialogWindow_data.field_0xb0;
    *(uint *)puVar6 = *(uint *)puVar6 | 0x80000000;
    *(int *)&this[0x11].seDialogWindow_data.field_0xb4 = iVar1;
    *(int *)&this[0x11].seDialogWindow_data.field_0xb8 = iVar8;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0xbc = 1;
    *(undefined4 *)puVar5 = 5;
    FUN_1402e4030(puVar5);
    this[0x11].seDialogWindow_data.field_0xd7 = 0;
    *(undefined8 *)&this[0x11].seDialogWindow_data.field_0xc0 = 0;
    FUN_1402e6590(puVar5,0x6010a);
    puVar6 = &this[0x11].seDialogWindow_data.field_0x150;
    puVar5 = &this[0x11].seDialogWindow_data.field_0x158;
    *(uint *)puVar5 = *(uint *)puVar5 | 0x80000000;
    *(int *)&this[0x11].seDialogWindow_data.field_0x15c = iVar1;
    *(int *)&this[0x11].seDialogWindow_data.field_0x160 = iVar8;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x164 = 1;
    *(undefined4 *)puVar6 = 3;
    FUN_1402e4030(puVar6);
    this[0x11].seDialogWindow_data.field_0x17f = 0;
    *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x168 = 0;
    FUN_1402e6590(puVar6,0x6010a);
    puVar5 = &this[0x11].seDialogWindow_data.field_0x1f8;
    puVar6 = &this[0x11].seDialogWindow_data.field_0x200;
    *(uint *)puVar6 = *(uint *)puVar6 | 0x80000000;
    *(int *)&this[0x11].seDialogWindow_data.field_0x204 = iVar1;
    *(int *)&this[0x11].seDialogWindow_data.field_0x208 = iVar8;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x20c = 1;
    *(undefined4 *)puVar5 = 4;
    FUN_1402e4030(puVar5);
    this[0x11].seDialogWindow_data.field_0x227 = 0;
    *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x210 = 0;
    FUN_1402e6590(puVar5,0x6010a);
    puVar5 = &this[0x11].seDialogWindow_data.field_0x2a0;
    puVar6 = &this[0x11].seDialogWindow_data.field_0x2a8;
    *(uint *)puVar6 = *(uint *)puVar6 | 0x80000000;
    *(int *)&this[0x11].seDialogWindow_data.field_0x2ac = iVar1;
    *(int *)&this[0x11].seDialogWindow_data.field_0x2b0 = iVar8;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x2b4 = 1;
    *(undefined4 *)puVar5 = 5;
    FUN_1402e4030(puVar5);
    puVar5[0x2f] = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    FUN_1402e6590(puVar5,0x6010a);
  }
  FUN_1401ffa40(this,*(undefined4 *)
                      (&this[0xe].seDialogWindow_data.field_0x3c4 +
                      (longlong)*(int *)&this[0xe].seDialogWindow_data.field_0x418 * 4),
                *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x420,
                *(undefined4 *)
                 (&this[0xe].seDialogWindow_data.field_0x3ec +
                 (longlong)*(int *)&this[0xe].seDialogWindow_data.field_0x428 * 4));
  puVar6 = &this[0xe].seDialogWindow_data.field_0x418;
  *(int *)puVar6 = *(int *)puVar6 + 1;
  if (*(int *)&this[0xe].seDialogWindow_data.field_0x418 ==
      *(int *)&this[0xe].seDialogWindow_data.field_0x41c) {
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x418 = 0;
    puVar6 = &this[0xe].seDialogWindow_data.field_0x420;
    *(int *)puVar6 = *(int *)puVar6 + 1;
    if (*(int *)&this[0xe].seDialogWindow_data.field_0x420 ==
        *(int *)&this[0xe].seDialogWindow_data.field_0x424) {
      *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x420 = 0;
      puVar6 = &this[0xe].seDialogWindow_data.field_0x428;
      *(int *)puVar6 = *(int *)puVar6 + 1;
      FUN_140200a40(this);
      if (*(int *)&this[0xe].seDialogWindow_data.field_0x428 ==
          *(int *)&this[0xe].seDialogWindow_data.field_0x42c) {
        this[0x11].seDialogWindow_data.field_0x3f2 = 1;
      }
    }
    FUN_1402e6c30(&this[0x11].seDialogWindow_data.field_0xa8);
    FUN_1402e6c30(&this[0x11].seDialogWindow_data.field_0x150);
    FUN_1402e6c30(&this[0x11].seDialogWindow_data.field_0x1f8);
    FUN_1402e6c30(&this[0x11].seDialogWindow_data.field_0x2a0);
    FUN_1402e6c30(&this[0x11].seDialogWindow_data.field_0x348);
  }
  if (this[0x11].seDialogWindow_data.field_0x3f2 == '\0') {
    uVar2 = FUN_140201280(this,&local_70);
    puVar6 = &this[0xe].seDialogWindow_data.field_0x450;
    FUN_14001cba0(puVar6,uVar2);
    if (7 < CONCAT44(uStack_54,uStack_58)) {
      if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
         (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar7 = -1;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    if (*(int *)(&this[0xe].seDialogWindow_data.field_0x3c4 +
                (longlong)*(int *)&this[0xe].seDialogWindow_data.field_0x418 * 4) < 4) {
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2a04 + lVar7 * 2) != 0);
      FUN_14001f2d0(local_50);
      puVar3 = (ulonglong *)FUN_1400225a0(local_50,&DAT_140682938,1);
      local_90 = *puVar3;
      uStack_88 = puVar3[1];
      local_80 = puVar3[2];
      uStack_78 = puVar3[3];
      puVar3[2] = 0;
      puVar3[3] = 7;
      *(undefined2 *)puVar3 = 0;
      if (7 < *(ulonglong *)&this[0xe].seDialogWindow_data.field_0x468) {
        puVar6 = *(undefined1 **)puVar6;
      }
      plVar4 = (longlong *)FUN_1400225a0(&local_90,puVar6);
      local_70 = *plVar4;
      lStack_68 = plVar4[1];
      local_60 = (undefined4)plVar4[2];
      uStack_5c = *(undefined4 *)((longlong)plVar4 + 0x14);
      uStack_58 = (undefined4)plVar4[3];
      uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x1c);
      plVar4[2] = 0;
      plVar4[3] = 7;
      *(undefined2 *)plVar4 = 0;
      FUN_14001cba0(&this[0xd].seDialogWindow_data.field_0x58,&local_70);
      if (7 < CONCAT44(uStack_54,uStack_58)) {
        if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
           (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = local_90 & 0xffffffffffff0000;
      if ((ulonglong)local_50[3] < 8) goto LAB_14020093c;
      if ((0xfff < local_50[3] * 2 + 2U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2a0c + lVar7 * 2) != 0);
      FUN_14001f2d0(local_50);
      puVar3 = (ulonglong *)FUN_1400225a0(local_50,&DAT_140682938,1);
      local_90 = *puVar3;
      uStack_88 = puVar3[1];
      local_80 = puVar3[2];
      uStack_78 = puVar3[3];
      puVar3[2] = 0;
      puVar3[3] = 7;
      *(undefined2 *)puVar3 = 0;
      puVar5 = puVar6;
      if (7 < *(ulonglong *)&this[0xe].seDialogWindow_data.field_0x468) {
        puVar5 = *(undefined1 **)puVar6;
      }
      plVar4 = (longlong *)FUN_1400225a0(&local_90,puVar5);
      local_70 = *plVar4;
      lStack_68 = plVar4[1];
      local_60 = (undefined4)plVar4[2];
      uStack_5c = *(undefined4 *)((longlong)plVar4 + 0x14);
      uStack_58 = (undefined4)plVar4[3];
      uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x1c);
      plVar4[2] = 0;
      plVar4[3] = 7;
      *(undefined2 *)plVar4 = 0;
      FUN_14001cba0(&this[0xd].seDialogWindow_data.field_0x58,&local_70);
      if (7 < CONCAT44(uStack_54,uStack_58)) {
        if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
           (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = local_90 & 0xffffffffffff0000;
      if (7 < (ulonglong)local_50[3]) {
        if ((0xfff < local_50[3] * 2 + 2U) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_1402542a0(local_50,puVar6);
      plVar4 = (longlong *)FUN_140019750(local_50,0);
      local_70 = *plVar4;
      lStack_68 = plVar4[1];
      local_60 = (undefined4)plVar4[2];
      uStack_5c = *(undefined4 *)((longlong)plVar4 + 0x14);
      uStack_58 = (undefined4)plVar4[3];
      uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x1c);
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
      FUN_14001b050(&this[0xe].seDialogWindow_data.field_0x470,&local_70);
      if (0xf < CONCAT44(uStack_54,uStack_58)) {
        if ((0xfff < CONCAT44(uStack_54,uStack_58) + 1) &&
           (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((ulonglong)local_50[3] < 0x10) goto LAB_14020093c;
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  else {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f2a24 + lVar7 * 2) != 0);
    FUN_140018ff0(&this[0xd].seDialogWindow_data.field_0x58);
  }
LAB_14020093c:
  (**(code **)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x3a8 + 0x98))();
  return;
}



/* 140200a40  FUN_140200a40  size=468 */

/* [analysis] engine; 468 bytes, 114 instrs, 19 branches; callers: 2, callees: 0 */

void FUN_140200a40(longlong param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  *(byte *)(param_1 + 0x5448) = *(byte *)(param_1 + 0x4328) >> 2 & 1;
  bVar6 = *(byte *)(param_1 + 0x45d8) >> 2 & 1;
  *(byte *)(param_1 + 0x5447) = bVar6;
  bVar5 = *(byte *)(param_1 + 0x3b18) >> 2 & 1;
  *(byte *)(param_1 + 0x5445) = bVar5;
  bVar7 = *(byte *)(param_1 + 0x4078) >> 2 & 1;
  *(byte *)(param_1 + 0x5446) = bVar7;
  if (((*(byte *)(param_1 + 0x3dc8) & 4) == 0) || (*(int *)(param_1 + 0x54b0) != 0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  *(char *)(param_1 + 0x5444) = cVar3;
  *(undefined1 *)(param_1 + 0x5440) = 1;
  if ((((bVar6 == 0) && (bVar5 == 0)) && (bVar7 == 0)) && (cVar3 == '\0')) {
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x5441) = 0;
    cVar3 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 0x5441) = 1;
    if ((bVar5 == 0) && (bVar2 = true, cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      bVar2 = true;
      cVar3 = '\x01';
    }
  }
  piVar1 = (int *)(param_1 + 0x54a4);
  *(char *)(param_1 + 0x5442) = cVar3;
  iVar4 = 1;
  *(byte *)(param_1 + 0x5443) = bVar7;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x544c) = 0;
  *piVar1 = 1;
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x5450) = 1;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5442) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 2;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(byte *)(param_1 + 0x5443) != 0) {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 3;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5444) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 4;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5445) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 5;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5446) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 6;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5447) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 7;
    *piVar1 = *piVar1 + 1;
    iVar4 = *piVar1;
  }
  if (*(char *)(param_1 + 0x5448) != '\0') {
    *(undefined4 *)(param_1 + 0x544c + (longlong)iVar4 * 4) = 8;
    *piVar1 = *piVar1 + 1;
  }
  return;
}



/* 140200c20  FUN_140200c20  size=1619 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1619 bytes, 320 instrs, 25 branches; api: FUN_14014aa00; callers: 0, callees:
   8 */

void FUN_140200c20(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50;
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (*(int *)(*(longlong *)(param_1 + 0x5488) + 0x20) - 3U < 7) {
    bVar6 = *(byte *)(param_1 + 0xe08) >> 2 & 1;
    *(byte *)(param_1 + 0x65b8) = bVar6;
    *(byte *)(param_1 + 0x65b9) = *(byte *)(param_1 + 0x4888) >> 2 & 1;
    *(undefined8 *)(param_1 + 0x54a4) = 0;
    *(undefined8 *)(param_1 + 0x54b0) = 0;
    *(undefined4 *)(param_1 + 0x54a0) = 0;
    uVar2 = 6;
    if (bVar6 != 0) {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x54ac) = uVar2;
    FUN_140200a40(param_1);
    bVar6 = *(byte *)(param_1 + 0x2a98) >> 2 & 1;
    *(byte *)(param_1 + 0x5470) = bVar6;
    *(byte *)(param_1 + 0x5471) = *(byte *)(param_1 + 0x2d48) >> 2 & 1;
    *(byte *)(param_1 + 0x5472) = *(byte *)(param_1 + 0x2ff8) >> 2 & 1;
    *(byte *)(param_1 + 0x5473) = *(byte *)(param_1 + 0x32a8) >> 2 & 1;
    if (bVar6 != 0) {
      *(undefined4 *)(param_1 + 0x5474 + (longlong)*(int *)(param_1 + 0x54b4) * 4) = 0;
      *(int *)(param_1 + 0x54b4) = *(int *)(param_1 + 0x54b4) + 1;
    }
    iVar7 = *(int *)(param_1 + 0x54b4);
    if (*(char *)(param_1 + 0x5471) != '\0') {
      *(undefined4 *)(param_1 + 0x5474 + (longlong)iVar7 * 4) = 1;
      *(int *)(param_1 + 0x54b4) = *(int *)(param_1 + 0x54b4) + 1;
      iVar7 = *(int *)(param_1 + 0x54b4);
    }
    if (*(char *)(param_1 + 0x5472) != '\0') {
      *(undefined4 *)(param_1 + 0x5474 + (longlong)iVar7 * 4) = 2;
      *(int *)(param_1 + 0x54b4) = *(int *)(param_1 + 0x54b4) + 1;
      iVar7 = *(int *)(param_1 + 0x54b4);
    }
    if (*(char *)(param_1 + 0x5473) != '\0') {
      *(undefined4 *)(param_1 + 0x5474 + (longlong)iVar7 * 4) = 3;
      *(int *)(param_1 + 0x54b4) = *(int *)(param_1 + 0x54b4) + 1;
      iVar7 = *(int *)(param_1 + 0x54b4);
    }
    if (iVar7 * *(int *)(param_1 + 0x54a4) != 0) {
      *(undefined8 *)(param_1 + 0x5558) = 0;
      *(undefined4 *)(param_1 + 0x5560) = 0;
      lVar8 = param_1 + 0x5518;
      *(longlong *)(param_1 + 0x5650) = lVar8;
      *(longlong *)(param_1 + 0x5658) = param_1 + 0x5578;
      *(undefined8 *)(param_1 + 0x5660) = 0;
      *(undefined4 *)(param_1 + 0x5668) = 0x3f800000;
      *(longlong *)(param_1 + 0x5748) = lVar8;
      *(longlong *)(param_1 + 0x5750) = param_1 + 0x5670;
      *(undefined8 *)(param_1 + 0x5758) = 0;
      *(undefined4 *)(param_1 + 0x5760) = 0x3f800000;
      *(longlong *)(param_1 + 0x5840) = lVar8;
      *(longlong *)(param_1 + 0x5848) = param_1 + 0x5768;
      *(undefined8 *)(param_1 + 0x5850) = 0;
      *(undefined4 *)(param_1 + 0x5858) = 0x3f800000;
      *(longlong *)(param_1 + 0x5938) = lVar8;
      *(longlong *)(param_1 + 0x5940) = param_1 + 0x5860;
      *(undefined8 *)(param_1 + 0x5948) = 0;
      *(undefined4 *)(param_1 + 0x5950) = 0x3f800000;
      *(longlong *)(param_1 + 0x5a30) = lVar8;
      *(longlong *)(param_1 + 0x5a38) = param_1 + 0x5958;
      *(undefined8 *)(param_1 + 0x5a40) = 0;
      *(undefined4 *)(param_1 + 0x5a48) = 0x3f800000;
      *(longlong *)(param_1 + 0x5b28) = lVar8;
      *(longlong *)(param_1 + 0x5b30) = param_1 + 0x5a50;
      *(undefined8 *)(param_1 + 0x5b38) = 0;
      *(undefined4 *)(param_1 + 0x5b40) = 0x3f800000;
      *(longlong *)(param_1 + 0x5c20) = lVar8;
      *(longlong *)(param_1 + 0x5c28) = param_1 + 0x5b48;
      *(undefined8 *)(param_1 + 0x5c30) = 0;
      *(undefined4 *)(param_1 + 0x5c38) = 0x3f800000;
      *(longlong *)(param_1 + 0x5d18) = lVar8;
      *(longlong *)(param_1 + 0x5d20) = param_1 + 0x5c40;
      *(undefined8 *)(param_1 + 0x5d28) = 0;
      *(undefined4 *)(param_1 + 0x5d30) = 0x3f800000;
      *(longlong *)(param_1 + 0x5e10) = lVar8;
      *(longlong *)(param_1 + 0x5e18) = param_1 + 0x5d38;
      *(undefined8 *)(param_1 + 0x5e20) = 0;
      *(undefined4 *)(param_1 + 0x5e28) = 0x3f800000;
      *(longlong *)(param_1 + 0x5f08) = lVar8;
      *(longlong *)(param_1 + 0x5f10) = param_1 + 0x5e30;
      *(undefined8 *)(param_1 + 0x5f18) = 0;
      *(undefined4 *)(param_1 + 0x5f20) = 0x3f800000;
      plVar5 = (longlong *)
               (*(longlong *)(param_1 + 0x1c18) + (longlong)*(int *)(param_1 + 0x1c24) * 0x28);
      if ((longlong *)(param_1 + 0x54b8) != plVar5) {
        plVar1 = plVar5 + 2;
        if (7 < (ulonglong)plVar5[3]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_140018ff0((longlong *)(param_1 + 0x54b8),plVar5,*plVar1);
      }
      uVar3 = FUN_140201280(param_1,&local_50);
      plVar5 = (longlong *)(param_1 + 0x54d8);
      FUN_14001cba0(plVar5,uVar3);
      if (7 < CONCAT44(uStack_34,uStack_38)) {
        if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
           (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(DAT_1407f2a04 + lVar8 * 2) != 0);
      FUN_14001f2d0(local_30);
      puVar4 = (ulonglong *)FUN_1400225a0(local_30,&DAT_140682938,1);
      local_70 = *puVar4;
      uStack_68 = puVar4[1];
      local_60 = puVar4[2];
      uStack_58 = puVar4[3];
      puVar4[2] = 0;
      puVar4[3] = 7;
      *(undefined2 *)puVar4 = 0;
      if (7 < *(ulonglong *)(param_1 + 0x54f0)) {
        plVar5 = (longlong *)*plVar5;
      }
      plVar5 = (longlong *)FUN_1400225a0(&local_70,plVar5);
      local_50 = *plVar5;
      lStack_48 = plVar5[1];
      local_40 = (undefined4)plVar5[2];
      uStack_3c = *(undefined4 *)((longlong)plVar5 + 0x14);
      uStack_38 = (undefined4)plVar5[3];
      uStack_34 = *(undefined4 *)((longlong)plVar5 + 0x1c);
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      FUN_14001cba0(param_1 + 0x4b20,&local_50);
      if (7 < CONCAT44(uStack_34,uStack_38)) {
        if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
           (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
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
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      (**(code **)(*(longlong *)(param_1 + 0x48b0) + 0x98))(param_1 + 0x48b0);
      *(undefined1 *)(param_1 + 0x65ba) = 0;
    }
  }
  else {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(DAT_1407f29fc + lVar8 * 2) != 0);
    FUN_140018ff0(param_1 + 0x4b20);
    (**(code **)(*(longlong *)(param_1 + 0x48b0) + 0x98))(param_1 + 0x48b0);
  }
  return;
}



/* 140201280  FUN_140201280  size=1514 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1514 bytes, 372 instrs, 35 branches; api: FUN_14014aa00; text: "surface_"
   "clouds"; callers: 2, callees: 11 */

ulonglong * FUN_140201280(longlong param_1,ulonglong *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  undefined8 *****pppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStackY_118 [32];
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong *local_c0;
  undefined8 *****local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  longlong local_98 [11];
  
  local_98[4] = DAT_140759980 ^ (ulonglong)auStackY_118;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar11 = 7;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  lVar10 = -1;
  local_c0 = param_2;
  if (param_5 == 0) {
    FUN_140018ff0(param_2,L"surface_",8);
  }
  else {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,param_5 + -1);
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
    FUN_14001f2d0(local_98);
    puVar4 = (ulonglong *)FUN_140023f10(local_98,0,L"clouds");
    local_b8 = (undefined8 *****)*puVar4;
    uStack_b0 = puVar4[1];
    local_a8 = puVar4[2];
    uStack_a0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    puVar4 = (ulonglong *)FUN_1400225a0(&local_b8,&DAT_14068a454);
    uVar1 = *puVar4;
    uVar8 = puVar4[1];
    uVar3 = puVar4[2];
    uVar9 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    local_e0 = uVar1;
    uStack_d8 = uVar8;
    local_d0 = uVar3;
    uStack_c8 = uVar9;
    if (param_2 != &local_e0) {
      if (7 < param_2[3]) {
        uVar2 = *param_2;
        uVar7 = uVar2;
        if ((0xfff < param_2[3] * 2 + 2) &&
           (uVar7 = *(ulonglong *)(uVar2 - 8), 0x1f < (uVar2 - uVar7) - 8)) goto LAB_140201803;
        thunk_FUN_14014aa00(uVar7);
      }
      *param_2 = uVar1;
      param_2[1] = uVar8;
      param_2[2] = uVar3;
      param_2[3] = uVar9;
      uVar9 = 7;
      local_e0 = local_e0 & 0xffffffffffff0000;
    }
    if (7 < uVar9) {
      if ((0xfff < uVar9 * 2 + 2) && (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8)) {
LAB_140201803:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 7;
    local_b8 = (undefined8 *****)((ulonglong)local_b8 & 0xffffffffffff0000);
    if (7 < (ulonglong)local_98[3]) {
      if ((0xfff < local_98[3] * 2 + 2U) &&
         (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)((&PTR_u_bump_140676da0)[param_3] + lVar12 * 2) != 0);
  FUN_1400225a0(param_2);
  if (param_4 < 6) {
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)((&PTR_u_pos_x_140676d30)[param_4] + lVar10 * 2) != 0);
    FUN_14001f2d0(local_98,(&PTR_u_pos_x_140676d30)[param_4],lVar10);
    plVar5 = (longlong *)FUN_140023f10(local_98,0,&DAT_14068a454);
    local_b8 = (undefined8 *****)*plVar5;
    uStack_b0 = plVar5[1];
    local_a8 = plVar5[2];
    uStack_a0 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    pppppuVar6 = &local_b8;
    if (7 < uStack_a0) {
      pppppuVar6 = local_b8;
    }
    FUN_1400225a0(param_2,pppppuVar6);
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_98[3]) {
      if ((0xfff < local_98[3] * 2 + 2U) &&
         (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  plVar5 = (longlong *)(param_1 + 0x54b8);
  lVar10 = *(longlong *)(param_1 + 0x54c8);
  if (lVar10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)(param_1 + 0x54d0)) {
    plVar5 = (longlong *)*plVar5;
  }
  local_b8 = (undefined8 *****)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uVar1 = lVar10 + 1;
  pppppuVar6 = &local_b8;
  if (7 < uVar1) {
    uVar11 = uVar1 | 7;
    if (uVar11 < 0x7fffffffffffffff) {
      if (uVar11 < 10) {
        uVar11 = 10;
      }
      uVar8 = uVar11 + 1;
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar11 = 0x7ffffffffffffffe;
      uVar8 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar8 * 2);
    local_b8 = pppppuVar6;
  }
  local_a8 = uVar1;
  uStack_a0 = uVar11;
  *(undefined2 *)pppppuVar6 = 0x2e;
  FUN_1405f3b80((undefined2 *)((longlong)pppppuVar6 + 2),plVar5,lVar10 * 2);
  *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
  pppppuVar6 = &local_b8;
  if (7 < uStack_a0) {
    pppppuVar6 = local_b8;
  }
  FUN_1400225a0(param_2,pppppuVar6);
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1402018e0  FUN_1402018e0  size=357 */

/* [analysis] engine; 357 bytes, 84 instrs, 16 branches; text: "%s: %d x %d" "%s: 6 x %d x %d";
   callers: 3, callees: 4 */

void FUN_1402018e0(longlong param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  longlong lVar7;
  
  uVar3 = *(uint *)(param_1 + 0x5498);
  bVar2 = false;
  if (((int)uVar3 < 1) || (DAT_140808448 < (int)uVar3)) {
    *(undefined4 *)(param_1 + 0x5498) = 0x400;
    uVar3 = 0x400;
  }
  if (DAT_1419ef520 != 0) {
    pcVar5 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar5 != '\0') goto LAB_140201971;
  }
  if ((*(byte *)(param_1 + 0xe08) & 4) == 0) {
    if (uVar3 < 0x401) goto LAB_140201971;
    *(undefined4 *)(param_1 + 0x5498) = 0x400;
  }
  else {
    if (uVar3 < 0x801) goto LAB_140201971;
    *(undefined4 *)(param_1 + 0x5498) = 0x800;
  }
  bVar2 = true;
LAB_140201971:
  FUN_140361440(param_1 + 0x16a0);
  iVar1 = *(int *)(param_1 + 0x5498);
  if ((*(byte *)(param_1 + 0xe08) & 4) == 0) {
    pwVar6 = L"%s: 6 x %d x %d";
    iVar4 = iVar1;
  }
  else {
    if (iVar1 < 4) {
      iVar4 = 1;
    }
    else {
      iVar4 = iVar1 / 2;
    }
    pwVar6 = L"%s: %d x %d";
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,pwVar6,DAT_1407f297c,iVar1,
                iVar4);
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
  FUN_140018ff0(param_1 + 0x1350);
  (**(code **)(*(longlong *)(param_1 + 0x10e0) + 0x98))(param_1 + 0x10e0);
  if (bVar2) {
    FUN_140585360();
  }
  return;
}



/* 140201a90  FUN_140201a90  size=758 */

/* [analysis] engine; 758 bytes, 158 instrs, 14 branches; callers: 1, callees: 2 */

void FUN_140201a90(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  undefined2 *puVar3;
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
      plVar1 = (longlong *)(param_1 + 0x1c18);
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
      puVar3 = &DAT_14068a3b0;
      do {
        lVar5 = lVar5 + 1;
      } while ((&DAT_14068a3b0)[lVar5] != 0);
      goto LAB_140201d6a;
    }
  }
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while ((&DAT_14068a390)[lVar6] != 0);
  plVar1 = (longlong *)(param_1 + 0x1c18);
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
  puVar3 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
  do {
    lVar5 = lVar5 + 1;
  } while (puVar3[lVar5] != 0);
LAB_140201d6a:
  FUN_140018ff0(*(longlong *)(param_1 + 0x1c18) + 0xa0,puVar3,lVar5);
  return;
}



/* 140201d90  seExportPlanetTexturesDialog::scalar_deleting_destructor  size=2233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2233 bytes, 425 instrs, 24 branches; api: FUN_14014aa00; text: "Resolution
   edit" "Status"; callers: 0, callees: 14 */

void __thiscall
seExportPlanetTexturesDialog::scalar_deleting_destructor(seExportPlanetTexturesDialog *this)

{
  undefined ***pppuVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStackY_a8 [32];
  longlong local_60 [9];
  
  local_60[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43e60000,0x43a50000,(longlong *)&DAT_1407f1f54,0
            );
  fVar8 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar8;
  fVar9 = *(float *)&(this->seDialogWindow_data).field_0x1c0 * 0.5 +
          *(float *)&(this->seDialogWindow_data).field_0xd8;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar9;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar8 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar8) - fVar9;
  FUN_14034fd80(&this[5].seDialogWindow_data.field_0x588,pppuVar1,&DAT_1407f2984);
  if (*(longlong *)&this[7].seDialogWindow_data.field_0xb0 == 0) {
    *(undefined ****)&this[7].seDialogWindow_data.field_0xb0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[6].seDialogWindow_data.field_0x588);
  }
  FUN_1403492f0(&this[6].seDialogWindow_data.field_0x588,&DAT_1407f0664,0);
  pbVar2 = &this[7].seDialogWindow_data.offset_0x250;
  *pbVar2 = *pbVar2 | 4;
  if (*(longlong *)&this[7].seDialogWindow_data.field_0x360 == 0) {
    *(undefined ****)&this[7].seDialogWindow_data.field_0x360 = pppuVar1;
    FUN_140362500(pppuVar1,&this[7].seDialogWindow_data.offset_0x278);
  }
  FUN_1403492f0(&this[7].seDialogWindow_data.offset_0x278,&DAT_1407f068c,0);
  if (*(longlong *)&this[8].seDialogWindow_data.field_0x50 == 0) {
    *(undefined ****)&this[8].seDialogWindow_data.field_0x50 = pppuVar1;
    FUN_140362500(pppuVar1,&this[7].seDialogWindow_data.field_0x528);
  }
  FUN_1403492f0(&this[7].seDialogWindow_data.field_0x528,&DAT_1407f0694,0);
  if (*(longlong *)&this[8].seDialogWindow_data.field_0x300 == 0) {
    *(undefined ****)&this[8].seDialogWindow_data.field_0x300 = pppuVar1;
    FUN_140362500(pppuVar1,&this[8].seDialogWindow_data.field_0x218);
  }
  FUN_1403492f0(&this[8].seDialogWindow_data.field_0x218,&DAT_1407f069c,0);
  FUN_14034fd80(&this[8].seDialogWindow_data.field_0x4c8,pppuVar1,&DAT_1407f298c);
  lVar5._0_1_ = this[9].seDialogWindow_data.offset_0x5b0;
  lVar5._1_1_ = this[9].seDialogWindow_data.offset_0x5b1;
  lVar5._2_6_ = *(undefined6 *)&this[9].seDialogWindow_data.field_0x5b2;
  if (lVar5 == 0) {
    *(undefined ****)&this[9].seDialogWindow_data.offset_0x5b0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[9].seDialogWindow_data.field_0x4c8);
  }
  FUN_1403492f0(&this[9].seDialogWindow_data.field_0x4c8,&DAT_1407f2994,0);
  puVar3 = &this[10].seDialogWindow_data.field_0x190;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x2a0 == 0) {
    *(undefined ****)&this[10].seDialogWindow_data.field_0x2a0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[10].seDialogWindow_data.field_0x1b8);
  }
  FUN_1403492f0(&this[10].seDialogWindow_data.field_0x1b8,&DAT_1407f299c,0);
  puVar3 = &this[10].seDialogWindow_data.field_0x440;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x550 == 0) {
    *(undefined ****)&this[10].seDialogWindow_data.field_0x550 = pppuVar1;
    FUN_140362500(pppuVar1,&this[10].seDialogWindow_data.field_0x468);
  }
  FUN_1403492f0(&this[10].seDialogWindow_data.field_0x468,&DAT_1407f29a4,0);
  puVar3 = &this[0xb].seDialogWindow_data.field_0x130;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x240 == 0) {
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x240 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xb].seDialogWindow_data.field_0x158);
  }
  FUN_1403492f0(&this[0xb].seDialogWindow_data.field_0x158,&DAT_1407f29ac,0);
  puVar3 = &this[0xb].seDialogWindow_data.field_0x3e0;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x4f0 == 0) {
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x4f0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xb].seDialogWindow_data.field_0x408);
  }
  FUN_1403492f0(&this[0xb].seDialogWindow_data.field_0x408,&DAT_1407f29b4,0);
  puVar3 = &this[0xc].seDialogWindow_data.field_0xd0;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x1e0 == 0) {
    *(undefined ****)&this[0xc].seDialogWindow_data.field_0x1e0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xc].seDialogWindow_data.field_0xf8);
  }
  FUN_1403492f0(&this[0xc].seDialogWindow_data.field_0xf8,&DAT_1407f29bc,0);
  puVar3 = &this[0xc].seDialogWindow_data.field_0x380;
  *puVar3 = *puVar3 | 4;
  fVar10 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar10;
  fVar11 = -*(float *)&(this->seDialogWindow_data).field_0x1c0 * 0.5 +
           *(float *)&(this->seDialogWindow_data).field_0xd8;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar11;
  fVar8 = *(float *)&(this->seDialogWindow_data).field_0x1b8;
  fVar9 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = fVar8 + fVar10;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0x1bc +
       *(float *)&(this->seDialogWindow_data).field_0xdc;
  *(float *)&(this->seDialogWindow_data).field_0xd0 = (fVar9 - fVar10) - fVar11;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  fVar10 = *(float *)&(this->seDialogWindow_data).field_0x1c0 * 0.5 + fVar10;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar10;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar11 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = fVar10 + fVar8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 = (fVar9 - fVar10) - (fVar11 + 0.0);
  FUN_14034fd80(this + 1,pppuVar1,&DAT_1407f23fc);
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362500(pppuVar1,this + 2);
  }
  FUN_1403492f0(this + 2,&DAT_1407f2974,0);
  lVar5 = *(longlong *)&this[2].seDialogWindow_data.offset_0x250;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>::~seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1402018b0;
  *(undefined8 **)&this[2].seDialogWindow_data.offset_0x250 = puVar6;
  puVar6 = &this[2].seDialogWindow_data.offset_0x280;
  *(byte *)puVar6 = *(byte *)puVar6 | 0xc;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x390 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x390 = pppuVar1;
    FUN_140362500(pppuVar1,&this[2].seDialogWindow_data.field_0x2a8);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x2a8,&DAT_1407f296c,0);
  lVar5 = *(longlong *)&this[2].seDialogWindow_data.field_0x500;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140201880;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x500 = puVar6;
  this[2].seDialogWindow_data.field_0x530 = this[2].seDialogWindow_data.field_0x530 & 0xfb | 8;
  FUN_14034fd80(&this[2].seDialogWindow_data.field_0x558,pppuVar1,&DAT_1407f297c);
  puVar3 = &this[3].seDialogWindow_data.field_0x558;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x80 == 0) {
    *(undefined ****)&this[4].seDialogWindow_data.field_0x80 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  puVar4 = &this[4].seDialogWindow_data.field_0x2b4;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffff8;
  *(undefined1 **)&this[4].seDialogWindow_data.field_0x240 =
       &this[0xe].seDialogWindow_data.field_0x410;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Resolution edit");
  this[4].seDialogWindow_data.field_0x2b2 = 0x1b;
  lVar5 = *(longlong *)&this[4].seDialogWindow_data.field_0x218;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1402018e0;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x218 = puVar6;
  FUN_140352df0(&this[4].seDialogWindow_data.field_0x2c0,pppuVar1,&DAT_1407f2964);
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x51c = 0;
  lVar5 = *(longlong *)&this[4].seDialogWindow_data.field_0x410;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140201a50;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x410 = puVar6;
  FUN_140201a90(this);
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  FUN_14001f2d0(local_60,L"Status");
  FUN_140352050(&this[0xc].seDialogWindow_data.field_0x3a8,pppuVar1,0,0);
  if (7 < (ulonglong)local_60[3]) {
    if (0xfff < local_60[3] * 2 + 2U) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0xd].seDialogWindow_data.field_0xbc;
  *puVar3 = *puVar3 & 0xef;
  puVar7 = (undefined2 *)&this[0xd].seDialogWindow_data.field_0x58;
  *(undefined8 *)&this[0xd].seDialogWindow_data.field_0x68 = 0;
  if (7 < *(ulonglong *)&this[0xd].seDialogWindow_data.field_0x70) {
    puVar7 = *(undefined2 **)puVar7;
  }
  *puVar7 = 0;
  (**(code **)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x3a8 + 0x98))
            (&this[0xc].seDialogWindow_data.field_0x3a8);
  FUN_140351980(&this[0xd].seDialogWindow_data.field_0x3a8,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 270.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar5 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x500;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140200c20;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x500 = puVar6;
  FUN_140351980(&this[0xe].seDialogWindow_data.field_0xd0,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar5 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x228;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seExportPlanetTexturesDialog,void_(__cdecl_seExportPlanetTexturesDialog::*)(void)___ptr64>
             ::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140032288;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0x228 = puVar6;
  return;
}



/* 140202650  FUN_140202650  size=1534 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1534 bytes, 357 instrs, 37 branches; api: FUN_14014aa00; callers: 2, callees:
   10 */

undefined * FUN_140202650(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStackY_e8 [32];
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  longlong local_30;
  longlong lStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  iVar9 = 0;
  puVar5 = (undefined *)0x0;
  if (param_2 != 0) {
    _DAT_14086bcb0 = (int)param_3;
    lVar8 = -1;
    _DAT_14086bca8 = param_2;
    if ((_DAT_14086bcb0 < 0) || (*(int *)(param_2 + 0xa8) <= _DAT_14086bcb0)) {
      _DAT_14086bcb0 = -1;
      FUN_140517360(param_2,local_50,0);
      FUN_1402549e0(&local_b0,&DAT_140d94978);
      FUN_140023d30(&local_90);
      puVar3 = (ulonglong *)FUN_1400225a0(&local_90,&DAT_14068a338);
      local_70 = *puVar3;
      uStack_68 = puVar3[1];
      local_60 = puVar3[2];
      uStack_58 = puVar3[3];
      puVar3[2] = 0;
      puVar3[3] = 7;
      *(undefined2 *)puVar3 = 0;
      FUN_14001cba0(&DAT_14086b3b8,&local_70);
      if (7 < uStack_58) {
        if (0xfff < uStack_58 * 2 + 2) {
          if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_78) {
        if (0xfff < uStack_78 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_8e,local_90) -
                     *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = 0;
      if (7 < uStack_98) {
        if (0xfff < uStack_98 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_ae,local_b0) -
                     *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_a0 = 0;
      uStack_98 = 7;
      local_b0 = 0;
      if (7 < local_38) {
        if (0xfff < local_38 * 2 + 2) {
          if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      _DAT_14086a738 = &DAT_1407f1f44;
    }
    else {
      uVar1 = FUN_140516a50(param_2,local_50,param_3,0);
      FUN_140435430(&local_70,uVar1,0x2f);
      FUN_1402549e0(&local_90,&DAT_140d94978);
      FUN_140023d30(&local_b0);
      plVar2 = (longlong *)FUN_1400225a0(&local_b0,&DAT_14068a338);
      local_30 = *plVar2;
      lStack_28 = plVar2[1];
      local_20 = (undefined4)plVar2[2];
      uStack_1c = *(undefined4 *)((longlong)plVar2 + 0x14);
      uStack_18 = (undefined4)plVar2[3];
      uStack_14 = *(undefined4 *)((longlong)plVar2 + 0x1c);
      plVar2[2] = 0;
      plVar2[3] = 7;
      *(undefined2 *)plVar2 = 0;
      FUN_14001cba0(&DAT_14086b3b8,&local_30);
      if (7 < CONCAT44(uStack_14,uStack_18)) {
        if (0xfff < CONCAT44(uStack_14,uStack_18) * 2 + 2) {
          if (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if (0xfff < uStack_98 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_ae,local_b0) -
                     *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_a0 = 0;
      uStack_98 = 7;
      local_b0 = 0;
      if (7 < uStack_78) {
        if (0xfff < uStack_78 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_8e,local_90) -
                     *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = 0;
      if (7 < uStack_58) {
        if (0xfff < uStack_58 * 2 + 2) {
          if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_60 = 0;
      uStack_58 = 7;
      local_70 = local_70 & 0xffffffffffff0000;
      if (7 < local_38) {
        if (0xfff < local_38 * 2 + 2) {
          if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      _DAT_14086a738 = &DAT_1407f1f4c;
    }
    if (DAT_14086b3c8 != 0) {
      lVar6 = 0;
      puVar7 = DAT_14086b3b8;
      do {
        puVar4 = &DAT_14086b3b8;
        if (7 < DAT_14086b3d0) {
          puVar4 = puVar7;
        }
        if (*(short *)(lVar6 + (longlong)puVar4) == 0x3f) {
          puVar4 = &DAT_14086b3b8;
          if (7 < DAT_14086b3d0) {
            puVar4 = puVar7;
          }
          *(undefined2 *)(lVar6 + (longlong)puVar4) = 0x5f;
LAB_140202adc:
          puVar7 = DAT_14086b3b8;
        }
        else {
          puVar4 = &DAT_14086b3b8;
          if (7 < DAT_14086b3d0) {
            puVar4 = puVar7;
          }
          if (*(short *)(lVar6 + (longlong)puVar4) == 0x2a) {
            puVar4 = &DAT_14086b3b8;
            if (7 < DAT_14086b3d0) {
              puVar4 = puVar7;
            }
            *(undefined2 *)(lVar6 + (longlong)puVar4) = 0x78;
            goto LAB_140202adc;
          }
        }
        iVar9 = iVar9 + 1;
        lVar6 = lVar6 + 2;
      } while ((ulonglong)(longlong)iVar9 < DAT_14086b3c8);
    }
    (**(code **)(DAT_14086b100 + 0x98))(&DAT_14086b100);
    (**(code **)(DAT_14086a590 + 0x98))(&DAT_14086a590);
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(DAT_1407f1f8c + lVar8 * 2) != 0);
    FUN_140018ff0(&DAT_14086adb0,DAT_1407f1f8c,lVar8);
    (**(code **)(DAT_14086ab40 + 0x98))(&DAT_14086ab40);
    (**(code **)(DAT_14086a590 + 0xa8))(&DAT_14086a590);
    DAT_140850628 = &DAT_14086a580;
    puVar5 = &DAT_14086a501;
  }
  return puVar5;
}



/* 140202c60  FUN_140202c60  size=338 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 338 bytes, 81 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140202c60(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  undefined1 auStackY_78 [32];
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  lVar3 = *(longlong *)(param_1 + 0x1728);
  if (lVar3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1730);
    FUN_1402542a0(local_40,param_1 + 0xe38);
    cVar2 = FUN_140516890(lVar3,local_40,uVar1);
    if (0xf < local_28) {
      lVar3 = local_40[0];
      if ((0xfff < local_28 + 1) &&
         (lVar3 = *(longlong *)(local_40[0] + -8), 0x1f < (local_40[0] - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar3);
    }
    lVar3 = -1;
    if (cVar2 == '\0') {
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f1f9c + lVar3 * 2) != 0);
    }
    else {
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f2a24 + lVar3 * 2) != 0);
    }
    FUN_140018ff0(param_1 + 0x830);
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
  }
  return;
}



/* 140202dc0  seExportPlanetScriptDialog::scalar_deleting_destructor  size=711 */

/* [analysis] engine; 711 bytes, 137 instrs, 6 branches; api: FUN_14014aa00; text: "File name edit";
   callers: 0, callees: 8 */

void __thiscall
seExportPlanetScriptDialog::scalar_deleting_destructor(seExportPlanetScriptDialog *this)

{
  undefined ***pppuVar1;
  seExportPlanetScriptDialog *psVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43960000,0x43480000,(longlong *)&DAT_1407f1f4c,0
            );
  FUN_14034fd80(this + 1,pppuVar1,&DAT_1407f1f8c);
  psVar2 = this + 2;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362500(pppuVar1,psVar2);
  }
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x2a0 = 0;
  if (DAT_140eaf148 != psVar2) {
    FUN_140361440(psVar2);
  }
  FUN_1403629f0(psVar2,L"File name edit");
  this[2].seDialogWindow_data.field_0x312 = 0x1b;
  lVar7 = this[2].seDialogWindow_data.offset_0x278;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seExportPlanetScriptDialog,void_(__cdecl_seExportPlanetScriptDialog::*)(void)___ptr64>::~seContainer<seExportPlanetScriptDialog,void_(__cdecl_seExportPlanetScriptDialog::*)(void)___ptr64>
                        */
  *puVar8 = &seContainer<seExportPlanetScriptDialog,void_(__cdecl_seExportPlanetScriptDialog::*)(void)___ptr64>
             ::vftable;
  puVar8[1] = this;
  puVar8[2] = &LAB_140032288;
  this[2].seDialogWindow_data.offset_0x278 = puVar8;
  fVar5 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar5 + 20.0) * 0.5 - fVar5) + fVar5 + *(float *)&(this->seDialogWindow_data).field_0xec;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x408 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x408 = pppuVar1;
    FUN_140362500(pppuVar1,&this[2].seDialogWindow_data.field_0x320);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x320,&DAT_1407f1f74,0);
  fVar5 = *(float *)&(this->seDialogWindow_data).field_0x1c4;
  fVar6 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  pbVar4 = (byte *)((longlong)&this[2].seDialogWindow_data.offset_0x5a4 + 4);
  *pbVar4 = *pbVar4 & 0xfb;
  FUN_140351980(&this[3].seDialogWindow_data.field_0x10,pppuVar1,fVar6 - 280.0,fVar5 - 40.0,
                0x42f00000,DAT_140eaf568,&DAT_1407f2824,0);
  lVar7 = *(longlong *)&this[3].seDialogWindow_data.field_0x168;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar8 = operator_new(0x18);
  puVar8[2] = FUN_140202c60;
  *puVar8 = &seContainer<seExportPlanetScriptDialog,void_(__cdecl_seExportPlanetScriptDialog::*)(void)___ptr64>
             ::vftable;
  puVar8[1] = this;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x168 = puVar8;
  FUN_140351980(&this[3].seDialogWindow_data.field_0x2f8,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0,0x42f00000,DAT_140eaf568,
                &DAT_1407f28d4,0);
  lVar7 = *(longlong *)&this[3].seDialogWindow_data.field_0x450;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seExportPlanetScriptDialog,void_(__cdecl_seExportPlanetScriptDialog::*)(void)___ptr64>
             ::vftable;
  puVar8[1] = this;
  puVar8[2] = &LAB_140032288;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x450 = puVar8;
  return;
}



/* 1402030a0  FUN_1402030a0  size=726 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 726 bytes, 149 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_1402030a0(undefined8 param_1)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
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
  if ((((DAT_1419f8bd8 == '\0') && (DAT_1419f8a88 != 0)) && (DAT_1419f89f8 == 6)) &&
     (cVar1 = FUN_1401fef60(param_1,DAT_1419f8a88,DAT_1419f8a2c), cVar1 != '\0')) {
    return;
  }
  local_38 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar3 = -1;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f2144 + lVar4 * 2) != 0);
  FUN_14001f2d0(&local_38);
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f1fbc + lVar3 * 2) != 0);
  uVar5 = FUN_14001f2d0(&local_58,DAT_1407f1fbc,lVar3);
  _DAT_140d80288 = &DAT_1407f27cc;
  _DAT_140d80570 = &DAT_1407f27c4;
  DAT_140d80328 = DAT_140d80328 | 8;
  DAT_140d80610 = DAT_140d80610 | 8;
  FUN_14024ba70(uVar5,0,0);
  ppppuVar2 = &local_38;
  if (7 < local_20) {
    ppppuVar2 = local_38;
  }
  FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  ppppuVar2 = &local_58;
  if (7 < local_40) {
    ppppuVar2 = local_58;
  }
  FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
  _DAT_140d7fd08 = 0x49742400;
  uVar5 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  FUN_14024ba70(uVar5,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  if ((DAT_140d80328 & 8) != 0) {
    (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
  }
  if ((DAT_140d80610 & 8) != 0) {
    (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
  }
  _DAT_140d806b0 = FUN_1402030a0;
  DAT_140d806b8 = 0;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = &DAT_140d7f560;
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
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



/* 140203380  FUN_140203380  size=709 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 709 bytes, 146 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_140203380(undefined8 param_1)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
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
  lVar3 = -1;
  if ((DAT_1419f8bd8 == '\0') &&
     (cVar1 = FUN_140202650(param_1,DAT_1419f8a88,0xffffffff), cVar1 != '\0')) {
    return;
  }
  local_38 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f2144 + lVar4 * 2) != 0);
  FUN_14001f2d0(&local_38);
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f1fbc + lVar3 * 2) != 0);
  uVar5 = FUN_14001f2d0(&local_58,DAT_1407f1fbc,lVar3);
  _DAT_140d80288 = &DAT_1407f27cc;
  _DAT_140d80570 = &DAT_1407f27c4;
  DAT_140d80328 = DAT_140d80328 | 8;
  DAT_140d80610 = DAT_140d80610 | 8;
  FUN_14024ba70(uVar5,0,0);
  ppppuVar2 = &local_38;
  if (7 < local_20) {
    ppppuVar2 = local_38;
  }
  FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  ppppuVar2 = &local_58;
  if (7 < local_40) {
    ppppuVar2 = local_58;
  }
  FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
  _DAT_140d7fd08 = 0x49742400;
  uVar5 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  FUN_14024ba70(uVar5,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  if ((DAT_140d80328 & 8) != 0) {
    (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
  }
  if ((DAT_140d80610 & 8) != 0) {
    (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
  }
  _DAT_140d806b0 = FUN_140203380;
  DAT_140d806b8 = 0;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = &DAT_140d7f560;
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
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



/* 140203650  seFindObjectDialog::vfunction11  size=152 */

/* [analysis] engine; 152 bytes, 38 instrs, 3 branches; callers: 0, callees: 3 */

void __thiscall seFindObjectDialog::vfunction11(seFindObjectDialog *this)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014020366e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction7)(this);
    return;
  }
  FUN_140360e70(this + 2,1,1,0);
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2a34 + lVar2 * 2) != 0);
  FUN_140018ff0(&this[1].seDialogWindow_data.offset_0x268);
  (*this[1].vftablePtr[1].vfunction4)(this + 1);
  (*this->vftablePtr->vfunction6)(this);
  FUN_1402042b0(this,0);
  return;
}



/* 1402036f0  FUN_1402036f0  size=74 */

/* [analysis] engine; 74 bytes, 23 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1402036f0(longlong *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xe9c) >> 3 & 3;
  if (uVar1 == 1) {
    FUN_140434060(param_1 + 0x852);
    FUN_140205890(param_1);
    return;
  }
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140203717. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x30))();
    return;
  }
  return;
}



/* 140203740  FUN_140203740  size=634 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 634 bytes, 145 instrs, 19 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_140203740(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(int *)(param_1 + 0x22b4) == -1) {
    return;
  }
  if (*(int *)(param_1 + 0x42bc) == -1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x22b4) + *(int *)(param_1 + 0x42c0);
  *(int *)(param_1 + 0x42bc) = iVar2;
  if ((iVar2 < 0) || (DAT_140798e20 <= iVar2)) {
LAB_1402037ba:
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    iVar2 = *(int *)((longlong)iVar2 * 0x4c + 0x48 + DAT_140798e24);
    if ((iVar2 < 0) || (DAT_140798e20 <= iVar2)) goto LAB_1402037ba;
    FUN_14001a040(local_30,(longlong)iVar2 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4270,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) goto LAB_1402039a3;
    thunk_FUN_14014aa00();
  }
  iVar2 = *(int *)(param_1 + 0x42bc);
  if ((iVar2 < 0) || (DAT_140798e20 <= iVar2)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    FUN_14001a040(local_30,(longlong)iVar2 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
LAB_1402039a3:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140433f20(local_30,param_1 + 0x4290);
  FUN_14001cba0(param_1 + 0xe38,uVar1);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))(param_1 + 0xb80);
  FUN_1402042b0(param_1,0);
  FUN_140360e70(param_1 + 0xb80,1,1,0);
  *(undefined1 *)(param_1 + 0x42c4) = 1;
  return;
}



/* 1402039d0  FUN_1402039d0  size=740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 740 bytes, 180 instrs, 23 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1402039d0(longlong param_1)

{
  undefined8 ****ppppuVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar5 = *(int *)(param_1 + 0x36a0);
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  else if (DAT_140798e20 + -1 < iVar5) {
    iVar5 = DAT_140798e20 + -1;
  }
  *(int *)(param_1 + 0x42bc) = iVar5;
  if ((iVar5 < 0) || (DAT_140798e20 <= iVar5)) {
LAB_140203a4c:
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    iVar5 = *(int *)((longlong)iVar5 * 0x4c + 0x48 + DAT_140798e24);
    if ((iVar5 < 0) || (DAT_140798e20 <= iVar5)) goto LAB_140203a4c;
    FUN_14001a040(local_30,(longlong)iVar5 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4270,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) goto LAB_140203c9d;
    }
    thunk_FUN_14014aa00();
  }
  iVar5 = *(int *)(param_1 + 0x42bc);
  if ((iVar5 < 0) || (DAT_140798e20 <= iVar5)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    FUN_14001a040(local_30,(longlong)iVar5 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
LAB_140203c9d:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(local_50,param_1 + 0x4290);
  iVar5 = 0;
  if (local_40 != 0) {
    lVar2 = 0;
    uVar3 = local_38;
    ppppuVar4 = local_50[0];
    do {
      ppppuVar1 = local_50;
      if (7 < uVar3) {
        ppppuVar1 = ppppuVar4;
      }
      if (*(short *)(lVar2 + (longlong)ppppuVar1) == 0x7c) {
        ppppuVar1 = local_50;
        if (7 < uVar3) {
          ppppuVar1 = ppppuVar4;
        }
        *(undefined2 *)(lVar2 + (longlong)ppppuVar1) = 0x2f;
        uVar3 = local_38;
        ppppuVar4 = local_50[0];
      }
      ppppuVar1 = local_50;
      if (7 < uVar3) {
        ppppuVar1 = ppppuVar4;
      }
      if (*(short *)(lVar2 + (longlong)ppppuVar1) == 0x24) {
        ppppuVar1 = local_50;
        if (7 < uVar3) {
          ppppuVar1 = ppppuVar4;
        }
        *(undefined2 *)(lVar2 + (longlong)ppppuVar1) = 0xf;
        uVar3 = local_38;
        ppppuVar4 = local_50[0];
      }
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 2;
    } while ((ulonglong)(longlong)iVar5 < local_40);
  }
  FUN_14001cba0(param_1 + 0xe38,local_50);
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))(param_1 + 0xb80);
  FUN_1402042b0(param_1,0);
  *(undefined1 *)(param_1 + 0x42c4) = 1;
  return;
}



/* 140203cc0  FUN_140203cc0  size=752 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 752 bytes, 180 instrs, 23 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_140203cc0(longlong param_1)

{
  undefined8 ****ppppuVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar3 = *(int *)(param_1 + 0x42bc);
  if (iVar3 == -1) {
    return;
  }
  if (iVar3 < DAT_140798e20 + -1) {
    iVar3 = iVar3 + 1;
    *(int *)(param_1 + 0x42bc) = iVar3;
  }
  if ((iVar3 < 0) || (DAT_140798e20 <= iVar3)) {
LAB_140203d45:
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    iVar3 = *(int *)((longlong)iVar3 * 0x4c + 0x48 + DAT_140798e24);
    if ((iVar3 < 0) || (DAT_140798e20 <= iVar3)) goto LAB_140203d45;
    FUN_14001a040(local_30,(longlong)iVar3 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4270,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) goto LAB_140203f99;
    thunk_FUN_14014aa00();
  }
  iVar3 = *(int *)(param_1 + 0x42bc);
  if ((iVar3 < 0) || (DAT_140798e20 <= iVar3)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    FUN_14001a040(local_30,(longlong)iVar3 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
LAB_140203f99:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(local_50,param_1 + 0x4290);
  iVar3 = 0;
  if (local_40 != 0) {
    lVar2 = 0;
    uVar4 = local_38;
    ppppuVar5 = local_50[0];
    do {
      ppppuVar1 = local_50;
      if (7 < uVar4) {
        ppppuVar1 = ppppuVar5;
      }
      if (*(short *)(lVar2 + (longlong)ppppuVar1) == 0x7c) {
        ppppuVar1 = local_50;
        if (7 < uVar4) {
          ppppuVar1 = ppppuVar5;
        }
        *(undefined2 *)(lVar2 + (longlong)ppppuVar1) = 0x2f;
        uVar4 = local_38;
        ppppuVar5 = local_50[0];
      }
      ppppuVar1 = local_50;
      if (7 < uVar4) {
        ppppuVar1 = ppppuVar5;
      }
      if (*(short *)(lVar2 + (longlong)ppppuVar1) == 0x24) {
        ppppuVar1 = local_50;
        if (7 < uVar4) {
          ppppuVar1 = ppppuVar5;
        }
        *(undefined2 *)(lVar2 + (longlong)ppppuVar1) = 0xf;
        uVar4 = local_38;
        ppppuVar5 = local_50[0];
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 2;
    } while ((ulonglong)(longlong)iVar3 < local_40);
  }
  FUN_14001cba0(param_1 + 0xe38,local_50);
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))(param_1 + 0xb80);
  FUN_1402042b0(param_1,0);
  *(undefined1 *)(param_1 + 0x42c4) = 1;
  return;
}



/* 140203fc0  FUN_140203fc0  size=736 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 736 bytes, 178 instrs, 23 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_140203fc0(longlong param_1)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar1 = *(int *)(param_1 + 0x42bc);
  if (iVar1 == -1) {
    return;
  }
  if (0 < iVar1) {
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 0x42bc) = iVar1;
  }
  if ((iVar1 < 0) || (DAT_140798e20 <= iVar1)) {
LAB_140204036:
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    iVar1 = *(int *)((longlong)iVar1 * 0x4c + 0x48 + DAT_140798e24);
    if ((iVar1 < 0) || (DAT_140798e20 <= iVar1)) goto LAB_140204036;
    FUN_14001a040(local_30,(longlong)iVar1 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4270,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) goto LAB_140204289;
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x42bc);
  if ((iVar1 < 0) || (DAT_140798e20 <= iVar1)) {
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    FUN_14001f2d0(local_30,&DAT_140682e1c);
  }
  else {
    FUN_14001a040(local_30,(longlong)iVar1 * 0x4c + DAT_140798e24);
  }
  FUN_14001cba0(param_1 + 0x4290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
LAB_140204289:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(local_50,param_1 + 0x4290);
  iVar1 = 0;
  if (local_40 != 0) {
    lVar3 = 0;
    uVar4 = local_38;
    ppppuVar5 = local_50[0];
    do {
      ppppuVar2 = local_50;
      if (7 < uVar4) {
        ppppuVar2 = ppppuVar5;
      }
      if (*(short *)(lVar3 + (longlong)ppppuVar2) == 0x7c) {
        ppppuVar2 = local_50;
        if (7 < uVar4) {
          ppppuVar2 = ppppuVar5;
        }
        *(undefined2 *)(lVar3 + (longlong)ppppuVar2) = 0x2f;
        uVar4 = local_38;
        ppppuVar5 = local_50[0];
      }
      ppppuVar2 = local_50;
      if (7 < uVar4) {
        ppppuVar2 = ppppuVar5;
      }
      if (*(short *)(lVar3 + (longlong)ppppuVar2) == 0x24) {
        ppppuVar2 = local_50;
        if (7 < uVar4) {
          ppppuVar2 = ppppuVar5;
        }
        *(undefined2 *)(lVar3 + (longlong)ppppuVar2) = 0xf;
        uVar4 = local_38;
        ppppuVar5 = local_50[0];
      }
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 2;
    } while ((ulonglong)(longlong)iVar1 < local_40);
  }
  FUN_14001cba0(param_1 + 0xe38,local_50);
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))(param_1 + 0xb80);
  FUN_1402042b0(param_1,0);
  *(undefined1 *)(param_1 + 0x42c4) = 1;
  return;
}



/* 1402042b0  FUN_1402042b0  size=4331 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 4331 bytes, 1045 instrs, 178 branches; api: FUN_14014aa00, FUN_1400a3d30;
   callers: 8, callees: 14 */

void FUN_1402042b0(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  short *psVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 *******pppppppuVar7;
  short *psVar8;
  short *psVar9;
  undefined8 uVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined2 *puVar19;
  uint uVar20;
  longlong *plVar21;
  undefined8 *******pppppppuVar22;
  longlong lVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong *plVar27;
  undefined1 auStackY_1b8 [32];
  undefined8 local_180;
  undefined8 uStack_178;
  ulonglong local_170;
  ulonglong uStack_168;
  short *local_160;
  undefined8 uStack_158;
  ulonglong local_150;
  ulonglong uStack_148;
  undefined2 local_140;
  undefined6 uStack_13e;
  ulonglong local_130;
  ulonglong uStack_128;
  undefined2 local_120;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  ulonglong local_110;
  ulonglong uStack_108;
  undefined8 *******local_100 [2];
  ulonglong local_f0;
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
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  FUN_14001a040(local_100,param_1 + 0xe38);
  iVar24 = 0;
  if (local_f0 != 0) {
    lVar15 = 0;
    uVar17 = local_e8;
    pppppppuVar22 = local_100[0];
    do {
      pppppppuVar7 = local_100;
      if (7 < uVar17) {
        pppppppuVar7 = pppppppuVar22;
      }
      if (*(short *)(lVar15 + (longlong)pppppppuVar7) == 0x2f) {
        pppppppuVar7 = local_100;
        if (7 < uVar17) {
          pppppppuVar7 = pppppppuVar22;
        }
        *(undefined2 *)(lVar15 + (longlong)pppppppuVar7) = 0x7c;
        uVar17 = local_e8;
        pppppppuVar22 = local_100[0];
      }
      pppppppuVar7 = local_100;
      if (7 < uVar17) {
        pppppppuVar7 = pppppppuVar22;
      }
      if (*(short *)(lVar15 + (longlong)pppppppuVar7) == 0xf) {
        pppppppuVar7 = local_100;
        if (7 < uVar17) {
          pppppppuVar7 = pppppppuVar22;
        }
        *(undefined2 *)(lVar15 + (longlong)pppppppuVar7) = 0x24;
        uVar17 = local_e8;
        pppppppuVar22 = local_100[0];
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 2;
    } while ((ulonglong)(longlong)iVar24 < local_f0);
  }
  FUN_14001cba0(param_1 + 0x4290,local_100);
  if (7 < local_e8) {
    if ((0xfff < local_e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_100[0] + (-8 - (longlong)local_100[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (param_2 != '\0') {
    iVar24 = FUN_1401b41b0(&DAT_140798e20,param_1 + 0x4290,param_1 + 0x4270);
    *(int *)(param_1 + 0x42bc) = iVar24;
    if (iVar24 == -1) {
      iVar24 = FUN_1401b43d0(&DAT_140798e20,param_1 + 0x4290,param_1 + 0x4270);
      *(int *)(param_1 + 0x42bc) = iVar24;
    }
    *(bool *)(param_1 + 0x42c4) = iVar24 != -1;
    if (iVar24 == -1) {
      uVar6 = FUN_1401b4fa0(&DAT_140798e20,param_1 + 0x4290);
      *(undefined4 *)(param_1 + 0x42bc) = uVar6;
    }
  }
  iVar24 = *(int *)(param_1 + 0x42bc);
  uVar12 = iVar24 - *(int *)(param_1 + 0x42c0);
  uVar20 = *(uint *)(param_1 + 0x2278);
  uVar14 = -uVar12;
  if ((int)-uVar12 < 0) {
    uVar14 = uVar12;
  }
  if (uVar20 < uVar14) {
    uVar12 = 0;
  }
  else if ((int)uVar12 < 0) {
    uVar12 = 0;
  }
  else if ((int)(uVar20 - 1) < (int)uVar12) {
    uVar12 = uVar20 - 1;
  }
  *(uint *)(param_1 + 0x22b4) = uVar12;
  uVar14 = 0;
  if (uVar12 != 0xffffffff) {
    uVar14 = uVar12;
  }
  iVar13 = iVar24 - uVar14;
  *(int *)(param_1 + 0x42c0) = iVar13;
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  else if ((int)(DAT_140798e20 - uVar20) < iVar13) {
    iVar13 = DAT_140798e20 - uVar20;
  }
  *(int *)(param_1 + 0x42c0) = iVar13;
  if (iVar24 == -1) {
    *(undefined4 *)(param_1 + 0x22b4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x36a0) = 0;
    puVar18 = (undefined8 *)(param_1 + 0x4270);
    *(undefined8 *)(param_1 + 0x4280) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x4288)) {
      puVar18 = (undefined8 *)*puVar18;
    }
    *(undefined2 *)puVar18 = 0;
    *(undefined4 *)(param_1 + 0x42c0) = 0;
    uVar20 = 0;
    if (*(int *)(param_1 + 0x2278) == 0) {
      return;
    }
    lVar15 = 0;
    do {
      local_e0 = (undefined8 *******)0x0;
      uStack_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      FUN_14001f2d0(&local_e0,&DAT_140682e1c);
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        uVar14 = iVar24 * uVar20;
LAB_140204571:
        if (((-1 < (int)uVar14) && (uVar14 < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) &&
           (plVar27 = (longlong *)((longlong)(int)uVar14 * 0x5d8 + *(longlong *)(param_1 + 0x2238)),
           plVar27 != (longlong *)0x0)) {
          pppppppuVar22 = (undefined8 *******)(plVar27 + 0x4e);
          if ((undefined8 ********)pppppppuVar22 != &local_e0) {
            pppppppuVar7 = &local_e0;
            if (7 < local_c8) {
              pppppppuVar7 = local_e0;
            }
            FUN_140018ff0(pppppppuVar22,pppppppuVar7);
          }
          if ((undefined8 *******)(plVar27 + 0x4a) != pppppppuVar22) {
            if (7 < (ulonglong)plVar27[0x51]) {
              pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
            }
            FUN_140018ff0(plVar27 + 0x4a,pppppppuVar22);
          }
          (**(code **)(*plVar27 + 0x98))(plVar27);
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        uVar14 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15);
        goto LAB_140204571;
      }
      if (7 < local_c8) {
        if ((0xfff < local_c8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1]))))
        goto LAB_1402052fd;
        thunk_FUN_14014aa00();
      }
      local_c0 = (undefined8 *******)0x0;
      uStack_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      FUN_14001f2d0(&local_c0,&DAT_140682e1c);
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * uVar20;
LAB_140204692:
        if (((-1 < (int)(iVar13 + 1U)) &&
            (iVar13 + 1U < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) &&
           (plVar27 = (longlong *)(((longlong)iVar13 + 1) * 0x5d8 + *(longlong *)(param_1 + 0x2238))
           , plVar27 != (longlong *)0x0)) {
          pppppppuVar22 = (undefined8 *******)(plVar27 + 0x4e);
          if ((undefined8 ********)pppppppuVar22 != &local_c0) {
            pppppppuVar7 = &local_c0;
            if (7 < local_a8) {
              pppppppuVar7 = local_c0;
            }
            FUN_140018ff0(pppppppuVar22,pppppppuVar7);
          }
          if ((undefined8 *******)(plVar27 + 0x4a) != pppppppuVar22) {
            if (7 < (ulonglong)plVar27[0x51]) {
              pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
            }
            FUN_140018ff0(plVar27 + 0x4a,pppppppuVar22);
          }
          (**(code **)(*plVar27 + 0x98))(plVar27);
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15);
        goto LAB_140204692;
      }
      if (7 < local_a8) {
        if ((0xfff < local_a8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
        goto LAB_1402052fd;
        thunk_FUN_14014aa00();
      }
      local_a0 = (undefined8 *******)0x0;
      uStack_98 = 0;
      local_90 = 0;
      local_88 = 0;
      FUN_14001f2d0(&local_a0,&DAT_140682e1c);
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * uVar20;
LAB_1402047b9:
        if (((-1 < (int)(iVar13 + 2U)) &&
            (iVar13 + 2U < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) &&
           (plVar27 = (longlong *)(((longlong)iVar13 + 2) * 0x5d8 + *(longlong *)(param_1 + 0x2238))
           , plVar27 != (longlong *)0x0)) {
          pppppppuVar22 = (undefined8 *******)(plVar27 + 0x4e);
          if ((undefined8 ********)pppppppuVar22 != &local_a0) {
            pppppppuVar7 = &local_a0;
            if (7 < local_88) {
              pppppppuVar7 = local_a0;
            }
            FUN_140018ff0(pppppppuVar22,pppppppuVar7);
          }
          if ((undefined8 *******)(plVar27 + 0x4a) != pppppppuVar22) {
            if (7 < (ulonglong)plVar27[0x51]) {
              pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
            }
            FUN_140018ff0(plVar27 + 0x4a,pppppppuVar22);
          }
          (**(code **)(*plVar27 + 0x98))(plVar27);
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15);
        goto LAB_1402047b9;
      }
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
LAB_1402052fd:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar20 = uVar20 + 1;
      lVar15 = lVar15 + 4;
      if (*(uint *)(param_1 + 0x2278) <= uVar20) {
        return;
      }
    } while( true );
  }
  *(int *)(param_1 + 0x36a0) = iVar24;
  if ((-1 < iVar24) && (iVar24 < DAT_140798e20)) {
    iVar24 = *(int *)((longlong)iVar24 * 0x4c + 0x48 + DAT_140798e24);
    if ((-1 < iVar24) && (iVar24 < DAT_140798e20)) {
      FUN_14001a040(&local_160,(longlong)iVar24 * 0x4c + DAT_140798e24);
      goto LAB_140204902;
    }
  }
  local_160 = (short *)0x0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0;
  FUN_14001f2d0(&local_160,&DAT_140682e1c);
LAB_140204902:
  FUN_14001cba0(param_1 + 0x4270,&local_160);
  FUN_14001b890(&local_160);
  uStack_178 = 0;
  local_170 = 0;
  uStack_168 = 7;
  local_180 = (short *)0x0;
  uVar20 = 0;
  if (*(int *)(param_1 + 0x2278) != 0) {
    lVar15 = 0;
    do {
      iVar24 = *(int *)(param_1 + 0x42c0) + uVar20;
      if ((iVar24 < 0) || (DAT_140798e20 <= iVar24)) {
LAB_14020499d:
        local_160 = (short *)0x0;
        uStack_158 = 0;
        local_150 = 0;
        uStack_148 = 0;
        FUN_14001f2d0(&local_160,&DAT_140682e1c);
      }
      else {
        iVar24 = *(int *)((longlong)iVar24 * 0x4c + 0x48 + DAT_140798e24);
        if ((iVar24 < 0) || (DAT_140798e20 <= iVar24)) goto LAB_14020499d;
        FUN_14001a040(&local_160,(longlong)iVar24 * 0x4c + DAT_140798e24);
      }
      if (7 < uStack_168) {
        if ((0xfff < uStack_168 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_180 + (-8 - *(longlong *)((longlong)local_180 + -8)))
           )) goto LAB_140205390;
        thunk_FUN_14014aa00();
      }
      local_180 = local_160;
      uStack_178 = uStack_158;
      local_170 = local_150;
      uStack_168 = uStack_148;
      iVar24 = FUN_1401b3d90(&DAT_140798e20,&local_180);
      if (iVar24 != -1) {
        lVar23 = (longlong)iVar24 * 0x118 + DAT_140798e50;
        if ((local_170 != 0) && (uVar17 = *(ulonglong *)(lVar23 + 0x10), uVar17 != 0)) {
          psVar9 = (short *)&local_180;
          if (7 < uStack_168) {
            psVar9 = local_180;
          }
          if (((uVar17 <= local_170) &&
              (psVar2 = psVar9 + local_170, psVar8 = (short *)thunk_FUN_1400a3d30(psVar9,psVar2),
              psVar8 != psVar2)) &&
             (lVar16 = (longlong)psVar8 - (longlong)psVar9 >> 1, lVar16 != -1)) {
            if (lVar16 == 0) {
LAB_140204acc:
              bVar4 = true;
            }
            else {
              psVar9 = (short *)&local_180;
              if (7 < uStack_168) {
                psVar9 = local_180;
              }
              if (psVar9[lVar16 + -1] == 0x2f) goto LAB_140204acc;
              bVar4 = false;
            }
            uVar17 = *(longlong *)(lVar23 + 0x10) + lVar16;
            if (uVar17 == local_170) {
LAB_140204af9:
              bVar5 = true;
            }
            else {
              psVar9 = (short *)&local_180;
              if (7 < uStack_168) {
                psVar9 = local_180;
              }
              if (psVar9[uVar17] == 0x2f) goto LAB_140204af9;
              bVar5 = false;
            }
            if ((bVar4) && (bVar5)) goto LAB_140204b41;
          }
        }
        puVar18 = (undefined8 *)((longlong)iVar24 * 0x118 + DAT_140798e50);
        if (&local_180 != puVar18) {
          puVar1 = puVar18 + 2;
          if (7 < (ulonglong)puVar18[3]) {
            puVar18 = (undefined8 *)*puVar18;
          }
          FUN_140018ff0(&local_180,puVar18,*puVar1);
        }
      }
LAB_140204b41:
      uVar17 = 0;
      psVar9 = (short *)&local_180;
      if (7 < uStack_168) {
        psVar9 = local_180;
      }
      sVar3 = *psVar9;
      uVar25 = uVar17;
      while ((sVar3 != 0 && (sVar3 != 0x2f))) {
        *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + uVar25 * 2) = sVar3;
        psVar9 = psVar9 + 1;
        uVar25 = uVar25 + 1;
        sVar3 = *psVar9;
      }
      if (0x4fff < uVar25 * 2) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998();
      }
      lVar23 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined2 *)(uVar25 * 2 + 0x2a00 + lVar23) = 0;
      local_160 = (short *)0x0;
      uStack_158 = 0;
      local_150 = 0;
      uStack_148 = 0;
      lVar16 = -1;
      do {
        lVar16 = lVar16 + 1;
      } while (*(short *)(lVar23 + 0x2a00 + lVar16 * 2) != 0);
      uVar6 = FUN_14001f2d0(&local_160);
      uVar10 = FUN_140197530(uVar6,&local_60);
      FUN_14001a040(&local_120,uVar10);
      if (local_110 != 0) {
        puVar19 = (undefined2 *)CONCAT44(uStack_11c,CONCAT22(uStack_11e,local_120));
        uVar25 = uStack_108;
        uVar26 = uVar17;
        do {
          puVar11 = &local_120;
          if (7 < uVar25) {
            puVar11 = puVar19;
          }
          if (*(short *)(uVar17 + (longlong)puVar11) == 0x7c) {
            puVar11 = &local_120;
            if (7 < uVar25) {
              puVar11 = puVar19;
            }
            *(undefined2 *)(uVar17 + (longlong)puVar11) = 0x2f;
            puVar19 = (undefined2 *)CONCAT44(uStack_11c,CONCAT22(uStack_11e,local_120));
            uVar25 = uStack_108;
          }
          puVar11 = &local_120;
          if (7 < uVar25) {
            puVar11 = puVar19;
          }
          if (*(short *)(uVar17 + (longlong)puVar11) == 0x24) {
            puVar11 = &local_120;
            if (7 < uVar25) {
              puVar11 = puVar19;
            }
            *(undefined2 *)(uVar17 + (longlong)puVar11) = 0xf;
            puVar19 = (undefined2 *)CONCAT44(uStack_11c,CONCAT22(uStack_11e,local_120));
            uVar25 = uStack_108;
          }
          uVar14 = (int)uVar26 + 1;
          uVar26 = (ulonglong)uVar14;
          uVar17 = uVar17 + 2;
        } while ((ulonglong)(longlong)(int)uVar14 < local_110);
      }
      uVar17 = 0;
      if (7 < uStack_168) {
        if ((0xfff < uStack_168 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_180 + (-8 - *(longlong *)(local_180 + -4))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_180 = (short *)CONCAT44(uStack_11c,CONCAT22(uStack_11e,local_120));
      uStack_178 = CONCAT44(uStack_114,uStack_118);
      local_170 = local_110;
      uStack_168 = uStack_108;
      local_110 = 0;
      uStack_108 = 7;
      local_120 = 0;
      if (7 < uStack_48) {
        if ((0xfff < uStack_48 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_50 = 0;
      uStack_48 = 7;
      local_60 = 0;
      if (7 < uStack_148) {
        if ((0xfff < uStack_148 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_160 + (-8 - *(longlong *)(local_160 + -4))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar24 = *(int *)(param_1 + 0x42c0) + uVar20;
      if ((iVar24 < 0) || (DAT_140798e20 <= iVar24)) {
        local_160 = (short *)0x0;
        uStack_158 = 0;
        local_150 = 0;
        uStack_148 = 0;
        FUN_14001f2d0(&local_160,&DAT_140682e1c,0);
      }
      else {
        FUN_14001a040(&local_160,(longlong)iVar24 * 0x4c + DAT_140798e24);
      }
      FUN_14001a040(&local_140,&local_160);
      puVar19 = (undefined2 *)CONCAT62(uStack_13e,local_140);
      uVar25 = uStack_128;
      if (local_130 != 0) {
        uVar26 = uVar17;
        do {
          puVar11 = &local_140;
          if (7 < uVar25) {
            puVar11 = puVar19;
          }
          if (*(short *)(uVar17 + (longlong)puVar11) == 0x7c) {
            puVar11 = &local_140;
            if (7 < uVar25) {
              puVar11 = puVar19;
            }
            *(undefined2 *)(uVar17 + (longlong)puVar11) = 0x2f;
            puVar19 = (undefined2 *)CONCAT62(uStack_13e,local_140);
            uVar25 = uStack_128;
          }
          puVar11 = &local_140;
          if (7 < uVar25) {
            puVar11 = puVar19;
          }
          if (*(short *)(uVar17 + (longlong)puVar11) == 0x24) {
            puVar11 = &local_140;
            if (7 < uVar25) {
              puVar11 = puVar19;
            }
            *(undefined2 *)(uVar17 + (longlong)puVar11) = 0xf;
            puVar19 = (undefined2 *)CONCAT62(uStack_13e,local_140);
            uVar25 = uStack_128;
          }
          uVar14 = (int)uVar26 + 1;
          uVar26 = (ulonglong)uVar14;
          uVar17 = uVar17 + 2;
        } while ((ulonglong)(longlong)(int)uVar14 < local_130);
      }
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        uVar14 = iVar24 * uVar20;
LAB_140204e9e:
        if ((-1 < (int)uVar14) && (uVar14 < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) {
          lVar23 = (longlong)(int)uVar14 * 0x5d8 + *(longlong *)(param_1 + 0x2238);
          if (lVar23 != 0) {
            FUN_140353650(lVar23,&local_140);
            puVar19 = (undefined2 *)CONCAT62(uStack_13e,local_140);
            uVar25 = uStack_128;
          }
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        uVar14 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15 * 4);
        goto LAB_140204e9e;
      }
      if (7 < uVar25) {
        puVar11 = puVar19;
        if ((0xfff < uVar25 * 2 + 2) &&
           (puVar11 = *(undefined2 **)(puVar19 + -4),
           0x1f < (ulonglong)((longlong)puVar19 + (-8 - (longlong)puVar11)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(puVar11);
      }
      local_130 = 0;
      uStack_128 = 7;
      local_140 = 0;
      if (7 < uStack_148) {
        if ((0xfff < uStack_148 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_160 + (-8 - *(longlong *)(local_160 + -4))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * uVar20;
LAB_140204f9e:
        if (((-1 < (int)(iVar13 + 1U)) &&
            (iVar13 + 1U < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) &&
           (plVar27 = (longlong *)(((longlong)iVar13 + 1) * 0x5d8 + *(longlong *)(param_1 + 0x2238))
           , plVar27 != (longlong *)0x0)) {
          plVar21 = plVar27 + 0x4e;
          if (plVar21 != &local_180) {
            puVar18 = &local_180;
            if (7 < uStack_168) {
              puVar18 = (undefined8 *)local_180;
            }
            FUN_140018ff0(plVar21,puVar18,local_170);
          }
          if (plVar27 + 0x4a != plVar21) {
            if (7 < (ulonglong)plVar27[0x51]) {
              plVar21 = (longlong *)*plVar21;
            }
            FUN_140018ff0(plVar27 + 0x4a,plVar21,plVar27[0x50]);
          }
          (**(code **)(*plVar27 + 0x98))(plVar27);
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15 * 4);
        goto LAB_140204f9e;
      }
      iVar24 = *(int *)(param_1 + 0x42c0) + uVar20;
      if ((iVar24 < 0) || (DAT_140798e20 <= iVar24)) {
switchD_1402050eb_default:
        puVar19 = &DAT_140807c20;
      }
      else {
        lVar23 = (longlong)iVar24 * 0x4c + DAT_140798e24;
        iVar24 = *(int *)(lVar23 + 0x40);
        if (iVar24 == 6) {
          switch(*(undefined4 *)((longlong)*(int *)(lVar23 + 0x44) * 0x3810 + 0x20 + DAT_1407fa4a8))
          {
          case 0:
          case 1:
          case 2:
            puVar19 = DAT_1407f04bc;
            break;
          case 3:
            goto switchD_14020508e_caseD_3;
          case 4:
            puVar19 = DAT_1407f048c;
            break;
          case 5:
            puVar19 = DAT_1407f049c;
            break;
          case 6:
            puVar19 = DAT_1407f0494;
            break;
          case 7:
            puVar19 = DAT_1407f04a4;
            break;
          case 8:
            puVar19 = DAT_1407f04ac;
            break;
          case 9:
            puVar19 = DAT_1407f04b4;
            break;
          default:
            goto switchD_14020508e_default;
          }
        }
        else {
          switch(iVar24) {
          case 0:
          case 1:
            puVar19 = DAT_1407f0464;
            break;
          case 2:
            puVar19 = DAT_1407f0474;
            break;
          case 3:
            puVar19 = DAT_1407f047c;
            break;
          case 4:
          case 5:
switchD_14020508e_caseD_3:
            puVar19 = DAT_1407f0484;
            break;
          case 6:
          case 7:
switchD_14020508e_default:
            puVar19 = DAT_1407f04f4;
            break;
          case 8:
            puVar19 = DAT_1407f0514;
            break;
          default:
            goto switchD_1402050eb_default;
          }
        }
      }
      local_80 = (undefined8 *******)0x0;
      uStack_78 = 0;
      local_70 = 0;
      local_68 = 0;
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (puVar19[lVar23] != 0);
      FUN_14001f2d0(&local_80);
      if ((*(byte *)(param_1 + 0x22a8) & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * uVar20;
LAB_140205196:
        if (((-1 < (int)(iVar13 + 2U)) &&
            (iVar13 + 2U < (uint)(iVar24 * *(int *)(param_1 + 0x2278)))) &&
           (plVar27 = (longlong *)(((longlong)iVar13 + 2) * 0x5d8 + *(longlong *)(param_1 + 0x2238))
           , plVar27 != (longlong *)0x0)) {
          pppppppuVar22 = (undefined8 *******)(plVar27 + 0x4e);
          if ((undefined8 ********)pppppppuVar22 != &local_80) {
            pppppppuVar7 = &local_80;
            if (7 < local_68) {
              pppppppuVar7 = local_80;
            }
            FUN_140018ff0(pppppppuVar22,pppppppuVar7);
          }
          if ((undefined8 *******)(plVar27 + 0x4a) != pppppppuVar22) {
            if (7 < (ulonglong)plVar27[0x51]) {
              pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
            }
            FUN_140018ff0(plVar27 + 0x4a,pppppppuVar22);
          }
          (**(code **)(*plVar27 + 0x98))(plVar27);
        }
      }
      else if ((-1 < (int)uVar20) && (uVar20 <= *(uint *)(param_1 + 0x2278))) {
        iVar24 = *(int *)(param_1 + 0x227c);
        iVar13 = iVar24 * *(int *)(*(longlong *)(param_1 + 0x2240) + lVar15 * 4);
        goto LAB_140205196;
      }
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_140205390:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar20 = uVar20 + 1;
      lVar15 = lVar15 + 1;
    } while (uVar20 < *(uint *)(param_1 + 0x2278));
  }
  if (7 < uStack_168) {
    if ((0xfff < uStack_168 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_180 + (-8 - *(longlong *)((longlong)local_180 + -8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140205400  FUN_140205400  size=505 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 505 bytes, 136 instrs, 20 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

undefined8 FUN_140205400(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_78 [32];
  longlong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(char *)(param_1 + 0x42c4) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x42bc);
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    FUN_14001f2d0(local_48,&DAT_140682e1c,0);
    cVar2 = FUN_140594eb0(&DAT_1419f89f0,uVar1,local_48);
    if (7 < (ulonglong)local_48[3]) {
      lVar6 = local_48[0];
      if ((0xfff < local_48[3] * 2 + 2U) &&
         (lVar6 = *(longlong *)(local_48[0] + -8), 0x1f < (local_48[0] - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar6);
    }
    if (cVar2 != '\0') goto LAB_1402054f9;
  }
  cVar2 = FUN_140598ff0(&DAT_1419f89f0,param_2,param_3,1);
  if ((cVar2 == '\0') && (cVar2 = FUN_140598ff0(&DAT_1419f89f0,param_2,0,1), cVar2 == '\0')) {
    return 0;
  }
LAB_1402054f9:
  plVar8 = (longlong *)(param_1 + 0x198);
  bVar9 = false;
  iVar7 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar5 != lVar6) {
    lVar3 = 0;
    do {
      if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x34) {
        lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
        if (lVar6 == 0) {
          return 1;
        }
        plVar4 = (longlong *)(lVar6 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
          plVar8 = (longlong *)*plVar8;
        }
        if (7 < *(ulonglong *)(lVar6 + 0x60)) {
          plVar4 = (longlong *)*plVar4;
        }
        if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
          if (*(longlong *)(lVar6 + 0x58) != 0) {
            iVar7 = FUN_14001eda0(plVar4,plVar8);
            bVar9 = iVar7 != 0;
          }
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          cVar2 = FUN_140278d00(lVar6);
          if (cVar2 == '\0') {
            return 1;
          }
          FUN_140276120(extraout_XMM0_Da,lVar6);
          return 1;
        }
        return 1;
      }
      iVar7 = iVar7 + 1;
      lVar3 = lVar3 + 0x140;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(lVar5 - lVar6));
  }
  return 1;
}



/* 140205600  FUN_140205600  size=647 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 647 bytes, 162 instrs, 16 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_140205600(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  int iVar8;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80 [2];
  ulonglong local_70;
  ulonglong local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  puVar1 = (undefined8 *)(param_1 + 0x4290);
  if (DAT_1419f8bd8 == '\0') {
    FUN_140435430(local_40,&DAT_1419f8bf0,0x2f);
    uVar3 = FUN_1401972b0(extraout_XMM0_Qa,&local_60);
    FUN_14001cba0(puVar1,uVar3);
    if (7 < uStack_48) {
      if (0xfff < uStack_48 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    uStack_48 = 7;
    local_60 = 0;
    if (7 < local_28) {
      if (0xfff < local_28 * 2 + 2) {
        if (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x42a0) = 0;
    puVar2 = puVar1;
    if (7 < *(ulonglong *)(param_1 + 0x42a8)) {
      puVar2 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar2 = 0;
  }
  FUN_14001a040(local_80,puVar1);
  iVar8 = 0;
  if (local_70 != 0) {
    lVar5 = 0;
    uVar6 = local_68;
    ppppuVar7 = local_80[0];
    do {
      ppppuVar4 = local_80;
      if (7 < uVar6) {
        ppppuVar4 = ppppuVar7;
      }
      if (*(short *)(lVar5 + (longlong)ppppuVar4) == 0x7c) {
        ppppuVar4 = local_80;
        if (7 < uVar6) {
          ppppuVar4 = ppppuVar7;
        }
        *(undefined2 *)(lVar5 + (longlong)ppppuVar4) = 0x2f;
        uVar6 = local_68;
        ppppuVar7 = local_80[0];
      }
      ppppuVar4 = local_80;
      if (7 < uVar6) {
        ppppuVar4 = ppppuVar7;
      }
      if (*(short *)(lVar5 + (longlong)ppppuVar4) == 0x24) {
        ppppuVar4 = local_80;
        if (7 < uVar6) {
          ppppuVar4 = ppppuVar7;
        }
        *(undefined2 *)(lVar5 + (longlong)ppppuVar4) = 0xf;
        uVar6 = local_68;
        ppppuVar7 = local_80[0];
      }
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar8 < local_70);
  }
  FUN_14001cba0(param_1 + 0xe38,local_80);
  if (7 < local_68) {
    if (0xfff < local_68 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_80[0] + (-8 - (longlong)local_80[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x98))(param_1 + 0xb80);
  FUN_140360e70(param_1 + 0xb80,0,1,0);
  FUN_1402042b0(param_1,1);
  return;
}



/* 140205890  FUN_140205890  size=2236 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 2236 bytes, 538 instrs, 66 branches; api: FUN_14014aa00; callers: 1, callees:
   15 */

void FUN_140205890(longlong *param_1)

{
  longlong *******ppppppplVar1;
  char cVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  undefined8 *******pppppppuVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 *******pppppppuVar10;
  longlong *******ppppppplVar11;
  int iVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 auStackY_108 [32];
  undefined8 *******local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined8 *******local_b0;
  longlong ******pppppplStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  longlong *******local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 *******local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50;
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  ppppppplVar1 = (longlong *******)(param_1 + 0x852);
  if (param_1[0x854] == 0) {
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a34 + lVar13 * 2) != 0);
    FUN_140018ff0(param_1 + 0x106);
    (**(code **)(param_1[0xb8] + 0x98))(param_1 + 0xb8);
    FUN_140360e70(param_1 + 0x170,0,1,0);
    return;
  }
  cVar2 = FUN_140205400(param_1,ppppppplVar1);
  if (cVar2 != '\0') {
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a34 + lVar13 * 2) != 0);
    FUN_140018ff0(param_1 + 0x106);
    (**(code **)(param_1[0xb8] + 0x98))(param_1 + 0xb8);
    (**(code **)(*param_1 + 0x30))(param_1);
    return;
  }
  iVar12 = *(int *)((longlong)param_1 + 0x42bc);
  if ((iVar12 < 0) || (DAT_140798e20 <= iVar12)) {
    local_90 = (longlong *******)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_14001f2d0(&local_90,&DAT_140682e1c);
  }
  else {
    FUN_14001a040(&local_90,(longlong)iVar12 * 0x4c + DAT_140798e24);
  }
  uVar6 = local_80;
  local_b0 = (undefined8 *******)0x0;
  pppppplStack_a8 = (longlong ******)0x0;
  local_a0 = 0;
  uStack_98 = 0;
  ppppppplVar11 = (longlong *******)&local_90;
  if (7 < local_78) {
    ppppppplVar11 = local_90;
  }
  if (0x7ffffffffffffffe < local_80) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_80 < 8) {
    local_a0 = local_80;
    uStack_98 = 7;
    local_b0 = (undefined8 *******)*ppppppplVar11;
    pppppplStack_a8 = ppppppplVar11[1];
  }
  else {
    uVar4 = local_80 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar9 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    local_b0 = (undefined8 *******)FUN_14001ae20(uVar9 * 2);
    local_a0 = uVar6;
    uStack_98 = uVar4;
    FUN_1405f3b80(local_b0,ppppppplVar11);
  }
  iVar12 = 0;
  if (local_a0 != 0) {
    lVar13 = 0;
    do {
      pppppppuVar10 = &local_b0;
      if (7 < uStack_98) {
        pppppppuVar10 = local_b0;
      }
      uVar6 = uStack_98;
      uVar3 = FUN_1402551f0(*(undefined2 *)(lVar13 + (longlong)pppppppuVar10));
      pppppppuVar10 = &local_b0;
      if (7 < uVar6) {
        pppppppuVar10 = local_b0;
      }
      *(undefined2 *)(lVar13 + (longlong)pppppppuVar10) = uVar3;
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 2;
    } while ((ulonglong)(longlong)iVar12 < local_a0);
  }
  FUN_14001a040(&local_d0,ppppppplVar1);
  iVar12 = 0;
  if (local_c0 != 0) {
    lVar13 = 0;
    do {
      pppppppuVar10 = &local_d0;
      if (7 < uStack_b8) {
        pppppppuVar10 = local_d0;
      }
      uVar3 = FUN_1402551f0(*(undefined2 *)(lVar13 + (longlong)pppppppuVar10));
      pppppppuVar10 = &local_d0;
      if (7 < uStack_b8) {
        pppppppuVar10 = local_d0;
      }
      *(undefined2 *)(lVar13 + (longlong)pppppppuVar10) = uVar3;
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 2;
    } while ((ulonglong)(longlong)iVar12 < local_c0);
  }
  if ((local_a0 == 0) || (local_c0 == 0)) {
    bVar14 = false;
  }
  else {
    lVar13 = FUN_140056840(&local_b0,&local_d0);
    bVar14 = lVar13 != -1;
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
  local_d0 = (undefined8 *******)((ulonglong)local_d0 & 0xffffffffffff0000);
  if (7 < uStack_98) {
    if ((0xfff < uStack_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (bVar14) {
    iVar12 = *(int *)((longlong)param_1 + 0x42bc);
    if ((iVar12 < 0) || (DAT_140798e20 <= iVar12)) {
LAB_140205c4d:
      local_d0 = (undefined8 *******)0x0;
      uStack_c8 = 0;
      local_c0 = 0;
      uStack_b8 = 0;
      FUN_14001f2d0(&local_d0,&DAT_140682e1c);
    }
    else {
      iVar12 = *(int *)((longlong)iVar12 * 0x4c + 0x48 + DAT_140798e24);
      if ((iVar12 < 0) || (DAT_140798e20 <= iVar12)) goto LAB_140205c4d;
      FUN_14001a040(&local_d0,(longlong)iVar12 * 0x4c + DAT_140798e24);
    }
    FUN_14001cba0(param_1 + 0x84e,&local_d0);
    if (7 < uStack_b8) {
      if ((0xfff < uStack_b8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((longlong ********)ppppppplVar1 != &local_90) {
      ppppppplVar11 = (longlong *******)&local_90;
      if (7 < local_78) {
        ppppppplVar11 = local_90;
      }
      FUN_140018ff0(ppppppplVar1,ppppppplVar11);
    }
    FUN_14001a040(local_70,ppppppplVar1);
    iVar12 = 0;
    if (local_60 != 0) {
      lVar13 = 0;
      uVar6 = local_58;
      pppppppuVar10 = local_70[0];
      do {
        pppppppuVar5 = local_70;
        if (7 < uVar6) {
          pppppppuVar5 = pppppppuVar10;
        }
        if (*(short *)((longlong)pppppppuVar5 + lVar13) == 0x7c) {
          pppppppuVar5 = local_70;
          if (7 < uVar6) {
            pppppppuVar5 = pppppppuVar10;
          }
          *(undefined2 *)((longlong)pppppppuVar5 + lVar13) = 0x2f;
          uVar6 = local_58;
          pppppppuVar10 = local_70[0];
        }
        pppppppuVar5 = local_70;
        if (7 < uVar6) {
          pppppppuVar5 = pppppppuVar10;
        }
        if (*(short *)((longlong)pppppppuVar5 + lVar13) == 0x24) {
          pppppppuVar5 = local_70;
          if (7 < uVar6) {
            pppppppuVar5 = pppppppuVar10;
          }
          *(undefined2 *)((longlong)pppppppuVar5 + lVar13) = 0xf;
          uVar6 = local_58;
          pppppppuVar10 = local_70[0];
        }
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 2;
      } while ((ulonglong)(longlong)iVar12 < local_60);
    }
    FUN_14001cba0(param_1 + 0x1c7,local_70);
    if (7 < local_58) {
      if ((0xfff < local_58 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(param_1[0x170] + 0x98))(param_1 + 0x170);
    cVar2 = FUN_140205400(param_1,&local_90,param_1 + 0x84e);
    if (cVar2 == '\0') goto LAB_140205ea2;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a34 + lVar13 * 2) != 0);
    FUN_140018ff0(param_1 + 0x106);
    (**(code **)(param_1[0xb8] + 0x98))(param_1 + 0xb8);
    (**(code **)(*param_1 + 0x30))(param_1);
    if (local_78 < 8) {
      return;
    }
    if (local_78 * 2 + 2 < 0x1000) goto LAB_140205e70;
    uVar6 = (longlong)local_90 + (-8 - (longlong)local_90[-1]);
  }
  else {
LAB_140205ea2:
    local_b0 = (undefined8 *******)0x0;
    pppppplStack_a8 = (longlong ******)0x0;
    local_a0 = 0;
    uStack_98 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a44 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_b0);
    puVar7 = (ulonglong *)FUN_1400225a0(&local_b0,&DAT_140685494,2);
    local_d0 = (undefined8 *******)*puVar7;
    uStack_c8 = puVar7[1];
    local_c0 = puVar7[2];
    uStack_b8 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    plVar8 = param_1 + 0x1c7;
    if (7 < (ulonglong)param_1[0x1ca]) {
      plVar8 = (longlong *)*plVar8;
    }
    plVar8 = (longlong *)FUN_1400225a0(&local_d0,plVar8);
    local_50 = *plVar8;
    lStack_48 = plVar8[1];
    local_40 = (undefined4)plVar8[2];
    uStack_3c = *(undefined4 *)((longlong)plVar8 + 0x14);
    uStack_38 = (undefined4)plVar8[3];
    uStack_34 = *(undefined4 *)((longlong)plVar8 + 0x1c);
    plVar8[2] = 0;
    plVar8[3] = 7;
    *(undefined2 *)plVar8 = 0;
    FUN_14001cba0(param_1 + 0x106,&local_50);
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
         (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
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
    local_d0 = (undefined8 *******)((ulonglong)local_d0 & 0xffffffffffff0000);
    if (7 < uStack_98) {
      if ((0xfff < uStack_98 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(param_1[0xb8] + 0x98))(param_1 + 0xb8);
    FUN_140360e70(param_1 + 0x170,0);
    if (local_78 < 8) {
      return;
    }
    if (local_78 * 2 + 2 < 0x1000) goto LAB_140205e70;
    uVar6 = (longlong)local_90 + (-8 - (longlong)local_90[-1]);
  }
  if (0x1f < uVar6) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_140205e70:
  thunk_FUN_14014aa00();
  return;
}



/* 140206160  FUN_140206160  size=845 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 845 bytes, 188 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_140206160(longlong *param_1)

{
  char cVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50 [5];
  longlong lStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (param_1[0x854] == 0) {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2a34 + lVar4 * 2) != 0);
    FUN_140018ff0(param_1 + 0x106);
    FUN_140360e70(param_1 + 0x170,0,1,0);
  }
  else {
    cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x852,param_1 + 0x84e,1);
    if (cVar1 == '\0') {
      cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x852,0);
      if (cVar1 == '\0') {
        local_50[0] = 0;
        local_50[1] = 0;
        local_50[2] = 0;
        local_50[3] = 0;
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(short *)(DAT_1407f2a44 + lVar4 * 2) != 0);
        FUN_14001f2d0(local_50);
        puVar2 = (ulonglong *)FUN_1400225a0(local_50,&DAT_140685494,2);
        local_70 = *puVar2;
        uStack_68 = puVar2[1];
        local_60 = puVar2[2];
        uStack_58 = puVar2[3];
        puVar2[2] = 0;
        puVar2[3] = 7;
        *(undefined2 *)puVar2 = 0;
        plVar3 = param_1 + 0x1c7;
        if (7 < (ulonglong)param_1[0x1ca]) {
          plVar3 = (longlong *)*plVar3;
        }
        plVar3 = (longlong *)FUN_1400225a0(&local_70,plVar3);
        local_50[4] = *plVar3;
        lStack_28 = plVar3[1];
        local_20 = (undefined4)plVar3[2];
        uStack_1c = *(undefined4 *)((longlong)plVar3 + 0x14);
        uStack_18 = (undefined4)plVar3[3];
        uStack_14 = *(undefined4 *)((longlong)plVar3 + 0x1c);
        plVar3[2] = 0;
        plVar3[3] = 7;
        *(undefined2 *)plVar3 = 0;
        FUN_14001cba0(param_1 + 0x106,local_50 + 4);
        if (7 < CONCAT44(uStack_14,uStack_18)) {
          if (0xfff < CONCAT44(uStack_14,uStack_18) * 2 + 2) {
            if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_58) {
          if (0xfff < uStack_58 * 2 + 2) {
            if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        local_60 = 0;
        uStack_58 = 7;
        local_70 = local_70 & 0xffffffffffff0000;
        if (7 < (ulonglong)local_50[3]) {
          if (0xfff < local_50[3] * 2 + 2U) {
            if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        FUN_140360e70(param_1 + 0x170,0,1,0);
        goto LAB_14020643c;
      }
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2a34 + lVar4 * 2) != 0);
    FUN_140018ff0(param_1 + 0x106);
    DAT_1419d5b0c = 1;
    FUN_140598ac0(0,0,0);
    (**(code **)(*param_1 + 0x30))(param_1);
  }
LAB_14020643c:
  (**(code **)(param_1[0xb8] + 0x98))(param_1 + 0xb8);
  return;
}



/* 1402064c0  seFindObjectDialog::vfunction4  size=81 */

/* [analysis] engine; 81 bytes, 18 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seFindObjectDialog::vfunction4(seFindObjectDialog *this)

{
  longlong lVar1;
  
  FUN_1402042b0(this,1);
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f2a34 + lVar1 * 2) != 0);
  FUN_140018ff0(&this[1].seDialogWindow_data.offset_0x268);
                    /* WARNING: Could not recover jumptable at 0x00014020650a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this[1].vftablePtr[1].vfunction4)(this + 1);
  return;
}



/* 140206520  seFindObjectDialog::scalar_deleting_destructor  size=2589 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2589 bytes, 473 instrs, 21 branches; api: FUN_14014aa00; text: "Status string"
   "Name edit" "Table"; callers: 0, callees: 15 */

void __thiscall seFindObjectDialog::scalar_deleting_destructor(seFindObjectDialog *this)

{
  undefined ***pppuVar1;
  seFindObjectDialog *psVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *****pppppuVar12;
  float fVar13;
  undefined1 auStackY_158 [32];
  seArguments<bool,seNIL,seNIL>_vftable *local_b8;
  undefined1 local_b0;
  undefined8 *****local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_158;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43c80000,0x43f00000,(longlong *)&DAT_1407f20dc,0
            );
  psVar2 = this + 1;
  local_a8 = (undefined8 *****)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,L"Status string");
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362120(psVar2);
  }
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1a8 = 0x41a00000;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1ac = 0x42340000;
  *(undefined4 *)&this[1].seDialogWindow_data.offset_0x1b0 = 0x436c0000;
  *(undefined4 *)((longlong)&this[1].seDialogWindow_data.offset_0x1b0 + 4) = 0x42200000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x1a0 = 0;
  puVar11 = &this[1].seDialogWindow_data.offset_0x268;
  if ((undefined8 ******)puVar11 != &local_a8) {
    pppppuVar12 = &local_a8;
    if (7 < local_90) {
      pppppuVar12 = local_a8;
    }
    FUN_140018ff0(puVar11,pppppuVar12);
  }
  uVar5 = *(undefined4 *)&this[1].seDialogWindow_data.offset_0x1b0;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1dc = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1ec = uVar5;
  uVar5 = *(undefined4 *)((longlong)&this[1].seDialogWindow_data.offset_0x1b0 + 4);
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1e0 = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1f0 = uVar5;
  uVar5 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x60;
  uVar7 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x64;
  uVar8 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x68;
  uVar9 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x6c;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x40 = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x44 = uVar7;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x48 = uVar8;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x4c = uVar9;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x50 = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x54 = uVar7;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x58 = uVar8;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x5c = uVar9;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xb0 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xb8 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xa0 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xa8 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x90 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x98 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x80 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x88 = 0x3f8000003f800000;
  FUN_140364300(psVar2,&local_a8);
  (*psVar2->vftablePtr[1].vfunction4)(psVar2);
  if (7 < local_90) {
    if (0xfff < local_90 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[1].seDialogWindow_data.field_0x2cc;
  *puVar3 = *puVar3 & 0xef;
  FUN_140351980(&this[9].seDialogWindow_data.field_0x308,pppuVar1,0x43850000,0x42340000);
  lVar6 = *(longlong *)&this[9].seDialogWindow_data.field_0x460;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::~seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>
                        */
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140205600;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[9].seDialogWindow_data.field_0x460 = local_b8;
  psVar2 = this + 2;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362120(psVar2);
  }
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x1a8 = 0x41a00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x1ac = 0x42be0000;
  *(undefined4 *)&this[2].seDialogWindow_data.offset_0x1b0 = 0x43b40000;
  *(undefined4 *)((longlong)&this[2].seDialogWindow_data.offset_0x1b0 + 4) = 0x41f00000;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x2a0 = 0;
  if (DAT_140eaf148 != psVar2) {
    FUN_140361440(psVar2);
  }
  FUN_1403629f0(psVar2,L"Name edit");
  this[2].seDialogWindow_data.field_0x312 = 0x1b;
  lVar6 = *(longlong *)&this[2].seDialogWindow_data.field_0x288;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140203fc0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[2].seDialogWindow_data.field_0x288 = local_b8;
  lVar6 = *(longlong *)&this[2].seDialogWindow_data.field_0x290;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140203cc0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[2].seDialogWindow_data.field_0x290 = local_b8;
  lVar6 = this[2].seDialogWindow_data.offset_0x280;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar11 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::~seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>
                        */
  *puVar11 = &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_1402042b0;
  this[2].seDialogWindow_data.offset_0x280 = puVar11;
                    /* inlined destructor:
                       seArguments<bool,seNIL,seNIL>::~seArguments<bool,seNIL,seNIL> */
  local_b8 = &seArguments<bool,seNIL,seNIL>::vftable;
  local_b0 = 1;
  (**(code **)*puVar11)(puVar11,&local_b8);
  lVar6 = this[2].seDialogWindow_data.offset_0x278;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_1402036f0;
  this[2].seDialogWindow_data.offset_0x278 = local_b8;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x4d0 = 0x41a00000;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x4d4 = 0x431b0000;
  fVar13 = 360.0 - DAT_140eaf56c;
  *(float *)&this[5].seDialogWindow_data.field_0x4d8 = fVar13;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x4dc = 0x437a0000;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x36c = 0x42c80000;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x370 = 0x42c80000;
  puVar3 = &this[0xb].seDialogWindow_data.field_0x368;
  *(float *)puVar3 = (fVar13 - 100.0) - 100.0;
  FUN_140350300(&this[2].seDialogWindow_data.field_0x320,pppuVar1,0x41a00000,0x43020000);
  FUN_140350300(&this[3].seDialogWindow_data.field_0x320,pppuVar1,
                *(float *)&this[5].seDialogWindow_data.field_0x4d0 + *(float *)puVar3,0x43020000);
  FUN_140350300(&this[4].seDialogWindow_data.field_0x320,pppuVar1,
                *(float *)&this[5].seDialogWindow_data.field_0x4d0 + *(float *)puVar3 +
                *(float *)&this[0xb].seDialogWindow_data.field_0x36c,0x43020000);
  *(undefined1 **)&this[5].seDialogWindow_data.field_0x588 = puVar3;
  *(undefined4 *)&this[6].seDialogWindow_data.field_0x38 = 9;
  *(undefined4 *)&this[6].seDialogWindow_data.field_0x34 = 6;
  FUN_140350890(&this[5].seDialogWindow_data.field_0x320,pppuVar1,
                *(undefined4 *)&this[5].seDialogWindow_data.field_0x4d0,
                *(undefined4 *)&this[5].seDialogWindow_data.field_0x4d4);
  puVar3 = &this[5].seDialogWindow_data.field_0x569;
  *puVar3 = *puVar3 | 0x40;
  puVar3 = &this[6].seDialogWindow_data.field_0x20;
  *puVar3 = *puVar3 | 0x28;
  lVar6 = *(longlong *)&this[5].seDialogWindow_data.field_0x478;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140203740;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[5].seDialogWindow_data.field_0x478 = local_b8;
  puVar3 = &this[6].seDialogWindow_data.field_0x40;
  FUN_14034fa30(puVar3,pppuVar1,0,0);
  if (DAT_140798e20 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = DAT_140798e20 - *(int *)&this[5].seDialogWindow_data.offset_0x5b0;
    if (iVar10 < 1) {
      iVar10 = 1;
    }
  }
  *(undefined8 *)&this[6].seDialogWindow_data.field_0x290 = 0;
  puVar4 = &this[9].seDialogWindow_data.field_0x300;
  *puVar4 = *puVar4 & 0xc3;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x2f8 = 1;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x2d8 = 0;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x2e0 = 0;
  *(int *)&this[9].seDialogWindow_data.field_0x2e8 = iVar10;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x2f0 = 1;
  puVar4 = &this[9].seDialogWindow_data.field_0x301;
  *puVar4 = *puVar4 | 0x80;
  lVar6 = *(longlong *)&this[6].seDialogWindow_data.field_0x400;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140203cc0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[6].seDialogWindow_data.field_0x400 = local_b8;
  lVar6 = *(longlong *)&this[7].seDialogWindow_data.field_0x128;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140203fc0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[7].seDialogWindow_data.field_0x128 = local_b8;
  lVar6 = *(longlong *)&this[6].seDialogWindow_data.field_0x2a8;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_1402039d0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[6].seDialogWindow_data.field_0x2a8 = local_b8;
  this[6].seDialogWindow_data.field_0x288 =
       -(DAT_140798e20 != 0) & 4U | this[6].seDialogWindow_data.field_0x288 & 0xfb;
  (this->seDialogWindow_data).offset_0x278 = puVar3;
  FUN_140351980(&this[0xb].seDialogWindow_data.field_0x40,pppuVar1,0x41a00000,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar6 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x198;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = FUN_140205890;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[0xb].seDialogWindow_data.field_0x198 = local_b8;
  FUN_140351980(&this[10].seDialogWindow_data.field_0x318,pppuVar1,0x430f0000,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar6 = *(longlong *)&this[10].seDialogWindow_data.field_0x470;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  local_b8 = operator_new(0x18);
  local_b8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::vftable;
  local_b8[1].deleting_destructor = (deleting_destructor *)this;
  local_b8[2].deleting_destructor = (deleting_destructor *)&LAB_1400332e0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[10].seDialogWindow_data.field_0x470 = local_b8;
  FUN_140351980(&this[10].seDialogWindow_data.field_0x30,pppuVar1,0x43850000,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar6 = *(longlong *)&this[10].seDialogWindow_data.offset_0x188;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(void)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_140206160;
  *(undefined8 **)&this[10].seDialogWindow_data.offset_0x188 = puVar11;
  return;
}



/* 140206f50  FUN_140206f50  size=161 */

/* [analysis] engine; 161 bytes, 32 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140206f50(void)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = (**(code **)(DAT_140875df0 + 0x40))(&DAT_140875df0);
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140206f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140875df0 + 0x30))(&DAT_140875df0);
    return;
  }
  FUN_140360e70(&DAT_140876970,1,1,0);
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2a34 + lVar2 * 2) != 0);
  FUN_140018ff0(&DAT_140876620);
  (**(code **)(DAT_1408763b0 + 0x98))(&DAT_1408763b0);
  (**(code **)(DAT_140875df0 + 0x28))(&DAT_140875df0);
  FUN_1402042b0(&DAT_140875df0,0);
  return;
}



/* 140207000  FUN_140207000  size=207 */

/* [analysis] engine; 207 bytes, 47 instrs, 0 branches; callers: 212, callees: 3 */

void FUN_140207000(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 *puVar3;
  
  puVar3 = &local_res18;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  FUN_140135898(*puVar2,lVar1 + 0x2a00,0x2800,param_2,0,puVar3);
  FUN_140207370(param_1,*(undefined4 *)(param_1 + 0x4002d8),*(undefined4 *)(param_1 + 0x4002dc),
                0x7e967699,*(longlong *)ThreadLocalStoragePointer + 0x2a00,
                (ulonglong)puVar3 & 0xffffffffffffff00);
  *(float *)(param_1 + 0x4002dc) =
       (float)*(int *)(param_1 + 0x1ac + (longlong)*(int *)(param_1 + 0x4002e0) * 4) +
       *(float *)(param_1 + 0x400218) + *(float *)(param_1 + 0x4002dc);
  return;
}



/* 1402070e0  FUN_1402070e0  size=97 */

/* [analysis] engine; 97 bytes, 18 instrs, 0 branches; callers: 51, callees: 1 */

void FUN_1402070e0(longlong param_1,undefined8 param_2)

{
  FUN_140207370(param_1,*(undefined4 *)(param_1 + 0x4002d8),*(undefined4 *)(param_1 + 0x4002dc),
                0x7e967699,param_2,0);
  *(float *)(param_1 + 0x4002dc) =
       (float)*(int *)(param_1 + 0x1ac + (longlong)*(int *)(param_1 + 0x4002e0) * 4) +
       *(float *)(param_1 + 0x400218) + *(float *)(param_1 + 0x4002dc);
  return;
}



/* 140207150  FUN_140207150  size=107 */

/* [analysis] engine; 107 bytes, 21 instrs, 1 branches; callers: 81, callees: 1 */

void FUN_140207150(longlong param_1,undefined8 *param_2)

{
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_140207370(param_1,*(undefined4 *)(param_1 + 0x4002d8),*(undefined4 *)(param_1 + 0x4002dc),
                0x7e967699,param_2,0);
  *(float *)(param_1 + 0x4002dc) =
       (float)*(int *)(param_1 + 0x1ac + (longlong)*(int *)(param_1 + 0x4002e0) * 4) +
       *(float *)(param_1 + 0x400218) + *(float *)(param_1 + 0x4002dc);
  return;
}



/* 1402071d0  FUN_1402071d0  size=164 */

/* [analysis] engine; 164 bytes, 41 instrs, 0 branches; callers: 4, callees: 3 */

void FUN_1402071d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 *puVar3;
  
  puVar3 = &local_res18;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  FUN_140135898(*puVar2,lVar1 + 0x2a00,0x2800,param_2,0,puVar3);
  FUN_140207370(param_1,*(undefined4 *)(param_1 + 0x4002d8),*(undefined4 *)(param_1 + 0x4002dc),
                0x7e967699,*(longlong *)ThreadLocalStoragePointer + 0x2a00,
                (ulonglong)puVar3 & 0xffffffffffffff00);
  return;
}



/* 140207280  FUN_140207280  size=65 */

/* [analysis] engine; 65 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140207280(undefined8 param_1,undefined8 *param_2)

{
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699,param_2,0);
  return;
}



/* 1402072d0  FUN_1402072d0  size=46 */

/* [analysis] engine; 46 bytes, 11 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_1402072d0(void)

{
  FUN_140207370();
  return;
}



/* 140207310  FUN_140207310  size=36 */

/* [analysis] engine; 36 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140207310(void)

{
  FUN_140207370();
  return;
}



/* 140207370  FUN_140207370  size=3592 */

/* [analysis] engine; 3592 bytes, 742 instrs, 105 branches; callers: 197, callees: 7 */

void FUN_140207370(char *param_1,undefined8 param_2,undefined8 param_3,float param_4,ushort *param_5
                  ,char param_6)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  byte *pbVar14;
  char *pcVar15;
  ushort *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_res8;
  float local_108;
  float local_f8;
  float local_e8;
  
  if (*param_1 != '\0') {
    FUN_140208db0(param_1,param_2,param_3,param_6);
    fVar18 = *(float *)(param_1 + 0x4002c4);
    local_108 = *(float *)(param_1 + 0x4002c8);
    local_f8 = *(float *)(param_1 + 0x4002cc);
    local_e8 = *(float *)(param_1 + 0x4002d0);
    fVar21 = *(float *)(param_1 + 0x4002dc);
    fVar17 = fVar18 * DAT_140eaf588;
    fVar22 = *(float *)(param_1 + 0x4002d8);
    if (fVar17 < 1.0) {
      if (0.0 <= fVar17) {
        uVar8 = (undefined1)(int)(fVar17 * 255.0);
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0xff;
    }
    fVar17 = local_108 * DAT_140eaf588;
    if (fVar17 < 1.0) {
      if (0.0 <= fVar17) {
        uVar9 = (undefined1)(int)(fVar17 * 255.0);
      }
      else {
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 0xff;
    }
    DAT_140eb2660._0_2_ = CONCAT11(uVar9,uVar8);
    fVar17 = local_f8 * DAT_140eaf588;
    if (fVar17 < 1.0) {
      if (0.0 <= fVar17) {
        uVar8 = (undefined1)(int)(fVar17 * 255.0);
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0xff;
    }
    DAT_140eb2660._0_3_ = CONCAT12(uVar8,(undefined2)DAT_140eb2660);
    fVar17 = local_e8 * DAT_140eaf588;
    if (fVar17 < 1.0) {
      if (0.0 <= fVar17) {
        uVar8 = (undefined1)(int)(fVar17 * 255.0);
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0xff;
    }
    DAT_140eb2660 = CONCAT13(uVar8,(uint3)DAT_140eb2660);
    uVar5 = *param_5;
    local_res8 = fVar21;
    puVar16 = param_5;
    while (uVar5 != 0) {
      puVar13 = puVar16 + 1;
      switch(uVar5) {
      case 1:
        if (*(int *)(param_1 + 0x400230) < 2) {
          *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + 1;
        }
        goto LAB_140207599;
      case 2:
        if (0 < *(int *)(param_1 + 0x400230)) {
          *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + -1;
        }
        if (param_6 == '\0') {
          fVar22 = (float)FUN_1405eb2b0();
          goto LAB_1402080c4;
        }
        break;
      case 3:
        param_1[0x400234] = '\0';
        param_1[0x400235] = '\0';
        param_1[0x400236] = '\0';
        param_1[0x400237] = '\0';
        param_1[0x400238] = -1;
        param_1[0x400239] = -1;
        param_1[0x40023a] = -1;
        param_1[0x40023b] = -1;
        param_1[0x40023c] = -1;
        param_1[0x40023d] = -1;
        param_1[0x40023e] = -1;
        param_1[0x40023f] = -1;
        param_1[0x40021c] = '\0';
        param_1[0x40021d] = '\0';
        param_1[0x40021e] = -0x80;
        param_1[0x40021f] = '?';
        param_1[0x400220] = '\0';
        param_1[0x400221] = '\0';
        param_1[0x400222] = -0x80;
        param_1[0x400223] = '?';
        param_1[0x4002e0] = '\0';
        param_1[0x4002e1] = '\0';
        param_1[0x4002e2] = '\0';
        param_1[0x4002e3] = '\0';
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x19c);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        goto LAB_140207599;
      case 4:
        param_1[0x400234] = '\x01';
        param_1[0x400235] = '\0';
        param_1[0x400236] = '\0';
        param_1[0x400237] = '\0';
        param_1[0x400238] = -1;
        param_1[0x400239] = -1;
        param_1[0x40023a] = -1;
        param_1[0x40023b] = -1;
        param_1[0x40023c] = -1;
        param_1[0x40023d] = -1;
        param_1[0x40023e] = -1;
        param_1[0x40023f] = -1;
        param_1[0x40021c] = '\0';
        param_1[0x40021d] = '\0';
        param_1[0x40021e] = -0x80;
        param_1[0x40021f] = '?';
        param_1[0x400220] = '\0';
        param_1[0x400221] = '\0';
        param_1[0x400222] = -0x80;
        param_1[0x400223] = '?';
        param_1[0x4002e0] = '\x01';
        param_1[0x4002e1] = '\0';
        param_1[0x4002e2] = '\0';
        param_1[0x4002e3] = '\0';
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a0);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          param_1[0x4002e0] = '\0';
          param_1[0x4002e1] = '\0';
          param_1[0x4002e2] = '\0';
          param_1[0x4002e3] = '\0';
        }
        goto LAB_140207599;
      case 5:
        param_1[0x400234] = '\x02';
        param_1[0x400235] = '\0';
        param_1[0x400236] = '\0';
        param_1[0x400237] = '\0';
        param_1[0x400238] = -1;
        param_1[0x400239] = -1;
        param_1[0x40023a] = -1;
        param_1[0x40023b] = -1;
        param_1[0x40023c] = -1;
        param_1[0x40023d] = -1;
        param_1[0x40023e] = -1;
        param_1[0x40023f] = -1;
        param_1[0x40021c] = '\0';
        param_1[0x40021d] = '\0';
        param_1[0x40021e] = -0x80;
        param_1[0x40021f] = '?';
        param_1[0x400220] = '\0';
        param_1[0x400221] = '\0';
        param_1[0x400222] = -0x80;
        param_1[0x400223] = '?';
        param_1[0x4002e0] = '\x02';
        param_1[0x4002e1] = '\0';
        param_1[0x4002e2] = '\0';
        param_1[0x4002e3] = '\0';
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a4);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          param_1[0x4002e0] = '\x01';
          param_1[0x4002e1] = '\0';
          param_1[0x4002e2] = '\0';
          param_1[0x4002e3] = '\0';
        }
        goto LAB_140207599;
      case 6:
        param_1[0x400234] = '\x03';
        param_1[0x400235] = '\0';
        param_1[0x400236] = '\0';
        param_1[0x400237] = '\0';
        param_1[0x400238] = -1;
        param_1[0x400239] = -1;
        param_1[0x40023a] = -1;
        param_1[0x40023b] = -1;
        param_1[0x40023c] = -1;
        param_1[0x40023d] = -1;
        param_1[0x40023e] = -1;
        param_1[0x40023f] = -1;
        param_1[0x40021c] = '\0';
        param_1[0x40021d] = '\0';
        param_1[0x40021e] = -0x80;
        param_1[0x40021f] = '?';
        param_1[0x400220] = '\0';
        param_1[0x400221] = '\0';
        param_1[0x400222] = -0x80;
        param_1[0x400223] = '?';
        param_1[0x4002e0] = '\x03';
        param_1[0x4002e1] = '\0';
        param_1[0x4002e2] = '\0';
        param_1[0x4002e3] = '\0';
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a8);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          param_1[0x4002e0] = '\x02';
          param_1[0x4002e1] = '\0';
          param_1[0x4002e2] = '\0';
          param_1[0x4002e3] = '\0';
        }
LAB_140207599:
        if (param_6 == '\0') {
          fVar22 = (float)FUN_1405eb2b0();
LAB_1402080c4:
          fVar21 = local_res8;
        }
        break;
      case 7:
        FUN_140433e30(puVar13,param_1 + 0x4002e4);
        fVar21 = *(float *)(param_1 + 0x4002d4);
        local_e8 = 1.0;
        fVar18 = (float)(byte)param_1[0x4002e4] / 255.0;
        local_f8 = (float)(byte)param_1[0x4002e6] / 255.0;
        local_108 = (float)(byte)param_1[0x4002e5] / 255.0;
        fVar17 = fVar21 * fVar18 * DAT_140eaf588;
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar8 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        fVar17 = fVar21 * local_108 * DAT_140eaf588;
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar9 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          uVar9 = 0xff;
        }
        fVar17 = fVar21 * local_f8 * DAT_140eaf588;
        DAT_140eb2660._0_2_ = CONCAT11(uVar9,uVar8);
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar8 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        fVar21 = fVar21 * DAT_140eaf588;
        DAT_140eb2660._0_3_ = CONCAT12(uVar8,(undefined2)DAT_140eb2660);
        if (fVar21 < 1.0) {
          if (0.0 <= fVar21) {
            puVar13 = puVar16 + 7;
            DAT_140eb2660 = CONCAT13((char)(int)(fVar21 * 255.0),(uint3)DAT_140eb2660);
          }
          else {
            DAT_140eb2660 = (uint)(uint3)DAT_140eb2660;
            puVar13 = puVar16 + 7;
          }
        }
        else {
          puVar13 = puVar16 + 7;
          DAT_140eb2660 = CONCAT13(0xff,(uint3)DAT_140eb2660);
        }
        goto LAB_1402080c4;
      case 8:
        fVar18 = *(float *)(param_1 + 0x4002c4);
        local_108 = *(float *)(param_1 + 0x4002c8);
        local_f8 = *(float *)(param_1 + 0x4002cc);
        local_e8 = *(float *)(param_1 + 0x4002d0);
        fVar21 = *(float *)(param_1 + 0x4002d4);
        fVar17 = fVar21 * fVar18 * DAT_140eaf588;
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar8 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        fVar17 = fVar21 * local_108 * DAT_140eaf588;
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar9 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          uVar9 = 0xff;
        }
        fVar17 = fVar21 * local_f8 * DAT_140eaf588;
        DAT_140eb2660._0_2_ = CONCAT11(uVar9,uVar8);
        if (fVar17 < 1.0) {
          if (0.0 <= fVar17) {
            uVar8 = (undefined1)(int)(fVar17 * 255.0);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xff;
        }
        fVar21 = fVar21 * local_e8 * DAT_140eaf588;
        DAT_140eb2660._0_3_ = CONCAT12(uVar8,(undefined2)DAT_140eb2660);
        if (fVar21 < 1.0) {
          if (0.0 <= fVar21) {
            DAT_140eb2660 = CONCAT13((char)(int)(fVar21 * 255.0),(uint3)DAT_140eb2660);
          }
          else {
            DAT_140eb2660 = (uint)(uint3)DAT_140eb2660;
          }
        }
        else {
          DAT_140eb2660 = CONCAT13(0xff,(uint3)DAT_140eb2660);
        }
        goto LAB_1402080c4;
      case 9:
        fVar22 = *(float *)(param_1 + 0x400214);
        fVar21 = *(float *)(param_1 + 0x400210);
        fVar17 = (float)FUN_1405e9fe0();
        fVar22 = fVar17 * fVar21 + fVar22;
        goto LAB_1402080c4;
      case 10:
        fVar21 = *(float *)(param_1 + 0x400218) + *(float *)(param_1 + 0x4002dc);
        fVar22 = *(float *)(param_1 + 0x4002d8);
        *(float *)(param_1 + 0x4002dc) = fVar21;
        local_res8 = fVar21;
        break;
      case 0xb:
        param_1[0x40022c] = '\x01';
        break;
      case 0xc:
        param_1[0x40022c] = '\0';
        break;
      default:
        iVar11 = *(int *)(param_1 + 0x400234);
        if (*(int *)(param_1 + 0x400230) != 1) {
          iVar12 = *(int *)(param_1 + 0x400234) + -1;
          iVar11 = 0;
          if (0 < iVar12) {
            iVar11 = iVar12;
          }
        }
        piVar1 = (int *)(param_1 + 0x4002e0);
        *piVar1 = iVar11;
        puVar16 = (ushort *)(param_1 + (longlong)CONCAT42(iVar11,uVar5) * 0x10 + 0x20c);
        if (*puVar16 == 0) {
          *puVar16 = uVar5;
          FUN_14020a970(param_1,puVar16,*piVar1);
          puVar16 = (ushort *)(param_1 + (longlong)*piVar1 * 0x100000 + 0x40c);
          fVar21 = local_res8;
        }
        fVar17 = *(float *)(param_1 + 0x400228);
        fVar2 = *(float *)(param_1 + 0x400224);
        bVar3 = param_1[0x40022c];
        uVar5 = puVar16[4];
        fVar24 = (float)(int)(short)puVar16[5] * fVar2 + fVar22;
        uVar6 = puVar16[7];
        fVar21 = (float)(int)(short)puVar16[6] * fVar17 + fVar21;
        fVar20 = *(float *)(param_1 + 0x184);
        fVar23 = (float)(int)(short)puVar16[3] * fVar2 + (float)bVar3 * *(float *)(param_1 + 0x180)
                 + fVar24;
        if (param_4 < fVar23 - *(float *)(param_1 + 0x4002d8)) {
          return;
        }
        iVar11 = (int)((longlong)puVar13 - (longlong)param_5 >> 1) + -1;
        if ((*(int *)(param_1 + 0x400238) <= iVar11) && (iVar11 <= *(int *)(param_1 + 0x40023c))) {
          FUN_140375ae0(&DAT_140eac970,&DAT_140eaf2e4);
          FUN_140375c30(&DAT_140eac970);
          fVar19 = fVar18 * DAT_140eaf588;
          if (fVar19 < 1.0) {
            if (0.0 <= fVar19) {
              uVar8 = (undefined1)(int)(fVar19 * 255.0);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = 0xff;
          }
          fVar19 = local_108 * DAT_140eaf588;
          if (fVar19 < 1.0) {
            if (0.0 <= fVar19) {
              uVar9 = (undefined1)(int)(fVar19 * 255.0);
            }
            else {
              uVar9 = 0;
            }
          }
          else {
            uVar9 = 0xff;
          }
          fVar19 = local_f8 * DAT_140eaf588;
          DAT_140eb2660._0_2_ = CONCAT11(uVar9,uVar8);
          if (fVar19 < 1.0) {
            if (0.0 <= fVar19) {
              uVar8 = (undefined1)(int)(fVar19 * 255.0);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = 0xff;
          }
          fVar19 = local_e8 * DAT_140eaf588;
          DAT_140eb2660._0_3_ = CONCAT12(uVar8,(undefined2)DAT_140eb2660);
          if (fVar19 < 1.0) {
            if (0.0 <= fVar19) {
              uVar8 = (undefined1)(int)(fVar19 * 255.0);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = 0xff;
          }
          DAT_140eb2660 = CONCAT13(uVar8,(uint3)DAT_140eb2660);
        }
        pbVar14 = (byte *)(param_1 + 0x40022c);
        if (*(int *)(param_1 + 0x400230) == 0) {
          fVar21 = fVar21 + (float)(*(int *)(param_1 +
                                            (longlong)*(int *)(param_1 + 0x4002e0) * 4 + 0x1cc) -
                                   *(int *)(param_1 +
                                           (longlong)*(int *)(param_1 + 0x400234) * 4 + 0x1fc));
        }
        iVar12 = (int)(short)puVar16[1];
        fVar19 = (float)(int)(short)uVar5 * fVar17 + (float)bVar3 * fVar20 + fVar21;
        iVar11 = (int)(short)puVar16[2];
        bVar3 = *pbVar14;
        fVar17 = (float)bVar3;
        fVar20 = (float)((short)puVar16[4] + iVar11) + fVar17 * *(float *)(param_1 + 0x184);
        fVar17 = (float)((short)puVar16[3] + iVar12) + fVar17 * *(float *)(param_1 + 0x180);
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar24;
          *(float *)(lVar10 + 4 + lVar7) = fVar21;
          *(float *)(lVar10 + 8 + lVar7) = (float)iVar12 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = (float)iVar11 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(bVar3 != 0);
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        bVar3 = *pbVar14;
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar24;
          *(float *)(lVar10 + 4 + lVar7) = fVar19;
          *(float *)(lVar10 + 8 + lVar7) = (float)iVar12 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = fVar20 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(bVar3 != 0);
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        pcVar15 = param_1 + 0x40022c;
        bVar3 = *pbVar14;
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar23;
          *(float *)(lVar10 + 4 + lVar7) = fVar19;
          *(float *)(lVar10 + 8 + lVar7) = fVar17 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = fVar20 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(bVar3 != 0);
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        cVar4 = *pcVar15;
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar23;
          *(float *)(lVar10 + 4 + lVar7) = fVar19;
          *(float *)(lVar10 + 8 + lVar7) = fVar17 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = fVar20 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(cVar4 != '\0');
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        cVar4 = *pcVar15;
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar23;
          *(float *)(lVar10 + 4 + lVar7) = fVar21;
          *(float *)(lVar10 + 8 + lVar7) = fVar17 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = (float)iVar11 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(cVar4 != '\0');
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        cVar4 = *pcVar15;
        if (*(int *)(DAT_140eb2780 + 0x1c) < *(int *)(DAT_140eb2780 + 0x18)) {
          lVar7 = *(longlong *)(DAT_140eb2780 + 0x28);
          lVar10 = (longlong)*(int *)(DAT_140eb2780 + 0x1c) * 0x20;
          *(int *)(DAT_140eb2780 + 0x1c) = *(int *)(DAT_140eb2780 + 0x1c) + 1;
          *(float *)(lVar10 + lVar7) = fVar24;
          *(float *)(lVar10 + 4 + lVar7) = fVar21;
          *(float *)(lVar10 + 8 + lVar7) = (float)iVar12 * DAT_14087a238;
          *(float *)(lVar10 + 0xc + lVar7) = (float)iVar11 * DAT_14087a23c;
          *(undefined8 *)(lVar10 + 0x10 + lVar7) = DAT_140eb2658;
          *(uint *)(lVar10 + 0x18 + lVar7) = DAT_140eb2660;
          *(char *)(lVar10 + 0x1d + lVar7) = -(cVar4 != '\0');
          *(undefined1 *)(lVar10 + 0x1c + lVar7) = 0xff;
        }
        fVar22 = fVar22 + (float)(int)(short)uVar6 * fVar2;
        goto LAB_1402080c4;
      case 0xf:
        for (; (uVar5 = *puVar13, 0x2f < uVar5 &&
               (((0x25 < (ushort)(uVar5 - 0x3a) ||
                 ((0x3e0000003fU >> ((ulonglong)(uVar5 - 0x3a) & 0x3f) & 1) == 0)) &&
                (3 < (ushort)(uVar5 - 0x7b))))); puVar13 = puVar13 + 1) {
        }
      }
      puVar16 = puVar13;
      uVar5 = *puVar13;
    }
  }
  return;
}



/* 1402081c0  FUN_1402081c0  size=2967 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2967 bytes, 573 instrs, 51 branches; callers: 2, callees: 4 */

void FUN_1402081c0(undefined8 param_1,float param_2,float param_3,float *param_4,ushort *param_5)

{
  ushort uVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  float *pfVar8;
  longlong lVar9;
  longlong lVar10;
  ushort *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_res8;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  
  fVar23 = 0.0;
  DAT_140c7a398 = 0.0;
  fVar19 = 0.0 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] * DAT_140c7a2e8;
  fVar13 = _DAT_140c7a384 * DAT_140eaf588;
  if (fVar13 < 1.0) {
    if (0.0 <= fVar13) {
      uVar4 = (undefined1)(int)(fVar13 * 255.0);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xff;
  }
  fVar13 = _DAT_140c7a388 * DAT_140eaf588;
  if (fVar13 < 1.0) {
    if (0.0 <= fVar13) {
      uVar5 = (undefined1)(int)(fVar13 * 255.0);
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xff;
  }
  fVar13 = _DAT_140c7a38c * DAT_140eaf588;
  if (fVar13 < 1.0) {
    if (0.0 <= fVar13) {
      uVar6 = (undefined1)(int)(fVar13 * 255.0);
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xff;
  }
  fVar13 = _DAT_140c7a390 * DAT_140eaf588;
  if (fVar13 < 1.0) {
    if (0.0 <= fVar13) {
      uVar7 = (undefined1)(int)(fVar13 * 255.0);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xff;
  }
  DAT_140eb2660 = CONCAT13(uVar7,CONCAT12(uVar6,CONCAT11(uVar5,uVar4)));
  uVar1 = *param_5;
  DAT_140c7a39c = fVar19;
  if (uVar1 != 0) {
    lVar10 = DAT_140eb2780;
    local_res8 = fVar19;
    do {
      param_5 = param_5 + 1;
      fVar13 = 255.0;
      switch(uVar1) {
      case 1:
        if (DAT_140c7a2f0 < 2) {
          DAT_140c7a2f0 = DAT_140c7a2f0 + 1;
        }
        break;
      case 2:
        if (0 < DAT_140c7a2f0) {
          DAT_140c7a2f0 = DAT_140c7a2f0 + -1;
        }
        break;
      case 3:
        DAT_140c7a2d8 = (float)DAT_14087a25c;
        DAT_140c7a2f4 = 0;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 0;
        DAT_140c7a2e4 = DAT_14087a234;
        DAT_140c7a2e8 = DAT_14087a234;
        break;
      case 4:
        DAT_140c7a2d8 = (float)DAT_14087a260;
        DAT_140c7a2f4 = 1;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 1;
        DAT_140c7a2e4 = DAT_14087a234;
        DAT_140c7a2e8 = DAT_14087a234;
        if (DAT_140c7a2f0 != 1) {
          DAT_140c7a3a0 = 0;
        }
        break;
      case 5:
        DAT_140c7a2d8 = (float)DAT_14087a264;
        DAT_140c7a2f4 = 2;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 2;
        DAT_140c7a2e4 = DAT_14087a234;
        DAT_140c7a2e8 = DAT_14087a234;
        if (DAT_140c7a2f0 != 1) {
          DAT_140c7a3a0 = 1;
        }
        break;
      case 6:
        DAT_140c7a2d8 = (float)DAT_14087a268;
        DAT_140c7a2f4 = 3;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 3;
        DAT_140c7a2e4 = DAT_14087a234;
        DAT_140c7a2e8 = DAT_14087a234;
        if (DAT_140c7a2f0 != 1) {
          DAT_140c7a3a0 = 2;
        }
        break;
      case 7:
        FUN_140433e30(param_5,&DAT_140c7a3a4);
        pfVar8 = &local_104;
        local_f8 = DAT_140c7a394;
        local_104 = ((float)DAT_140c7a3a4 / fVar13) * DAT_140c7a394;
        local_100 = ((float)DAT_140c7a3a5 / fVar13) * DAT_140c7a394;
        local_fc = ((float)DAT_140c7a3a6 / fVar13) * DAT_140c7a394;
        goto LAB_14020863c;
      case 8:
        pfVar8 = &local_f4;
        local_f4 = _DAT_140c7a384 * DAT_140c7a394;
        local_f0 = _DAT_140c7a388 * DAT_140c7a394;
        local_e8 = _DAT_140c7a390 * DAT_140c7a394;
        local_ec = _DAT_140c7a38c * DAT_140c7a394;
LAB_14020863c:
        FUN_140375ae0(&DAT_140eac970,pfVar8);
        lVar10 = DAT_140eb2780;
        break;
      case 9:
        fVar19 = (float)FUN_1405e9fe0();
        fVar23 = fVar19 * DAT_140c7a2d0 + _DAT_140c7a2d4;
        goto LAB_140208cb7;
      case 10:
        DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
        fVar19 = DAT_140c7a39c;
        fVar23 = DAT_140c7a398;
        local_res8 = DAT_140c7a39c;
        break;
      case 0xb:
        DAT_140c7a2ec = 1;
        break;
      case 0xc:
        DAT_140c7a2ec = 0;
        break;
      default:
        DAT_140c7a3a0 = DAT_140c7a2f4;
        if (DAT_140c7a2f0 != 1) {
          DAT_140c7a3a0 = 0;
          if (0 < DAT_140c7a2f4 + -1) {
            DAT_140c7a3a0 = DAT_140c7a2f4 + -1;
          }
        }
        puVar11 = (ushort *)(&DAT_14087a2cc + (longlong)CONCAT42(DAT_140c7a3a0,uVar1) * 2);
        if (*puVar11 == 0) {
          *puVar11 = uVar1;
          FUN_14020a970(&DAT_14087a0c0,puVar11,DAT_140c7a3a0);
          puVar11 = (ushort *)(&DAT_14087a4cc + (longlong)DAT_140c7a3a0 * 0x100000);
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        fVar13 = (float)(int)(short)puVar11[5] * DAT_140c7a2e4 + fVar23;
        fVar19 = (float)(int)(short)puVar11[6] * DAT_140c7a2e8 + fVar19;
        if (DAT_140c7a2f0 == 0) {
          fVar19 = fVar19 + (float)(*(int *)(&DAT_14087a28c + (longlong)DAT_140c7a3a0 * 4) -
                                   *(int *)(&DAT_14087a2bc + (longlong)DAT_140c7a2f4 * 4));
        }
        fVar17 = DAT_14087a244 * (float)DAT_140c7a2ec;
        fVar18 = DAT_14087a240 * (float)DAT_140c7a2ec;
        fVar26 = param_4[1] * fVar19;
        fVar28 = param_4[3] * fVar19;
        fVar19 = ((float)(int)(short)puVar11[4] * DAT_140c7a2e8 - fVar17) + fVar19;
        fVar20 = ((float)(int)(short)puVar11[3] * DAT_140c7a2e4 - fVar18) + fVar13;
        fVar18 = (float)((int)(short)puVar11[1] + (int)(short)puVar11[3]) - fVar18;
        fVar15 = *param_4 * fVar13;
        fVar17 = (float)((int)(short)puVar11[2] + (int)(short)puVar11[4]) - fVar17;
        fVar13 = param_4[2] * fVar13;
        fVar21 = fVar19 * param_4[1];
        fVar19 = fVar19 * param_4[3];
        fVar12 = fVar20 * *param_4;
        fVar27 = fVar13 + fVar28 + param_3;
        fVar20 = fVar20 * param_4[2];
        fVar22 = fVar21 + fVar12 + param_2;
        fVar24 = fVar19 + fVar20 + param_3;
        fVar25 = fVar15 + fVar26 + param_2;
        fVar16 = (float)(int)(short)puVar11[1];
        fVar14 = (float)(int)(short)puVar11[2];
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar25;
          *(float *)(lVar9 + 4 + lVar2) = fVar27;
          *(float *)(lVar9 + 8 + lVar2) = fVar16 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar14 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar21 + fVar15 + param_2;
          *(float *)(lVar9 + 4 + lVar2) = fVar19 + fVar13 + param_3;
          *(float *)(lVar9 + 8 + lVar2) = fVar16 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar17 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar22;
          *(float *)(lVar9 + 4 + lVar2) = fVar24;
          *(float *)(lVar9 + 8 + lVar2) = fVar18 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar17 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar22;
          *(float *)(lVar9 + 4 + lVar2) = fVar24;
          *(float *)(lVar9 + 8 + lVar2) = fVar18 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar17 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar26 + fVar12 + param_2;
          *(float *)(lVar9 + 4 + lVar2) = fVar28 + fVar20 + param_3;
          *(float *)(lVar9 + 8 + lVar2) = fVar18 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar14 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        bVar3 = DAT_140c7a2ec;
        if (*(int *)(lVar10 + 0x1c) < *(int *)(lVar10 + 0x18)) {
          lVar2 = *(longlong *)(lVar10 + 0x28);
          lVar9 = (longlong)*(int *)(lVar10 + 0x1c) * 0x20;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          *(float *)(lVar9 + lVar2) = fVar25;
          *(float *)(lVar9 + 4 + lVar2) = fVar27;
          *(float *)(lVar9 + 8 + lVar2) = fVar16 * DAT_14087a238;
          *(float *)(lVar9 + 0xc + lVar2) = fVar14 * DAT_14087a23c;
          *(undefined8 *)(lVar9 + 0x10 + lVar2) = DAT_140eb2658;
          *(undefined4 *)(lVar9 + 0x18 + lVar2) = DAT_140eb2660;
          *(char *)(lVar9 + 0x1d + lVar2) = -(bVar3 != 0);
          *(undefined1 *)(lVar9 + 0x1c + lVar2) = 0xff;
          lVar10 = DAT_140eb2780;
        }
        fVar23 = fVar23 + (float)(int)(short)puVar11[7] * DAT_140c7a2e4;
LAB_140208cb7:
        fVar19 = local_res8;
        break;
      case 0xf:
        for (; (uVar1 = *param_5, 0x2f < uVar1 &&
               (((0x25 < (ushort)(uVar1 - 0x3a) ||
                 ((0x3e0000003fU >> ((ulonglong)(uVar1 - 0x3a) & 0x3f) & 1) == 0)) &&
                (3 < (ushort)(uVar1 - 0x7b))))); param_5 = param_5 + 1) {
        }
      }
      uVar1 = *param_5;
    } while (uVar1 != 0);
  }
  return;
}



/* 140208db0  FUN_140208db0  size=214 */

/* [analysis] engine; 214 bytes, 42 instrs, 1 branches; callers: 20, callees: 1 */

void FUN_140208db0(longlong param_1,float param_2,float param_3,char param_4)

{
  float fVar1;
  float fVar2;
  
  if (param_4 == '\0') {
    fVar1 = *(float *)(param_1 + 0x174);
    fVar2 = (float)FUN_1405eb2b0(param_1,param_2 / fVar1 + 0.5);
    *(float *)(param_1 + 0x4002d8) = fVar2 * fVar1;
    fVar2 = (float)FUN_1405eb2b0();
    *(float *)(param_1 + 0x4002dc) = fVar2 * fVar1;
    return;
  }
  *(float *)(param_1 + 0x4002d8) = param_2;
  *(float *)(param_1 + 0x4002dc) =
       param_3 - (float)*(int *)(param_1 + 0x1ac + (longlong)*(int *)(param_1 + 0x4002e0) * 4) *
                 *(float *)(param_1 + 0x400228);
  return;
}



/* 140208eb0  FUN_140208eb0  size=98 */

/* [analysis] engine; 98 bytes, 25 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140208eb0(undefined4 param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_18 [16];
  
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_140208f20(param_1,param_2,*param_3,local_res10,local_res18,local_18,local_res20);
  *param_3 = local_res10[0];
  *param_4 = local_res18[0];
  return;
}



/* 140208f20  FUN_140208f20  size=981 */

/* [analysis] engine; 981 bytes, 180 instrs, 28 branches; callers: 5, callees: 2 */

void FUN_140208f20(longlong param_1,ushort *param_2,float param_3,float *param_4,undefined4 *param_5
                  ,float *param_6,undefined4 *param_7)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar9 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar4 = 0;
  fVar10 = 0.0;
  uVar1 = *param_2;
  fVar12 = 0.0;
  puVar5 = param_2;
  if (uVar1 != 0) {
    do {
      fVar11 = fVar10;
      uVar8 = (undefined4)uVar9;
      puVar5 = puVar5 + 1;
      fVar10 = fVar11;
      uVar4 = (int)uVar6;
      uVar7 = uVar8;
      if (param_3 <= fVar11) break;
      uVar6 = uVar9 & 0xffffffff;
      uVar9 = (longlong)puVar5 - (longlong)param_2 >> 1;
      uVar7 = (undefined4)uVar9;
      switch(uVar1) {
      case 1:
        if (*(int *)(param_1 + 0x400230) < 2) {
          *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + 1;
        }
        break;
      case 2:
        if (0 < *(int *)(param_1 + 0x400230)) {
          *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + -1;
        }
        break;
      case 3:
        *(undefined4 *)(param_1 + 0x400234) = 0;
        *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
        *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4002e0) = 0;
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x19c);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        break;
      case 4:
        *(undefined4 *)(param_1 + 0x400234) = 1;
        *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
        *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4002e0) = 1;
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a0);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          *(undefined4 *)(param_1 + 0x4002e0) = 0;
        }
        break;
      case 5:
        *(undefined4 *)(param_1 + 0x400234) = 2;
        *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
        *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4002e0) = 2;
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a4);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          *(undefined4 *)(param_1 + 0x4002e0) = 1;
        }
        break;
      case 6:
        *(undefined4 *)(param_1 + 0x400234) = 3;
        *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
        *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x4002e0) = 3;
        *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a8);
        *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
        if (*(int *)(param_1 + 0x400230) != 1) {
          *(undefined4 *)(param_1 + 0x4002e0) = 2;
        }
        break;
      case 7:
        iVar2 = 0;
        do {
          if (*puVar5 == 0) break;
          iVar2 = iVar2 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar2 < 6);
        break;
      default:
        lVar3 = FUN_14020a8d0(param_1);
        fVar10 = fVar11 + (float)(int)*(short *)(lVar3 + 0xe) * *(float *)(param_1 + 0x400224);
        break;
      case 9:
        fVar12 = (float)FUN_1405e9fe0();
        fVar10 = fVar12 * *(float *)(param_1 + 0x400210) + *(float *)(param_1 + 0x400214);
        break;
      case 0xb:
        *(undefined1 *)(param_1 + 0x40022c) = 1;
        break;
      case 0xc:
        *(undefined1 *)(param_1 + 0x40022c) = 0;
        break;
      case 0xf:
        for (; (uVar1 = *puVar5, 0x2f < uVar1 &&
               (((0x25 < (ushort)(uVar1 - 0x3a) ||
                 ((0x3e0000003fU >> ((ulonglong)(uVar1 - 0x3a) & 0x3f) & 1) == 0)) &&
                (3 < (ushort)(uVar1 - 0x7b))))); puVar5 = puVar5 + 1) {
        }
      }
      uVar1 = *puVar5;
      fVar12 = fVar11;
      uVar4 = uVar8;
    } while (uVar1 != 0);
  }
  if (fVar10 < param_3) {
    uVar4 = uVar7;
    fVar12 = fVar10;
  }
  *param_4 = fVar12;
  *param_6 = fVar10;
  *param_5 = uVar4;
  *param_7 = uVar7;
  return;
}



/* 140209360  FUN_140209360  size=885 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 885 bytes, 160 instrs, 28 branches; callers: 6, callees: 2 */

void FUN_140209360(undefined8 param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  lVar5 = 0;
  uVar1 = *param_2;
  if (uVar1 != 0) {
    uVar6 = DAT_14087a234;
    iVar4 = DAT_140c7a2f0;
    puVar3 = param_2;
    do {
      puVar3 = puVar3 + 1;
      if (param_3 <= (int)lVar5) {
        return;
      }
      lVar5 = (longlong)puVar3 - (longlong)param_2 >> 1;
      switch(uVar1) {
      case 1:
        if (iVar4 < 2) {
          iVar4 = iVar4 + 1;
          DAT_140c7a2f0 = iVar4;
        }
        break;
      case 2:
        if (0 < iVar4) {
          iVar4 = iVar4 + -1;
          DAT_140c7a2f0 = iVar4;
        }
        break;
      case 3:
        DAT_140c7a2d8 = (float)DAT_14087a25c;
        DAT_140c7a2f4 = 0;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 0;
        DAT_140c7a2e4 = uVar6;
        DAT_140c7a2e8 = uVar6;
        break;
      case 4:
        DAT_140c7a2f4 = 1;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 1;
        DAT_140c7a2d8 = (float)DAT_14087a260;
        DAT_140c7a2e4 = uVar6;
        DAT_140c7a2e8 = uVar6;
        if (iVar4 != 1) {
          DAT_140c7a3a0 = 0;
        }
        break;
      case 5:
        DAT_140c7a2f4 = 2;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 2;
        DAT_140c7a2d8 = (float)DAT_14087a264;
        DAT_140c7a2e4 = uVar6;
        DAT_140c7a2e8 = uVar6;
        if (iVar4 != 1) {
          DAT_140c7a3a0 = 1;
        }
        break;
      case 6:
        DAT_140c7a2f4 = 3;
        _DAT_140c7a2f8 = 0xffffffffffffffff;
        _DAT_140c7a2dc = 0x3f800000;
        DAT_140c7a2e0 = 0x3f800000;
        DAT_140c7a3a0 = 3;
        DAT_140c7a2d8 = (float)DAT_14087a268;
        DAT_140c7a2e4 = uVar6;
        DAT_140c7a2e8 = uVar6;
        if (iVar4 != 1) {
          DAT_140c7a3a0 = 2;
        }
        break;
      case 7:
        iVar2 = 0;
        do {
          if (*puVar3 == 0) break;
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar2 < 6);
        break;
      default:
        FUN_14020a8d0(&DAT_14087a0c0);
        uVar6 = DAT_14087a234;
        iVar4 = DAT_140c7a2f0;
        break;
      case 9:
        FUN_1405e9fe0();
        break;
      case 0xb:
        DAT_140c7a2ec = 1;
        break;
      case 0xc:
        DAT_140c7a2ec = 0;
        break;
      case 0xf:
        for (; (uVar1 = *puVar3, 0x2f < uVar1 &&
               (((0x25 < (ushort)(uVar1 - 0x3a) ||
                 ((0x3e0000003fU >> ((ulonglong)(uVar1 - 0x3a) & 0x3f) & 1) == 0)) &&
                (3 < (ushort)(uVar1 - 0x7b))))); puVar3 = puVar3 + 1) {
        }
      }
      uVar1 = *puVar3;
    } while (uVar1 != 0);
  }
  return;
}



/* 140209770  FUN_140209770  size=1215 */

/* [analysis] engine; 1215 bytes, 229 instrs, 31 branches; callers: 9, callees: 2 */

void FUN_140209770(longlong param_1,ushort *param_2,float *param_3,float *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *param_3 = 0.0;
  fVar9 = 0.0;
  *param_4 = 0.0;
  iVar5 = 0;
  uVar1 = *param_2;
  fVar8 = 0.0;
  puVar4 = param_2;
  do {
    if (uVar1 == 0) {
      if (fVar8 <= *param_3) {
        fVar8 = *param_3;
      }
      *param_3 = fVar8;
      if ((1 < iVar5) && (param_2[(longlong)iVar5 + -2] != 10)) {
        *param_4 = fVar9 + *param_4;
      }
      return;
    }
    puVar4 = puVar4 + 1;
    iVar5 = (int)((longlong)puVar4 - (longlong)param_2 >> 1);
    switch(uVar1) {
    case 1:
      if (*(int *)(param_1 + 0x400230) < 2) {
        *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + 1;
      }
      break;
    case 2:
      if (0 < *(int *)(param_1 + 0x400230)) {
        *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + -1;
      }
      break;
    case 3:
      *(undefined4 *)(param_1 + 0x400234) = 0;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 0;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x19c);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      break;
    case 4:
      *(undefined4 *)(param_1 + 0x400234) = 1;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 1;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a0);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 0;
      }
      break;
    case 5:
      *(undefined4 *)(param_1 + 0x400234) = 2;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 2;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a4);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 1;
      }
      break;
    case 6:
      *(undefined4 *)(param_1 + 0x400234) = 3;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 3;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a8);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 2;
      }
      break;
    case 7:
      iVar2 = 0;
      do {
        if (*puVar4 == 0) break;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar2 < 6);
      break;
    case 9:
      fVar8 = (float)FUN_1405e9fe0();
      fVar8 = fVar8 * *(float *)(param_1 + 0x400210) + *(float *)(param_1 + 0x400214);
      break;
    case 10:
      if (fVar8 <= *param_3) {
        fVar8 = *param_3;
      }
      *param_3 = fVar8;
      fVar8 = 0.0;
      *param_4 = fVar9 + *param_4;
      fVar9 = 0.0;
    default:
      iVar2 = *(int *)(param_1 + 0x400234);
      if (*(int *)(param_1 + 0x400230) != 1) {
        iVar3 = *(int *)(param_1 + 0x400234) + -1;
        iVar2 = 0;
        if (0 < iVar3) {
          iVar2 = iVar3;
        }
      }
      *(int *)(param_1 + 0x4002e0) = iVar2;
      puVar6 = (ushort *)((longlong)CONCAT42(iVar2,uVar1) * 0x10 + 0x20c + param_1);
      if (*puVar6 == 0) {
        *puVar6 = uVar1;
        FUN_14020a970(param_1,puVar6,*(undefined4 *)(param_1 + 0x4002e0));
        iVar2 = *(int *)(param_1 + 0x4002e0);
        puVar6 = (ushort *)((longlong)iVar2 * 0x100000 + 0x40c + param_1);
      }
      fVar7 = (float)(int)(short)puVar6[6] * *(float *)(param_1 + 0x400228);
      if (*(int *)(param_1 + 0x400230) == 0) {
        fVar7 = fVar7 + (float)(*(int *)(param_1 + 0x1cc + (longlong)iVar2 * 4) -
                               *(int *)(param_1 + 0x1fc + (longlong)*(int *)(param_1 + 0x400234) * 4
                                       ));
      }
      fVar7 = (float)(int)(short)puVar6[4] * *(float *)(param_1 + 0x400228) + fVar7;
      if (fVar7 <= fVar9) {
        fVar7 = fVar9;
      }
      fVar9 = fVar7;
      fVar8 = fVar8 + (float)(int)(short)puVar6[7] * *(float *)(param_1 + 0x400224);
      break;
    case 0xb:
      *(undefined1 *)(param_1 + 0x40022c) = 1;
      break;
    case 0xc:
      *(undefined1 *)(param_1 + 0x40022c) = 0;
      break;
    case 0xf:
      for (; (uVar1 = *puVar4, 0x2f < uVar1 &&
             (((0x25 < (ushort)(uVar1 - 0x3a) ||
               ((0x3e0000003fU >> ((ulonglong)(uVar1 - 0x3a) & 0x3f) & 1) == 0)) &&
              (3 < (ushort)(uVar1 - 0x7b))))); puVar4 = puVar4 + 1) {
      }
    }
    uVar1 = *puVar4;
  } while( true );
}



/* 140209c80  FUN_140209c80  size=1153 */

/* [analysis] engine; 1153 bytes, 217 instrs, 30 branches; callers: 35, callees: 3 */

void FUN_140209c80(longlong param_1,ushort *param_2,float *param_3,float *param_4,byte param_5)

{
  ushort uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  float fVar6;
  float fVar7;
  
  *param_3 = 0.0;
  *param_4 = 0.0;
  uVar1 = *param_2;
  fVar7 = 0.0;
  do {
    if (uVar1 == 0) {
      if (fVar7 <= *param_3) {
        fVar7 = *param_3;
      }
      *param_3 = fVar7;
      return;
    }
    param_2 = param_2 + 1;
    switch(uVar1) {
    case 1:
      if (*(int *)(param_1 + 0x400230) < 2) {
        *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + 1;
      }
      break;
    case 2:
      if (0 < *(int *)(param_1 + 0x400230)) {
        *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + -1;
      }
      break;
    case 3:
      *(undefined4 *)(param_1 + 0x400234) = 0;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 0;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x19c);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      break;
    case 4:
      *(undefined4 *)(param_1 + 0x400234) = 1;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 1;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a0);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 0;
      }
      break;
    case 5:
      *(undefined4 *)(param_1 + 0x400234) = 2;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 2;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a4);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 1;
      }
      break;
    case 6:
      *(undefined4 *)(param_1 + 0x400234) = 3;
      *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x4002e0) = 3;
      *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a8);
      *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
      if (*(int *)(param_1 + 0x400230) != 1) {
        *(undefined4 *)(param_1 + 0x4002e0) = 2;
      }
      break;
    case 7:
      iVar3 = 0;
      do {
        if (*param_2 == 0) break;
        iVar3 = iVar3 + 1;
        param_2 = param_2 + 1;
      } while (iVar3 < 6);
      break;
    case 9:
      fVar7 = (float)FUN_1405e9fe0();
      fVar7 = fVar7 * *(float *)(param_1 + 0x400210) + *(float *)(param_1 + 0x400214);
      break;
    case 10:
      if ((param_5 & 1) != 0) {
        fVar6 = (float)FUN_14020a170(param_1,10);
        fVar7 = fVar7 + fVar6;
      }
      if (fVar7 <= *param_3) {
        fVar7 = *param_3;
      }
      *param_3 = fVar7;
      fVar7 = 0.0;
    default:
      iVar3 = *(int *)(param_1 + 0x400234);
      if (*(int *)(param_1 + 0x400230) != 1) {
        iVar4 = *(int *)(param_1 + 0x400234) + -1;
        iVar3 = 0;
        if (0 < iVar4) {
          iVar3 = iVar4;
        }
      }
      *(int *)(param_1 + 0x4002e0) = iVar3;
      puVar5 = (ushort *)((longlong)CONCAT42(iVar3,uVar1) * 0x10 + 0x20c + param_1);
      if (*puVar5 == 0) {
        *puVar5 = uVar1;
        FUN_14020a970(param_1,puVar5,*(undefined4 *)(param_1 + 0x4002e0));
        iVar3 = *(int *)(param_1 + 0x4002e0);
        puVar5 = (ushort *)((longlong)iVar3 * 0x100000 + 0x40c + param_1);
      }
      fVar6 = (float)(int)(short)puVar5[6] * *(float *)(param_1 + 0x400228);
      if (*(int *)(param_1 + 0x400230) == 0) {
        fVar6 = fVar6 + (float)(*(int *)(param_1 + 0x1cc + (longlong)iVar3 * 4) -
                               *(int *)(param_1 + 0x1fc + (longlong)*(int *)(param_1 + 0x400234) * 4
                                       ));
      }
      fVar6 = (float)(int)(short)puVar5[4] * *(float *)(param_1 + 0x400228) + fVar6;
      if (fVar6 <= *param_4) {
        fVar6 = *param_4;
      }
      fVar2 = *(float *)(param_1 + 0x400218);
      if (*(float *)(param_1 + 0x400218) <= fVar6) {
        fVar2 = fVar6;
      }
      *param_4 = fVar2;
      fVar7 = fVar7 + (float)(int)(short)puVar5[7] * *(float *)(param_1 + 0x400224);
      break;
    case 0xb:
      *(undefined1 *)(param_1 + 0x40022c) = 1;
      break;
    case 0xc:
      *(undefined1 *)(param_1 + 0x40022c) = 0;
      break;
    case 0xf:
      for (; (uVar1 = *param_2, 0x2f < uVar1 &&
             (((0x25 < (ushort)(uVar1 - 0x3a) ||
               ((0x3e0000003fU >> ((ulonglong)(uVar1 - 0x3a) & 0x3f) & 1) == 0)) &&
              (3 < (ushort)(uVar1 - 0x7b))))); param_2 = param_2 + 1) {
      }
    }
    uVar1 = *param_2;
  } while( true );
}



/* 14020a170  FUN_14020a170  size=629 */

/* [analysis] engine; 629 bytes, 115 instrs, 7 branches; callers: 10, callees: 1 */

float FUN_14020a170(longlong param_1,undefined2 param_2)

{
  longlong lVar1;
  
  switch(param_2) {
  case 1:
    if (*(int *)(param_1 + 0x400230) < 2) {
      *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + 1;
      return 0.0;
    }
    break;
  case 2:
    if (0 < *(int *)(param_1 + 0x400230)) {
      *(int *)(param_1 + 0x400230) = *(int *)(param_1 + 0x400230) + -1;
      return 0.0;
    }
    break;
  case 3:
    *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x400234) = 0;
    *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4002e0) = 0;
    *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x19c);
    *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x400234) = 1;
    *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4002e0) = 1;
    *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
    if (*(int *)(param_1 + 0x400230) != 1) {
      *(undefined4 *)(param_1 + 0x4002e0) = 0;
      return 0.0;
    }
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x400234) = 2;
    *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4002e0) = 2;
    *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a4);
    *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
    if (*(int *)(param_1 + 0x400230) != 1) {
      *(undefined4 *)(param_1 + 0x4002e0) = 1;
      return 0.0;
    }
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x400234) = 3;
    *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4002e0) = 3;
    *(float *)(param_1 + 0x400218) = (float)*(int *)(param_1 + 0x1a8);
    *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
    if (*(int *)(param_1 + 0x400230) != 1) {
      *(undefined4 *)(param_1 + 0x4002e0) = 2;
      return 0.0;
    }
    break;
  case 7:
  case 8:
  case 0xb:
  case 0xc:
  case 0xf:
    break;
  case 9:
    return *(float *)(param_1 + 0x400224) * 8.0;
  default:
    lVar1 = FUN_14020a8d0(param_1);
    return (float)(int)*(short *)(lVar1 + 0xe) * *(float *)(param_1 + 0x400224);
  }
  return 0.0;
}



/* 14020a430  FUN_14020a430  size=106 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 106 bytes, 20 instrs, 1 branches; callers: 0, callees: 2 */

float FUN_14020a430(undefined8 param_1,short param_2,float param_3)

{
  float fVar1;
  
  if (param_2 == 9) {
    fVar1 = (float)FUN_1405e9fe0(((param_3 + 1.0) - _DAT_140c7a2d4) / DAT_140c7a2d0);
    return (fVar1 * DAT_140c7a2d0 + _DAT_140c7a2d4) - param_3;
  }
  fVar1 = (float)FUN_14020a170(&DAT_14087a0c0);
  return fVar1;
}



/* 14020a4a0  FUN_14020a4a0  size=88 */

/* [analysis] engine; 88 bytes, 20 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14020a4a0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x400210);
  fVar2 = *(float *)(param_1 + 0x400214);
  fVar3 = (float)FUN_1405e9fe0(((*param_2 + 1.0) - fVar2) / fVar1);
  *param_2 = fVar3 * fVar1 + fVar2;
  return;
}



/* 14020a510  FUN_14020a510  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14020a510(longlong param_1,int param_2)

{
  *(float *)(param_1 + 0x4002dc) =
       (float)param_2 * *(float *)(param_1 + 0x400218) + *(float *)(param_1 + 0x4002dc);
  return;
}



/* 14020a540  FUN_14020a540  size=337 */

/* [analysis] engine; 337 bytes, 68 instrs, 6 branches; callers: 3, callees: 1 */

void FUN_14020a540(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  piVar2 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x288);
  }
  iVar5 = *piVar2;
  if (iVar5 == 1) {
    fVar7 = DAT_141a0b8e4 * DAT_14075f6fc;
  }
  else {
    fVar7 = DAT_14075f6f8;
  }
  piVar2 = (int *)(param_1 + 0x1cc);
  uVar4 = 0;
  lVar3 = 0;
  fVar7 = (float)*(int *)(param_1 + 0x1d0) * fVar7;
  do {
    if (fVar7 < (float)*piVar2) break;
    uVar4 = (ulonglong)((int)uVar4 + 1);
    lVar3 = lVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (lVar3 < 4);
  iVar1 = (int)uVar4 + -1;
  if (param_3 < iVar1) {
    param_3 = iVar1;
  }
  FUN_14020a6a0(param_1,CONCAT71((int7)(uVar4 >> 8),1),param_3);
  fVar7 = fVar7 / (float)*(int *)(param_1 + 0x1cc + (longlong)*(int *)(param_1 + 0x400234) * 4);
  fVar8 = fVar7 * *(float *)(param_1 + 0x40021c);
  fVar6 = fVar7 * *(float *)(param_1 + 0x400220);
  *(float *)(param_1 + 0x40021c) = fVar8;
  *(float *)(param_1 + 0x400224) = *(float *)(param_1 + 0x174) * fVar8;
  *(float *)(param_1 + 0x400220) = fVar6;
  *(float *)(param_1 + 0x400218) = fVar7 * *(float *)(param_1 + 0x400218);
  *(float *)(param_1 + 0x400228) = *(float *)(param_1 + 0x174) * fVar6;
  *(float *)(param_1 + 0x400210) = fVar7 * *(float *)(param_1 + 0x400210);
  if (iVar5 == 1) {
    *(float *)(param_1 + 0x40021c) = (float)(DAT_141a0b910 * 2.0 * (double)fVar8);
  }
  return;
}



/* 14020a6a0  FUN_14020a6a0  size=141 */

/* [analysis] engine; 141 bytes, 23 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_14020a6a0(longlong param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  *(undefined4 *)(param_1 + 0x400230) = 1;
  *(undefined1 *)(param_1 + 0x40022c) = param_2;
  if ((int)param_3 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulonglong)param_3;
    if (3 < (int)param_3) {
      uVar2 = 3;
    }
  }
  *(int *)(param_1 + 0x400234) = (int)uVar2;
  *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 0x19c + uVar2 * 4);
  *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
  *(int *)(param_1 + 0x4002e0) = (int)uVar2;
  *(undefined4 *)(param_1 + 0x400210) = *(undefined4 *)(param_1 + 0x40020c);
  *(float *)(param_1 + 0x400218) = (float)iVar1;
  *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
  return;
}



/* 14020a740  FUN_14020a740  size=136 */

/* [analysis] engine; 136 bytes, 27 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_14020a740(longlong param_1,uint param_2)

{
  int iVar1;
  
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  else if (3 < (int)param_2) {
    param_2 = 3;
  }
  *(uint *)(param_1 + 0x400234) = param_2;
  *(undefined8 *)(param_1 + 0x400238) = 0xffffffffffffffff;
  iVar1 = *(int *)(param_1 + 0x19c + (ulonglong)param_2 * 4);
  *(undefined4 *)(param_1 + 0x40021c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x400220) = 0x3f800000;
  *(uint *)(param_1 + 0x4002e0) = param_2;
  *(float *)(param_1 + 0x400218) = (float)iVar1;
  *(undefined4 *)(param_1 + 0x400224) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(param_1 + 0x400228) = *(undefined4 *)(param_1 + 0x174);
  if (*(int *)(param_1 + 0x400230) != 1) {
    iVar1 = param_2 - 1;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x4002e0) = iVar1;
  }
  return;
}



/* 14020a880  FUN_14020a880  size=62 */

/* [analysis] engine; 62 bytes, 12 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14020a880(longlong param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x4002d4);
  *(float *)(param_1 + 0x4002c4) = fVar1 * param_2;
  *(float *)(param_1 + 0x4002c8) = fVar1 * param_3;
  *(float *)(param_1 + 0x4002cc) = fVar1 * param_4;
  *(float *)(param_1 + 0x4002d0) = fVar1;
  return;
}



/* 14020a8d0  FUN_14020a8d0  size=119 */

/* [analysis] engine; 119 bytes, 32 instrs, 2 branches; callers: 3, callees: 1 */

short * FUN_14020a8d0(longlong param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x400234);
  if (*(int *)(param_1 + 0x400230) != 1) {
    iVar1 = *(int *)(param_1 + 0x400234) + -1;
    iVar3 = 0;
    if (0 < iVar1) {
      iVar3 = iVar1;
    }
  }
  *(int *)(param_1 + 0x4002e0) = iVar3;
  psVar2 = (short *)((longlong)CONCAT42(iVar3,param_2) * 0x10 + 0x20c + param_1);
  if (*psVar2 == 0) {
    *psVar2 = param_2;
    FUN_14020a970(param_1,psVar2,*(undefined4 *)(param_1 + 0x4002e0));
    psVar2 = (short *)((longlong)*(int *)(param_1 + 0x4002e0) * 0x100000 + 0x40c + param_1);
  }
  return psVar2;
}



/* 14020a970  FUN_14020a970  size=670 */

/* [analysis] engine; 670 bytes, 186 instrs, 25 branches; text: "seFont::AddGlyph(): Glyph '%C' (%d,
   0x%x) is not present in fonts " "seFont::AddGlyph(): Failed to set glyph '%C' (%d, 0x%x), size
   %i: %s " "seFont::AddGlyph(): Failed to load glyph '%C' (%d, 0x%x): %s " "seFont::AddGlyph():
   Failed to insert '%C' (%d, 0x%x), size %i "; callers: 6, callees: 7 */

ulonglong FUN_14020a970(char *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  ulonglong in_RAX;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  if (*param_1 == '\0') {
    return in_RAX & 0xffffffffffffff00;
  }
  if ((1 < param_3) || (lVar8 = *(longlong *)(param_1 + 0x400250), lVar8 == 0)) {
    lVar8 = *(longlong *)(param_1 + 0x400248);
  }
  iVar5 = FUN_1400cd090(lVar8,*param_2);
  if (iVar5 == 0) {
    if ((param_3 < 2) && (*(longlong *)(param_1 + 0x400260) != 0)) {
      lVar8 = *(longlong *)(param_1 + 0x400260);
    }
    else if (*(longlong *)(param_1 + 0x400258) != 0) {
      lVar8 = *(longlong *)(param_1 + 0x400258);
    }
    iVar5 = FUN_1400cd090(lVar8,*param_2);
    if (iVar5 == 0) {
      if ((param_3 < 2) && (*(longlong *)(param_1 + 0x400270) != 0)) {
        lVar8 = *(longlong *)(param_1 + 0x400270);
      }
      else if (*(longlong *)(param_1 + 0x400268) != 0) {
        lVar8 = *(longlong *)(param_1 + 0x400268);
      }
      iVar5 = FUN_1400cd090(lVar8,*param_2);
      if (iVar5 == 0) {
        uVar1 = *param_2;
        uVar6 = FUN_14029dca0("seFont::AddGlyph(): Glyph \'%C\' (%d, 0x%x) is not present in fonts\n"
                              ,uVar1,uVar1,uVar1);
        *param_2 = 0xfffd;
        return uVar6 & 0xffffffffffffff00;
      }
    }
  }
  if (param_3 < 2) {
    *(undefined4 *)(lVar8 + 0xc) = 2;
  }
  uVar2 = *(undefined4 *)(param_1 + (longlong)param_3 * 4 + 0x1cc);
  iVar5 = FUN_1400d0d40(lVar8,0,uVar2);
  if (iVar5 != 0) {
    uVar7 = FUN_1400cc900(iVar5);
    uVar1 = *param_2;
    uVar6 = FUN_14029dca0("seFont::AddGlyph(): Failed to set glyph \'%C\' (%d, 0x%x), size %i: %s\n"
                          ,uVar1,uVar1,uVar1,uVar2,uVar7);
    *param_2 = 0xfffd;
    return uVar6 & 0xffffffffffffff00;
  }
  iVar5 = FUN_1400cdd20(lVar8,*param_2,0x24);
  if (iVar5 != 0) {
    uVar7 = FUN_1400cc900(iVar5);
    uVar1 = *param_2;
    uVar6 = FUN_14029dca0("seFont::AddGlyph(): Failed to load glyph \'%C\' (%d, 0x%x): %s\n",uVar1,
                          uVar1,uVar1,uVar2,uVar7);
    *param_2 = 0xfffd;
    return uVar6 & 0xffffffffffffff00;
  }
  iVar5 = 0;
  bVar4 = 0;
  param_2[3] = *(undefined2 *)(*(longlong *)(lVar8 + 0x78) + 0x6c);
  param_2[4] = *(undefined2 *)(*(longlong *)(lVar8 + 0x78) + 0x68);
  param_2[5] = (short)(*(int *)(*(longlong *)(lVar8 + 0x78) + 0x38) >> 6);
  param_2[6] = (short)uVar2 - *(short *)(*(longlong *)(lVar8 + 0x78) + 0x94);
  param_2[7] = (short)(*(int *)(*(longlong *)(lVar8 + 0x78) + 0x58) >> 6);
  lVar3 = *(longlong *)(lVar8 + 0x78);
  if (0 < *(int *)(param_1 + 0x400278)) {
    do {
      if (bVar4 != 0) break;
      bVar4 = FUN_14020ad50(param_1,param_2,lVar3 + 0x68,iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x400278));
  }
  if (bVar4 == 0) {
    FUN_14020bde0(param_1);
    bVar4 = FUN_14020ad50(param_1,param_2,*(longlong *)(lVar8 + 0x78) + 0x68,
                          *(int *)(param_1 + 0x400278) + -1);
    if (bVar4 == 0) {
      uVar1 = *param_2;
      FUN_14029dca0("seFont::AddGlyph(): Failed to insert \'%C\' (%d, 0x%x), size %i\n",uVar1,uVar1,
                    uVar1,uVar2);
      *param_2 = 0xfffd;
      *(int *)(param_1 + 0x4002bc) = *(int *)(param_1 + 0x4002bc) + 1;
      goto LAB_14020abf3;
    }
  }
  *(int *)(param_1 + 0x4002bc) = *(int *)(param_1 + 0x4002bc) + 1;
  if ((0 < (short)param_2[3]) && (0 < (short)param_2[4])) {
    param_1[0x4002c0] = '\x01';
  }
LAB_14020abf3:
  return (ulonglong)bVar4;
}



/* 14020ac20  FUN_14020ac20  size=290 */

/* [analysis] engine; 290 bytes, 78 instrs, 12 branches; callers: 0, callees: 1 */

void FUN_14020ac20(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  
  bVar2 = false;
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x400278)) {
    puVar10 = (undefined8 *)(param_1 + 0x400280);
    do {
      if (bVar2) {
        return;
      }
      if ((*(short *)(param_2 + 6) == 0) || (*(short *)(param_2 + 8) == 0)) {
LAB_14020ad0e:
        bVar2 = true;
      }
      else {
        lVar4 = FUN_14020cc50(*puVar10,param_2);
        bVar2 = false;
        if (lVar4 != 0) {
          lVar1 = *(longlong *)(param_1 + 0x168);
          if (lVar1 != 0) {
            iVar3 = 0;
            if (0 < *(short *)(param_2 + 8)) {
              uVar7 = (uint)*(ushort *)(param_2 + 6);
              do {
                iVar8 = 0;
                if (0 < (short)uVar7) {
                  do {
                    iVar5 = iVar3 * *(int *)(param_3 + 8) + iVar8;
                    iVar6 = (*(int *)(lVar4 + 0x14) + DAT_14087a248 + iVar3) *
                            *(int *)(param_1 + 0xd4) + DAT_14087a248 + iVar8;
                    iVar8 = iVar8 + 1;
                    *(undefined1 *)((ulonglong)(uint)(iVar6 + *(int *)(lVar4 + 0x10)) + lVar1) =
                         *(undefined1 *)((longlong)iVar5 + *(longlong *)(param_3 + 0x10));
                    uVar7 = (uint)*(short *)(param_2 + 6);
                  } while (iVar8 < (int)uVar7);
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(short *)(param_2 + 8));
            }
            goto LAB_14020ad0e;
          }
          bVar2 = false;
        }
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x400278));
  }
  return;
}



/* 14020ad50  FUN_14020ad50  size=238 */

/* [analysis] engine; 238 bytes, 63 instrs, 9 branches; callers: 2, callees: 1 */

undefined8 FUN_14020ad50(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(short *)(param_2 + 6) != 0) && (*(short *)(param_2 + 8) != 0)) {
    lVar3 = FUN_14020cc50(*(undefined8 *)(param_1 + 0x400280 + (longlong)param_4 * 8));
    if ((lVar3 == 0) || (lVar1 = *(longlong *)(param_1 + 0x168), lVar1 == 0)) {
      return 0;
    }
    iVar4 = 0;
    if (0 < *(short *)(param_2 + 8)) {
      uVar6 = (uint)*(ushort *)(param_2 + 6);
      do {
        iVar7 = 0;
        if (0 < (short)uVar6) {
          do {
            iVar2 = iVar4 * *(int *)(param_3 + 8) + iVar7;
            iVar5 = (*(int *)(lVar3 + 0x14) + DAT_14087a248 + iVar4) * *(int *)(param_1 + 0xd4) +
                    DAT_14087a248 + iVar7;
            iVar7 = iVar7 + 1;
            *(undefined1 *)((ulonglong)(uint)(iVar5 + *(int *)(lVar3 + 0x10)) + lVar1) =
                 *(undefined1 *)((longlong)iVar2 + *(longlong *)(param_3 + 0x10));
            uVar6 = (uint)*(short *)(param_2 + 6);
          } while (iVar7 < (int)uVar6);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(short *)(param_2 + 8));
    }
  }
  return 1;
}



/* 14020ae50  FUN_14020ae50  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 0 branches; text: "Unique glyphs in texture: %i ";
   callers: 0, callees: 2 */

void FUN_14020ae50(undefined8 param_1,undefined8 param_2)

{
  FUN_14029d890("Unique glyphs in texture: %i\n",DAT_140c7a37c);
  FUN_1402e5010(&DAT_14087a188,param_2);
  return;
}



/* 14020ae90  FUN_14020ae90  size=157 */

/* [analysis] opengl-renderer; 157 bytes, 29 instrs, 2 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 1 */

void FUN_14020ae90(void)

{
  if (DAT_140c7a380 == '\0') {
    return;
  }
  DAT_140c7a380 = 0;
  DAT_14087a238 = 1.0 / (float)DAT_14087a194;
  DAT_14087a23c = 1.0 / (float)DAT_14087a198;
  if (DAT_14087a18c != 0) {
    glDeleteTextures(1,&DAT_14087a18c);
    DAT_14087a18c = 0;
    DAT_14087a1b7 = 0;
  }
  FUN_1402e6ef0(&DAT_14087a188,8);
  return;
}



/* 14020af80  FUN_14020af80  size=2664 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2664 bytes, 509 instrs, 26 branches; api: FUN_14014aa00; callers: 1, callees:
   5 */

void FUN_14020af80(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ushort *puVar6;
  short *psVar7;
  int iVar8;
  longlong lVar9;
  short *psVar10;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar5 = 0x14087a2d8;
  do {
    lVar4 = 0xffff;
    lVar9 = lVar5;
    do {
      *(undefined8 *)(lVar9 + -0xc) = 0;
      *(undefined8 *)(lVar9 + -4) = 0;
      lVar9 = lVar9 + 0x10;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    lVar5 = lVar5 + 0x100000;
  } while (lVar5 < 0x140c7a2d8);
  _DAT_14097a4cc = 0x20;
  _DAT_14097a4dc = 0x21;
  _DAT_14097a4ec = 0x22;
  _DAT_14097a4fc = 0x23;
  _DAT_14097a50c = 0x24;
  _DAT_14097a51c = 0x25;
  _DAT_14097a52c = 0x26;
  _DAT_14097a53c = 0x27;
  _DAT_14097a54c = 0x28;
  _DAT_14097a55c = 0x29;
  _DAT_14097a56c = 0x2a;
  _DAT_14097a57c = 0x2b;
  _DAT_14097a58c = 0x2c;
  _DAT_14097a59c = 0x2d;
  _DAT_14097a5ac = 0x2e;
  _DAT_14097a5bc = 0x2f;
  _DAT_14097a5cc = 0x30;
  _DAT_14097a5dc = 0x31;
  _DAT_14097a5ec = 0x32;
  _DAT_14097a5fc = 0x33;
  _DAT_14097a60c = 0x34;
  _DAT_14097a61c = 0x35;
  _DAT_14097a62c = 0x36;
  _DAT_14097a63c = 0x37;
  _DAT_14097a64c = 0x38;
  _DAT_14097a65c = 0x39;
  _DAT_14097a66c = 0x3a;
  _DAT_14097a67c = 0x3b;
  _DAT_14097a68c = 0x3c;
  _DAT_14097a69c = 0x3d;
  _DAT_14097a6ac = 0x3e;
  _DAT_14097a6bc = 0x3f;
  _DAT_14097a6cc = 0x40;
  _DAT_14097a6dc = 0x41;
  _DAT_14097a6ec = 0x42;
  _DAT_14097a6fc = 0x43;
  _DAT_14097a70c = 0x44;
  _DAT_14097a71c = 0x45;
  _DAT_14097a72c = 0x46;
  _DAT_14097a73c = 0x47;
  _DAT_14097a74c = 0x48;
  _DAT_14097a75c = 0x49;
  _DAT_14097a76c = 0x4a;
  _DAT_14097a77c = 0x4b;
  _DAT_14097a78c = 0x4c;
  _DAT_14097a79c = 0x4d;
  _DAT_14097a7ac = 0x4e;
  _DAT_14097a7bc = 0x4f;
  _DAT_14097a7cc = 0x50;
  _DAT_14097a7dc = 0x51;
  _DAT_14097a7ec = 0x52;
  _DAT_14097a7fc = 0x53;
  _DAT_14097a80c = 0x54;
  _DAT_14097a81c = 0x55;
  _DAT_14097a82c = 0x56;
  _DAT_14097a83c = 0x57;
  _DAT_14097a84c = 0x58;
  _DAT_14097a85c = 0x59;
  _DAT_14097a86c = 0x5a;
  _DAT_14097a87c = 0x5b;
  _DAT_14097a88c = 0x5c;
  _DAT_14097a89c = 0x5d;
  _DAT_14097a8ac = 0x5e;
  _DAT_14097a8bc = 0x5f;
  _DAT_14097a8cc = 0x60;
  _DAT_14097a8dc = 0x61;
  _DAT_14097a8ec = 0x62;
  _DAT_14097a8fc = 99;
  _DAT_14097a90c = 100;
  _DAT_14097a91c = 0x65;
  _DAT_14097a92c = 0x66;
  _DAT_14097a93c = 0x67;
  _DAT_14097a94c = 0x68;
  _DAT_14097a95c = 0x69;
  _DAT_14097a96c = 0x6a;
  _DAT_14097a97c = 0x6b;
  _DAT_14097a98c = 0x6c;
  _DAT_14097a99c = 0x6d;
  _DAT_14097a9ac = 0x6e;
  _DAT_14097a9bc = 0x6f;
  _DAT_14097a9cc = 0x70;
  _DAT_14097a9dc = 0x71;
  _DAT_14097a9ec = 0x72;
  _DAT_14097a9fc = 0x73;
  _DAT_14097aa0c = 0x74;
  _DAT_14097aa1c = 0x75;
  _DAT_14097aa2c = 0x76;
  _DAT_14097aa3c = 0x77;
  _DAT_14097aa4c = 0x78;
  _DAT_14097aa5c = 0x79;
  _DAT_14097aa6c = 0x7a;
  _DAT_14097aa7c = 0x7b;
  _DAT_14097aa8c = 0x7c;
  _DAT_14097aa9c = 0x7d;
  _DAT_14097aaac = 0x7e;
  _DAT_14097dddc = 0x3b1;
  _DAT_14097ddec = 0x3b2;
  _DAT_14097ddfc = 0x3b3;
  _DAT_14097de0c = 0x3b4;
  _DAT_14097de1c = 0x3b5;
  _DAT_14097de2c = 0x3b6;
  _DAT_14097de3c = 0x3b7;
  _DAT_14097de4c = 0x3b8;
  _DAT_14097de5c = 0x3b9;
  _DAT_14097de6c = 0x3ba;
  _DAT_14097de7c = 0x3bb;
  _DAT_14097de8c = 0x3bc;
  _DAT_14097de9c = 0x3bd;
  _DAT_14097deac = 0x3be;
  _DAT_14097debc = 0x3bf;
  _DAT_14097decc = 0x3c0;
  _DAT_14097dedc = 0x3c1;
  _DAT_14097defc = 0x3c3;
  _DAT_14097df0c = 0x3c4;
  _DAT_14097df1c = 0x3c5;
  _DAT_14097df2c = 0x3c6;
  _DAT_14097df3c = 0x3c7;
  _DAT_14097df4c = 0x3c8;
  _DAT_14097df5c = 0x3c9;
  _DAT_14097dc0c = 0x394;
  _DAT_14097dd5c = 0x3a9;
  _DAT_1409a42cc = 0x2a00;
  _DAT_1409a06bc = 0x263f;
  _DAT_1409a06cc = 0x2640;
  _DAT_1409a06dc = 0x2641;
  _DAT_1409a42dc = 0x2a01;
  _DAT_1409a06ec = 0x2642;
  _DAT_1409a06fc = 0x2643;
  _DAT_1409a070c = 0x2644;
  _DAT_1409a071c = 0x2645;
  _DAT_1409a072c = 0x2646;
  _DAT_1409a073c = 0x2647;
  _DAT_1409a06ac = 0x263e;
  _DAT_14097addc = 0xb1;
  _DAT_14097ae3c = 0xb7;
  _DAT_14099c4ac = 0x221e;
  _DAT_14099fdec = 0x25b2;
  _DAT_14099fe8c = 0x25bc;
  _DAT_14099fecc = 0x25c0;
  _DAT_14099fe2c = 0x25b6;
  _DAT_14097adcc = 0xb0;
  _DAT_14099a5ec = 0x2032;
  _DAT_140a7a29c = 0xfffd;
  puVar6 = (ushort *)&DAT_1407efeb4;
  if (0xf < DAT_1407efecc) {
    puVar6 = DAT_1407efeb4;
  }
  if (DAT_1407efec4 == 3) {
    iVar3 = *puVar6 - 0x6e65;
    if (iVar3 == 0) {
      iVar3 = (byte)puVar6[1] - 0x67;
    }
    if (iVar3 == 0) goto LAB_14020b945;
  }
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 7;
  local_78 = (undefined8 ****)0x0;
  iVar3 = 0;
  if (0 < DAT_1407efea0) {
    lVar5 = 0;
    do {
      uVar1 = uStack_60;
      local_50 = (undefined8 ****)0x0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (*(short *)(*(longlong *)(lVar5 + DAT_1407f044c) + lVar9 * 2) != 0);
      FUN_14001f2d0(&local_50);
      if (7 < uVar1) {
        if (0xfff < uVar1 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))
          goto LAB_14020b9c0;
        }
        thunk_FUN_14014aa00();
      }
      local_78 = local_50;
      uStack_70 = uStack_48;
      local_68 = local_40;
      uStack_60 = uStack_38;
      iVar8 = 0;
      if (local_40 != 0) {
        lVar9 = 0;
        do {
          ppppuVar2 = &local_78;
          if (7 < uStack_38) {
            ppppuVar2 = local_50;
          }
          *(ushort *)(&DAT_14097a2cc + (ulonglong)*(ushort *)(lVar9 + (longlong)ppppuVar2) * 2) =
               *(ushort *)(lVar9 + (longlong)ppppuVar2);
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 2;
        } while ((ulonglong)(longlong)iVar8 < local_40);
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar3 < DAT_1407efea0);
  }
  iVar3 = 0;
  if (0 < DAT_1407efea8) {
    lVar5 = 0;
    do {
      uVar1 = uStack_60;
      FUN_14001a040(&local_50,
                    DAT_1407f03cc + 0x20 + (longlong)*(int *)(lVar5 + DAT_1407f03e4) * 0x40);
      if (7 < uVar1) {
        if (0xfff < uVar1 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
LAB_14020b9c0:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_78 = local_50;
      uStack_70 = uStack_48;
      local_68 = local_40;
      uStack_60 = uStack_38;
      iVar8 = 0;
      if (local_40 != 0) {
        lVar9 = 0;
        do {
          ppppuVar2 = &local_78;
          if (7 < uStack_38) {
            ppppuVar2 = local_50;
          }
          *(ushort *)(&DAT_14097a2cc + (ulonglong)*(ushort *)(lVar9 + (longlong)ppppuVar2) * 2) =
               *(ushort *)(lVar9 + (longlong)ppppuVar2);
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 2;
        } while ((ulonglong)(longlong)iVar8 < local_40);
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 4;
    } while (iVar3 < DAT_1407efea8);
  }
  if (7 < uStack_60) {
    if (0xfff < uStack_60 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
LAB_14020b945:
  DAT_140c7a37c = 0;
  iVar3 = 3;
  psVar10 = &DAT_140b7a2cc;
  do {
    lVar5 = 0xffff;
    psVar7 = psVar10;
    do {
      if (*psVar7 != 0) {
        FUN_14020a970(&DAT_14087a0c0,psVar7,iVar3);
      }
      psVar7 = psVar7 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    psVar10 = psVar10 + -0x80000;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}



/* 14020b9f0  FUN_14020b9f0  size=992 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 992 bytes, 214 instrs, 22 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), glDeleteTextures (OPENGL32.DLL); callers: 1,
   callees: 3 */

void FUN_14020b9f0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x400280);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x400280) = 0;
  plVar1 = *(longlong **)(param_1 + 0x400288);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x400288) = 0;
  plVar1 = *(longlong **)(param_1 + 0x400290);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x400290) = 0;
  plVar1 = *(longlong **)(param_1 + 0x400298);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x400298) = 0;
  plVar1 = *(longlong **)(param_1 + 0x4002a0);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x4002a0) = 0;
  plVar1 = *(longlong **)(param_1 + 0x4002a8);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x4002a8) = 0;
  plVar1 = *(longlong **)(param_1 + 0x4002b0);
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      FUN_1400332f0();
    }
    if (plVar1[1] != 0) {
      FUN_1400332f0();
    }
    plVar1[1] = 0;
    *plVar1 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    plVar1[5] = (longlong)DAT_1407fbeb8;
    _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
    _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
    DAT_1407fbeb8 = plVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  }
  *(undefined8 *)(param_1 + 0x4002b0) = 0;
  if (*(int *)(param_1 + 0xcc) != 0) {
    glDeleteTextures(1,param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined1 *)(param_1 + 0xf7) = 0;
  }
  FUN_1402e58f0(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  FUN_1402e4210(param_1 + 200);
  return;
}



/* 14020bde0  FUN_14020bde0  size=848 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 848 bytes, 205 instrs, 23 branches; text: "seTextureCache::CopySubTexture():
   Texture layer number is out of range..." "seTextureCache::CopySubTexture(): Source and
   destination textures are ..." "seTextureCache::CopySubTexture(): Source texture has no pixel data
   " "seTextureCache::CopySubTexture(): Destination texture has no pixel dat..."
   "seTextureCache::CopySubTexture(): Texture coordinates are out of range..."; callers: 1, callees:
   13 */

undefined8 FUN_14020bde0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  int iVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  int *piVar20;
  undefined1 auStack_128 [32];
  undefined8 *local_108;
  longlong local_100;
  longlong local_f8;
  int local_e8 [3];
  uint local_dc;
  uint local_d8;
  int local_d4;
  longlong local_d0;
  byte local_ba;
  undefined1 local_b9;
  longlong local_b8;
  undefined1 local_a8 [72];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_128;
  if (*(int *)(param_1 + 0x400278) == 7) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xd4);
  uVar2 = *(uint *)(param_1 + 0xd8);
  uVar17 = uVar2;
  if ((int)uVar2 < (int)uVar1) {
    uVar17 = *(int *)(param_1 + 0x4002b8) + uVar2;
  }
  uVar19 = *(int *)(param_1 + 0x4002b8) + uVar1;
  if ((int)uVar2 < (int)uVar1) {
    uVar19 = uVar1;
  }
  local_f8 = param_1;
  local_108 = (undefined8 *)FUN_140033380();
  if (local_108 == (undefined8 *)0x0) {
    puVar13 = (undefined8 *)0x0;
  }
  else {
    local_108[1] = 0;
    *local_108 = 0;
    local_108[3] = 0;
    local_108[2] = 0;
    *(undefined4 *)(local_108 + 4) = 0;
    puVar13 = local_108;
  }
  *(undefined8 **)(param_1 + 0x400280 + (longlong)*(int *)(param_1 + 0x400278) * 8) = puVar13;
  lVar15 = *(longlong *)(param_1 + 0x400280 + (longlong)*(int *)(param_1 + 0x400278) * 8);
  if ((int)uVar2 < (int)uVar1) {
    uVar3 = *(undefined4 *)(param_1 + 0x4002b8);
    uVar12 = *(undefined4 *)(param_1 + 0xd4);
    uVar4 = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(lVar15 + 0x10) = 0;
    *(undefined4 *)(lVar15 + 0x14) = uVar4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0xd8);
    uVar12 = *(undefined4 *)(param_1 + 0x4002b8);
    *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(lVar15 + 0x14) = 0;
  }
  *(undefined4 *)(lVar15 + 0x1c) = uVar3;
  *(undefined4 *)(lVar15 + 0x18) = uVar12;
  *(int *)(param_1 + 0x400278) = *(int *)(param_1 + 0x400278) + 1;
  FUN_1402e6ce0(local_e8);
  piVar20 = (int *)(param_1 + 200);
  local_d4 = 1;
  local_e8[0] = *piVar20;
  local_dc = uVar19;
  local_d8 = uVar17;
  FUN_1402e4030(local_e8);
  local_b9 = 0;
  local_d0 = FUN_1402e6910(local_e8,0,1);
  if (local_d0 != 0) {
    FUN_1402e5a30(&local_60,local_d0);
    FUN_1405f43a0(local_48,0,local_d0);
  }
  uVar1 = *(uint *)(param_1 + 0xd8);
  uVar18 = (ulonglong)uVar1;
  uVar2 = *(uint *)(param_1 + 0xd4);
  if ((local_dc < uVar2) || (local_d8 < uVar1)) {
    pcVar14 = "seTextureCache::CopySubTexture(): Texture coordinates are out of range\n";
  }
  else if (local_d4 == 0) {
    pcVar14 = "seTextureCache::CopySubTexture(): Texture layer number is out of range\n";
  }
  else if (*piVar20 == local_e8[0]) {
    lVar15 = *(longlong *)(param_1 + 0x168);
    if (lVar15 == 0) {
      pcVar14 = "seTextureCache::CopySubTexture(): Source texture has no pixel data\n";
    }
    else {
      if (local_48 != 0) {
        iVar10 = local_ba * local_dc;
        if (0 < (int)uVar1) {
          lVar11 = (longlong)(int)(*(byte *)(param_1 + 0xf6) * uVar2);
          lVar16 = local_48;
          local_100 = lVar11;
          do {
            FUN_1405f3b80(lVar16,lVar15,(longlong)(int)(local_ba * uVar2));
            lVar15 = lVar15 + lVar11;
            lVar16 = lVar16 + iVar10;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
          piVar20 = (int *)(local_f8 + 200);
          param_1 = local_f8;
        }
        goto LAB_14020c026;
      }
      pcVar14 = "seTextureCache::CopySubTexture(): Destination texture has no pixel data\n";
    }
  }
  else {
    pcVar14 = 
    "seTextureCache::CopySubTexture(): Source and destination textures are of different formats\n";
  }
  FUN_14029dca0(pcVar14);
LAB_14020c026:
  FUN_1402e6c30(piVar20);
  piVar20[3] = local_dc;
  piVar20[4] = local_d8;
  piVar20[5] = 1;
  *piVar20 = local_e8[0];
  FUN_1402e4030(piVar20);
  iVar10 = FUN_1402e6b30(piVar20);
  if (iVar10 == 0) {
    uVar9 = FUN_1402e6b30(piVar20);
  }
  else {
    uVar9 = 0;
  }
  *(undefined1 *)((longlong)piVar20 + 0x2f) = uVar9;
  uVar5 = *(undefined8 *)(param_1 + 0x150);
  uVar6 = *(undefined8 *)(param_1 + 0x158);
  uVar7 = *(undefined8 *)(param_1 + 0x160);
  uVar8 = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x150) = local_60;
  *(undefined8 *)(param_1 + 0x158) = local_58;
  *(undefined8 *)(param_1 + 0x160) = local_50;
  *(longlong *)(param_1 + 0x168) = local_48;
  *(longlong *)(param_1 + 0xe0) = local_d0;
  *(undefined1 *)(param_1 + 0x4002c0) = 1;
  local_60 = uVar5;
  local_58 = uVar6;
  local_50 = uVar7;
  local_48 = uVar8;
  FUN_1402e58f0(&local_60);
  local_d0 = 0;
  FUN_14001b7b0(local_a8);
  if (local_b8 != 0) {
    (*DAT_140800db8)();
  }
  return 1;
}



/* 14020c140  FUN_14020c140  size=222 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 222 bytes, 45 instrs, 3 branches; callers: 0, callees: 5 */

void FUN_14020c140(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  
  DAT_14087a194 = DAT_140c7a378;
  DAT_14087a198 = DAT_140c7a378;
  _DAT_14087a19c = 1;
  _DAT_14087a188 = 1;
  FUN_1402e4030(&DAT_14087a188);
  DAT_14087a1b7 = 0;
  DAT_14087a1a0 = FUN_1402e6910(&DAT_14087a188,0);
  if (DAT_14087a1a0 != 0) {
    FUN_1402e5a30(&DAT_14087a210,DAT_14087a1a0);
    FUN_1405f43a0(DAT_14087a228,0);
  }
  _DAT_140c7a338 = 1;
  puVar3 = (undefined8 *)FUN_140033380();
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
  }
  uVar2 = DAT_14087a198;
  uVar1 = DAT_14087a194;
  _DAT_140c7a340 = puVar3;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = uVar1;
  *(undefined4 *)((longlong)puVar3 + 0x1c) = uVar2;
  return;
}



/* 14020c230  FUN_14020c230  size=210 */

/* [analysis] engine; 210 bytes, 47 instrs, 7 branches; callers: 5, callees: 3 */

void FUN_14020c230(char *param_1)

{
  if (*param_1 != '\0') {
    *param_1 = '\0';
    param_1[0x4002c0] = '\0';
    if (*(longlong *)(param_1 + 0x400248) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400248] = '\0';
    param_1[0x400249] = '\0';
    param_1[0x40024a] = '\0';
    param_1[0x40024b] = '\0';
    param_1[0x40024c] = '\0';
    param_1[0x40024d] = '\0';
    param_1[0x40024e] = '\0';
    param_1[0x40024f] = '\0';
    if (*(longlong *)(param_1 + 0x400250) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400250] = '\0';
    param_1[0x400251] = '\0';
    param_1[0x400252] = '\0';
    param_1[0x400253] = '\0';
    param_1[0x400254] = '\0';
    param_1[0x400255] = '\0';
    param_1[0x400256] = '\0';
    param_1[0x400257] = '\0';
    if (*(longlong *)(param_1 + 0x400258) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400258] = '\0';
    param_1[0x400259] = '\0';
    param_1[0x40025a] = '\0';
    param_1[0x40025b] = '\0';
    param_1[0x40025c] = '\0';
    param_1[0x40025d] = '\0';
    param_1[0x40025e] = '\0';
    param_1[0x40025f] = '\0';
    if (*(longlong *)(param_1 + 0x400260) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400260] = '\0';
    param_1[0x400261] = '\0';
    param_1[0x400262] = '\0';
    param_1[0x400263] = '\0';
    param_1[0x400264] = '\0';
    param_1[0x400265] = '\0';
    param_1[0x400266] = '\0';
    param_1[0x400267] = '\0';
    if (*(longlong *)(param_1 + 0x400268) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400268] = '\0';
    param_1[0x400269] = '\0';
    param_1[0x40026a] = '\0';
    param_1[0x40026b] = '\0';
    param_1[0x40026c] = '\0';
    param_1[0x40026d] = '\0';
    param_1[0x40026e] = '\0';
    param_1[0x40026f] = '\0';
    if (*(longlong *)(param_1 + 0x400270) != 0) {
      FUN_1400cc510();
    }
    param_1[0x400270] = '\0';
    param_1[0x400271] = '\0';
    param_1[0x400272] = '\0';
    param_1[0x400273] = '\0';
    param_1[0x400274] = '\0';
    param_1[0x400275] = '\0';
    param_1[0x400276] = '\0';
    param_1[0x400277] = '\0';
    FUN_1400cb6c0(*(undefined8 *)(param_1 + 0x400240));
    FUN_14020b9f0(param_1);
  }
  return;
}



/* 14020c310  FUN_14020c310  size=1702 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1702 bytes, 384 instrs, 29 branches; api: FUN_14014aa00; text:
   "seFont::Init(): Can't initialize FreeType Library: %s " "Loading font "%s" " "seFont::Init():
   Failed to load font: %s "; callers: 3, callees: 19 */

ulonglong FUN_14020c310(void)

{
  ulonglong uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 auStackY_e8 [32];
  undefined8 *local_b0;
  undefined8 ****local_a8;
  undefined8 ***pppuStack_a0;
  undefined8 ***local_98;
  undefined8 ***pppuStack_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (DAT_14087a0c0 != '\0') {
    FUN_14020c230(&DAT_14087a0c0);
  }
  fVar13 = DAT_14087a230;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a24c * DAT_14087a230);
  _DAT_14087a28c = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a25c * fVar13);
  _DAT_14087a29c = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a26c * fVar13);
  _DAT_14087a2ac = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a27c * fVar13 * fVar13);
  _DAT_14087a2bc = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a250 * fVar13);
  _DAT_14087a290 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a260 * fVar13);
  _DAT_14087a2a0 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a270 * fVar13);
  _DAT_14087a2b0 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a280 * fVar13 * fVar13);
  _DAT_14087a2c0 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a254 * fVar13);
  _DAT_14087a294 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a264 * fVar13);
  _DAT_14087a2a4 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a274 * fVar13);
  _DAT_14087a2b4 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a284 * fVar13 * fVar13);
  _DAT_14087a2c4 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a258 * fVar13);
  _DAT_14087a298 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)DAT_14087a268 * fVar13);
  _DAT_14087a2a8 = (int)fVar12;
  fVar12 = (float)FUN_1405eb2b0((float)_DAT_14087a278 * fVar13);
  _DAT_14087a2b8 = (int)fVar12;
  fVar13 = (float)FUN_1405eb2b0((float)_DAT_14087a288 * fVar13 * fVar13);
  _DAT_14087a2c8 = (int)fVar13;
  iVar4 = FUN_1400cb700(&DAT_140c7a300);
  if (iVar4 == 0) {
    pppuStack_a0 = (undefined8 ***)0x0;
    local_98 = (undefined8 ***)0x0;
    pppuStack_90 = (undefined8 ***)0xf;
    local_a8 = (undefined8 ****)0x0;
    puVar10 = &DAT_14087a0c8;
    do {
      lVar3 = DAT_140d94ac8;
      uVar6 = puVar10[2];
      if (uVar6 != 0) {
        if (0x7fffffffffffffffU - DAT_140d94ac8 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar11 = &DAT_140d94ab8;
        if (0xf < DAT_140d94ad0) {
          puVar11 = DAT_140d94ab8;
        }
        local_b0 = puVar10;
        if (0xf < (ulonglong)puVar10[3]) {
          local_b0 = (undefined8 *)*puVar10;
        }
        local_88 = (undefined8 ****)0x0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        uVar1 = DAT_140d94ac8 + uVar6;
        uVar9 = 0xf;
        ppppuVar7 = &local_88;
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
          ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
          local_88 = ppppuVar7;
        }
        local_78 = uVar1;
        uStack_70 = uVar9;
        FUN_1405f3b80(ppppuVar7,puVar11,lVar3);
        uVar14 = FUN_1405f3b80(lVar3 + (longlong)ppppuVar7,local_b0,uVar6);
        *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
        ppppuVar7 = (undefined8 ****)FUN_140298630(uVar14,&local_68);
        if (&local_a8 != (undefined8 *****)ppppuVar7) {
          if ((undefined8 ***)0xf < pppuStack_90) {
            ppppuVar8 = local_a8;
            if ((0xfff < (longlong)pppuStack_90 + 1U) &&
               (ppppuVar8 = (undefined8 ****)local_a8[-1],
               0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)ppppuVar8))))
            goto LAB_14020c986;
            thunk_FUN_14014aa00(ppppuVar8);
          }
          local_a8 = (undefined8 ****)*ppppuVar7;
          pppuStack_a0 = ppppuVar7[1];
          local_98 = ppppuVar7[2];
          pppuStack_90 = ppppuVar7[3];
          ppppuVar7[2] = (undefined8 ***)0x0;
          ppppuVar7[3] = (undefined8 ***)0xf;
          *(undefined1 *)ppppuVar7 = 0;
        }
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (CONCAT71(uStack_67,local_68) -
                     *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) - 8U)) {
LAB_14020c986:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_58 = 0;
        uStack_50 = 0xf;
        local_68 = 0;
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        ppppuVar7 = &local_a8;
        if ((undefined8 ***)0xf < pppuStack_90) {
          ppppuVar7 = local_a8;
        }
        FUN_14029dec0("Loading font \"%s\"\n",ppppuVar7);
        ppppuVar7 = &local_a8;
        if ((undefined8 ***)0xf < pppuStack_90) {
          ppppuVar7 = local_a8;
        }
        iVar4 = FUN_1400ceae0(DAT_140c7a300,ppppuVar7);
        if (iVar4 != 0) {
          uVar5 = FUN_1400cc900(iVar4);
          FUN_14029dca0("seFont::Init(): Failed to load font: %s\n",uVar5);
          FUN_14020c230(&DAT_14087a0c0);
          uVar6 = 0;
          goto LAB_14020c905;
        }
      }
      puVar10 = puVar10 + 4;
    } while ((longlong)puVar10 < 0x14087a188);
    DAT_14087a194 = DAT_140c7a378;
    DAT_14087a198 = DAT_140c7a378;
    _DAT_14087a19c = 1;
    _DAT_14087a188 = 1;
    FUN_1402e4030(&DAT_14087a188);
    DAT_14087a1b7 = 0;
    DAT_14087a1a0 = FUN_1402e6910(&DAT_14087a188,0);
    if (DAT_14087a1a0 != 0) {
      FUN_1402e5a30(&DAT_14087a210,DAT_14087a1a0);
      FUN_1405f43a0(DAT_14087a228,0);
    }
    _DAT_140c7a338 = 1;
    puVar10 = (undefined8 *)FUN_140033380();
    if (puVar10 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      *(undefined4 *)(puVar10 + 4) = 0;
    }
    uVar2 = DAT_14087a198;
    uVar14 = DAT_14087a194;
    _DAT_140c7a340 = puVar10;
    puVar10[2] = 0;
    *(undefined4 *)(puVar10 + 3) = uVar14;
    *(undefined4 *)((longlong)puVar10 + 0x1c) = uVar2;
    DAT_14087a0c0 = '\x01';
    FUN_14020af80();
    uVar6 = 1;
LAB_14020c905:
    if ((undefined8 ***)0xf < pppuStack_90) {
      if ((0xfff < (longlong)pppuStack_90 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    uVar5 = FUN_1400cc900(iVar4);
    uVar6 = FUN_14029dca0("seFont::Init(): Can\'t initialize FreeType Library: %s\n",uVar5);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  return uVar6;
}



/* 14020c9c0  FUN_14020c9c0  size=103 */

/* [analysis] engine; 103 bytes, 24 instrs, 1 branches; callers: 0, callees: 4 */

void FUN_14020c9c0(longlong param_1)

{
  FUN_14020c230();
  FUN_1402e58f0(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  FUN_14001b7b0(param_1 + 0x108);
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x20,6,thunk_FUN_14001b7b0);
  return;
}



/* 14020ca30  FUN_14020ca30  size=532 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 532 bytes, 77 instrs, 1 branches; callers: 1, callees: 2 */

undefined1 * FUN_14020ca30(void)

{
  longlong lVar1;
  longlong lVar2;
  
  _eh_vector_constructor_iterator_(&DAT_14087a0c8,0x20,6,FUN_14001b4b0,thunk_FUN_14001b7b0);
  FUN_1402e6ce0(&DAT_14087a188);
  DAT_14087a248 = 1;
  _DAT_14087a24c = 10;
  _DAT_14087a250 = 0x140000000e;
  _DAT_14087a258 = 0xe0000001c;
  _DAT_14087a260 = 0x1c00000014;
  _DAT_14087a268 = 0x28;
  _DAT_14087a270 = 0;
  _DAT_14087a278 = 0x700000000;
  _DAT_14087a280 = 3;
  _DAT_14087a284 = 3;
  _DAT_14087a288 = 4;
  lVar2 = 0x40000;
  lVar1 = 0x14087a2d8;
  do {
    *(undefined8 *)(lVar1 + -0xc) = 0;
    *(undefined8 *)(lVar1 + -4) = 0;
    lVar1 = lVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_140c7a378 = 0x200;
  DAT_140c7a380 = 0;
  DAT_14087a0c0 = 0;
  _DAT_140c7a340 = 0;
  uRam0000000140c7a348 = 0;
  _DAT_140c7a350 = 0;
  uRam0000000140c7a358 = 0;
  _DAT_140c7a360 = 0;
  uRam0000000140c7a368 = 0;
  _DAT_140c7a370 = 0;
  _DAT_140c7a308 = 0;
  _DAT_140c7a310 = 0;
  _DAT_140c7a318 = 0;
  _DAT_140c7a320 = 0;
  uRam0000000140c7a328 = 0;
  _DAT_140c7a330 = 0;
  DAT_14087a240 = 0x3f800000;
  DAT_14087a244 = 0x3f800000;
  DAT_14087a230 = 0x3f800000;
  DAT_14087a234 = 0x3f800000;
  _DAT_140c7a398 = 0;
  DAT_140c7a2cc = 0x43250000;
  _DAT_140c7a2d0 = 0x43250000;
  _DAT_140c7a384 = 0x3f333333;
  _DAT_140c7a388 = 0x3f333333;
  _DAT_140c7a38c = 0x3f333333;
  _DAT_140c7a390 = 0x3f800000;
  DAT_140c7a394 = 0x3f800000;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a2e4 = 0x3f800000;
  DAT_140c7a2e8 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  return &DAT_14087a0c0;
}



/* 14020cc50  FUN_14020cc50  size=488 */

/* [analysis] engine; 488 bytes, 146 instrs, 13 branches; callers: 3, callees: 1 */

longlong * FUN_14020cc50(longlong *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  do {
    if (*param_1 == 0) {
      if (param_1[1] == 0) {
        iVar6 = (int)(short)param_2[3] + DAT_14087a248 * 2;
        iVar5 = (int)(short)param_2[4] + DAT_14087a248 * 2;
        if ((int)param_1[3] < iVar6) {
          return (longlong *)0x0;
        }
        if (*(int *)((longlong)param_1 + 0x1c) < iVar5) {
          return (longlong *)0x0;
        }
        iVar4 = (int)param_1[3] - iVar6;
        iVar3 = *(int *)((longlong)param_1 + 0x1c) - iVar5;
        puVar1 = (undefined8 *)FUN_140033380();
        if (puVar1 == (undefined8 *)0x0) {
          puVar1 = (undefined8 *)0x0;
        }
        else {
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
          *(undefined4 *)(puVar1 + 4) = 0;
        }
        *param_1 = (longlong)puVar1;
        puVar1 = (undefined8 *)FUN_140033380();
        if (puVar1 == (undefined8 *)0x0) {
          puVar1 = (undefined8 *)0x0;
        }
        else {
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
          *(undefined4 *)(puVar1 + 4) = 0;
        }
        param_1[1] = (longlong)puVar1;
        if (*(int *)((longlong)param_1 + 0x1c) < (int)param_1[3]) {
          *(int *)(*param_1 + 0x10) = (int)param_1[2];
          *(int *)(*param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + iVar5;
          *(int *)(*param_1 + 0x18) = iVar6;
          *(int *)(*param_1 + 0x1c) = iVar3;
          *(int *)(param_1[1] + 0x10) = (int)param_1[2] + iVar6;
          *(undefined4 *)(param_1[1] + 0x14) = *(undefined4 *)((longlong)param_1 + 0x14);
          *(int *)(param_1[1] + 0x18) = iVar4;
          *(undefined4 *)(param_1[1] + 0x1c) = *(undefined4 *)((longlong)param_1 + 0x1c);
        }
        else {
          *(int *)(*param_1 + 0x10) = (int)param_1[2] + iVar6;
          *(undefined4 *)(*param_1 + 0x14) = *(undefined4 *)((longlong)param_1 + 0x14);
          *(int *)(*param_1 + 0x18) = iVar4;
          *(int *)(*param_1 + 0x1c) = iVar5;
          *(int *)(param_1[1] + 0x10) = (int)param_1[2];
          *(int *)(param_1[1] + 0x14) = *(int *)((longlong)param_1 + 0x14) + iVar5;
          *(int *)(param_1[1] + 0x18) = (int)param_1[3];
          *(int *)(param_1[1] + 0x1c) = iVar3;
        }
        *(int *)(param_1 + 3) = iVar6;
        *(int *)((longlong)param_1 + 0x1c) = iVar5;
        *(uint *)(param_1 + 4) = (uint)*param_2;
        param_2[1] = (short)param_1[2] + (short)DAT_14087a248;
        param_2[2] = *(short *)((longlong)param_1 + 0x14) + (short)DAT_14087a248;
        return param_1;
      }
    }
    else {
      plVar2 = (longlong *)FUN_14020cc50();
      if (plVar2 != (longlong *)0x0) {
        return plVar2;
      }
    }
    param_1 = (longlong *)param_1[1];
    if (param_1 == (longlong *)0x0) {
      return (longlong *)0x0;
    }
  } while( true );
}



/* 14020ce60  FUN_14020ce60  size=61 */

/* [analysis] engine; 61 bytes, 19 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14020ce60(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_1400332f0(*param_1,1);
  }
  if (param_1[1] != 0) {
    FUN_1400332f0(param_1[1],1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 14020cee0  FUN_14020cee0  size=57 */

/* [analysis] engine; 57 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14020cee0(longlong param_1,float param_2,float param_3,undefined8 param_4)

{
  param_3 = *(float *)(param_1 + 0x174) * param_3;
  FUN_140207370(param_3,*(float *)(param_1 + 0x174) * param_2,param_3,0x7e967699,param_4,0);
  return;
}



/* 14020cf20  FUN_14020cf20  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_14020cf20(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x4002d4);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *(float *)(param_1 + 0x4002c4) = *param_2 * fVar1;
  *(float *)(param_1 + 0x4002c8) = fVar2 * fVar1;
  *(float *)(param_1 + 0x4002cc) = fVar3 * fVar1;
  *(float *)(param_1 + 0x4002d0) = fVar4 * fVar1;
  return;
}



/* 14020cf40  FUN_14020cf40  size=67 */

/* [analysis] engine; 67 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_14020cf40(longlong param_1,float param_2,float param_3,undefined8 *param_4)

{
  if (7 < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  FUN_140207370(param_3,*(float *)(param_1 + 0x174) * param_2,*(float *)(param_1 + 0x174) * param_3,
                0x7e967699,param_4,0);
  return;
}



/* 14020cf90  FUN_14020cf90  size=182 */

/* [analysis] engine; 182 bytes, 48 instrs, 0 branches; callers: 25, callees: 3 */

void FUN_14020cf90(longlong param_1,float param_2,float param_3,undefined8 param_4,
                  undefined1 param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = &param_5;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar2 = (undefined8 *)FUN_14001af90();
  FUN_140135898(*puVar2,lVar1 + 0x2a00,0x2800,param_4,0,puVar3);
  FUN_140207370(param_1,*(float *)(param_1 + 0x174) * param_2,*(float *)(param_1 + 0x174) * param_3,
                0x7e967699,*(longlong *)ThreadLocalStoragePointer + 0x2a00,
                (ulonglong)puVar3 & 0xffffffffffffff00);
  return;
}



/* 14020d050  FUN_14020d050  size=1505 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1505 bytes, 316 instrs, 18 branches; api: FUN_14014aa00; text: "FPS meter"
   "VSync: " "Tgt time: %1.2f ms" "Max time: %1.2f ms" "Min time: %1.2f ms" "Tgt FPS: %i"; callers:
   1, callees: 11 */

void FUN_14020d050(undefined8 param_1,undefined8 param_2,float param_3,float param_4,float param_5,
                  char param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  float *pfVar6;
  char *pcVar7;
  byte bVar8;
  longlong lVar9;
  wchar_t *pwVar10;
  undefined1 auVar11 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStackY_168 [32];
  longlong local_c8 [24];
  
  local_c8[4] = DAT_140759980 ^ (ulonglong)auStackY_168;
  if (DAT_140807ed4 != '\0') {
    pcVar7 = &DAT_140e81f38;
    if (DAT_140e81f30 != (char *)0x0) {
      pcVar7 = DAT_140e81f30;
    }
    if (*pcVar7 != '\0') {
      if (DAT_140e82028 == (byte *)0x0) {
        bVar8 = DAT_140e82030;
      }
      else {
        bVar8 = *DAT_140e82028;
      }
      auVar12._4_12_ = in_XMM1._4_12_;
      if (param_6 == '\0') {
        cVar4 = FUN_1405d2f90(&DAT_140c7a4a0);
        if (cVar4 != '\0') {
          param_4 = param_4 / (float)DAT_1407fba58;
          param_5 = param_5 / (float)DAT_1407fba5c;
          fVar18 = in_XMM1._0_4_ / (float)DAT_1407fba58;
          param_3 = param_3 / (float)DAT_1407fba5c;
          if (bVar8 == 0) {
            fVar15 = (float)DAT_140c7a5c0 * _DAT_140c7a5a8;
          }
          else {
            fVar15 = (1000.0 / (float)DAT_140c7a5c0) * _DAT_140c7a5b0;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,DAT_140c7a3bc);
          fVar16 = (float)DAT_140c7a3b4;
          fVar17 = (float)DAT_140c7a3b0;
          uVar2 = CONCAT44(_DAT_140c7a5ac,_DAT_140c7a5a8);
          uVar3 = CONCAT44(_DAT_140c7a5b4,_DAT_140c7a5b0);
          pfVar6 = (float *)FUN_140195db0();
          *pfVar6 = param_4;
          pfVar6[1] = 0.0;
          pfVar6[2] = 0.0;
          pfVar6[3] = 0.0;
          pfVar6[4] = 0.0;
          pfVar6[5] = param_5;
          pfVar6[6] = 0.0;
          pfVar6[7] = 0.0;
          pfVar6[8] = 0.0;
          pfVar6[9] = 0.0;
          pfVar6[10] = 1.0;
          pfVar6[0xb] = 0.0;
          pfVar6[0xc] = ((fVar18 + fVar18) - 1.0) + param_4;
          pfVar6[0xd] = (1.0 - (param_3 + param_3)) - param_5;
          pfVar6[0xe] = 0.0;
          pfVar6[0xf] = 1.0;
          auVar11._4_4_ = (float)bVar8;
          auVar11._0_4_ = fVar16 / fVar17;
          auVar11._8_4_ = fVar15;
          auVar11._12_4_ = 0;
          *(undefined1 (*) [16])(pfVar6 + 0x10) = auVar11;
          *(undefined8 *)(pfVar6 + 0x14) = uVar2;
          *(undefined8 *)(pfVar6 + 0x16) = uVar3;
          (*DAT_1408026a0)(DAT_140c7a460);
          FUN_140331400(&DAT_140e6349c);
          FUN_1402d3300(&DAT_140c7a460);
        }
      }
      else {
        fVar17 = DAT_14087a230 * 16.0;
        fVar15 = in_XMM1._0_4_ + 4.0;
        fVar18 = (4.0 - fVar17) + param_3 + fVar17;
        auVar13._12_4_ = in_XMM1._12_4_;
        auVar12._0_4_ = fVar15 * DAT_14087a234;
        FUN_140207370(&DAT_14087a0c0,auVar12._0_8_,fVar18 * DAT_14087a234,0x7e967699);
        fVar18 = fVar18 + fVar17;
        local_c8[0] = 0;
        local_c8[1] = 0;
        local_c8[2] = 0;
        local_c8[3] = 0;
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (*(short *)((&PTR_u_HW_auto_14068ac08)[(DAT_140e64714 + 1) % 3] + lVar9 * 2) != 0);
        FUN_14001f2d0(local_c8);
        plVar5 = (longlong *)FUN_140023f10(local_c8,0);
        lVar9 = *plVar5;
        uVar1 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 7;
        *(undefined2 *)plVar5 = 0;
        auVar13._4_4_ = in_XMM1._4_4_;
        auVar13._0_4_ = fVar15;
        auVar13._8_4_ = in_XMM1._8_4_;
        auVar14._4_12_ = auVar13._4_12_;
        auVar14._0_4_ = fVar15 * DAT_14087a234;
        FUN_140207370(&DAT_14087a0c0,auVar14._0_8_,fVar18 * DAT_14087a234,0x7e967699);
        if (7 < uVar1) {
          if ((0xfff < uVar1 * 2 + 2) && (0x1f < (lVar9 - *(longlong *)(lVar9 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_c8[3]) {
          if ((0xfff < local_c8[3] * 2 + 2U) &&
             (0x1f < (local_c8[0] - *(longlong *)(local_c8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        fVar18 = fVar17 + fVar18;
        fVar16 = fVar17 + fVar18;
        if (bVar8 == 0) {
          FUN_14020cf90(&DAT_14087a0c0,fVar15,fVar18,L"Tgt FPS: %i");
          FUN_14020cf90(&DAT_14087a0c0,fVar15,fVar16,L"Max FPS: %1.2f");
          pwVar10 = L"Min FPS: %1.2f";
        }
        else {
          FUN_14020cf90(&DAT_14087a0c0,fVar15,fVar18,L"Tgt time: %1.2f ms");
          FUN_14020cf90(&DAT_14087a0c0,fVar15,fVar16,L"Max time: %1.2f ms");
          pwVar10 = L"Min time: %1.2f ms";
        }
        FUN_14020cf90(&DAT_14087a0c0,fVar15,fVar17 + fVar16,pwVar10);
      }
    }
  }
  return;
}



/* 14020d640  FUN_14020d640  size=901 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 901 bytes, 145 instrs, 6 branches; text: "Lag spike detected: %1.2f ms ";
   callers: 0, callees: 2 */

void FUN_14020d640(void)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = DAT_140c7a458;
  if (DAT_140807ed4 != '\0') {
    pcVar4 = &DAT_140e81f38;
    if (DAT_140e81f30 != (char *)0x0) {
      pcVar4 = DAT_140e81f30;
    }
    if (*pcVar4 != '\0') {
      lVar3 = (longlong)(DAT_140c7a3b4 * 4);
      *(float *)(DAT_140c7a458 + lVar3 * 4) = (float)DAT_140855118;
      *(float *)(lVar2 + 4 + lVar3 * 4) = (float)DAT_140855120;
      *(float *)(lVar2 + 8 + lVar3 * 4) = (float)DAT_140855108;
      *(undefined4 *)(lVar2 + 0xc + lVar3 * 4) = 0;
      DAT_140c7a5c0 = DAT_1407fba30;
      if (DAT_140c7a5bc + DAT_140c7a5b8 <= DAT_140855110) {
        DAT_140c7a598 = DAT_140c7a578;
        _DAT_140c7a59c = DAT_140c7a57c;
        DAT_140c7a588 = DAT_140c7a568;
        DAT_140c7a5a0 = DAT_140c7a580;
        DAT_140c7a590 = DAT_140c7a570;
        _DAT_140c7a5a4 = DAT_140c7a584;
        _DAT_140c7a594 = DAT_140c7a574;
        DAT_140c7a5bc = DAT_140855110;
        _DAT_140c7a58c = DAT_140c7a56c;
        if (DAT_140c7a56c <= (float)DAT_1407fba30) {
          DAT_140c7a56c = (float)DAT_1407fba30;
        }
        _DAT_140c7a5a8 = (1.0 / DAT_140c7a56c) * 0.75;
        _DAT_140c7a5b0 = DAT_140c7a56c * 0.001 * 0.25;
        _DAT_140c7a5c8 = 1000.0 / (double)DAT_140c7a56c + 1000.0 / (double)DAT_140c7a56c;
        DAT_140c7a578 = 1e+38;
        DAT_140c7a57c = 1e+38;
        DAT_140c7a580 = 1e+38;
        DAT_140c7a584 = 1e+38;
        DAT_140c7a568 = -1e+38;
        DAT_140c7a56c = -1e+38;
        DAT_140c7a570 = -1e+38;
        DAT_140c7a574 = -1e+38;
        _DAT_140c7a5ac = _DAT_140c7a5a8;
        _DAT_140c7a5b4 = _DAT_140c7a5b0;
      }
      lVar3 = (longlong)(DAT_140c7a3b4 * 4);
      fVar5 = *(float *)(lVar2 + lVar3 * 4);
      if (fVar5 <= DAT_140c7a578) {
        DAT_140c7a578 = fVar5;
      }
      fVar5 = *(float *)(lVar2 + lVar3 * 4);
      if (fVar5 <= DAT_140c7a568) {
        fVar5 = DAT_140c7a568;
      }
      fVar6 = *(float *)(lVar2 + 4 + lVar3 * 4);
      if (fVar6 <= DAT_140c7a57c) {
        DAT_140c7a57c = fVar6;
      }
      fVar6 = *(float *)(lVar2 + 4 + lVar3 * 4);
      if (fVar6 <= DAT_140c7a56c) {
        fVar6 = DAT_140c7a56c;
      }
      fVar7 = *(float *)(lVar2 + 8 + lVar3 * 4);
      if (fVar7 <= DAT_140c7a580) {
        DAT_140c7a580 = fVar7;
      }
      fVar7 = *(float *)(lVar2 + 8 + lVar3 * 4);
      if (fVar7 <= DAT_140c7a570) {
        fVar7 = DAT_140c7a570;
      }
      fVar1 = *(float *)(lVar2 + 0xc + lVar3 * 4);
      if (fVar1 <= DAT_140c7a584) {
        DAT_140c7a584 = fVar1;
      }
      fVar1 = *(float *)(lVar2 + 0xc + lVar3 * 4);
      if (fVar1 <= DAT_140c7a574) {
        fVar1 = DAT_140c7a574;
      }
      DAT_140c7a568 = fVar5;
      DAT_140c7a56c = fVar6;
      DAT_140c7a570 = fVar7;
      DAT_140c7a574 = fVar1;
      FUN_1402e4bf0(&DAT_140c7a3b8);
      DAT_140c7a3b4 = (DAT_140c7a3b4 + 1) % DAT_140c7a3b0;
      pcVar4 = &DAT_140e82128;
      if (DAT_140e82120 != (char *)0x0) {
        pcVar4 = DAT_140e82120;
      }
      if ((*pcVar4 != '\0') && (_DAT_140c7a5c8 <= DAT_140855108)) {
        FUN_14029dec0("Lag spike detected: %1.2f ms\n",DAT_140855108);
        return;
      }
    }
  }
  return;
}



/* 14020d9d0  FUN_14020d9d0  size=87 */

/* [analysis] opengl-renderer; 87 bytes, 14 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 2 */

void FUN_14020d9d0(void)

{
  if (DAT_140c7a3bc != 0) {
    glDeleteTextures(1,&DAT_140c7a3bc);
    DAT_140c7a3bc = 0;
    DAT_140c7a3e7 = 0;
  }
  FUN_1402e58f0(&DAT_140c7a440);
  DAT_140c7a3d0 = 0;
  FUN_1402e4210(&DAT_140c7a3b8);
  return;
}



/* 14020da30  FUN_14020da30  size=561 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 561 bytes, 96 instrs, 4 branches; api: FUN_14014aa00; text: "FpsMeterUniforms"
   "fps_meter.glsl"; callers: 1, callees: 7 */

void FUN_14020da30(void)

{
  undefined4 *local_68;
  undefined1 *puStack_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined1 local_8 [8];
  
  local_58 = 0;
  uStack_50 = 0x60;
  uStack_4c = uStack_10._4_4_;
  local_48[2] = 0xe;
  local_48[3] = 0xf;
  local_48[0] = 0x6574656d5f737066;
  local_48[1] = 0x6c736c672e72;
  local_28 = 0x4068ac20;
  uStack_24 = 1;
  uStack_20 = 0x4068ac40;
  uStack_1c = 1;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x60);
  local_18 = 0;
  local_68 = &local_28;
  puStack_60 = local_8;
  FUN_1402ccf50(&DAT_140c7a460,local_48,&local_68,&DAT_14068aab8,0);
  if (0xf < (ulonglong)local_48[3]) {
    if (0xfff < local_48[3] + 1U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  _DAT_140c7a3c4 = DAT_140c7a3b0;
  _DAT_140c7a3c8 = 1;
  _DAT_140c7a3cc = 1;
  _DAT_140c7a3b8 = 0x10;
  FUN_1402e4030(&DAT_140c7a3b8);
  DAT_140c7a3e7 = 0;
  DAT_140c7a3d0 = FUN_1402e6910(&DAT_140c7a3b8,0,1);
  if (DAT_140c7a3d0 != 0) {
    FUN_1402e5a30(&DAT_140c7a440,DAT_140c7a3d0);
    FUN_1405f43a0(DAT_140c7a458,0,DAT_140c7a3d0);
  }
  FUN_1402e4ab0(&DAT_140c7a3b8,0x49);
  _DAT_140c7a598 = 0;
  _DAT_140c7a578 = 0;
  _DAT_140c7a588 = 0;
  _DAT_140c7a568 = 0;
  _DAT_140c7a5a8 = 0x3f800000;
  _DAT_140c7a5ac = 0x3f800000;
  _DAT_140c7a5a0 = 0;
  _DAT_140c7a580 = 0;
  _DAT_140c7a590 = 0;
  _DAT_140c7a570 = 0;
  _DAT_140c7a5b0 = 0x3f800000;
  _DAT_140c7a5b4 = 0x3f800000;
  return;
}



/* 14020dc70  FUN_14020dc70  size=104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 104 bytes, 19 instrs, 0 branches; callers: 0, callees: 2 */

undefined4 * FUN_14020dc70(void)

{
  FUN_1402e6ce0(&DAT_140c7a3b8);
  FUN_1402d31c0(&DAT_140c7a460);
  _DAT_140c7a3b0 = 0x200;
  _DAT_140c7a5b8 = 0x200;
  DAT_140c7a5c0 = 0x3c;
  _DAT_140c7a5c8 = 0x47d2ced32a16a1b1;
  return &DAT_140c7a3b0;
}



/* 14020dce0  seGallery::vfunction20  size=551 */

/* [analysis] engine; 551 bytes, 84 instrs, 6 branches; callers: 0, callees: 0 */

void __thiscall seGallery::vfunction20(seGallery *this)

{
  byte *pbVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  (**(code **)(*(longlong *)&this[8].seGallery_data.field_0x2a0 + 0x98))();
  fVar7 = 0.0;
  lVar4 = *(longlong *)&this[9].seWidget_data.offset_0x220;
  fVar8 = 0.0;
  fVar9 = 1.0;
  fVar10 = 1.0;
  if (lVar4 == 0) {
    fVar6 = 1.0;
  }
  else {
    fVar6 = *(float *)(lVar4 + 0x1b8) / *(float *)(lVar4 + 0x1bc);
  }
  fVar2 = *(float *)&this[9].seGallery_data.field_0x80;
  if (fVar2 <= fVar6) {
    fVar10 = fVar2 / fVar6;
    fVar8 = (1.0 - fVar10) * 0.5;
  }
  else {
    fVar9 = fVar6 / fVar2;
    fVar7 = (1.0 - fVar9) * 0.5;
  }
  iVar5 = 0;
  if (0 < *(int *)&(this->seGallery_data).field_0x24) {
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)&this[9].seWidget_data.offset_0x220;
      iVar5 = iVar5 + 1;
      pbVar1 = (byte *)(lVar4 + 0x248 + lVar3);
      *pbVar1 = *pbVar1 & 0xfc;
      *(undefined4 *)(lVar4 + 500 + lVar3) = *(undefined4 *)(lVar4 + 0x1b8 + lVar3);
      *(undefined4 *)(lVar4 + 0x1f8 + lVar3) = *(undefined4 *)(lVar4 + 0x1bc + lVar3);
      *(float *)(lVar4 + 0x220 + lVar3) = fVar7;
      *(float *)(lVar4 + 0x228 + lVar3) = fVar8;
      *(float *)(lVar4 + 0x224 + lVar3) = fVar9 + fVar7;
      *(float *)(lVar4 + 0x22c + lVar3) = fVar10 + fVar8;
      *(undefined8 *)(lVar4 + 0x1ec + lVar3) = 0;
      *(undefined8 *)(lVar4 + 8 + lVar3) = 0;
      *(undefined4 *)(lVar4 + 0x10 + lVar3) = 0;
      *(undefined4 *)(lVar4 + 0x14 + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0x38 + lVar3) = 0;
      *(undefined4 *)(lVar4 + 0x40 + lVar3) = 0;
      *(undefined4 *)(lVar4 + 0x44 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0x18 + lVar3) = 0x3e4ccccd;
      *(undefined4 *)(lVar4 + 0x1c + lVar3) = 0x3e4ccccd;
      *(undefined4 *)(lVar4 + 0x20 + lVar3) = 0x3e4ccccd;
      *(undefined8 *)(lVar4 + 0x24 + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0x2c + lVar3) = 0;
      *(undefined4 *)(lVar4 + 0x34 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0x88 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0x8c + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0x90 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0xb8 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0xbc + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0xc0 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0x98 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0x9c + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0xa0 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0xa8 + lVar3) = 0x3f800000;
      *(undefined4 *)(lVar4 + 0xac + lVar3) = 0x3f800000;
      *(undefined8 *)(lVar4 + 0xb0 + lVar3) = 0x3f800000;
      lVar4 = lVar4 + 0x5d8;
    } while (iVar5 < *(int *)&(this->seGallery_data).field_0x24);
  }
  return;
}



/* 14020df80  seGallery::vfunction19  size=272 */

/* [analysis] engine; 272 bytes, 55 instrs, 4 branches; callers: 0, callees: 2 */

void __thiscall seGallery::vfunction19(seGallery *this,float param_1,float param_2)

{
  undefined1 *puVar1;
  undefined ***pppuVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (((float)(this->seWidget_data).offset_0x1a8 != param_1) ||
     (*(float *)&(this->seWidget_data).offset_0x1ac != param_2)) {
    (this->seWidget_data).offset_0x1a8 = param_1;
    *(float *)&(this->seWidget_data).offset_0x1ac = param_2;
    FUN_14020e0a0();
    puVar1 = &this[8].seGallery_data.field_0x2a0;
    (**(code **)(*(longlong *)puVar1 + 0x90))
              (puVar1,*(undefined4 *)&this[9].seGallery_data.field_0x78,
               *(undefined4 *)&this[9].seGallery_data.field_0x7c);
    (*this->vftablePtr->vfunction20)(this);
    pppuVar2 = &(this->seGallery_data).offset_0x48;
    (*(code *)(*pppuVar2)[0x12])
              (pppuVar2,(this->seWidget_data).offset_0x1a8,
               *(undefined4 *)&(this->seWidget_data).offset_0x1ac);
    fVar4 = *(float *)&this[9].seWidget_data.offset_0x188 + 1.0;
    fVar5 = *(float *)((longlong)&this[9].seWidget_data.offset_0x188 + 4) + 1.0 + 1.0;
    fVar3 = *(float *)&this[8].seGallery_data.field_0x254;
    if (fVar4 <= fVar3) {
      fVar4 = fVar3;
    }
    fVar3 = *(float *)&this[8].seGallery_data.field_0x258;
    if (fVar5 <= fVar3) {
      fVar5 = fVar3;
    }
    *(float *)&this[8].seGallery_data.field_0x24c = fVar4;
    *(float *)&this[8].seGallery_data.field_0x250 = fVar5;
    FUN_140355390(pppuVar2);
    (*(code *)(*pppuVar2)[0x13])(pppuVar2);
    (*(code *)(*pppuVar2)[0xf])(pppuVar2,0,0);
  }
  return;
}



/* 14020e0a0  FUN_14020e0a0  size=277 */

/* [analysis] engine; 277 bytes, 59 instrs, 2 branches; callers: 3, callees: 0 */

void FUN_14020e0a0(longlong param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0x27c);
  fVar3 = *(float *)(param_1 + 0x1b8) - 50.0;
  fVar4 = 0.0;
  if (0.0 <= fVar3) {
    fVar4 = fVar3;
  }
  *(float *)(param_1 + 0x3058) = fVar4;
  iVar2 = 1;
  if (1 < iVar1) {
    iVar2 = iVar1;
  }
  fVar4 = (fVar4 - (float)(iVar1 + -1) * *(float *)(param_1 + 0x288)) / (float)iVar2;
  *(float *)(param_1 + 0x280) = fVar4;
  if ((*(uint *)(param_1 + 0x270) & 1) != 0) {
    fVar4 = fVar4 / *(float *)(param_1 + 0x3060);
    *(float *)(param_1 + 0x284) = fVar4;
    fVar3 = (float)(*(int *)(param_1 + 0x278) + -1) * *(float *)(param_1 + 0x28c) +
            (float)*(int *)(param_1 + 0x278) * fVar4;
    fVar4 = 0.0;
    if (0.0 <= fVar3) {
      fVar4 = fVar3;
    }
    *(float *)(param_1 + 0x305c) = fVar4;
    return;
  }
  if ((*(uint *)(param_1 + 0x270) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x278);
    fVar4 = *(float *)(param_1 + 0x1bc) - 27.0;
    iVar2 = 1;
    if (1 < iVar1) {
      iVar2 = iVar1;
    }
    fVar3 = 0.0;
    if (0.0 <= fVar4) {
      fVar3 = fVar4;
    }
    *(float *)(param_1 + 0x305c) = fVar3;
    fVar3 = (fVar3 - (float)(iVar1 + -1) * *(float *)(param_1 + 0x28c)) / (float)iVar2;
    fVar4 = 0.0;
    if (0.0 <= fVar3) {
      fVar4 = fVar3;
    }
    *(float *)(param_1 + 0x284) = fVar4;
  }
  return;
}



/* 14020e1c0  seGallery::vfunction2  size=466 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 466 bytes, 114 instrs, 9 branches; api: FUN_14014aa00; text: "Gallery "";
   callers: 0, callees: 7 */

undefined8 * __thiscall seGallery::vfunction2(seGallery *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t ****ppppwVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  seGallery_data *psVar10;
  undefined1 auStackY_98 [32];
  wchar_t ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar10 = &this->seGallery_data;
  lVar2 = (this->seGallery_data).offset_0x10;
  if (0x7ffffffffffffffeU - lVar2 < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seGallery_data).offset_0x18) {
    psVar10 = *(seGallery_data **)psVar10;
  }
  local_58 = (wchar_t ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = lVar2 + 9;
  uVar9 = 7;
  ppppwVar6 = (wchar_t ****)&local_58;
  if (7 < uVar1) {
    uVar9 = uVar1 | 7;
    if (uVar9 < 0x7fffffffffffffff) {
      if (uVar9 < 10) {
        uVar9 = 10;
      }
      uVar8 = uVar9 + 1;
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar9 = 0x7ffffffffffffffe;
      uVar8 = 0x7fffffffffffffff;
    }
    ppppwVar6 = (wchar_t ****)FUN_14001ae20(uVar8 * 2);
    local_58 = ppppwVar6;
  }
  local_48 = uVar1;
  uStack_40 = uVar9;
  *(undefined4 *)ppppwVar6 = 0x610047;
  ((wchar_t *)((longlong)ppppwVar6 + 4))[0] = L'l';
  ((wchar_t *)((longlong)ppppwVar6 + 4))[1] = L'l';
  *(undefined4 *)(ppppwVar6 + 1) = 0x720065;
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[0] = L'y';
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[1] = L' ';
  *(wchar_t *)(ppppwVar6 + 2) = L'\"';
  FUN_1405f3b80((wchar_t *)((longlong)ppppwVar6 + 0x12),psVar10,lVar2 * 2);
  *(wchar_t *)((longlong)ppppwVar6 + uVar1 * 2) = L'\0';
  puVar7 = (undefined4 *)FUN_1400225a0(&local_58,&DAT_14068acf8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  *(undefined4 *)param_1 = *puVar7;
  *(undefined4 *)((longlong)param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 1) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar5;
  uVar3 = puVar7[5];
  uVar4 = puVar7[6];
  uVar5 = puVar7[7];
  *(undefined4 *)(param_1 + 2) = puVar7[4];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 3) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 7;
  *(undefined2 *)puVar7 = 0;
  if (7 < uStack_40) {
    if ((0xfff < uStack_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14020e3d0  seGallery::~seGallery  size=170 */

/* [analysis] engine; 170 bytes, 36 instrs, 2 branches; api: FUN_14014aa00; callers: 5, callees: 4
    */

void __thiscall seGallery::~seGallery(seGallery *this)

{
  undefined ***this_00;
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  lVar1 = *(longlong *)&this[9].seGallery_data.field_0x70;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seTable::~seTable((seTable *)&this[8].seGallery_data.field_0x2a0);
  this_00 = &(this->seGallery_data).offset_0x48;
                    /* inlined destructor: seForm::~seForm */
  *this_00 = &seForm::vftable.deleting_destructor;
  lVar1 = *(longlong *)&this[8].seGallery_data.field_0x278;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seGallery_data.field_0x280);
  seSlider::~seSlider((seSlider *)&(this->seGallery_data).field_0x2b8);
  FUN_14001b890(&(this->seGallery_data).field_0x298);
  seWidget::~seWidget((seWidget *)this_00);
  FUN_14001b890(&this->seGallery_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 14020e480  seGallery::seGallery  size=196 */

/* [analysis] engine; 196 bytes, 33 instrs, 0 branches; callers: 6, callees: 3 */

seGallery * __thiscall seGallery::seGallery(seGallery *this)

{
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seGallery_data = 0;
  (this->seGallery_data).offset_0x8 = 0;
  (this->seGallery_data).offset_0x10 = 0;
  (this->seGallery_data).offset_0x18 = 7;
  (this->seGallery_data).offset_0x0 = 0;
  seForm::seForm((seForm *)&(this->seGallery_data).offset_0x48);
  seTable::seTable((seTable *)&this[8].seGallery_data.field_0x2a0);
  *(undefined8 *)&this[9].seGallery_data.field_0x70 = 0;
  (this->seWidget_data).offset_0x170 = 0x14;
  (this->seGallery_data).offset_0x20 = 10;
  (this->seGallery_data).offset_0x2c = 3;
  (this->seGallery_data).offset_0x30 = 0x43b40000;
  (this->seGallery_data).offset_0x34 = 0x43480000;
  (this->seGallery_data).offset_0x38 = 0x41200000;
  (this->seGallery_data).offset_0x3c = 0x41200000;
  (this->seGallery_data).offset_0x40 = 0x3f800000;
  return this;
}



/* 14020e550  FUN_14020e550  size=1025 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1025 bytes, 191 instrs, 8 branches; api: FUN_14014aa00; text: "Form" "Table";
   callers: 5, callees: 9 */

void FUN_14020e550(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                  longlong param_9)

{
  undefined8 uVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 auStackY_a8 [32];
  longlong local_58 [8];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar3 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar3 + 0x1b0) = param_3;
  *(undefined4 *)(lVar3 + 0x1b4) = param_4;
  *(undefined4 *)(lVar3 + 0x1b8) = param_5;
  *(undefined4 *)(lVar3 + 0x1bc) = param_6;
  *(undefined4 *)(lVar3 + 0x270) = param_7;
  *(float *)(lVar3 + 0x3060) = *(float *)(lVar3 + 0x280) / *(float *)(lVar3 + 0x284);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_9 + lVar3 * 2) != 0);
  FUN_14001f2d0(local_58,param_9);
  FUN_14001cba0(param_1 + 0x250,local_58);
  if (7 < (ulonglong)local_58[3]) {
    if (0xfff < local_58[3] * 2 + 2U) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) goto LAB_14020e93b;
    }
    thunk_FUN_14014aa00();
  }
  FUN_140364300(param_1,param_1 + 0x250);
  FUN_14020e0a0(param_1);
  bVar2 = (~((char)(*(uint *)(param_1 + 0x270) >> 2) * '\x02') ^ *(byte *)(param_1 + 0x2d68)) & 2 ^
          *(byte *)(param_1 + 0x2d68);
  *(byte *)(param_1 + 0x2d68) = (~(byte)(*(uint *)(param_1 + 0x270) >> 3) ^ bVar2) & 1 ^ bVar2;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  FUN_14001f2d0(local_58,L"Form");
  FUN_14035b450(param_1 + 0x298,param_1,*(undefined4 *)(param_1 + 0x1b0),
                *(undefined4 *)(param_1 + 0x1b4));
  if (7 < (ulonglong)local_58[3]) {
    if (0xfff < local_58[3] * 2 + 2U) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
LAB_14020e93b:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)(param_1 + 0x18f8) = 0x19;
  *(undefined1 *)(param_1 + 0x4da) = 5;
  *(byte *)(param_1 + 0x3030) = *(byte *)(param_1 + 0x3030) & 0xfd;
  *(undefined8 *)(param_1 + 0x3044) = 0;
  (**(code **)(*(longlong *)(param_1 + 0x298) + 0x60))(param_1 + 0x298);
  FUN_140350890(param_1 + 0x2d70,param_1 + 0x298,
                *(float *)(param_1 + 0x2d18) + *(float *)(param_1 + 0x448) + 1.0,
                *(float *)(param_1 + 0x2d18) + *(float *)(param_1 + 0x44c) + 1.0);
  *(float *)(param_1 + 0x3034) = *(float *)(param_1 + 0x288) * 0.5;
  *(float *)(param_1 + 0x3038) = *(float *)(param_1 + 0x28c) * 0.5;
  *(byte *)(param_1 + 0x2fb9) = *(byte *)(param_1 + 0x2fb9) | 0x40;
  *(byte *)(param_1 + 0x3030) = *(byte *)(param_1 + 0x3030) & 0xf7 | 0x30;
  *(undefined8 *)(param_1 + 0x3010) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x3018) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x2d78) = 0;
  *(undefined4 *)(param_1 + 0x2d80) = 0;
  *(undefined4 *)(param_1 + 0x2d84) = 0x3e4ccccd;
  *(undefined8 *)(param_1 + 0x2da8) = 0;
  *(undefined4 *)(param_1 + 0x2db0) = 0;
  *(undefined4 *)(param_1 + 0x2db4) = 0x3e4ccccd;
  uVar1 = uRam0000000140eaf2ec;
  *(undefined8 *)(param_1 + 0x2d88) = _DAT_140eaf2e4;
  *(undefined8 *)(param_1 + 0x2d90) = uVar1;
  *(undefined8 *)(param_1 + 0x2d98) = 0;
  *(undefined4 *)(param_1 + 0x2da0) = 0;
  *(undefined4 *)(param_1 + 0x2da4) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2df8) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x2e00) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x2e28) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x2e30) = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x2e08) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2e0c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2e10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2e14) = 0x3f400000;
  *(undefined8 *)(param_1 + 0x2e18) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x2e20) = 0x3f8000003f800000;
  return;
}



/* 14020e960  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor  size=447 */

/* [analysis] engine; 447 bytes, 103 instrs, 11 branches; callers: 20, callees: 4 */

void seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
               (longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  seArguments<int,int,seNIL>_vftable *local_38;
  int local_30;
  int local_2c;
  
  *(int *)(param_1 + 0x274) = param_2;
  iVar3 = param_2 / *(int *)(param_1 + 0x27c);
  *(int *)(param_1 + 0x278) = iVar3;
  if (param_2 % *(int *)(param_1 + 0x27c) != 0) {
    *(int *)(param_1 + 0x278) = iVar3 + 1;
  }
  FUN_14020e0a0();
  plVar1 = (longlong *)(param_1 + 0x2d70);
  *(undefined4 *)(param_1 + 0x2f28) = *(undefined4 *)(param_1 + 0x3058);
  *(undefined4 *)(param_1 + 0x2f2c) = *(undefined4 *)(param_1 + 0x305c);
  FUN_14034f3d0(plVar1,*(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x27c));
  (**(code **)(*plVar1 + 0x98))(plVar1);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x278)) {
    do {
      iVar7 = 0;
      iVar6 = *(int *)(param_1 + 0x27c);
      if (0 < iVar6) {
        do {
          iVar4 = FUN_140353890(plVar1,iVar7,iVar3);
          if ((iVar4 != -1) &&
             (lVar5 = (longlong)iVar4 * 0x5d8 + *(longlong *)(param_1 + 0x2fc0), lVar5 != 0)) {
            if (iVar6 * iVar3 + iVar7 < *(int *)(param_1 + 0x274)) {
              *(byte *)(lVar5 + 0x2d4) = *(byte *)(lVar5 + 0x2d4) | 0x20;
              *(undefined1 *)(lVar5 + 0x23e) = 0x42;
              plVar2 = *(longlong **)(param_1 + 0x3050);
              if (plVar2 != (longlong *)0x0) {
                local_38 = &vftable;
                local_30 = iVar3;
                local_2c = iVar7;
                (**(code **)(*plVar2 + 0x10))(plVar2,&local_38);
              }
            }
            else {
              *(byte *)(lVar5 + 0x248) = *(byte *)(lVar5 + 0x248) & 0xf7;
            }
          }
          iVar7 = iVar7 + 1;
          iVar6 = *(int *)(param_1 + 0x27c);
        } while (iVar7 < iVar6);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x278));
  }
  plVar1 = (longlong *)(param_1 + 0x298);
  fVar8 = *(float *)(param_1 + 0x2f28) + 1.0;
  if (fVar8 <= *(float *)(param_1 + 0x2d24)) {
    fVar8 = *(float *)(param_1 + 0x2d24);
  }
  *(float *)(param_1 + 0x2d1c) = fVar8;
  fVar8 = *(float *)(param_1 + 0x2f2c) + 1.0 + 1.0;
  if (fVar8 <= *(float *)(param_1 + 0x2d28)) {
    fVar8 = *(float *)(param_1 + 0x2d28);
  }
  *(float *)(param_1 + 0x2d20) = fVar8;
  FUN_140355390(plVar1);
  (**(code **)(*plVar1 + 0x98))(plVar1);
                    /* WARNING: Could not recover jumptable at 0x00014020eb1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x78))(plVar1,0,0);
  return;
}



/* 14020eb30  FUN_14020eb30  size=141 */

/* [analysis] engine; 141 bytes, 31 instrs, 2 branches; callers: 2, callees: 0 */

float * FUN_14020eb30(longlong param_1,float *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = 0.0;
  fVar2 = *(float *)(param_3 + 0x1b8) / *(float *)(param_3 + 0x1bc);
  fVar1 = *(float *)(param_1 + 0x3060);
  fVar6 = 0.0;
  fVar3 = 1.0;
  fVar4 = 1.0;
  if (fVar1 <= fVar2) {
    fVar4 = fVar1 / fVar2;
    fVar6 = 0.5 - fVar4 * 0.5;
  }
  else {
    fVar3 = fVar2 / fVar1;
    fVar5 = 0.5 - fVar3 * 0.5;
  }
  fVar1 = *(float *)(param_1 + 0x290);
  param_2[2] = fVar3 / fVar1;
  param_2[3] = fVar4 / fVar1;
  *param_2 = fVar5;
  param_2[1] = fVar6;
  return param_2;
}



/* 14020ec10  FUN_14020ec10  size=54 */

/* [analysis] engine; 54 bytes, 18 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_14020ec10(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*(int *)(*(longlong *)(param_1 + -0x10) + 4) + param_1);
  cVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
  if (cVar1 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014020ec39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0xb0))(plVar2);
  return;
}



/* 14020ec50  seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>::~seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>  size=604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 604 bytes, 139 instrs, 8 branches; api: FUN_14014aa00; text:
   "menu/Dome.cfg" "Fulldome dashboard"; callers: 1, callees: 8 */

void __thiscall
seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>::
~seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>
          (seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> *this)

{
  seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> *psVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auStackY_88 [32];
  undefined1 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  psVar1 = this + -2;
  puVar6 = (undefined8 *)
           ((longlong)&this[0xb6].vftablePtr +
           (longlong)*(int *)((longlong)&psVar1->vftablePtr->vfunction4 + 4));
  uVar3 = puVar6[3];
  if (uVar3 < 0xd) {
    uVar8 = 0x7fffffffffffffff;
    if (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1)) {
      uVar3 = (uVar3 >> 1) + uVar3;
      uVar8 = 0xf;
      if (0xf < uVar3) {
        uVar8 = uVar3;
      }
    }
    puVar5 = (undefined8 *)FUN_14001ae20(uVar8 + 1);
    puVar6[2] = 0xd;
    puVar6[3] = uVar8;
    *puVar5 = 0x6d6f442f756e656d;
    *(undefined4 *)(puVar5 + 1) = 0x66632e65;
    *(undefined1 *)((longlong)puVar5 + 0xc) = 0x67;
    *(undefined1 *)((longlong)puVar5 + 0xd) = 0;
    *puVar6 = puVar5;
  }
  else {
    puVar5 = puVar6;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*puVar6;
    }
    puVar6[2] = 0xd;
    FUN_1405f3b80(puVar5,"menu/Dome.cfg",0xd);
    *(undefined1 *)((longlong)puVar5 + 0xd) = 0;
  }
  iVar2 = *(int *)((longlong)&psVar1->vftablePtr->vfunction4 + 4);
  local_38 = (undefined1 *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_14001f2d0(&local_38,L"Fulldome dashboard");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)((longlong)&this->vftablePtr + (longlong)iVar2),0x140eae960,0,0,0x44480000,
             0x44160000,(longlong *)&local_38,0);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if ((undefined1 *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar7 = (longlong)*(int *)((longlong)&psVar1->vftablePtr->vfunction4 + 4);
  local_38 = &LAB_140032288;
  uStack_30 = 0x400000000;
  lVar4 = *(longlong *)((longlong)&this[0x7b].vftablePtr + lVar7);
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar6 = operator_new(0x20);
  *puVar6 = &vftable;
  puVar6[1] = psVar1;
  puVar6[2] = local_38;
  puVar6[3] = uStack_30;
  *(undefined8 **)((longlong)&this[0x7b].vftablePtr + lVar7) = puVar6;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::
  ~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>
            ((seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *)
             ((longlong)&this[-2].vftablePtr +
             (longlong)*(int *)((longlong)&psVar1->vftablePtr->vfunction4 + 4)));
  (**(code **)(*(longlong *)
                ((longlong)&this[-2].vftablePtr +
                (longlong)*(int *)((longlong)&psVar1->vftablePtr->vfunction4 + 4)) + 0x10))();
  return;
}



/* 14020ef70  FUN_14020ef70  size=288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 288 bytes, 65 instrs, 4 branches; api: GetTickCount64 (KERNEL32.DLL);
   callers: 8, callees: 4 */

void FUN_14020ef70(longlong *param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  longlong lVar2;
  
  DAT_140807ed5 = 0;
  DAT_1407611d4 = param_2;
  *(undefined1 *)((longlong)*(int *)(*param_1 + 4) + 0x5ec + (longlong)param_1) = 0;
  *(undefined1 *)((longlong)*(int *)(*param_1 + 4) + 0x5ed + (longlong)param_1) = 1;
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x5f0 + (longlong)param_1) = DAT_1408550d0;
  if (param_3 != (undefined *)0x0) {
    lVar2 = FUN_1402e8cc0(param_3);
    if (lVar2 != 0) {
      DAT_140eacae0 = param_3;
      goto LAB_14020efec;
    }
  }
  DAT_140eacae0 = &DAT_140eacae8;
LAB_14020efec:
  FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  *(undefined4 *)((longlong)*(int *)(*param_1 + 4) + 0x5e4 + (longlong)param_1) = 2;
  (**(code **)(*(longlong *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) + 0xb8))();
  FUN_1401be380(DAT_140807c30);
  cVar1 = (**(code **)(*(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) +
                      0x18))();
  if (cVar1 == '\0') {
    FUN_140359730((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1);
  }
  _DAT_141a087d8 = 0;
  _DAT_141a087e0 = GetTickCount64();
  DAT_141a087d5 = 0;
  return;
}



/* 14020f0a0  FUN_14020f0a0  size=69 */

/* [analysis] win32-platform; 69 bytes, 12 instrs, 1 branches; api: ShellExecuteW (SHELL32.DLL),
   ShowWindow (USER32.DLL); text: "https://spaceengine.org/manual/space-flight-school/" "open";
   callers: 0, callees: 0 */

void FUN_14020f0a0(void)

{
  ShellExecuteW((HWND)0x0,L"open",L"https://spaceengine.org/manual/space-flight-school/",
                (LPCWSTR)0x0,(LPCWSTR)0x0,5);
                    /* WARNING: Could not recover jumptable at 0x00014020f0de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ShowWindow(DAT_1407fb9d0,6);
  return;
}



/* 14020f0f0  FUN_14020f0f0  size=41 */

/* [analysis] engine; 41 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14020f0f0(longlong *param_1)

{
  seProgrammableMenu::vfunction5
            ((seProgrammableMenu *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1));
  FUN_140444430(param_1 + 0x1c8);
  return;
}



/* 14020f140  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor  size=271 */

/* [analysis] engine; 271 bytes, 63 instrs, 7 branches; text: "Entering single player "; callers: 5,
   callees: 4 */

void seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
     seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  *(undefined4 *)(param_1 + 0x1c7) = param_4;
  *(undefined1 *)((longlong)param_1 + 0xe36) = param_3;
  DAT_140807c30 = 2;
  if (param_1[0x1cc] == 0) {
    puVar2 = operator_new(0x18);
    *puVar2 = &vftable;
    puVar2[1] = &DAT_141035ba0;
    puVar2[2] = FUN_1403f4d00;
    param_1[0x1cc] = (longlong)puVar2;
  }
  plVar3 = (longlong *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1);
  if ((*(char *)((longlong)plVar3 + 0x5ec) == '\0') || (DAT_140851f18 == '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_2 != '\0') || (bVar1)) {
    FUN_14029dec0("Entering single player\n");
    DAT_14075ebb0 = 2;
    uVar4 = 5;
    if (bVar1) {
      uVar4 = 0;
    }
    FUN_14020ef70(param_1,uVar4,0);
  }
  else {
    (**(code **)(*plVar3 + 0x30))();
  }
  return;
}



/* 14020f260  FUN_14020f260  size=207 */

/* [analysis] engine; 207 bytes, 51 instrs, 6 branches; text: "Entering planetarium "; callers: 3,
   callees: 3 */

void FUN_14020f260(longlong *param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  *(undefined4 *)(param_1 + 0x1c7) = param_4;
  *(undefined1 *)((longlong)param_1 + 0xe36) = param_3;
  DAT_140807c30 = 1;
  plVar2 = (longlong *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1);
  if ((*(char *)((longlong)plVar2 + 0x5ec) == '\0') || (DAT_140850708 == '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_2 != '\0') || (bVar1)) {
    FUN_14029dec0("Entering planetarium\n");
    DAT_14075ebb0 = 1;
    uVar3 = 5;
    if (bVar1) {
      uVar3 = 0;
    }
    FUN_14020ef70(param_1,uVar3,0);
  }
  else {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}



/* 14020f340  FUN_14020f340  size=411 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 411 bytes, 85 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_14020f340(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  float *pfVar3;
  
  if (param_1[0x1cb] != 0) {
    thunk_FUN_14014aa00(param_1[0x1cb],8);
  }
  param_1[0x1cb] = 0;
  lVar1 = (longlong)*(int *)(*param_1 + 4);
  if (*(int *)(lVar1 + 0x5e4 + (longlong)param_1) != 2) {
    if ((*(char *)(lVar1 + 0x5ec + (longlong)param_1) != '\0') && (DAT_140807c30 != DAT_14075ebb0))
    {
      if (DAT_14075ebb0 == 2) {
        if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
          FUN_1401f5510(lVar1,&DAT_140d94fb8);
        }
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      FUN_140288f80(uVar2);
    }
    FUN_1401be380(DAT_140807c30);
    DAT_14075ebb0 = DAT_140807c30;
    FUN_140210840((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,0);
  }
  if ((*(char *)((longlong)param_1 + 0xe36) != '\0') &&
     ((*(int *)((longlong)*(int *)(*param_1 + 4) + 0x5e4 + (longlong)param_1) != 2 ||
      (DAT_140e6dbf4 < 1.0)))) {
    _DAT_140e6dbec = *(float *)(param_1 + 0x1c7);
    if (_DAT_140e6dbec < 0.0) {
      pfVar3 = (float *)&DAT_140eaf830;
      if (DAT_140eaf828 != (float *)0x0) {
        pfVar3 = DAT_140eaf828;
      }
      _DAT_140e6dbec = *pfVar3;
    }
    _DAT_140e6dbe0 = DAT_1408550c0;
    _DAT_140e6dbe8 = DAT_140e6dbf4;
    _DAT_140e6dbf0 = 0;
    _DAT_140e6dbec = 1.0 / _DAT_140e6dbec;
    if (DAT_140e6dbf8 != 0) {
      thunk_FUN_14014aa00(DAT_140e6dbf8,8);
    }
    DAT_140e6dbf8 = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0xe36) = 1;
  *(undefined4 *)(param_1 + 0x1c7) = 0xbf800000;
  *(undefined4 *)((longlong)*(int *)(*param_1 + 4) + 0x5e4 + (longlong)param_1) = 0;
  if ((longlong *)param_1[0x1cc] == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014020f4d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x1cc] + 0x18))();
  return;
}



/* 14020f4f0  seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor  size=455 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 455 bytes, 94 instrs, 5 branches; api: FUN_14014aa00; callers: 3, callees: 1
    */

void seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::
     seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *puVar5;
  float *pfVar6;
  longlong lVar7;
  
  if (DAT_1407611d4 < 7) {
    DAT_140807ed5 = 1;
    return;
  }
  plVar1 = (longlong *)(param_1 + -0xe70);
  lVar7 = *(int *)(*plVar1 + 4) + param_1;
  cVar4 = (**(code **)(*(longlong *)(lVar7 + -0xe60) + 0x18))(lVar7 + -0xe60);
  if (cVar4 != '\0') {
    (**(code **)(*(longlong *)(lVar7 + -0xe60) + 0xb0))(lVar7 + -0xe60);
  }
  if (*(int *)((longlong)*(int *)(*plVar1 + 4) + -0x88c + param_1) != 2) {
    pfVar6 = (float *)&DAT_140eaf960;
    if (DAT_140eaf958 != (float *)0x0) {
      pfVar6 = DAT_140eaf958;
    }
    _DAT_140e6de80 = DAT_141a0c098;
    _DAT_140e6dbe0 = DAT_1408550c0;
    _DAT_140e6dbe8 = DAT_140e6dbf4;
    _DAT_140e6de88 = DAT_141a0c0a0;
    _DAT_140e6dbf0 = 0;
    _DAT_140e6dbec = 1.0 / -*pfVar6;
    if (DAT_140e6dbf8 != 0) {
      thunk_FUN_14014aa00(DAT_140e6dbf8,8);
    }
    DAT_140e6dbf8 = 0;
  }
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0x3f800000;
  uVar3 = DAT_1408550c0;
  pfVar6 = (float *)&DAT_140eaf960;
  if (DAT_140eaf958 != (float *)0x0) {
    pfVar6 = DAT_140eaf958;
  }
  fVar2 = *pfVar6;
  *(undefined4 *)(param_1 + -0x28) = *(undefined4 *)(param_1 + -0x1c);
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined8 *)(param_1 + -0x30) = uVar3;
  *(float *)(param_1 + -0x24) = 1.0 / -fVar2;
  if (*(longlong *)(param_1 + -0x18) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + -0x18),8);
  }
  puVar5 = operator_new(0x20);
  puVar5[1] = plVar1;
  *puVar5 = &vftable;
  puVar5[2] = FUN_14020f340;
  puVar5[3] = 0;
  *(undefined8 **)(param_1 + -0x18) = puVar5;
  return;
}



/* 14020f6c0  FUN_14020f6c0  size=1482 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1482 bytes, 290 instrs, 38 branches; api: FUN_14014aa00; text: "startup";
   callers: 1, callees: 18 */

void FUN_14020f6c0(longlong *param_1)

{
  longlong *plVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  float extraout_XMM0_Da;
  float fVar14;
  float fVar15;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (((*(char *)((longlong)param_1 + 0xe34) == '\0') &&
      (*(char *)((longlong)param_1 + 0xe35) == '\0')) && (*(int *)PTR_DAT_14075eba8 == 0))
  goto LAB_14020fb50;
  if (param_1[0x1cb] != 0) {
    thunk_FUN_14014aa00(param_1[0x1cb],8);
  }
  uVar6 = DAT_1407611d0;
  uVar3 = DAT_1407611d0 & 0x1a000;
  param_1[0x1cb] = 0;
  if ((uVar3 != 0x1a000) && (DAT_1419f1eb4 != -3)) {
    DAT_1419f1eb4 = -3;
    FUN_14058c210(&DAT_1419ef530);
    FUN_14058b7c0(&DAT_1419ef530);
    (**(code **)(DAT_1419ef540 + 0xb0))(&DAT_1419ef540);
    uVar6 = DAT_1407611d0;
  }
  if (((uVar6 & 0x1a000) != 0x1a000) && (DAT_1419dd9e8 != -3)) {
    DAT_1419dd9e8 = -3;
    FUN_14057d260(&DAT_1419d5d60);
    FUN_14057c7b0(&DAT_1419d5d60);
    (**(code **)(DAT_1419d5d70 + 0xb0))(&DAT_1419d5d70);
  }
  puVar2 = PTR_DAT_14075eba8;
  if (*(char *)((longlong)param_1 + 0xe34) == '\0') {
    if (*(char *)((longlong)param_1 + 0xe35) == '\0') {
      if (*(int *)PTR_DAT_14075eba8 != 0) {
        FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0,0x1658);
        FUN_1401be6b0(puVar2);
        FUN_1405a43b0(*(undefined4 *)(puVar2 + 0xdc));
        FUN_14059f730(*(undefined4 *)(puVar2 + 0xdc));
        puVar2[0xd9] = 1;
        iVar12 = 0;
        lVar13 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
        lVar10 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar13;
        if (lVar10 != lVar13) {
          lVar7 = 0;
          do {
            if (*(int *)(lVar7 + 0x20 + DAT_140d93920) == 0x3e) {
              if ((longlong)iVar12 * 0x140 + DAT_140d93920 != 0) {
                FUN_140276120();
              }
              break;
            }
            iVar12 = iVar12 + 1;
            lVar7 = lVar7 + 0x140;
          } while ((ulonglong)(longlong)iVar12 < (ulonglong)(lVar10 - lVar13));
        }
        PTR_DAT_14075eba8 = (undefined *)&DAT_140853650;
        if (DAT_140853650 != 0) {
          FUN_1401be5d0();
        }
      }
      goto LAB_14020f8ae;
    }
LAB_14020f8bb:
    DAT_140e6dbf4 = 0;
    _DAT_140e6dbec = 0.0;
    local_38[0] = 0;
    local_38[1] = 0;
    iVar12 = *(int *)(*param_1 + 4);
    local_38[2] = 0;
    local_38[3] = 0;
    FUN_14001f2d0(local_38,L"startup");
    uVar4 = FUN_140210aa0((longlong)iVar12 + (longlong)param_1,local_38);
    *(undefined4 *)(param_1 + 0x1c6) = uVar4;
    fVar14 = extraout_XMM0_Da;
    if (7 < (ulonglong)local_38[3]) {
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      fVar14 = (float)thunk_FUN_14014aa00();
    }
    *(undefined1 *)((longlong)param_1 + 0xe35) = 0;
  }
  else {
LAB_14020f8ae:
    if (*(char *)((longlong)param_1 + 0xe35) != '\0') goto LAB_14020f8bb;
    fVar14 = (float)DAT_1408550c0;
    if (*(char *)((longlong)param_1 + 0xe34) == '\0') {
      pfVar9 = (float *)&DAT_140eaf830;
      if (DAT_140eaf828 != (float *)0x0) {
        pfVar9 = DAT_140eaf828;
      }
      _DAT_140e6dbe0 = DAT_1408550c0;
      _DAT_140e6dbe8 = DAT_140e6dbf4;
      _DAT_140e6dbf0 = 0;
      fVar14 = 1.0 / *pfVar9;
      _DAT_140e6dbec = fVar14;
      if (DAT_140e6dbf8 != 0) {
        fVar14 = (float)thunk_FUN_14014aa00(DAT_140e6dbf8,8);
      }
      DAT_140e6dbf8 = 0;
    }
    else {
      pcVar8 = &DAT_140eb3048;
      if (DAT_140eb3040 != (char *)0x0) {
        pcVar8 = DAT_140eb3040;
      }
      if (*pcVar8 == '\0') {
        _DAT_140e6dbf0 = 0x3f800000;
        _DAT_140e6dbec = 0.5;
      }
      else {
        pfVar9 = (float *)&DAT_140eaf830;
        if (DAT_140eaf828 != (float *)0x0) {
          pfVar9 = DAT_140eaf828;
        }
        fVar14 = 1.0 / *pfVar9;
        _DAT_140e6dbf0 = 0;
        _DAT_140e6dbec = fVar14;
      }
      _DAT_140e6dbe0 = DAT_1408550c0;
      _DAT_140e6dbe8 = DAT_140e6dbf4;
      if (DAT_140e6dbf8 != 0) {
        fVar14 = (float)thunk_FUN_14014aa00(DAT_140e6dbf8,8);
      }
      DAT_140e6dbf8 = 0;
      *(undefined1 *)((longlong)param_1 + 0xe34) = 0;
    }
  }
  if (DAT_140ec11e1 == '\0') {
    iVar12 = (int)param_1[0x1c6];
    lVar7 = (longlong)*(int *)(*param_1 + 4);
    lVar13 = *(longlong *)(lVar7 + 0x8a8 + (longlong)param_1);
    lVar10 = *(longlong *)(lVar7 + 0x8a0 + (longlong)param_1);
    if (lVar10 != lVar13) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
      else {
        lVar13 = lVar13 - lVar10;
        lVar13 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar13),8) + lVar13;
        iVar5 = ((int)(lVar13 >> 0xd) - (int)(lVar13 >> 0x3f)) + -1;
        if (iVar5 < iVar12) {
          iVar12 = iVar5;
        }
      }
      lVar11 = (longlong)iVar12 * 0x2e00;
      lVar13 = *(longlong *)(lVar11 + 0x2f8 + lVar10);
      if (lVar13 != 0) {
        fVar14 = (float)FUN_140566bd0(iVar12,lVar13,*(undefined4 *)(lVar11 + 0x2f0 + lVar10));
      }
      lVar13 = *(longlong *)(lVar7 + 0x8a0 + (longlong)param_1);
      if (-1 < *(int *)(lVar11 + 0x24c + lVar13)) {
        if ((*(byte *)(lVar11 + 0x266 + lVar13) & 2) != 0) {
          fVar14 = (float)FUN_140566860();
        }
        lVar13 = *(longlong *)(lVar7 + 0x8a0 + (longlong)param_1);
        FUN_140566a90(fVar14,(longlong)param_1 + lVar7 + 0x910,
                      *(undefined4 *)(lVar11 + 0x24c + lVar13),
                      *(undefined4 *)(lVar11 + 0x250 + lVar13));
      }
    }
  }
LAB_14020fb50:
  lVar13 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1);
  plVar1 = (longlong *)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1);
  if ((int)param_1[0x1c6] == -1) {
    *(undefined8 *)((longlong)plVar1 + 0x5e4) = 1;
    (**(code **)(lVar13 + 0xb8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  else {
    *(int *)(plVar1 + 0xbd) = (int)param_1[0x1c6];
    *(undefined4 *)((longlong)plVar1 + 0x5e4) = 1;
    (**(code **)(lVar13 + 0xb8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    lVar10 = (longlong)(int)plVar1[0xbd] * 0x2e00;
    lVar13 = plVar1[0x114];
    if (*(int *)(lVar10 + 0x2df8 + lVar13) == 1) {
      lVar7 = lVar13 + 800 + lVar10;
      uVar4 = *(undefined4 *)(lVar10 + 0x318 + lVar13);
      fVar15 = *(float *)(lVar10 + 0x314 + lVar13) * 1000.0;
      fVar14 = *(float *)(lVar10 + 0x310 + lVar13) * 1000.0;
      FUN_140359630(lVar7,0,0x41200000);
      *(undefined4 *)(lVar7 + 0x2a94) = uVar4;
      *(float *)(lVar7 + 0x2a98) = fVar14;
      *(float *)(lVar7 + 0x2a9c) = fVar15;
      *(undefined4 *)(lVar7 + 0x2ac0) = 0;
      *(undefined4 *)(lVar7 + 0x2aa0) = 1;
      *(undefined8 *)(lVar7 + 0x2ac8) = DAT_1408550c0;
    }
  }
  return;
}



/* 14020fca0  FUN_14020fca0  size=426 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 426 bytes, 82 instrs, 3 branches; api: FUN_14014aa00; callers: 5, callees: 3
    */

void FUN_14020fca0(longlong param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  float *pfVar4;
  
  FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  DAT_140eacae0 = &DAT_140eacae8;
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    FUN_14020f6c0(param_1);
    return;
  }
  pfVar4 = (float *)&DAT_140eaf960;
  if (DAT_140eaf958 != (float *)0x0) {
    pfVar4 = DAT_140eaf958;
  }
  _DAT_140e6de80 = DAT_141a0c098;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6de88 = DAT_141a0c0a0;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -*pfVar4;
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  *(undefined4 *)(param_1 + 0xe54) = 0;
  *(undefined4 *)(param_1 + 0xe4c) = 0;
  uVar2 = DAT_1408550c0;
  pfVar4 = (float *)&DAT_140eaf960;
  if (DAT_140eaf958 != (float *)0x0) {
    pfVar4 = DAT_140eaf958;
  }
  fVar1 = *pfVar4;
  *(undefined4 *)(param_1 + 0xe48) = *(undefined4 *)(param_1 + 0xe54);
  *(undefined4 *)(param_1 + 0xe50) = 0;
  *(undefined8 *)(param_1 + 0xe40) = uVar2;
  *(float *)(param_1 + 0xe4c) = 1.0 / fVar1;
  if (*(longlong *)(param_1 + 0xe58) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0xe58),8);
  }
  puVar3 = operator_new(0x20);
                    /* inlined constructor:
                       seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>
                        */
  *puVar3 = &seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::vftable;
  puVar3[1] = param_1;
  puVar3[2] = FUN_14020f6c0;
  puVar3[3] = 0;
  *(undefined8 **)(param_1 + 0xe58) = puVar3;
  return;
}



/* 14020fe50  FUN_14020fe50  size=18 */

/* [analysis] engine; 18 bytes, 3 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14020fe50(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + -0x40) = param_2;
  FUN_14020fca0();
  return;
}



/* 14020fe70  FUN_14020fe70  size=22 */

/* [analysis] engine; 22 bytes, 3 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14020fe70(longlong param_1)

{
  *(undefined4 *)(param_1 + -0x40) = 0xffffffff;
  FUN_14020fca0();
  return;
}



/* 14020fe90  FUN_14020fe90  size=109 */

/* [analysis] engine; 109 bytes, 26 instrs, 5 branches; callers: 1, callees: 2 */

void FUN_14020fe90(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xe70);
  if (*(char *)(param_1 + -0x3c) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014020feb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)((longlong)*(int *)(*plVar1 + 4) + param_1 + -0xe70) + 0x98))();
    return;
  }
  if (DAT_1407611d4 != 1) {
    if (DAT_14075ebb0 == 1) {
      FUN_14020f260(plVar1,0,1,0xbf800000);
      return;
    }
    if (DAT_14075ebb0 == 2) {
      seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
      seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
                (plVar1,'\0',1,0xbf800000);
      return;
    }
  }
  return;
}



/* 14020ff10  FUN_14020ff10  size=67 */

/* [analysis] engine; 67 bytes, 14 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14020ff10(longlong param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  if (*(int *)((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x88c + param_1) == 2) {
    bVar1 = 8;
  }
  *(byte *)(param_1 + -0xc20) = bVar1 | *(byte *)(param_1 + -0xc20) & 0xf7;
  seProgrammableMenu::vfunction24
            ((seProgrammableMenu *)
             (param_1 + -0xe70 + (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4)));
  return;
}



/* 14020ff60  FUN_14020ff60  size=866 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 866 bytes, 160 instrs, 6 branches; callers: 1, callees: 8 */

void FUN_14020ff60(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  
  lVar1 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  FUN_140215800(param_1 + -0x870 + lVar1,param_1 + -0xe60 + lVar1,
                *(undefined4 *)(lVar1 + -0x890 + param_1));
  uVar2 = FUN_1402154f0(param_1 + -0x870 + (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4),
                        0xfe967699);
  uVar3 = FUN_140215420((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x870 + param_1,
                        0xfe967699);
  lVar1 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x870 + param_1;
  uVar6 = FUN_140215700(lVar1,0,uVar2);
  fVar7 = (float)uVar6 + *(float *)(lVar1 + 0x140);
  fVar4 = (float)FUN_140215600(uVar6,0,uVar3);
  fVar4 = fVar4 + *(float *)(lVar1 + 0x144);
  (**(code **)(*(longlong *)(param_1 + -0xe68) + 0x90))(param_1 + -0xe68,uVar2,uVar3);
  (**(code **)(*(longlong *)(param_1 + -0xe68) + 0x80))(param_1 + -0xe68,fVar7,fVar4);
  (**(code **)(*(longlong *)(param_1 + -0xc08) + 0x90))(param_1 + -0xc08,uVar2,0x42480000);
  (**(code **)(*(longlong *)(param_1 + -0xc08) + 0x80))(param_1 + -0xc08,fVar7,fVar4 - 50.0);
  (**(code **)(*(longlong *)(param_1 + -0xc08) + 0x98))(param_1 + -0xc08);
  seProgrammableMenu::vfunction3
            ((seProgrammableMenu *)
             ((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + param_1 + -0xe70));
  (**(code **)(DAT_140ca9e40 + 0x90))(&DAT_140ca9e40,DAT_140caa3fc,DAT_140caa400);
  if (DAT_140caa3f8 == '\0') {
    (**(code **)(DAT_140ca9e40 + 0x80))
              (&DAT_140ca9e40,
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb400),
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb404));
  }
  else {
    FUN_14035aeb0(&DAT_140ca9e40);
  }
  if (DAT_140ec11fc == 0) {
    fVar7 = DAT_140ec11e4;
    fVar4 = DAT_140ec11e8;
  }
  else {
    lVar1 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
    fVar7 = (float)DAT_140eac974 - *(float *)(lVar1 + 0x1407eb404);
    fVar4 = *(float *)(lVar1 + 0x1407eb40c);
    if (fVar7 <= *(float *)(lVar1 + 0x1407eb40c)) {
      fVar4 = fVar7;
    }
    if (DAT_140ec11e8 <= fVar4) {
      fVar4 = DAT_140ec11e8;
    }
    fVar5 = (float)DAT_140eac970 - *(float *)(lVar1 + 0x1407eb400);
    fVar7 = *(float *)(lVar1 + 0x1407eb408);
    if (fVar5 <= *(float *)(lVar1 + 0x1407eb408)) {
      fVar7 = fVar5;
    }
    if (DAT_140ec11e4 <= fVar7) {
      fVar7 = DAT_140ec11e4;
    }
  }
  (**(code **)(DAT_140ec0ae0 + 0x90))(&DAT_140ec0ae0,fVar7,fVar4);
  lVar1 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(DAT_140ec9550 - DAT_140ec9548),8) +
          (DAT_140ec9550 - DAT_140ec9548);
  _DAT_140ec953c = (int)((ulonglong)lVar1 >> 8) - (int)(lVar1 >> 0x3f);
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (0x140ec17d8,_DAT_140ec953c);
  lVar1 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(DAT_140ec9568 - DAT_140ec9560),8) +
          (DAT_140ec9568 - DAT_140ec9560);
  _DAT_140ec9540 = (int)((ulonglong)lVar1 >> 8) - (int)(lVar1 >> 0x3f);
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (0x140ec4840,_DAT_140ec9540);
  if (DAT_140ec11fc == 0) {
    FUN_14035aeb0(&DAT_140ec0ae0);
  }
  else {
    (**(code **)(DAT_140ec0ae0 + 0x80))
              (&DAT_140ec0ae0,
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb400),
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb404));
  }
  return;
}



