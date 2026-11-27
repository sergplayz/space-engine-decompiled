/* SpaceEngine decompilation, addresses 0x1403d0000-0x1403dffff */

/* 1403d00f0  FUN_1403d00f0  size=447 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 447 bytes, 109 instrs, 12 branches; api: FUN_14014aa00; text: "Saving
   locations file "%s" " "sePlacesBrowser::SavePlacesFile"; callers: 8, callees: 6 */

undefined * FUN_1403d00f0(longlong param_1,int param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auStackY_88 [32];
  longlong local_58 [7];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  puVar5 = (undefined8 *)&DAT_140d94f58;
  if (param_2 == 0) {
    puVar5 = &DAT_140d94f38;
  }
  if (puVar5[2] == 0) {
    puVar2 = &DAT_140d94f00;
  }
  else {
    puVar3 = puVar5;
    if (0xf < (ulonglong)puVar5[3]) {
      puVar3 = (undefined8 *)*puVar5;
    }
    FUN_14029dec0("Saving locations file \"%s\"\n",puVar3);
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0xf;
    local_58[0] = 0;
    lVar4 = *(longlong *)(param_1 + 0x8a78 + (longlong)param_2 * 0x18);
    param_1 = param_1 + (longlong)param_2 * 0x18;
    if (lVar4 != *(longlong *)(param_1 + 0x8a80)) {
      do {
        puVar3 = (undefined8 *)FUN_1403d4d10(lVar4,local_58 + 4);
        if (0xf < (ulonglong)puVar3[3]) {
          puVar3 = (undefined8 *)*puVar3;
        }
        FUN_14001a5f0(local_58,puVar3);
        if (0xf < local_20) {
          if (0xfff < local_20 + 1) {
            if (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        lVar4 = lVar4 + 0x150;
      } while (lVar4 != *(longlong *)(param_1 + 0x8a80));
    }
    bVar1 = FUN_140298870(puVar5,local_58,"sePlacesBrowser::SavePlacesFile");
    if (0xf < (ulonglong)local_58[3]) {
      lVar4 = local_58[0];
      if (0xfff < local_58[3] + 1U) {
        lVar4 = *(longlong *)(local_58[0] + -8);
        if (0x1f < (local_58[0] - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(lVar4);
    }
    puVar2 = (undefined *)(ulonglong)bVar1;
  }
  return puVar2;
}



/* 1403d02c0  FUN_1403d02c0  size=1174 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1174 bytes, 243 instrs, 23 branches; api: FUN_14014aa00; text: "Place";
   callers: 2, callees: 9 */

ulonglong FUN_1403d02c0(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  int iVar6;
  bool bVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined1 auStackY_4c8 [32];
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  undefined4 local_480;
  undefined8 local_450;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_4c8;
  lVar9 = (longlong)param_2;
  puVar3 = &DAT_140d94f38;
  puVar8 = (undefined8 *)&DAT_140d94f58;
  if (param_2 == 0) {
    puVar8 = &DAT_140d94f38;
  }
  if ((puVar8[2] == 0) ||
     (puVar3 = (undefined8 *)FUN_140297340(param_1,puVar8), (char)puVar3 == '\0')) {
    return (ulonglong)puVar3 & 0xffffffffffffff00;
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
  cVar2 = FUN_1402c7c70(&local_498,puVar8,0);
  if (cVar2 == '\0') {
    bVar7 = false;
  }
  else {
    local_450 = 0;
    local_444 = 0xffffffff;
    local_344 = 0;
    local_244 = local_480;
    local_144 = 1;
    cVar2 = FUN_1402c82d0(&local_498,"Place",0);
    if (cVar2 != '\0') {
      lVar5 = param_1 + (lVar9 + 0x5c5) * 0x18;
      do {
        FUN_1403d6a40(param_1 + 0x8aa8);
        *(bool *)(param_1 + 0x8b9c) = param_2 != 0;
        FUN_1403d5bb0(param_1 + 0x8aa8,&local_498,0x3cd);
        lVar1 = *(longlong *)(lVar5 + 8);
        if (lVar1 == *(longlong *)(lVar5 + 0x10)) {
          FUN_140050890(lVar5,lVar1,param_1 + 0x8aa8);
        }
        else {
          FUN_140050c80(lVar1,param_1 + 0x8aa8);
          *(longlong *)(lVar5 + 8) = *(longlong *)(lVar5 + 8) + 0x150;
        }
        cVar2 = FUN_1402c82d0(&local_498,"Place",0);
      } while (cVar2 != '\0');
    }
    lVar5 = *(longlong *)(param_1 + 0x8a80 + lVar9 * 0x18) -
            *(longlong *)(param_1 + 0x8a78 + lVar9 * 0x18);
    lVar5 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar5),8) + lVar5;
    iVar6 = (int)((ulonglong)lVar5 >> 8) - (int)(lVar5 >> 0x3f);
    *(int *)(param_1 + 0x8a6c + lVar9 * 4) = iVar6;
    bVar7 = 0 < iVar6;
  }
  local_60 = 0;
  ppppuVar4 = &local_70;
  if (0xf < local_58) {
    ppppuVar4 = local_70;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_50 = 0;
  local_450 = (ulonglong)local_450._4_4_ << 0x20;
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
    goto LAB_1403d0742;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_1403d0742;
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_1403d0742;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    lVar9 = local_498;
    if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
       (lVar9 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar9) - 8U)) {
LAB_1403d0742:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar9);
  }
  return (ulonglong)bVar7;
}



/* 1403d0760  FUN_1403d0760  size=98 */

/* [analysis] engine; 98 bytes, 20 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_1403d0760(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x730) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x730) = param_2;
  lVar3 = (longlong)param_2;
  lVar2 = *(longlong *)(param_1 + 0x8a80 + lVar3 * 0x18) -
          *(longlong *)(param_1 + 0x8a78 + lVar3 * 0x18);
  lVar2 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar2),8) + lVar2;
  iVar1 = (int)((ulonglong)lVar2 >> 8) - (int)(lVar2 >> 0x3f);
  *(int *)(param_1 + 0x8a6c + lVar3 * 4) = iVar1;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (param_1 + 0xd08 + lVar3 * 0x3068,iVar1);
  return;
}



/* 1403d07d0  FUN_1403d07d0  size=191 */

/* [analysis] engine; 191 bytes, 44 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_1403d07d0(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  
  *(int *)((longlong)param_1 + 0x72c) = param_2;
  FUN_14035a8e0(param_1 + 2,-(param_2 != 0) & 5);
  if (param_2 == 0) {
    puVar1 = &DAT_1407f27b4;
    if (*(int *)PTR_DAT_14075eba8 == 1) {
      puVar1 = (undefined8 *)&DAT_1407f21a4;
    }
    *(byte *)(param_1 + 0xf78) = *(byte *)(param_1 + 0xf78) | 8;
    param_1[0xdf0] = (longlong)puVar1;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        *(byte *)(param_1 + 0xf78) = *(byte *)(param_1 + 0xf78) & 0xf7;
        *(byte *)(param_1 + 0xe04) = *(byte *)(param_1 + 0xe04) & 0xf7;
        *(byte *)(param_1 + 0xe61) = *(byte *)(param_1 + 0xe61) | 8;
      }
      goto LAB_1403d086b;
    }
    *(byte *)(param_1 + 0xf78) = *(byte *)(param_1 + 0xf78) & 0xf7;
    param_1[0xdf0] = (longlong)&DAT_1407f2894;
  }
  *(byte *)(param_1 + 0xe04) = *(byte *)(param_1 + 0xe04) | 8;
  *(byte *)(param_1 + 0xe61) = *(byte *)(param_1 + 0xe61) & 0xf7;
LAB_1403d086b:
  (**(code **)(param_1[0xdbb] + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x0001403d088b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}



/* 1403d08a0  sePlacesBrowser::vfunction14  size=326 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 326 bytes, 85 instrs, 12 branches; api: FUN_14014aa00; text: "featured"
   "user"; callers: 0, callees: 5 */

undefined8 __thiscall sePlacesBrowser::vfunction14(sePlacesBrowser *this,longlong param_1)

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
  if ((local_28 == 8) && (iVar1 = FUN_14001eda0(ppppuVar2,L"featured"), iVar1 == 0)) {
    FUN_1403d0760(this,0);
    uVar3 = 1;
  }
  else {
    ppppuVar2 = local_38;
    if (7 < local_20) {
      ppppuVar2 = local_38[0];
    }
    if ((local_28 == 4) && (iVar1 = FUN_14001eda0(ppppuVar2,L"user"), iVar1 == 0)) {
      FUN_1403d0760(this,1);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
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



/* 1403d09f0  sePlacesBrowser::vfunction13  size=604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 604 bytes, 130 instrs, 16 branches; api: FUN_14014aa00; text: "modal" "load"
   "save"; callers: 0, callees: 5 */

undefined8 __thiscall sePlacesBrowser::vfunction13(sePlacesBrowser *this,longlong param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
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
  ppppuVar3 = local_38;
  if (7 < local_20) {
    ppppuVar3 = local_38[0];
  }
  if ((local_28 == 5) && (iVar2 = FUN_14001eda0(ppppuVar3,L"modal"), iVar2 == 0)) {
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x164 = 0;
    FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,0);
    puVar4 = &DAT_1407f27b4;
    if (*(int *)PTR_DAT_14075eba8 == 1) {
      puVar4 = (undefined8 *)&DAT_1407f21a4;
    }
    *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x238 = puVar4;
    puVar1 = &this[0x15].seDialogWindow_data.field_0x2f8;
    *puVar1 = *puVar1 | 8;
    puVar1 = &this[0x13].seDialogWindow_data.field_0x2d8;
    *puVar1 = *puVar1 | 8;
    *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 =
         *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 & 0xf7;
  }
  else {
    ppppuVar3 = local_38;
    if (7 < local_20) {
      ppppuVar3 = local_38[0];
    }
    if ((local_28 == 4) && (iVar2 = FUN_14001eda0(ppppuVar3,L"load"), iVar2 == 0)) {
      *(undefined4 *)&this[1].seDialogWindow_data.field_0x164 = 1;
      FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,5);
      *(undefined **)&this[0x13].seDialogWindow_data.field_0x238 = &DAT_1407f2894;
      puVar1 = &this[0x15].seDialogWindow_data.field_0x2f8;
      *puVar1 = *puVar1 & 0xf7;
      puVar1 = &this[0x13].seDialogWindow_data.field_0x2d8;
      *puVar1 = *puVar1 | 8;
      *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 =
           *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 & 0xf7;
    }
    else {
      ppppuVar3 = local_38;
      if (7 < local_20) {
        ppppuVar3 = local_38[0];
      }
      if ((local_28 != 4) || (iVar2 = FUN_14001eda0(ppppuVar3,L"save"), iVar2 != 0)) {
        uVar5 = 0;
        goto LAB_1403d0aea;
      }
      *(undefined4 *)&this[1].seDialogWindow_data.field_0x164 = 2;
      FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,5);
      puVar1 = &this[0x15].seDialogWindow_data.field_0x2f8;
      *puVar1 = *puVar1 & 0xf7;
      this[0x13].seDialogWindow_data.field_0x2d8 = this[0x13].seDialogWindow_data.field_0x2d8 & 0xf7
      ;
      *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 =
           *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 | 8;
    }
  }
  (**(code **)(*(longlong *)&this[0x13].seDialogWindow_data.field_0x90 + 0x98))();
  (*this->vftablePtr->vfunction3)(this);
  uVar5 = 1;
LAB_1403d0aea:
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1403d0c60  sePlacesBrowser::vfunction7  size=113 */

/* [analysis] engine; 113 bytes, 24 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall sePlacesBrowser::vfunction7(sePlacesBrowser *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  puVar3 = &this[0x16].seDialogWindow_data.field_0x590;
  if (DAT_140eaf148 == puVar3) {
    puVar1 = &this[0x17].seDialogWindow_data.field_0x2ec;
    *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffff7;
    lVar2 = *(longlong *)puVar3;
    puVar3 = &this[0x17].seDialogWindow_data.field_0x2ec;
    *(uint *)puVar3 = *(uint *)puVar3 | 0x10;
    (**(code **)(lVar2 + 0x158))();
  }
  puVar3 = &this[0x17].seDialogWindow_data.field_0x2f8;
  if (DAT_140eaf148 == puVar3) {
    puVar1 = &this[0x18].seDialogWindow_data.field_0x54;
    *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffff7;
    lVar2 = *(longlong *)puVar3;
    puVar3 = &this[0x18].seDialogWindow_data.field_0x54;
    *(uint *)puVar3 = *(uint *)puVar3 | 0x10;
    (**(code **)(lVar2 + 0x158))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001403d0cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403d0ce0  sePlacesBrowser::vfunction6  size=36 */

/* [analysis] engine; 36 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall sePlacesBrowser::vfunction6(sePlacesBrowser *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 1403d0d10  sePlacesBrowser::vfunction2  size=62 */

/* [analysis] engine; 62 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall sePlacesBrowser::vfunction2(sePlacesBrowser *this)

{
  FUN_140300910(&this[0x18].seDialogWindow_data.field_0x210);
  FUN_140300ee0(&this[0x18].seDialogWindow_data.field_0x578);
  FUN_1402e58f0(&this[0x18].seDialogWindow_data.field_0x558);
  *(undefined8 *)&this[0x18].seDialogWindow_data.field_0x4e8 = 0;
  return;
}



/* 1403d0d60  sePlacesBrowser::scalar_deleting_destructor  size=4411 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4411 bytes, 905 instrs, 49 branches; api: FUN_14014aa00; text: "Gallery 0"
   "Gallery 1" "Add menu" "Share menu" "Name edit 1" "Name edit 0"; callers: 0, callees: 25 */

void __thiscall sePlacesBrowser::scalar_deleting_destructor(sePlacesBrowser *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong *puVar13;
  undefined1 *puVar14;
  wchar_t *pwVar15;
  float *pfVar16;
  longlong *plVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStackY_118 [32];
  seArguments<int,seNIL,seNIL>_vftable *local_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  seArguments<int,int,seNIL>_vftable *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_118;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,
             *(undefined4 *)&this[1].seDialogWindow_data.field_0x14c,
             *(undefined4 *)&this[1].seDialogWindow_data.field_0x150,(longlong *)&DAT_1407f20ec,0);
  lVar12 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::~seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar9;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1c8 = 0x44200000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1cc = 0x447a0000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1d0 = 0x43960000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1d4 = 0x44480000;
  FUN_140353040(&this[1].seDialogWindow_data.field_0x170,pppuVar1,0,0);
  FUN_1400503d0(&this[1].seDialogWindow_data.field_0x2c0,this);
  FUN_140353040(&this[1].seDialogWindow_data.field_0x458,pppuVar1,0x433e0000,0);
  FUN_1400503d0((undefined1 *)((longlong)&this[1].seDialogWindow_data.offset_0x5a4 + 4),this);
  fVar21 = DAT_140eaf568;
  fVar22 = ((*(float *)&(this->seDialogWindow_data).field_0xe8 +
            *(float *)&(this->seDialogWindow_data).field_0xd0) - 160.0) - 40.0;
  fVar23 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf568) - 10.0;
  iVar18 = 0;
  pfVar16 = (float *)&this[2].seDialogWindow_data.field_0x404;
  puVar20 = &this[2].seDialogWindow_data.field_0x180;
                    /* inlined destructor: seArguments<int,int,seNIL>::~seArguments<int,int,seNIL>
                        */
  do {
    pfVar16[-1] = (float)*(int *)&this[1].seDialogWindow_data.field_0x15c;
    *pfVar16 = (float)*(int *)&this[1].seDialogWindow_data.field_0x160;
    pfVar16[-2] = 4.2039e-45;
    FUN_14020e550(puVar20,pppuVar1,0,*(undefined4 *)&(this->seDialogWindow_data).field_0xec);
    *(undefined1 *)((longlong)pfVar16 + -0x42) = 5;
    if (*(longlong *)(pfVar16 + 0xb0f) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(pfVar16 + 0xb0f),8);
    }
    puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int)___ptr64>::~seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int)___ptr64>
                        */
    *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int)___ptr64>::vftable;
    puVar9[1] = this;
    puVar9[2] = FUN_1403cff90;
    *(undefined8 **)(pfVar16 + 0xb0f) = puVar9;
                    /* inlined destructor:
                       seArguments<int,seNIL,seNIL>::~seArguments<int,seNIL,seNIL> */
    local_b8 = &seArguments<int,seNIL,seNIL>::vftable;
    iStack_b0 = iVar18;
    (**(code **)*puVar9)(puVar9,&local_b8);
                    /* inlined destructor: seIArguments::~seIArguments */
    local_b8 = (seArguments<int,seNIL,seNIL>_vftable *)&seIArguments::vftable;
    if (*(longlong *)(pfVar16 + 0xb73) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(pfVar16 + 0xb73),8);
    }
    puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int,int)___ptr64>::~seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int,int)___ptr64>
                        */
    *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int,int)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar14 = &LAB_140050de0;
    if (iVar18 == 0) {
      puVar14 = &LAB_140050df0;
    }
    puVar9[2] = puVar14;
    *(undefined8 **)(pfVar16 + 0xb73) = puVar9;
    local_a8 = &seArguments<int,int,seNIL>::vftable;
    uStack_a0 = 0;
    (**(code **)*puVar9)(puVar9,&local_a8);
    iVar18 = iVar18 + 1;
    puVar20 = puVar20 + 0x3068;
    pfVar16 = pfVar16 + 0xc1a;
  } while (iVar18 < 2);
  puVar20 = &this[2].seDialogWindow_data.field_0x3c8;
  *puVar20 = *puVar20 | 8;
  puVar20 = &this[0xb].seDialogWindow_data.field_0x70;
  *puVar20 = *puVar20 & 0xf7;
  puVar20 = &this[2].seDialogWindow_data.field_0x418;
  (this->seDialogWindow_data).offset_0x278 = puVar20;
  FUN_140351980(&this[0x13].seDialogWindow_data.field_0x90,pppuVar1,fVar22,fVar23);
  lVar12 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x1e8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cd9c0;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x1e8 = puVar9;
  lVar12 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x1f8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cd900;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x1f8 = puVar9;
  this[0x13].seDialogWindow_data.field_0x2d2 = 10;
  FUN_140351980(&this[0x13].seDialogWindow_data.field_0x378,pppuVar1,fVar22,fVar23);
  lVar12 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x4d0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cc020;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x4d0 = puVar9;
  *(undefined1 *)((longlong)&this[0x14].vftablePtr + 2) = 10;
  FUN_140351980(&this[0x15].seDialogWindow_data.field_0x398,pppuVar1,fVar22 + -170.0,fVar23);
  local_b8 = (seArguments<int,seNIL,seNIL>_vftable *)&LAB_140050dcc;
  iStack_b0 = 0;
  lVar12 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x4f0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seMenu,void_(__cdecl_seMenu::*)(void)___ptr64>::~seContainer<seMenu,void_(__cdecl_seMenu::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seMenu,void_(__cdecl_seMenu::*)(void)___ptr64>::vftable;
  puVar14 = &this[0x16].seDialogWindow_data.field_0x328;
  puVar9[1] = puVar14;
  puVar9[2] = local_b8;
  puVar9[3] = CONCAT44(uStack_ac,iStack_b0);
  *(undefined8 **)&this[0x15].seDialogWindow_data.field_0x4f0 = puVar9;
  this[0x16].seDialogWindow_data.field_0x1a = 10;
  fVar22 = fVar22 + -170.0 + -170.0;
  FUN_140351980(&this[0x14].seDialogWindow_data.field_0x388,pppuVar1,fVar22,fVar23);
  lVar12 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x4e0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cc190;
  *(undefined8 **)&this[0x14].seDialogWindow_data.field_0x4e0 = puVar9;
  *(undefined1 *)((longlong)&this[0x15].seDialogWindow_data.offset_0x8 + 2) = 10;
  fVar22 = fVar22 + -170.0;
  FUN_140351980(&this[0x14].seDialogWindow_data.field_0xa0,pppuVar1,fVar22,fVar23);
  lVar12 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x1f8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_1403ccf60;
  *(undefined8 **)&this[0x14].seDialogWindow_data.field_0x1f8 = puVar9;
  this[0x14].seDialogWindow_data.field_0x2e2 = 10;
  FUN_140351980(&this[0x15].seDialogWindow_data.field_0xb0,pppuVar1,fVar22 - 170.0,fVar23);
  local_b8 = (seArguments<int,seNIL,seNIL>_vftable *)&LAB_140050dcc;
  iStack_b0 = 0;
  lVar12 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x208;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seMenu,void_(__cdecl_seMenu::*)(void)___ptr64>::vftable;
  puVar2 = &this[0x16].seDialogWindow_data.field_0xc0;
  puVar9[1] = puVar2;
  puVar9[2] = local_b8;
  puVar9[3] = CONCAT44(uStack_ac,iStack_b0);
  *(undefined8 **)&this[0x15].seDialogWindow_data.field_0x208 = puVar9;
  this[0x15].seDialogWindow_data.field_0x2f2 = 10;
  FUN_140358740(puVar2,pppuVar1,
                *(float *)&this[0x15].seDialogWindow_data.offset_0x268 +
                *(float *)&this[0x15].seDialogWindow_data.offset_0x260,
                *(float *)((longlong)&this[0x15].seDialogWindow_data.offset_0x260 + 4) - fVar21);
  uVar5 = *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x310;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(uVar5,&DAT_1407f28ec);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    goto LAB_1403d1e87;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x310;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(lVar12 + 0x2a0,&DAT_1407f28f4);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    goto LAB_1403d1e87;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x310;
  lVar6 = *(longlong *)(lVar12 + 0x150);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cc020;
  *(undefined8 **)(lVar12 + 0x150) = puVar9;
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x310;
  lVar6 = *(longlong *)(lVar12 + 0x3f0);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403ca8b0;
  *(undefined8 **)(lVar12 + 0x3f0) = puVar9;
  local_b8 = &seArguments<int,seNIL,seNIL>::vftable;
  iStack_b0 = 2;
  (**(code **)*puVar9)(puVar9,&local_b8);
  puVar3 = &this[0x16].seDialogWindow_data.field_0x308;
  *puVar3 = *puVar3 & 0xf7;
  this[0x16].seDialogWindow_data.field_0x302 = 10;
  (**(code **)(*(longlong *)puVar2 + 0x98))(puVar2);
  fVar22 = *(float *)&this[0x15].seDialogWindow_data.field_0x54c - fVar21 * 3.0;
  fVar23 = *(float *)&this[0x15].seDialogWindow_data.field_0x550 +
           *(float *)&this[0x15].seDialogWindow_data.field_0x548;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x410 == 0) {
    *(undefined ****)&this[0x16].seDialogWindow_data.field_0x410 = pppuVar1;
    FUN_140362120(puVar14);
  }
  *(float *)&this[0x16].seDialogWindow_data.field_0x4d8 = fVar23;
  *(float *)&this[0x16].seDialogWindow_data.field_0x4dc = fVar22;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x4e0 = 0x43960000;
  *(float *)&this[0x16].seDialogWindow_data.field_0x4e4 = fVar21;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x580 = 4;
  this[0x16].seDialogWindow_data.field_0x58c = 1;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x584 = 0x41f00000;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x588 = 0x41200000;
  puVar2 = &this[0x16].seDialogWindow_data.field_0x570;
  *puVar2 = *puVar2 & 0xdf;
  FUN_1403629f0(puVar14,L"Share menu");
  if ((*(longlong *)&this[0x16].seDialogWindow_data.field_0x578 == 0) &&
     (iVar18 = *(int *)&this[0x16].seDialogWindow_data.field_0x580, uVar10 = (ulonglong)iVar18,
     0 < iVar18)) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar10;
    uVar11 = SUB168(ZEXT816(0x2a0) * auVar7,0);
    if (SUB168(ZEXT816(0x2a0) * auVar7,8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    lVar12 = uVar11 + 8;
    if (0xfffffffffffffff7 < uVar11) {
      lVar12 = -1;
    }
    puVar13 = (ulonglong *)FUN_1400ca748(lVar12,&PTR_14062d8a0);
    if (puVar13 == (ulonglong *)0x0) {
      puVar13 = (ulonglong *)0x0;
    }
    else {
      *puVar13 = uVar10;
      puVar13 = puVar13 + 1;
      _eh_vector_constructor_iterator_
                (puVar13,0x2a0,uVar10,seMenuItem::seMenuItem,seMenuItem::~seMenuItem);
    }
    *(ulonglong **)&this[0x16].seDialogWindow_data.field_0x578 = puVar13;
    iVar18 = 0;
    if (0 < *(int *)&this[0x16].seDialogWindow_data.field_0x580) {
      lVar12 = 0;
      do {
        *(undefined1 **)(lVar12 + 0xe8 + *(longlong *)&this[0x16].seDialogWindow_data.field_0x578) =
             puVar14;
        FUN_140362120((longlong)iVar18 * 0x2a0 +
                      *(longlong *)&this[0x16].seDialogWindow_data.field_0x578);
        iVar18 = iVar18 + 1;
        lVar12 = lVar12 + 0x2a0;
      } while (iVar18 < *(int *)&this[0x16].seDialogWindow_data.field_0x580);
    }
  }
  uVar5 = *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x578;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(uVar5,&DAT_1407f2914);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    goto LAB_1403d1e87;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(lVar12 + 0x2a0,&DAT_1407f291c);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    goto LAB_1403d1e87;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(lVar12 + 0x540,&DAT_1407f2924);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    goto LAB_1403d1e87;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  local_a8 = (seArguments<int,int,seNIL>_vftable *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,&DAT_140682e1c,0);
  FUN_1403588d0(lVar12 + 0x7e0,&DAT_1407f292c);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1].deleting_destructor))))
    {
LAB_1403d1e87:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  lVar6 = *(longlong *)(lVar12 + 0x150);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cb910;
  *(undefined8 **)(lVar12 + 0x150) = puVar9;
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  lVar6 = *(longlong *)(lVar12 + 0x3f0);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cb570;
  *(undefined8 **)(lVar12 + 0x3f0) = puVar9;
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  lVar6 = *(longlong *)(lVar12 + 0x690);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cb1d0;
  *(undefined8 **)(lVar12 + 0x690) = puVar9;
  lVar12 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x578;
  lVar6 = *(longlong *)(lVar12 + 0x930);
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1403cb060;
  *(undefined8 **)(lVar12 + 0x930) = puVar9;
  this[0x16].seDialogWindow_data.field_0x56a = 10;
  puVar2 = &this[0x16].seDialogWindow_data.field_0x570;
  *puVar2 = *puVar2 & 0xf7;
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  iVar18 = 0;
  plVar17 = (longlong *)&this[0x17].seDialogWindow_data.field_0xb8;
  do {
    fVar21 = (float)*(int *)&this[1].seDialogWindow_data.field_0x160;
    fVar22 = (float)*(int *)&this[1].seDialogWindow_data.field_0x15c;
    plVar4 = plVar17 + -0x1d;
    if (*plVar17 == 0) {
      *plVar17 = (longlong)puVar20;
      fVar21 = (float)FUN_140362120(plVar4);
    }
    plVar17[0x19] = 0;
    *(float *)(plVar17 + 0x1a) = fVar22;
    *(float *)((longlong)plVar17 + 0xd4) = fVar21;
    *(uint *)((longlong)plVar17 + 0x234) = *(uint *)((longlong)plVar17 + 0x234) & 0xfffffffc;
    *(uint *)((longlong)plVar17 + 0x234) = *(uint *)((longlong)plVar17 + 0x234) | 4;
    plVar17[0x38] = 0;
    if (DAT_140eaf148 != plVar4) {
      FUN_140361440(plVar4);
    }
    pwVar15 = L"Name edit 1";
    if (iVar18 == 0) {
      pwVar15 = L"Name edit 0";
    }
    FUN_1403629f0(plVar4,pwVar15);
    *(byte *)(plVar17 + 0x2c) = *(byte *)(plVar17 + 0x2c) & 0xf7;
    *(byte *)(plVar17 + 0x47) = *(byte *)(plVar17 + 0x47) | 0x18;
    if (plVar17[0x33] != 0) {
      thunk_FUN_14014aa00(plVar17[0x33],8);
    }
    puVar9 = operator_new(0x20);
    *puVar9 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(int)___ptr64>::vftable;
    puVar9[1] = this;
    puVar9[2] = FUN_1403cdd40;
    plVar17[0x33] = (longlong)puVar9;
    local_b8 = &seArguments<int,seNIL,seNIL>::vftable;
    iStack_b0 = iVar18;
    (**(code **)*puVar9)(puVar9,&local_b8);
    local_b8 = (seArguments<int,seNIL,seNIL>_vftable *)&seIArguments::vftable;
    iVar18 = iVar18 + 1;
    puVar20 = puVar20 + 0x3068;
    plVar17 = plVar17 + 0x65;
  } while (iVar18 < 2);
  FUN_1403d02c0(this,0);
  FUN_1403d02c0(this,1);
  *(uint *)&this[1].seDialogWindow_data.field_0x168 =
       (uint)(*(int *)&this[0x18].seDialogWindow_data.field_0x68 != 0);
  lVar12 = *(longlong *)&this[0x18].seDialogWindow_data.field_0x78 -
           *(longlong *)&this[0x18].seDialogWindow_data.field_0x70;
  lVar12 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar12),8) + lVar12;
  iVar18 = (int)((ulonglong)lVar12 >> 8) - (int)(lVar12 >> 0x3f);
  *(int *)&this[0x18].seDialogWindow_data.field_0x64 = iVar18;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)&this[2].seDialogWindow_data.field_0x180,iVar18);
  lVar12 = *(longlong *)&this[0x18].seDialogWindow_data.field_0x90 -
           *(longlong *)&this[0x18].seDialogWindow_data.field_0x88;
  lVar12 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar12),8) + lVar12;
  iVar18 = (int)((ulonglong)lVar12 >> 8) - (int)(lVar12 >> 0x3f);
  *(int *)&this[0x18].seDialogWindow_data.field_0x68 = iVar18;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)&this[10].seDialogWindow_data.field_0x3e8,iVar18);
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x3bc = 0;
  iVar18 = *(int *)&this[6].seDialogWindow_data.field_0x370;
  iVar8 = *(int *)&this[6].seDialogWindow_data.field_0x368;
  iVar19 = (int)*(float *)&this[10].seDialogWindow_data.field_0xa0 +
           *(int *)&this[6].seDialogWindow_data.field_0x360;
  if ((iVar8 <= iVar19) && (iVar8 = iVar19, iVar18 < iVar19)) {
    iVar8 = iVar18;
  }
  *(int *)&this[6].seDialogWindow_data.field_0x360 = iVar8;
  iVar8 = *(int *)&this[0x18].seDialogWindow_data.field_0x68 + -1;
  iVar18 = *(int *)&this[0xb].seDialogWindow_data.field_0xa4;
  *(int *)&this[0x13].seDialogWindow_data.field_0x64 = iVar8 / iVar18;
  *(int *)&this[0x13].seDialogWindow_data.field_0x68 = iVar8 % iVar18;
  iVar18 = *(int *)&this[0xf].seDialogWindow_data.field_0x18;
  iVar8 = *(int *)&this[0xf].seDialogWindow_data.field_0x10;
  iVar19 = (int)*(float *)&this[0x12].seDialogWindow_data.field_0x308 +
           *(int *)&this[0xf].seDialogWindow_data.offset_0x8;
  if ((iVar8 <= iVar19) && (iVar8 = iVar19, iVar18 < iVar19)) {
    iVar8 = iVar18;
  }
  *(int *)&this[0xf].seDialogWindow_data.offset_0x8 = iVar8;
  FUN_1403010f0(&this[0x18].seDialogWindow_data.field_0x578,
                *(undefined4 *)&this[1].seDialogWindow_data.field_0x154,
                *(undefined4 *)&this[1].seDialogWindow_data.field_0x158,0x40000);
  puVar20 = &this[0x18].seDialogWindow_data.field_0x4d0;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x4dc =
       *(undefined4 *)&this[1].seDialogWindow_data.field_0x154;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x4e0 =
       *(undefined4 *)&this[1].seDialogWindow_data.field_0x158;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x4e4 = 1;
  *(undefined4 *)puVar20 = 4;
  FUN_1402e4030(puVar20);
  this[0x18].seDialogWindow_data.field_0x4ff = 0;
  lVar12 = FUN_1402e6910(puVar20,0,1);
  *(longlong *)&this[0x18].seDialogWindow_data.field_0x4e8 = lVar12;
  if (lVar12 != 0) {
    FUN_1402e5a30(&this[0x18].seDialogWindow_data.field_0x558,lVar12);
  }
  puVar20 = &this[0x18].seDialogWindow_data.field_0x4d8;
  *(uint *)puVar20 = *(uint *)puVar20 | 0x8000;
  FUN_1403d6fe0(this);
  return;
}



/* 1403d1eb0  seMenu::seMenu  size=694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 694 bytes, 122 instrs, 0 branches; callers: 1, callees: 7 */

seMenu * __thiscall seMenu::seMenu(void)

{
  seMenu_vftable *psVar1;
  
                    /* inlined constructor: sePlacesBrowser::sePlacesBrowser */
  seDialog::seDialog((seDialog *)&DAT_140ec0ad0);
  DAT_140ec0ad0 = &sePlacesBrowser::vftable;
  FUN_1403d6b80(&DAT_140ec1090);
  seButton::seButton((seButton *)&DAT_140ec1208);
  seButton::seButton((seButton *)&DAT_140ec14f0);
  _eh_vector_constructor_iterator_
            (&DAT_140ec17d8,0x3068,2,seGallery::seGallery,seGallery::~seGallery);
  seButton::seButton((seButton *)&DAT_140ec78a8);
  seButton::seButton((seButton *)&DAT_140ec7b90);
  seButton::seButton((seButton *)&DAT_140ec7e78);
  seButton::seButton((seButton *)&DAT_140ec8160);
  seButton::seButton((seButton *)&DAT_140ec8448);
  seButton::seButton((seButton *)&DAT_140ec8730);
  seWidget::seWidget((seWidget *)&DAT_140ec8a18);
  psVar1 = &vftable;
  _DAT_140ec8a18 = &vftable;
  _DAT_140ec8b98 = 6;
  _DAT_140ec8c70 = 0;
  DAT_140ec8c7c = 3;
  _DAT_140ec8c78 = 0;
  _DAT_140ec8c68 = 0;
  seWidget::seWidget((seWidget *)&DAT_140ec8c80);
  _DAT_140ec8e00 = 6;
  _DAT_140ec8ed8 = 0;
  DAT_140ec8ee4 = 3;
  _DAT_140ec8ee0 = 0;
  _DAT_140ec8ed0 = 0;
  _DAT_140ec8c80 = psVar1;
  _eh_vector_constructor_iterator_(&DAT_140ec8ee8,0x328,2,seInput::seInput,seInput::~seInput);
  _eh_vector_constructor_iterator_
            (&DAT_140ec9548,0x18,2,(_func_void_void_ptr *)&LAB_140022080,FUN_1400504f0);
  FUN_1403d6b80(&DAT_140ec9578);
  uRam0000000140ec96d0 = 0;
  _DAT_140ec96d8 = 0;
  DAT_140ec96e0 = 0xf;
  DAT_140ec96c8 = 0;
  FUN_140300680(&DAT_140ec96e8);
  FUN_1402e6ce0(&DAT_140ec99a8);
  _DAT_140ec9a54 = 0;
  _DAT_140ec9aa4 = 0;
  _DAT_140ec9aa0 = 0;
  _DAT_140ec9a50 = 0;
  _DAT_140ec9a64 = 0;
  _DAT_140ec9a5c = 0x812d;
  _DAT_140ec9a74 = 1;
  _DAT_140ec9a78 = 0;
  _DAT_140ec9a6c = 0;
  _DAT_140ec9a80 = 0;
  _DAT_140ec9a88 = 0;
  _DAT_140ec9a98 = 0;
  _DAT_140ec9a90 = 0;
  _DAT_140ec9aac = 0;
  _DAT_140ec11fc = 0;
  _DAT_140ec11e0 = 0;
  _DAT_140ec953c = 0;
  _DAT_140ec9538 = 0;
  _DAT_140ec11ec = 0x200;
  _DAT_140ec11f0 = 0x100;
  _DAT_140ec11f4 = 0x168;
  _DAT_140ec11f8 = 200;
  DAT_140ec11e4 = 0x447a0000;
  DAT_140ec11e8 = 0x442f0000;
  return (seMenu *)&DAT_140ec0ad0;
}



/* 1403d2170  FUN_1403d2170  size=81 */

/* [analysis] engine; 81 bytes, 17 instrs, 1 branches; callers: 1, callees: 3 */

void FUN_1403d2170(void)

{
  char cVar1;
  
  FUN_1403cd240();
  cVar1 = FUN_1403d3050(&DAT_140ec1090);
  if (cVar1 != '\0') {
    (**(code **)(DAT_140ec0ae0 + 0xb0))(&DAT_140ec0ae0);
    FUN_14020ef70(&PTR_DAT_1407eab00,0,0);
    DAT_140ec9538 = 0;
    DAT_140e65ada = 1;
  }
  return;
}



/* 1403d21d0  FUN_1403d21d0  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403d21d0(void)

{
  FUN_1403cd240();
  FUN_1403cd090(&DAT_140ec0ad0);
  return;
}



/* 1403d2240  FUN_1403d2240  size=313 */

/* [analysis] engine; 313 bytes, 56 instrs, 0 branches; callers: 0, callees: 5 */

void FUN_1403d2240(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_1403cdec0((longlong)DAT_140ec9adc * 3,
                (longlong)DAT_140ec9ad0 * 0x150 + (&DAT_140ec9548)[(longlong)DAT_140ec9adc * 3],
                DAT_140ec9ad8);
  lVar1 = (longlong)DAT_140ec9adc;
  FUN_140050650((&DAT_140ec9548)[lVar1 * 3] + (longlong)DAT_140ec9ad0 * 0x150 + 0x150,
                (&DAT_140ec9550)[lVar1 * 3]);
  lVar3 = (&DAT_140ec9550)[lVar1 * 3];
  FUN_14001b890(lVar3 + -0x20);
  FUN_14001b890(lVar3 + -0xb0);
  FUN_14001b890(lVar3 + -0xd0);
  FUN_14001b890(lVar3 + -0x148);
  (&DAT_140ec9550)[lVar1 * 3] = (&DAT_140ec9550)[lVar1 * 3] + -0x150;
  FUN_1403d00f0(&DAT_140ec0ad0,DAT_140ec9adc);
  lVar1 = (longlong)DAT_140ec9adc;
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                 SEXT816((longlong)((&DAT_140ec9550)[lVar1 * 3] - (&DAT_140ec9548)[lVar1 * 3])),8) +
          ((&DAT_140ec9550)[lVar1 * 3] - (&DAT_140ec9548)[lVar1 * 3]);
  iVar2 = (int)((ulonglong)lVar3 >> 8) - (int)(lVar3 >> 0x3f);
  *(int *)(&DAT_140ec953c + lVar1 * 4) = iVar2;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)(&DAT_140ec17d8 + lVar1 * 0x3068),iVar2);
  return;
}



/* 1403d2380  FUN_1403d2380  size=458 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 458 bytes, 104 instrs, 15 branches; api: FUN_14014aa00; text: "Location
   updated: "%s" "; callers: 2, callees: 6 */

void FUN_1403d2380(longlong param_1,int *param_2,undefined1 (*param_3) [16])

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined8 ****ppppuVar4;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58 [3];
  ulonglong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  piVar1 = (int *)(param_1 + 0x100);
  FUN_1401c2480(piVar1,param_1 + 0x80);
  if ((*(int *)(param_1 + 0x110) != -1) && (*piVar1 == -1)) {
    if (((*param_2 == -1) &&
        ((((*(int *)(param_1 + 0x104) == param_2[1] &&
           (*(longlong *)(param_1 + 0x108) == *(longlong *)(param_2 + 2))) &&
          (*(int *)(param_1 + 0x110) == param_2[4])) && ((param_2[5] == -1 && (param_2[6] == -1)))))
        ) && ((param_2[7] == -1 &&
              (((*(longlong *)(param_2 + 8) == -1 && (param_2[10] == -1)) && (param_2[0xb] == -1))))
             )) {
      auVar2 = *param_3;
      uVar3 = *(undefined4 *)param_3[1];
      local_38 = *(undefined4 *)param_3[2];
      uStack_34 = *(undefined4 *)(param_3[2] + 4);
      uStack_30 = *(undefined4 *)(param_3[2] + 8);
      uStack_2c = *(undefined4 *)(param_3[2] + 0xc);
      *piVar1 = auVar2._0_4_;
      *(int *)(param_1 + 0x104) = auVar2._4_4_;
      *(longlong *)(param_1 + 0x108) = auVar2._8_8_;
      *(undefined4 *)(param_1 + 0x110) = uVar3;
      FUN_1401c2cf0(piVar1,param_1 + 0x80);
      FUN_1401c2cf0(piVar1,param_1 + 0xa0);
      FUN_1402542a0(local_58,param_1 + 8);
      ppppuVar4 = local_58;
      if (0xf < local_40) {
        ppppuVar4 = local_58[0];
      }
      FUN_14029dec0("Location updated: \"%s\"\n",ppppuVar4);
      if (0xf < local_40) {
        if (0xfff < local_40 + 1) {
          if (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1403d2560  FUN_1403d2560  size=1535 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1535 bytes, 297 instrs, 28 branches; callers: 9, callees: 19 */

undefined8 FUN_1403d2560(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  ulonglong uVar5;
  char cVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined7 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  
  if (*(int *)PTR_DAT_14075eba8 == 2) {
    return 0;
  }
  bVar3 = false;
  cVar6 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x20,param_1 + 0x28,1);
  if (cVar6 == '\0') {
    cVar6 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x20,0,1);
    if (cVar6 == '\0') {
      FUN_1401c2480(param_1 + 0x40,param_1 + 0x20,param_1 + 0x3e,param_1 + 0x4c);
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
  }
  puVar4 = PTR_DAT_14075eba8;
  if (*(double *)(PTR_DAT_14075eba8 + 0x1780) != 0.0) {
    *(double *)(PTR_DAT_14075eba8 + 0x1788) = *(double *)(PTR_DAT_14075eba8 + 0x1780);
    *(undefined8 *)(puVar4 + 0x1780) = 0;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(puVar4 + 0x1750) = *(undefined8 *)(param_1 + 0x36);
  *(undefined8 *)(puVar4 + 0x1758) = uVar11;
  iVar1 = param_1[0x33];
  iVar2 = param_1[0x34];
  iVar15 = param_1[0x35];
  *(int *)(puVar4 + 0x1740) = param_1[0x32];
  *(int *)(puVar4 + 0x1744) = iVar1;
  *(int *)(puVar4 + 0x1748) = iVar2;
  *(int *)(puVar4 + 0x174c) = iVar15;
  DAT_1407611c0 = (double)(float)param_1[0x3a];
  FUN_140575350(&DAT_1419d46d0);
  uVar9 = 0;
  if (0x3cd < *param_1) {
    DAT_1419d46e0 = *(longlong *)(param_1 + 0xe);
    DAT_1419d46e8 = *(ulonglong *)(param_1 + 0x10);
    DAT_1419d46f0 = *(longlong *)(param_1 + 0x12);
    DAT_1419d46f8 = *(ulonglong *)(param_1 + 0x14);
    DAT_1419d4748._0_4_ = param_1[0x16];
    DAT_1419d4748._4_4_ = param_1[0x17];
    DAT_1419d4750._0_4_ = param_1[0x18];
    DAT_1419d4750._4_4_ = param_1[0x19];
    _DAT_1419d4758 = param_1[0x1a];
    iRam00000001419d475c = param_1[0x1b];
    DAT_1419d4760._0_4_ = param_1[0x1c];
    DAT_1419d4760._4_4_ = param_1[0x1d];
    DAT_1419d46d0 = *(longlong *)(param_1 + 10);
    DAT_1419d46d8 = *(ulonglong *)(param_1 + 0xc);
    FUN_140575780(&DAT_1419d46d0,1);
    if (bVar3) {
      puVar8 = &DAT_1419f89f0;
      FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
      uVar9 = (undefined7)((ulonglong)puVar8 >> 8);
      seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\x01');
      DAT_1419d4a6c = DAT_1419d46f8 - DAT_1419f8ec0;
      DAT_1419d4a5c = DAT_1419d46e8 - DAT_1419f8eb0;
      DAT_1419d4a4c = DAT_1419d46d8 - DAT_1419f8ea0;
      DAT_1419d4a44 = (DAT_1419d46d0 - DAT_1419f8e98) + -1;
      if (DAT_1419d4a4c <= DAT_1419d46d8) {
        DAT_1419d4a44 = DAT_1419d46d0 - DAT_1419f8e98;
      }
      DAT_1419d4a54 = (DAT_1419d46e0 - DAT_1419f8ea8) + -1;
      if (DAT_1419d4a5c <= DAT_1419d46e8) {
        DAT_1419d4a54 = DAT_1419d46e0 - DAT_1419f8ea8;
      }
      DAT_1419d4a64 = (DAT_1419d46f0 - DAT_1419f8eb8) + -1;
      if (DAT_1419d4a6c <= DAT_1419d46f8) {
        DAT_1419d4a64 = DAT_1419d46f0 - DAT_1419f8eb8;
      }
      if (param_1[0x30] == 1) {
        FUN_14057a230(&DAT_1419d46d0);
        goto LAB_1403d2a10;
      }
      if (param_1[0x30] != 2) goto LAB_1403d2a04;
      FUN_14057a3d0(&DAT_1419d46d0);
      FUN_140576090(&DAT_1419d46d0,CONCAT71(uVar9,1));
      FUN_14057a4a0(&DAT_1419d46d0);
    }
    else {
LAB_1403d2a04:
      FUN_140575f90(&DAT_1419d46d0);
LAB_1403d2a10:
      FUN_140576090(&DAT_1419d46d0,CONCAT71(uVar9,1));
    }
    FUN_14003a6b0(&DAT_140e66048,(float)*(double *)(param_1 + 0x1e));
    iVar1 = param_1[0x3b];
    if (DAT_140e63db0 == (int *)0x0) {
      piVar7 = (int *)0x0;
      iVar2 = DAT_140e63db8;
    }
    else {
      piVar7 = DAT_140e63db0;
      iVar2 = *DAT_140e63db0;
    }
    iVar15 = 0;
    if (iVar2 != iVar1) {
      iVar2 = DAT_140e63db8;
      if (piVar7 != (int *)0x0) {
        iVar2 = *piVar7;
      }
      if ((iVar2 == 2) && (iVar1 == 1)) {
        uVar10 = FUN_1405ebd60(DAT_140e67364);
      }
      else {
        uVar10 = 0;
      }
      FUN_140038280(&DAT_1419b7f90,uVar10);
      uVar10 = FUN_14004a2a0(&DAT_140e63d90,iVar1);
      FUN_140321310(uVar10,1);
    }
    if (param_1[0x3b] != 2) {
      iVar15 = param_1[0x3c];
    }
    FUN_140038280(&DAT_1419b7f90,iVar15);
    _DAT_140e67368 = FUN_14013f560(iVar15);
    goto LAB_1403d2ada;
  }
  DAT_1419d4a54 = *(longlong *)(param_1 + 0xe);
  DAT_1419d4a5c = *(ulonglong *)(param_1 + 0x10);
  DAT_1419d4a64 = *(longlong *)(param_1 + 0x12);
  DAT_1419d4a6c = *(ulonglong *)(param_1 + 0x14);
  DAT_1419d4748._0_4_ = param_1[0x16];
  DAT_1419d4748._4_4_ = param_1[0x17];
  DAT_1419d4750._0_4_ = param_1[0x18];
  DAT_1419d4750._4_4_ = param_1[0x19];
  _DAT_1419d4758 = param_1[0x1a];
  iRam00000001419d475c = param_1[0x1b];
  DAT_1419d4760._0_4_ = param_1[0x1c];
  DAT_1419d4760._4_4_ = param_1[0x1d];
  DAT_1419d4a44 = *(longlong *)(param_1 + 10);
  DAT_1419d4a4c = *(ulonglong *)(param_1 + 0xc);
  FUN_140575780(&DAT_1419d46d0,1);
  FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
  seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\x01');
  dVar13 = (double)FUN_140440790(&DAT_1419d4a54);
  uVar12 = 0x8000000000000000;
  dVar14 = -(dVar13 + _DAT_1419f8ed0);
  dVar13 = (double)FUN_140440790(&DAT_1419d4a64);
  uVar11 = CONCAT44((uint)((ulonglong)(dVar13 + _DAT_1419f8ed8) >> 0x20) ^
                    (uint)((ulonglong)uVar12 >> 0x20),
                    SUB84(dVar13 + _DAT_1419f8ed8,0) ^ (uint)uVar12);
  dVar13 = (double)FUN_140440790(&DAT_1419d4a44);
  DAT_1419d46f8 = DAT_1419f8ec0 + DAT_1419d4a6c;
  DAT_1419d46e8 = DAT_1419f8eb0 + DAT_1419d4a5c;
  DAT_1419d46d8 = DAT_1419f8ea0 + DAT_1419d4a4c;
  DAT_1419d46d0 = DAT_1419d4a44 + DAT_1419f8e98 + 1;
  if (DAT_1419d4a4c <= DAT_1419d46d8) {
    DAT_1419d46d0 = DAT_1419d4a44 + DAT_1419f8e98;
  }
  DAT_1419d46e0 = DAT_1419f8ea8 + DAT_1419d4a54 + 1;
  if (DAT_1419d4a5c <= DAT_1419d46e8) {
    DAT_1419d46e0 = DAT_1419f8ea8 + DAT_1419d4a54;
  }
  DAT_1419d46f0 = DAT_1419f8eb8 + DAT_1419d4a64 + 1;
  if (DAT_1419d4a6c <= DAT_1419d46f8) {
    DAT_1419d46f0 = DAT_1419f8eb8 + DAT_1419d4a64;
  }
  DAT_1419d4ba0 =
       CONCAT44((uint)((ulonglong)(dVar13 + _DAT_1419f8ec8) >> 0x20) ^
                (uint)((ulonglong)uVar12 >> 0x20),SUB84(dVar13 + _DAT_1419f8ec8,0) ^ (uint)uVar12);
  DAT_1419d4ba8 = dVar14;
  DAT_1419d4bb0 = uVar11;
  if (param_1[0x30] == 1) {
    FUN_14057a230();
LAB_1403d2853:
    FUN_140576090(&DAT_1419d46d0,1);
  }
  else {
    if (param_1[0x30] != 2) {
      FUN_140575f90(&DAT_1419d46d0);
      goto LAB_1403d2853;
    }
    FUN_14057a3d0();
    FUN_140576090(&DAT_1419d46d0,1);
    FUN_14057a4a0(&DAT_1419d46d0);
  }
  FUN_14003a6b0(&DAT_140e66048,0x3f800000);
  uVar5 = DAT_1419d46d8;
  *(longlong *)(param_1 + 10) = DAT_1419d46d0;
  *(ulonglong *)(param_1 + 0xc) = uVar5;
  uVar5 = DAT_1419d46e8;
  *(longlong *)(param_1 + 0xe) = DAT_1419d46e0;
  *(ulonglong *)(param_1 + 0x10) = uVar5;
  uVar5 = DAT_1419d46f8;
  *(longlong *)(param_1 + 0x12) = DAT_1419d46f0;
  *(ulonglong *)(param_1 + 0x14) = uVar5;
  *param_1 = DAT_140d944a8;
LAB_1403d2ada:
  *(undefined1 *)((longlong)param_1 + 0xf5) = 0;
  _DAT_140e6dc0c = 0;
  _DAT_140e6de78 = DAT_1408550c0 + 2000.0;
  _DAT_1419d5b98 = DAT_1408550c0 + 10000.0;
  _DAT_140e6de70 = DAT_140855110 + 100;
  _DAT_1419d5b94 = DAT_140855110 + 300;
  if ((bVar3) && (param_2 != '\0')) {
    FUN_1403822d0();
  }
  return 1;
}



/* 1403d2b70  FUN_1403d2b70  size=1139 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1139 bytes, 263 instrs, 28 branches; api: FUN_14014aa00; callers: 2, callees:
   10 */

undefined8 FUN_1403d2b70(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 auStackY_e8 [32];
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined8 local_88;
  ulonglong uStack_80;
  longlong local_78 [4];
  undefined4 local_58;
  undefined8 local_54;
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 7;
  local_78[0] = 0;
  local_58 = 0;
  local_54 = 0x41a00000;
  uVar6 = FUN_1403c9680(local_78,&local_48);
  FUN_14001cba0(param_1 + 2,uVar6);
  if (7 < uStack_30) {
    if (0xfff < uStack_30 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_46,local_48) - *(longlong *)(CONCAT62(uStack_46,local_48) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_38 = 0;
  uStack_30 = 7;
  local_48 = 0;
  puVar7 = (undefined8 *)(param_1 + 0x20);
  if (DAT_1419f8f78 == '\0') {
    uVar6 = FUN_140435430(&local_98,&DAT_1419f8f90,0x2f);
    uVar6 = FUN_1401972b0(uVar6,&local_b8);
    FUN_14001cba0(puVar7,uVar6);
    if (7 < uStack_a0) {
      if (0xfff < uStack_a0 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 7;
    local_b8 = 0;
    if (7 < uStack_80) {
      if (0xfff < uStack_80 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_96,local_98) - *(longlong *)(CONCAT62(uStack_96,local_98) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar6 = FUN_140435430(&local_98,&DAT_1419f9010,0x2f);
    uVar6 = FUN_1401972b0(uVar6,&local_b8);
    FUN_14001cba0(param_1 + 0x28,uVar6);
    if (7 < uStack_a0) {
      if (0xfff < uStack_a0 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 7;
    local_b8 = 0;
    if (7 < uStack_80) {
      if (0xfff < uStack_80 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_96,local_98) - *(longlong *)(CONCAT62(uStack_96,local_98) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_88 = 0;
    uStack_80 = 7;
    local_98 = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x24) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x26)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    *(undefined2 *)puVar7 = 0;
    puVar7 = (undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x2c) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x2e)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    *(undefined2 *)puVar7 = 0;
  }
  cVar8 = DAT_1419d5ae0 == 2;
  if ((bool)cVar8) {
    FUN_14057a230(&DAT_1419d46d0);
  }
  uVar6 = DAT_1419d46d8;
  *(undefined8 *)(param_1 + 10) = DAT_1419d46d0;
  *(undefined8 *)(param_1 + 0xc) = uVar6;
  uVar6 = DAT_1419d46e8;
  *(undefined8 *)(param_1 + 0xe) = DAT_1419d46e0;
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  uVar6 = DAT_1419d46f8;
  *(undefined8 *)(param_1 + 0x12) = DAT_1419d46f0;
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  uVar4 = DAT_1419d4750._4_4_;
  uVar3 = (undefined4)DAT_1419d4750;
  uVar9 = DAT_1419d4748._4_4_;
  param_1[0x16] = (undefined4)DAT_1419d4748;
  param_1[0x17] = uVar9;
  param_1[0x18] = uVar3;
  param_1[0x19] = uVar4;
  uVar6 = DAT_1419d4760;
  *(undefined8 *)(param_1 + 0x1a) = _DAT_1419d4758;
  *(undefined8 *)(param_1 + 0x1c) = uVar6;
  if (cVar8 != '\0') {
    FUN_14057a4a0(&DAT_1419d46d0);
  }
  param_1[0x30] = DAT_1419d5ae0;
  if (DAT_140e66068 == (float *)0x0) {
    fVar1 = DAT_140e66070;
  }
  else {
    fVar1 = *DAT_140e66068;
  }
  *(double *)(param_1 + 0x1e) = (double)fVar1;
  param_1[0x3a] = (float)DAT_1407611c0;
  puVar2 = PTR_DAT_14075eba8;
  uVar6 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1748);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1740);
  *(undefined8 *)(param_1 + 0x34) = uVar6;
  uVar6 = *(undefined8 *)(puVar2 + 0x1758);
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(puVar2 + 0x1750);
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  iVar5 = FUN_140032670(&DAT_140e63d90);
  param_1[0x3b] = iVar5;
  if (iVar5 == 2) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_140024340(&DAT_1419b7f90);
  }
  param_1[0x3c] = uVar9;
  *param_1 = DAT_140d944a8;
  if (7 < (ulonglong)local_78[3]) {
    if (0xfff < local_78[3] * 2 + 2U) {
      if (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1403d2ff0  FUN_1403d2ff0  size=82 */

/* [analysis] engine; 82 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

bool FUN_1403d2ff0(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x80,param_1 + 0xa0,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x80,0,1);
    return cVar1 != '\0';
  }
  return true;
}



/* 1403d3050  FUN_1403d3050  size=317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 317 bytes, 65 instrs, 5 branches; callers: 4, callees: 6 */

undefined8 FUN_1403d3050(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  seSelection::seSelection(&local_3b8);
  cVar1 = FUN_140598ff0(&local_3b8,param_1 + 0x80,param_1 + 0xa0,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_140598ff0(&local_3b8,param_1 + 0x80,0,1);
    if (cVar1 == '\0') {
      FUN_1401c2480(param_1 + 0x100,param_1 + 0x80,param_1 + 0xf8,param_1 + 0x130);
      if ((*(int *)(param_1 + 0x110) == -1) || (*(int *)(param_1 + 0x100) != -1)) {
        uVar2 = 0;
        goto LAB_1403d30f5;
      }
    }
  }
  uVar2 = 1;
LAB_1403d30f5:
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
  return uVar2;
}



/* 1403d31a0  FUN_1403d31a0  size=3699 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3699 bytes, 809 instrs, 73 branches; api: FUN_14014aa00; text:
   "qx=%1.7g&qy=%1.7g&qz=%1.7g&qw=%1.7g&u=%1.5g&m=%i&s=%1.5g&f=%i&e=%1.5g"; callers: 3, callees: 13
    */

undefined8 * FUN_1403d31a0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 ****ppppuVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined1 auStackY_3c8 [32];
  undefined8 ****local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong uStack_320;
  undefined8 ****local_318;
  undefined8 uStack_310;
  ulonglong local_308;
  ulonglong uStack_300;
  longlong local_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  longlong local_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  longlong local_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined2 local_298;
  undefined6 uStack_296;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined2 local_278;
  undefined6 uStack_276;
  undefined8 local_268;
  ulonglong uStack_260;
  undefined2 local_258;
  undefined6 uStack_256;
  undefined8 local_248;
  ulonglong uStack_240;
  undefined2 local_238;
  undefined6 uStack_236;
  undefined8 local_228;
  ulonglong uStack_220;
  undefined2 local_218;
  undefined6 uStack_216;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined2 local_1f8;
  undefined6 uStack_1f6;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined2 local_1d8;
  undefined6 uStack_1d6;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined2 local_138;
  undefined6 uStack_136;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined2 local_118;
  undefined6 uStack_116;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_3c8;
  local_338 = *(undefined8 *****)(param_1 + 0x48);
  uStack_330 = *(undefined8 *)(param_1 + 0x50);
  local_338 = (undefined8 ****)FUN_14042d940(&local_78,&local_338);
  local_2b8 = *(longlong *)(param_1 + 0x38);
  uStack_2b0 = *(undefined4 *)(param_1 + 0x40);
  uStack_2ac = *(undefined4 *)(param_1 + 0x44);
  local_2b8 = FUN_14042d940(&local_98,&local_2b8);
  local_2d8 = *(longlong *)(param_1 + 0x28);
  uStack_2d0 = *(undefined4 *)(param_1 + 0x30);
  uStack_2cc = *(undefined4 *)(param_1 + 0x34);
  local_2d8 = FUN_14042d940(&local_b8,&local_2d8);
  local_2f8 = *(longlong *)(param_1 + 0xd8);
  uStack_2f0 = *(undefined4 *)(param_1 + 0xe0);
  uStack_2ec = *(undefined4 *)(param_1 + 0xe4);
  local_2f8 = FUN_14042d940(&local_d8,&local_2f8);
  uVar5 = FUN_140429a00(&local_f8,param_1 + 0xa0);
  uVar6 = FUN_140429a00(&local_118,param_1 + 0x80);
  uVar7 = FUN_140429a00(&local_138,param_1 + 8);
  lVar13 = DAT_140d94498;
  if (0x7ffffffffffffffeU - DAT_140d94498 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar14 = &DAT_140d94488;
  if (7 < DAT_140d944a0) {
    puVar14 = DAT_140d94488;
  }
  local_318 = (undefined8 ****)0x0;
  uStack_310 = 0;
  local_308 = 0;
  uStack_300 = 0;
  uVar1 = DAT_140d94498 + 7;
  uVar12 = 7;
  ppppuVar8 = &local_318;
  if (7 < uVar1) {
    uVar12 = uVar1 | 7;
    if (uVar12 < 0x7fffffffffffffff) {
      if (uVar12 < 10) {
        uVar12 = 10;
      }
      uVar11 = uVar12 + 1;
      if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar12 = 0x7ffffffffffffffe;
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar11 * 2);
    local_318 = ppppuVar8;
  }
  local_308 = uVar1;
  uStack_300 = uVar12;
  *ppppuVar8 = (undefined8 ***)0x2f003a00650073;
  *(undefined4 *)(ppppuVar8 + 1) = 0x76002f;
  *(undefined2 *)((longlong)ppppuVar8 + 0xc) = 0x3d;
  FUN_1405f3b80((longlong)ppppuVar8 + 0xe,puVar14,lVar13 * 2);
  *(undefined2 *)((longlong)ppppuVar8 + uVar1 * 2) = 0;
  puVar9 = (undefined4 *)FUN_1400225a0(&local_318,&DAT_1406b8d60,3);
  local_158 = *puVar9;
  uStack_154 = puVar9[1];
  uStack_150 = puVar9[2];
  uStack_14c = puVar9[3];
  local_148 = puVar9[4];
  uStack_144 = puVar9[5];
  uStack_140 = puVar9[6];
  uStack_13c = puVar9[7];
  *(undefined8 *)(puVar9 + 4) = 0;
  *(undefined8 *)(puVar9 + 6) = 7;
  *(undefined2 *)puVar9 = 0;
  FUN_140023d30(&local_1d8,local_148,&local_158,uVar7);
  puVar9 = (undefined4 *)FUN_1400225a0(&local_1d8,&DAT_1406b8d58,3);
  local_178 = *puVar9;
  uStack_174 = puVar9[1];
  uStack_170 = puVar9[2];
  uStack_16c = puVar9[3];
  local_168 = puVar9[4];
  uStack_164 = puVar9[5];
  uStack_160 = puVar9[6];
  uStack_15c = puVar9[7];
  *(undefined8 *)(puVar9 + 4) = 0;
  *(undefined8 *)(puVar9 + 6) = 7;
  *(undefined2 *)puVar9 = 0;
  FUN_140023d30(&local_1f8,local_168,&local_178,uVar6);
  puVar9 = (undefined4 *)FUN_1400225a0(&local_1f8,&DAT_1406b8d50,3);
  local_198 = *puVar9;
  uStack_194 = puVar9[1];
  uStack_190 = puVar9[2];
  uStack_18c = puVar9[3];
  local_188 = puVar9[4];
  uStack_184 = puVar9[5];
  uStack_180 = puVar9[6];
  uStack_17c = puVar9[7];
  *(undefined8 *)(puVar9 + 4) = 0;
  *(undefined8 *)(puVar9 + 6) = 7;
  *(undefined2 *)puVar9 = 0;
  FUN_140023d30(&local_218,local_188,&local_198,uVar5);
  puVar9 = (undefined4 *)FUN_1400225a0(&local_218,&DAT_1406b8d48,3);
  local_1b8 = *puVar9;
  uStack_1b4 = puVar9[1];
  uStack_1b0 = puVar9[2];
  uStack_1ac = puVar9[3];
  local_1a8 = puVar9[4];
  uStack_1a4 = puVar9[5];
  uStack_1a0 = puVar9[6];
  uStack_19c = puVar9[7];
  *(undefined8 *)(puVar9 + 4) = 0;
  *(undefined8 *)(puVar9 + 6) = 7;
  *(undefined2 *)puVar9 = 0;
  FUN_140023d30(&local_238,local_1a8,&local_1b8,local_2f8);
  plVar10 = (longlong *)FUN_1400225a0(&local_238,&DAT_1406b8d40,3);
  local_2f8 = *plVar10;
  uStack_2f0 = (undefined4)plVar10[1];
  uStack_2ec = *(undefined4 *)((longlong)plVar10 + 0xc);
  local_2e8 = (undefined4)plVar10[2];
  uStack_2e4 = *(undefined4 *)((longlong)plVar10 + 0x14);
  uStack_2e0 = (undefined4)plVar10[3];
  uStack_2dc = *(undefined4 *)((longlong)plVar10 + 0x1c);
  plVar10[2] = 0;
  plVar10[3] = 7;
  *(undefined2 *)plVar10 = 0;
  FUN_140023d30(&local_258,local_2e8,&local_2f8,local_2d8);
  plVar10 = (longlong *)FUN_1400225a0(&local_258,&DAT_1406b8d38,3);
  local_2d8 = *plVar10;
  uStack_2d0 = (undefined4)plVar10[1];
  uStack_2cc = *(undefined4 *)((longlong)plVar10 + 0xc);
  local_2c8 = (undefined4)plVar10[2];
  uStack_2c4 = *(undefined4 *)((longlong)plVar10 + 0x14);
  uStack_2c0 = (undefined4)plVar10[3];
  uStack_2bc = *(undefined4 *)((longlong)plVar10 + 0x1c);
  plVar10[2] = 0;
  plVar10[3] = 7;
  *(undefined2 *)plVar10 = 0;
  FUN_140023d30(&local_278,local_2c8,&local_2d8,local_2b8);
  plVar10 = (longlong *)FUN_1400225a0(&local_278,&DAT_1406b8d30,3);
  local_2b8 = *plVar10;
  uStack_2b0 = (undefined4)plVar10[1];
  uStack_2ac = *(undefined4 *)((longlong)plVar10 + 0xc);
  local_2a8 = (undefined4)plVar10[2];
  uStack_2a4 = *(undefined4 *)((longlong)plVar10 + 0x14);
  uStack_2a0 = (undefined4)plVar10[3];
  uStack_29c = *(undefined4 *)((longlong)plVar10 + 0x1c);
  plVar10[2] = 0;
  plVar10[3] = 7;
  *(undefined2 *)plVar10 = 0;
  FUN_140023d30(&local_298,local_2a8,&local_2b8);
  puVar9 = (undefined4 *)FUN_1400225a0(&local_298,&DAT_1406b8d2c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar2 = puVar9[1];
  uVar3 = puVar9[2];
  uVar4 = puVar9[3];
  *(undefined4 *)param_2 = *puVar9;
  *(undefined4 *)((longlong)param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 1) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
  uVar2 = puVar9[5];
  uVar3 = puVar9[6];
  uVar4 = puVar9[7];
  *(undefined4 *)(param_2 + 2) = puVar9[4];
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  *(undefined8 *)(puVar9 + 4) = 0;
  *(undefined8 *)(puVar9 + 6) = 7;
  *(undefined2 *)puVar9 = 0;
  if (7 < uStack_280) {
    if ((0xfff < uStack_280 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_296,local_298) - *(longlong *)(CONCAT62(uStack_296,local_298) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_288 = 0;
  uStack_280 = 7;
  local_298 = 0;
  if (7 < CONCAT44(uStack_29c,uStack_2a0)) {
    if ((0xfff < CONCAT44(uStack_29c,uStack_2a0) * 2 + 2) &&
       (0x1f < (local_2b8 - *(longlong *)(local_2b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_260) {
    if ((0xfff < uStack_260 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_276,local_278) - *(longlong *)(CONCAT62(uStack_276,local_278) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_268 = 0;
  uStack_260 = 7;
  local_278 = 0;
  if (7 < CONCAT44(uStack_2bc,uStack_2c0)) {
    if ((0xfff < CONCAT44(uStack_2bc,uStack_2c0) * 2 + 2) &&
       (0x1f < (local_2d8 - *(longlong *)(local_2d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_240) {
    if ((0xfff < uStack_240 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_256,local_258) - *(longlong *)(CONCAT62(uStack_256,local_258) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_248 = 0;
  uStack_240 = 7;
  local_258 = 0;
  if (7 < CONCAT44(uStack_2dc,uStack_2e0)) {
    if ((0xfff < CONCAT44(uStack_2dc,uStack_2e0) * 2 + 2) &&
       (0x1f < (local_2f8 - *(longlong *)(local_2f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_220) {
    if ((0xfff < uStack_220 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_236,local_238) - *(longlong *)(CONCAT62(uStack_236,local_238) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_228 = 0;
  uStack_220 = 7;
  local_238 = 0;
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_1b4,local_1b8) - *(longlong *)(CONCAT44(uStack_1b4,local_1b8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_200) {
    if ((0xfff < uStack_200 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_216,local_218) - *(longlong *)(CONCAT62(uStack_216,local_218) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_208 = 0;
  uStack_200 = 7;
  local_218 = 0;
  if (7 < CONCAT44(uStack_17c,uStack_180)) {
    if ((0xfff < CONCAT44(uStack_17c,uStack_180) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_194,local_198) - *(longlong *)(CONCAT44(uStack_194,local_198) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1e0) {
    if ((0xfff < uStack_1e0 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_1f6,local_1f8) - *(longlong *)(CONCAT62(uStack_1f6,local_1f8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1e8 = 0;
  uStack_1e0 = 7;
  local_1f8 = 0;
  if (7 < CONCAT44(uStack_15c,uStack_160)) {
    if ((0xfff < CONCAT44(uStack_15c,uStack_160) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_174,local_178) - *(longlong *)(CONCAT44(uStack_174,local_178) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1c0) {
    if ((0xfff < uStack_1c0 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_1d6,local_1d8) - *(longlong *)(CONCAT62(uStack_1d6,local_1d8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1c8 = 0;
  uStack_1c0 = 7;
  local_1d8 = 0;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_154,local_158) - *(longlong *)(CONCAT44(uStack_154,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_300) {
    if ((0xfff < uStack_300 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_308 = 0;
  uStack_300 = 7;
  local_318 = (undefined8 ****)((ulonglong)local_318 & 0xffffffffffff0000);
  if (7 < uStack_120) {
    if ((0xfff < uStack_120 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_136,local_138) - *(longlong *)(CONCAT62(uStack_136,local_138) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_128 = 0;
  uStack_120 = 7;
  local_138 = 0;
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_116,local_118) - *(longlong *)(CONCAT62(uStack_116,local_118) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  uStack_100 = 7;
  local_118 = 0;
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_f6,local_f8) - *(longlong *)(CONCAT62(uStack_f6,local_f8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  uStack_e0 = 7;
  local_f8 = 0;
  if (7 < uStack_c0) {
    if ((0xfff < uStack_c0 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_d6,local_d8) - *(longlong *)(CONCAT62(uStack_d6,local_d8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_c8 = 0;
  uStack_c0 = 7;
  local_d8 = 0;
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a8 = 0;
  uStack_a0 = 7;
  local_b8 = 0;
  if (7 < uStack_80) {
    if ((0xfff < uStack_80 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_96,local_98) - *(longlong *)(CONCAT62(uStack_96,local_98) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_88 = 0;
  uStack_80 = 7;
  local_98 = 0;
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
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x400,
                L"qx=%1.7g&qy=%1.7g&qz=%1.7g&qw=%1.7g&u=%1.5g&m=%i&s=%1.5g&f=%i&e=%1.5g",
                *(undefined8 *)(param_1 + 0x60));
  local_338 = (undefined8 ****)0x0;
  uStack_330 = 0;
  local_328 = 0;
  uStack_320 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_338);
  ppppuVar8 = &local_338;
  if (7 < uStack_320) {
    ppppuVar8 = local_338;
  }
  FUN_1400225a0(param_2,ppppuVar8,local_328);
  if (7 < uStack_320) {
    FUN_14001b830(&local_338,local_338);
  }
  return param_2;
}



/* 1403d4040  FUN_1403d4040  size=48 */

/* [analysis] engine; 48 bytes, 19 instrs, 2 branches; callers: 0, callees: 2 */

undefined1 FUN_1403d4040(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403d4080();
  if (cVar1 != '\0') {
    cVar1 = FUN_1403d2560(param_1,1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 1403d4080  FUN_1403d4080  size=3193 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3193 bytes, 845 instrs, 143 branches; api: FUN_1400a3b40, FUN_1400a3850,
   FUN_14014aa00; text: "se://"; callers: 4, callees: 14 */

ulonglong FUN_1403d4080(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  byte ****ppppbVar11;
  byte ****ppppbVar12;
  undefined *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  int iVar19;
  ulonglong uVar20;
  bool bVar21;
  byte bVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auStackY_128 [32];
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  byte ****local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_128;
  *param_1 = 0;
  puVar7 = (undefined8 *)param_2[2];
  puVar16 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar16 = (undefined8 *)*param_2;
  }
  if (((puVar7 < (undefined8 *)0x5) ||
      (puVar1 = (undefined8 *)((longlong)puVar7 + (longlong)puVar16),
      puVar7 = (undefined8 *)thunk_FUN_1400a3b40(puVar16,puVar1,"se://"), puVar7 == puVar1)) ||
     (puVar7 != puVar16)) {
    return (ulonglong)puVar7 & 0xffffffffffffff00;
  }
  uVar17 = param_2[2];
  uVar20 = uVar17 - 5;
  local_b0 = (undefined8 ****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  if (uVar17 < 5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar20 < 0x10) {
    local_98 = 0xf;
    local_a0 = uVar20;
    FUN_1405f3b80(&local_b0,(longlong)param_2 + 5,uVar20);
    *(undefined1 *)((longlong)local_70 + (uVar17 - 0x45)) = 0;
  }
  else {
    uVar15 = uVar20 | 0xf;
    uVar17 = 0x7fffffffffffffff;
    if ((uVar15 < 0x8000000000000000) && (uVar17 = uVar15, uVar15 < 0x16)) {
      uVar17 = 0x16;
    }
    ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar17 + 1);
    local_b0 = ppppuVar8;
    local_a0 = uVar20;
    local_98 = uVar17;
    FUN_1405f3b80(ppppuVar8,(longlong)param_2 + 5,uVar20);
    *(undefined1 *)((longlong)ppppuVar8 + uVar20) = 0;
  }
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = (undefined8 ****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  uVar20 = 0xf;
  local_b8 = 0xf;
  local_d0 = (byte ****)0x0;
  bVar22 = 1;
  iVar19 = 0;
  ppppbVar12 = (byte ****)0x0;
LAB_1403d4200:
  do {
    ppppuVar8 = &local_b0;
    if (0xf < local_98) {
      ppppuVar8 = local_b0;
    }
    FUN_140019160(&local_f0,ppppuVar8);
    if (local_a0 == 0) {
LAB_1403d4a9e:
      uVar17 = 0;
      if (iVar19 == 0x11) {
        uVar17 = (ulonglong)bVar22;
      }
      FUN_1401e1440(param_1 + 0x32,param_1 + 0x36);
      dVar23 = *(double *)(param_1 + 0x18) * *(double *)(param_1 + 0x18) +
               *(double *)(param_1 + 0x16) * *(double *)(param_1 + 0x16) +
               *(double *)(param_1 + 0x1a) * *(double *)(param_1 + 0x1a) +
               *(double *)(param_1 + 0x1c) * *(double *)(param_1 + 0x1c);
      if (dVar23 < 0.0) {
        dVar23 = (double)FUN_14014eb10();
      }
      else {
        auVar24._8_8_ = 0;
        auVar24._0_8_ = dVar23;
        auVar24 = sqrtpd(ZEXT816(0),auVar24);
        dVar23 = auVar24._0_8_;
      }
      dVar23 = 1.0 / dVar23;
      auVar3._8_4_ = SUB84(dVar23 * *(double *)(param_1 + 0x18),0);
      auVar3._0_8_ = dVar23 * *(double *)(param_1 + 0x16);
      auVar3._12_4_ = (int)((ulonglong)(dVar23 * *(double *)(param_1 + 0x18)) >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x16) = auVar3;
      auVar4._8_4_ = SUB84(dVar23 * *(double *)(param_1 + 0x1c),0);
      auVar4._0_8_ = dVar23 * *(double *)(param_1 + 0x1a);
      auVar4._12_4_ = (int)((ulonglong)(dVar23 * *(double *)(param_1 + 0x1c)) >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0x1a) = auVar4;
      if (0xf < uVar20) {
        ppppbVar11 = ppppbVar12;
        if ((0xfff < uVar20 + 1) &&
           (ppppbVar11 = (byte ****)ppppbVar12[-1],
           (byte *)0x1f < (byte *)((longlong)ppppbVar12 + (-8 - (longlong)ppppbVar11)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppbVar11);
      }
      if (0xf < local_d8) {
        if ((0xfff < local_d8 + 1) &&
           ((undefined1 *)0x1f < (undefined1 *)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e0 = 0;
      local_d8 = 0xf;
      local_f0 = (undefined8 ****)((ulonglong)local_f0 & 0xffffffffffffff00);
      if (0xf < local_98) {
        if ((0xfff < local_98 + 1) &&
           ((undefined1 *)0x1f < (undefined1 *)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return uVar17;
    }
    ppppuVar8 = &local_b0;
    if (0xf < local_98) {
      ppppuVar8 = local_b0;
    }
    if (local_a0 == 0) {
      iVar6 = -1;
    }
    else {
      puVar2 = (undefined1 *)(local_a0 + (longlong)ppppuVar8);
      puVar9 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar8,puVar2);
      iVar6 = -1;
      if (puVar9 != puVar2) {
        iVar6 = (int)puVar9 - (int)ppppuVar8;
      }
    }
    if (iVar6 == -1) {
      local_a0 = 0;
      ppppuVar8 = &local_b0;
      if (0xf < local_98) {
        ppppuVar8 = local_b0;
      }
      *(undefined1 *)ppppuVar8 = 0;
    }
    else {
      uVar17 = (ulonglong)iVar6;
      if (local_e0 < uVar17) goto LAB_1403d4cd5;
      uVar15 = local_e0 - 1;
      if (local_e0 - uVar17 < local_e0 - 1) {
        uVar15 = local_e0 - uVar17;
      }
      ppppuVar8 = &local_f0;
      if (0xf < local_d8) {
        ppppuVar8 = local_f0;
      }
      uVar14 = local_e0 - uVar15;
      FUN_1405f3b80((undefined1 *)((longlong)ppppuVar8 + uVar17),
                    (undefined1 *)((longlong)ppppuVar8 + uVar17) + uVar15,(uVar14 - uVar17) + 1);
      uVar17 = (longlong)(iVar6 + 1);
      if (local_a0 < (ulonglong)(longlong)(iVar6 + 1)) {
        uVar17 = local_a0;
      }
      ppppuVar8 = &local_b0;
      if (0xf < local_98) {
        ppppuVar8 = local_b0;
      }
      uVar15 = local_a0 - uVar17;
      local_e0 = uVar14;
      FUN_1405f3b80(ppppuVar8,(undefined1 *)(uVar17 + (longlong)ppppuVar8));
      local_a0 = uVar15;
    }
    if (bVar22 == 0) goto LAB_1403d4a9e;
    ppppuVar8 = &local_f0;
    if (0xf < local_d8) {
      ppppuVar8 = local_f0;
    }
    FUN_140019160(&local_d0,ppppuVar8);
    if (local_e0 == 0) {
      bVar22 = 0;
      ppppbVar12 = local_d0;
      uVar20 = local_b8;
      goto LAB_1403d4a9e;
    }
    ppppuVar8 = &local_f0;
    if (0xf < local_d8) {
      ppppuVar8 = local_f0;
    }
    if (local_e0 == 0) {
      iVar6 = -1;
    }
    else {
      puVar2 = (undefined1 *)(local_e0 + (longlong)ppppuVar8);
      puVar9 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar8,puVar2);
      iVar6 = -1;
      if (puVar9 != puVar2) {
        iVar6 = (int)puVar9 - (int)ppppuVar8;
      }
    }
    uVar17 = local_c0;
    if (iVar6 == -1) {
      local_e0 = 0;
      ppppuVar8 = &local_f0;
      if (0xf < local_d8) {
        ppppuVar8 = local_f0;
      }
      *(undefined1 *)ppppuVar8 = 0;
    }
    else {
      uVar20 = (ulonglong)iVar6;
      if (local_c0 < uVar20) {
LAB_1403d4cd5:
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar15 = local_c0 - 1;
      if (local_c0 - uVar20 < local_c0 - 1) {
        uVar15 = local_c0 - uVar20;
      }
      ppppbVar12 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar12 = local_d0;
      }
      uVar17 = local_c0 - uVar15;
      FUN_1405f3b80((byte *)((longlong)ppppbVar12 + uVar20),
                    (byte *)((longlong)ppppbVar12 + uVar20) + uVar15,(uVar17 - uVar20) + 1);
      uVar20 = (longlong)(iVar6 + 1);
      if (local_e0 < (ulonglong)(longlong)(iVar6 + 1)) {
        uVar20 = local_e0;
      }
      ppppuVar8 = &local_f0;
      if (0xf < local_d8) {
        ppppuVar8 = local_f0;
      }
      uVar15 = local_e0 - uVar20;
      local_c0 = uVar17;
      FUN_1405f3b80(ppppuVar8,(undefined1 *)(uVar20 + (longlong)ppppuVar8));
      local_e0 = uVar15;
    }
    uVar20 = local_b8;
    ppppbVar12 = local_d0;
    bVar22 = 1;
    ppppbVar11 = (byte ****)&local_d0;
    if (0xf < local_b8) {
      ppppbVar11 = local_d0;
    }
    if (uVar17 == 1) {
      if (*(byte *)ppppbVar11 == 0x76) {
        uVar5 = 0;
      }
      else {
        uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x76) | 1;
      }
      if (uVar5 != 0) goto LAB_1403d4481;
      puVar13 = &DAT_140686d0c;
      puVar18 = param_1;
LAB_1403d4a64:
      ppppuVar8 = &local_f0;
      if (0xf < local_d8) {
        ppppuVar8 = local_f0;
      }
      iVar6 = FUN_140022220(ppppuVar8,puVar13,puVar18);
      bVar22 = iVar6 == 1;
      iVar19 = iVar19 + 1;
      goto LAB_1403d4200;
    }
LAB_1403d4481:
    ppppbVar11 = (byte ****)&local_d0;
    if (0xf < local_b8) {
      ppppbVar11 = local_d0;
    }
    if (uVar17 == 1) {
      if (*(byte *)ppppbVar11 == 0x6d) {
        uVar5 = 0;
      }
      else {
        uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x6d) | 1;
      }
      if (uVar5 == 0) {
        puVar18 = param_1 + 0x30;
        puVar13 = &DAT_140686d0c;
        goto LAB_1403d4a64;
      }
    }
    ppppbVar11 = (byte ****)&local_d0;
    if (0xf < local_b8) {
      ppppbVar11 = local_d0;
    }
    if (uVar17 == 1) {
      if (*(byte *)ppppbVar11 == 0x6e) {
        uVar5 = 0;
      }
      else {
        uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x6e) | 1;
      }
      if (uVar5 != 0) goto LAB_1403d459e;
      uVar10 = FUN_1404294b0(local_70,&local_f0);
      FUN_1402549e0(&local_90,uVar10);
      FUN_14001cba0(param_1 + 2,&local_90);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      uStack_78 = 7;
      local_90 = 0;
      if (local_58 < 0x10) {
LAB_1403d4a8b:
        iVar19 = iVar19 + 1;
      }
      else {
        if ((0xfff < local_58 + 1) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        iVar19 = iVar19 + 1;
      }
      goto LAB_1403d4200;
    }
LAB_1403d459e:
    ppppbVar11 = (byte ****)&local_d0;
    if (0xf < local_b8) {
      ppppbVar11 = local_d0;
    }
    if (uVar17 != 1) {
LAB_1403d4686:
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x70) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x70) | 1;
        }
        if (uVar5 == 0) {
          uVar10 = FUN_1404294b0(local_70,&local_f0);
          FUN_1402549e0(&local_90,uVar10);
          FUN_14001cba0(param_1 + 0x28,&local_90);
          if (7 < uStack_78) {
            if ((0xfff < uStack_78 * 2 + 2) &&
               (0x1f < (CONCAT62(uStack_8e,local_90) -
                       *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_80 = 0;
          uStack_78 = 7;
          local_90 = 0;
          if (local_58 < 0x10) goto LAB_1403d4a8b;
          if ((0xfff < local_58 + 1) &&
             (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x74) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x74) | 1;
        }
        if (uVar5 == 0) {
          bVar22 = FUN_140429850(&local_f0,param_1 + 0x36);
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x78) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x78) | 1;
        }
        if (uVar5 == 0) {
          bVar22 = FUN_140429850(&local_f0,param_1 + 10);
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x79) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x79) | 1;
        }
        if (uVar5 == 0) {
          bVar22 = FUN_140429850(&local_f0,param_1 + 0xe);
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x7a) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x7a) | 1;
        }
        if (uVar5 == 0) {
          bVar22 = FUN_140429850(&local_f0,param_1 + 0x12);
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 2) {
        bVar21 = *(byte *)ppppbVar11 < 0x71;
        if ((*(byte *)ppppbVar11 == 0x71) &&
           (bVar21 = *(byte *)((longlong)ppppbVar11 + 1) < 0x78,
           *(byte *)((longlong)ppppbVar11 + 1) == 0x78)) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)bVar21 | 1;
        }
        if (uVar5 == 0) {
          puVar18 = param_1 + 0x18;
          puVar13 = &DAT_1406800e0;
          goto LAB_1403d4a64;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 2) {
        bVar21 = *(byte *)ppppbVar11 < 0x71;
        if ((*(byte *)ppppbVar11 == 0x71) &&
           (bVar21 = *(byte *)((longlong)ppppbVar11 + 1) < 0x79,
           *(byte *)((longlong)ppppbVar11 + 1) == 0x79)) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)bVar21 | 1;
        }
        if (uVar5 == 0) {
          puVar18 = param_1 + 0x1a;
          puVar13 = &DAT_1406800e0;
          goto LAB_1403d4a64;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 2) {
        bVar21 = *(byte *)ppppbVar11 < 0x71;
        if ((*(byte *)ppppbVar11 == 0x71) &&
           (bVar21 = *(byte *)((longlong)ppppbVar11 + 1) < 0x7a,
           *(byte *)((longlong)ppppbVar11 + 1) == 0x7a)) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)bVar21 | 1;
        }
        if (uVar5 == 0) {
          puVar18 = param_1 + 0x1c;
          puVar13 = &DAT_1406800e0;
          goto LAB_1403d4a64;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 2) {
        bVar21 = *(byte *)ppppbVar11 < 0x71;
        if ((*(byte *)ppppbVar11 == 0x71) &&
           (bVar21 = *(byte *)((longlong)ppppbVar11 + 1) < 0x77,
           *(byte *)((longlong)ppppbVar11 + 1) == 0x77)) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)bVar21 | 1;
        }
        if (uVar5 == 0) {
          puVar18 = param_1 + 0x16;
          puVar13 = &DAT_1406800e0;
          goto LAB_1403d4a64;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x75) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x75) | 1;
        }
        if (uVar5 != 0) goto LAB_1403d4986;
        puVar18 = param_1 + 0x3a;
LAB_1403d4a5d:
        puVar13 = &DAT_14069165c;
        goto LAB_1403d4a64;
      }
LAB_1403d4986:
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x73) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x73) | 1;
        }
        if (uVar5 == 0) {
          ppppuVar8 = &local_f0;
          if (0xf < local_d8) {
            ppppuVar8 = local_f0;
          }
          iVar6 = FUN_140022220(ppppuVar8,&DAT_1406800e0,param_1 + 0x1e);
          bVar22 = iVar6 == 1;
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x66) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x66) | 1;
        }
        if (uVar5 == 0) {
          ppppuVar8 = &local_f0;
          if (0xf < local_d8) {
            ppppuVar8 = local_f0;
          }
          iVar6 = FUN_140022220(ppppuVar8,&DAT_140686d0c,param_1 + 0x3b);
          bVar22 = iVar6 == 1;
          iVar19 = iVar19 + 1;
          goto LAB_1403d4200;
        }
      }
      ppppbVar11 = (byte ****)&local_d0;
      if (0xf < local_b8) {
        ppppbVar11 = local_d0;
      }
      if (uVar17 == 1) {
        if (*(byte *)ppppbVar11 == 0x65) {
          uVar5 = 0;
        }
        else {
          uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x65) | 1;
        }
        if (uVar5 == 0) {
          puVar18 = param_1 + 0x3c;
          goto LAB_1403d4a5d;
        }
      }
      bVar22 = 0;
      goto LAB_1403d4a8b;
    }
    if (*(byte *)ppppbVar11 == 0x62) {
      uVar5 = 0;
    }
    else {
      uVar5 = -(uint)(*(byte *)ppppbVar11 < 0x62) | 1;
    }
    if (uVar5 != 0) goto LAB_1403d4686;
    uVar10 = FUN_1404294b0(local_70,&local_f0);
    FUN_1402549e0(&local_90,uVar10);
    FUN_14001cba0(param_1 + 0x20,&local_90);
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    uStack_78 = 7;
    local_90 = 0;
    if (local_58 < 0x10) goto LAB_1403d4a8b;
    if ((0xfff < local_58 + 1) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
    iVar19 = iVar19 + 1;
  } while( true );
}



/* 1403d4d10  FUN_1403d4d10  size=3638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3638 bytes, 822 instrs, 65 branches; api: FUN_14014aa00; text: "Place "" "
   Broken true " " Body "" "  Pos  ("; callers: 2, callees: 11 */

undefined8 * FUN_1403d4d10(longlong param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  undefined1 auStackY_3e8 [32];
  undefined8 *****local_378;
  ulonglong uStack_370;
  ulonglong local_368;
  ulonglong uStack_360;
  undefined8 *****local_358;
  longlong lStack_350;
  longlong local_348;
  ulonglong uStack_340;
  ulonglong local_338;
  ulonglong uStack_330;
  ulonglong local_328;
  ulonglong uStack_320;
  ulonglong local_318;
  ulonglong uStack_310;
  ulonglong local_308;
  ulonglong uStack_300;
  ulonglong local_2f8;
  ulonglong uStack_2f0;
  ulonglong local_2e8;
  ulonglong uStack_2e0;
  undefined1 local_2d8;
  undefined7 uStack_2d7;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  undefined1 local_2b8;
  undefined7 uStack_2b7;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298;
  undefined7 uStack_297;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined1 local_278;
  undefined7 uStack_277;
  undefined8 local_268;
  ulonglong uStack_260;
  undefined1 local_258;
  undefined7 uStack_257;
  undefined8 local_248;
  ulonglong uStack_240;
  undefined1 local_238;
  undefined7 uStack_237;
  undefined8 local_228;
  ulonglong uStack_220;
  undefined1 local_218;
  undefined7 uStack_217;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined1 local_1d8;
  undefined7 uStack_1d7;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  longlong local_198;
  longlong lStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  longlong local_178;
  longlong lStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  longlong local_158;
  longlong lStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong local_138;
  longlong lStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  longlong lStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_3e8;
  FUN_1402542a0(&local_2d8,param_1 + 8);
  puVar5 = (ulonglong *)FUN_140019750(&local_2d8,0,"Place\t\"");
  local_2f8 = *puVar5;
  uStack_2f0 = puVar5[1];
  local_2e8 = puVar5[2];
  uStack_2e0 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  puVar5 = (ulonglong *)FUN_14001a5f0(&local_2f8,"\"\n{\n\tVer\t\t",10);
  local_318 = *puVar5;
  uStack_310 = puVar5[1];
  local_308 = puVar5[2];
  uStack_300 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  puVar6 = &DAT_140d94468;
  if (0xf < DAT_140d94480) {
    puVar6 = DAT_140d94468;
  }
  puVar5 = (ulonglong *)FUN_14001a5f0(&local_318,puVar6,DAT_140d94478);
  local_338 = *puVar5;
  uStack_330 = puVar5[1];
  local_328 = puVar5[2];
  uStack_320 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  puVar6 = (undefined8 *)FUN_14001a5f0(&local_338,&DAT_140673548);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar7 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar7;
  uVar2 = *(undefined4 *)((longlong)puVar6 + 0x14);
  uVar3 = *(undefined4 *)(puVar6 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar6 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  puVar6[2] = 0;
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  if (0xf < uStack_320) {
    if (0xfff < uStack_320 + 1) {
      if (0x1f < (local_338 - *(longlong *)(local_338 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_328 = 0;
  uStack_320 = 0xf;
  local_338 = local_338 & 0xffffffffffffff00;
  if (0xf < uStack_300) {
    if (0xfff < uStack_300 + 1) {
      if (0x1f < (local_318 - *(longlong *)(local_318 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_308 = 0;
  uStack_300 = 0xf;
  local_318 = local_318 & 0xffffffffffffff00;
  if (0xf < uStack_2e0) {
    if (0xfff < uStack_2e0 + 1) {
      if (0x1f < (local_2f8 - *(longlong *)(local_2f8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_2e8 = 0;
  uStack_2e0 = 0xf;
  local_2f8 = local_2f8 & 0xffffffffffffff00;
  if (0xf < uStack_2c0) {
    if (0xfff < uStack_2c0 + 1) {
      if (0x1f < (CONCAT71(uStack_2d7,local_2d8) -
                 *(longlong *)(CONCAT71(uStack_2d7,local_2d8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_2c8 = 0;
  uStack_2c0 = 0xf;
  local_2d8 = 0;
  if (*(char *)(param_1 + 0xf5) != '\0') {
    FUN_14001a5f0(param_2,"\tBroken\ttrue\n",0xd);
  }
  local_358 = *(undefined8 ******)(param_1 + 0x48);
  lStack_350 = *(undefined8 *)(param_1 + 0x50);
  FUN_140431f00(local_78,&local_358);
  local_358 = *(undefined8 ******)(param_1 + 0x38);
  lStack_350 = *(undefined8 *)(param_1 + 0x40);
  uVar7 = FUN_140431f00(local_98,&local_358);
  local_358 = *(undefined8 ******)(param_1 + 0x28);
  lStack_350 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = FUN_140431f00(local_b8,&local_358);
  local_358 = *(undefined8 ******)(param_1 + 0xd8);
  lStack_350 = *(undefined8 *)(param_1 + 0xe0);
  uVar9 = FUN_140431f00(local_d8,&local_358);
  uVar10 = FUN_1401e04b0(param_1 + 200,local_f8);
  FUN_1402542a0(&local_1d8,param_1 + 0xa0);
  FUN_1402542a0(&local_1f8,param_1 + 0x80);
  puVar5 = (ulonglong *)FUN_140019750(&local_1f8,0,"\tBody\t\"",7);
  local_378 = (undefined8 *****)*puVar5;
  uStack_370 = puVar5[1];
  local_368 = puVar5[2];
  uStack_360 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  plVar11 = (longlong *)FUN_14001a5f0(&local_378,"\"\n\tParent\t\"",0xb);
  local_118 = *plVar11;
  lStack_110 = plVar11[1];
  local_108 = (undefined4)plVar11[2];
  uStack_104 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_100 = (undefined4)plVar11[3];
  uStack_fc = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_218,local_108,&local_118,&local_1d8);
  plVar11 = (longlong *)FUN_14001a5f0(&local_218,"\"\n\tDate\t\"",9);
  local_138 = *plVar11;
  lStack_130 = plVar11[1];
  local_128 = (undefined4)plVar11[2];
  uStack_124 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_120 = (undefined4)plVar11[3];
  uStack_11c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_238,local_128,&local_138,uVar10);
  plVar11 = (longlong *)FUN_14001a5f0(&local_238,"\"\n\tTime\t",8);
  local_158 = *plVar11;
  lStack_150 = plVar11[1];
  local_148 = (undefined4)plVar11[2];
  uStack_144 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_140 = (undefined4)plVar11[3];
  uStack_13c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_258,local_148,&local_158,uVar9);
  plVar11 = (longlong *)FUN_14001a5f0(&local_258,"\n\tPos\t\t(",8);
  local_178 = *plVar11;
  lStack_170 = plVar11[1];
  local_168 = (undefined4)plVar11[2];
  uStack_164 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_160 = (undefined4)plVar11[3];
  uStack_15c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_278,local_168,&local_178,uVar8);
  plVar11 = (longlong *)FUN_14001a5f0(&local_278,&DAT_140696720,1);
  local_198 = *plVar11;
  lStack_190 = plVar11[1];
  local_188 = (undefined4)plVar11[2];
  uStack_184 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_180 = (undefined4)plVar11[3];
  uStack_17c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_298,local_188,&local_198,uVar7);
  plVar11 = (longlong *)FUN_14001a5f0(&local_298,&DAT_140696720,1);
  local_1b8 = *plVar11;
  lStack_1b0 = plVar11[1];
  local_1a8 = (undefined4)plVar11[2];
  uStack_1a4 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_1a0 = (undefined4)plVar11[3];
  uStack_19c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  FUN_140019250(&local_2b8,local_1a8,&local_1b8);
  plVar11 = (longlong *)FUN_14001a5f0(&local_2b8,&DAT_1406898e4,2);
  local_358 = (undefined8 *****)*plVar11;
  lStack_350 = plVar11[1];
  local_348 = plVar11[2];
  uStack_340 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 0xf;
  *(undefined1 *)plVar11 = 0;
  pppppuVar12 = &local_358;
  if (0xf < uStack_340) {
    pppppuVar12 = local_358;
  }
  FUN_14001a5f0(param_2,pppppuVar12);
  if (0xf < uStack_340) {
    if (0xfff < uStack_340 + 1) {
      if (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_2a0) {
    if (0xfff < uStack_2a0 + 1) {
      if (0x1f < (CONCAT71(uStack_2b7,local_2b8) -
                 *(longlong *)(CONCAT71(uStack_2b7,local_2b8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_2a8 = 0;
  uStack_2a0 = 0xf;
  local_2b8 = 0;
  if (0xf < CONCAT44(uStack_19c,uStack_1a0)) {
    if (0xfff < CONCAT44(uStack_19c,uStack_1a0) + 1) {
      if (0x1f < (local_1b8 - *(longlong *)(local_1b8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_280) {
    if (0xfff < uStack_280 + 1) {
      if (0x1f < (CONCAT71(uStack_297,local_298) -
                 *(longlong *)(CONCAT71(uStack_297,local_298) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_288 = 0;
  uStack_280 = 0xf;
  local_298 = 0;
  if (0xf < CONCAT44(uStack_17c,uStack_180)) {
    if (0xfff < CONCAT44(uStack_17c,uStack_180) + 1) {
      if (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_260) {
    if (0xfff < uStack_260 + 1) {
      if (0x1f < (CONCAT71(uStack_277,local_278) -
                 *(longlong *)(CONCAT71(uStack_277,local_278) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_268 = 0;
  uStack_260 = 0xf;
  local_278 = 0;
  if (0xf < CONCAT44(uStack_15c,uStack_160)) {
    if (0xfff < CONCAT44(uStack_15c,uStack_160) + 1) {
      if (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_240) {
    if (0xfff < uStack_240 + 1) {
      if (0x1f < (CONCAT71(uStack_257,local_258) -
                 *(longlong *)(CONCAT71(uStack_257,local_258) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_248 = 0;
  uStack_240 = 0xf;
  local_258 = 0;
  if (0xf < CONCAT44(uStack_13c,uStack_140)) {
    if (0xfff < CONCAT44(uStack_13c,uStack_140) + 1) {
      if (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_220) {
    if (0xfff < uStack_220 + 1) {
      if (0x1f < (CONCAT71(uStack_237,local_238) -
                 *(longlong *)(CONCAT71(uStack_237,local_238) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_228 = 0;
  uStack_220 = 0xf;
  local_238 = 0;
  if (0xf < CONCAT44(uStack_11c,uStack_120)) {
    if (0xfff < CONCAT44(uStack_11c,uStack_120) + 1) {
      if (0x1f < (local_138 - *(longlong *)(local_138 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_200) {
    if (0xfff < uStack_200 + 1) {
      if (0x1f < (CONCAT71(uStack_217,local_218) -
                 *(longlong *)(CONCAT71(uStack_217,local_218) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_208 = 0;
  uStack_200 = 0xf;
  local_218 = 0;
  if (0xf < CONCAT44(uStack_fc,uStack_100)) {
    if (0xfff < CONCAT44(uStack_fc,uStack_100) + 1) {
      if (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_360) {
    if (0xfff < uStack_360 + 1) {
      if (0x1f < (ulonglong)((longlong)local_378 + (-8 - (longlong)local_378[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_368 = 0;
  uStack_360 = 0xf;
  local_378 = (undefined8 *****)((ulonglong)local_378 & 0xffffffffffffff00);
  if (0xf < uStack_1e0) {
    if (0xfff < uStack_1e0 + 1) {
      if (0x1f < (CONCAT71(uStack_1f7,local_1f8) -
                 *(longlong *)(CONCAT71(uStack_1f7,local_1f8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1e8 = 0;
  uStack_1e0 = 0xf;
  local_1f8 = 0;
  if (0xf < uStack_1c0) {
    if (0xfff < uStack_1c0 + 1) {
      if (0x1f < (CONCAT71(uStack_1d7,local_1d8) -
                 *(longlong *)(CONCAT71(uStack_1d7,local_1d8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = 0;
  FUN_14001b7b0(local_f8);
  FUN_14001b7b0(local_d8);
  FUN_14001b7b0(local_b8);
  FUN_14001b7b0(local_98);
  FUN_14001b7b0(local_78);
  FUN_14001afa0(&DAT_141a0c630,0x400,
                "\tRot\t\t(%1.16g %1.16g %1.16g %1.16g)\n\tVel\t\t%1.8g\n\tStereobase\t%1.8g\n\tBindMode\t%d\n\tPhotoMode\t%d\n\tExposure\t%1.8g\n}\n\n"
               );
  local_378 = (undefined8 *****)0x0;
  uStack_370 = 0;
  local_368 = 0;
  uStack_360 = 0;
  lVar13 = -1;
  do {
    pcVar1 = &DAT_141a0c631 + lVar13;
    lVar13 = lVar13 + 1;
  } while (*pcVar1 != '\0');
  FUN_14001ae90(&local_378,&DAT_141a0c630);
  pppppuVar12 = &local_378;
  if (0xf < uStack_360) {
    pppppuVar12 = local_378;
  }
  FUN_14001a5f0(param_2,pppppuVar12);
  if (0xf < uStack_360) {
    if (0xfff < uStack_360 + 1) {
      if (0x1f < (ulonglong)((longlong)local_378 + (-8 - (longlong)local_378[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1403d5b70  FUN_1403d5b70  size=55 */

/* [analysis] engine; 55 bytes, 20 instrs, 2 branches; callers: 0, callees: 2 */

undefined1 FUN_1403d5b70(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1403d5bb0(param_1,param_2,DAT_140d944a8);
  if (cVar1 != '\0') {
    cVar1 = FUN_1403d2560(param_1,0);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 1403d5bb0  FUN_1403d5bb0  size=1251 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1251 bytes, 315 instrs, 50 branches; api: FUN_14014aa00; text: "Parent"
   "Stereobase" "BindMode" "PhotoMode" "Exposure" "Broken"; callers: 4, callees: 17 */

ulonglong FUN_1403d5bb0(int *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  char cVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined8 *puVar10;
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
  undefined1 auVar11 [16];
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStackY_c8 [32];
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  double local_70;
  double dStack_68;
  double local_60;
  undefined8 uStack_58;
  longlong local_50 [7];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_1402c7850(param_2,param_1 + 2);
  *param_1 = param_3;
  cVar7 = FUN_1402c53c0(param_2,&DAT_1406b8c2c);
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406b8c2c);
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Da,param_1);
  }
  cVar7 = FUN_1402c53c0(param_2,&DAT_140687bdc);
  if (cVar7 == '\0') {
    uVar8 = FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_140687bdc);
  }
  else {
    uVar8 = FUN_1402c7120(extraout_XMM0_Da_00,param_1 + 0x20);
  }
  if ((char)uVar8 == '\0') {
LAB_1403d6050:
    return uVar8 & 0xffffffffffffff00;
  }
  cVar7 = FUN_1402c53c0(param_2,"Parent");
  if (cVar7 == '\0') {
    uVar8 = FUN_1402c4fd0(extraout_XMM0_Da_01,"Parent");
  }
  else {
    uVar8 = FUN_1402c7120(extraout_XMM0_Da_01,param_1 + 0x28);
  }
  if ((char)uVar8 == '\0') goto LAB_1403d6050;
  if (*param_1 < 0x3ce) {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    cVar7 = FUN_1402c53c0(param_2,&DAT_140694258);
    if (cVar7 == '\0') {
      uVar8 = FUN_1402c4fd0(extraout_XMM0_Da_02,&DAT_140694258);
    }
    else {
      uVar8 = FUN_1402c7670(extraout_XMM0_Da_02,&local_88);
    }
    if ((char)uVar8 == '\0') goto LAB_1403d6050;
    piVar9 = (int *)FUN_140440660(local_98,local_88);
    iVar1 = piVar9[1];
    iVar2 = piVar9[2];
    iVar3 = piVar9[3];
    param_1[10] = *piVar9;
    param_1[0xb] = iVar1;
    param_1[0xc] = iVar2;
    param_1[0xd] = iVar3;
    piVar9 = (int *)FUN_140440660(local_98,uStack_80);
    iVar1 = piVar9[1];
    iVar2 = piVar9[2];
    iVar3 = piVar9[3];
    param_1[0xe] = *piVar9;
    param_1[0xf] = iVar1;
    param_1[0x10] = iVar2;
    param_1[0x11] = iVar3;
    puVar10 = (undefined8 *)FUN_140440660(local_98);
    uVar4 = puVar10[1];
    *(undefined8 *)(param_1 + 0x12) = *puVar10;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
  }
  else {
    cVar7 = FUN_1402c53c0(param_2,&DAT_140694258);
    if (cVar7 == '\0') {
      uVar8 = FUN_1402c4fd0(extraout_XMM0_Da_03,&DAT_140694258);
    }
    else {
      uVar8 = FUN_1402c4460(extraout_XMM0_Da_03,param_1 + 10);
    }
    if ((char)uVar8 == '\0') goto LAB_1403d6050;
  }
  local_70 = 0.0;
  dStack_68 = 0.0;
  local_60 = 0.0;
  uStack_58 = 0;
  cVar7 = FUN_1402c53c0(param_2,&DAT_140694254);
  if (cVar7 == '\0') {
    uVar8 = FUN_1402c4fd0(extraout_XMM0_Da_04,&DAT_140694254);
  }
  else {
    uVar8 = FUN_1402c7670(extraout_XMM0_Da_04,&local_70);
  }
  if ((char)uVar8 == '\0') goto LAB_1403d6050;
  auVar5._8_8_ = uStack_58;
  auVar5._0_8_ = local_60;
  uVar13 = SUB84(local_60,0);
  uVar14 = (undefined4)((ulonglong)local_60 >> 0x20);
  auVar11._0_8_ = auVar5._4_8_ << 0x20;
  auVar11._8_4_ = (int)uStack_58;
  auVar11._12_4_ = (int)((ulonglong)uStack_58 >> 0x20);
  dVar12 = auVar11._8_8_;
  if (dStack_68 * dStack_68 + local_70 * local_70 + local_60 * local_60 + dVar12 * dVar12 == 0.0) {
    local_70 = 1.0;
    dStack_68 = 0.0;
    uVar13 = 0;
    uVar14 = 0;
    local_60 = 0.0;
    uStack_58 = 0;
    dVar12 = 0.0;
  }
  *(double *)(param_1 + 0x16) = local_70;
  *(double *)(param_1 + 0x18) = dStack_68;
  *(ulonglong *)(param_1 + 0x1a) = CONCAT44(uVar14,uVar13);
  *(double *)(param_1 + 0x1c) = dVar12;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x3ff00000;
  cVar7 = FUN_1402c53c0(param_2,"Stereobase");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"Stereobase");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_05,param_1 + 0x1e);
  }
  bVar6 = false;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0xf;
  local_50[0] = 0;
  cVar7 = FUN_1402c53c0(param_2,&DAT_140685ae8);
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_06,&DAT_140685ae8);
  }
  else {
    cVar7 = FUN_1402c8860(extraout_XMM0_Da_06,local_50);
  }
  if (cVar7 != '\0') {
    cVar7 = FUN_1401e34f0(param_1 + 0x32,local_50);
    if (cVar7 != '\0') {
      piVar9 = (int *)FUN_1401e3be0(param_1 + 0x32,local_98);
      iVar1 = piVar9[1];
      iVar2 = piVar9[2];
      iVar3 = piVar9[3];
      param_1[0x36] = *piVar9;
      param_1[0x37] = iVar1;
      param_1[0x38] = iVar2;
      param_1[0x39] = iVar3;
      bVar6 = true;
    }
  }
  cVar7 = FUN_1402c53c0(param_2,&DAT_1406864d4);
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_07,&DAT_1406864d4);
  }
  else {
    iVar1 = (int)param_2[9];
    if (iVar1 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar1 + 1;
      if (*(int *)(*param_2 + (longlong)iVar1 * 0x28) == 7) {
        cVar7 = FUN_1404316e0(*(undefined8 *)(*param_2 + 8 + (longlong)iVar1 * 0x28),param_1 + 0x36)
        ;
      }
      else {
        cVar7 = '\0';
      }
    }
    else {
      cVar7 = '\0';
    }
  }
  if ((cVar7 != '\0') || (bVar6)) {
    cVar7 = FUN_1402c53c0(param_2,&DAT_1406b8c30);
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_08,&DAT_1406b8c30);
    }
    else {
      cVar7 = FUN_1402c89e0(extraout_XMM0_Da_08,param_1 + 0x3a);
    }
    if (cVar7 != '\0') {
      cVar7 = FUN_1402c53c0(param_2,"BindMode");
      if (cVar7 == '\0') {
        cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_09,"BindMode");
      }
      else {
        cVar7 = FUN_1402c8a80(extraout_XMM0_Da_09,param_1 + 0x30);
      }
      if (cVar7 != '\0') {
        cVar7 = FUN_1402c53c0(param_2,"PhotoMode");
        if (cVar7 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_10,"PhotoMode");
        }
        else {
          FUN_1402c8a80(extraout_XMM0_Da_10,param_1 + 0x3b,1);
        }
        cVar7 = FUN_1402c53c0(param_2,"Exposure");
        if (cVar7 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_11,"Exposure");
        }
        else {
          FUN_1402c89e0(extraout_XMM0_Da_11,param_1 + 0x3c,1);
        }
        FUN_1402c7a30(param_2,"Broken");
        uVar8 = 1;
        goto LAB_1403d6014;
      }
    }
  }
  uVar8 = 0;
LAB_1403d6014:
  if (0xf < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar8;
}



/* 1403d60a0  FUN_1403d60a0  size=861 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 861 bytes, 176 instrs, 17 branches; api: FUN_14014aa00; text: "Place";
   callers: 1, callees: 5 */

undefined1 FUN_1403d60a0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined1 auStackY_4a8 [32];
  longlong local_478;
  longlong lStack_470;
  longlong local_468;
  undefined4 local_430;
  undefined4 local_424;
  undefined4 local_324;
  undefined4 local_224;
  undefined1 local_124;
  undefined4 local_e0;
  longlong local_d8;
  byte local_d0;
  byte local_cf;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_4a8;
  local_478 = 0;
  lStack_470 = 0;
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
  cVar1 = FUN_1402c59d0(&local_478,param_2,0);
  if (cVar1 == '\0') {
LAB_1403d619b:
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_1402c82d0(&local_478,"Place",0);
    if (cVar1 == '\0') goto LAB_1403d619b;
    uVar2 = FUN_1403d5bb0(param_1,&local_478,0x3cd);
  }
  local_40 = 0;
  ppppuVar3 = &local_50;
  if (0xf < local_38) {
    ppppuVar3 = local_50;
  }
  *(undefined1 *)ppppuVar3 = 0;
  local_30 = 0;
  local_430 = 0;
  local_424 = 0xffffffff;
  local_324 = 0;
  local_224 = 0;
  local_124 = 0;
  if (local_478 != lStack_470) {
    lStack_470 = local_478;
  }
  local_e0 = 0;
  if (local_d8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_d8 = 0;
  local_c0 = 0;
  local_d0 = local_d0 & 7;
  local_cf = local_cf & 0xe4 | 4;
  local_cc = 0;
  local_c8 = 0xffffffff;
  if (0xf < local_38) {
    if (0xfff < local_38 + 1) {
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_50 + (-8 - (longlong)local_50[-1])))
      goto LAB_1403d63e9;
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  if (0xf < local_58) {
    if (0xfff < local_58 + 1) {
      if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) goto LAB_1403d63e9;
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = local_70 & 0xffffffffffffff00;
  if (0xf < local_88) {
    if (0xfff < local_88 + 1) {
      if (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8) goto LAB_1403d63e9;
    }
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (local_478 != 0) {
    lVar4 = local_478;
    if (0xfff < (ulonglong)(((local_468 - local_478) / 0x28) * 0x28)) {
      lVar4 = *(longlong *)(local_478 + -8);
      if (0x1f < (local_478 - lVar4) - 8U) {
LAB_1403d63e9:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar4);
  }
  return uVar2;
}



/* 1403d6410  FUN_1403d6410  size=791 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 791 bytes, 200 instrs, 14 branches; api: FUN_14014aa00; callers: 4, callees: 8
    */

undefined8 * FUN_1403d6410(longlong param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_a8;
  longlong lStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  uVar8 = *(ulonglong *)(param_1 + 0x30) >> 0x10 | *(ulonglong *)(param_1 + 0x28) << 0x30;
  uVar11 = (*(ulonglong *)(param_1 + 0x40) >> 0x10 | *(ulonglong *)(param_1 + 0x38) << 0x30) + uVar8
  ;
  lVar1 = (*(ulonglong *)(param_1 + 0x38) >> 0x10) + (*(ulonglong *)(param_1 + 0x28) >> 0x10);
  uVar10 = (*(ulonglong *)(param_1 + 0x50) >> 0x10 | *(ulonglong *)(param_1 + 0x48) << 0x30) +
           uVar11;
  lVar7 = lVar1 + 1;
  if (uVar8 <= uVar11) {
    lVar7 = lVar1;
  }
  lVar7 = lVar7 + (*(ulonglong *)(param_1 + 0x48) >> 0x10);
  local_a8 = (undefined8 ****)0x0;
  lStack_a0 = lVar7 + 1;
  if (uVar11 <= uVar10) {
    lStack_a0 = lVar7;
  }
  lStack_a0 = lStack_a0 + uVar10;
  FUN_140428eb0(local_68,&local_a8);
  puVar9 = &DAT_140d947d8;
  if (param_3 == 1) {
    puVar9 = &DAT_140d948d8;
  }
  lVar1 = puVar9[2];
  if (0x7fffffffffffffffU - lVar1 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  local_a8 = (undefined8 ****)0x0;
  lStack_a0 = 0;
  uVar8 = lVar1 + 3;
  uVar10 = 0xf;
  ppppuVar6 = &local_a8;
  if (0xf < uVar8) {
    uVar10 = uVar8 | 0xf;
    if (uVar10 < 0x8000000000000000) {
      if (uVar10 < 0x16) {
        uVar10 = 0x16;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
    local_a8 = ppppuVar6;
  }
  local_98 = uVar8;
  local_90 = uVar10;
  FUN_1405f3b80(ppppuVar6,puVar9,lVar1);
  *(undefined2 *)((longlong)ppppuVar6 + lVar1) = 0x6970;
  *(undefined1 *)((longlong)ppppuVar6 + lVar1 + 2) = 99;
  *(undefined1 *)((longlong)ppppuVar6 + uVar8) = 0;
  FUN_140019250(&local_88);
  puVar9 = (undefined8 *)FUN_14001a5f0(&local_88,&DAT_1406b8c18);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar5 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar5;
  uVar2 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar3 = *(undefined4 *)(puVar9 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 3) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  if (0xf < local_90) {
    if (0xfff < local_90 + 1) {
      if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_50) {
    if (0xfff < local_50 + 1) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1403d6740  FUN_1403d6740  size=753 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 753 bytes, 193 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

undefined8 * FUN_1403d6740(longlong param_1,undefined8 *param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  FUN_14042f210(local_68,(uint)((ulonglong)*(undefined8 *)(param_1 + 0x50) >> 0x20) ^
                         ((uint)*(undefined8 *)(param_1 + 0x50) ^
                          (uint)*(undefined8 *)(param_1 + 0x40) ^
                         (uint)*(undefined8 *)(param_1 + 0x30)) & 0xffffff00 ^
                         (uint)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20) ^
                         (uint)((ulonglong)*(undefined8 *)(param_1 + 0x38) >> 0x20) ^
                         (uint)((ulonglong)*(undefined8 *)(param_1 + 0x48) >> 0x20) ^
                         (uint)((ulonglong)*(undefined8 *)(param_1 + 0x40) >> 0x20) ^
                         (uint)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) ^
                         (uint)*(undefined8 *)(param_1 + 0x28) ^
                         (uint)*(undefined8 *)(param_1 + 0x38) ^
                         (uint)*(undefined8 *)(param_1 + 0x48));
  puVar9 = &DAT_140d947d8;
  if (param_3 == 1) {
    puVar9 = &DAT_140d948d8;
  }
  lVar2 = puVar9[2];
  if (0x7fffffffffffffffU - lVar2 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  local_a8 = (undefined8 ****)0x0;
  uStack_a0 = 0;
  uVar1 = lVar2 + 3;
  uVar8 = 0xf;
  ppppuVar7 = &local_a8;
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
    local_a8 = ppppuVar7;
  }
  local_98 = uVar1;
  local_90 = uVar8;
  FUN_1405f3b80(ppppuVar7,puVar9,lVar2);
  *(undefined2 *)((longlong)ppppuVar7 + lVar2) = 0x6970;
  *(undefined1 *)((longlong)ppppuVar7 + lVar2 + 2) = 99;
  *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
  FUN_140019250(&local_88);
  puVar9 = (undefined8 *)FUN_14001a5f0(&local_88,&DAT_1406b8c18);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar6 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar6;
  uVar3 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar4 = *(undefined4 *)(puVar9 + 3);
  uVar5 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar3;
  *(undefined4 *)(param_2 + 3) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar5;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  if (0xf < local_90) {
    if (0xfff < local_90 + 1) {
      if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_50) {
    if (0xfff < local_50 + 1) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1403d6a40  FUN_1403d6a40  size=304 */

/* [analysis] engine; 304 bytes, 55 instrs, 4 branches; callers: 4, callees: 0 */

void FUN_1403d6a40(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(param_1 + 2);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  if (7 < *(ulonglong *)(param_1 + 8)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  puVar3 = (undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x12);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0x12);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x26)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined2 *)puVar3 = 0;
  puVar3 = (undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x2c) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x2e)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined2 *)puVar3 = 0;
  param_1[0x32] = 2000;
  param_1[0x33] = 0xc0101;
  *(undefined8 *)(param_1 + 0x34) = 0;
  uVar2 = DAT_140855488;
  uVar1 = DAT_140855480;
  param_1[0x30] = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x36) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x42) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x46) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4a) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0x3ff0000000000000;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 1;
  param_1[0x3e] = 9;
  if (*(ulonglong *)(param_1 + 0x52) < 8) {
    *(undefined2 *)(param_1 + 0x4c) = 0;
    return;
  }
  **(undefined2 **)(param_1 + 0x4c) = 0;
  return;
}



/* 1403d6b80  FUN_1403d6b80  size=356 */

/* [analysis] engine; 356 bytes, 59 instrs, 0 branches; callers: 4, callees: 1 */

undefined4 * FUN_1403d6b80(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 7;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 7;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 7;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  param_1[0x32] = 2000;
  param_1[0x33] = 0xc0101;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x46) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4a) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 7;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *param_1 = 0;
  param_1[0x30] = 0;
  param_1[0x3a] = 0x2911f3a4;
  puVar3 = (undefined8 *)FUN_1401e3be0(param_1 + 0x32,local_18);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *(undefined8 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 1;
  *(undefined8 *)(param_1 + 0x36) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  return param_1;
}



/* 1403d6cf0  sePlacesBrowser::vfunction11  size=148 */

/* [analysis] engine; 148 bytes, 35 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall sePlacesBrowser::vfunction11(sePlacesBrowser *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  char cVar3;
  undefined8 *puVar4;
  
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x164 = 0;
  FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,0);
  puVar4 = &DAT_1407f27b4;
  lVar2 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x90;
  if (*(int *)PTR_DAT_14075eba8 == 1) {
    puVar4 = (undefined8 *)&DAT_1407f21a4;
  }
  puVar1 = &this[0x15].seDialogWindow_data.field_0x2f8;
  *puVar1 = *puVar1 | 8;
  puVar1 = &this[0x13].seDialogWindow_data.field_0x2d8;
  *puVar1 = *puVar1 | 8;
  *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 =
       *(byte *)&this[0x14].seDialogWindow_data.offset_0x0 & 0xf7;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x238 = puVar4;
  (**(code **)(lVar2 + 0x98))();
  (*this->vftablePtr->vfunction3)(this);
  cVar3 = (*this->vftablePtr->vfunction9)(this);
  if (cVar3 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403d6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403d6d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1403d6d90  FUN_1403d6d90  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403d6d90(void)

{
  FUN_140300590(&DAT_140ec96e8);
  FUN_1403053c0(&DAT_140ec9a50);
  return;
}



/* 1403d6dc0  FUN_1403d6dc0  size=154 */

/* [analysis] engine; 154 bytes, 32 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403d6dc0(longlong *param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)((longlong)param_1 + 0x72c) = 0;
  FUN_14035a8e0(param_1 + 2,0);
  puVar1 = &DAT_1407f27b4;
  if (*(int *)PTR_DAT_14075eba8 == 1) {
    puVar1 = (undefined8 *)&DAT_1407f21a4;
  }
  *(byte *)(param_1 + 0xf78) = *(byte *)(param_1 + 0xf78) | 8;
  *(byte *)(param_1 + 0xe04) = *(byte *)(param_1 + 0xe04) | 8;
  *(byte *)(param_1 + 0xe61) = *(byte *)(param_1 + 0xe61) & 0xf7;
  param_1[0xdf0] = (longlong)puVar1;
  (**(code **)(param_1[0xdbb] + 0x98))();
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[2] + 0xa8))(param_1 + 2);
  DAT_140850628 = param_1;
  FUN_1403cc020(param_1);
  return;
}



/* 1403d6e60  sePlacesBrowser::vfunction3  size=376 */

/* [analysis] engine; 376 bytes, 74 instrs, 4 branches; callers: 0, callees: 2 */

void __thiscall sePlacesBrowser::vfunction3(sePlacesBrowser *this)

{
  undefined **ppuVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)&this[1].seDialogWindow_data.field_0x164 == 0) {
    ppuVar1 = (this->seDialogWindow_data).offset_0x8;
    fVar6 = *(float *)&this[1].seDialogWindow_data.field_0x150;
    fVar4 = *(float *)&this[1].seDialogWindow_data.field_0x14c;
  }
  else {
    lVar2 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
    ppuVar1 = (this->seDialogWindow_data).offset_0x8;
    fVar4 = (float)DAT_140eac974 - *(float *)(lVar2 + 0x1407eb404);
    fVar6 = *(float *)(lVar2 + 0x1407eb40c);
    if (fVar4 <= *(float *)(lVar2 + 0x1407eb40c)) {
      fVar6 = fVar4;
    }
    fVar4 = *(float *)&this[1].seDialogWindow_data.field_0x150;
    if (fVar4 <= fVar6) {
      fVar6 = fVar4;
    }
    fVar5 = (float)DAT_140eac970 - *(float *)(lVar2 + 0x1407eb400);
    fVar4 = *(float *)(lVar2 + 0x1407eb408);
    if (fVar5 <= *(float *)(lVar2 + 0x1407eb408)) {
      fVar4 = fVar5;
    }
    fVar5 = *(float *)&this[1].seDialogWindow_data.field_0x14c;
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
  }
  (*(code *)ppuVar1[0x12])(&(this->seDialogWindow_data).offset_0x8,fVar4,fVar6);
  lVar2 = *(longlong *)&this[0x18].seDialogWindow_data.field_0x78 -
          *(longlong *)&this[0x18].seDialogWindow_data.field_0x70;
  lVar2 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar2),8) + lVar2;
  iVar3 = (int)((ulonglong)lVar2 >> 8) - (int)(lVar2 >> 0x3f);
  *(int *)&this[0x18].seDialogWindow_data.field_0x64 = iVar3;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)&this[2].seDialogWindow_data.field_0x180,iVar3);
  lVar2 = *(longlong *)&this[0x18].seDialogWindow_data.field_0x90 -
          *(longlong *)&this[0x18].seDialogWindow_data.field_0x88;
  lVar2 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar2),8) + lVar2;
  iVar3 = (int)((ulonglong)lVar2 >> 8) - (int)(lVar2 >> 0x3f);
  *(int *)&this[0x18].seDialogWindow_data.field_0x68 = iVar3;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)&this[10].seDialogWindow_data.field_0x3e8,iVar3);
  if (*(int *)&this[1].seDialogWindow_data.field_0x164 == 0) {
    FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  }
  else {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
              (&(this->seDialogWindow_data).offset_0x8,
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb400),
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb404));
  }
  return;
}



/* 1403d6fe0  FUN_1403d6fe0  size=135 */

/* [analysis] engine; 135 bytes, 30 instrs, 1 branches; callers: 4, callees: 1 */

void FUN_1403d6fe0(longlong param_1)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  
  piVar1 = &DAT_14082db60;
  if (DAT_14082db58 != (int *)0x0) {
    piVar1 = DAT_14082db58;
  }
  pcVar2 = &DAT_14082da58;
  if (DAT_14082da50 != (char *)0x0) {
    pcVar2 = DAT_14082da50;
  }
  uVar3 = 0x2103;
  if (*pcVar2 == '\0') {
    uVar3 = 0x103;
  }
  if ((0 < *piVar1) && (uVar3 = 0x2303, *pcVar2 == '\0')) {
    uVar3 = 0x303;
  }
  FUN_1403009e0(param_1 + 0x8c18,*(undefined4 *)(param_1 + 0x71c),*(undefined4 *)(param_1 + 0x720),
                uVar3 | 0x1000,*piVar1);
  return;
}



/* 1403d7070  FUN_1403d7070  size=165 */

/* [analysis] engine; 165 bytes, 38 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1403d7070(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x4524) >> 3 & 3;
  if (uVar1 == 1) {
    *(byte *)(param_1 + 0x4450) = *(byte *)(param_1 + 0x4450) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x650) + 0x98))(param_1 + 0x650);
    (**(code **)(*(longlong *)(param_1 + 0x650) + 0x78))(param_1 + 0x650,0,0);
    FUN_1403db710(param_1);
  }
  else if (uVar1 == 2) {
    *(byte *)(param_1 + 0x4450) = *(byte *)(param_1 + 0x4450) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x650) + 0x98))(param_1 + 0x650);
                    /* WARNING: Could not recover jumptable at 0x0001403d70cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x650) + 0x78))(param_1 + 0x650,0,0);
    return;
  }
  return;
}



/* 1403d7140  FUN_1403d7140  size=198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 198 bytes, 33 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1403d7140(longlong param_1)

{
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0) != -1) {
    DAT_140850200 = *(undefined8 **)(param_1 + 0x5c0);
    _DAT_14085023c = *(int *)(param_1 + 0x600);
    DAT_14085025e = 0;
    _DAT_140850210 = *DAT_140850200;
    _DAT_140850218 = DAT_140850200[1];
    _DAT_140850220 = *(undefined4 *)(DAT_140850200 + 2);
    uRam0000000140850224 = *(undefined4 *)((longlong)DAT_140850200 + 0x14);
    uRam0000000140850228 = *(undefined4 *)(DAT_140850200 + 3);
    uRam000000014085022c = *(undefined4 *)((longlong)DAT_140850200 + 0x1c);
    _DAT_140850230 = *(undefined4 *)(DAT_140850200 + 4);
    uRam0000000140850234 = *(undefined4 *)((longlong)DAT_140850200 + 0x24);
    _DAT_140850238 = *(undefined4 *)(DAT_140850200 + 5);
    DAT_140850208 = DAT_140850200[0x1c] + (longlong)_DAT_14085023c * 0x37a0;
    DAT_140850250 = *(int *)(DAT_140850208 + 0x1d0);
    DAT_140850248 = (longlong)DAT_140850250 * 0x1d18 + DAT_14080b7d8;
    DAT_140850240 = _DAT_14085023c;
    FUN_14019e520();
    (**(code **)(DAT_140830de0 + 0xa8))(&DAT_140830de0);
    DAT_140850628 = &DAT_140830dd0;
  }
  return;
}



/* 1403d7210  FUN_1403d7210  size=54 */

/* [analysis] engine; 54 bytes, 13 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1403d7210(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x5c8) == 0) {
    *(undefined4 *)(param_1 + 0x58ac4) = 0xffffffff;
    return;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0);
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 0x58ac4) = 0;
    return;
  }
  *(int *)(param_1 + 0x58ac4) = iVar1 + 1;
  return;
}



/* 1403d7340  FUN_1403d7340  size=3705 */

/* [analysis] engine; 3705 bytes, 509 instrs, 43 branches; callers: 4, callees: 1 */

void FUN_1403d7340(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  float fVar10;
  
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0);
  if ((iVar3 < 0) ||
     (lVar7 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
              (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar7 >> 0xc) - (lVar7 >> 0x3f)) <= (ulonglong)(longlong)iVar3)) {
    lVar7 = 0;
  }
  else {
    lVar7 = (longlong)iVar3 * 0x1d18 + DAT_14080b7d8;
  }
  puVar6 = (undefined4 *)(lVar7 + 0x304);
  puVar5 = (undefined4 *)(param_1 + 0x5aa74);
  lVar8 = 3;
  do {
    if ((lVar7 == 0) || ((float)puVar6[-1] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[1];
      fVar10 = (float)puVar6[-1];
      uVar1 = *puVar6;
    }
    puVar5[-2] = fVar10;
    puVar5[-1] = uVar1;
    *puVar5 = uVar9;
    puVar5[1] = 0x3f800000;
    puVar5[2] = fVar10;
    puVar5[3] = uVar1;
    puVar5[4] = uVar9;
    puVar5[5] = 0x3f800000;
    puVar5[6] = fVar10;
    puVar5[7] = uVar1;
    puVar5[8] = uVar9;
    puVar5[9] = 0x3f800000;
    puVar5[10] = fVar10;
    puVar5[0xb] = uVar1;
    puVar5[0xc] = uVar9;
    puVar5[0xd] = 0x3f800000;
    if ((lVar7 == 0) || ((float)puVar6[3] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[5];
      fVar10 = (float)puVar6[3];
      uVar1 = puVar6[4];
    }
    puVar5[0xac] = fVar10;
    puVar5[0xad] = uVar1;
    puVar5[0xae] = uVar9;
    puVar5[0xaf] = 0x3f800000;
    puVar5[0xb0] = fVar10;
    puVar5[0xb1] = uVar1;
    puVar5[0xb2] = uVar9;
    puVar5[0xb3] = 0x3f800000;
    puVar5[0xb4] = fVar10;
    puVar5[0xb5] = uVar1;
    puVar5[0xb6] = uVar9;
    puVar5[0xb7] = 0x3f800000;
    puVar5[0xb8] = fVar10;
    puVar5[0xb9] = uVar1;
    puVar5[0xba] = uVar9;
    puVar5[0xbb] = 0x3f800000;
    if ((lVar7 == 0) || ((float)puVar6[7] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[9];
      fVar10 = (float)puVar6[7];
      uVar1 = puVar6[8];
    }
    puVar5[0x15a] = fVar10;
    puVar6 = puVar6 + 0xc;
    puVar5[0x15b] = uVar1;
    puVar5[0x15c] = uVar9;
    puVar5[0x15d] = 0x3f800000;
    puVar5[0x15e] = fVar10;
    puVar5[0x15f] = uVar1;
    puVar5[0x160] = uVar9;
    puVar5[0x161] = 0x3f800000;
    puVar5[0x162] = fVar10;
    puVar5[0x163] = uVar1;
    puVar5[0x164] = uVar9;
    puVar5[0x165] = 0x3f800000;
    puVar5[0x166] = fVar10;
    puVar5[0x167] = uVar1;
    puVar5[0x168] = uVar9;
    puVar5[0x169] = 0x3f800000;
    puVar5 = puVar5 + 0x20a;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar6 = (undefined4 *)(lVar7 + 0x454);
  lVar8 = 2;
  puVar5 = (undefined4 *)(param_1 + 0x5c2ec);
  do {
    if ((lVar7 == 0) || ((float)puVar6[-1] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[1];
      fVar10 = (float)puVar6[-1];
      uVar1 = *puVar6;
    }
    puVar5[-2] = fVar10;
    puVar5[-1] = uVar1;
    *puVar5 = uVar9;
    puVar5[1] = 0x3f800000;
    puVar5[2] = fVar10;
    puVar5[3] = uVar1;
    puVar5[4] = uVar9;
    puVar5[5] = 0x3f800000;
    puVar5[6] = fVar10;
    puVar5[7] = uVar1;
    puVar5[8] = uVar9;
    puVar5[9] = 0x3f800000;
    puVar5[10] = fVar10;
    puVar5[0xb] = uVar1;
    puVar5[0xc] = uVar9;
    puVar5[0xd] = 0x3f800000;
    if ((lVar7 == 0) || ((float)puVar6[3] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[5];
      fVar10 = (float)puVar6[3];
      uVar1 = puVar6[4];
    }
    puVar5[0xac] = fVar10;
    puVar5[0xad] = uVar1;
    puVar5[0xae] = uVar9;
    puVar5[0xaf] = 0x3f800000;
    puVar5[0xb0] = fVar10;
    puVar5[0xb1] = uVar1;
    puVar5[0xb2] = uVar9;
    puVar5[0xb3] = 0x3f800000;
    puVar5[0xb4] = fVar10;
    puVar5[0xb5] = uVar1;
    puVar5[0xb6] = uVar9;
    puVar5[0xb7] = 0x3f800000;
    puVar5[0xb8] = fVar10;
    puVar5[0xb9] = uVar1;
    puVar5[0xba] = uVar9;
    puVar5[0xbb] = 0x3f800000;
    if ((lVar7 == 0) || ((float)puVar6[7] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[9];
      fVar10 = (float)puVar6[7];
      uVar1 = puVar6[8];
    }
    puVar5[0x15a] = fVar10;
    puVar5[0x15b] = uVar1;
    puVar5[0x15c] = uVar9;
    puVar5[0x15d] = 0x3f800000;
    puVar5[0x15e] = fVar10;
    puVar5[0x15f] = uVar1;
    puVar5[0x160] = uVar9;
    puVar5[0x161] = 0x3f800000;
    puVar5[0x162] = fVar10;
    puVar5[0x163] = uVar1;
    puVar5[0x164] = uVar9;
    puVar5[0x165] = 0x3f800000;
    puVar5[0x166] = fVar10;
    puVar5[0x167] = uVar1;
    puVar5[0x168] = uVar9;
    puVar5[0x169] = 0x3f800000;
    if ((lVar7 == 0) || ((float)puVar6[0xb] == -1e+38)) {
      uVar9 = DAT_141a0c0f8;
      fVar10 = DAT_141a0c0f0;
      uVar1 = uRam0000000141a0c0f4;
    }
    else {
      uVar9 = puVar6[0xd];
      fVar10 = (float)puVar6[0xb];
      uVar1 = puVar6[0xc];
    }
    puVar5[0x208] = fVar10;
    puVar6 = puVar6 + 0x10;
    puVar5[0x209] = uVar1;
    puVar5[0x20a] = uVar9;
    puVar5[0x20b] = 0x3f800000;
    puVar5[0x20c] = fVar10;
    puVar5[0x20d] = uVar1;
    puVar5[0x20e] = uVar9;
    puVar5[0x20f] = 0x3f800000;
    puVar5[0x210] = fVar10;
    puVar5[0x211] = uVar1;
    puVar5[0x212] = uVar9;
    puVar5[0x213] = 0x3f800000;
    puVar5[0x214] = fVar10;
    puVar5[0x215] = uVar1;
    puVar5[0x216] = uVar9;
    puVar5[0x217] = 0x3f800000;
    puVar5 = puVar5 + 0x2b8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if ((lVar7 == 0) || (*(float *)(lVar7 + 0x4d0) == -1e+38)) {
    uVar9 = DAT_141a0c0f8;
    fVar10 = DAT_141a0c0f0;
    uVar1 = uRam0000000141a0c0f4;
  }
  else {
    uVar9 = *(undefined4 *)(lVar7 + 0x4d8);
    fVar10 = *(float *)(lVar7 + 0x4d0);
    uVar1 = *(undefined4 *)(lVar7 + 0x4d4);
  }
  *(float *)(param_1 + 0x5d8a4) = fVar10;
  *(undefined4 *)(param_1 + 0x5d8a8) = uVar1;
  *(undefined4 *)(param_1 + 0x5d8ac) = uVar9;
  *(undefined4 *)(param_1 + 0x5d8b0) = 0x3f800000;
  *(float *)(param_1 + 0x5d8b4) = fVar10;
  *(undefined4 *)(param_1 + 0x5d8b8) = uVar1;
  *(undefined4 *)(param_1 + 0x5d8bc) = uVar9;
  *(undefined4 *)(param_1 + 0x5d8c0) = 0x3f800000;
  *(float *)(param_1 + 0x5d8c4) = fVar10;
  *(undefined4 *)(param_1 + 0x5d8c8) = uVar1;
  *(undefined4 *)(param_1 + 0x5d8cc) = uVar9;
  *(undefined4 *)(param_1 + 0x5d8d0) = 0x3f800000;
  *(float *)(param_1 + 0x5d8d4) = fVar10;
  *(undefined4 *)(param_1 + 0x5d8d8) = uVar1;
  *(undefined4 *)(param_1 + 0x5d8dc) = uVar9;
  *(undefined4 *)(param_1 + 0x5d8e0) = 0x3f800000;
  if ((lVar7 == 0) || (*(float *)(lVar7 + 0x4e0) == -1e+38)) {
    uVar9 = DAT_141a0c0f8;
    fVar10 = DAT_141a0c0f0;
    uVar1 = uRam0000000141a0c0f4;
  }
  else {
    uVar9 = *(undefined4 *)(lVar7 + 0x4e8);
    fVar10 = *(float *)(lVar7 + 0x4e0);
    uVar1 = *(undefined4 *)(lVar7 + 0x4e4);
  }
  *(float *)(param_1 + 0x5db5c) = fVar10;
  *(undefined4 *)(param_1 + 0x5db60) = uVar1;
  *(undefined4 *)(param_1 + 0x5db64) = uVar9;
  *(undefined4 *)(param_1 + 0x5db68) = 0x3f800000;
  *(float *)(param_1 + 0x5db6c) = fVar10;
  *(undefined4 *)(param_1 + 0x5db70) = uVar1;
  *(undefined4 *)(param_1 + 0x5db74) = uVar9;
  *(undefined4 *)(param_1 + 0x5db78) = 0x3f800000;
  *(float *)(param_1 + 0x5db7c) = fVar10;
  *(undefined4 *)(param_1 + 0x5db80) = uVar1;
  *(undefined4 *)(param_1 + 0x5db84) = uVar9;
  *(undefined4 *)(param_1 + 0x5db88) = 0x3f800000;
  *(float *)(param_1 + 0x5db8c) = fVar10;
  *(undefined4 *)(param_1 + 0x5db90) = uVar1;
  *(undefined4 *)(param_1 + 0x5db94) = uVar9;
  *(undefined4 *)(param_1 + 0x5db98) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1128);
  uVar9 = *(undefined4 *)(lVar7 + 0x112c);
  uVar2 = *(undefined4 *)(lVar7 + 0x1130);
  *(undefined4 *)(param_1 + 0x5e994) = uVar1;
  *(undefined4 *)(param_1 + 0x5e998) = uVar9;
  *(undefined4 *)(param_1 + 0x5e99c) = uVar2;
  *(undefined4 *)(param_1 + 0x5e9a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5e9a4) = uVar1;
  *(undefined4 *)(param_1 + 0x5e9a8) = uVar9;
  *(undefined4 *)(param_1 + 0x5e9ac) = uVar2;
  *(undefined4 *)(param_1 + 0x5e9b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5e9b4) = uVar1;
  *(undefined4 *)(param_1 + 0x5e9b8) = uVar9;
  *(undefined4 *)(param_1 + 0x5e9bc) = uVar2;
  *(undefined4 *)(param_1 + 0x5e9c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5e9c4) = uVar1;
  *(undefined4 *)(param_1 + 0x5e9c8) = uVar9;
  *(undefined4 *)(param_1 + 0x5e9cc) = uVar2;
  *(undefined4 *)(param_1 + 0x5e9d0) = 0x3f800000;
  iVar3 = *(int *)(param_1 + 0xd3564);
  if ((-1 < iVar3) && (iVar3 < (int)(uint)*(byte *)(*(longlong *)(param_1 + 0x5c8) + 0x11b8))) {
    lVar7 = FUN_1404df570(*(longlong *)(param_1 + 0x5c8),iVar3 + 1);
    uVar1 = *(undefined4 *)(lVar7 + 0xf48);
    uVar9 = *(undefined4 *)(lVar7 + 0xf4c);
    uVar2 = *(undefined4 *)(lVar7 + 0xf50);
    *(undefined4 *)(param_1 + 0xd2d5c) = uVar1;
    *(undefined4 *)(param_1 + 0xd2d60) = uVar9;
    *(undefined4 *)(param_1 + 0xd2d64) = uVar2;
    *(undefined4 *)(param_1 + 0xd2d68) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd2d6c) = uVar1;
    *(undefined4 *)(param_1 + 0xd2d70) = uVar9;
    *(undefined4 *)(param_1 + 0xd2d74) = uVar2;
    *(undefined4 *)(param_1 + 0xd2d78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd2d7c) = uVar1;
    *(undefined4 *)(param_1 + 0xd2d80) = uVar9;
    *(undefined4 *)(param_1 + 0xd2d84) = uVar2;
    *(undefined4 *)(param_1 + 0xd2d88) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd2d8c) = uVar1;
    *(undefined4 *)(param_1 + 0xd2d90) = uVar9;
    *(undefined4 *)(param_1 + 0xd2d94) = uVar2;
    *(undefined4 *)(param_1 + 0xd2d98) = 0x3f800000;
  }
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1134);
  uVar9 = *(undefined4 *)(lVar7 + 0x1138);
  uVar2 = *(undefined4 *)(lVar7 + 0x113c);
  *(undefined4 *)(param_1 + 0x33894) = uVar1;
  *(undefined4 *)(param_1 + 0x33898) = uVar9;
  *(undefined4 *)(param_1 + 0x3389c) = uVar2;
  *(undefined4 *)(param_1 + 0x338a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x338a4) = uVar1;
  *(undefined4 *)(param_1 + 0x338a8) = uVar9;
  *(undefined4 *)(param_1 + 0x338ac) = uVar2;
  *(undefined4 *)(param_1 + 0x338b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x338b4) = uVar1;
  *(undefined4 *)(param_1 + 0x338b8) = uVar9;
  *(undefined4 *)(param_1 + 0x338bc) = uVar2;
  *(undefined4 *)(param_1 + 0x338c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x338c4) = uVar1;
  *(undefined4 *)(param_1 + 0x338c8) = uVar9;
  *(undefined4 *)(param_1 + 0x338cc) = uVar2;
  *(undefined4 *)(param_1 + 0x338d0) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar4 = *(undefined8 *)(lVar7 + 0x1c54);
  *(undefined8 *)(param_1 + 0x1160dc) = *(undefined8 *)(lVar7 + 0x1c4c);
  *(undefined8 *)(param_1 + 0x1160e4) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c54);
  *(undefined8 *)(param_1 + 0x1160ec) = *(undefined8 *)(lVar7 + 0x1c4c);
  *(undefined8 *)(param_1 + 0x1160f4) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c54);
  *(undefined8 *)(param_1 + 0x1160fc) = *(undefined8 *)(lVar7 + 0x1c4c);
  *(undefined8 *)(param_1 + 0x116104) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c54);
  *(undefined8 *)(param_1 + 0x11610c) = *(undefined8 *)(lVar7 + 0x1c4c);
  *(undefined8 *)(param_1 + 0x116114) = uVar4;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar4 = *(undefined8 *)(lVar7 + 0x1c64);
  *(undefined8 *)(param_1 + 0x116394) = *(undefined8 *)(lVar7 + 0x1c5c);
  *(undefined8 *)(param_1 + 0x11639c) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c64);
  *(undefined8 *)(param_1 + 0x1163a4) = *(undefined8 *)(lVar7 + 0x1c5c);
  *(undefined8 *)(param_1 + 0x1163ac) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c64);
  *(undefined8 *)(param_1 + 0x1163b4) = *(undefined8 *)(lVar7 + 0x1c5c);
  *(undefined8 *)(param_1 + 0x1163bc) = uVar4;
  uVar4 = *(undefined8 *)(lVar7 + 0x1c64);
  *(undefined8 *)(param_1 + 0x1163c4) = *(undefined8 *)(lVar7 + 0x1c5c);
  *(undefined8 *)(param_1 + 0x1163cc) = uVar4;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1bb4);
  uVar9 = *(undefined4 *)(lVar7 + 0x1bb8);
  uVar2 = *(undefined4 *)(lVar7 + 0x1bbc);
  *(undefined4 *)(param_1 + 0x11dbb4) = uVar1;
  *(undefined4 *)(param_1 + 0x11dbb8) = uVar9;
  *(undefined4 *)(param_1 + 0x11dbbc) = uVar2;
  *(undefined4 *)(param_1 + 0x11dbc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11dbc4) = uVar1;
  *(undefined4 *)(param_1 + 0x11dbc8) = uVar9;
  *(undefined4 *)(param_1 + 0x11dbcc) = uVar2;
  *(undefined4 *)(param_1 + 0x11dbd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11dbd4) = uVar1;
  *(undefined4 *)(param_1 + 0x11dbd8) = uVar9;
  *(undefined4 *)(param_1 + 0x11dbdc) = uVar2;
  *(undefined4 *)(param_1 + 0x11dbe0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11dbe4) = uVar1;
  *(undefined4 *)(param_1 + 0x11dbe8) = uVar9;
  *(undefined4 *)(param_1 + 0x11dbec) = uVar2;
  *(undefined4 *)(param_1 + 0x11dbf0) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1bc0);
  uVar9 = *(undefined4 *)(lVar7 + 0x1bc4);
  uVar2 = *(undefined4 *)(lVar7 + 0x1bc8);
  *(undefined4 *)(param_1 + 0x11de6c) = uVar1;
  *(undefined4 *)(param_1 + 0x11de70) = uVar9;
  *(undefined4 *)(param_1 + 0x11de74) = uVar2;
  *(undefined4 *)(param_1 + 0x11de78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11de7c) = uVar1;
  *(undefined4 *)(param_1 + 0x11de80) = uVar9;
  *(undefined4 *)(param_1 + 0x11de84) = uVar2;
  *(undefined4 *)(param_1 + 0x11de88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11de8c) = uVar1;
  *(undefined4 *)(param_1 + 0x11de90) = uVar9;
  *(undefined4 *)(param_1 + 0x11de94) = uVar2;
  *(undefined4 *)(param_1 + 0x11de98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11de9c) = uVar1;
  *(undefined4 *)(param_1 + 0x11dea0) = uVar9;
  *(undefined4 *)(param_1 + 0x11dea4) = uVar2;
  *(undefined4 *)(param_1 + 0x11dea8) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1ac0);
  uVar9 = *(undefined4 *)(lVar7 + 0x1ac4);
  uVar2 = *(undefined4 *)(lVar7 + 0x1ac8);
  *(undefined4 *)(param_1 + 0x16b834) = uVar1;
  *(undefined4 *)(param_1 + 0x16b838) = uVar9;
  *(undefined4 *)(param_1 + 0x16b83c) = uVar2;
  *(undefined4 *)(param_1 + 0x16b840) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16b844) = uVar1;
  *(undefined4 *)(param_1 + 0x16b848) = uVar9;
  *(undefined4 *)(param_1 + 0x16b84c) = uVar2;
  *(undefined4 *)(param_1 + 0x16b850) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16b854) = uVar1;
  *(undefined4 *)(param_1 + 0x16b858) = uVar9;
  *(undefined4 *)(param_1 + 0x16b85c) = uVar2;
  *(undefined4 *)(param_1 + 0x16b860) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16b864) = uVar1;
  *(undefined4 *)(param_1 + 0x16b868) = uVar9;
  *(undefined4 *)(param_1 + 0x16b86c) = uVar2;
  *(undefined4 *)(param_1 + 0x16b870) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1acc);
  uVar9 = *(undefined4 *)(lVar7 + 0x1ad0);
  uVar2 = *(undefined4 *)(lVar7 + 0x1ad4);
  *(undefined4 *)(param_1 + 0x16baec) = uVar1;
  *(undefined4 *)(param_1 + 0x16baf0) = uVar9;
  *(undefined4 *)(param_1 + 0x16baf4) = uVar2;
  *(undefined4 *)(param_1 + 0x16baf8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bafc) = uVar1;
  *(undefined4 *)(param_1 + 0x16bb00) = uVar9;
  *(undefined4 *)(param_1 + 0x16bb04) = uVar2;
  *(undefined4 *)(param_1 + 0x16bb08) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bb0c) = uVar1;
  *(undefined4 *)(param_1 + 0x16bb10) = uVar9;
  *(undefined4 *)(param_1 + 0x16bb14) = uVar2;
  *(undefined4 *)(param_1 + 0x16bb18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bb1c) = uVar1;
  *(undefined4 *)(param_1 + 0x16bb20) = uVar9;
  *(undefined4 *)(param_1 + 0x16bb24) = uVar2;
  *(undefined4 *)(param_1 + 0x16bb28) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1ad8);
  uVar9 = *(undefined4 *)(lVar7 + 0x1adc);
  uVar2 = *(undefined4 *)(lVar7 + 0x1ae0);
  *(undefined4 *)(param_1 + 0x16bda4) = uVar1;
  *(undefined4 *)(param_1 + 0x16bda8) = uVar9;
  *(undefined4 *)(param_1 + 0x16bdac) = uVar2;
  *(undefined4 *)(param_1 + 0x16bdb0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bdb4) = uVar1;
  *(undefined4 *)(param_1 + 0x16bdb8) = uVar9;
  *(undefined4 *)(param_1 + 0x16bdbc) = uVar2;
  *(undefined4 *)(param_1 + 0x16bdc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bdc4) = uVar1;
  *(undefined4 *)(param_1 + 0x16bdc8) = uVar9;
  *(undefined4 *)(param_1 + 0x16bdcc) = uVar2;
  *(undefined4 *)(param_1 + 0x16bdd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16bdd4) = uVar1;
  *(undefined4 *)(param_1 + 0x16bdd8) = uVar9;
  *(undefined4 *)(param_1 + 0x16bddc) = uVar2;
  *(undefined4 *)(param_1 + 0x16bde0) = 0x3f800000;
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  uVar1 = *(undefined4 *)(lVar7 + 0x1ae4);
  uVar9 = *(undefined4 *)(lVar7 + 0x1ae8);
  uVar2 = *(undefined4 *)(lVar7 + 0x1aec);
  *(undefined4 *)(param_1 + 0x16c05c) = uVar1;
  *(undefined4 *)(param_1 + 0x16c060) = uVar9;
  *(undefined4 *)(param_1 + 0x16c064) = uVar2;
  *(undefined4 *)(param_1 + 0x16c068) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16c06c) = uVar1;
  *(undefined4 *)(param_1 + 0x16c070) = uVar9;
  *(undefined4 *)(param_1 + 0x16c074) = uVar2;
  *(undefined4 *)(param_1 + 0x16c078) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16c07c) = uVar1;
  *(undefined4 *)(param_1 + 0x16c080) = uVar9;
  *(undefined4 *)(param_1 + 0x16c084) = uVar2;
  *(undefined4 *)(param_1 + 0x16c088) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16c08c) = uVar1;
  *(undefined4 *)(param_1 + 0x16c090) = uVar9;
  *(undefined4 *)(param_1 + 0x16c094) = uVar2;
  *(undefined4 *)(param_1 + 0x16c098) = 0x3f800000;
  return;
}



/* 1403d81f0  FUN_1403d81f0  size=541 */

/* [analysis] engine; 541 bytes, 107 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1403d81f0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  switch(param_2) {
  case 0:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1128;
    break;
  case 1:
    iVar1 = *(int *)(param_1 + 0xd3564);
    if ((iVar1 < 0) || ((int)(uint)*(byte *)(*(longlong *)(param_1 + 0x5c8) + 0x11b8) <= iVar1))
    goto switchD_1403d8223_caseD_3;
    lVar2 = FUN_1404df570(*(longlong *)(param_1 + 0x5c8),iVar1 + 1);
    lVar2 = lVar2 + 0xf48;
    break;
  case 2:
    lVar2 = *(longlong *)(param_1 + 0x5c8);
    if (*(char *)(lVar2 + 0x11b9) == '\0') goto switchD_1403d8223_caseD_3;
    lVar2 = FUN_1404df570(lVar2,*(byte *)(lVar2 + 0x11b8) + 1);
    lVar2 = lVar2 + 0xf48;
    break;
  default:
    goto switchD_1403d8223_caseD_3;
  case 10:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1134;
    break;
  case 0x28:
    FUN_140253d70(&DAT_140d81b80,*(longlong *)(param_1 + 0x5c8) + 0x1c4c);
    goto switchD_1403d8223_caseD_3;
  case 0x29:
    FUN_140253d70(&DAT_140d81b80,*(longlong *)(param_1 + 0x5c8) + 0x1c5c);
    goto switchD_1403d8223_caseD_3;
  case 0x32:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1bb4;
    break;
  case 0x33:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1bc0;
    break;
  case 100:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1ac0;
    break;
  case 0x65:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1acc;
    break;
  case 0x66:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1ad8;
    break;
  case 0x67:
    lVar2 = *(longlong *)(param_1 + 0x5c8) + 0x1ae4;
  }
  FUN_140253ef0(&DAT_140d81b80,lVar2);
switchD_1403d8223_caseD_3:
  if (DAT_140d87080 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87080,8);
  }
  DAT_140d87080 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64> */
  *DAT_140d87080 =
       &seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::vftable;
  DAT_140d87080[1] = param_1;
  DAT_140d87080[2] = FUN_1403d7340;
  if (DAT_140d87078 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87078,8);
  }
  DAT_140d87078 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(int)___ptr64> */
  *DAT_140d87078 =
       &seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(int)___ptr64>::vftable;
  DAT_140d87078[1] = param_1;
  DAT_140d87078[2] = &LAB_1403d81c0;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_2;
  (**(code **)*DAT_140d87078)(DAT_140d87078,&local_18);
  return;
}



/* 1403d84d0  FUN_1403d84d0  size=2742 */

/* [analysis] engine; 2742 bytes, 458 instrs, 40 branches; callers: 1, callees: 7 */

void FUN_1403d84d0(longlong param_1)

{
  int iVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  double dVar6;
  undefined4 uVar7;
  
  iVar1 = *(int *)(param_1 + 0xd3564);
  if ((iVar1 < 0) ||
     (lVar4 = *(longlong *)(param_1 + 0x5c8), (int)(uint)*(byte *)(lVar4 + 0x11b8) <= iVar1)) {
    *(byte *)(param_1 + 0xd6398) = *(byte *)(param_1 + 0xd6398) & 0x8f;
    bVar2 = 0;
    *(undefined8 *)(param_1 + 0xd51e8) = 0;
    if ((*(byte *)(param_1 + 0xd6398) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xd6370) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd6370) = 0;
    }
    *(byte *)(param_1 + 0xd77a0) = *(byte *)(param_1 + 0xd77a0) & 0x8f;
    *(undefined8 *)(param_1 + 0xd65f0) = 0;
    if ((*(byte *)(param_1 + 0xd77a0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xd7778) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd7778) = 0;
    }
    *(byte *)(param_1 + 0xd8ba8) = *(byte *)(param_1 + 0xd8ba8) & 0x8f;
    *(undefined8 *)(param_1 + 0xd79f8) = 0;
    if ((*(byte *)(param_1 + 0xd8ba8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xd8b80) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd8b80) = 0;
    }
    *(byte *)(param_1 + 0xd9fb0) = *(byte *)(param_1 + 0xd9fb0) & 0x8f;
    *(undefined8 *)(param_1 + 0xd8e00) = 0;
    if ((*(byte *)(param_1 + 0xd9fb0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xd9f88) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd9f88) = 0;
    }
    *(byte *)(param_1 + 0xdb3b8) = *(byte *)(param_1 + 0xdb3b8) & 0x8f;
    *(undefined8 *)(param_1 + 0xda208) = 0;
    if ((*(byte *)(param_1 + 0xdb3b8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xdb390) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xdb390) = 0;
    }
    *(byte *)(param_1 + 0xdc7c0) = *(byte *)(param_1 + 0xdc7c0) & 0x8f;
    *(undefined8 *)(param_1 + 0xdb610) = 0;
    if ((*(byte *)(param_1 + 0xdc7c0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xdc798) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xdc798) = 0;
    }
    *(byte *)(param_1 + 0xddbc8) = *(byte *)(param_1 + 0xddbc8) & 0x8f;
    *(undefined8 *)(param_1 + 0xdca18) = 0;
    if ((*(byte *)(param_1 + 0xddbc8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xddba0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xddba0) = 0;
    }
    *(byte *)(param_1 + 0xdefd0) = *(byte *)(param_1 + 0xdefd0) & 0x8f;
    *(undefined8 *)(param_1 + 0xdde20) = 0;
    if ((*(byte *)(param_1 + 0xdefd0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xdefa8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xdefa8) = 0;
    }
    *(byte *)(param_1 + 0xe03d8) = *(byte *)(param_1 + 0xe03d8) & 0x8f;
    *(undefined8 *)(param_1 + 0xdf228) = 0;
    if ((*(byte *)(param_1 + 0xe03d8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe03b0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe03b0) = 0;
    }
    *(byte *)(param_1 + 0xe17e0) = *(byte *)(param_1 + 0xe17e0) & 0x8f;
    *(undefined8 *)(param_1 + 0xe0630) = 0;
    if ((*(byte *)(param_1 + 0xe17e0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe17b8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe17b8) = 0;
    }
    *(byte *)(param_1 + 0xe2be8) = *(byte *)(param_1 + 0xe2be8) & 0x8f;
    *(undefined8 *)(param_1 + 0xe1a38) = 0;
    if ((*(byte *)(param_1 + 0xe2be8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe2bc0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe2bc0) = 0;
    }
    *(byte *)(param_1 + 0xe3ff0) = *(byte *)(param_1 + 0xe3ff0) & 0x8f;
    *(undefined8 *)(param_1 + 0xe2e40) = 0;
    if ((*(byte *)(param_1 + 0xe3ff0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe3fc8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe3fc8) = 0;
    }
    *(byte *)(param_1 + 0xe53f8) = *(byte *)(param_1 + 0xe53f8) & 0x8f;
    *(undefined8 *)(param_1 + 0xe4248) = 0;
    if ((*(byte *)(param_1 + 0xe53f8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe53d0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe53d0) = 0;
    }
    *(byte *)(param_1 + 0xe6800) = *(byte *)(param_1 + 0xe6800) & 0x8f;
    *(undefined8 *)(param_1 + 0xe5650) = 0;
    if ((*(byte *)(param_1 + 0xe6800) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe67d8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe67d8) = 0;
    }
    *(byte *)(param_1 + 0xe9010) = *(byte *)(param_1 + 0xe9010) & 0x8f;
    *(undefined8 *)(param_1 + 0xe7e60) = 0;
    if ((*(byte *)(param_1 + 0xe9010) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe8fe8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe8fe8) = 0;
    }
    *(byte *)(param_1 + 0xea418) = *(byte *)(param_1 + 0xea418) & 0x8f;
    *(undefined8 *)(param_1 + 0xe9268) = 0;
    if ((*(byte *)(param_1 + 0xea418) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xea3f0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xea3f0) = 0;
    }
    *(byte *)(param_1 + 0xe7c08) = *(byte *)(param_1 + 0xe7c08) & 0x8f;
    *(undefined8 *)(param_1 + 0xe6a58) = 0;
    if ((*(byte *)(param_1 + 0xe7c08) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xe7be0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe7be0) = 0;
    }
    *(byte *)(param_1 + 0xeb820) = *(byte *)(param_1 + 0xeb820) & 0x8f;
    *(undefined8 *)(param_1 + 0xea670) = 0;
    if ((*(byte *)(param_1 + 0xeb820) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xeb7f8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xeb7f8) = 0;
    }
  }
  else {
    lVar3 = FUN_1404df570(lVar4,iVar1 + 1);
    uVar7 = 0x447a0000;
    *(float *)(param_1 + 0x60c) = *(float *)(lVar3 + 0xf30) - *(float *)(lVar4 + 0x1110);
    fVar5 = *(float *)(lVar3 + 0xf38);
    if (*(float *)(lVar3 + 0xf38) <= *(float *)(lVar3 + 0xf34)) {
      fVar5 = *(float *)(lVar3 + 0xf34);
    }
    if (1000.0 < fVar5) {
      FUN_1405eb800();
      fVar5 = (float)FUN_1405eb2b0();
      uVar7 = FUN_1405eca10(0x41200000,fVar5 + 1.0);
    }
    *(undefined8 *)(param_1 + 0xd4f58) = 0x4024000000000000;
    dVar6 = (double)FUN_14014e5e0(0x4024000000000000);
    *(byte *)(param_1 + 0xd4f91) = *(byte *)(param_1 + 0xd4f91) | 0x20;
    dVar6 = 1.0 / dVar6;
    *(double *)(param_1 + 0xd4f60) = dVar6;
    FUN_1403534c0(param_1 + 0xd3b90,param_1 + 0x60c,0x3dcccccd,0x447a0000,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xd6399) = *(byte *)(param_1 + 0xd6399) | 0x20;
    *(double *)(param_1 + 0xd6368) = dVar6;
    *(undefined8 *)(param_1 + 0xd6360) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xd4f98,lVar3 + 0xf34,0x3a83126f,uVar7,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xd77a1) = *(byte *)(param_1 + 0xd77a1) | 0x20;
    *(double *)(param_1 + 0xd7770) = dVar6;
    *(undefined8 *)(param_1 + 0xd7768) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xd63a0,lVar3 + 0xf38,0x3a83126f,uVar7,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xd77a8,lVar3 + 0xf3c,0xc5bb8000,0x45bb8000,0x42f00000,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xd8bb0,lVar3 + 0xf40,0xc3340000,0x43340000,0x41200000,0x42652ee1,0);
    FUN_1403534c0(param_1 + 0xd9fb8,lVar3 + 0xf60,0,0x40000000,0,0x3f800000,0);
    *(byte *)(param_1 + 0xdc7c1) = *(byte *)(param_1 + 0xdc7c1) | 0x20;
    *(double *)(param_1 + 0xdc790) = dVar6;
    *(undefined8 *)(param_1 + 0xdc788) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xdb3c0,lVar3 + 0xf64,0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xddbc9) = *(byte *)(param_1 + 0xddbc9) | 0x20;
    *(double *)(param_1 + 0xddb98) = dVar6;
    *(undefined8 *)(param_1 + 0xddb90) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xdc7c8,lVar3 + 0xf44,0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xddbd0,lVar3 + 0xf8c,0,0x3f800000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xdefd8,lVar3 + 0xf90,0,0x41a00000,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xe17e1) = *(byte *)(param_1 + 0xe17e1) | 0x20;
    *(double *)(param_1 + 0xe17b0) = dVar6;
    *(undefined8 *)(param_1 + 0xe17a8) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xe03e0,lVar3 + 0xf94,0x3a83126f,0x3f800000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xe17e8,lVar3 + 0xf98,0,0x41a00000,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xe3ff1) = *(byte *)(param_1 + 0xe3ff1) | 0x20;
    *(double *)(param_1 + 0xe3fc0) = dVar6;
    *(undefined8 *)(param_1 + 0xe3fb8) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xe2bf0,lVar3 + 0xf9c,0x3a83126f,0x3f800000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xe3ff8,lVar3 + 0xf68,0,0x41200000,0x3c23d70a,0x3f800000,0);
    *(byte *)(param_1 + 0xe6801) = *(byte *)(param_1 + 0xe6801) | 0x20;
    *(double *)(param_1 + 0xe67d0) = dVar6;
    *(undefined8 *)(param_1 + 0xe67c8) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xe5400,lVar3 + 0xf6c,0x3f800000,0x47c35000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xe6808,lVar3 + 0xfa8,0,0x40000000,0,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xe7c10,lVar3 + 4000,0,0x3f800000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xe9018,lVar3 + 0xfa4,0,0x42c80000,0x3c23d70a,0x3f800000,0);
    FUN_1403534c0(param_1 + 0xea420,lVar3 + 0xfac,0,0x3f800000,0,0x3f800000,0);
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0xd32a0) = *(byte *)(param_1 + 0xd32a0) & 0xfb;
  *(byte *)(param_1 + 0xd2ff0) = *(byte *)(param_1 + 0xd2ff0) & 0xfb;
  *(byte *)(param_1 + 0xd65e8) = *(byte *)(param_1 + 0xd65e8) & 0xfb;
  *(byte *)(param_1 + 0xd51e0) = *(byte *)(param_1 + 0xd51e0) & 0xfb;
  *(byte *)(param_1 + 0xd3dd8) = *(byte *)(param_1 + 0xd3dd8) & 0xfb;
  *(byte *)(param_1 + 0xdca10) = *(byte *)(param_1 + 0xdca10) & 0xfb;
  *(byte *)(param_1 + 0xdb608) = *(byte *)(param_1 + 0xdb608) & 0xfb;
  *(byte *)(param_1 + 0xda200) = *(byte *)(param_1 + 0xda200) & 0xfb;
  *(byte *)(param_1 + 0xd8df8) = *(byte *)(param_1 + 0xd8df8) & 0xfb;
  *(byte *)(param_1 + 0xd79f0) = *(byte *)(param_1 + 0xd79f0) & 0xfb;
  *(byte *)(param_1 + 0xe5648) = *(byte *)(param_1 + 0xe5648) & 0xfb;
  *(byte *)(param_1 + 0xe4240) = *(byte *)(param_1 + 0xe4240) & 0xfb;
  *(byte *)(param_1 + 0xe2e38) = *(byte *)(param_1 + 0xe2e38) & 0xfb;
  *(byte *)(param_1 + 0xe1a30) = *(byte *)(param_1 + 0xe1a30) & 0xfb;
  *(byte *)(param_1 + 0xe0628) = *(byte *)(param_1 + 0xe0628) & 0xfb;
  *(byte *)(param_1 + 0xdf220) = *(byte *)(param_1 + 0xdf220) & 0xfb;
  *(byte *)(param_1 + 0xdde18) = *(byte *)(param_1 + 0xdde18) & 0xfb;
  *(byte *)(param_1 + 0xea668) = *(byte *)(param_1 + 0xea668) & 0xfb;
  *(byte *)(param_1 + 0xe6a50) = *(byte *)(param_1 + 0xe6a50) & 0xfb;
  *(byte *)(param_1 + 0xe9260) = *(byte *)(param_1 + 0xe9260) & 0xfb;
  *(byte *)(param_1 + 0xe7e58) = *(byte *)(param_1 + 0xe7e58) & 0xfb;
  *(byte *)(param_1 + 0xef688) = *(byte *)(param_1 + 0xef688) & 0xfb;
  *(byte *)(param_1 + 0xee280) = *(byte *)(param_1 + 0xee280) & 0xfb;
  *(byte *)(param_1 + 0xece78) = *(byte *)(param_1 + 0xece78) & 0xfb;
  *(byte *)(param_1 + 0xeba70) = *(byte *)(param_1 + 0xeba70) & 0xfb;
  *(byte *)(param_1 + 0xd3550) = *(byte *)(param_1 + 0xd3550) & 0xfb;
  *(byte *)(param_1 + 0xf1e98) = *(byte *)(param_1 + 0xf1e98) & 0xfb;
  *(byte *)(param_1 + 0xf0a90) = *(byte *)(param_1 + 0xf0a90) & 0xfb;
  *(byte *)(param_1 + 0xf6eb8) = *(byte *)(param_1 + 0xf6eb8) & 0xfb;
  *(byte *)(param_1 + 0xf5ab0) = *(byte *)(param_1 + 0xf5ab0) & 0xfb;
  *(byte *)(param_1 + 0xf46a8) = *(byte *)(param_1 + 0xf46a8) & 0xfb;
  *(byte *)(param_1 + 0xf32a0) = *(byte *)(param_1 + 0xf32a0) & 0xfb;
  *(byte *)(param_1 + 0xfbed8) = *(byte *)(param_1 + 0xfbed8) & 0xfb;
  *(byte *)(param_1 + 0xfaad0) = *(byte *)(param_1 + 0xfaad0) & 0xfb;
  *(byte *)(param_1 + 0xf96c8) = *(byte *)(param_1 + 0xf96c8) & 0xfb;
  *(byte *)(param_1 + 0xf82c0) = *(byte *)(param_1 + 0xf82c0) & 0xfb;
  *(byte *)(param_1 + 0xd2d38) = *(byte *)(param_1 + 0xd2d38) & 0xfb;
  *(byte *)(param_1 + 0xd2778) = *(byte *)(param_1 + 0xd2778) & 0xfb;
  *(byte *)(param_1 + 0xd32a0) = *(byte *)(param_1 + 0xd32a0) | bVar2;
  *(byte *)(param_1 + 0xd2ff0) = *(byte *)(param_1 + 0xd2ff0) | bVar2;
  *(byte *)(param_1 + 0xd65e8) = *(byte *)(param_1 + 0xd65e8) | bVar2;
  *(byte *)(param_1 + 0xd51e0) = *(byte *)(param_1 + 0xd51e0) | bVar2;
  *(byte *)(param_1 + 0xd3dd8) = *(byte *)(param_1 + 0xd3dd8) | bVar2;
  *(byte *)(param_1 + 0xdca10) = *(byte *)(param_1 + 0xdca10) | bVar2;
  *(byte *)(param_1 + 0xdb608) = *(byte *)(param_1 + 0xdb608) | bVar2;
  *(byte *)(param_1 + 0xda200) = *(byte *)(param_1 + 0xda200) | bVar2;
  *(byte *)(param_1 + 0xd8df8) = *(byte *)(param_1 + 0xd8df8) | bVar2;
  *(byte *)(param_1 + 0xd79f0) = *(byte *)(param_1 + 0xd79f0) | bVar2;
  *(byte *)(param_1 + 0xe5648) = *(byte *)(param_1 + 0xe5648) | bVar2;
  *(byte *)(param_1 + 0xe4240) = *(byte *)(param_1 + 0xe4240) | bVar2;
  *(byte *)(param_1 + 0xe2e38) = *(byte *)(param_1 + 0xe2e38) | bVar2;
  *(byte *)(param_1 + 0xe1a30) = *(byte *)(param_1 + 0xe1a30) | bVar2;
  *(byte *)(param_1 + 0xe0628) = *(byte *)(param_1 + 0xe0628) | bVar2;
  *(byte *)(param_1 + 0xdf220) = *(byte *)(param_1 + 0xdf220) | bVar2;
  *(byte *)(param_1 + 0xdde18) = *(byte *)(param_1 + 0xdde18) | bVar2;
  *(byte *)(param_1 + 0xea668) = *(byte *)(param_1 + 0xea668) | bVar2;
  *(byte *)(param_1 + 0xe6a50) = *(byte *)(param_1 + 0xe6a50) | bVar2;
  *(byte *)(param_1 + 0xe9260) = *(byte *)(param_1 + 0xe9260) | bVar2;
  *(byte *)(param_1 + 0xe7e58) = *(byte *)(param_1 + 0xe7e58) | bVar2;
  *(byte *)(param_1 + 0xef688) = *(byte *)(param_1 + 0xef688) | bVar2;
  *(byte *)(param_1 + 0xee280) = *(byte *)(param_1 + 0xee280) | bVar2;
  *(byte *)(param_1 + 0xece78) = *(byte *)(param_1 + 0xece78) | bVar2;
  *(byte *)(param_1 + 0xeba70) = *(byte *)(param_1 + 0xeba70) | bVar2;
  *(byte *)(param_1 + 0xd3550) = *(byte *)(param_1 + 0xd3550) | bVar2;
  *(byte *)(param_1 + 0xf1e98) = *(byte *)(param_1 + 0xf1e98) | bVar2;
  *(byte *)(param_1 + 0xf0a90) = *(byte *)(param_1 + 0xf0a90) | bVar2;
  *(byte *)(param_1 + 0xf6eb8) = *(byte *)(param_1 + 0xf6eb8) | bVar2;
  *(byte *)(param_1 + 0xf5ab0) = *(byte *)(param_1 + 0xf5ab0) | bVar2;
  *(byte *)(param_1 + 0xf46a8) = *(byte *)(param_1 + 0xf46a8) | bVar2;
  *(byte *)(param_1 + 0xf32a0) = *(byte *)(param_1 + 0xf32a0) | bVar2;
  *(byte *)(param_1 + 0xfbed8) = *(byte *)(param_1 + 0xfbed8) | bVar2;
  *(byte *)(param_1 + 0xfaad0) = *(byte *)(param_1 + 0xfaad0) | bVar2;
  *(byte *)(param_1 + 0xf96c8) = *(byte *)(param_1 + 0xf96c8) | bVar2;
  *(byte *)(param_1 + 0xf82c0) = *(byte *)(param_1 + 0xf82c0) | bVar2;
  *(byte *)(param_1 + 0xd2d38) = *(byte *)(param_1 + 0xd2d38) | bVar2;
  *(byte *)(param_1 + 0xd2778) = *(byte *)(param_1 + 0xd2778) | bVar2;
  FUN_1403d7340(param_1);
  return;
}



/* 1403d8f90  FUN_1403d8f90  size=460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 460 bytes, 104 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_1403d8f90(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_78 [32];
  undefined8 local_40;
  undefined8 uStack_38;
  longlong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_140353370(param_1 + 0xd3308,*(undefined1 *)(*(longlong *)(param_1 + 0x5c8) + 0x11b8));
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0xd3564) = 0;
  if (0 < *(int *)(param_1 + 0xd3560)) {
    lVar6 = 0;
    do {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,iVar7);
      lVar8 = -1;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
      FUN_14001f2d0(&local_40);
      plVar5 = (longlong *)(*(longlong *)(param_1 + 0xd3558) + lVar6);
      if (plVar5 == &local_40) {
        uVar4 = uStack_28;
      }
      else {
        if (7 < (ulonglong)plVar5[3]) {
          lVar8 = *plVar5;
          lVar3 = lVar8;
          if ((0xfff < plVar5[3] * 2 + 2U) &&
             (lVar3 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar3) - 8U)) goto LAB_1403d9148;
          thunk_FUN_14014aa00(lVar3);
        }
        uVar1 = (undefined4)local_40;
        uVar2 = local_40._4_4_;
        local_40 = local_40 & 0xffffffffffff0000;
        *(undefined4 *)plVar5 = uVar1;
        *(undefined4 *)((longlong)plVar5 + 4) = uVar2;
        *(undefined4 *)(plVar5 + 1) = (undefined4)uStack_38;
        *(undefined4 *)((longlong)plVar5 + 0xc) = uStack_38._4_4_;
        plVar5[2] = local_30;
        plVar5[3] = uStack_28;
        uVar4 = 7;
      }
      if (7 < uVar4) {
        if ((0xfff < uVar4 * 2 + 2) && (0x1f < (local_40 - *(longlong *)(local_40 - 8)) - 8)) {
LAB_1403d9148:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 0x28;
    } while (iVar7 < *(int *)(param_1 + 0xd3560));
  }
  return;
}



/* 1403d9170  FUN_1403d9170  size=74 */

/* [analysis] engine; 74 bytes, 17 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403d9170(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1728);
  *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1728) =
       (uVar1 ^ *(uint *)(param_1 + 0x45ee4)) & 0xf ^ uVar1;
  FUN_140512870(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  FUN_1403d9d70(param_1);
  return;
}



/* 1403d91c0  FUN_1403d91c0  size=253 */

/* [analysis] engine; 253 bytes, 49 instrs, 4 branches; callers: 0, callees: 5 */

void FUN_1403d91c0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 0x4565c);
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x5c8) + 0x1778);
    if (lVar2 != 0) {
      FUN_1401ec2a0(lVar2,*(longlong *)(param_1 + 0x5c8) + 0x16c8);
      lVar2 = *(longlong *)(param_1 + 0x5c8);
      *(uint *)(lVar2 + 0x1728) =
           (*(uint *)(lVar2 + 0x1728) ^ *(uint *)(*(longlong *)(lVar2 + 0x1778) + 0x334)) & 0xf ^
           *(uint *)(lVar2 + 0x1728);
      *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x1778) = 0;
    }
  }
  else if ((&DAT_140855b09)[(longlong)iVar1 * 0x388] != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1728) =
         *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1728) & 0xfffffff6 | 6;
    *(undefined8 **)(*(longlong *)(param_1 + 0x5c8) + 0x1778) =
         &DAT_140855788 + (longlong)iVar1 * 0x71;
    FUN_1401ec1e0(*(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x1778),
                  *(longlong *)(param_1 + 0x5c8) + 0x16c8);
  }
  FUN_140512870(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  FUN_1403d9d70(param_1);
  FUN_1403dabd0(param_1);
  return;
}



/* 1403d92d0  FUN_1403d92d0  size=534 */

/* [analysis] engine; 534 bytes, 102 instrs, 10 branches; callers: 0, callees: 8 */

void FUN_1403d92d0(longlong param_1)

{
  double dVar1;
  longlong lVar2;
  undefined4 uVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  double dVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  if (((byte)*(undefined4 *)(lVar2 + 0x1728) & 0xf) < 2) {
    if ((*(byte *)(param_1 + 0x46798) & 4) == 0) {
      local_68 = *(undefined8 *)(param_1 + 0x630);
      uStack_60 = *(ulonglong *)(param_1 + 0x638);
      local_58 = *(ulonglong *)(param_1 + 0x640);
      uVar8 = (uint)((ulonglong)local_68 >> 0x20);
      if ((*(byte *)(param_1 + 0x46a48) & 4) != 0) {
        uVar8 = uVar8 ^ 0x80000000;
      }
      uVar9 = uStack_60;
      if ((*(byte *)(param_1 + 0x46cf8) & 4) != 0) {
        uVar9 = uStack_60 ^ 0x8000000000000000;
      }
      uVar11 = local_58;
      if ((*(byte *)(param_1 + 0x46fa8) & 4) != 0) {
        uVar11 = local_58 ^ 0x8000000000000000;
      }
      *(ulonglong *)(lVar2 + 0x16d8) = CONCAT44(uVar8,(int)local_68);
      *(ulonglong *)(lVar2 + 0x16e0) = uVar9;
      *(ulonglong *)(lVar2 + 0x16e8) = uVar11;
    }
    else {
      uVar3 = (undefined4)*(undefined8 *)(param_1 + 0x638);
      dVar1 = *(double *)(param_1 + 0x640);
      uVar12 = SUB84(*(double *)(param_1 + 0x630) + 3.141592653589793,0);
      dVar7 = (double)FUN_1405ea080(uVar3);
      dVar4 = (double)FUN_1405ed8d0(uVar12);
      *(double *)(lVar2 + 0x16d8) = dVar4 * dVar1 * dVar7;
      dVar4 = (double)FUN_1405ed8d0(uVar3);
      *(double *)(lVar2 + 0x16e0) = dVar4 * dVar1;
      dVar4 = (double)FUN_1405ea080(uVar12);
      *(double *)(lVar2 + 0x16e8) = dVar4 * dVar1 * dVar7;
    }
  }
  else {
    uVar10 = FUN_1403444c0(param_1 + 0x4b148);
    puVar6 = (undefined4 *)FUN_140440660(&local_68,uVar10);
    uVar3 = puVar6[1];
    uVar12 = puVar6[2];
    uVar5 = puVar6[3];
    lVar2 = *(longlong *)(param_1 + 0x5c8);
    *(undefined4 *)(lVar2 + 0x16c8) = *puVar6;
    *(undefined4 *)(lVar2 + 0x16cc) = uVar3;
    *(undefined4 *)(lVar2 + 0x16d0) = uVar12;
    *(undefined4 *)(lVar2 + 0x16d4) = uVar5;
  }
  FUN_140512870(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  if (((byte)*(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1728) & 0xf) == 1) {
    FUN_1404d70e0(*(longlong *)(param_1 + 0x5c8) + 0x1624,PTR_DAT_14075eba8 + 0x1750);
  }
  lVar2 = *(longlong *)(param_1 + 0x5c0);
  if (0 < *(int *)(lVar2 + 0xc0) + *(int *)(lVar2 + 0xbc) + *(int *)(lVar2 + 0xb8) +
          *(int *)(lVar2 + 0xb4)) {
    FUN_140513830();
  }
  if (3 < *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20)) {
    FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  }
  return;
}



/* 1403d94f0  FUN_1403d94f0  size=237 */

/* [analysis] engine; 237 bytes, 45 instrs, 5 branches; callers: 0, callees: 5 */

void FUN_1403d94f0(longlong param_1)

{
  double *pdVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_1403444c0(param_1 + 0x4d958);
  *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16e0) = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  if (1.0 < *(double *)(lVar2 + 0x16e8)) {
    *(ulonglong *)(lVar2 + 0x16e0) = *(ulonglong *)(lVar2 + 0x16e0) ^ 0x8000000000000000;
  }
  if (((*(byte *)(param_1 + 0x47508) & 4) != 0) &&
     (pdVar1 = (double *)(*(longlong *)(param_1 + 0x5c8) + 0x16e8), *pdVar1 <= 1.0 && *pdVar1 != 1.0
     )) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16d8) = 0;
    FUN_140513230(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  }
  FUN_140512870(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  lVar2 = *(longlong *)(param_1 + 0x5c0);
  if (0 < *(int *)(lVar2 + 0xc0) + *(int *)(lVar2 + 0xbc) + *(int *)(lVar2 + 0xb8) +
          *(int *)(lVar2 + 0xb4)) {
    FUN_140513830();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20) < 4) {
    return;
  }
  FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  return;
}



/* 1403d95f0  FUN_1403d95f0  size=324 */

/* [analysis] engine; 324 bytes, 56 instrs, 4 branches; callers: 0, callees: 6 */

void FUN_1403d95f0(longlong param_1)

{
  double *pdVar1;
  undefined8 uVar2;
  longlong lVar3;
  double dVar4;
  
  if (((*(byte *)(param_1 + 0x47508) & 4) != 0) &&
     (pdVar1 = (double *)(*(longlong *)(param_1 + 0x5c8) + 0x16e8), *pdVar1 <= 1.0 && *pdVar1 != 1.0
     )) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16e0) = 0;
    FUN_140513230(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16e0);
    *(undefined8 *)(param_1 + 0x4ed20) = 0x4024000000000000;
    dVar4 = (double)FUN_14014e5e0(0);
    *(byte *)(param_1 + 0x4ed59) = *(byte *)(param_1 + 0x4ed59) | 0x20;
    *(double *)(param_1 + 0x4ed28) = 1.0 / dVar4;
    FUN_14034a900(param_1 + 0x4d958,(int)uVar2,0x3ddb7cdfd9d7bdbb,0x4202a05f20000000,0x47ae147b,
                  0x7331ad7b);
  }
  FUN_140512870(*(undefined8 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x600));
  lVar3 = *(longlong *)(param_1 + 0x5c0);
  if (0 < *(int *)(lVar3 + 0xc0) + *(int *)(lVar3 + 0xbc) + *(int *)(lVar3 + 0xb8) +
          *(int *)(lVar3 + 0xb4)) {
    FUN_140513830();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20) < 4) {
    return;
  }
  FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  return;
}



/* 1403d9740  FUN_1403d9740  size=1565 */

/* [analysis] engine; 1565 bytes, 291 instrs, 20 branches; callers: 1, callees: 3 */

void FUN_1403d9740(longlong param_1)

{
  double *pdVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 uVar5;
  byte bVar6;
  longlong lVar7;
  undefined4 *puVar8;
  byte bVar9;
  double *pdVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar14;
  double dVar13;
  double dVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  
  lVar7 = *(longlong *)(param_1 + 0x5c8);
  if ((*(uint *)(lVar7 + 0x1728) & 0xf) - 2 < 4) {
    return;
  }
  if (lVar7 == 0) {
    uVar18 = 0;
    uVar19 = 0;
    local_f8 = 0;
    uVar20 = 0x85e5a205;
    uVar21 = 0x3d223e74;
    uVar11 = 0;
  }
  else {
    local_f8 = *(undefined8 *)(lVar7 + 0x16e8);
    uVar12 = (undefined4)local_f8;
    uVar14 = (undefined4)((ulonglong)local_f8 >> 0x20);
    uVar11 = *(undefined8 *)(lVar7 + 0x16e0);
    uVar20 = (undefined4)*(undefined8 *)(lVar7 + 0x16d8);
    uVar21 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x16d8) >> 0x20);
    uVar18 = (undefined4)uVar11;
    uVar19 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (((0 < *(int *)(lVar7 + 0x1d08)) &&
        (lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x5c0) + 0xe0) +
                 (longlong)*(int *)(lVar7 + 0x1d08) * 0x37a0, lVar7 != 0)) &&
       (3 < *(int *)(lVar7 + 0x20))) goto LAB_1403d98aa;
  }
  uVar12 = (undefined4)local_f8;
  uVar14 = (undefined4)((ulonglong)local_f8 >> 0x20);
LAB_1403d98aa:
  pdVar1 = (double *)(param_1 + 0x630);
  bVar9 = *(byte *)(param_1 + 0x46798) & 4;
  if (bVar9 == 0) {
    *pdVar1 = ABS((double)CONCAT44(uVar21,uVar20));
    *(ulonglong *)(param_1 + 0x640) = CONCAT44(uVar14,uVar12) & 0x7fffffffffffffff;
    *(ulonglong *)(param_1 + 0x638) = CONCAT44(uVar19,uVar18) & 0x7fffffffffffffff;
  }
  else {
    uStack_e0 = (undefined4)uVar11;
    uStack_dc = (undefined4)((ulonglong)uVar11 >> 0x20);
    local_d8 = local_f8;
    local_e8 = uVar20;
    uStack_e4 = uVar21;
    puVar8 = (undefined4 *)FUN_140443ad0(local_108,&local_e8);
    uVar16 = puVar8[1];
    uVar17 = puVar8[2];
    uVar5 = puVar8[3];
    *(undefined4 *)pdVar1 = *puVar8;
    *(undefined4 *)(param_1 + 0x634) = uVar16;
    *(undefined4 *)(param_1 + 0x638) = uVar17;
    *(undefined4 *)(param_1 + 0x63c) = uVar5;
    *(undefined8 *)(param_1 + 0x640) = *(undefined8 *)(puVar8 + 4);
  }
  pdVar10 = (double *)(param_1 + 0x640);
  plVar2 = (longlong *)(param_1 + 0x47530);
  *(byte *)(param_1 + 0x48931) = *(byte *)(param_1 + 0x48931) & 0xdf;
  plVar3 = (longlong *)(param_1 + 0x48938);
  plVar4 = (longlong *)(param_1 + 0x49d40);
  *(byte *)(param_1 + 0x49d39) = *(byte *)(param_1 + 0x49d39) & 0xdf;
  *(byte *)(param_1 + 0x4b141) = *(byte *)(param_1 + 0x4b141) & 0xdf;
  if ((*(byte *)(param_1 + 0x47258) & 4) == 0) {
    if (bVar9 == 0) {
      FUN_14034abb0(plVar2,pdVar1);
      FUN_14034abb0(plVar3,param_1 + 0x638);
    }
    else {
      FUN_14034ac40(plVar2,pdVar1,0xc076800000000000,0x4076800000000000,0x3fb999999999999a,
                    0x404ca5dc1a63c1f8,0);
      FUN_14034ac40(plVar3,param_1 + 0x638,0xc056800000000000,0x4056800000000000,0x3fb999999999999a,
                    0x404ca5dc1a63c1f8,0);
    }
    FUN_14034abb0(plVar4,pdVar10);
  }
  else {
    if (bVar9 == 0) {
      uVar16 = 0x47ae147b;
      uVar17 = 0x3f847ae1;
      dVar13 = *pdVar1 / 3.240779289444365e-14;
      FUN_14034ac40(plVar2,pdVar1,dVar13 - 10.0,dVar13 + 10.0,0x3f847ae147ae147b,0x42bc1067294f01ac,
                    0);
      dVar13 = *(double *)(param_1 + 0x638) / 3.240779289444365e-14;
      FUN_14034ac40(plVar3,param_1 + 0x638,dVar13 - 10.0,dVar13 + 10.0,0x3f847ae147ae147b,
                    0x42bc1067294f01ac,0);
      dVar15 = *pdVar10 / 3.240779289444365e-14 + 10.0;
      dVar13 = *pdVar10 / 3.240779289444365e-14 - 10.0;
    }
    else {
      dVar13 = *pdVar1 * 57.29577951308232;
      FUN_14034ac40(plVar2,pdVar1,dVar13 - 0.1,dVar13 + 0.1,0x3f323456789abcdf,0x404ca5dc1a63c1f8,0)
      ;
      dVar13 = *(double *)(param_1 + 0x638) * 57.29577951308232;
      FUN_14034ac40(plVar3,param_1 + 0x638,dVar13 - 0.1,dVar13 + 0.1,0x3f323456789abcdf,
                    0x404ca5dc1a63c1f8,0);
      uVar16 = 0xd2f1a9fc;
      uVar17 = 0x3f50624d;
      dVar15 = *pdVar10 / 3.240779289444365e-14 + 1.0;
      dVar13 = *pdVar10 / 3.240779289444365e-14 - 1.0;
    }
    FUN_14034ac40(plVar4,pdVar10,dVar13,dVar15,CONCAT44(uVar17,uVar16),0x42bc1067294f01ac,0);
  }
  bVar9 = *(byte *)(param_1 + 0x46798) & 4;
  if ((bVar9 == 0) && ((*(byte *)(param_1 + 0x47258) & 4) == 0)) {
    bVar6 = 8;
  }
  else {
    bVar6 = 0;
  }
  *(byte *)(param_1 + 0x46f68) = *(byte *)(param_1 + 0x46f68) & 0xf7;
  *(byte *)(param_1 + 0x46cb8) = *(byte *)(param_1 + 0x46cb8) & 0xf7;
  *(byte *)(param_1 + 0x46a08) = *(byte *)(param_1 + 0x46a08) & 0xf7;
  *(byte *)(param_1 + 0x46f68) = *(byte *)(param_1 + 0x46f68) | bVar6;
  *(byte *)(param_1 + 0x46cb8) = *(byte *)(param_1 + 0x46cb8) | bVar6;
  *(byte *)(param_1 + 0x46a08) = *(byte *)(param_1 + 0x46a08) | bVar6;
  if (bVar9 == 0) {
    *(byte *)(param_1 + 0x46a48) = *(byte *)(param_1 + 0x46a48) & 0xfb;
    bVar9 = 0;
    if ((double)CONCAT44(uVar21,uVar20) <= 0.0 && (double)CONCAT44(uVar21,uVar20) != 0.0) {
      bVar9 = 4;
    }
    *(byte *)(param_1 + 0x46cf8) = *(byte *)(param_1 + 0x46cf8) & 0xfb;
    *(byte *)(param_1 + 0x46a48) = *(byte *)(param_1 + 0x46a48) | bVar9;
    bVar9 = 0;
    if ((double)CONCAT44(uVar19,uVar18) <= 0.0 && (double)CONCAT44(uVar19,uVar18) != 0.0) {
      bVar9 = 4;
    }
    *(byte *)(param_1 + 0x46fa8) = *(byte *)(param_1 + 0x46fa8) & 0xfb;
    *(byte *)(param_1 + 0x46cf8) = *(byte *)(param_1 + 0x46cf8) | bVar9;
    bVar9 = 0;
    if ((double)CONCAT44(uVar14,uVar12) <= 0.0 && (double)CONCAT44(uVar14,uVar12) != 0.0) {
      bVar9 = 4;
    }
    *(byte *)(param_1 + 0x46fa8) = *(byte *)(param_1 + 0x46fa8) | bVar9;
  }
  (**(code **)(*plVar2 + 0x98))(plVar2);
  (**(code **)(*plVar3 + 0x98))(plVar3);
  (**(code **)(*plVar4 + 0x98))(plVar4);
  return;
}



/* 1403d9d70  FUN_1403d9d70  size=1811 */

/* [analysis] engine; 1811 bytes, 348 instrs, 31 branches; text: "PosPolar.z (dist)" "PosPolar.y
   (lat)" "PosPolar.x (lon)" "PosXYZ.z" "PosXYZ.y" "PosXYZ.x"; callers: 3, callees: 6 */

void FUN_1403d9d70(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  longlong lVar12;
  wchar_t *pwVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar17;
  double dVar16;
  
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  *(uint *)(param_1 + 0x45ee4) = *(uint *)(lVar2 + 0x1728) & 0xf;
  if (*(longlong *)(lVar2 + 0x1778) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(longlong *)(lVar2 + 0x1778) + 0x338) + 1;
  }
  *(int *)(param_1 + 0x4565c) = iVar5;
  uVar6 = *(uint *)(lVar2 + 0x1728) & 0xf;
  if (uVar6 < 2) {
    bVar11 = 0;
    bVar4 = 0;
    if ((*(byte *)(param_1 + 0x46798) & 4) != 0) {
      bVar3 = true;
      goto LAB_1403d9df5;
    }
  }
  else {
    bVar4 = 1;
  }
  bVar11 = bVar4;
  bVar3 = false;
LAB_1403d9df5:
  *(byte *)(param_1 + 0x46758) = *(byte *)(param_1 + 0x46758) & 0xf7;
  lVar12 = param_1 + 0x4b148;
  *(byte *)(param_1 + 0x46a08) = *(byte *)(param_1 + 0x46a08) & 0xf7;
  *(byte *)(param_1 + 0x46cb8) = *(byte *)(param_1 + 0x46cb8) & 0xf7;
  bVar4 = (bVar11 ^ 1) << 3;
  *(byte *)(param_1 + 0x46758) = *(byte *)(param_1 + 0x46758) | bVar4;
  *(byte *)(param_1 + 0x46a08) = *(byte *)(param_1 + 0x46a08) | bVar4;
  *(byte *)(param_1 + 0x46cb8) = *(byte *)(param_1 + 0x46cb8) | bVar4;
  *(byte *)(param_1 + 0x46f68) = *(byte *)(param_1 + 0x46f68) & 0xf7;
  *(byte *)(param_1 + 0x46f68) = *(byte *)(param_1 + 0x46f68) | bVar4;
  *(byte *)(param_1 + 0x47218) = *(byte *)(param_1 + 0x47218) & 0xf7;
  *(byte *)(param_1 + 0x47218) = *(byte *)(param_1 + 0x47218) | bVar4;
  *(byte *)(param_1 + 0x47778) = *(byte *)(param_1 + 0x47778) & 0xf7;
  *(byte *)(param_1 + 0x47778) = *(byte *)(param_1 + 0x47778) | bVar4;
  *(byte *)(param_1 + 0x48b80) = *(byte *)(param_1 + 0x48b80) & 0xf7;
  *(byte *)(param_1 + 0x48b80) = *(byte *)(param_1 + 0x48b80) | bVar4;
  *(byte *)(param_1 + 0x49f88) = *(byte *)(param_1 + 0x49f88) & 0xf7;
  *(byte *)(param_1 + 0x49f88) = *(byte *)(param_1 + 0x49f88) | bVar4;
  bVar10 = bVar11 << 3;
  bVar4 = 0;
  if (uVar6 != 6) {
    bVar4 = 4;
  }
  *(byte *)(param_1 + 0x474c8) = *(byte *)(param_1 + 0x474c8) & 0xf7;
  *(byte *)(param_1 + 0x4b390) = *(byte *)(param_1 + 0x4b390) & 0xf7;
  *(byte *)(param_1 + 0x4dba0) = *(byte *)(param_1 + 0x4dba0) & 0xf7;
  *(byte *)(param_1 + 0x4c798) = *(byte *)(param_1 + 0x4c798) & 0xf7;
  *(byte *)(param_1 + 0x474c8) = bVar10 | *(byte *)(param_1 + 0x474c8) & 0xfb | bVar4;
  *(byte *)(param_1 + 0x4b390) = bVar10 | *(byte *)(param_1 + 0x4b390) & 0xfb | bVar4;
  *(byte *)(param_1 + 0x4dba0) = bVar10 | *(byte *)(param_1 + 0x4dba0) & 0xfb | bVar4;
  *(byte *)(param_1 + 0x4c798) = bVar10 | *(byte *)(param_1 + 0x4c798) & 0xfb | bVar4;
  *(byte *)(param_1 + 0x4efa8) = *(byte *)(param_1 + 0x4efa8) & 0xf3 | bVar10 | bVar4;
  *(byte *)(param_1 + 0x503b0) = *(byte *)(param_1 + 0x503b0) & 0xf3 | bVar10 | bVar4;
  *(byte *)(param_1 + 0x517b8) = *(byte *)(param_1 + 0x517b8) & 0xf3 | bVar10 | bVar4;
  *(byte *)(param_1 + 0x52bc0) = *(byte *)(param_1 + 0x52bc0) & 0xf3 | bVar10 | bVar4;
  *(byte *)(param_1 + 0x53fc8) = *(byte *)(param_1 + 0x53fc8) & 0xf3 | bVar10 | bVar4;
  if (bVar11 == 0) {
    *(byte *)(param_1 + 0x4c548) = *(byte *)(param_1 + 0x4c548) & 0x8f;
    *(undefined8 *)(param_1 + 0x4b398) = 0;
    if ((*(byte *)(param_1 + 0x4c548) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x4c520) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x4c520) = 0;
    }
    *(byte *)(param_1 + 0x4ed58) = *(byte *)(param_1 + 0x4ed58) & 0x8f;
    *(undefined8 *)(param_1 + 0x4dba8) = 0;
    if ((*(byte *)(param_1 + 0x4ed58) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x4ed30) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x4ed30) = 0;
    }
    *(byte *)(param_1 + 0x4d950) = *(byte *)(param_1 + 0x4d950) & 0x8f;
    *(undefined8 *)(param_1 + 0x4c7a0) = 0;
    if ((*(byte *)(param_1 + 0x4d950) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x4d928) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x4d928) = 0;
    }
    *(byte *)(param_1 + 0x50160) = *(byte *)(param_1 + 0x50160) & 0x8f;
    *(undefined8 *)(param_1 + 0x4efb0) = 0;
    if ((*(byte *)(param_1 + 0x50160) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x50138) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x50138) = 0;
    }
    *(byte *)(param_1 + 0x51568) = *(byte *)(param_1 + 0x51568) & 0x8f;
    *(undefined8 *)(param_1 + 0x503b8) = 0;
    if ((*(byte *)(param_1 + 0x51568) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x51540) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x51540) = 0;
    }
    *(byte *)(param_1 + 0x52970) = *(byte *)(param_1 + 0x52970) & 0x8f;
    *(undefined8 *)(param_1 + 0x517c0) = 0;
    if ((*(byte *)(param_1 + 0x52970) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x52948) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x52948) = 0;
    }
    *(byte *)(param_1 + 0x53d78) = *(byte *)(param_1 + 0x53d78) & 0x8f;
    *(undefined8 *)(param_1 + 0x52bc8) = 0;
    if ((*(byte *)(param_1 + 0x53d78) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x53d50) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x53d50) = 0;
    }
    *(byte *)(param_1 + 0x55180) = *(byte *)(param_1 + 0x55180) & 0x8f;
    *(undefined8 *)(param_1 + 0x53fd0) = 0;
    if ((*(byte *)(param_1 + 0x55180) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x55158) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x55158) = 0;
    }
    FUN_1403d9740(param_1);
    if (bVar3) {
      pwVar8 = L"PosPolar.z (dist)";
      uVar9 = 0x11;
      pwVar13 = L"PosPolar.y (lat)";
      uVar15 = 0x10;
      pwVar7 = L"PosPolar.x (lon)";
    }
    else {
      uVar9 = 8;
      pwVar8 = L"PosXYZ.z";
      uVar15 = 8;
      pwVar13 = L"PosXYZ.y";
      pwVar7 = L"PosXYZ.x";
    }
    FUN_140018ff0(param_1 + 0x47fe0,pwVar7,uVar15);
    FUN_140018ff0(param_1 + 0x493e8,pwVar13,uVar15);
    FUN_140018ff0(param_1 + 0x4a7f0,pwVar8,uVar9);
    (**(code **)(*(longlong *)(param_1 + 0x47d70) + 0x98))(param_1 + 0x47d70);
    (**(code **)(*(longlong *)(param_1 + 0x49178) + 0x98))(param_1 + 0x49178);
    (**(code **)(*(longlong *)(param_1 + 0x4a580) + 0x98))(param_1 + 0x4a580);
  }
  else {
    uVar15 = FUN_140440790(lVar2 + 0x16c8);
    uVar14 = (undefined4)uVar15;
    uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
    dVar16 = (double)FUN_140440790(&DAT_140855480);
    FUN_14034a900(lVar12,CONCAT44(uVar17,uVar14),dVar16 - 1000000.0,dVar16 + 1000000.0,
                  0x4049000000000000,0x3ff0000000000000);
    uVar1 = *(ulonglong *)(*(longlong *)(param_1 + 0x5c8) + 0x16e0);
    *(undefined8 *)(param_1 + 0x4ed20) = 0x4024000000000000;
    dVar16 = (double)FUN_14014e5e0(0x4024000000000000);
    *(byte *)(param_1 + 0x4ed59) = *(byte *)(param_1 + 0x4ed59) | 0x20;
    *(double *)(param_1 + 0x4ed28) = 1.0 / dVar16;
    FUN_14034a900(param_1 + 0x4d958,uVar1 & 0x7fffffffffffffff,0x3ddb7cdfd9d7bdbb,0x4202a05f20000000
                  ,0x3f847ae147ae147b,0x41092dc67331ad7b);
    *(byte *)(param_1 + 0x4d951) = *(byte *)(param_1 + 0x4d951) | 0x20;
    *(double *)(param_1 + 0x4d920) = 1.0 / dVar16;
    *(undefined8 *)(param_1 + 0x4d918) = 0x4024000000000000;
    FUN_14034ac40(param_1 + 0x4c550,*(longlong *)(param_1 + 0x5c8) + 0x16d8,0x3e45798ee2308c3a,
                  0x416312d000000000,0x3f847ae147ae147b,0x3f666dcfe147a45c,0);
    FUN_14034ac40(param_1 + 0x4ed60,*(longlong *)(param_1 + 0x5c8) + 0x16e8,0,0x4000000000000000,
                  0x3f847ae147ae147b,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x50168,*(longlong *)(param_1 + 0x5c8) + 0x16f0,0xc076800000000000,
                  0x4076800000000000,0x3fb999999999999a,0x404ca5dc1a63c1f8,0);
    FUN_14034ac40(param_1 + 0x51570,*(longlong *)(param_1 + 0x5c8) + 0x16f8,0xc076800000000000,
                  0x4076800000000000,0x3fb999999999999a,0x404ca5dc1a63c1f8,0);
    FUN_14034ac40(param_1 + 0x52978,*(longlong *)(param_1 + 0x5c8) + 0x1700,0xc076800000000000,
                  0x4076800000000000,0x3fb999999999999a,0x404ca5dc1a63c1f8,0);
    FUN_14034ac40(param_1 + 0x53d80,*(longlong *)(param_1 + 0x5c8) + 0x1708,0xc076800000000000,
                  0x4076800000000000,0x3fb999999999999a,0x404ca5dc1a63c1f8,0);
    *(byte *)(param_1 + 0x48930) = *(byte *)(param_1 + 0x48930) & 0x8f;
    *(undefined8 *)(param_1 + 0x47780) = 0;
    if ((*(byte *)(param_1 + 0x48930) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x48908) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x48908) = 0;
    }
    *(byte *)(param_1 + 0x49d38) = *(byte *)(param_1 + 0x49d38) & 0x8f;
    *(undefined8 *)(param_1 + 0x48b88) = 0;
    if ((*(byte *)(param_1 + 0x49d38) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x49d10) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x49d10) = 0;
    }
    *(byte *)(param_1 + 0x4b140) = *(byte *)(param_1 + 0x4b140) & 0x8f;
    *(undefined8 *)(param_1 + 0x49f90) = 0;
    if ((*(byte *)(param_1 + 0x4b140) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x4b118) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x4b118) = 0;
    }
  }
  return;
}



/* 1403da490  FUN_1403da490  size=707 */

/* [analysis] engine; 707 bytes, 151 instrs, 33 branches; callers: 0, callees: 2 */

void FUN_1403da490(longlong param_1)

{
  ushort *puVar1;
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  
  bVar4 = false;
  *(undefined2 *)(*(longlong *)(param_1 + 0x5c8) + 0x11be) = 0;
  bVar6 = *(byte *)(param_1 + 0x56550) & 4;
  if ((bVar6 != 0) || ((*(byte *)(param_1 + 0x56800) & 4) != 0)) {
    bVar4 = true;
  }
  if (((*(byte *)(param_1 + 0x57820) & 4) == 0) && ((*(byte *)(param_1 + 0x57ad0) & 4) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (bVar6 != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 1;
  }
  if ((*(byte *)(param_1 + 0x56800) & 4) != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 2;
  }
  if (((*(byte *)(param_1 + 0x56ab0) & 4) != 0) && (bVar4)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 4;
  }
  if (((*(byte *)(param_1 + 0x56d60) & 4) != 0) && (bVar4)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 8;
  }
  if (((*(byte *)(param_1 + 0x57010) & 4) != 0) && (bVar4)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x10;
  }
  if (((*(byte *)(param_1 + 0x572c0) & 4) != 0) && (bVar4)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x20;
  }
  if (((*(byte *)(param_1 + 0x57570) & 4) == 0) && (bVar4)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x4000;
  }
  if ((*(byte *)(param_1 + 0x57820) & 4) != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x100;
  }
  if ((*(byte *)(param_1 + 0x57ad0) & 4) != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x200;
  }
  if (((*(byte *)(param_1 + 0x57d80) & 4) != 0) && (bVar5)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x400;
  }
  if (((*(byte *)(param_1 + 0x58030) & 4) != 0) && (bVar5)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x800;
  }
  if (((*(byte *)(param_1 + 0x582e0) & 4) != 0) && (bVar5)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (((*(byte *)(param_1 + 0x58590) & 4) != 0) && (bVar5)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (((*(byte *)(param_1 + 0x58840) & 4) == 0) && (bVar5)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x5c8) + 0x11be);
    *puVar1 = *puVar1 | 0x8000;
  }
  FUN_140513170(*(undefined8 *)(param_1 + 0x5c0));
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  uVar2 = *(ushort *)(lVar3 + 0x11be);
  if ((uVar2 & 0x10) != 0) {
    if ((uVar2 & 1) == 0) {
      *(undefined4 *)(lVar3 + 0x1d4) = 0xc;
      *(undefined4 *)(lVar3 + 0x1d8) = 2;
      FUN_1403da760(param_1);
      return;
    }
    *(undefined4 *)(lVar3 + 0x1d4) = 9;
    *(undefined4 *)(lVar3 + 0x1d8) = 1;
    FUN_1403da760(param_1);
    return;
  }
  if ((uVar2 & 0x1000) != 0) {
    if ((uVar2 & 0x100) != 0) {
      *(undefined4 *)(lVar3 + 0x1d4) = 0xf;
      *(undefined4 *)(lVar3 + 0x1d8) = 3;
      FUN_1403da760(param_1);
      return;
    }
    *(undefined4 *)(lVar3 + 0x1d4) = 0x12;
    *(undefined4 *)(lVar3 + 0x1d8) = 4;
  }
  FUN_1403da760(param_1);
  return;
}



/* 1403da760  FUN_1403da760  size=701 */

/* [analysis] engine; 701 bytes, 145 instrs, 0 branches; callers: 5, callees: 0 */

void FUN_1403da760(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  byte bVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  *(byte *)(param_1 + 0x56550) =
       (*(char *)(lVar2 + 0x11be) << 2 ^ *(byte *)(param_1 + 0x56550)) & 4 ^
       *(byte *)(param_1 + 0x56550);
  *(byte *)(param_1 + 0x56800) =
       ((char)(*(ushort *)(lVar2 + 0x11be) >> 1) << 2 ^ *(byte *)(param_1 + 0x56800)) & 4 ^
       *(byte *)(param_1 + 0x56800);
  *(byte *)(param_1 + 0x56ab0) =
       ((byte)*(undefined2 *)(lVar2 + 0x11be) & 0xfc ^ *(byte *)(param_1 + 0x56ab0)) & 4 ^
       *(byte *)(param_1 + 0x56ab0);
  *(byte *)(param_1 + 0x56d60) =
       ((char)(*(ushort *)(lVar2 + 0x11be) >> 3) << 2 ^ *(byte *)(param_1 + 0x56d60)) & 4 ^
       *(byte *)(param_1 + 0x56d60);
  *(byte *)(param_1 + 0x57010) =
       ((char)(*(ushort *)(lVar2 + 0x11be) >> 4) << 2 ^ *(byte *)(param_1 + 0x57010)) & 4 ^
       *(byte *)(param_1 + 0x57010);
  *(byte *)(param_1 + 0x572c0) =
       ((char)(*(ushort *)(lVar2 + 0x11be) >> 5) << 2 ^ *(byte *)(param_1 + 0x572c0)) & 4 ^
       *(byte *)(param_1 + 0x572c0);
  *(byte *)(param_1 + 0x57570) =
       (~((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 0xe) << 2) ^
       *(byte *)(param_1 + 0x57570)) & 4 ^ *(byte *)(param_1 + 0x57570);
  *(byte *)(param_1 + 0x57820) =
       (*(char *)(lVar2 + 0x11bf) << 2 ^ *(byte *)(param_1 + 0x57820)) & 4 ^
       *(byte *)(param_1 + 0x57820);
  *(byte *)(param_1 + 0x57ad0) =
       ((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 9) << 2 ^ *(byte *)(param_1 + 0x57ad0)) &
       4 ^ *(byte *)(param_1 + 0x57ad0);
  *(byte *)(param_1 + 0x57d80) =
       ((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 8) & 0xfc ^ *(byte *)(param_1 + 0x57d80))
       & 4 ^ *(byte *)(param_1 + 0x57d80);
  *(byte *)(param_1 + 0x58030) =
       ((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 0xb) << 2 ^ *(byte *)(param_1 + 0x58030))
       & 4 ^ *(byte *)(param_1 + 0x58030);
  *(byte *)(param_1 + 0x582e0) =
       ((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 0xc) << 2 ^ *(byte *)(param_1 + 0x582e0))
       & 4 ^ *(byte *)(param_1 + 0x582e0);
  *(byte *)(param_1 + 0x58590) =
       ((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 0xd) << 2 ^ *(byte *)(param_1 + 0x58590))
       & 4 ^ *(byte *)(param_1 + 0x58590);
  *(byte *)(param_1 + 0x58840) =
       (~((byte)((ushort)*(undefined2 *)(lVar2 + 0x11be) >> 0xf) << 2) ^
       *(byte *)(param_1 + 0x58840)) & 4 ^ *(byte *)(param_1 + 0x58840);
  uVar1 = *(ushort *)(lVar2 + 0x11be);
  *(byte *)(param_1 + 0x57530) = *(byte *)(param_1 + 0x57530) & 0xfb;
  *(byte *)(param_1 + 0x57280) = *(byte *)(param_1 + 0x57280) & 0xfb;
  bVar3 = -((uVar1 & 3) != 0) & 4;
  *(byte *)(param_1 + 0x56fd0) = *(byte *)(param_1 + 0x56fd0) & 0xfb;
  *(byte *)(param_1 + 0x56d20) = *(byte *)(param_1 + 0x56d20) & 0xfb;
  *(byte *)(param_1 + 0x56a70) = *(byte *)(param_1 + 0x56a70) & 0xfb;
  *(byte *)(param_1 + 0x57530) = *(byte *)(param_1 + 0x57530) | bVar3;
  *(byte *)(param_1 + 0x57280) = *(byte *)(param_1 + 0x57280) | bVar3;
  *(byte *)(param_1 + 0x56fd0) = *(byte *)(param_1 + 0x56fd0) | bVar3;
  *(byte *)(param_1 + 0x56d20) = *(byte *)(param_1 + 0x56d20) | bVar3;
  *(byte *)(param_1 + 0x56a70) = *(byte *)(param_1 + 0x56a70) | bVar3;
  *(byte *)(param_1 + 0x58800) = *(byte *)(param_1 + 0x58800) & 0xfb;
  *(byte *)(param_1 + 0x58550) = *(byte *)(param_1 + 0x58550) & 0xfb;
  bVar3 = -((uVar1 & 0x300) != 0) & 4;
  *(byte *)(param_1 + 0x582a0) = *(byte *)(param_1 + 0x582a0) & 0xfb;
  *(byte *)(param_1 + 0x57ff0) = *(byte *)(param_1 + 0x57ff0) & 0xfb;
  *(byte *)(param_1 + 0x57d40) = *(byte *)(param_1 + 0x57d40) & 0xfb;
  *(byte *)(param_1 + 0x58800) = *(byte *)(param_1 + 0x58800) | bVar3;
  *(byte *)(param_1 + 0x58550) = *(byte *)(param_1 + 0x58550) | bVar3;
  *(byte *)(param_1 + 0x582a0) = *(byte *)(param_1 + 0x582a0) | bVar3;
  *(byte *)(param_1 + 0x57ff0) = *(byte *)(param_1 + 0x57ff0) | bVar3;
  *(byte *)(param_1 + 0x57d40) = *(byte *)(param_1 + 0x57d40) | bVar3;
  return;
}



/* 1403daa60  FUN_1403daa60  size=239 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 239 bytes, 56 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1403daa60(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(int *)(param_1 + 0xc1a9c) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x5c8);
    puVar2 = (undefined8 *)(lVar1 + 0x17d0);
    *(undefined8 *)(lVar1 + 0x17e0) = 0;
    if (0xf < *(ulonglong *)(lVar1 + 0x17e8)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    *(undefined1 *)puVar2 = 0;
  }
  else {
    FUN_1402542a0(local_30,*(longlong *)(param_1 + 0xc1a90) +
                           (longlong)*(int *)(param_1 + 0xc1a9c) * 0x28);
    FUN_14001b050(*(longlong *)(param_1 + 0x5c8) + 0x17d0,local_30);
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_140451c70(*(longlong *)(param_1 + 0x5c8) + 0x17d0);
  return;
}



/* 1403dab60  FUN_1403dab60  size=91 */

/* [analysis] engine; 91 bytes, 18 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1403dab60(longlong param_1)

{
  uint *puVar1;
  
  if ((*(byte *)(param_1 + 0x3c1e0) & 4) == 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c);
    *puVar1 = *puVar1 | 1;
  }
  FUN_1403daec0();
  FUN_1404d70e0(*(longlong *)(param_1 + 0x5c8) + 0x1624,PTR_DAT_14075eba8 + 0x1750,
                *(longlong *)(param_1 + 0x5c8) + 0x16c8);
  return;
}



/* 1403dabd0  FUN_1403dabd0  size=487 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 487 bytes, 106 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_1403dabd0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)(param_1 + 0x340fc);
  if (iVar1 == 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16c0) = 0;
  }
  else {
    if (iVar1 == 1) {
      local_30[1] = 0;
      local_30[2] = 3;
      local_30[3] = 0xf;
      local_30[0] = 0x554149;
      uVar3 = FUN_1401ec7b0(&DAT_140861d50,local_30);
      *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + 0x16c0) = uVar3;
      if ((ulonglong)local_30[3] < 0x10) goto LAB_1403dad47;
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_1402542a0(local_30,*(longlong *)(param_1 + 0x340f0) + (longlong)iVar1 * 0x28);
      lVar2 = FUN_1401ec7b0(&DAT_140861d50,local_30);
      if ((lVar2 != 0) && (*(char *)(lVar2 + 0x129) != '\0')) {
        *(longlong *)(*(longlong *)(param_1 + 0x5c8) + 0x16c0) = lVar2;
      }
      if ((ulonglong)local_30[3] < 0x10) goto LAB_1403dad47;
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
LAB_1403dad47:
  FUN_1403daec0(param_1);
  FUN_1404d70e0(*(longlong *)(param_1 + 0x5c8) + 0x1624,PTR_DAT_14075eba8 + 0x1750,
                *(longlong *)(param_1 + 0x5c8) + 0x16c8);
  return;
}



/* 1403dadc0  FUN_1403dadc0  size=242 */

/* [analysis] engine; 242 bytes, 52 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1403dadc0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c);
  if ((*(byte *)(param_1 + 0x3c1e0) & 4) == 0) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  else {
    uVar4 = uVar4 | 1;
  }
  *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c) = uVar4;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5c8) + 0x16c0);
  if (lVar1 == 0) {
    uVar6 = FUN_1403444c0(param_1 + 0x34728);
    puVar5 = (undefined4 *)FUN_140440660(local_18,uVar6);
    uVar6 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    lVar1 = *(longlong *)(param_1 + 0x5c8);
    *(undefined4 *)(lVar1 + 0x1624) = *puVar5;
    *(undefined4 *)(lVar1 + 0x1628) = uVar6;
    *(undefined4 *)(lVar1 + 0x162c) = uVar2;
    *(undefined4 *)(lVar1 + 0x1630) = uVar3;
  }
  else if (*(char *)(lVar1 + 0x128) != '\0') {
    uVar6 = FUN_1403444c0(param_1 + 0x3c208);
    puVar5 = (undefined4 *)FUN_140440660(local_28,uVar6);
    uVar6 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    lVar1 = **(longlong **)(*(longlong *)(param_1 + 0x5c8) + 0x16c0);
    *(undefined4 *)(lVar1 + 0x30) = *puVar5;
    *(undefined4 *)(lVar1 + 0x34) = uVar6;
    *(undefined4 *)(lVar1 + 0x38) = uVar2;
    *(undefined4 *)(lVar1 + 0x3c) = uVar3;
  }
  FUN_1404d70e0(*(longlong *)(param_1 + 0x5c8) + 0x1624,PTR_DAT_14075eba8 + 0x1750,
                *(longlong *)(param_1 + 0x5c8) + 0x16c8);
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20) < 4) {
    return;
  }
  FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  return;
}



/* 1403daec0  FUN_1403daec0  size=1964 */

/* [analysis] engine; 1964 bytes, 370 instrs, 33 branches; callers: 3, callees: 4 */

void FUN_1403daec0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar10;
  double dVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x5c8);
  lVar2 = *(longlong *)(lVar1 + 0x16c0);
  if ((lVar2 == 0) || (*(char *)(lVar2 + 0x128) == '\0')) {
    bVar5 = *(byte *)(lVar1 + 0x165c);
    if (lVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(lVar2 + 0xc0) + 2;
    }
    cVar6 = '\0';
  }
  else {
    bVar5 = *(byte *)(lVar1 + 0x165c);
    cVar6 = '\x01';
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x340fc) = iVar3;
  bVar4 = cVar6 << 3;
  *(byte *)(param_1 + 0x3c450) = *(byte *)(param_1 + 0x3c450) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x3d858) = *(byte *)(param_1 + 0x3d858) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x3ec60) = *(byte *)(param_1 + 0x3ec60) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x40068) = *(byte *)(param_1 + 0x40068) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x41470) = *(byte *)(param_1 + 0x41470) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x42878) = *(byte *)(param_1 + 0x42878) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x43c80) = *(byte *)(param_1 + 0x43c80) & 0xf7 | bVar4;
  bVar4 = 0;
  if (lVar2 == 0) {
    bVar4 = 8;
  }
  *(byte *)(param_1 + 0x39990) = *(byte *)(param_1 + 0x39990) & 0xf7;
  *(byte *)(param_1 + 0x3c1a0) = *(byte *)(param_1 + 0x3c1a0) & 0xf7;
  *(byte *)(param_1 + 0x39990) = *(byte *)(param_1 + 0x39990) | bVar4;
  *(byte *)(param_1 + 0x3c1a0) = *(byte *)(param_1 + 0x3c1a0) | bVar4;
  *(byte *)(param_1 + 0x34970) = *(byte *)(param_1 + 0x34970) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x35d78) = *(byte *)(param_1 + 0x35d78) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x37180) = *(byte *)(param_1 + 0x37180) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x38588) = *(byte *)(param_1 + 0x38588) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x3ad98) = *(byte *)(param_1 + 0x3ad98) & 0xf7 | bVar4;
  *(byte *)(param_1 + 0x3c1e0) =
       (bVar5 << 2 ^ *(byte *)(param_1 + 0x3c1e0)) & 4 ^ *(byte *)(param_1 + 0x3c1e0);
  if (cVar6 == '\0') {
    uVar8 = FUN_140440790(lVar1 + 0x1624);
    uVar7 = (undefined4)uVar8;
    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
    dVar9 = (double)FUN_140440790(&DAT_140855480);
    FUN_14034a900(param_1 + 0x34728,CONCAT44(uVar10,uVar7),dVar9 - 1000000.0,dVar9 + 1000000.0,
                  0x4049000000000000,0x3ff0000000000000);
    lVar1 = *(longlong *)(param_1 + 0x5c8);
    *(undefined8 *)(param_1 + 0x3ab10) = 0x4024000000000000;
    dVar9 = (double)FUN_14014e5e0(0x4024000000000000);
    *(byte *)(param_1 + 0x3ab49) = *(byte *)(param_1 + 0x3ab49) | 0x20;
    *(double *)(param_1 + 0x3ab18) = 1.0 / dVar9;
    FUN_14034ac40(param_1 + 0x39748,lVar1 + 0x164c,0x3eb0c6f7a0000000,0x412e848000000000,
                  0x3f847ae140000000,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x35b30,*(longlong *)(param_1 + 0x5c8) + 0x1634,0xc076800000000000,
                  0x4076800000000000,0x3fb99999a0000000,0x404ca5dc20000000,0);
    FUN_14034ac40(param_1 + 0x36f38,*(longlong *)(param_1 + 0x5c8) + 0x163c,0xc076800000000000,
                  0x4076800000000000,0x3fb99999a0000000,0x404ca5dc20000000,0);
    FUN_14034ac40(param_1 + 0x38340,*(longlong *)(param_1 + 0x5c8) + 0x1644,0xc076800000000000,
                  0x4076800000000000,0x3fb99999a0000000,0x404ca5dc20000000,0);
    FUN_14034ac40(param_1 + 0x3ab50,*(longlong *)(param_1 + 0x5c8) + 0x1654,0,0x416312d000000000,
                  0x4024000000000000,0x3ff0000000000000,0);
    bVar5 = (bVar5 & 1 ^ 1) << 2;
    *(byte *)(param_1 + 0x34970) = *(byte *)(param_1 + 0x34970) & 0xfb;
    *(byte *)(param_1 + 0x39990) = *(byte *)(param_1 + 0x39990) & 0xfb;
    *(byte *)(param_1 + 0x3ad98) = *(byte *)(param_1 + 0x3ad98) & 0xfb;
    *(byte *)(param_1 + 0x39990) = *(byte *)(param_1 + 0x39990) | bVar5;
    *(byte *)(param_1 + 0x3ad98) = *(byte *)(param_1 + 0x3ad98) | bVar5;
    *(byte *)(param_1 + 0x34970) = *(byte *)(param_1 + 0x34970) | bVar5;
    *(byte *)(param_1 + 0x3d608) = *(byte *)(param_1 + 0x3d608) & 0x8f;
    *(undefined8 *)(param_1 + 0x3c458) = 0;
    if ((*(byte *)(param_1 + 0x3d608) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3d5e0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x3d5e0) = 0;
    }
    *(byte *)(param_1 + 0x3ea10) = *(byte *)(param_1 + 0x3ea10) & 0x8f;
    *(undefined8 *)(param_1 + 0x3d860) = 0;
    if ((*(byte *)(param_1 + 0x3ea10) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3e9e8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x3e9e8) = 0;
    }
    *(byte *)(param_1 + 0x3fe18) = *(byte *)(param_1 + 0x3fe18) & 0x8f;
    *(undefined8 *)(param_1 + 0x3ec68) = 0;
    if ((*(byte *)(param_1 + 0x3fe18) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3fdf0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x3fdf0) = 0;
    }
    *(byte *)(param_1 + 0x41220) = *(byte *)(param_1 + 0x41220) & 0x8f;
    *(undefined8 *)(param_1 + 0x40070) = 0;
    if ((*(byte *)(param_1 + 0x41220) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x411f8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x411f8) = 0;
    }
    *(byte *)(param_1 + 0x42628) = *(byte *)(param_1 + 0x42628) & 0x8f;
    *(undefined8 *)(param_1 + 0x41478) = 0;
    if ((*(byte *)(param_1 + 0x42628) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x42600) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x42600) = 0;
    }
    *(byte *)(param_1 + 0x43a30) = *(byte *)(param_1 + 0x43a30) & 0x8f;
    *(undefined8 *)(param_1 + 0x42880) = 0;
    if ((*(byte *)(param_1 + 0x43a30) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x43a08) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x43a08) = 0;
    }
    *(byte *)(param_1 + 0x44e38) = *(byte *)(param_1 + 0x44e38) & 0x8f;
    *(undefined8 *)(param_1 + 0x43c88) = 0;
    if ((*(byte *)(param_1 + 0x44e38) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x44e10) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x44e10) = 0;
    }
  }
  else {
    lVar1 = **(longlong **)(lVar1 + 0x16c0);
    uVar8 = FUN_140440790(lVar1 + 0x30);
    uVar7 = (undefined4)uVar8;
    uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
    dVar9 = (double)FUN_140440790(&DAT_140855480);
    FUN_14034a900(param_1 + 0x3c208,CONCAT44(uVar10,uVar7),dVar9 - 1000000.0,dVar9 + 1000000.0,
                  0x4049000000000000,0x3ff0000000000000);
    FUN_14034ac40(param_1 + 0x3d610,lVar1 + 0x40,0,0x4076800000000000,0x3fb999999999999a,
                  0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x3ea18,lVar1 + 0x50,0xc056800000000000,0x4056800000000000,
                  0x3fb999999999999a,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x3fe20,lVar1 + 0x60,0xc076800000000000,0x4076800000000000,
                  0x3fb999999999999a,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x41228,lVar1 + 0x68,0xc0f86a0000000000,0x40f86a0000000000,
                  0x3fb999999999999a,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x42630,lVar1 + 0x48,0xc024000000000000,0x4024000000000000,
                  0x3f50624dd2f1a9fc,0x3ff0000000000000,0);
    FUN_14034ac40(param_1 + 0x43a38,lVar1 + 0x58,0xc024000000000000,0x4024000000000000,
                  0x3f50624dd2f1a9fc,0x3ff0000000000000,0);
    *(byte *)(param_1 + 0x35b28) = *(byte *)(param_1 + 0x35b28) & 0x8f;
    *(undefined8 *)(param_1 + 0x34978) = 0;
    if ((*(byte *)(param_1 + 0x35b28) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x35b00) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x35b00) = 0;
    }
    *(byte *)(param_1 + 0x36f30) = *(byte *)(param_1 + 0x36f30) & 0x8f;
    *(undefined8 *)(param_1 + 0x35d80) = 0;
    if ((*(byte *)(param_1 + 0x36f30) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x36f08) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x36f08) = 0;
    }
    *(byte *)(param_1 + 0x38338) = *(byte *)(param_1 + 0x38338) & 0x8f;
    *(undefined8 *)(param_1 + 0x37188) = 0;
    if ((*(byte *)(param_1 + 0x38338) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x38310) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x38310) = 0;
    }
    *(byte *)(param_1 + 0x39740) = *(byte *)(param_1 + 0x39740) & 0x8f;
    *(undefined8 *)(param_1 + 0x38590) = 0;
    if ((*(byte *)(param_1 + 0x39740) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x39718) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x39718) = 0;
    }
    *(byte *)(param_1 + 0x3ab48) = *(byte *)(param_1 + 0x3ab48) & 0x8f;
    *(undefined8 *)(param_1 + 0x39998) = 0;
    if ((*(byte *)(param_1 + 0x3ab48) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3ab20) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x3ab20) = 0;
    }
    *(byte *)(param_1 + 0x3bf50) = *(byte *)(param_1 + 0x3bf50) & 0x8f;
    *(undefined8 *)(param_1 + 0x3ada0) = 0;
    if ((*(byte *)(param_1 + 0x3bf50) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x3bf28) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x3bf28) = 0;
    }
  }
  return;
}



/* 1403db680  FUN_1403db680  size=132 */

/* [analysis] engine; 132 bytes, 31 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1403db680(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20) == 3) {
    lVar1 = *(longlong *)(param_1 + 0x5c0);
    iVar2 = 0;
    if (0 < *(int *)(lVar1 + 0xa8)) {
      lVar3 = 0;
      do {
        lVar1 = *(longlong *)(lVar1 + 0xe0) + lVar3;
        if (3 < *(int *)(lVar1 + 0x20)) {
          FUN_14025f1c0(lVar1 + 0x184c);
        }
        lVar1 = *(longlong *)(param_1 + 0x5c0);
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 0x37a0;
      } while (iVar2 < *(int *)(lVar1 + 0xa8));
    }
  }
  return;
}



/* 1403db710  FUN_1403db710  size=553 */

/* [analysis] engine; 553 bytes, 99 instrs, 15 branches; callers: 8, callees: 6 */

void FUN_1403db710(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 local_res8 [8];
  
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  if (*(int *)(lVar2 + 0x20) == 3) {
    *(undefined4 *)(lVar2 + 0x124c) = *(undefined4 *)(lVar2 + 0x1248);
    uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x124c);
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1250) = uVar4;
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1254) = uVar4;
    FUN_1404d6970(*(undefined8 *)(param_1 + 0x5c8));
  }
  else {
    FUN_1404d6e30();
  }
  if ((*(byte *)(param_1 + 0xd3030) & 4) == 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c);
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  else {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x5c8) + 0x165c);
    *puVar1 = *puVar1 | 4;
  }
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20) != 3) {
    FUN_1402f9fa0(*(longlong *)(param_1 + 0x5c8) + 0x50);
  }
  uVar4 = FUN_1404d6710();
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x18a4) == 2) {
    local_res8[0] = 2;
    FUN_14018f570(uVar4,local_res8,param_1 + 0x5d0);
  }
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  if (*(float *)(lVar2 + 0x1204) == -1e+38) {
    *(undefined4 *)(lVar2 + 0x1204) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x120c) = 0;
  }
  else {
    *(float *)(lVar2 + 0x120c) = *(float *)(lVar2 + 0x1204);
  }
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  if (*(float *)(lVar2 + 0x1d70) != -1e+38) {
    *(float *)(lVar2 + 0x1d70) = *(float *)(lVar2 + 0x1110) + *(float *)(param_1 + 0x610);
  }
  for (puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x5c8) + 0x11a0);
      puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
    *(float *)(puVar3 + 0x1e6) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1110) + *(float *)(param_1 + 0x60c);
  }
  for (puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x5c8) + 0x11a8);
      puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
    *(undefined4 *)(puVar3 + 0x1ee) = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1150);
    *(undefined4 *)(puVar3 + 0x1ef) = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1158);
    lVar2 = *(longlong *)(param_1 + 0x5c8);
    *(float *)(puVar3 + 0x1e6) =
         (*(float *)(lVar2 + 0x1114) * *(float *)(lVar2 + 0x68) + *(float *)(lVar2 + 0x1110)) -
         *(float *)(lVar2 + 0x1118);
  }
  lVar2 = *(longlong *)(param_1 + 0x5c8);
  *(float *)(lVar2 + 0x16c) =
       *(float *)(lVar2 + 0x174) + *(float *)(lVar2 + 0x170) + *(float *)(lVar2 + 0x178);
  FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  return;
}



/* 1403db940  FUN_1403db940  size=64 */

/* [analysis] engine; 64 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1403db940(longlong param_1)

{
  FUN_140512d50(*(undefined8 *)(param_1 + 0x5c0),*(undefined8 *)(param_1 + 0x5c8));
  FUN_1404d6850(*(undefined8 *)(param_1 + 0x5c8));
  FUN_14025f1c0(*(longlong *)(param_1 + 0x5c8) + 0x184c);
  return;
}



/* 1403db990  FUN_1403db990  size=89 */

/* [analysis] engine; 89 bytes, 13 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_1403db990(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x5c8);
  if (*(int *)(lVar1 + 0x18a4) == 2) {
    *(float *)(param_1 + 0x614) = *(float *)(lVar1 + 0x1b60) / *(float *)(lVar1 + 0x1b48);
    *(float *)(param_1 + 0x618) = *(float *)(lVar1 + 0x1b64) / *(float *)(lVar1 + 0x1b48);
    *(float *)(param_1 + 0x61c) = *(float *)(lVar1 + 0x1b70) / *(float *)(lVar1 + 0x1af8);
  }
  return;
}



/* 1403dbbf0  FUN_1403dbbf0  size=118 */

/* [analysis] engine; 118 bytes, 30 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1403dbbf0(longlong param_1)

{
  int iVar1;
  
  FUN_1402f37c0(*(longlong *)(param_1 + 0x5c8) + 0x50,*(undefined4 *)(param_1 + 0x600),
                *(undefined8 *)(param_1 + 0x5c0),0);
  FUN_1403d7340(param_1);
  if (*(longlong *)(param_1 + 0x5c8) == 0) {
    *(undefined4 *)(param_1 + 0x58ac4) = 0xffffffff;
    return;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0);
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 0x58ac4) = 0;
    return;
  }
  *(int *)(param_1 + 0x58ac4) = iVar1 + 1;
  return;
}



/* 1403dbc70  FUN_1403dbc70  size=238 */

/* [analysis] engine; 238 bytes, 53 instrs, 9 branches; callers: 0, callees: 2 */

void FUN_1403dbc70(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x5c8);
  if (*(int *)(lVar1 + 0x20) == 3) {
    if (((*(uint *)(lVar1 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar1 + 0x1620) & 0x780) == 0x700)) {
      bVar3 = true;
    }
    else {
      bVar2 = false;
      bVar3 = false;
      if (((*(uint *)(lVar1 + 0x1620) & 0x7800) == 0x5800) &&
         ((*(uint *)(lVar1 + 0x1620) & 0x780) == 0x680)) {
        bVar3 = true;
        goto LAB_1403dbcde;
      }
    }
  }
  else {
    bVar3 = false;
  }
  bVar2 = bVar3;
  bVar3 = false;
LAB_1403dbcde:
  if (bVar2) {
    FUN_1403dbd70(param_1);
  }
  if (bVar3) {
    *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1608) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1110) / 695700.0;
    *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1604) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1608) * 235570.98;
    *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x11f8) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1604) / 3.0034894e-06;
  }
  FUN_1403db710(param_1);
  return;
}



/* 1403dbd70  FUN_1403dbd70  size=544 */

/* [analysis] engine; 544 bytes, 101 instrs, 12 branches; callers: 1, callees: 3 */

void FUN_1403dbd70(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong local_res8;
  undefined8 local_res10;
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
  
  lVar5 = *(longlong *)(param_1 + 0x5c8);
  if (*(int *)(lVar5 + 0x20) == 3) {
    if (((*(uint *)(lVar5 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar5 + 0x1620) & 0x780) == 0x700)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
      if (((*(uint *)(lVar5 + 0x1620) & 0x7800) == 0x5800) &&
         ((*(uint *)(lVar5 + 0x1620) & 0x780) == 0x680)) {
        *(float *)(lVar5 + 0x1604) = *(float *)(lVar5 + 0x11f8) * 3.0034894e-06;
        *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1608) =
             *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1604) * 4.245005e-06;
        *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1110) =
             *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1608) * 695700.0;
      }
    }
  }
  else {
    bVar3 = false;
  }
  plVar6 = (longlong *)(param_1 + 0x5c8);
  if (bVar3) {
    lVar5 = *(longlong *)(param_1 + 0x5c0);
    lVar2 = *plVar6;
    local_res8 = 0;
    lVar4 = FUN_1401bfbd0(lVar2 + 0x1d94,&local_res10);
    if (lVar4 != 0) {
      local_48 = *(undefined8 *)(lVar2 + 0x1d94);
      uStack_40 = *(undefined8 *)(lVar2 + 0x1d9c);
      local_38 = *(undefined4 *)(lVar2 + 0x1da4);
      uStack_34 = *(undefined4 *)(lVar2 + 0x1da8);
      uStack_30 = *(undefined4 *)(lVar2 + 0x1dac);
      uStack_2c = *(undefined4 *)(lVar2 + 0x1db0);
      local_28 = *(undefined4 *)(lVar2 + 0x1db4);
      uStack_24 = *(undefined4 *)(lVar2 + 0x1db8);
      uStack_20 = *(undefined4 *)(lVar2 + 0x1dbc);
      uStack_1c = 0xffffffff;
      FUN_14045a7a0(DAT_14080b510 + 0x9670,lVar4,local_res10,&local_48,lVar2 + 0x1dc4,lVar5,
                    lVar5 + 0x58,&local_res8);
      if (local_res8 != 0) {
        iVar1 = *(int *)(lVar2 + 0x1dc0);
        if ((-1 < iVar1) && (iVar1 < *(int *)(local_res8 + 0xa8))) {
          lVar5 = (longlong)iVar1 * 0x37a0 + *(longlong *)(local_res8 + 0xe0);
          *(undefined4 *)(lVar5 + 0x1110) = *(undefined4 *)(*plVar6 + 0x1110);
          *(undefined4 *)(lVar5 + 0x11f8) = *(undefined4 *)(*plVar6 + 0x11f8);
          *(undefined4 *)(lVar5 + 0x1238) = *(undefined4 *)(*plVar6 + 0x1238);
          *(undefined4 *)(lVar5 + 0x1234) = *(undefined4 *)(*plVar6 + 0x1234);
          FUN_1404d6710();
        }
      }
    }
  }
  return;
}



/* 1403dbfa0  FUN_1403dbfa0  size=18862 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 18862 bytes, 3193 instrs, 38 branches; callers: 3, callees: 21 */

void FUN_1403dbfa0(longlong param_1)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  float fVar11;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined4 local_110;
  undefined1 local_108;
  undefined4 local_100;
  undefined1 local_f0 [32];
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStack_138;
  *(undefined1 *)(param_1 + 0x648) = 0;
  FUN_1403e0e70();
  bVar7 = 0;
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x44) != -1) {
    bVar7 = 4;
  }
  *(byte *)(param_1 + 0x6730) = bVar7 | *(byte *)(param_1 + 0x6730) & 0xfb;
  FUN_1403d7210(param_1);
  *(undefined4 *)(param_1 + 0x4d4c) = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x20);
  *(undefined4 *)(param_1 + 0x55d4) = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x3c);
  FUN_1403e0d70(param_1);
  FUN_1403da760(param_1);
  FUN_1403daec0(param_1);
  FUN_1403d9d70(param_1);
  FUN_1403d8f90(param_1);
  FUN_1403d7340(param_1);
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  *(byte *)(param_1 + 0x5ec68) =
       ((char)(*(uint *)(lVar3 + 0x165c) >> 3) << 2 ^ *(byte *)(param_1 + 0x5ec68)) & 4 ^
       *(byte *)(param_1 + 0x5ec68);
  *(byte *)(param_1 + 0xd32e0) =
       ((char)(*(uint *)(lVar3 + 0x165c) >> 4) << 2 ^ *(byte *)(param_1 + 0xd32e0)) & 4 ^
       *(byte *)(param_1 + 0xd32e0);
  *(byte *)(param_1 + 0xd3030) =
       ((byte)*(undefined4 *)(lVar3 + 0x165c) & 0xfc ^ *(byte *)(param_1 + 0xd3030)) & 4 ^
       *(byte *)(param_1 + 0xd3030);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(lVar3 + 0x1110);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x6d90,lVar3 + 0x11f8,0x164f472d,0x593d4208);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x8198,*(longlong *)(param_1 + 0x5c8) + 0x1110,0x3a83126f,0x5368d4a5);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x95a0,*(longlong *)(param_1 + 0x5c8) + 0x1200,0,0x3f666666);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xa9a8,*(longlong *)(param_1 + 0x5c8) + 0x1204,0,0x3f666666);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xbdb0,*(longlong *)(param_1 + 0x5c8) + 0x1208,0,0x3f666666);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xd1b8,*(longlong *)(param_1 + 0x5c8) + 0x11d0,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xe5c0,*(longlong *)(param_1 + 0x5c8) + 0x11d4,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x11390,*(longlong *)(param_1 + 0x5c8) + 0x11d8,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x12798,*(longlong *)(param_1 + 0x5c8) + 0x11dc,0,0x41200000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x13ba0,*(longlong *)(param_1 + 0x5c8) + 0x1124,0x3dcccccd,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x14fa8,*(longlong *)(param_1 + 0x5c8) + 0x116c,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x163b0,*(longlong *)(param_1 + 0x5c8) + 0x1170,0,0x41a00000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x177b8,*(longlong *)(param_1 + 0x5c8) + 0x1174,0x3a83126f,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x18bc0,*(longlong *)(param_1 + 0x5c8) + 0x1178,0,0x41a00000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x19fc8,*(longlong *)(param_1 + 0x5c8) + 0x117c,0x3a83126f,0x3f800000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x27c20,*(longlong *)(param_1 + 0x5c8) + 0x114c,0x3f800000,0x47c35000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x1b3d0,*(longlong *)(param_1 + 0x5c8) + 0x1188,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x1c7d8,*(longlong *)(param_1 + 0x5c8) + 0x118c,0,0x3f800000);
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  iVar8 = *(int *)(lVar3 + 0x20);
  if (iVar8 == 3) {
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x29028,lVar3 + 0x1248,0x3f800000,0x49742400);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x2a430,*(longlong *)(param_1 + 0x5c8) + 0x15fc,0x2edbe6ff,0x49742400);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x2b838,*(longlong *)(param_1 + 0x5c8) + 0x1600,0x2edbe6ff,0x49742400);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x31c60,*(longlong *)(param_1 + 0x5c8) + 0x1d4c,0x322bcc77,0x461c4000);
    uVar6 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1620);
    if (((uVar6 & 0x7800) == 0x5800) && ((uVar6 & 0x780) == 0x700)) {
      FUN_140353450(param_1 + 0x2cc40);
      FUN_140353450(param_1 + 0x2e048);
      local_108 = 0;
      local_110 = 0x3f800000;
      local_118 = 0x3c23d70a;
      FUN_1403534c0(param_1 + 0x30858,*(longlong *)(param_1 + 0x5c8) + 0x1238,0,0x41a00000);
      local_100 = 0x41200000;
      local_108 = 0;
      local_110 = 0x3f800000;
      local_118 = 0x3c23d70a;
      FUN_1403539e0(param_1 + 0x2f450,*(longlong *)(param_1 + 0x5c8) + 0x1234,0x3a83126f,0x41200000)
      ;
    }
    else {
      local_108 = 0;
      local_110 = 0x3f800000;
      local_118 = 0x3c23d70a;
      FUN_1403534c0(param_1 + 0x2cc40,*(longlong *)(param_1 + 0x5c8) + 0x122c,0,0x40a00000);
      local_108 = 0;
      local_110 = 0x3f800000;
      local_118 = 0x3c23d70a;
      FUN_1403534c0(param_1 + 0x2e048,*(longlong *)(param_1 + 0x5c8) + 0x1230,0,0x40a00000);
      FUN_140353450(param_1 + 0x30858);
      FUN_140353450(param_1 + 0x2f450);
    }
    FUN_140353450(param_1 + 0xf9c8);
    FUN_140353450(param_1 + 0x1dbe0);
    FUN_140353450(param_1 + 0x1efe8);
    FUN_140353450(param_1 + 0x203f0);
    FUN_140353450(param_1 + 0x217f8);
    FUN_140353450(param_1 + 0x22c00);
    FUN_140353450(param_1 + 0x24008);
    FUN_140353450(param_1 + 0x25410);
    FUN_140353450(param_1 + 0x26818);
  }
  else {
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xf9c8,lVar3 + 0x1220,0,0x44fa0000);
    FUN_140353450(param_1 + 0x29028);
    FUN_140353450(param_1 + 0x2a430);
    FUN_140353450(param_1 + 0x2b838);
    FUN_140353450(param_1 + 0x31c60);
    FUN_140353450(param_1 + 0x2cc40);
    FUN_140353450(param_1 + 0x2e048);
    FUN_140353450(param_1 + 0x30858);
    FUN_140353450(param_1 + 0x2f450);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1dbe0,*(longlong *)(param_1 + 0x5c8) + 0x1150,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1efe8,*(longlong *)(param_1 + 0x5c8) + 0x1154,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x203f0,*(longlong *)(param_1 + 0x5c8) + 0x1158,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x217f8,*(longlong *)(param_1 + 0x5c8) + 0x115c,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x22c00,*(longlong *)(param_1 + 0x5c8) + 0x1160,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x24008,*(longlong *)(param_1 + 0x5c8) + 0x1164,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x25410,*(longlong *)(param_1 + 0x5c8) + 0x1168,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x26818,*(longlong *)(param_1 + 0x5c8) + 0x1148,0,0x41200000);
  }
  bVar7 = 0;
  if (iVar8 == 3) {
    bVar7 = 4;
  }
  *(byte *)(param_1 + 0x2ba80) = *(byte *)(param_1 + 0x2ba80) & 0xfb;
  *(byte *)(param_1 + 0x2ba80) = *(byte *)(param_1 + 0x2ba80) | bVar7;
  *(byte *)(param_1 + 0x2a678) = *(byte *)(param_1 + 0x2a678) & 0xfb;
  *(byte *)(param_1 + 0x2a678) = *(byte *)(param_1 + 0x2a678) | bVar7;
  *(byte *)(param_1 + 0x29270) = *(byte *)(param_1 + 0x29270) & 0xfb;
  *(byte *)(param_1 + 0x29270) = *(byte *)(param_1 + 0x29270) | bVar7;
  *(byte *)(param_1 + 0xfc10) = *(byte *)(param_1 + 0xfc10) & 0xfb;
  bVar4 = 0;
  if (iVar8 != 3) {
    bVar4 = 4;
  }
  *(byte *)(param_1 + 0xfc10) = *(byte *)(param_1 + 0xfc10) | bVar4;
  *(byte *)(param_1 + 0x31ea8) = *(byte *)(param_1 + 0x31ea8) & 0xfb;
  *(byte *)(param_1 + 0x31ea8) = *(byte *)(param_1 + 0x31ea8) | bVar7;
  if ((iVar8 == 3) &&
     ((uVar6 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1620), (uVar6 & 0x7800) != 0x5800 ||
      ((uVar6 & 0x780) != 0x700)))) {
    bVar7 = 8;
  }
  else {
    bVar7 = 0;
  }
  *(byte *)(param_1 + 0x2e290) = *(byte *)(param_1 + 0x2e290) & 0xf7;
  *(byte *)(param_1 + 0x2e290) = *(byte *)(param_1 + 0x2e290) | bVar7;
  *(byte *)(param_1 + 0x2ce88) = *(byte *)(param_1 + 0x2ce88) & 0xf7;
  *(byte *)(param_1 + 0x2ce88) = *(byte *)(param_1 + 0x2ce88) | bVar7;
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  if (((iVar8 == 3) && ((*(uint *)(lVar3 + 0x1620) & 0x7800) == 0x5800)) &&
     ((*(uint *)(lVar3 + 0x1620) & 0x780) == 0x700)) {
    bVar7 = 8;
  }
  else {
    bVar7 = 0;
  }
  *(byte *)(param_1 + 0x2f698) = *(byte *)(param_1 + 0x2f698) & 0xf7;
  *(byte *)(param_1 + 0x2f698) = *(byte *)(param_1 + 0x2f698) | bVar7;
  *(byte *)(param_1 + 0x30aa0) = *(byte *)(param_1 + 0x30aa0) & 0xf7;
  *(byte *)(param_1 + 0x30aa0) = *(byte *)(param_1 + 0x30aa0) | bVar7;
  if ((iVar8 == 3) && ((*(uint *)(lVar3 + 0x1620) & 0x7800) == 0x5800)) {
    bVar7 = 8;
  }
  else {
    bVar7 = 0;
  }
  *(byte *)(param_1 + 0x31ea8) = *(byte *)(param_1 + 0x31ea8) & 0xf7 | bVar7;
  bVar7 = 0;
  if (iVar8 != 3) {
    bVar7 = 4;
  }
  *(byte *)(param_1 + 0x26a60) = *(byte *)(param_1 + 0x26a60) & 0xfb;
  *(byte *)(param_1 + 0x26a60) = *(byte *)(param_1 + 0x26a60) | bVar7;
  *(byte *)(param_1 + 0x25658) = *(byte *)(param_1 + 0x25658) & 0xfb;
  *(byte *)(param_1 + 0x25658) = *(byte *)(param_1 + 0x25658) | bVar7;
  *(byte *)(param_1 + 0x24250) = *(byte *)(param_1 + 0x24250) & 0xfb;
  *(byte *)(param_1 + 0x24250) = *(byte *)(param_1 + 0x24250) | bVar7;
  *(byte *)(param_1 + 0x22e48) = *(byte *)(param_1 + 0x22e48) & 0xfb;
  *(byte *)(param_1 + 0x22e48) = *(byte *)(param_1 + 0x22e48) | bVar7;
  *(byte *)(param_1 + 0x21a40) = *(byte *)(param_1 + 0x21a40) & 0xfb;
  *(byte *)(param_1 + 0x21a40) = *(byte *)(param_1 + 0x21a40) | bVar7;
  *(byte *)(param_1 + 0x20638) = *(byte *)(param_1 + 0x20638) & 0xfb;
  *(byte *)(param_1 + 0x20638) = *(byte *)(param_1 + 0x20638) | bVar7;
  *(byte *)(param_1 + 0x1f230) = *(byte *)(param_1 + 0x1f230) & 0xfb;
  *(byte *)(param_1 + 0x1f230) = *(byte *)(param_1 + 0x1f230) | bVar7;
  *(byte *)(param_1 + 0x1de28) = *(byte *)(param_1 + 0x1de28) & 0xfb;
  *(byte *)(param_1 + 0x1de28) = *(byte *)(param_1 + 0x1de28) | bVar7;
  if (*(int *)(lVar3 + 0x20) == 3) {
    uVar6 = *(uint *)(lVar3 + 0x1620) & 0x7800;
    if ((uVar6 < 0x2801) || (uVar6 == 0x4800)) {
      fVar11 = 1e+08;
    }
    else {
      fVar11 = 10000.0;
    }
  }
  else {
    fVar11 = 1000.0;
  }
  fVar1 = *(float *)(lVar3 + 0x1118);
  if (*(float *)(lVar3 + 0x1118) <= *(float *)(lVar3 + 0x1114)) {
    fVar1 = *(float *)(lVar3 + 0x1114);
  }
  if (fVar11 < fVar1) {
    FUN_1405eb800();
    fVar11 = (float)FUN_1405eb2b0();
    fVar11 = (float)FUN_1405eca10(0x41200000,fVar11 + 1.0);
  }
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x678c8,lVar3 + 0x1b8,0,0x3f800000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x5ec90,*(longlong *)(param_1 + 0x5c8) + 0x1114,0x3a83126f,fVar11);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x60098,*(longlong *)(param_1 + 0x5c8) + 0x1118,0x3a83126f,fVar11);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x614a0,*(longlong *)(param_1 + 0x5c8) + 0x68,0xbf800000,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x628a8,*(longlong *)(param_1 + 0x5c8) + 0x6c,0xbf800000,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x63cb0,*(longlong *)(param_1 + 0x5c8) + 0x50,0xc0000000,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x650b8,*(longlong *)(param_1 + 0x5c8) + 0x54,0xc0000000,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x664c0,*(longlong *)(param_1 + 0x5c8) + 0x58,0xc0000000,0x40000000);
  local_118 = FUN_1405eb800(0x40000000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  FUN_1403539e0(param_1 + 0x68cd0,*(longlong *)(param_1 + 0x5c8) + 0x1b4,0x3f800000,0x4e7a0000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3d4ccccd;
  FUN_1403534c0(param_1 + 0x6a0d8,*(longlong *)(param_1 + 0x5c8) + 0x5c,0,0x40a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3d4ccccd;
  FUN_1403534c0(param_1 + 0x6b4e0,*(longlong *)(param_1 + 0x5c8) + 0x60,0,0x40a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0x6c8e8,*(longlong *)(param_1 + 0x5c8) + 100,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x6dcf0,*(longlong *)(param_1 + 0x5c8) + 0x70,0,0x3f800000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0x6f0f8,*(longlong *)(param_1 + 0x5c8) + 0x74,0x38d1b717,0x461c4000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0x70500,*(longlong *)(param_1 + 0x5c8) + 0x78,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x71908,*(longlong *)(param_1 + 0x5c8) + 0x7c,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x72d10,*(longlong *)(param_1 + 0x5c8) + 0x80,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x74118,*(longlong *)(param_1 + 0x5c8) + 0x84,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x75520,*(longlong *)(param_1 + 0x5c8) + 0x90,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x76928,*(longlong *)(param_1 + 0x5c8) + 0x94,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x77d30,*(longlong *)(param_1 + 0x5c8) + 0xa0,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x79138,*(longlong *)(param_1 + 0x5c8) + 0xa4,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x7a540,*(longlong *)(param_1 + 0x5c8) + 0x98,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x7b948,*(longlong *)(param_1 + 0x5c8) + 0x9c,0xbf800000,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x7cd50,*(longlong *)(param_1 + 0x5c8) + 0xa8,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x7e158,*(longlong *)(param_1 + 0x5c8) + 0xb0,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3727c5ac;
  FUN_1403534c0(param_1 + 0x7f560,*(longlong *)(param_1 + 0x5c8) + 0xac,0,0x3b03126f);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x80968,*(longlong *)(param_1 + 0x5c8) + 0x88,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x81d70,*(longlong *)(param_1 + 0x5c8) + 0x8c,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x83178,*(longlong *)(param_1 + 0x5c8) + 0xb4,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x84580,*(longlong *)(param_1 + 0x5c8) + 0xb8,0,0x40000000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3d75c28f;
  FUN_1403539e0(param_1 + 0x85988,*(longlong *)(param_1 + 0x5c8) + 0xc4,0x3a83126f,0x447a0000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x86d90,*(longlong *)(param_1 + 0x5c8) + 200,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x8bdb0,*(longlong *)(param_1 + 0x5c8) + 0xbc,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x88198,*(longlong *)(param_1 + 0x5c8) + 0xc0,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x895a0,*(longlong *)(param_1 + 0x5c8) + 0xcc,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x41200000;
  FUN_1403534c0(param_1 + 0x8a9a8,*(longlong *)(param_1 + 0x5c8) + 0xd0,0,0x447a0000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x8d1b8,*(longlong *)(param_1 + 0x5c8) + 0xd4,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x8e5c0,*(longlong *)(param_1 + 0x5c8) + 0xd8,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x8f9c8,*(longlong *)(param_1 + 0x5c8) + 0xdc,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0x90dd0,*(longlong *)(param_1 + 0x5c8) + 0xe0,0,0x47c35000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x921d8,*(longlong *)(param_1 + 0x5c8) + 0xe4,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x935e0,*(longlong *)(param_1 + 0x5c8) + 0xe8,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x42480000;
  FUN_1403534c0(param_1 + 0x949e8,*(longlong *)(param_1 + 0x5c8) + 0xec,0,0x461c4000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x95df0,*(longlong *)(param_1 + 0x5c8) + 0xf0,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x971f8,*(longlong *)(param_1 + 0x5c8) + 0xf4,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0xa4e50,*(longlong *)(param_1 + 0x5c8) + 0x120,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x41200000;
  FUN_1403534c0(param_1 + 0xa6258,*(longlong *)(param_1 + 0x5c8) + 0x124,0,0x447a0000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xa7660,*(longlong *)(param_1 + 0x5c8) + 0x128,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0x98600,*(longlong *)(param_1 + 0x5c8) + 0xf8,0,0x42c80000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x99a08,*(longlong *)(param_1 + 0x5c8) + 0xfc,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x9ae10,*(longlong *)(param_1 + 0x5c8) + 0x100,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0x9c218,*(longlong *)(param_1 + 0x5c8) + 0x104,0,0x42c80000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x9d620,*(longlong *)(param_1 + 0x5c8) + 0x108,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0x9ea28,*(longlong *)(param_1 + 0x5c8) + 0x10c,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0x9fe30,*(longlong *)(param_1 + 0x5c8) + 0x110,0,0x3f800000);
  local_100 = 0x41200000;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403539e0(param_1 + 0xa1238,*(longlong *)(param_1 + 0x5c8) + 0x114,0x3a83126f,0x3f800000);
  local_108 = 0;
  local_110 = 0x40000000;
  local_118 = 0x3d4ccccd;
  FUN_1403534c0(param_1 + 0xa2640,*(longlong *)(param_1 + 0x5c8) + 0x118,0,0x40a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3d4ccccd;
  FUN_1403534c0(param_1 + 0xa3a48,*(longlong *)(param_1 + 0x5c8) + 0x11c,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0xa8a68,*(longlong *)(param_1 + 0x5c8) + 300,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0xa9e70,*(longlong *)(param_1 + 0x5c8) + 0x130,0,0x41700000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xab278,*(longlong *)(param_1 + 0x5c8) + 0x134,0,0x41700000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0xac680,*(longlong *)(param_1 + 0x5c8) + 0x138,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xada88,*(longlong *)(param_1 + 0x5c8) + 0x13c,0,0x42c80000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xaee90,*(longlong *)(param_1 + 0x5c8) + 0x140,0,0x3f800000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xb0298,*(longlong *)(param_1 + 0x5c8) + 0x144,0,0x41f00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xb16a0,*(longlong *)(param_1 + 0x5c8) + 0x148,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xb2aa8,*(longlong *)(param_1 + 0x5c8) + 0x14c,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xba2d8,*(longlong *)(param_1 + 0x5c8) + 0x164,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0xb3eb0,*(longlong *)(param_1 + 0x5c8) + 0x150,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xb52b8,*(longlong *)(param_1 + 0x5c8) + 0x154,0,0x3f800000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xb66c0,*(longlong *)(param_1 + 0x5c8) + 0x158,0,0x40a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xb8ed0,*(longlong *)(param_1 + 0x5c8) + 0x160,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x41f00000;
  FUN_1403534c0(param_1 + 0xbb6e0,*(longlong *)(param_1 + 0x5c8) + 0x168,0,0x453b8000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0xb7ac8,*(longlong *)(param_1 + 0x5c8) + 0x15c,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xbcae8,*(longlong *)(param_1 + 0x5c8) + 0x170,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xbdef0,*(longlong *)(param_1 + 0x5c8) + 0x174,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xbf2f8,*(longlong *)(param_1 + 0x5c8) + 0x178,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xeb828,*(longlong *)(param_1 + 0x5c8) + 400,0,0x3f800000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3d4ccccd;
  FUN_1403534c0(param_1 + 0xecc30,*(longlong *)(param_1 + 0x5c8) + 0x188,0,0x40400000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xee038,*(longlong *)(param_1 + 0x5c8) + 0x18c,0,0x41a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3dcccccd;
  FUN_1403534c0(param_1 + 0xef440,*(longlong *)(param_1 + 0x5c8) + 0x17c,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0xf0848,*(longlong *)(param_1 + 0x5c8) + 0x180,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3e4ccccd;
  FUN_1403534c0(param_1 + 0xf1c50,*(longlong *)(param_1 + 0x5c8) + 0x184,0xc1a00000,0x41a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3e4ccccd;
  FUN_1403534c0(param_1 + 0xf3058,*(longlong *)(param_1 + 0x5c8) + 0x194,0,0x41a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0xf4460,*(longlong *)(param_1 + 0x5c8) + 0x198,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xf5868,*(longlong *)(param_1 + 0x5c8) + 0x19c,0,0x3f800000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xf6c70,*(longlong *)(param_1 + 0x5c8) + 0x1a0,0,0x41200000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3e4ccccd;
  FUN_1403534c0(param_1 + 0xf8078,*(longlong *)(param_1 + 0x5c8) + 0x1a4,0,0x41a00000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3ca3d70a;
  FUN_1403534c0(param_1 + 0xf9480,*(longlong *)(param_1 + 0x5c8) + 0x1a8,0,0x40000000);
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3c23d70a;
  FUN_1403534c0(param_1 + 0xfa888,*(longlong *)(param_1 + 0x5c8) + 0x1ac,0,0x3f800000);
  local_108 = 1;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xfbc90,*(longlong *)(param_1 + 0x5c8) + 0x1b0,0,0x41200000);
  FUN_1403d84d0(param_1);
  FUN_1402549e0(local_f0,*(longlong *)(param_1 + 0x5c8) + 0x17d0);
  *(undefined4 *)(param_1 + 0xc1a9c) = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0xc1a98)) {
    do {
      cVar5 = FUN_14001ef50(local_f0,*(longlong *)(param_1 + 0xc1a90) + (longlong)iVar8 * 0x28);
      if (cVar5 != '\0') {
        *(int *)(param_1 + 0xc1a9c) = iVar8;
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0xc1a98));
  }
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  bVar9 = 0.0 < *(float *)(lVar3 + 0x1810);
  if (bVar9) {
    *(undefined8 *)(param_1 + 0xc3490) = 0x4024000000000000;
    dVar10 = (double)FUN_14014e5e0(0x4024000000000000);
    dVar10 = 1.0 / dVar10;
    *(double *)(param_1 + 0xc3498) = dVar10;
    *(byte *)(param_1 + 0xc34c9) = *(byte *)(param_1 + 0xc34c9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xc20c8,lVar3 + 0x1810,0x3f800000,0x461c4000);
    *(undefined8 *)(param_1 + 0xc4898) = 0x4024000000000000;
    *(double *)(param_1 + 0xc48a0) = dVar10;
    *(byte *)(param_1 + 0xc48d1) = *(byte *)(param_1 + 0xc48d1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xc34d0,*(longlong *)(param_1 + 0x5c8) + 0x1828,0x3089705f,0x49742400);
    *(undefined8 *)(param_1 + 0xc5ca0) = 0x4024000000000000;
    *(double *)(param_1 + 0xc5ca8) = dVar10;
    *(byte *)(param_1 + 0xc5cd9) = *(byte *)(param_1 + 0xc5cd9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xc48d8,*(longlong *)(param_1 + 0x5c8) + 0x1824,0x2b8cbccc,0x461c4000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0xc5ce0,*(longlong *)(param_1 + 0x5c8) + 0x183c,0xc2c80000,0x447a0000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3e4ccccd;
    FUN_1403534c0(param_1 + 0xcbb48,*(longlong *)(param_1 + 0x5c8) + 0x17f8,0,0x41a00000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xccf50,*(longlong *)(param_1 + 0x5c8) + 0x17fc,0,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3dcccccd;
    FUN_1403534c0(param_1 + 0xce358,*(longlong *)(param_1 + 0x5c8) + 0x1800,0,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xcf760,*(longlong *)(param_1 + 0x5c8) + 0x1804,0xbf000000,0x3f000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xd0b68,*(longlong *)(param_1 + 0x5c8) + 0x1808,0,0x40000000);
  }
  else {
    FUN_140353450(param_1 + 0xc20c8);
    FUN_140353450(param_1 + 0xc34d0);
    FUN_140353450(param_1 + 0xc48d8);
    FUN_140353450(param_1 + 0xc5ce0);
    FUN_140353450(param_1 + 0xcbb48);
    FUN_140353450(param_1 + 0xccf50);
    FUN_140353450(param_1 + 0xce358);
    FUN_140353450(param_1 + 0xcf760);
    FUN_140353450(param_1 + 0xd0b68);
  }
  bVar7 = bVar9 << 2;
  *(byte *)(param_1 + 0xc3718) = *(byte *)(param_1 + 0xc3718) & 0xfb;
  *(byte *)(param_1 + 0xc3718) = *(byte *)(param_1 + 0xc3718) | bVar7;
  *(byte *)(param_1 + 0xc2310) = *(byte *)(param_1 + 0xc2310) & 0xfb;
  *(byte *)(param_1 + 0xc2310) = *(byte *)(param_1 + 0xc2310) | bVar7;
  *(byte *)(param_1 + 0xc1a88) = *(byte *)(param_1 + 0xc1a88) & 0xfb;
  *(byte *)(param_1 + 0xc1a88) = *(byte *)(param_1 + 0xc1a88) | bVar7;
  *(byte *)(param_1 + 0xcbd90) = *(byte *)(param_1 + 0xcbd90) & 0xfb;
  *(byte *)(param_1 + 0xcbd90) = *(byte *)(param_1 + 0xcbd90) | bVar7;
  *(byte *)(param_1 + 0xc5f28) = *(byte *)(param_1 + 0xc5f28) & 0xfb;
  *(byte *)(param_1 + 0xc5f28) = *(byte *)(param_1 + 0xc5f28) | bVar7;
  *(byte *)(param_1 + 0xc4b20) = *(byte *)(param_1 + 0xc4b20) & 0xfb;
  *(byte *)(param_1 + 0xc4b20) = *(byte *)(param_1 + 0xc4b20) | bVar7;
  *(byte *)(param_1 + 0xcf9a8) = *(byte *)(param_1 + 0xcf9a8) & 0xfb;
  *(byte *)(param_1 + 0xcf9a8) = *(byte *)(param_1 + 0xcf9a8) | bVar7;
  *(byte *)(param_1 + 0xce5a0) = *(byte *)(param_1 + 0xce5a0) & 0xfb;
  *(byte *)(param_1 + 0xce5a0) = *(byte *)(param_1 + 0xce5a0) | bVar7;
  *(byte *)(param_1 + 0xcd198) = *(byte *)(param_1 + 0xcd198) & 0xfb;
  *(byte *)(param_1 + 0xcd198) = *(byte *)(param_1 + 0xcd198) | bVar7;
  *(byte *)(param_1 + 0xd0db0) = *(byte *)(param_1 + 0xd0db0) & 0xfb;
  *(byte *)(param_1 + 0xd0db0) = *(byte *)(param_1 + 0xd0db0) | bVar7;
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  *(int *)(param_1 + 0xcb51c) = *(int *)(lVar3 + 0x1858) + 1;
  *(undefined8 *)(param_1 + 0xc84b0) = 0x4024000000000000;
  dVar10 = (double)FUN_14014e5e0(0x4024000000000000);
  dVar10 = 1.0 / dVar10;
  *(double *)(param_1 + 0xc84b8) = dVar10;
  *(byte *)(param_1 + 0xc84e9) = *(byte *)(param_1 + 0xc84e9) | 0x20;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xc70e8,lVar3 + 0x184c,0x38d1b717,0x451c4000);
  *(undefined8 *)(param_1 + 0xc98b8) = 0x4024000000000000;
  *(double *)(param_1 + 0xc98c0) = dVar10;
  *(byte *)(param_1 + 0xc98f1) = *(byte *)(param_1 + 0xc98f1) | 0x20;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xc84f0,*(longlong *)(param_1 + 0x5c8) + 0x1854,0x41a00000,0x45dac000);
  *(undefined8 *)(param_1 + 0xcacc0) = 0x4024000000000000;
  *(double *)(param_1 + 0xcacc8) = dVar10;
  *(byte *)(param_1 + 0xcacf9) = *(byte *)(param_1 + 0xcacf9) | 0x20;
  local_108 = 0;
  local_110 = 0x3f800000;
  local_118 = 0x3f800000;
  FUN_1403534c0(param_1 + 0xc98f8,*(longlong *)(param_1 + 0x5c8) + 0x1850,0x41a00000,0x45dac000);
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  iVar2 = *(int *)(lVar3 + 0x1c8c);
  *(int *)(param_1 + 0x620) = iVar2;
  iVar8 = *(int *)(lVar3 + 0x1cc4);
  *(int *)(param_1 + 0x624) = iVar8;
  iVar8 = iVar8 + iVar2;
  if (iVar8 < 1) {
    FUN_140353450();
    FUN_140353450(param_1 + 0xfea60);
    FUN_140353450(param_1 + 0xffe68);
    FUN_140353450(param_1 + 0x101270);
    FUN_140353450(param_1 + 0x102678);
    FUN_140353450(param_1 + 0x103a80);
    FUN_140353450(param_1 + 0x104e88);
    FUN_140353450(param_1 + 0x106290);
    FUN_140353450(param_1 + 0x107698);
    FUN_140353450(param_1 + 0x108aa0);
    FUN_140353450(param_1 + 0x109ea8);
    FUN_140353450(param_1 + 0x10b2b0);
    FUN_140353450(param_1 + 0x10c6b8);
    FUN_140353450(param_1 + 0x10dac0);
    FUN_140353450(param_1 + 0x10eec8);
    FUN_140353450(param_1 + 0x1102d0);
    FUN_140353450(param_1 + 0x1116d8);
    FUN_140353450(param_1 + 0x112ae0);
    FUN_140353450(param_1 + 0x113ee8);
  }
  else {
    *(undefined8 *)(param_1 + 0xfea20) = 0x4024000000000000;
    *(double *)(param_1 + 0xfea28) = dVar10;
    *(byte *)(param_1 + 0xfea59) = *(byte *)(param_1 + 0xfea59) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0xfd658,lVar3 + 0x1c44,0x3f800000,0x461c4000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0xfea60,*(longlong *)(param_1 + 0x5c8) + 0x1c08,0xc2b60000,0x42b60000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0xffe68,*(longlong *)(param_1 + 0x5c8) + 0x1c04,0xc3340000,0x43340000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x101270,*(longlong *)(param_1 + 0x5c8) + 0x1c0c,0,0x42b40000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x102678,*(longlong *)(param_1 + 0x5c8) + 0x1c10,0,0x42b40000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x103a80,*(longlong *)(param_1 + 0x5c8) + 0x1c14,0,0x41200000);
    *(undefined8 *)(param_1 + 0x106250) = 0x4024000000000000;
    *(double *)(param_1 + 0x106258) = dVar10;
    *(byte *)(param_1 + 0x106289) = *(byte *)(param_1 + 0x106289) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x104e88,*(longlong *)(param_1 + 0x5c8) + 0x1c18,0x3f800000,0x447a0000);
    *(undefined8 *)(param_1 + 0x107658) = 0x4024000000000000;
    *(double *)(param_1 + 0x107660) = dVar10;
    *(byte *)(param_1 + 0x107691) = *(byte *)(param_1 + 0x107691) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x106290,*(longlong *)(param_1 + 0x5c8) + 0x1c1c,0x3c23d70a,0x42c80000);
    local_108 = 1;
    local_110 = 1;
    local_118 = 1;
    FUN_14034adc0(param_1 + 0x107698,*(longlong *)(param_1 + 0x5c8) + 0x1c3c,1,10);
    local_108 = 1;
    local_110 = 1;
    local_118 = 1000;
    FUN_14034adc0(param_1 + 0x108aa0,param_1 + 0x620,0,100000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x109ea8,*(longlong *)(param_1 + 0x5c8) + 0x1c24,0xc2b60000,0x42b60000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x10b2b0,*(longlong *)(param_1 + 0x5c8) + 0x1c20,0xc3340000,0x43340000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x10c6b8,*(longlong *)(param_1 + 0x5c8) + 0x1c28,0,0x42b40000);
    local_108 = 0;
    local_110 = 0x42652ee1;
    local_118 = 0x3f800000;
    FUN_1403534c0(param_1 + 0x10dac0,*(longlong *)(param_1 + 0x5c8) + 0x1c2c,0,0x42b40000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x10eec8,*(longlong *)(param_1 + 0x5c8) + 0x1c30,0,0x41200000);
    *(undefined8 *)(param_1 + 0x111698) = 0x4024000000000000;
    *(double *)(param_1 + 0x1116a0) = dVar10;
    *(byte *)(param_1 + 0x1116d1) = *(byte *)(param_1 + 0x1116d1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1102d0,*(longlong *)(param_1 + 0x5c8) + 0x1c34,0x3f800000,0x447a0000);
    *(undefined8 *)(param_1 + 0x112aa0) = 0x4024000000000000;
    *(double *)(param_1 + 0x112aa8) = dVar10;
    *(byte *)(param_1 + 0x112ad9) = *(byte *)(param_1 + 0x112ad9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1116d8,*(longlong *)(param_1 + 0x5c8) + 0x1c38,0x3c23d70a,0x42c80000);
    local_108 = 1;
    local_110 = 1;
    local_118 = 1;
    FUN_14034adc0(param_1 + 0x112ae0,*(longlong *)(param_1 + 0x5c8) + 0x1c40,1,10);
    local_108 = 1;
    local_110 = 1;
    local_118 = 1000;
    FUN_14034adc0(param_1 + 0x113ee8,param_1 + 0x624,0,100000);
  }
  bVar7 = 0;
  if (0 < iVar8) {
    bVar7 = 4;
  }
  *(byte *)(param_1 + 0xfd8a0) = *(byte *)(param_1 + 0xfd8a0) & 0xfb;
  *(byte *)(param_1 + 0xfd8a0) = *(byte *)(param_1 + 0xfd8a0) | bVar7;
  *(byte *)(param_1 + 0x1028c0) = *(byte *)(param_1 + 0x1028c0) & 0xfb;
  *(byte *)(param_1 + 0x1028c0) = *(byte *)(param_1 + 0x1028c0) | bVar7;
  *(byte *)(param_1 + 0x1014b8) = *(byte *)(param_1 + 0x1014b8) & 0xfb;
  *(byte *)(param_1 + 0x1014b8) = *(byte *)(param_1 + 0x1014b8) | bVar7;
  *(byte *)(param_1 + 0x1000b0) = *(byte *)(param_1 + 0x1000b0) & 0xfb;
  *(byte *)(param_1 + 0x1000b0) = *(byte *)(param_1 + 0x1000b0) | bVar7;
  *(byte *)(param_1 + 0xfeca8) = *(byte *)(param_1 + 0xfeca8) & 0xfb;
  *(byte *)(param_1 + 0xfeca8) = *(byte *)(param_1 + 0xfeca8) | bVar7;
  *(byte *)(param_1 + 0x108ce8) = *(byte *)(param_1 + 0x108ce8) & 0xfb;
  *(byte *)(param_1 + 0x108ce8) = *(byte *)(param_1 + 0x108ce8) | bVar7;
  *(byte *)(param_1 + 0x1078e0) = *(byte *)(param_1 + 0x1078e0) & 0xfb;
  *(byte *)(param_1 + 0x1078e0) = *(byte *)(param_1 + 0x1078e0) | bVar7;
  *(byte *)(param_1 + 0x1064d8) = *(byte *)(param_1 + 0x1064d8) & 0xfb;
  *(byte *)(param_1 + 0x1064d8) = *(byte *)(param_1 + 0x1064d8) | bVar7;
  *(byte *)(param_1 + 0x1050d0) = *(byte *)(param_1 + 0x1050d0) & 0xfb;
  *(byte *)(param_1 + 0x1050d0) = *(byte *)(param_1 + 0x1050d0) | bVar7;
  *(byte *)(param_1 + 0x103cc8) = *(byte *)(param_1 + 0x103cc8) & 0xfb;
  *(byte *)(param_1 + 0x103cc8) = *(byte *)(param_1 + 0x103cc8) | bVar7;
  *(byte *)(param_1 + 0x10dd08) = *(byte *)(param_1 + 0x10dd08) & 0xfb;
  *(byte *)(param_1 + 0x10dd08) = *(byte *)(param_1 + 0x10dd08) | bVar7;
  *(byte *)(param_1 + 0x10c900) = *(byte *)(param_1 + 0x10c900) & 0xfb;
  *(byte *)(param_1 + 0x10c900) = *(byte *)(param_1 + 0x10c900) | bVar7;
  *(byte *)(param_1 + 0x10b4f8) = *(byte *)(param_1 + 0x10b4f8) & 0xfb;
  *(byte *)(param_1 + 0x10b4f8) = *(byte *)(param_1 + 0x10b4f8) | bVar7;
  *(byte *)(param_1 + 0x10a0f0) = *(byte *)(param_1 + 0x10a0f0) & 0xfb;
  *(byte *)(param_1 + 0x10a0f0) = *(byte *)(param_1 + 0x10a0f0) | bVar7;
  *(byte *)(param_1 + 0x114130) = *(byte *)(param_1 + 0x114130) & 0xfb;
  *(byte *)(param_1 + 0x114130) = *(byte *)(param_1 + 0x114130) | bVar7;
  *(byte *)(param_1 + 0x112d28) = *(byte *)(param_1 + 0x112d28) & 0xfb;
  *(byte *)(param_1 + 0x112d28) = *(byte *)(param_1 + 0x112d28) | bVar7;
  *(byte *)(param_1 + 0x111920) = *(byte *)(param_1 + 0x111920) & 0xfb;
  *(byte *)(param_1 + 0x111920) = *(byte *)(param_1 + 0x111920) | bVar7;
  *(byte *)(param_1 + 0x110518) = *(byte *)(param_1 + 0x110518) & 0xfb;
  *(byte *)(param_1 + 0x110518) = *(byte *)(param_1 + 0x110518) | bVar7;
  *(byte *)(param_1 + 0x10f110) = *(byte *)(param_1 + 0x10f110) & 0xfb;
  *(byte *)(param_1 + 0x10f110) = *(byte *)(param_1 + 0x10f110) | bVar7;
  *(byte *)(param_1 + 0x116370) = *(byte *)(param_1 + 0x116370) & 0xfb;
  *(byte *)(param_1 + 0x116370) = *(byte *)(param_1 + 0x116370) | bVar7;
  *(byte *)(param_1 + 0x1160b8) = *(byte *)(param_1 + 0x1160b8) & 0xfb;
  *(byte *)(param_1 + 0x1160b8) = *(byte *)(param_1 + 0x1160b8) | bVar7;
  *(byte *)(param_1 + 0x115af8) = *(byte *)(param_1 + 0x115af8) & 0xfb;
  *(byte *)(param_1 + 0x115af8) = *(byte *)(param_1 + 0x115af8) | bVar7;
  *(byte *)(param_1 + 0x115538) = *(byte *)(param_1 + 0x115538) & 0xfb;
  *(byte *)(param_1 + 0x115538) = *(byte *)(param_1 + 0x115538) | bVar7;
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1be8);
  *(int *)(param_1 + 0x628) = iVar8;
  if (iVar8 < 1) {
    FUN_140353450();
    FUN_140353450(param_1 + 0x117da8);
    FUN_140353450(param_1 + 0x1191b0);
    FUN_140353450(param_1 + 0x11a5b8);
    FUN_140353450(param_1 + 0x11b9c0);
  }
  else {
    *(undefined8 *)(param_1 + 0x117d68) = 0x4024000000000000;
    *(double *)(param_1 + 0x117d70) = dVar10;
    *(byte *)(param_1 + 0x117da1) = *(byte *)(param_1 + 0x117da1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1169a0,*(longlong *)(param_1 + 0x5c8) + 0x1b9c,0x3f800000,0x5368d4a5);
    local_108 = 1;
    local_110 = 1;
    local_118 = 100;
    FUN_14034adc0(param_1 + 0x117da8,param_1 + 0x628,0,10000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1191b0,*(longlong *)(param_1 + 0x5c8) + 0x1ba8,0,0x3f800000);
    *(undefined8 *)(param_1 + 0x11b980) = 0x4024000000000000;
    *(double *)(param_1 + 0x11b988) = dVar10;
    *(byte *)(param_1 + 0x11b9b9) = *(byte *)(param_1 + 0x11b9b9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x11a5b8,*(longlong *)(param_1 + 0x5c8) + 0x1bac,0x3a83126f,0x41200000);
    *(undefined8 *)(param_1 + 0x11cd88) = 0x4024000000000000;
    *(double *)(param_1 + 0x11cd90) = dVar10;
    *(byte *)(param_1 + 0x11cdc1) = *(byte *)(param_1 + 0x11cdc1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x11b9c0,*(longlong *)(param_1 + 0x5c8) + 0x1bb0,0x3a83126f,0x41200000);
  }
  bVar7 = 0;
  if (0 < iVar8) {
    bVar7 = 4;
  }
  *(byte *)(param_1 + 0x11bc08) = *(byte *)(param_1 + 0x11bc08) & 0xfb;
  *(byte *)(param_1 + 0x11bc08) = *(byte *)(param_1 + 0x11bc08) | bVar7;
  *(byte *)(param_1 + 0x11a800) = *(byte *)(param_1 + 0x11a800) & 0xfb;
  *(byte *)(param_1 + 0x11a800) = *(byte *)(param_1 + 0x11a800) | bVar7;
  *(byte *)(param_1 + 0x1193f8) = *(byte *)(param_1 + 0x1193f8) & 0xfb;
  *(byte *)(param_1 + 0x1193f8) = *(byte *)(param_1 + 0x1193f8) | bVar7;
  *(byte *)(param_1 + 0x117ff0) = *(byte *)(param_1 + 0x117ff0) & 0xfb;
  *(byte *)(param_1 + 0x117ff0) = *(byte *)(param_1 + 0x117ff0) | bVar7;
  *(byte *)(param_1 + 0x116be8) = *(byte *)(param_1 + 0x116be8) & 0xfb;
  *(byte *)(param_1 + 0x116be8) = *(byte *)(param_1 + 0x116be8) | bVar7;
  *(byte *)(param_1 + 0x11de48) = *(byte *)(param_1 + 0x11de48) & 0xfb;
  *(byte *)(param_1 + 0x11de48) = *(byte *)(param_1 + 0x11de48) | bVar7;
  *(byte *)(param_1 + 0x11db90) = *(byte *)(param_1 + 0x11db90) & 0xfb;
  *(byte *)(param_1 + 0x11db90) = *(byte *)(param_1 + 0x11db90) | bVar7;
  *(byte *)(param_1 + 0x11d5d0) = *(byte *)(param_1 + 0x11d5d0) & 0xfb;
  *(byte *)(param_1 + 0x11d5d0) = *(byte *)(param_1 + 0x11d5d0) | bVar7;
  *(byte *)(param_1 + 0x11d010) = *(byte *)(param_1 + 0x11d010) & 0xfb;
  *(byte *)(param_1 + 0x11d010) = *(byte *)(param_1 + 0x11d010) | bVar7;
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    *(byte *)(param_1 + 0x137ad1) = *(byte *)(param_1 + 0x137ad1) & 0xdf;
    *(byte *)(param_1 + 0x1352c1) = *(byte *)(param_1 + 0x1352c1) & 0xdf;
    *(undefined8 *)(param_1 + 0x126228) = 0x4024000000000000;
    *(double *)(param_1 + 0x126230) = dVar10;
    *(byte *)(param_1 + 0x126261) = *(byte *)(param_1 + 0x126261) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x124e60,lVar3 + 0x1af0,0x42c80000,0x4e6e6b28);
    *(undefined8 *)(param_1 + 0x127630) = 0x4024000000000000;
    *(double *)(param_1 + 0x127638) = dVar10;
    *(byte *)(param_1 + 0x127669) = *(byte *)(param_1 + 0x127669) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x126268,*(longlong *)(param_1 + 0x5c8) + 0x1af4,0x42c80000,0x4e6e6b28);
    *(undefined8 *)(param_1 + 0x128a38) = 0x4024000000000000;
    *(double *)(param_1 + 0x128a40) = dVar10;
    *(byte *)(param_1 + 0x128a71) = *(byte *)(param_1 + 0x128a71) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x127670,*(longlong *)(param_1 + 0x5c8) + 0x1b04,0x42c80000,0x4e6e6b28);
    *(undefined8 *)(param_1 + 0x129e40) = 0x4024000000000000;
    *(double *)(param_1 + 0x129e48) = dVar10;
    *(byte *)(param_1 + 0x129e79) = *(byte *)(param_1 + 0x129e79) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x128a78,*(longlong *)(param_1 + 0x5c8) + 0x1b08,0x42c80000,0x4e6e6b28);
    *(undefined8 *)(param_1 + 0x12b248) = 0x4024000000000000;
    *(double *)(param_1 + 0x12b250) = dVar10;
    *(byte *)(param_1 + 0x12b281) = *(byte *)(param_1 + 0x12b281) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x129e80,*(longlong *)(param_1 + 0x5c8) + 0x1b10,0x3a83126f,0x47c35000);
    *(undefined8 *)(param_1 + 0x12ee60) = 0x4024000000000000;
    *(double *)(param_1 + 0x12ee68) = dVar10;
    *(byte *)(param_1 + 0x12ee99) = *(byte *)(param_1 + 0x12ee99) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x12da98,*(longlong *)(param_1 + 0x5c8) + 0x1b38,0x358637bd,0x42c80000);
    *(undefined8 *)(param_1 + 0x130268) = 0x4024000000000000;
    *(double *)(param_1 + 0x130270) = dVar10;
    *(byte *)(param_1 + 0x1302a1) = *(byte *)(param_1 + 0x1302a1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x12eea0,*(longlong *)(param_1 + 0x5c8) + 0x1b3c,0x3f800000,0x461c4000);
    *(undefined8 *)(param_1 + 0x131670) = 0x4024000000000000;
    *(double *)(param_1 + 0x131678) = dVar10;
    *(byte *)(param_1 + 0x1316a9) = *(byte *)(param_1 + 0x1316a9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1302a8,*(longlong *)(param_1 + 0x5c8) + 0x1b40,0x3f800000,0x49742400);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1366d0,*(longlong *)(param_1 + 0x5c8) + 0x1b00,0,0x41200000);
    *(undefined8 *)(param_1 + 0x135288) = 0x4024000000000000;
    *(double *)(param_1 + 0x135290) = dVar10;
    *(byte *)(param_1 + 0x1352c1) = *(byte *)(param_1 + 0x1352c1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x133ec0,*(longlong *)(param_1 + 0x5c8) + 0x1af8,0x358637bd,0x41200000);
    *(undefined8 *)(param_1 + 0x136690) = 0x4024000000000000;
    *(double *)(param_1 + 0x136698) = dVar10;
    *(byte *)(param_1 + 0x1366c9) = *(byte *)(param_1 + 0x1366c9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1352c8,*(longlong *)(param_1 + 0x5c8) + 0x1afc,0x358637bd,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1316b0,*(longlong *)(param_1 + 0x5c8) + 0x1b5c,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x132ab8,*(longlong *)(param_1 + 0x5c8) + 7000,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x137ad8,*(longlong *)(param_1 + 0x5c8) + 0x1b1c,0,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x138ee0,*(longlong *)(param_1 + 0x5c8) + 0x1b20,0,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x13a2e8,*(longlong *)(param_1 + 0x5c8) + 0x1b24,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x13b6f0,*(longlong *)(param_1 + 0x5c8) + 0x1b28,0,0x41a00000);
    *(undefined8 *)(param_1 + 0x13dec0) = 0x4024000000000000;
    *(double *)(param_1 + 0x13dec8) = dVar10;
    *(byte *)(param_1 + 0x13def9) = *(byte *)(param_1 + 0x13def9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x13caf8,*(longlong *)(param_1 + 0x5c8) + 0x1b2c,0x3a83126f,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x13df00,*(longlong *)(param_1 + 0x5c8) + 0x1b30,0,0x41a00000);
    *(undefined8 *)(param_1 + 0x1406d0) = 0x4024000000000000;
    *(double *)(param_1 + 0x1406d8) = dVar10;
    *(byte *)(param_1 + 0x140709) = *(byte *)(param_1 + 0x140709) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x13f308,*(longlong *)(param_1 + 0x5c8) + 0x1b34,0x3a83126f,0x3f800000);
    *(undefined8 *)(param_1 + 0x141ad8) = 0x4024000000000000;
    *(double *)(param_1 + 0x141ae0) = dVar10;
    *(byte *)(param_1 + 0x141b11) = *(byte *)(param_1 + 0x141b11) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x140710,*(longlong *)(param_1 + 0x5c8) + 0x1b44,0x3f800000,0x461c4000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x141b18,*(longlong *)(param_1 + 0x5c8) + 0x1b48,0,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x142f20,*(longlong *)(param_1 + 0x5c8) + 0x1b4c,0xc1200000,0x41200000);
    *(undefined8 *)(param_1 + 0x146af8) = 0x4024000000000000;
    *(double *)(param_1 + 0x146b00) = dVar10;
    *(byte *)(param_1 + 0x146b31) = *(byte *)(param_1 + 0x146b31) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x145730,*(longlong *)(param_1 + 0x5c8) + 0x1b50,0x3dcccccd,0x41200000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x144328,*(longlong *)(param_1 + 0x5c8) + 0x1b54,0,0x3f800000);
    FUN_140353450(param_1 + 0x12b288);
    FUN_140353450(param_1 + 0x12c690);
    FUN_140353450(param_1 + 0x14bb58);
    FUN_140353450(param_1 + 0x146b38);
    FUN_140353450(param_1 + 0x147f40);
    FUN_140353450(param_1 + 0x14a750);
    FUN_140353450(param_1 + 0x14cf60);
    FUN_140353450(param_1 + 0x14e368);
    FUN_140353450(param_1 + 0x14f770);
    FUN_140353450(param_1 + 0x150e28);
    FUN_140353450(param_1 + 0x152230);
    FUN_140353450(param_1 + 0x153638);
    FUN_140353450(param_1 + 0x154a40);
    FUN_140353450(param_1 + 0x155e48);
    FUN_140353450(param_1 + 0x157250);
    FUN_140353450(param_1 + 0x158658);
    FUN_140353450(param_1 + 0x15ae68);
    FUN_140353450(param_1 + 0x15c270);
    FUN_140353450(param_1 + 0x15d678);
    FUN_140353450(param_1 + 0x15ea80);
    FUN_140353450(param_1 + 0x15fe88);
    FUN_140353450(param_1 + 0x159a60);
    FUN_140353450(param_1 + 0x161290);
    FUN_140353450(param_1 + 0x162698);
    FUN_140353450(param_1 + 0x164ea8);
    FUN_140353450(param_1 + 0x163aa0);
    FUN_140353450(param_1 + 0x1662b0);
    FUN_140353450(param_1 + 0x1676b8);
    FUN_140353450(param_1 + 0x168ac0);
  }
  else if (*(int *)(lVar3 + 0x18a4) == 2) {
    *(undefined8 *)(param_1 + 0x126228) = 0x4024000000000000;
    *(double *)(param_1 + 0x126230) = dVar10;
    *(byte *)(param_1 + 0x126261) = *(byte *)(param_1 + 0x126261) | 0x20;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x124e60,lVar3 + 0x1af0,0x322bcc77,0x47c35000);
    *(undefined8 *)(param_1 + 0x127630) = 0x4024000000000000;
    *(double *)(param_1 + 0x127638) = dVar10;
    *(byte *)(param_1 + 0x127669) = *(byte *)(param_1 + 0x127669) | 0x20;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x126268,*(longlong *)(param_1 + 0x5c8) + 0x1af4,0x322bcc77,0x47c35000);
    FUN_140353450(param_1 + 0x127670);
    FUN_140353450(param_1 + 0x128a78);
    FUN_140353450(param_1 + 0x129e80);
    FUN_140353450(param_1 + 0x12da98);
    FUN_140353450(param_1 + 0x12eea0);
    FUN_140353450(param_1 + 0x1302a8);
    *(undefined8 *)(param_1 + 0x137a98) = 0x4024000000000000;
    *(double *)(param_1 + 0x137aa0) = dVar10;
    *(byte *)(param_1 + 0x137ad1) = *(byte *)(param_1 + 0x137ad1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1366d0,*(longlong *)(param_1 + 0x5c8) + 0x1b00,0x358637bd,0x49742400);
    *(undefined8 *)(param_1 + 0x135288) = 0x4024000000000000;
    *(double *)(param_1 + 0x135290) = dVar10;
    *(byte *)(param_1 + 0x1352c1) = *(byte *)(param_1 + 0x1352c1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x133ec0,*(longlong *)(param_1 + 0x5c8) + 0x1af8,0x24e69595,0x461c4000);
    FUN_140353450(param_1 + 0x1352c8);
    FUN_140353450(param_1 + 0x1316b0);
    FUN_140353450(param_1 + 0x132ab8);
    FUN_140353450(param_1 + 0x137ad8);
    FUN_140353450(param_1 + 0x138ee0);
    FUN_140353450(param_1 + 0x13a2e8);
    FUN_140353450(param_1 + 0x13b6f0);
    FUN_140353450(param_1 + 0x13caf8);
    FUN_140353450(param_1 + 0x13df00);
    FUN_140353450(param_1 + 0x13f308);
    FUN_140353450(param_1 + 0x140710);
    FUN_140353450(param_1 + 0x141b18);
    FUN_140353450(param_1 + 0x142f20);
    FUN_140353450(param_1 + 0x145730);
    FUN_140353450(param_1 + 0x144328);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x12b288,*(longlong *)(param_1 + 0x5c8) + 0x1b0c,0x3a83126f,0x5368d4a5);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x12c690,*(longlong *)(param_1 + 0x5c8) + 0x1b10,0x3a83126f,0x5368d4a5);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x14bb58,*(longlong *)(param_1 + 0x5c8) + 0x1b14,0x3dcccccd,0x41200000);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x146b38,*(longlong *)(param_1 + 0x5c8) + 0x1b4c,0x116c2,0x47c35000);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x147f40,*(longlong *)(param_1 + 0x5c8) + 0x1b40,0x26901d7d,0x65a96816);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x149348,*(longlong *)(param_1 + 0x5c8) + 0x1b44,0x26901d7d,0x65a96816);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x14a750,*(longlong *)(param_1 + 0x5c8) + 0x1b48,0x42c80000,0x501502f9);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x14cf60,*(longlong *)(param_1 + 0x5c8) + 0x1b20,0x3f800000,0x47c35000);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x14e368,*(longlong *)(param_1 + 0x5c8) + 0x1b18,0x3c23d70a,0x42c80000);
    local_100 = 0x41200000;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403539e0(param_1 + 0x14f770,*(longlong *)(param_1 + 0x5c8) + 0x1b1c,0x3c23d70a,0x42c80000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x150e28,*(longlong *)(param_1 + 0x5c8) + 0x1b24,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x152230,*(longlong *)(param_1 + 0x5c8) + 0x1b28,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x153638,*(longlong *)(param_1 + 0x5c8) + 0x1b2c,0,0x40000000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x154a40,*(longlong *)(param_1 + 0x5c8) + 0x1b30,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x155e48,*(longlong *)(param_1 + 0x5c8) + 0x1b34,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x157250,*(longlong *)(param_1 + 0x5c8) + 0x1b38,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x158658,*(longlong *)(param_1 + 0x5c8) + 0x1b3c,0,0x3f800000);
    *(undefined8 *)(param_1 + 0x15d638) = 0x4024000000000000;
    *(double *)(param_1 + 0x15d640) = dVar10;
    *(byte *)(param_1 + 0x15d671) = *(byte *)(param_1 + 0x15d671) | 0x20;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x15c270,*(longlong *)(param_1 + 0x5c8) + 7000,0x322bcc77,0x47c35000);
    *(undefined8 *)(param_1 + 0x15ea40) = 0x4024000000000000;
    *(double *)(param_1 + 0x15ea48) = dVar10;
    *(byte *)(param_1 + 0x15ea79) = *(byte *)(param_1 + 0x15ea79) | 0x20;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x15d678,*(longlong *)(param_1 + 0x5c8) + 0x1b5c,0x322bcc77,0x47c35000);
    *(undefined8 *)(param_1 + 0x15c230) = 0x4024000000000000;
    *(double *)(param_1 + 0x15c238) = dVar10;
    *(byte *)(param_1 + 0x15c269) = *(byte *)(param_1 + 0x15c269) | 0x20;
    local_108 = 0;
    local_110 = 0x31e5ae40;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x15ae68,*(longlong *)(param_1 + 0x5c8) + 0x1b54,0x322bcc77,0x47c35000);
    *(undefined8 *)(param_1 + 0x15fe48) = 0x4024000000000000;
    *(double *)(param_1 + 0x15fe50) = dVar10;
    *(byte *)(param_1 + 0x15fe81) = *(byte *)(param_1 + 0x15fe81) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x15ea80,*(longlong *)(param_1 + 0x5c8) + 0x1b60,0x42c80000,0x501502f9);
    *(undefined8 *)(param_1 + 0x161250) = 0x4024000000000000;
    *(double *)(param_1 + 0x161258) = dVar10;
    *(byte *)(param_1 + 0x161289) = *(byte *)(param_1 + 0x161289) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x15fe88,*(longlong *)(param_1 + 0x5c8) + 0x1b64,0x42c80000,0x501502f9);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x159a60,*(longlong *)(param_1 + 0x5c8) + 0x1b50,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x161290,*(longlong *)(param_1 + 0x5c8) + 0x1b6c,0,0x3f800000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x162698,*(longlong *)(param_1 + 0x5c8) + 0x1b68,0,0x3f800000);
    *(undefined8 *)(param_1 + 0x166270) = 0x4024000000000000;
    *(double *)(param_1 + 0x166278) = dVar10;
    *(byte *)(param_1 + 0x1662a9) = *(byte *)(param_1 + 0x1662a9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x164ea8,*(longlong *)(param_1 + 0x5c8) + 0x1b74,0x358637bd,0x49742400);
    *(undefined8 *)(param_1 + 0x164e68) = 0x4024000000000000;
    *(double *)(param_1 + 0x164e70) = dVar10;
    *(byte *)(param_1 + 0x164ea1) = *(byte *)(param_1 + 0x164ea1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x163aa0,*(longlong *)(param_1 + 0x5c8) + 0x1b70,0x24e69595,0x461c4000);
    *(undefined8 *)(param_1 + 0x167678) = 0x4024000000000000;
    *(double *)(param_1 + 0x167680) = dVar10;
    *(byte *)(param_1 + 0x1676b1) = *(byte *)(param_1 + 0x1676b1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1662b0,*(longlong *)(param_1 + 0x5c8) + 0x1b78,0x3c23d70a,0x42c80000);
    *(undefined8 *)(param_1 + 0x168a80) = 0x4024000000000000;
    *(double *)(param_1 + 0x168a88) = dVar10;
    *(byte *)(param_1 + 0x168ab9) = *(byte *)(param_1 + 0x168ab9) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x1676b8,*(longlong *)(param_1 + 0x5c8) + 0x1b7c,0x3c23d70a,0x41200000);
    *(undefined8 *)(param_1 + 0x169e88) = 0x4024000000000000;
    *(double *)(param_1 + 0x169e90) = dVar10;
    *(byte *)(param_1 + 0x169ec1) = *(byte *)(param_1 + 0x169ec1) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x168ac0,*(longlong *)(param_1 + 0x5c8) + 0x1b80,0x3dcccccd,0x41200000);
  }
  else {
    FUN_140353450();
    FUN_140353450(param_1 + 0x126268);
    FUN_140353450(param_1 + 0x127670);
    FUN_140353450(param_1 + 0x128a78);
    FUN_140353450(param_1 + 0x129e80);
    FUN_140353450(param_1 + 0x12b288);
    FUN_140353450(param_1 + 0x12c690);
    FUN_140353450(param_1 + 0x14bb58);
    FUN_140353450(param_1 + 0x12da98);
    FUN_140353450(param_1 + 0x12eea0);
    FUN_140353450(param_1 + 0x1302a8);
    FUN_140353450(param_1 + 0x1366d0);
    FUN_140353450(param_1 + 0x133ec0);
    FUN_140353450(param_1 + 0x1352c8);
    FUN_140353450(param_1 + 0x1316b0);
    FUN_140353450(param_1 + 0x132ab8);
    FUN_140353450(param_1 + 0x137ad8);
    FUN_140353450(param_1 + 0x138ee0);
    FUN_140353450(param_1 + 0x13a2e8);
    FUN_140353450(param_1 + 0x13b6f0);
    FUN_140353450(param_1 + 0x13caf8);
    FUN_140353450(param_1 + 0x13df00);
    FUN_140353450(param_1 + 0x13f308);
    FUN_140353450(param_1 + 0x140710);
    FUN_140353450(param_1 + 0x141b18);
    FUN_140353450(param_1 + 0x142f20);
    FUN_140353450(param_1 + 0x145730);
    FUN_140353450(param_1 + 0x144328);
    FUN_140353450(param_1 + 0x146b38);
    FUN_140353450(param_1 + 0x147f40);
    FUN_140353450(param_1 + 0x149348);
    FUN_140353450(param_1 + 0x14a750);
    FUN_140353450(param_1 + 0x14cf60);
    FUN_140353450(param_1 + 0x14e368);
    FUN_140353450(param_1 + 0x14f770);
    FUN_140353450(param_1 + 0x150e28);
    FUN_140353450(param_1 + 0x152230);
    FUN_140353450(param_1 + 0x153638);
    FUN_140353450(param_1 + 0x154a40);
    FUN_140353450(param_1 + 0x155e48);
    FUN_140353450(param_1 + 0x157250);
    FUN_140353450(param_1 + 0x158658);
    FUN_140353450(param_1 + 0x15ae68);
    FUN_140353450(param_1 + 0x15c270);
    FUN_140353450(param_1 + 0x15d678);
    FUN_140353450(param_1 + 0x15ea80);
    FUN_140353450(param_1 + 0x15fe88);
    FUN_140353450(param_1 + 0x159a60);
    FUN_140353450(param_1 + 0x161290);
    FUN_140353450(param_1 + 0x162698);
    FUN_140353450(param_1 + 0x164ea8);
    FUN_140353450(param_1 + 0x163aa0);
    FUN_140353450(param_1 + 0x1662b0);
    FUN_140353450(param_1 + 0x1676b8);
    FUN_140353450(param_1 + 0x168ac0);
  }
  lVar3 = *(longlong *)(param_1 + 0x5c8);
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x150dc0) = bVar7 | *(byte *)(param_1 + 0x150dc0) & 0xf7;
  bVar7 = -(*(int *)(lVar3 + 0x18a4) != 0) & 4;
  *(byte *)(param_1 + 0x134108) = *(byte *)(param_1 + 0x134108) & 0xfb;
  *(byte *)(param_1 + 0x134108) = *(byte *)(param_1 + 0x134108) | bVar7;
  *(byte *)(param_1 + 0x136918) = *(byte *)(param_1 + 0x136918) & 0xfb;
  *(byte *)(param_1 + 0x136918) = *(byte *)(param_1 + 0x136918) | bVar7;
  *(byte *)(param_1 + 0x1264b0) = *(byte *)(param_1 + 0x1264b0) & 0xfb;
  *(byte *)(param_1 + 0x1264b0) = *(byte *)(param_1 + 0x1264b0) | bVar7;
  *(byte *)(param_1 + 0x1250a8) = *(byte *)(param_1 + 0x1250a8) & 0xfb;
  *(byte *)(param_1 + 0x1250a8) = *(byte *)(param_1 + 0x1250a8) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x128cc0) = *(byte *)(param_1 + 0x128cc0) & 0xf7;
  *(byte *)(param_1 + 0x128cc0) = *(byte *)(param_1 + 0x128cc0) | bVar7;
  *(byte *)(param_1 + 0x1278b8) = *(byte *)(param_1 + 0x1278b8) & 0xf7;
  *(byte *)(param_1 + 0x1278b8) = *(byte *)(param_1 + 0x1278b8) | bVar7;
  *(byte *)(param_1 + 0x139128) = *(byte *)(param_1 + 0x139128) & 0xf7;
  *(byte *)(param_1 + 0x139128) = *(byte *)(param_1 + 0x139128) | bVar7;
  *(byte *)(param_1 + 0x137d20) = *(byte *)(param_1 + 0x137d20) & 0xf7;
  *(byte *)(param_1 + 0x137d20) = *(byte *)(param_1 + 0x137d20) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x12f0e8) = *(byte *)(param_1 + 0x12f0e8) & 0xf7;
  *(byte *)(param_1 + 0x12f0e8) = *(byte *)(param_1 + 0x12f0e8) | bVar7;
  *(byte *)(param_1 + 0x12dce0) = *(byte *)(param_1 + 0x12dce0) & 0xf7;
  *(byte *)(param_1 + 0x12dce0) = *(byte *)(param_1 + 0x12dce0) | bVar7;
  *(byte *)(param_1 + 0x135510) = *(byte *)(param_1 + 0x135510) & 0xf7;
  *(byte *)(param_1 + 0x135510) = *(byte *)(param_1 + 0x135510) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x132d00) = *(byte *)(param_1 + 0x132d00) & 0xf7;
  *(byte *)(param_1 + 0x132d00) = *(byte *)(param_1 + 0x132d00) | bVar7;
  *(byte *)(param_1 + 0x1318f8) = *(byte *)(param_1 + 0x1318f8) & 0xf7;
  *(byte *)(param_1 + 0x1318f8) = *(byte *)(param_1 + 0x1318f8) | bVar7;
  *(byte *)(param_1 + 0x1304f0) = *(byte *)(param_1 + 0x1304f0) & 0xf7;
  *(byte *)(param_1 + 0x1304f0) = *(byte *)(param_1 + 0x1304f0) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x13f550) = *(byte *)(param_1 + 0x13f550) & 0xf7;
  *(byte *)(param_1 + 0x13f550) = *(byte *)(param_1 + 0x13f550) | bVar7;
  *(byte *)(param_1 + 0x13e148) = *(byte *)(param_1 + 0x13e148) & 0xf7;
  *(byte *)(param_1 + 0x13e148) = *(byte *)(param_1 + 0x13e148) | bVar7;
  *(byte *)(param_1 + 0x13cd40) = *(byte *)(param_1 + 0x13cd40) & 0xf7;
  *(byte *)(param_1 + 0x13cd40) = *(byte *)(param_1 + 0x13cd40) | bVar7;
  *(byte *)(param_1 + 0x13b938) = *(byte *)(param_1 + 0x13b938) & 0xf7;
  *(byte *)(param_1 + 0x13b938) = *(byte *)(param_1 + 0x13b938) | bVar7;
  *(byte *)(param_1 + 0x13a530) = *(byte *)(param_1 + 0x13a530) & 0xf7;
  *(byte *)(param_1 + 0x13a530) = *(byte *)(param_1 + 0x13a530) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x144570) = *(byte *)(param_1 + 0x144570) & 0xf7;
  *(byte *)(param_1 + 0x144570) = *(byte *)(param_1 + 0x144570) | bVar7;
  *(byte *)(param_1 + 0x145978) = *(byte *)(param_1 + 0x145978) & 0xf7;
  *(byte *)(param_1 + 0x145978) = *(byte *)(param_1 + 0x145978) | bVar7;
  *(byte *)(param_1 + 0x143168) = *(byte *)(param_1 + 0x143168) & 0xf7;
  *(byte *)(param_1 + 0x143168) = *(byte *)(param_1 + 0x143168) | bVar7;
  *(byte *)(param_1 + 0x141d60) = *(byte *)(param_1 + 0x141d60) & 0xf7;
  *(byte *)(param_1 + 0x141d60) = *(byte *)(param_1 + 0x141d60) | bVar7;
  *(byte *)(param_1 + 0x140958) = *(byte *)(param_1 + 0x140958) & 0xf7;
  *(byte *)(param_1 + 0x140958) = *(byte *)(param_1 + 0x140958) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x1628e0) = *(byte *)(param_1 + 0x1628e0) & 0xf7;
  *(byte *)(param_1 + 0x1628e0) = *(byte *)(param_1 + 0x1628e0) | bVar7;
  *(byte *)(param_1 + 0x1614d8) = *(byte *)(param_1 + 0x1614d8) & 0xf7;
  *(byte *)(param_1 + 0x1614d8) = *(byte *)(param_1 + 0x1614d8) | bVar7;
  *(byte *)(param_1 + 0x15d8c0) = *(byte *)(param_1 + 0x15d8c0) & 0xf7;
  *(byte *)(param_1 + 0x15d8c0) = *(byte *)(param_1 + 0x15d8c0) | bVar7;
  *(byte *)(param_1 + 0x15c4b8) = *(byte *)(param_1 + 0x15c4b8) & 0xf7;
  *(byte *)(param_1 + 0x15c4b8) = *(byte *)(param_1 + 0x15c4b8) | bVar7;
  *(byte *)(param_1 + 0x15b0b0) = *(byte *)(param_1 + 0x15b0b0) & 0xf7;
  *(byte *)(param_1 + 0x15b0b0) = *(byte *)(param_1 + 0x15b0b0) | bVar7;
  *(byte *)(param_1 + 0x159ca8) = *(byte *)(param_1 + 0x159ca8) & 0xf7;
  *(byte *)(param_1 + 0x159ca8) = *(byte *)(param_1 + 0x159ca8) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x1650f0) = *(byte *)(param_1 + 0x1650f0) & 0xf7;
  *(byte *)(param_1 + 0x1650f0) = *(byte *)(param_1 + 0x1650f0) | bVar7;
  *(byte *)(param_1 + 0x163ce8) = *(byte *)(param_1 + 0x163ce8) & 0xf7;
  *(byte *)(param_1 + 0x163ce8) = *(byte *)(param_1 + 0x163ce8) | bVar7;
  *(byte *)(param_1 + 0x1600d0) = *(byte *)(param_1 + 0x1600d0) & 0xf7;
  *(byte *)(param_1 + 0x1600d0) = *(byte *)(param_1 + 0x1600d0) | bVar7;
  *(byte *)(param_1 + 0x15ecc8) = *(byte *)(param_1 + 0x15ecc8) & 0xf7;
  *(byte *)(param_1 + 0x15ecc8) = *(byte *)(param_1 + 0x15ecc8) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x14a998) = *(byte *)(param_1 + 0x14a998) & 0xf7;
  *(byte *)(param_1 + 0x14a998) = *(byte *)(param_1 + 0x14a998) | bVar7;
  *(byte *)(param_1 + 0x149590) = *(byte *)(param_1 + 0x149590) & 0xf7;
  *(byte *)(param_1 + 0x149590) = *(byte *)(param_1 + 0x149590) | bVar7;
  *(byte *)(param_1 + 0x148188) = *(byte *)(param_1 + 0x148188) & 0xf7;
  *(byte *)(param_1 + 0x148188) = *(byte *)(param_1 + 0x148188) | bVar7;
  *(byte *)(param_1 + 0x146d80) = *(byte *)(param_1 + 0x146d80) & 0xf7;
  *(byte *)(param_1 + 0x146d80) = *(byte *)(param_1 + 0x146d80) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x14f9b8) = *(byte *)(param_1 + 0x14f9b8) & 0xf7;
  *(byte *)(param_1 + 0x14f9b8) = *(byte *)(param_1 + 0x14f9b8) | bVar7;
  *(byte *)(param_1 + 0x14e5b0) = *(byte *)(param_1 + 0x14e5b0) & 0xf7;
  *(byte *)(param_1 + 0x14e5b0) = *(byte *)(param_1 + 0x14e5b0) | bVar7;
  *(byte *)(param_1 + 0x14d1a8) = *(byte *)(param_1 + 0x14d1a8) & 0xf7;
  *(byte *)(param_1 + 0x14d1a8) = *(byte *)(param_1 + 0x14d1a8) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x154c88) = *(byte *)(param_1 + 0x154c88) & 0xf7;
  *(byte *)(param_1 + 0x154c88) = *(byte *)(param_1 + 0x154c88) | bVar7;
  *(byte *)(param_1 + 0x153880) = *(byte *)(param_1 + 0x153880) & 0xf7;
  *(byte *)(param_1 + 0x153880) = *(byte *)(param_1 + 0x153880) | bVar7;
  *(byte *)(param_1 + 0x152478) = *(byte *)(param_1 + 0x152478) & 0xf7;
  *(byte *)(param_1 + 0x152478) = *(byte *)(param_1 + 0x152478) | bVar7;
  *(byte *)(param_1 + 0x151070) = *(byte *)(param_1 + 0x151070) & 0xf7;
  *(byte *)(param_1 + 0x151070) = *(byte *)(param_1 + 0x151070) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x1588a0) = *(byte *)(param_1 + 0x1588a0) & 0xf7;
  *(byte *)(param_1 + 0x1588a0) = *(byte *)(param_1 + 0x1588a0) | bVar7;
  *(byte *)(param_1 + 0x157498) = *(byte *)(param_1 + 0x157498) & 0xf7;
  *(byte *)(param_1 + 0x157498) = *(byte *)(param_1 + 0x157498) | bVar7;
  *(byte *)(param_1 + 0x156090) = *(byte *)(param_1 + 0x156090) & 0xf7;
  *(byte *)(param_1 + 0x156090) = *(byte *)(param_1 + 0x156090) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x168d08) = *(byte *)(param_1 + 0x168d08) & 0xf7;
  *(byte *)(param_1 + 0x168d08) = *(byte *)(param_1 + 0x168d08) | bVar7;
  *(byte *)(param_1 + 0x167900) = *(byte *)(param_1 + 0x167900) & 0xf7;
  *(byte *)(param_1 + 0x167900) = *(byte *)(param_1 + 0x167900) | bVar7;
  *(byte *)(param_1 + 0x1664f8) = *(byte *)(param_1 + 0x1664f8) & 0xf7;
  *(byte *)(param_1 + 0x1664f8) = *(byte *)(param_1 + 0x1664f8) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x12a0c8) = bVar7 | *(byte *)(param_1 + 0x12a0c8) & 0xf7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 2) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x14bda0) = *(byte *)(param_1 + 0x14bda0) & 0xf7;
  *(byte *)(param_1 + 0x14bda0) = *(byte *)(param_1 + 0x14bda0) | bVar7;
  *(byte *)(param_1 + 0x12c8d8) = *(byte *)(param_1 + 0x12c8d8) & 0xf7;
  *(byte *)(param_1 + 0x12c8d8) = *(byte *)(param_1 + 0x12c8d8) | bVar7;
  *(byte *)(param_1 + 0x12b4d0) = *(byte *)(param_1 + 0x12b4d0) & 0xf7;
  *(byte *)(param_1 + 0x12b4d0) = *(byte *)(param_1 + 0x12b4d0) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x16b810) = *(byte *)(param_1 + 0x16b810) & 0xf7;
  *(byte *)(param_1 + 0x16b810) = *(byte *)(param_1 + 0x16b810) | bVar7;
  *(byte *)(param_1 + 0x16a110) = *(byte *)(param_1 + 0x16a110) & 0xf7;
  *(byte *)(param_1 + 0x16a110) = *(byte *)(param_1 + 0x16a110) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x16bac8) = *(byte *)(param_1 + 0x16bac8) & 0xf7;
  *(byte *)(param_1 + 0x16bac8) = *(byte *)(param_1 + 0x16bac8) | bVar7;
  *(byte *)(param_1 + 0x16a6d0) = *(byte *)(param_1 + 0x16a6d0) & 0xf7;
  *(byte *)(param_1 + 0x16a6d0) = *(byte *)(param_1 + 0x16a6d0) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x16bd80) = *(byte *)(param_1 + 0x16bd80) & 0xf7;
  *(byte *)(param_1 + 0x16bd80) = *(byte *)(param_1 + 0x16bd80) | bVar7;
  *(byte *)(param_1 + 0x16ac90) = *(byte *)(param_1 + 0x16ac90) & 0xf7;
  *(byte *)(param_1 + 0x16ac90) = *(byte *)(param_1 + 0x16ac90) | bVar7;
  bVar7 = 0;
  if (*(int *)(lVar3 + 0x18a4) == 1) {
    bVar7 = 8;
  }
  *(byte *)(param_1 + 0x16c038) = *(byte *)(param_1 + 0x16c038) & 0xf7;
  *(byte *)(param_1 + 0x16c038) = *(byte *)(param_1 + 0x16c038) | bVar7;
  *(byte *)(param_1 + 0x16b250) = *(byte *)(param_1 + 0x16b250) & 0xf7;
  *(byte *)(param_1 + 0x16b250) = *(byte *)(param_1 + 0x16b250) | bVar7;
  bVar9 = *(int *)(lVar3 + 0x20) == 3;
  if (bVar9) {
    *(undefined8 *)(param_1 + 0x11f840) = 0x4024000000000000;
    *(double *)(param_1 + 0x11f848) = dVar10;
    *(byte *)(param_1 + 0x11f879) = *(byte *)(param_1 + 0x11f879) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x11e478,lVar3 + 0x1ce0,0x3a83126f,0x501502f9);
    *(undefined8 *)(param_1 + 0x120c48) = 0x4024000000000000;
    *(double *)(param_1 + 0x120c50) = dVar10;
    *(byte *)(param_1 + 0x120c81) = *(byte *)(param_1 + 0x120c81) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x11f880,*(longlong *)(param_1 + 0x5c8) + 0x1cdc,0x3a83126f,0x447a0000);
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x120c88,*(longlong *)(param_1 + 0x5c8) + 0x1ce4,0,0x41200000);
    *(undefined8 *)(param_1 + 0x123458) = 0x4024000000000000;
    *(double *)(param_1 + 0x123460) = dVar10;
    *(byte *)(param_1 + 0x123491) = *(byte *)(param_1 + 0x123491) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x122090,*(longlong *)(param_1 + 0x5c8) + 0x1ce8,0x3c23d70a,0x42c80000);
    *(undefined8 *)(param_1 + 0x124860) = 0x4024000000000000;
    *(double *)(param_1 + 0x124868) = dVar10;
    *(byte *)(param_1 + 0x124899) = *(byte *)(param_1 + 0x124899) | 0x20;
    local_108 = 0;
    local_110 = 0x3f800000;
    local_118 = 0x3c23d70a;
    FUN_1403534c0(param_1 + 0x123498,*(longlong *)(param_1 + 0x5c8) + 0x1cec,0x3f800000,0x447a0000);
  }
  else {
    FUN_140353450();
    FUN_140353450(param_1 + 0x11f880);
    FUN_140353450(param_1 + 0x120c88);
    FUN_140353450(param_1 + 0x122090);
    FUN_140353450(param_1 + 0x123498);
  }
  bVar7 = bVar9 << 2;
  *(byte *)(param_1 + 0x120ed0) = *(byte *)(param_1 + 0x120ed0) & 0xfb;
  *(byte *)(param_1 + 0x120ed0) = *(byte *)(param_1 + 0x120ed0) | bVar7;
  *(byte *)(param_1 + 0x11fac8) = *(byte *)(param_1 + 0x11fac8) & 0xfb;
  *(byte *)(param_1 + 0x11fac8) = *(byte *)(param_1 + 0x11fac8) | bVar7;
  *(byte *)(param_1 + 0x11e6c0) = *(byte *)(param_1 + 0x11e6c0) & 0xfb;
  *(byte *)(param_1 + 0x11e6c0) = *(byte *)(param_1 + 0x11e6c0) | bVar7;
  *(byte *)(param_1 + 0x1236e0) = *(byte *)(param_1 + 0x1236e0) & 0xfb;
  *(byte *)(param_1 + 0x1236e0) = *(byte *)(param_1 + 0x1236e0) | bVar7;
  *(byte *)(param_1 + 0x1222d8) = *(byte *)(param_1 + 0x1222d8) & 0xfb;
  *(byte *)(param_1 + 0x1222d8) = *(byte *)(param_1 + 0x1222d8) | bVar7;
  FUN_14001b890(local_f0);
  return;
}



