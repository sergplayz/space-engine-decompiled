/* SpaceEngine decompilation, addresses 0x140360000-0x14036ffff */

/* 140360120  seEdit::vfunction33  size=478 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 478 bytes, 117 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void __thiscall seEdit::vfunction33(seEdit *this)

{
  undefined4 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14035b630();
  iVar5 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4);
  *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar5;
  iVar8 = *(int *)&this[0x47].seWidget_data.offset_0x1f0;
  *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar8;
  iVar7 = iVar8;
  if (iVar8 < iVar5) {
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar5;
    *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar8;
    iVar7 = iVar5;
    iVar5 = iVar8;
  }
  if ((((iVar5 < 0) ||
       (uVar2._0_4_ = this[0x47].seWidget_data.offset_0x1b8,
       uVar2._4_4_ = this[0x47].seWidget_data.offset_0x1bc, uVar2 < (ulonglong)(longlong)iVar5)) ||
      (iVar7 < 0)) || (uVar2 < (ulonglong)(longlong)iVar7)) {
    iVar5 = this[0x47].seWidget_data.offset_0x1d4;
    if (DAT_141a06c09 == '\0') {
      iVar8 = this[0x47].seWidget_data.offset_0x1d8;
      if ((seWidgetProperties)(longlong)iVar5 == (&this[1].seWidgetProperties)[(longlong)iVar8 * 5])
      {
        if (iVar8 == *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + -1) {
          return;
        }
        iVar8 = iVar8 + 1;
        this[0x47].seWidget_data.offset_0x1d8 = iVar8;
        this[0x47].seWidget_data.offset_0x1d4 = 0;
        iVar5 = 0;
      }
      FUN_140029a10(&(this->seEdit_data).field_0x60 + (longlong)iVar8 * 0x28,(longlong)iVar5);
    }
    else {
      uVar1 = *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
      FUN_14035b9c0(this);
      FUN_140029a10(&(this->seEdit_data).field_0x60 +
                    (longlong)(int)this[0x47].seWidget_data.offset_0x1d8 * 0x28,(longlong)iVar5);
      *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) = uVar1;
    }
    uVar6 = FUN_14035c550(this,local_38);
    FUN_14035c4a0(this,uVar6);
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_14035bba0(this);
  }
  pcVar3 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  plVar4 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x18))();
  }
  return;
}



/* 140360310  seEdit::vfunction34  size=365 */

/* [analysis] engine; 365 bytes, 80 instrs, 12 branches; callers: 0, callees: 5 */

void __thiscall seEdit::vfunction34(seEdit *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  float fVar8;
  
  FUN_140362e40();
  FUN_14035be20(this);
  iVar3 = this[0x47].seWidget_data.offset_0x1d4;
  if (iVar3 < 1) {
    puVar2 = &this[0x47].seWidget_data.offset_0x1d8;
    iVar3 = *puVar2;
    if (0 < iVar3) {
      *puVar2 = iVar3 + -1;
      plVar7 = &(this->seEdit_data).offset_0x38 + (longlong)iVar3 * 5;
      if (7 < *(ulonglong *)(&(this->seEdit_data).offset_0x50 + (longlong)iVar3 * 10)) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_140209c80(&DAT_14087a0c0,plVar7,&this[0x47].seWidget_data.offset_0x1a0,
                    (undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4),1);
      this[0x47].seWidget_data.offset_0x1d4 =
           *(undefined4 *)(&this[1].seWidgetProperties + (longlong)(int)*puVar2 * 5);
      *(undefined4 *)&this[0x47].seWidget_data.offset_0x1dc =
           *(undefined4 *)&this[0x47].seWidget_data.offset_0x1a0;
    }
  }
  else if (DAT_141a06c09 == '\0') {
    piVar1 = (int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *piVar1 = *piVar1 + -1;
    this[0x47].seWidget_data.offset_0x1d4 = iVar3 + -1;
    lVar5 = (longlong)(int)this[0x47].seWidget_data.offset_0x1d8;
    puVar6 = (undefined8 *)(&(this->seEdit_data).field_0x60 + lVar5 * 0x28);
    if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[lVar5 * 5]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    fVar8 = (float)FUN_14020a170(&DAT_14087a0c0,
                                 *(undefined2 *)((longlong)puVar6 + (longlong)iVar3 * 2 + -2));
    *(float *)&this[0x47].seWidget_data.offset_0x1dc =
         *(float *)&this[0x47].seWidget_data.offset_0x1dc - fVar8;
  }
  else {
    FUN_14035bab0();
  }
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
         *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
  }
  pcVar4 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  plVar7 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar7 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140360474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar7 + 0x18))();
  return;
}



/* 140360490  seEdit::vfunction35  size=312 */

/* [analysis] engine; 312 bytes, 70 instrs, 12 branches; callers: 0, callees: 5 */

void __thiscall seEdit::vfunction35(seEdit *this)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  seWidgetProperties sVar9;
  float fVar10;
  
  FUN_140362e40();
  FUN_14035be20(this);
  iVar4 = this[0x47].seWidget_data.offset_0x1d8;
  lVar6 = (longlong)iVar4;
  sVar9 = (seWidgetProperties)(longlong)(int)this[0x47].seWidget_data.offset_0x1d4;
  if ((ulonglong)sVar9 < (ulonglong)(&this[1].seWidgetProperties)[lVar6 * 5]) {
    if (DAT_141a06c09 == '\0') {
      puVar7 = (undefined8 *)(&(this->seEdit_data).field_0x60 + lVar6 * 0x28);
      if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[lVar6 * 5]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      fVar10 = (float)FUN_14020a170(&DAT_14087a0c0,
                                    *(undefined2 *)((longlong)puVar7 + (longlong)sVar9 * 2));
      fVar3 = *(float *)&this[0x47].seWidget_data.offset_0x1dc;
      puVar1 = &this[0x47].seWidget_data.offset_0x1d4;
      *puVar1 = *puVar1 + 1;
      piVar2 = (int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
      *piVar2 = *piVar2 + 1;
      *(float *)&this[0x47].seWidget_data.offset_0x1dc = fVar10 + fVar3;
    }
    else {
      FUN_14035b9c0(this);
    }
  }
  else if (iVar4 < *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + -1) {
    this[0x47].seWidget_data.offset_0x1d8 = iVar4 + 1;
    plVar8 = &this[1].seWidget_data.offset_0x10 + lVar6 * 5;
    if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x28)[lVar6 * 5]) {
      plVar8 = (longlong *)*plVar8;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar8,&this[0x47].seWidget_data.offset_0x1a0,
                  (undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4),1);
    this[0x47].seWidget_data.offset_0x1d4 = 0;
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1dc = 0;
  }
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
         *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
  }
  pcVar5 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)();
  }
  plVar8 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar8 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403605be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar8 + 0x18))();
  return;
}



/* 1403605d0  seEdit::vfunction36  size=215 */

/* [analysis] engine; 215 bytes, 46 instrs, 7 branches; callers: 0, callees: 4 */

void __thiscall seEdit::vfunction36(seEdit *this)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong lVar3;
  seEdit *psVar4;
  longlong *plVar5;
  
  if (this[0x47].seWidget_data.offset_0x1d8 != 0) {
    psVar4 = this;
    FUN_14035be20();
    puVar1 = &psVar4[0x47].seWidget_data.offset_0x1d8;
    *puVar1 = *puVar1 + -1;
    FUN_140362e40();
    DAT_140c7a2d0 = (this->seWidget_data).offset_0x1c0;
    lVar3 = (longlong)(int)this[0x47].seWidget_data.offset_0x1d8;
    plVar5 = (longlong *)(&(this->seEdit_data).field_0x60 + lVar3 * 0x28);
    if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[lVar3 * 5]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar5,&this[0x47].seWidget_data.offset_0x1a0,
                  (undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4),1);
    FUN_14035c290(this);
    if ((DAT_141a06c08 != '\0') &&
       ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
      *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
           *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
      *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
    }
    pcVar2 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    plVar5 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014036069d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x18))();
      return;
    }
  }
  return;
}



/* 1403606b0  seEdit::vfunction37  size=206 */

/* [analysis] engine; 206 bytes, 46 instrs, 7 branches; callers: 0, callees: 4 */

void __thiscall seEdit::vfunction37(seEdit *this)

{
  undefined4 *puVar1;
  code *pcVar2;
  seEdit *psVar3;
  longlong *plVar4;
  longlong lVar5;
  
  if (this[0x47].seWidget_data.offset_0x1d8 !=
      *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + -1) {
    psVar3 = this;
    FUN_14035be20();
    puVar1 = &psVar3[0x47].seWidget_data.offset_0x1d8;
    *puVar1 = *puVar1 + 1;
    FUN_140362e40();
    lVar5 = (longlong)(int)this[0x47].seWidget_data.offset_0x1d8;
    plVar4 = (longlong *)(&(this->seEdit_data).field_0x60 + lVar5 * 0x28);
    if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[lVar5 * 5]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar4,&this[0x47].seWidget_data.offset_0x1a0,
                  (undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4),1);
    FUN_14035c290(this);
    if ((DAT_141a06c08 != '\0') &&
       ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
      *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
           *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
      *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
    }
    pcVar2 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    plVar4 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar4 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140360774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x18))();
      return;
    }
  }
  return;
}



/* 140360790  seEdit::vfunction38  size=143 */

/* [analysis] engine; 143 bytes, 36 instrs, 7 branches; callers: 0, callees: 1 */

void __thiscall seEdit::vfunction38(seEdit *this)

{
  code *pcVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_14035be20();
  if (DAT_141a06c09 == '\0') {
    iVar4 = this[0x47].seWidget_data.offset_0x1d8;
    this[0x47].seWidget_data.offset_0x1d4 = 0;
    uVar3 = *(undefined4 *)(&this[0x3b].seWidget_data.offset_0x238 + (longlong)iVar4 * 4);
  }
  else {
    this[0x47].seWidget_data.offset_0x1d4 = 0;
    this[0x47].seWidget_data.offset_0x1d8 = 0;
    uVar3 = 0;
    iVar4 = 0;
  }
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) = uVar3;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1dc = 0;
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = uVar3;
    *(int *)&this[0x47].seWidget_data.field_0x1f4 = iVar4;
  }
  pcVar1 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  plVar2 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar2 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140360815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x18))();
  return;
}



/* 140360830  seEdit::vfunction39  size=304 */

/* [analysis] engine; 304 bytes, 66 instrs, 7 branches; callers: 0, callees: 3 */

void __thiscall seEdit::vfunction39(seEdit *this)

{
  code *pcVar1;
  int iVar2;
  seEdit *psVar3;
  longlong *plVar4;
  longlong lVar5;
  
  psVar3 = this;
  FUN_14035be20();
  if (DAT_141a06c09 == '\0') {
    lVar5 = (longlong)(int)psVar3[0x47].seWidget_data.offset_0x1d8;
    this[0x47].seWidget_data.offset_0x1d4 =
         *(undefined4 *)(&psVar3[1].seWidgetProperties + lVar5 * 5);
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) =
         *(int *)((longlong)&this[0x41].seWidget_data.offset_0x1e4 + lVar5 * 4 + 4) + 1;
  }
  else {
    iVar2 = *(int *)((longlong)&psVar3[0x47].seWidget_data.offset_0x1c4 + 4) + -1;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    this[0x47].seWidget_data.offset_0x1d8 = iVar2;
    this[0x47].seWidget_data.offset_0x1d4 =
         *(undefined4 *)(&this[1].seWidgetProperties + (longlong)iVar2 * 5);
    *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) =
         *(undefined4 *)((longlong)&this[0x41].seWidget_data.offset_0x1e4 + (longlong)iVar2 * 4 + 4)
    ;
    FUN_140362e40(this);
    lVar5 = (longlong)(int)this[0x47].seWidget_data.offset_0x1d8;
    plVar4 = (longlong *)(&(this->seEdit_data).field_0x60 + lVar5 * 0x28);
    if (7 < (ulonglong)(&this[1].seWidget_data.offset_0x0)[lVar5 * 5]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar4,&this[0x47].seWidget_data.offset_0x1a0,
                  (undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4),1);
  }
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1dc =
       *(undefined4 *)&this[0x47].seWidget_data.offset_0x1a0;
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
         *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
  }
  pcVar1 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  plVar4 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x18))();
  }
  return;
}



/* 140360970  seEdit::vfunction40  size=346 */

/* [analysis] engine; 346 bytes, 84 instrs, 10 branches; callers: 0, callees: 3 */

void __thiscall seEdit::vfunction40(seEdit *this)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  seEdit *psVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 local_res10 [2];
  undefined1 local_res18 [16];
  seArguments<int,int,seNIL>_vftable *local_28;
  undefined4 local_20;
  int local_1c;
  
  psVar5 = this;
  uVar7 = FUN_14035be20();
  if (DAT_141a06c09 == '\0') {
    fVar8 = (float)DAT_14087a260;
    *(float *)&psVar5[0x47].seWidget_data.offset_0x200 = fVar8;
    iVar6 = (int)((float)((int)*(short *)((longlong)&(psVar5->seWidget_data).offset_0x1c4 + 6) -
                         (int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2)) / fVar8
                 );
    iVar4 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + -1;
    iVar3 = this[0x47].seWidget_data.offset_0x1d8 - iVar6;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    this[0x47].seWidget_data.offset_0x1d8 = iVar3;
    pcVar1 = (code *)(this->seEdit_data).offset_0x18;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(0,(int)((float)-iVar6 * fVar8));
    }
    plVar2 = (longlong *)(this->seEdit_data).offset_0x38;
    if (plVar2 != (longlong *)0x0) {
      local_28 = &seArguments<int,int,seNIL>::vftable;
      local_20 = 0;
      local_1c = (int)((float)-iVar6 * *(float *)&this[0x47].seWidget_data.offset_0x200);
      (**(code **)(*plVar2 + 0x10))(plVar2,&local_28);
    }
  }
  else {
    FUN_14035bff0(uVar7,local_res10,local_res18);
    this[0x47].seWidget_data.offset_0x1d8 = local_res10[0];
    pcVar1 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    plVar2 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
  }
  FUN_14035c290(this);
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
         *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
  }
  return;
}



/* 140360ad0  seEdit::vfunction41  size=356 */

/* [analysis] engine; 356 bytes, 88 instrs, 10 branches; callers: 0, callees: 3 */

void __thiscall seEdit::vfunction41(seEdit *this)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  seEdit *psVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  int local_res10 [2];
  undefined1 local_res18 [8];
  seArguments<int,int,seNIL>_vftable *local_28;
  undefined4 local_20;
  int local_1c;
  
  psVar4 = this;
  uVar7 = FUN_14035be20();
  if (DAT_141a06c09 == '\0') {
    fVar8 = (float)DAT_14087a260;
    *(float *)&psVar4[0x47].seWidget_data.offset_0x200 = fVar8;
    iVar6 = (int)((float)((int)*(short *)((longlong)&(psVar4->seWidget_data).offset_0x1c4 + 6) -
                         (int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2)) / fVar8
                 );
    iVar5 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + -1;
    iVar3 = this[0x47].seWidget_data.offset_0x1d8 + iVar6;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (iVar5 < iVar3) {
      iVar3 = iVar5;
    }
    this[0x47].seWidget_data.offset_0x1d8 = iVar3;
    pcVar1 = (code *)(this->seEdit_data).offset_0x18;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(0,(int)((float)iVar6 * fVar8));
    }
    plVar2 = (longlong *)(this->seEdit_data).offset_0x38;
    if (plVar2 != (longlong *)0x0) {
      local_28 = &seArguments<int,int,seNIL>::vftable;
      local_20 = 0;
      local_1c = (int)((float)iVar6 * *(float *)&this[0x47].seWidget_data.offset_0x200);
      (**(code **)(*plVar2 + 0x10))(plVar2,&local_28);
    }
  }
  else {
    FUN_14035bff0(uVar7,local_res18,local_res10);
    local_res10[0] = local_res10[0] + -1;
    if (local_res10[0] < 1) {
      local_res10[0] = 0;
    }
    this[0x47].seWidget_data.offset_0x1d8 = local_res10[0];
    pcVar1 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    plVar2 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
  }
  FUN_14035c290(this);
  if ((DAT_141a06c08 != '\0') &&
     ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x10) != 0)) {
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 =
         *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = this[0x47].seWidget_data.offset_0x1d8;
  }
  return;
}



/* 140360c40  seEdit::vfunction42  size=178 */

/* [analysis] engine; 178 bytes, 40 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall seEdit::vfunction42(seEdit *this)

{
  byte *pbVar1;
  int iVar2;
  void *pvVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  
  iVar2 = *(int *)&(this->seEdit_data).offset_0x58;
  if (0 < iVar2) {
    *(int *)&(this->seEdit_data).offset_0x58 = iVar2 + -1;
    lVar6 = (longlong)
            (((this->seEdit_data).offset_0x54 + iVar2 + -1) % (int)(this->seEdit_data).offset_0x50);
    pvVar3 = (this->seEdit_data).offset_0x40;
    *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) =
         *(undefined4 *)((this->seEdit_data).offset_0x48 + lVar6 * 4);
    FUN_14035c4a0(this,(void *)(lVar6 * 0x20 + (longlong)pvVar3));
    pcVar4 = (code *)(this->seEdit_data).offset_0x10;
    pbVar1 = (byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
    *pbVar1 = *pbVar1 & 0xef;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = 0xfffffff6;
    *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0xfffffff6;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = 0xfffffff6;
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = 0xfffffff6;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
    }
    plVar5 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140360ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x18))();
      return;
    }
  }
  return;
}



/* 140360d00  seEdit::vfunction43  size=186 */

/* [analysis] engine; 186 bytes, 42 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall seEdit::vfunction43(seEdit *this)

{
  byte *pbVar1;
  int iVar2;
  void *pvVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  
  iVar2 = *(int *)&(this->seEdit_data).offset_0x58;
  if (iVar2 < *(int *)((longlong)&(this->seEdit_data).offset_0x58 + 4) + -1) {
    *(int *)&(this->seEdit_data).offset_0x58 = iVar2 + 1;
    lVar6 = (longlong)
            (((this->seEdit_data).offset_0x54 + iVar2 + 1) % (int)(this->seEdit_data).offset_0x50);
    pvVar3 = (this->seEdit_data).offset_0x40;
    *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) =
         *(undefined4 *)((this->seEdit_data).offset_0x48 + lVar6 * 4);
    FUN_14035c4a0(this,(void *)(lVar6 * 0x20 + (longlong)pvVar3));
    pcVar4 = (code *)(this->seEdit_data).offset_0x10;
    pbVar1 = (byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
    *pbVar1 = *pbVar1 & 0xef;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = 0xfffffff6;
    *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0xfffffff6;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = 0xfffffff6;
    *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = 0xfffffff6;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
    }
    plVar5 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140360db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x18))();
      return;
    }
  }
  return;
}



/* 140360dc0  seEdit::vfunction44  size=163 */

/* [analysis] engine; 163 bytes, 32 instrs, 4 branches; callers: 0, callees: 0 */

void __thiscall seEdit::vfunction44(seEdit *this)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  longlong *plVar6;
  
  DAT_140eaf148 = 0;
  bVar3 = *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 & 0xfb;
  bVar4 = *(byte *)&this[0x47].seWidget_data.offset_0x208;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar3 & 0xcf;
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = 0xfffffff6;
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0xfffffff6;
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = 0xfffffff6;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = 0xfffffff6;
  if ((bVar4 & 3) != 0) {
    puVar2 = &(this->seWidget_data).offset_0x234;
    *puVar2 = *puVar2 & 0xfff11111;
    puVar2 = &(this->seWidget_data).offset_0x234;
    *puVar2 = *puVar2 | 0x11111;
    *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar3 & 199;
  }
  pcVar5 = (code *)(this->seEdit_data).offset_0x8;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)();
  }
  plVar6 = (longlong *)(this->seEdit_data).offset_0x28;
  if (plVar6 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140360e59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x18))();
  return;
}



/* 140360e70  FUN_140360e70  size=490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 490 bytes, 108 instrs, 15 branches; api: FUN_14014aa00; callers: 22, callees:
   5 */

void FUN_140360e70(longlong *param_1,byte param_2,char param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((DAT_140807ed6 == '\0') || (DAT_140eaf57d == '\0')) {
    *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) | 4;
    *(uint *)((longlong)param_1 + 0x31c) = *(uint *)((longlong)param_1 + 0x31c) & 0xffffffe7;
    *(byte *)(param_1 + 100) = (*(byte *)(param_1 + 100) & 0xfe | param_2) & 0xfd | 0x20;
    if (param_3 != '\0') {
      if ((code *)param_1[0x4a] != (code *)0x0) {
        (*(code *)param_1[0x4a])();
      }
      if ((longlong *)param_1[0x4f] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_1[0x4f] + 0x18))();
      }
    }
    lVar1 = param_1[0x54];
    if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x1401) & 4) == 0)) {
      *(byte *)(lVar1 + 0x1401) = *(byte *)(lVar1 + 0x1401) | 4;
    }
    param_1[0x54] = param_4;
    if (param_4 != 0) {
      if ((*(byte *)(param_4 + 0x1401) & 4) == 0) {
        param_1[0x54] = 0;
      }
      else {
        (**(code **)(*param_1 + 0x80))
                  (param_1,*(undefined4 *)(param_4 + 0xfb0),*(undefined4 *)(param_4 + 0xfb4));
        lVar1 = param_1[0x54];
        *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(lVar1 + 0xfb8);
        *(undefined4 *)((longlong)param_1 + 0x1bc) = *(undefined4 *)(lVar1 + 0xfbc);
        uVar2 = FUN_140343e80(lVar1,local_38);
        FUN_14001cba0(param_1 + 0x57,uVar2);
        if (7 < local_20) {
          if (0xfff < local_20 * 2 + 2) {
            if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        *(byte *)(param_1[0x54] + 0x1401) = *(byte *)(param_1[0x54] + 0x1401) & 0xfb;
        (**(code **)(*(longlong *)param_1[0x54] + 0x98))();
        *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) | 8;
      }
    }
    plVar3 = param_1 + 0x57;
    if (param_1 + 0x5c != plVar3) {
      if (7 < (ulonglong)param_1[0x5a]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_140018ff0(param_1 + 0x5c,plVar3,param_1[0x59]);
    }
    (**(code **)(*param_1 + 0x98))(param_1);
    DAT_140eaf148 = param_1;
  }
  return;
}



/* 140361070  FUN_140361070  size=118 */

/* [analysis] engine; 118 bytes, 30 instrs, 2 branches; callers: 1, callees: 3 */

void FUN_140361070(longlong param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362500(param_2,param_1);
  }
  *(undefined8 *)(param_1 + 0x2a8) = param_4;
  *(uint *)(param_1 + 0x31c) =
       (*(uint *)(param_1 + 0x31c) ^ param_3) & 7 ^ *(uint *)(param_1 + 0x31c);
  if (DAT_140eaf148 != param_1) {
    FUN_140361440(param_1);
  }
  FUN_1403629f0(param_1,param_5);
  return;
}



/* 1403610f0  seInput::~seInput  size=166 */

/* [analysis] engine; 166 bytes, 38 instrs, 5 branches; api: FUN_14014aa00; callers: 84, callees: 2
    */

void __thiscall seInput::~seInput(seInput *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_14001b890(&(this->seInput_data).offset_0x90);
  FUN_14001b890(&(this->seInput_data).offset_0x68);
  lVar1 = (this->seInput_data).offset_0x48;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  lVar1 = (this->seInput_data).offset_0x40;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  lVar1 = (this->seInput_data).offset_0x38;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  lVar1 = (this->seInput_data).offset_0x30;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  lVar1 = (this->seInput_data).offset_0x28;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 1403611a0  seInput::seInput  size=298 */

/* [analysis] engine; 298 bytes, 45 instrs, 0 branches; callers: 83, callees: 1 */

seInput * __thiscall seInput::seInput(seInput *this)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  (this->seInput_data).offset_0x28 = 0;
  (this->seInput_data).offset_0x30 = 0;
  (this->seInput_data).offset_0x38 = 0;
  (this->seInput_data).offset_0x40 = 0;
  (this->seInput_data).offset_0x48 = 0;
  *(undefined8 *)&(this->seInput_data).offset_0x68 = 0;
  (this->seInput_data).offset_0x70 = 0;
  (this->seInput_data).offset_0x78 = 0;
  (this->seInput_data).offset_0x80 = 7;
  (this->seInput_data).offset_0x68 = 0;
  (this->seInput_data).offset_0x88 = 0x7ff;
  *(undefined8 *)&(this->seInput_data).offset_0x90 = 0;
  (this->seInput_data).offset_0x98 = 0;
  (this->seInput_data).offset_0xa0 = 0;
  (this->seInput_data).offset_0xa8 = 7;
  (this->seInput_data).offset_0x90 = 0;
  bVar2 = (this->seInput_data).offset_0xd0;
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 & 0xfff33333;
  (this->seWidget_data).offset_0x170 = 0x12;
  (this->seInput_data).offset_0xd0 = bVar2 & 0x87 | 4;
  uVar3 = (this->seInput_data).offset_0xcc;
  (this->seInput_data).offset_0x58 = 0;
  (this->seInput_data).offset_0xc8 = 0xab;
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 | 0x33333;
  (this->seInput_data).offset_0xcc = uVar3 & 0xffffffe4 | 4;
  (this->seInput_data).offset_0xca = 0;
  (this->seInput_data).offset_0x50 = 0;
  (this->seInput_data).offset_0x8c = 0xffffffff;
  (this->seInput_data).offset_0x0 = 0;
  (this->seInput_data).offset_0x8 = 0;
  (this->seInput_data).offset_0x10 = 0;
  (this->seInput_data).offset_0x18 = 0;
  (this->seInput_data).offset_0x20 = 0;
  return this;
}



/* 1403612d0  FUN_1403612d0  size=145 */

/* [analysis] engine; 145 bytes, 30 instrs, 2 branches; callers: 25, callees: 3 */

void FUN_1403612d0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,uint param_7,undefined8 param_8,
                  undefined8 param_9)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  uVar1 = *(uint *)(lVar2 + 0x31c);
  *(undefined4 *)(lVar2 + 0x1b8) = param_5;
  *(undefined4 *)(lVar2 + 0x1bc) = param_6;
  *(undefined4 *)(lVar2 + 0x1b0) = param_3;
  *(undefined4 *)(lVar2 + 0x1b4) = param_4;
  *(undefined8 *)(param_1 + 0x2a8) = param_8;
  *(uint *)(param_1 + 0x31c) = (uVar1 ^ param_7) & 7 ^ uVar1;
  if (DAT_140eaf148 != param_1) {
    FUN_140361440(param_1);
  }
  FUN_1403629f0(param_1,param_9);
  return;
}



/* 140361370  FUN_140361370  size=166 */

/* [analysis] engine; 166 bytes, 33 instrs, 2 branches; callers: 15, callees: 3 */

void FUN_140361370(longlong param_1,longlong param_2,float param_3,float param_4,undefined4 param_5,
                  undefined4 param_6,uint param_7,undefined8 param_8,undefined8 param_9)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(lVar3 + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(lVar3 + 0x1b8) = param_5;
    *(undefined4 *)(lVar3 + 0x1bc) = param_6;
    *(float *)(lVar3 + 0x1b4) = param_4 + fVar1;
  }
  uVar2 = *(uint *)(lVar3 + 0x31c);
  *(undefined8 *)(param_1 + 0x2a8) = param_8;
  *(uint *)(param_1 + 0x31c) = (uVar2 ^ param_7) & 7 ^ uVar2;
  if (DAT_140eaf148 != param_1) {
    FUN_140361440(param_1);
  }
  FUN_1403629f0(param_1,param_9);
  return;
}



/* 140361440  FUN_140361440  size=1264 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1264 bytes, 297 instrs, 46 branches; api: FUN_14014aa00; text: "%*.*lf";
   callers: 96, callees: 9 */

void FUN_140361440(longlong *param_1)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStackY_98 [32];
  ulonglong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  plVar6 = (longlong *)param_1[0x55];
  if (plVar6 != (longlong *)0x0) {
    uVar3 = *(uint *)((longlong)param_1 + 0x31c) & 7;
    if (uVar3 == 0) {
LAB_1403614a2:
      *(int *)(param_1 + 0x56) = (int)*plVar6;
    }
    else {
      if (uVar3 != 1) {
        if (uVar3 == 2) goto LAB_1403614a2;
        if (uVar3 != 3) goto LAB_1403614aa;
      }
      param_1[0x56] = *plVar6;
    }
  }
LAB_1403614aa:
  uVar3 = *(uint *)((longlong)param_1 + 0x31c) & 7;
  if (uVar3 == 0) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,(int)param_1[0x56])
    ;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
    FUN_14001f2d0(&local_60);
    FUN_14001cba0(param_1 + 0x57,&local_60);
    if (uStack_48 < 8) goto LAB_1403617e9;
    if (0xfff < uStack_48 * 2 + 2) {
      lVar7 = local_60 - *(longlong *)(local_60 - 8);
joined_r0x0001403618c5:
      if (0x1f < lVar7 - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else if (uVar3 == 1) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,(int)param_1[0x56])
    ;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
    FUN_14001f2d0(&local_60);
    FUN_14001cba0(param_1 + 0x57,&local_60);
    if (uStack_48 < 8) goto LAB_1403617e9;
    if (0xfff < uStack_48 * 2 + 2) {
      lVar7 = local_60 - *(longlong *)(local_60 - 8);
      goto joined_r0x0001403618c5;
    }
  }
  else if (uVar3 == 2) {
    bVar8 = -1 < *(int *)((longlong)param_1 + 0x2dc);
    if (bVar8) {
      uVar5 = FUN_140435270(&local_60,(int)param_1[0x56]);
    }
    else {
      uVar5 = FUN_140433390(local_40);
    }
    FUN_14001cba0(param_1 + 0x57,uVar5);
    if (bVar8) {
      if (7 < uStack_48) {
        if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (local_60 - *(longlong *)(local_60 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_50 = 0;
      uStack_48 = 7;
      local_60 = local_60 & 0xffffffffffff0000;
    }
    if ((bVar8) || (local_28 < 8)) goto LAB_1403617e9;
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if (uVar3 != 3) {
      if ((plVar6 != (longlong *)0x0) && (param_1 + 0x57 != plVar6)) {
        plVar1 = plVar6 + 2;
        if (7 < (ulonglong)plVar6[3]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_140018ff0(param_1 + 0x57,plVar6,*plVar1);
      }
      goto LAB_1403617e9;
    }
    if (*(int *)((longlong)param_1 + 0x2dc) < 0) {
      puVar4 = (ulonglong *)FUN_14042ecf0(local_40,(int)param_1[0x56]);
      bVar2 = true;
      bVar8 = false;
    }
    else {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",1);
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_60);
      puVar4 = &local_60;
      bVar2 = false;
      bVar8 = true;
    }
    FUN_14001cba0(param_1 + 0x57,puVar4);
    if ((bVar8) && (7 < uStack_48)) {
      if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (local_60 - *(longlong *)(local_60 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((!bVar2) || (local_28 < 8)) goto LAB_1403617e9;
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1403617e9:
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140361940  FUN_140361940  size=174 */

/* [analysis] engine; 174 bytes, 53 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_140361940(void)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)FUN_140361aa0();
  if ((plVar2 == (longlong *)0x0) || ((int)plVar2[0x30] != 2)) {
    return 0;
  }
  if ((*(byte *)(plVar2 + 0xb5) & 8) == 0) {
    (**(code **)(*plVar2 + 0xb0))(plVar2);
    return 1;
  }
  uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 0xfffffffc;
  if ((*(byte *)(plVar2 + 0xb5) & 1) != 0) {
    uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 0xfffffffd | 1;
  }
  *(uint *)((longlong)plVar2 + 0x5a4) = uVar1;
  FUN_14035a9f0(plVar2);
  uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(*plVar2 + 0xa8))(plVar2);
    return 1;
  }
  if (uVar1 == 2) {
    (**(code **)(*plVar2 + 0xb0))(plVar2);
    return 1;
  }
  return 1;
}



/* 140361a00  FUN_140361a00  size=145 */

/* [analysis] engine; 145 bytes, 45 instrs, 6 branches; callers: 1, callees: 2 */

undefined8 FUN_140361a00(void)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)FUN_140361aa0();
  if ((plVar2 == (longlong *)0x0) || ((int)plVar2[0x30] != 2)) {
    return 0;
  }
  if ((*(byte *)(plVar2 + 0xb5) & 8) == 0) {
    (**(code **)(*plVar2 + 0xa8))(plVar2);
    return 1;
  }
  *(uint *)((longlong)plVar2 + 0x5a4) = *(uint *)((longlong)plVar2 + 0x5a4) & 0xfffffffe;
  *(uint *)((longlong)plVar2 + 0x5a4) = *(uint *)((longlong)plVar2 + 0x5a4) | 2;
  FUN_14035a9f0();
  uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(*plVar2 + 0xa8))(plVar2);
    return 1;
  }
  if (uVar1 == 2) {
    (**(code **)(*plVar2 + 0xb0))(plVar2);
    return 1;
  }
  return 1;
}



/* 140361aa0  FUN_140361aa0  size=140 */

/* [analysis] engine; 140 bytes, 43 instrs, 8 branches; callers: 10, callees: 1 */

longlong FUN_140361aa0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)(param_1 + 0x188);
  if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
    plVar5 = (longlong *)*plVar5;
  }
  puVar4 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  if ((param_2[2] == *(longlong *)(param_1 + 0x198)) &&
     ((param_2[2] == 0 || (iVar2 = FUN_14001eda0(puVar4,plVar5), iVar2 == 0)))) {
    return param_1;
  }
  lVar1 = *(longlong *)(param_1 + 0x100);
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    lVar3 = FUN_140361aa0(lVar1,param_2);
    if (lVar3 != 0) break;
    lVar1 = *(longlong *)(lVar1 + 0xf0);
  }
  return lVar3;
}



/* 140361b40  FUN_140361b40  size=133 */

/* [analysis] engine; 133 bytes, 38 instrs, 8 branches; callers: 10, callees: 0 */

void FUN_140361b40(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  
  for (plVar1 = (longlong *)param_1[0x20]; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    if ((((int)plVar1[0x30] == 2) && (plVar1 != param_2)) &&
       (cVar2 = (**(code **)(*plVar1 + 0x20))(plVar1), cVar2 != '\0')) {
      FUN_140361b40(plVar1,0);
    }
  }
  if ((((int)param_1[0x30] == 2) && (param_1 != param_2)) && ((*(byte *)(param_1 + 0xb5) & 8) == 0))
  {
    (**(code **)(*param_1 + 0xb0))(param_1);
  }
  return;
}



/* 140361c10  FUN_140361c10  size=206 */

/* [analysis] engine; 206 bytes, 57 instrs, 10 branches; callers: 6, callees: 0 */

void FUN_140361c10(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  longlong lVar1;
  char cVar2;
  
  if ((((*(byte *)(param_1 + 0x49) & 4) == 0) ||
      (cVar2 = (**(code **)(*param_1 + 0x20))(), cVar2 == '\0')) ||
     (((int)param_1[0x30] == 2 &&
      (((*(byte *)(param_1 + 0xb5) & 8) != 0 &&
       (cVar2 = (**(code **)(*param_1 + 0x18))(param_1), cVar2 == '\0')))))) {
    *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0xfd;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (cVar2 == '\0') {
      *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0xfd;
    }
    else {
      *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) | 2;
      *param_4 = param_1;
    }
    for (lVar1 = param_1[0x20]; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      FUN_140361c10(lVar1,param_2,param_3,param_4);
    }
  }
  return;
}



/* 140361cf0  FUN_140361cf0  size=206 */

/* [analysis] engine; 206 bytes, 59 instrs, 11 branches; callers: 7, callees: 0 */

void FUN_140361cf0(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  longlong lVar1;
  char cVar2;
  
  if (((int)param_1[0x30] == 2) && ((*(byte *)(param_1 + 0xb5) & 8) != 0)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x18))();
  }
  if ((((*(byte *)(param_1 + 0x49) & 4) == 0) || (cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*param_1 + 0x20))(param_1), cVar2 == '\0')) {
    *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) & 0x7f;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (cVar2 == '\0') {
      *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) & 0x7f;
    }
    else {
      *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) | 0x80;
      *param_4 = param_1;
    }
    for (lVar1 = param_1[0x20]; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      FUN_140361cf0(lVar1,param_2,param_3,param_4);
    }
  }
  return;
}



/* 140361dd0  FUN_140361dd0  size=162 */

/* [analysis] engine; 162 bytes, 46 instrs, 8 branches; callers: 7, callees: 0 */

void FUN_140361dd0(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  longlong lVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 0x20))();
  if ((cVar2 != '\0') &&
     (((DAT_140807ed6 != '\0' && (DAT_140eaf57d != '\0')) ||
      (((*(byte *)(param_1 + 0x49) & 4) != 0 && ((*(byte *)((longlong)param_1 + 0x249) & 0x40) != 0)
       ))))) {
    cVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (cVar2 != '\0') {
      *param_4 = param_1;
    }
    for (lVar1 = param_1[0x20]; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      FUN_140361dd0(lVar1,param_2,param_3,param_4);
    }
  }
  return;
}



/* 140361e80  FUN_140361e80  size=91 */

/* [analysis] engine; 91 bytes, 25 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_140361e80(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0xa0))(param_1);
    for (lVar1 = param_1[0x20]; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      *(undefined4 *)(lVar1 + 0x234) = *(undefined4 *)((longlong)param_1 + 0x234);
      FUN_140361e80(lVar1);
    }
  }
  return;
}



/* 140361fa0  FUN_140361fa0  size=172 */

/* [analysis] engine; 172 bytes, 33 instrs, 4 branches; callers: 2, callees: 1 */

void FUN_140361fa0(longlong param_1,short param_2,short param_3,short param_4,short param_5)

{
  longlong lVar1;
  longlong lVar2;
  
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | 0x10;
  *(short *)(param_1 + 0x1d4) = param_2;
  lVar2 = *(longlong *)(param_1 + 0x100);
  *(short *)(param_1 + 0x1d6) = param_3;
  *(short *)(param_1 + 0x1d8) = param_2 + param_4;
  *(short *)(param_1 + 0x1da) = param_3 + param_5;
  for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0xf0)) {
    *(byte *)(lVar2 + 0x249) = *(byte *)(lVar2 + 0x249) | 0x10;
    lVar1 = *(longlong *)(lVar2 + 0x100);
    *(undefined8 *)(lVar2 + 0x1d4) = *(undefined8 *)(param_1 + 0x1d4);
    for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      FUN_1403624a0(lVar1,lVar2 + 0x1d4);
    }
  }
  return;
}



/* 140362060  FUN_140362060  size=174 */

/* [analysis] engine; 174 bytes, 40 instrs, 7 branches; callers: 11, callees: 0 */

void FUN_140362060(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xf0);
  lVar2 = *(longlong *)(param_1 + 0xf8);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      if (*(longlong *)(param_1 + 0xe8) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x100) = 0;
      }
      if (*(longlong *)(param_1 + 0xe8) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x108) = 0;
      }
    }
    else {
      *(undefined8 *)(lVar2 + 0xf0) = 0;
      if (*(longlong *)(param_1 + 0xe8) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x108) = *(undefined8 *)(param_1 + 0xf8);
        return;
      }
    }
  }
  else {
    if (lVar2 != 0) {
      *(longlong *)(lVar2 + 0xf0) = lVar1;
      *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
      return;
    }
    *(undefined8 *)(lVar1 + 0xf8) = 0;
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x100) = *(undefined8 *)(param_1 + 0xf0);
      return;
    }
  }
  return;
}



/* 140362120  FUN_140362120  size=117 */

/* [analysis] engine; 117 bytes, 23 instrs, 3 branches; callers: 246, callees: 0 */

void FUN_140362120(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x108) != 0)) {
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(lVar1 + 0x108);
    *(longlong *)(*(longlong *)(lVar1 + 0x108) + 0xf0) = param_1;
    *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x108) = param_1;
    return;
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (lVar1 != 0) {
    *(longlong *)(lVar1 + 0x100) = param_1;
    *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x108) = param_1;
  }
  return;
}



/* 140362290  FUN_140362290  size=265 */

/* [analysis] engine; 265 bytes, 56 instrs, 10 branches; callers: 9, callees: 1 */

void FUN_140362290(longlong param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) & 0xfe3f;
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) | param_2;
  uVar1 = *(ushort *)(param_1 + 0x23c);
  if ((uVar1 & 2) != 0) {
    if ((uVar1 & 0x1c0) == 0) {
      *(undefined4 *)(param_1 + 0x234) = 0;
    }
    else if ((uVar1 & 0x1c0) == 0x100) {
      *(undefined4 *)(param_1 + 0x234) = 0x3f800000;
    }
  }
  if (*(longlong **)(param_1 + 0x178) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x178) + 0x18))();
  }
  uVar3 = DAT_140eaf0d4;
  uVar2 = DAT_140eaf0d0;
  if (((*(ushort *)(param_1 + 0x23c) & 0x1c0) == 0) ||
     ((*(ushort *)(param_1 + 0x23c) & 0x1c0) == 0x100)) {
    DAT_140eaf158 = (longlong *)0x0;
    if (DAT_140eaf190 == (longlong *)0x0) {
      FUN_140361cf0(&DAT_140eae960,DAT_140eaf0d0,DAT_140eaf0d4,&DAT_140eaf158);
    }
    else {
      DAT_140eaf158 = DAT_140eaf190;
    }
    if (DAT_140eaf158 != (longlong *)0x0) {
      (**(code **)(*DAT_140eaf158 + 0x30))(DAT_140eaf158,uVar2,uVar3,0,0,0);
    }
  }
  return;
}



/* 1403623e0  FUN_1403623e0  size=98 */

/* [analysis] engine; 98 bytes, 23 instrs, 2 branches; callers: 1, callees: 0 */

undefined4 FUN_1403623e0(longlong param_1)

{
  switch(*(undefined4 *)(param_1 + 0x180)) {
  case 2:
  case 4:
  case 5:
  case 0x14:
    return 0x42c80000;
  case 3:
    return DAT_140eaf55c;
  case 6:
  case 7:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
    return DAT_140eaf564;
  case 8:
    return DAT_140eaf568;
  default:
    return DAT_140eaf560;
  case 0xc:
  case 0x12:
  case 0x13:
    return DAT_140eaf574;
  case 0xe:
    return DAT_140eaf56c;
  }
}



/* 1403624a0  FUN_1403624a0  size=82 */

/* [analysis] engine; 82 bytes, 21 instrs, 2 branches; callers: 3, callees: 0 */

void FUN_1403624a0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | 0x10;
  lVar1 = *(longlong *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x1d4) = *param_2;
  for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
    FUN_1403624a0(lVar1,(undefined8 *)(param_1 + 0x1d4));
  }
  return;
}



/* 140362500  FUN_140362500  size=104 */

/* [analysis] engine; 104 bytes, 18 instrs, 0 branches; callers: 137, callees: 2 */

void FUN_140362500(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = param_2;
  FUN_140362120();
  *(undefined4 *)(param_2 + 0x1b0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_2 + 0x1b4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(param_2 + 0x1b8) = *(undefined4 *)(param_1 + 200);
  fVar2 = (float)FUN_1403623e0();
  *(float *)(lVar1 + 0x1bc) = fVar2;
  *(float *)(param_1 + 0xe4) = fVar2 + *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe4);
  return;
}



/* 140362570  FUN_140362570  size=1135 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1135 bytes, 268 instrs, 32 branches; api: FUN_14014aa00; callers: 20, callees:
   9 */

void FUN_140362570(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_a8 [32];
  longlong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar1 = (longlong *)(param_1 + 0x188);
  if (*(longlong *)(param_1 + 0x198) != 0) {
    return;
  }
  if (param_2 == (longlong *)0x0) {
    DAT_14080b524 = DAT_14080b524 + 1;
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_60);
    puVar2 = (undefined4 *)FUN_140023f10(&local_60,0);
    local_40 = *puVar2;
    uStack_3c = puVar2[1];
    uStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    local_30 = puVar2[4];
    uStack_2c = puVar2[5];
    uStack_28 = puVar2[6];
    uStack_24 = puVar2[7];
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_14001cba0(plVar1,&local_40);
    if (7 < CONCAT44(uStack_24,uStack_28)) {
      if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (uStack_48 < 8) goto LAB_1403627a2;
    if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    uVar3 = ((longlong)param_2 + -0x1407f045c >> 3) - 1;
    if ((uVar3 < (ulonglong)(longlong)DAT_1407efea0) &&
       (lVar5 = *(longlong *)(DAT_1407f0454 + uVar3 * 8), lVar5 != 0)) {
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(lVar5 + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_60);
      FUN_14001cba0(plVar1,&local_60);
      if (uStack_48 < 8) goto LAB_1403627a2;
      if (0xfff < uStack_48 * 2 + 2) {
        lVar5 = local_60 - *(longlong *)(local_60 + -8);
joined_r0x00014036296f:
        if (0x1f < lVar5 - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
    }
    else {
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*param_2 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_60);
      FUN_14001cba0(plVar1,&local_60);
      if (uStack_48 < 8) goto LAB_1403627a2;
      if (0xfff < uStack_48 * 2 + 2) {
        lVar5 = local_60 - *(longlong *)(local_60 + -8);
        goto joined_r0x00014036296f;
      }
    }
  }
  thunk_FUN_14014aa00();
LAB_1403627a2:
  if ((*(longlong *)(param_1 + 0xe8) != 0) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x198), lVar5 != 0)) {
    if (lVar5 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_60);
    plVar4 = plVar1;
    if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
      plVar4 = (longlong *)*plVar1;
    }
    puVar2 = (undefined4 *)FUN_1400225a0(&local_60,plVar4);
    local_40 = *puVar2;
    uStack_3c = puVar2[1];
    uStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    local_30 = puVar2[4];
    uStack_2c = puVar2[5];
    uStack_28 = puVar2[6];
    uStack_24 = puVar2[7];
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_14001cba0(plVar1,&local_40);
    if (7 < CONCAT44(uStack_24,uStack_28)) {
      if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_48) {
      if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403629f0  FUN_1403629f0  size=950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 950 bytes, 228 instrs, 26 branches; api: FUN_14014aa00; callers: 102, callees:
   9 */

void FUN_1403629f0(longlong param_1,short *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  longlong local_60 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar1 = (longlong *)(param_1 + 0x188);
  if (*(longlong *)(param_1 + 0x198) != 0) {
    return;
  }
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DAT_14080b524 = DAT_14080b524 + 1;
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_60);
    puVar2 = (undefined4 *)FUN_140023f10(local_60,0);
    local_40 = *puVar2;
    uStack_3c = puVar2[1];
    uStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    local_30 = puVar2[4];
    uStack_2c = puVar2[5];
    uStack_28 = puVar2[6];
    uStack_24 = puVar2[7];
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_14001cba0(plVar1,&local_40);
    if (7 < CONCAT44(uStack_24,uStack_28)) {
      if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((ulonglong)local_60[3] < 8) goto LAB_140362be9;
    if ((0xfff < local_60[3] * 2 + 2U) &&
       (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != 0);
    FUN_14001f2d0(local_60);
    FUN_14001cba0(plVar1,local_60);
    if ((ulonglong)local_60[3] < 8) goto LAB_140362be9;
    if ((0xfff < local_60[3] * 2 + 2U) &&
       (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_140362be9:
  if ((*(longlong *)(param_1 + 0xe8) != 0) &&
     (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x198), lVar4 != 0)) {
    if (lVar4 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_60);
    plVar3 = plVar1;
    if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
      plVar3 = (longlong *)*plVar1;
    }
    puVar2 = (undefined4 *)FUN_1400225a0(local_60,plVar3);
    local_40 = *puVar2;
    uStack_3c = puVar2[1];
    uStack_38 = puVar2[2];
    uStack_34 = puVar2[3];
    local_30 = puVar2[4];
    uStack_2c = puVar2[5];
    uStack_28 = puVar2[6];
    uStack_24 = puVar2[7];
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_14001cba0(plVar1,&local_40);
    if (7 < CONCAT44(uStack_24,uStack_28)) {
      if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_60[3]) {
      if ((0xfff < local_60[3] * 2 + 2U) &&
         (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140362dc0  FUN_140362dc0  size=119 */

/* [analysis] engine; 119 bytes, 20 instrs, 1 branches; callers: 17, callees: 1 */

void FUN_140362dc0(longlong param_1,longlong param_2,float param_3,float param_4,undefined4 param_5,
                  float param_6,char param_7)

{
  float fVar1;
  
  FUN_140362120(param_2,param_2,param_2);
  *(float *)(param_2 + 0x1b0) = param_3 + *(float *)(param_1 + 0xe0);
  fVar1 = *(float *)(param_1 + 0xe4);
  *(undefined4 *)(param_2 + 0x1b8) = param_5;
  *(float *)(param_2 + 0x1bc) = param_6;
  *(float *)(param_2 + 0x1b4) = param_4 + fVar1;
  if (param_7 != '\0') {
    *(float *)(param_1 + 0xe4) = param_6 + *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe4);
  }
  return;
}



/* 140362e40  FUN_140362e40  size=93 */

/* [analysis] engine; 93 bytes, 19 instrs, 1 branches; callers: 39, callees: 1 */

void FUN_140362e40(longlong param_1)

{
  FUN_14020a740(&DAT_14087a0c0,((int)*(char *)(param_1 + 0x249) >> 7 & 2U) + 1);
  DAT_140c7a2ec = *(byte *)(param_1 + 0x24a) & 1;
  DAT_140c7a2f0 = 1;
  if (0.0 < *(float *)(param_1 + 0x1d0)) {
    DAT_140c7a2d0 = *(float *)(param_1 + 0x1d0);
  }
  return;
}



/* 140362eb0  FUN_140362eb0  size=708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 708 bytes, 167 instrs, 28 branches; callers: 20, callees: 2 */

void FUN_140362eb0(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((((DAT_140807ed6 != '\0') && (DAT_140eaf57d != '\0')) && (param_1 == DAT_140eaf1b8)) &&
     (DAT_140855130 != '\0')) {
    FUN_140370950(&DAT_140eac970,*(undefined4 *)(param_1 + 0x234),0,0,
                  *(undefined4 *)(param_1 + 0x234));
    return;
  }
  if ((param_1 == DAT_140eaf1c0) && (_DAT_140eaf0f0 < 0.5)) {
    fStack_c = *(float *)(param_1 + 0x234);
    local_18 = DAT_140eaf128 * fStack_c;
    fStack_14 = DAT_140eaf12c * fStack_c;
    fStack_10 = DAT_140eaf130 * fStack_c;
    fStack_c = DAT_140eaf134 * fStack_c;
    FUN_140375ae0(&DAT_140eac970,&local_18);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x249);
  if (((bVar2 & 2) != 0) && (DAT_141a06ce5 == '\0')) {
    bVar2 = bVar2 & 0xfd;
    *(byte *)(param_1 + 0x249) = bVar2;
  }
  bVar1 = *(byte *)(param_1 + 0x248);
  if ((bVar1 & 4) == 0) {
    fStack_c = *(float *)(param_1 + 0x234);
    if (*(float *)(param_1 + 0x38) < 0.0) {
      local_18 = _DAT_140eaf224 * fStack_c;
      fStack_14 = fRam0000000140eaf228 * fStack_c;
      fStack_10 = fRam0000000140eaf22c * fStack_c;
      fStack_c = _DAT_140eaf230 * fStack_c;
    }
    else {
      local_18 = fStack_c * *(float *)(param_1 + 0x38);
      fStack_14 = fStack_c * *(float *)(param_1 + 0x3c);
      fStack_10 = fStack_c * *(float *)(param_1 + 0x40);
      fStack_c = fStack_c * *(float *)(param_1 + 0x44);
    }
    goto LAB_1403630ef;
  }
  if ((bVar1 & 0x20) != 0) {
    if ((bVar2 & 0xc) != 0) {
      fStack_c = *(float *)(param_1 + 0x234);
      if (*(float *)(param_1 + 0x28) < 0.0) {
        local_18 = _DAT_140eaf214 * fStack_c;
        fStack_14 = fRam0000000140eaf218 * fStack_c;
        fStack_10 = fRam0000000140eaf21c * fStack_c;
        fStack_c = _DAT_140eaf220 * fStack_c;
      }
      else {
        local_18 = fStack_c * *(float *)(param_1 + 0x28);
        fStack_14 = fStack_c * *(float *)(param_1 + 0x2c);
        fStack_10 = fStack_c * *(float *)(param_1 + 0x30);
        fStack_c = fStack_c * *(float *)(param_1 + 0x34);
      }
      goto LAB_1403630ef;
    }
    if (((char)bVar1 < '\0') || ((bVar2 & 3) != 0)) {
      fStack_c = *(float *)(param_1 + 0x234);
      if (*(float *)(param_1 + 0x18) < 0.0) {
        local_18 = _DAT_140eaf204 * fStack_c;
        fStack_14 = fRam0000000140eaf208 * fStack_c;
        fStack_10 = fRam0000000140eaf20c * fStack_c;
        fStack_c = _DAT_140eaf210 * fStack_c;
      }
      else {
        local_18 = fStack_c * *(float *)(param_1 + 0x18);
        fStack_14 = fStack_c * *(float *)(param_1 + 0x1c);
        fStack_10 = fStack_c * *(float *)(param_1 + 0x20);
        fStack_c = fStack_c * *(float *)(param_1 + 0x24);
      }
      goto LAB_1403630ef;
    }
  }
  fStack_c = *(float *)(param_1 + 0x234);
  if (*(float *)(param_1 + 8) < 0.0) {
    local_18 = _DAT_140eaf1f4 * fStack_c;
    fStack_14 = fRam0000000140eaf1f8 * fStack_c;
    fStack_10 = fRam0000000140eaf1fc * fStack_c;
    fStack_c = _DAT_140eaf200 * fStack_c;
  }
  else {
    local_18 = fStack_c * *(float *)(param_1 + 8);
    fStack_14 = fStack_c * *(float *)(param_1 + 0xc);
    fStack_10 = fStack_c * *(float *)(param_1 + 0x10);
    fStack_c = fStack_c * *(float *)(param_1 + 0x14);
  }
LAB_1403630ef:
  FUN_140375ae0(&DAT_140eac970,&local_18);
  piVar3 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar3 != 1) {
    piVar3 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar3 = DAT_140e63ee0;
    }
    if (*piVar3 != 2) {
      return;
    }
    pcVar4 = &DAT_140e66ae0;
    if (DAT_140e66ad8 != (char *)0x0) {
      pcVar4 = DAT_140e66ad8;
    }
    if (*pcVar4 == '\0') {
      return;
    }
  }
  DAT_140eb2660._3_1_ = (char)(int)((float)DAT_140eb2660._3_1_ * _DAT_140eaf558);
  return;
}



/* 140363180  FUN_140363180  size=147 */

/* [analysis] engine; 147 bytes, 45 instrs, 14 branches; callers: 1, callees: 0 */

void FUN_140363180(longlong param_1,int param_2,char param_3)

{
  longlong *plVar1;
  
  if (param_3 == '\0') {
    if (param_2 == 1) {
      if (*(code **)(param_1 + 0x120) != (code *)0x0) {
        (**(code **)(param_1 + 0x120))();
      }
      plVar1 = *(longlong **)(param_1 + 0x158);
    }
    else {
      if (param_2 != 2) {
        return;
      }
      if (*(code **)(param_1 + 0x130) != (code *)0x0) {
        (**(code **)(param_1 + 0x130))();
      }
      plVar1 = *(longlong **)(param_1 + 0x168);
    }
  }
  else if (param_2 == 1) {
    if (*(code **)(param_1 + 0x118) != (code *)0x0) {
      (**(code **)(param_1 + 0x118))();
    }
    plVar1 = *(longlong **)(param_1 + 0x150);
  }
  else {
    if (param_2 != 2) {
      return;
    }
    if (*(code **)(param_1 + 0x128) != (code *)0x0) {
      (**(code **)(param_1 + 0x128))();
    }
    plVar1 = *(longlong **)(param_1 + 0x160);
  }
  if (plVar1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140363209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x18))();
  return;
}



/* 140363220  FUN_140363220  size=131 */

/* [analysis] engine; 131 bytes, 31 instrs, 7 branches; callers: 8, callees: 0 */

float FUN_140363220(longlong param_1,float param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x23e);
  if ((bVar1 & 1) != 0) {
    return *(float *)(param_1 + 0x1dc);
  }
  if ((bVar1 & 2) != 0) {
    if (param_2 == -1e+38) {
      param_2 = *(float *)(param_1 + 0x1e4);
    }
    fVar2 = (*(float *)(param_1 + 0x1b8) - param_2) * 0.5;
    if (fVar2 <= *(float *)(param_1 + 0x1dc)) {
      fVar2 = *(float *)(param_1 + 0x1dc);
    }
    return fVar2;
  }
  if ((bVar1 & 4) == 0) {
    return 0.0;
  }
  if (param_2 == -1e+38) {
    param_2 = *(float *)(param_1 + 0x1e4);
  }
  fVar2 = *(float *)(param_1 + 0x1dc);
  fVar3 = (*(float *)(param_1 + 0x1b8) - param_2) - fVar2;
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
  }
  return fVar3;
}



/* 1403632b0  FUN_1403632b0  size=128 */

/* [analysis] engine; 128 bytes, 29 instrs, 7 branches; callers: 4, callees: 0 */

float FUN_1403632b0(longlong param_1,float param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x23e);
  if ((bVar1 & 0x10) != 0) {
    return *(float *)(param_1 + 0x1e0);
  }
  if ((bVar1 & 0x20) != 0) {
    if (param_2 == -1e+38) {
      param_2 = *(float *)(param_1 + 0x1e8);
    }
    return (*(float *)(param_1 + 0x1bc) - param_2) * 0.5 + 2.0;
  }
  if ((bVar1 & 0x40) == 0) {
    return 0.0;
  }
  if (param_2 == -1e+38) {
    param_2 = *(float *)(param_1 + 0x1e8);
  }
  return ((*(float *)(param_1 + 0x1bc) - param_2) - *(float *)(param_1 + 0x1e0)) + 4.0;
}



/* 140363340  FUN_140363340  size=564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 564 bytes, 123 instrs, 24 branches; callers: 12, callees: 0 */

void FUN_140363340(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((((DAT_140807ed6 != '\0') && (DAT_140eaf57d != '\0')) && (param_1 == DAT_140eaf1b8)) &&
     (DAT_140855130 != '\0')) {
    _DAT_140c7a384 = *(float *)(param_1 + 0x234) * DAT_140c7a394;
    _DAT_140c7a38c = *(float *)(param_1 + 0x234) * 0.0 * DAT_140c7a394;
    _DAT_140c7a390 = _DAT_140c7a384;
    _DAT_140c7a388 = _DAT_140c7a38c;
    return;
  }
  if ((param_1 == DAT_140eaf1c0) && (_DAT_140eaf0f0 < 0.5)) {
    fVar6 = *(float *)(param_1 + 0x234);
    fVar3 = DAT_140eaf128 * fVar6;
    fVar4 = DAT_140eaf12c * fVar6;
    fVar5 = DAT_140eaf130 * fVar6;
    fVar6 = DAT_140eaf134 * fVar6;
    goto LAB_140363502;
  }
  bVar2 = *(byte *)(param_1 + 0x249);
  if (((bVar2 & 2) != 0) && (DAT_141a06ce5 == '\0')) {
    bVar2 = bVar2 & 0xfd;
    *(byte *)(param_1 + 0x249) = bVar2;
  }
  bVar1 = *(byte *)(param_1 + 0x248);
  if ((bVar1 & 4) == 0) {
    fVar6 = *(float *)(param_1 + 0x78);
    fVar7 = *(float *)(param_1 + 0x234);
    if (0.0 <= fVar6) {
      fVar5 = fVar7 * *(float *)(param_1 + 0x7c);
      fVar4 = fVar7 * *(float *)(param_1 + 0x80);
      fVar3 = fVar7 * *(float *)(param_1 + 0x84);
      goto LAB_140363537;
    }
    fVar3 = _DAT_140eaf264;
    fVar4 = fRam0000000140eaf268;
    fVar5 = fRam0000000140eaf26c;
    fVar6 = _DAT_140eaf270;
  }
  else if ((bVar1 & 0x20) == 0) {
LAB_140363422:
    fVar6 = *(float *)(param_1 + 0x48);
    fVar7 = *(float *)(param_1 + 0x234);
    if (0.0 <= fVar6) {
      fVar5 = fVar7 * *(float *)(param_1 + 0x4c);
      fVar4 = fVar7 * *(float *)(param_1 + 0x50);
      fVar3 = fVar7 * *(float *)(param_1 + 0x54);
LAB_140363537:
      _DAT_140c7a384 = fVar6 * fVar7 * DAT_140c7a394;
      _DAT_140c7a38c = fVar4 * DAT_140c7a394;
      _DAT_140c7a390 = fVar3 * DAT_140c7a394;
      _DAT_140c7a388 = fVar5 * DAT_140c7a394;
      return;
    }
    fVar3 = _DAT_140eaf234;
    fVar4 = fRam0000000140eaf238;
    fVar5 = fRam0000000140eaf23c;
    fVar6 = _DAT_140eaf240;
  }
  else if ((bVar2 & 0xc) == 0) {
    if ((-1 < (char)bVar1) && ((bVar2 & 3) == 0)) goto LAB_140363422;
    fVar6 = *(float *)(param_1 + 0x58);
    fVar7 = *(float *)(param_1 + 0x234);
    if (0.0 <= fVar6) {
      fVar5 = fVar7 * *(float *)(param_1 + 0x5c);
      fVar4 = fVar7 * *(float *)(param_1 + 0x60);
      fVar3 = fVar7 * *(float *)(param_1 + 100);
      goto LAB_140363537;
    }
    fVar3 = _DAT_140eaf244;
    fVar4 = fRam0000000140eaf248;
    fVar5 = fRam0000000140eaf24c;
    fVar6 = _DAT_140eaf250;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x68);
    fVar7 = *(float *)(param_1 + 0x234);
    if (0.0 <= fVar6) {
      fVar5 = fVar7 * *(float *)(param_1 + 0x6c);
      fVar4 = fVar7 * *(float *)(param_1 + 0x70);
      fVar3 = fVar7 * *(float *)(param_1 + 0x74);
      goto LAB_140363537;
    }
    fVar3 = _DAT_140eaf254;
    fVar4 = fRam0000000140eaf258;
    fVar5 = fRam0000000140eaf25c;
    fVar6 = _DAT_140eaf260;
  }
  fVar3 = fVar3 * fVar7;
  fVar4 = fVar4 * fVar7;
  fVar5 = fVar5 * fVar7;
  fVar6 = fVar6 * fVar7;
LAB_140363502:
  _DAT_140c7a384 = fVar3 * DAT_140c7a394;
  _DAT_140c7a388 = fVar4 * DAT_140c7a394;
  _DAT_140c7a38c = fVar5 * DAT_140c7a394;
  _DAT_140c7a390 = fVar6 * DAT_140c7a394;
  return;
}



/* 140363650  FUN_140363650  size=756 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 756 bytes, 167 instrs, 28 branches; callers: 2, callees: 2 */

void FUN_140363650(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((((DAT_140807ed6 != '\0') && (DAT_140eaf57d != '\0')) && (param_1 == DAT_140eaf1b8)) &&
     (DAT_140855130 != '\0')) {
    FUN_140370950(&DAT_140eac970,*(undefined4 *)(param_1 + 0x234),0,0,
                  *(undefined4 *)(param_1 + 0x234));
    return;
  }
  if ((param_1 == DAT_140eaf1c0) && (_DAT_140eaf0f0 < 0.5)) {
    fStack_c = *(float *)(param_1 + 0x234);
    local_18 = DAT_140eaf128 * fStack_c;
    fStack_14 = DAT_140eaf12c * fStack_c;
    fStack_10 = DAT_140eaf130 * fStack_c;
    fStack_c = DAT_140eaf134 * fStack_c;
    FUN_140375ae0(&DAT_140eac970,&local_18);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x249);
  if (((bVar2 & 2) != 0) && (DAT_141a06ce5 == '\0')) {
    bVar2 = bVar2 & 0xfd;
    *(byte *)(param_1 + 0x249) = bVar2;
  }
  bVar1 = *(byte *)(param_1 + 0x248);
  if ((bVar1 & 4) == 0) {
    fStack_c = *(float *)(param_1 + 0x234);
    if (*(float *)(param_1 + 0xb8) < 0.0) {
      local_18 = _DAT_140eaf2a4 * fStack_c;
      fStack_14 = fRam0000000140eaf2a8 * fStack_c;
      fStack_10 = fRam0000000140eaf2ac * fStack_c;
      fStack_c = _DAT_140eaf2b0 * fStack_c;
    }
    else {
      local_18 = fStack_c * *(float *)(param_1 + 0xb8);
      fStack_14 = fStack_c * *(float *)(param_1 + 0xbc);
      fStack_10 = fStack_c * *(float *)(param_1 + 0xc0);
      fStack_c = fStack_c * *(float *)(param_1 + 0xc4);
    }
    goto LAB_1403638bf;
  }
  if ((bVar1 & 0x20) != 0) {
    if ((bVar2 & 0xc) != 0) {
      fStack_c = *(float *)(param_1 + 0x234);
      if (*(float *)(param_1 + 0xa8) < 0.0) {
        local_18 = _DAT_140eaf294 * fStack_c;
        fStack_14 = fRam0000000140eaf298 * fStack_c;
        fStack_10 = fRam0000000140eaf29c * fStack_c;
        fStack_c = _DAT_140eaf2a0 * fStack_c;
      }
      else {
        local_18 = fStack_c * *(float *)(param_1 + 0xa8);
        fStack_14 = fStack_c * *(float *)(param_1 + 0xac);
        fStack_10 = fStack_c * *(float *)(param_1 + 0xb0);
        fStack_c = fStack_c * *(float *)(param_1 + 0xb4);
      }
      goto LAB_1403638bf;
    }
    if (((char)bVar1 < '\0') || ((bVar2 & 3) != 0)) {
      fStack_c = *(float *)(param_1 + 0x234);
      if (*(float *)(param_1 + 0x98) < 0.0) {
        local_18 = _DAT_140eaf284 * fStack_c;
        fStack_14 = fRam0000000140eaf288 * fStack_c;
        fStack_10 = fRam0000000140eaf28c * fStack_c;
        fStack_c = _DAT_140eaf290 * fStack_c;
      }
      else {
        local_18 = fStack_c * *(float *)(param_1 + 0x98);
        fStack_14 = fStack_c * *(float *)(param_1 + 0x9c);
        fStack_10 = fStack_c * *(float *)(param_1 + 0xa0);
        fStack_c = fStack_c * *(float *)(param_1 + 0xa4);
      }
      goto LAB_1403638bf;
    }
  }
  fStack_c = *(float *)(param_1 + 0x234);
  if (*(float *)(param_1 + 0x88) < 0.0) {
    local_18 = _DAT_140eaf274 * fStack_c;
    fStack_14 = fRam0000000140eaf278 * fStack_c;
    fStack_10 = fRam0000000140eaf27c * fStack_c;
    fStack_c = _DAT_140eaf280 * fStack_c;
  }
  else {
    local_18 = fStack_c * *(float *)(param_1 + 0x88);
    fStack_14 = fStack_c * *(float *)(param_1 + 0x8c);
    fStack_10 = fStack_c * *(float *)(param_1 + 0x90);
    fStack_c = fStack_c * *(float *)(param_1 + 0x94);
  }
LAB_1403638bf:
  FUN_140375ae0(&DAT_140eac970,&local_18);
  piVar3 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar3 != 1) {
    piVar3 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar3 = DAT_140e63ee0;
    }
    if (*piVar3 != 2) {
      return;
    }
    pcVar4 = &DAT_140e66ae0;
    if (DAT_140e66ad8 != (char *)0x0) {
      pcVar4 = DAT_140e66ad8;
    }
    if (*pcVar4 == '\0') {
      return;
    }
  }
  DAT_140eb2660._3_1_ = (char)(int)((float)DAT_140eb2660._3_1_ * _DAT_140eaf558);
  return;
}



/* 140363a30  FUN_140363a30  size=118 */

/* [analysis] engine; 118 bytes, 31 instrs, 7 branches; callers: 1, callees: 2 */

void FUN_140363a30(undefined8 *param_1,char param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = &DAT_140eae960;
  while( true ) {
    if (param_1[0x1e] != 0) {
      FUN_140362060(param_1);
      FUN_140362120(param_1);
      puVar2 = (undefined8 *)param_1[0x1d];
      DAT_140eaf1b0 = param_1;
      while ((puVar1 = puVar2, puVar1 != (undefined8 *)0x0 && (puVar1 != puVar3))) {
        DAT_140eaf1b0 = puVar1;
        puVar2 = (undefined8 *)puVar1[0x1d];
      }
    }
    if ((param_2 == '\0') || (param_1 = (undefined8 *)param_1[0x1d], param_1 == (undefined8 *)0x0))
    break;
    param_2 = '\x01';
  }
  return;
}



/* 140363ab0  FUN_140363ab0  size=110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 110 bytes, 38 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140363ab0(longlong param_1,int param_2,char param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0) {
    _DAT_140eb2640 = *(uint *)(param_1 + 0x244);
    if (param_3 == '\0') {
      uVar1 = _DAT_140eb2640 >> 4 ^ _DAT_140eb2640;
    }
    else if (param_2 == 1) {
      uVar1 = _DAT_140eb2640 ^ _DAT_140eb2640 >> 8;
    }
    else if (param_2 == 2) {
      uVar1 = _DAT_140eb2640 ^ _DAT_140eb2640 >> 0xc;
    }
    else if (param_2 == 3) {
      uVar1 = _DAT_140eb2640 ^ _DAT_140eb2640 >> 0x10;
    }
    else {
      uVar1 = _DAT_140eb2640 ^ _DAT_140eb2640 >> 4;
    }
    _DAT_140eb2640 = uVar1 & 0xf ^ _DAT_140eb2640;
    *(uint *)(param_1 + 0x244) = _DAT_140eb2640;
    _DAT_140eb2640 = _DAT_140eb2640 & 0xf;
  }
  return;
}



/* 140363b30  FUN_140363b30  size=105 */

/* [analysis] engine; 105 bytes, 28 instrs, 2 branches; callers: 6, callees: 0 */

void FUN_140363b30(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  for (plVar1 = *(longlong **)(param_1 + 0x100); plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0x78))(plVar1,param_2,param_3);
    FUN_140363b30(plVar1,param_2,param_3);
  }
  return;
}



/* 140363bd0  FUN_140363bd0  size=17 */

/* [analysis] engine; 17 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140363bd0(longlong param_1,float param_2)

{
  *(float *)(param_1 + 0xd4) = param_2 + *(float *)(param_1 + 0xd4);
  return;
}



/* 140363bf0  FUN_140363bf0  size=41 */

/* [analysis] engine; 41 bytes, 11 instrs, 2 branches; callers: 26, callees: 1 */

void FUN_140363bf0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return;
  }
  puVar1 = (undefined8 *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x198) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  FUN_140364300();
  return;
}



/* 140363ca0  seWidget::vfunction19  size=216 */

/* [analysis] engine; 216 bytes, 52 instrs, 9 branches; callers: 0, callees: 0 */

void __thiscall seWidget::vfunction19(seWidget *this,float param_1,float param_2)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)((longlong)&(this->seWidget_data).offset_0x1ac + 4);
  if ((fVar3 <= param_1) && (fVar3 = (float)(this->seWidget_data).offset_0x1b4, param_1 <= fVar3)) {
    fVar3 = param_1;
  }
  fVar2 = (float)(this->seWidget_data).offset_0x1b8;
  if ((fVar2 <= param_2) && (fVar2 = (float)(this->seWidget_data).offset_0x1bc, param_2 <= fVar2)) {
    fVar2 = param_2;
  }
  fVar5 = fVar3 - (float)(this->seWidget_data).offset_0x1a8;
  fVar4 = fVar2 - *(float *)&(this->seWidget_data).offset_0x1ac;
  if ((fVar5 != 0.0) || (fVar4 != 0.0)) {
    plVar1 = (longlong *)(this->seWidget_data).offset_0xf0;
    (this->seWidget_data).offset_0x1a8 = fVar3;
    *(float *)&(this->seWidget_data).offset_0x1ac = fVar2;
    for (; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[0x1e]) {
      if (*(char *)((longlong)plVar1 + 0x242) != '\0') {
        (**(code **)(*plVar1 + 0x88))(plVar1,fVar5,fVar4);
      }
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  return;
}



/* 140363df0  seWidget::seWidget  size=631 */

/* [analysis] engine; 631 bytes, 91 instrs, 0 branches; callers: 44, callees: 0 */

seWidget * __thiscall seWidget::seWidget(seWidget *this)

{
  byte *pbVar1;
  uint *puVar2;
  
  (this->seWidget_data).offset_0xb8 = 0x43480000;
  (this->seWidget_data).offset_0xbc = 0x41200000;
  (this->seWidget_data).offset_0xc0 = 0x41200000;
  (this->seWidget_data).offset_0xc4 = 0x41700000;
  (this->seWidget_data).offset_0xc8 = 0x41700000;
  (this->seWidget_data).offset_0xcc = 0x41000000;
  (this->seWidget_data).offset_0xd4 = 0;
  this->seWidgetProperties = (seWidgetProperties)0xbf800000bf800000;
  (this->seWidget_data).offset_0x0 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x8 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x10 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x18 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x20 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x28 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x30 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x38 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x40 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x48 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x50 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x58 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x60 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x68 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x70 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x78 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x80 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x88 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x90 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x98 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0xa0 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0xa8 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0xb0 = 0xbf800000bf800000;
  (this->seWidget_data).offset_0x130 = 0;
  (this->seWidget_data).offset_0x138 = 0;
  (this->seWidget_data).offset_0x140 = 0;
  (this->seWidget_data).offset_0x148 = 0;
  (this->seWidget_data).offset_0x150 = 0;
  (this->seWidget_data).offset_0x158 = 0;
  (this->seWidget_data).offset_0x160 = 0;
  (this->seWidget_data).offset_0x168 = 0;
  this->vftablePtr = &vftable;
  *(undefined8 *)&(this->seWidget_data).offset_0x178 = 0;
  (this->seWidget_data).offset_0x180 = 0;
  (this->seWidget_data).offset_0x188 = 0;
  (this->seWidget_data).offset_0x190 = 7;
  (this->seWidget_data).offset_0x178 = 0;
  (this->seWidget_data).offset_0x1c4 = 0;
  *(undefined8 *)&(this->seWidget_data).offset_0x1f0 = 0;
  (this->seWidget_data).offset_0x1f8 = 0;
  (this->seWidget_data).offset_0x200 = 0;
  (this->seWidget_data).offset_0x208 = 0xf;
  (this->seWidget_data).offset_0x1f0 = 0;
  (this->seWidget_data).offset_0x170 = 0;
  (this->seWidget_data).offset_0x1a0 = 0;
  (this->seWidget_data).offset_0x1a8 = 0x42480000;
  (this->seWidget_data).offset_0x1ac = 0x41700000;
  (this->seWidget_data).offset_0x1b8 = 0;
  (this->seWidget_data).offset_0x1bc = 0x47800000;
  (this->seWidget_data).offset_0x1b4 = 0x47800000;
  (this->seWidget_data).offset_0x23b = 0;
  pbVar1 = &(this->seWidget_data).offset_0x23a;
  *pbVar1 = *pbVar1 & 0xfe;
  (this->seWidget_data).offset_0x239 = 0x40;
  (this->seWidget_data).offset_0x238 = 0x3c;
  (this->seWidget_data).offset_0x1c0 = 0x43160000;
  (this->seWidget_data).offset_0x22c = 0x11220000;
  (this->seWidget_data).offset_0x230 = 0x14;
  (this->seWidget_data).offset_0x231 = 0;
  (this->seWidget_data).offset_0x232 = 0;
  (this->seWidget_data).offset_0x228 = 0;
  (this->seWidget_data).offset_0x220 = 0x3e4ccccd;
  (this->seWidget_data).offset_0x1cc = 0;
  (this->seWidget_data).offset_0x1d8 = 0x41800000;
  (this->seWidget_data).offset_0x1d4 = 0x41800000;
  (this->seWidget_data).offset_0x1dc = 0;
  (this->seWidget_data).offset_0x1e4 = 0;
  (this->seWidget_data).offset_0x210 = 0;
  (this->seWidget_data).offset_0x214 = 0x3f800000;
  (this->seWidget_data).offset_0x21c = 0x3f800000;
  (this->seWidget_data).offset_0xd8 = 0;
  (this->seWidget_data).offset_0xe0 = 0;
  (this->seWidget_data).offset_0xe8 = 0;
  (this->seWidget_data).offset_0xf0 = 0;
  (this->seWidget_data).offset_0xf8 = 0;
  (this->seWidget_data).offset_0x198 = 0;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 & 0xfff11111;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 | 0x11111;
  (this->seWidget_data).offset_0x100 = 0;
  (this->seWidget_data).offset_0x108 = 0;
  (this->seWidget_data).offset_0x110 = 0;
  (this->seWidget_data).offset_0x118 = 0;
  (this->seWidget_data).offset_0x120 = 0;
  (this->seWidget_data).offset_0x128 = 0;
  return this;
}



/* 140364070  seWidget::~seWidget  size=625 */

/* [analysis] engine; 625 bytes, 132 instrs, 32 branches; api: FUN_14014aa00; callers: 828, callees:
   3 */

void __thiscall seWidget::~seWidget(seWidget *this)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  seWidget *psVar4;
  
  psVar4 = (seWidget *)0x0;
  this->vftablePtr = &vftable;
  lVar2 = (this->seWidget_data).offset_0xf0;
  if (lVar2 != 0) {
    plVar1 = (longlong *)(lVar2 + 0xf0);
    lVar3 = *plVar1;
    while (lVar3 != 0) {
      *(undefined8 *)(lVar2 + 0xe8) = 0;
      lVar2 = *plVar1;
      plVar1 = (longlong *)(lVar2 + 0xf0);
      lVar3 = *plVar1;
    }
  }
  FUN_140362060(this);
  if (this == DAT_140eaf140) {
    DAT_140eaf140 = psVar4;
  }
  if (this == DAT_140eaf148) {
    DAT_140eaf148 = psVar4;
  }
  if (this == DAT_140eaf150) {
    DAT_140eaf150 = psVar4;
  }
  if (this == DAT_140eaf178) {
    DAT_140eaf178 = psVar4;
  }
  if (this == DAT_140eaf180) {
    DAT_140eaf180 = psVar4;
  }
  if (this == DAT_140eaf188) {
    DAT_140eaf188 = psVar4;
  }
  if (this == DAT_140eaf190) {
    DAT_140eaf190 = psVar4;
  }
  if (this == DAT_140eaf198) {
    DAT_140eaf198 = psVar4;
  }
  if (this == DAT_140eaf1a0) {
    DAT_140eaf1a0 = psVar4;
  }
  if (this == DAT_140eaf1a8) {
    DAT_140eaf1a8 = psVar4;
  }
  if (this == DAT_140eaf1b0) {
    DAT_140eaf1b0 = psVar4;
  }
  if (this == DAT_140eaf1b8) {
    DAT_140eaf1b8 = psVar4;
  }
  if (this == DAT_140eaf1c0) {
    DAT_140eaf1c0 = psVar4;
  }
  if (this == DAT_140eaf1c8) {
    DAT_140eaf1c8 = psVar4;
  }
  if (this == DAT_140eaf1d0) {
    DAT_140eaf1d0 = psVar4;
  }
  if (this == DAT_140eaf1d8) {
    DAT_140eaf1d8 = psVar4;
  }
  if (this == DAT_140eaf1e0) {
    DAT_140eaf1e0 = psVar4;
  }
  if (this == DAT_140eaf158) {
    DAT_140eaf158 = psVar4;
  }
  if (this == DAT_140eaf168) {
    DAT_140eaf168 = psVar4;
  }
  if (this == DAT_140eaf160) {
    DAT_140eaf160 = psVar4;
  }
  if (this == DAT_140eaf170) {
    DAT_140eaf170 = psVar4;
  }
  FUN_14001b7b0(&(this->seWidget_data).offset_0x1f0);
  FUN_14001b890(&(this->seWidget_data).offset_0x178);
  lVar2 = (this->seWidget_data).offset_0x168;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x160;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x158;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x150;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x148;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x140;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x138;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = (this->seWidget_data).offset_0x130;
  if (lVar2 == 0) {
    return;
  }
  thunk_FUN_14014aa00(lVar2,8);
  return;
}



/* 140364300  FUN_140364300  size=849 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 849 bytes, 198 instrs, 23 branches; api: FUN_14014aa00; callers: 156, callees:
   10 */

void FUN_140364300(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  longlong local_60 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar1 = (longlong *)(param_1 + 0x188);
  if (*(longlong *)(param_1 + 0x198) == 0) {
    if (param_2[2] == 0) {
      DAT_14080b524 = DAT_14080b524 + 1;
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
      local_60[0] = 0;
      local_60[1] = 0;
      local_60[2] = 0;
      local_60[3] = 0;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
      FUN_14001f2d0(local_60);
      puVar2 = (undefined4 *)FUN_140023f10(local_60,0);
      local_40 = *puVar2;
      uStack_3c = puVar2[1];
      uStack_38 = puVar2[2];
      uStack_34 = puVar2[3];
      local_30 = puVar2[4];
      uStack_2c = puVar2[5];
      uStack_28 = puVar2[6];
      uStack_24 = puVar2[7];
      *(undefined8 *)(puVar2 + 4) = 0;
      *(undefined8 *)(puVar2 + 6) = 7;
      *(undefined2 *)puVar2 = 0;
      FUN_14001cba0(plVar1,&local_40);
      if (7 < CONCAT44(uStack_24,uStack_28)) {
        if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_60[3]) {
        if ((0xfff < local_60[3] * 2 + 2U) &&
           (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else if (plVar1 != param_2) {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140018ff0(plVar1,param_2);
    }
    if ((*(longlong *)(param_1 + 0xe8) != 0) &&
       (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x198), lVar4 != 0)) {
      if (lVar4 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_60);
      plVar3 = plVar1;
      if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
        plVar3 = (longlong *)*plVar1;
      }
      puVar2 = (undefined4 *)FUN_1400225a0(local_60,plVar3);
      local_40 = *puVar2;
      uStack_3c = puVar2[1];
      uStack_38 = puVar2[2];
      uStack_34 = puVar2[3];
      local_30 = puVar2[4];
      uStack_2c = puVar2[5];
      uStack_28 = puVar2[6];
      uStack_24 = puVar2[7];
      *(undefined8 *)(puVar2 + 4) = 0;
      *(undefined8 *)(puVar2 + 6) = 7;
      *(undefined2 *)puVar2 = 0;
      FUN_14001cba0(plVar1,&local_40);
      if (7 < CONCAT44(uStack_24,uStack_28)) {
        if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_3c,local_40) - *(longlong *)(CONCAT44(uStack_3c,local_40) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_60[3]) {
        if ((0xfff < local_60[3] * 2 + 2U) &&
           (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1403646a0  seWidget::vfunction3  size=121 */

/* [analysis] engine; 121 bytes, 33 instrs, 11 branches; callers: 0, callees: 0 */

char __thiscall seWidget::vfunction3(seWidget *this,float param_1,float param_2)

{
  float fVar1;
  char cVar2;
  
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
  if ((((param_1 < fVar1) || (fVar1 + (float)(this->seWidget_data).offset_0x1a8 <= param_1)) ||
      (fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4), param_2 < fVar1)) ||
     (fVar1 + *(float *)&(this->seWidget_data).offset_0x1ac <= param_2)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    if (((cVar2 != '\0') && (*(short *)&(this->seWidget_data).offset_0x1c4 <= (short)(int)param_1))
       && (((short)(int)param_1 < *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) &&
           ((*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) <= (short)(int)param_2 &&
            ((short)(int)param_2 < *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6)))))
          )) {
      return '\x01';
    }
    cVar2 = '\0';
  }
  return cVar2;
}



/* 140364720  seWidget::vfunction4  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

byte __thiscall seWidget::vfunction4(seWidget *this)

{
  return (this->seWidget_data).offset_0x238 >> 3 & 1;
}



/* 140364740  seWidget::vfunction5  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

byte __thiscall seWidget::vfunction5(seWidget *this)

{
  return (this->seWidget_data).offset_0x238 >> 3 & 1;
}



/* 140364760  seWidget::vfunction6  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seWidget::vfunction6(void)

{
  return 0;
}



/* 140364770  seWidget::vfunction7  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seWidget::vfunction7(void)

{
  return 0;
}



/* 140364780  seWidget::vfunction8  size=448 */

/* [analysis] engine; 448 bytes, 114 instrs, 21 branches; callers: 15, callees: 4 */

undefined8 __thiscall
seWidget::vfunction8
          (seWidget *this,int param_1,char param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined2 *puVar6;
  bool bVar7;
  
  if (((this->seWidget_data).offset_0x239 & 0x40) == 0) {
    return 0;
  }
  if ((DAT_140807ed6 != '\0') && (DAT_140eaf57d != '\0')) {
    DAT_140eaf1a0 = (this->seWidget_data).offset_0xd8;
    DAT_140eaf1b8 = this;
  }
  if (param_2 != '\0') {
    if (param_1 == 1) {
      iVar5 = 0;
      lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
      if (lVar3 != lVar4) {
        lVar1 = 0;
        do {
          if (*(int *)(lVar1 + 0x20 + DAT_140d93920) == 0x31) goto LAB_1403648ac;
          iVar5 = iVar5 + 1;
          lVar1 = lVar1 + 0x140;
        } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar3 - lVar4));
      }
    }
    else if (param_1 == 2) {
      iVar5 = 0;
      lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
      if (lVar3 != lVar4) {
        lVar1 = 0;
        do {
          if (*(int *)(lVar1 + 0x20 + DAT_140d93920) == 0x32) goto LAB_1403648ac;
          iVar5 = iVar5 + 1;
          lVar1 = lVar1 + 0x140;
        } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar3 - lVar4));
      }
    }
  }
LAB_140364910:
  FUN_140363ab0(this,param_1,param_2,param_5);
  FUN_140363180(this,param_1);
  return 0;
LAB_1403648ac:
  puVar6 = &(this->seWidget_data).offset_0x178;
  bVar7 = false;
  lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
  if (lVar4 != 0) {
    plVar2 = (longlong *)(lVar4 + 0x48);
    if (7 < (ulonglong)(this->seWidget_data).offset_0x190) {
      puVar6 = *(undefined2 **)puVar6;
    }
    if (7 < *(ulonglong *)(lVar4 + 0x60)) {
      plVar2 = (longlong *)*plVar2;
    }
    if (*(longlong *)(lVar4 + 0x58) == (this->seWidget_data).offset_0x188) {
      if (*(longlong *)(lVar4 + 0x58) != 0) {
        iVar5 = FUN_14001eda0(plVar2,puVar6);
        bVar7 = iVar5 != 0;
      }
    }
    else {
      bVar7 = true;
    }
    if (!bVar7) {
      FUN_140276120();
    }
  }
  goto LAB_140364910;
}



/* 140364950  seWidget::vfunction9  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 __thiscall
seWidget::vfunction9(seWidget *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  seArguments<float,float,float>_vftable *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  plVar1 = (longlong *)(this->seWidget_data).offset_0x138;
  if (plVar1 != (longlong *)0x0) {
    local_28 = &seArguments<float,float,float>::vftable;
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4;
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_28);
  }
  return 0;
}



/* 1403649a0  seWidget::vfunction15  size=453 */

/* [analysis] engine; 453 bytes, 111 instrs, 21 branches; callers: 0, callees: 0 */

void __thiscall
seWidget::vfunction15(seWidget *this,float param_1,float param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *param_3 = 0.0;
  *param_4 = 0.0;
  lVar1 = (this->seWidget_data).offset_0xd8;
  bVar2 = (this->seWidget_data).offset_0x239 & 0x10;
  if (lVar1 == 0) {
    if (bVar2 != 0) goto LAB_1403649de;
    fVar7 = 0.0;
    iVar3 = DAT_140eac970 + -1;
    fVar6 = 0.0;
    iVar4 = DAT_140eac974 + -1;
LAB_140364a64:
    fVar10 = (float)iVar4;
    fVar8 = (float)iVar3;
  }
  else {
    if (bVar2 != 0) {
LAB_1403649de:
      fVar7 = (float)(int)*(short *)&(this->seWidget_data).offset_0x1c4;
      iVar3 = (int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4);
      fVar6 = (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2);
      iVar4 = (int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
      goto LAB_140364a64;
    }
    fVar7 = *(float *)(lVar1 + 0x1b0);
    fVar6 = *(float *)(lVar1 + 0x1b4);
    fVar8 = (fVar7 + *(float *)(lVar1 + 0x1b8)) - 1.0;
    fVar10 = (fVar6 + *(float *)(lVar1 + 0x1bc)) - 1.0;
  }
  bVar2 = (this->seWidget_data).offset_0x231;
  if ((bVar2 & 1) == 0) {
    fVar5 = *(float *)&(this->seWidget_data).offset_0x1a0;
    if ((bVar2 & 2) == 0) {
      if ((bVar2 & 4) == 0) {
        fVar9 = fVar5 + param_1;
      }
      else {
        fVar9 = fVar8 - (float)(this->seWidget_data).offset_0x1a8;
        if (fVar9 <= fVar5 + param_1) goto LAB_140364ab3;
      }
    }
    else {
      fVar9 = fVar7;
      if (fVar7 <= fVar5 + param_1) {
        fVar7 = fVar8 - (float)(this->seWidget_data).offset_0x1a8;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
LAB_140364ab3:
        fVar9 = fVar7;
        if (fVar5 + param_1 <= fVar7) {
          fVar9 = fVar5 + param_1;
        }
      }
    }
  }
  else {
    fVar5 = *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar9 = fVar5;
  }
  if ((bVar2 & 0x10) != 0) {
    fVar7 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    goto LAB_140364b45;
  }
  if ((bVar2 & 0x20) == 0) {
    if ((bVar2 & 0x40) == 0) {
      fVar7 = param_2 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      goto LAB_140364b45;
    }
    fVar7 = fVar10 - *(float *)&(this->seWidget_data).offset_0x1ac;
    fVar8 = param_2 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    if (fVar8 < fVar7) {
      goto LAB_140364b45;
    }
  }
  else {
    fVar8 = param_2 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar7 = fVar6;
    if (fVar8 < fVar6) goto LAB_140364b45;
    fVar6 = fVar10 - *(float *)&(this->seWidget_data).offset_0x1ac;
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
  }
  fVar7 = fVar6;
  if (fVar8 <= fVar6) {
    fVar7 = fVar8;
  }
LAB_140364b45:
  *param_3 = fVar9 - fVar5;
  *param_4 = fVar7 - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  return;
}



/* 140364b70  seWidget::vfunction16  size=92 */

/* [analysis] engine; 92 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seWidget::vfunction16(seWidget *this,float param_2,undefined8 param_3)

{
  float fVar1;
  float in_XMM2_Da;
  float local_res8 [6];
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,param_2,in_XMM2_Da,local_res8,local_res20);
    fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         local_res8[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0] + fVar1;
  }
  return;
}



/* 140364be0  seWidget::vfunction17  size=87 */

/* [analysis] engine; 87 bytes, 22 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seWidget::vfunction17(seWidget *this,float param_1,float param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EDX;
  undefined8 in_R8;
  
  bVar1 = (this->seWidget_data).offset_0x238;
  (this->seWidget_data).offset_0x238 = bVar1 | 0x10;
  (*this->vftablePtr->vfunction16)(this,in_EDX,in_R8);
  bVar2 = (this->seWidget_data).offset_0x238;
  (this->seWidget_data).offset_0x238 = (bVar2 ^ bVar1) & 0x10 ^ bVar2;
  return;
}



/* 140364c40  seWidget::vfunction18  size=184 */

/* [analysis] engine; 184 bytes, 51 instrs, 12 branches; callers: 0, callees: 0 */

void __thiscall seWidget::vfunction18(seWidget *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  bVar3 = (this->seWidget_data).offset_0x232;
  fVar1 = (float)(this->seWidget_data).offset_0x1a8;
  fVar2 = *(float *)&(this->seWidget_data).offset_0x1ac;
  fVar6 = *(float *)&(this->seWidget_data).offset_0x1a0;
  fVar7 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  fVar4 = fVar1;
  if ((bVar3 & 1) != 0) {
    fVar4 = fVar1 + param_1;
  }
  if ((bVar3 & 2) != 0) {
    fVar6 = fVar6 + param_1;
  }
  fVar5 = fVar2;
  if ((bVar3 & 4) != 0) {
    fVar5 = fVar2 + param_2;
  }
  if ((bVar3 & 8) != 0) {
    fVar7 = fVar7 + param_2;
  }
  if ((fVar4 != fVar1) || (fVar5 != fVar2)) {
    (*this->vftablePtr->vfunction19)(this,fVar4,fVar5);
  }
  if ((fVar6 != *(float *)&(this->seWidget_data).offset_0x1a0) ||
     (fVar7 != *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4))) {
    (*this->vftablePtr->vfunction17)(this,fVar6,fVar7);
  }
  return;
}



/* 140364d00  seWidget::vfunction24  size=166 */

/* [analysis] engine; 166 bytes, 48 instrs, 7 branches; callers: 0, callees: 0 */

void __thiscall
seWidget::vfunction24(seWidget *this,float param_2,float param_3,undefined8 *param_4)

{
  longlong *plVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = (this->seWidget_data).offset_0x239;
  if (((((bVar2 & 0x20) != 0) && (((this->seWidget_data).offset_0x238 & 4) != 0)) &&
      ((bVar2 & 0x40) != 0)) && (bVar2 = (*this->vftablePtr->vfunction5)(this), bVar2 != 0)) {
    cVar3 = (*this->vftablePtr->vfunction3)(this,param_2,param_3);
    if (cVar3 != '\0') {
      *param_4 = this;
    }
    for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
        plVar1 = (longlong *)plVar1[0x1e]) {
      (**(code **)(*plVar1 + 0xb8))(plVar1,param_2,param_3,param_4);
    }
  }
  return;
}



/* 140364db0  seWidget::vfunction25  size=48 */

/* [analysis] engine; 48 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seWidget::vfunction25(seWidget *this)

{
  longlong *plVar1;
  
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 140364df0  FUN_140364df0  size=110 */

/* [analysis] engine; 110 bytes, 15 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_140364df0(longlong param_1)

{
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  return;
}



/* 140364e70  FUN_140364e70  size=33 */

/* [analysis] engine; 33 bytes, 5 instrs, 0 branches; callers: 20, callees: 0 */

void FUN_140364e70(longlong param_1)

{
  DAT_14080b520 = *(undefined4 *)(param_1 + 0xe0);
  DAT_14080b50c = *(undefined4 *)(param_1 + 0xe4);
  return;
}



/* 140364ea0  FUN_140364ea0  size=33 */

/* [analysis] engine; 33 bytes, 5 instrs, 0 branches; callers: 18, callees: 0 */

void FUN_140364ea0(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_14080b50c;
  *(undefined4 *)(param_1 + 0xe0) = DAT_14080b520;
  *(undefined4 *)(param_1 + 0xe4) = uVar1;
  return;
}



/* 140364ed0  FUN_140364ed0  size=20 */

/* [analysis] engine; 20 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140364ed0(longlong param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) & 0xfff8;
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) | param_2;
  return;
}



/* 140364ef0  FUN_140364ef0  size=20 */

/* [analysis] engine; 20 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140364ef0(longlong param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) & 0xffc7;
  *(ushort *)(param_1 + 0x23c) = *(ushort *)(param_1 + 0x23c) | param_2;
  return;
}



/* 140364f10  FUN_140364f10  size=79 */

/* [analysis] engine; 79 bytes, 13 instrs, 0 branches; callers: 83, callees: 0 */

void FUN_140364f10(longlong param_1,float param_2,float param_3)

{
  param_3 = param_3 + *(float *)(param_1 + 0xd0);
  param_2 = param_2 + *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xd0) = param_3;
  *(float *)(param_1 + 0xcc) = param_2;
  *(float *)(param_1 + 0xe0) = param_2 + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 200) = (*(float *)(param_1 + 0x1b8) - param_2) - param_3;
  return;
}



/* 140364f70  FUN_140364f70  size=25 */

/* [analysis] engine; 25 bytes, 4 instrs, 0 branches; callers: 15, callees: 0 */

void FUN_140364f70(longlong param_1,float param_2)

{
  *(float *)(param_1 + 0xe4) = param_2 + *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xe4);
  return;
}



/* 140364f90  FUN_140364f90  size=48 */

/* [analysis] engine; 48 bytes, 9 instrs, 0 branches; callers: 54, callees: 0 */

void FUN_140364f90(longlong param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xe4) =
       ((fVar1 + 20.0) * param_2 - fVar1) + fVar1 + *(float *)(param_1 + 0xe4);
  return;
}



/* 140365040  FUN_140365040  size=400 */

/* [analysis] engine; 400 bytes, 86 instrs, 13 branches; callers: 0, callees: 0 */

void FUN_140365040(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  float fVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x2848);
  if (plVar1 != (longlong *)0x0) {
    if (*(char *)(param_2 + 0x3a18) == '\0') {
      fVar2 = 1.0;
    }
    else {
      fVar2 = 10.0;
    }
    if (*(char *)(param_2 + 0x3a19) == '\0') {
      if (*(char *)(param_2 + 0x393f) != '\0') {
        (**(code **)(*plVar1 + 0x78))(plVar1,fVar2,0);
      }
      if (*(char *)(param_2 + 0x393d) != '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x2848) + 0x78))
                  (*(longlong **)(param_1 + 0x2848),-fVar2,0);
      }
      if (*(char *)(param_2 + 0x393e) != '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x2848) + 0x78))
                  (*(longlong **)(param_1 + 0x2848),0,-fVar2);
      }
      if (*(char *)(param_2 + 0x3940) != '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x2848) + 0x78))
                  (*(longlong **)(param_1 + 0x2848),0,fVar2);
      }
    }
    else {
      if (*(char *)(param_2 + 0x393f) != '\0') {
        (**(code **)(*plVar1 + 0x90))
                  (plVar1,fVar2 + *(float *)(plVar1 + 0x37),
                   *(undefined4 *)((longlong)plVar1 + 0x1bc));
      }
      if (*(char *)(param_2 + 0x393d) != '\0') {
        plVar1 = *(longlong **)(param_1 + 0x2848);
        (**(code **)(*plVar1 + 0x90))
                  (plVar1,*(float *)(plVar1 + 0x37) - fVar2,
                   *(undefined4 *)((longlong)plVar1 + 0x1bc));
      }
      if (*(char *)(param_2 + 0x393e) != '\0') {
        plVar1 = *(longlong **)(param_1 + 0x2848);
        (**(code **)(*plVar1 + 0x90))
                  (plVar1,(int)plVar1[0x37],*(float *)((longlong)plVar1 + 0x1bc) - fVar2);
      }
      if (*(char *)(param_2 + 0x3940) != '\0') {
        plVar1 = *(longlong **)(param_1 + 0x2848);
                    /* WARNING: Could not recover jumptable at 0x000140365147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar1 + 0x90))
                  (plVar1,(int)plVar1[0x37],fVar2 + *(float *)((longlong)plVar1 + 0x1bc));
        return;
      }
    }
  }
  return;
}



/* 1403651e0  FUN_1403651e0  size=3080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3080 bytes, 680 instrs, 53 branches; api: FUN_14014aa00; text: "Parent: "
   "Widget: "; callers: 1, callees: 10 */

void FUN_1403651e0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *****pppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  float fVar10;
  undefined1 auStackY_e8 [32];
  undefined8 *****local_b0;
  longlong lStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 *****local_90;
  longlong lStack_88;
  longlong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  
  local_70 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (((DAT_140807ed6 != '\0') && (*(char *)(param_1 + 0x2c0d) != '\0')) &&
     (*(longlong *)(param_1 + 0x2848) != 0)) {
    _DAT_140c7a384 = DAT_140c7a394 * 0.6;
    _DAT_140c7a38c = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    fVar10 = (float)(*(int *)(param_1 + 4) + -0xfa);
    _DAT_140c7a388 = _DAT_140c7a384;
    if (*(longlong *)(param_1 + 0x2830) != 0) {
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x2830) + 8))
                        (*(longlong **)(param_1 + 0x2830),&local_90);
      plVar5 = (longlong *)FUN_140023f10(uVar4,0);
      local_b0 = (undefined8 *****)*plVar5;
      lStack_a8 = plVar5[1];
      local_a0 = plVar5[2];
      uStack_98 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_b0;
      if (7 < uStack_98) {
        pppppuVar6 = local_b0;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (*(longlong *)(param_1 + 0x2848) != 0) {
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      fVar10 = fVar10 + 20.0;
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x2848) + 8))
                        (*(longlong **)(param_1 + 0x2848),&local_90);
      plVar5 = (longlong *)FUN_140023f10(uVar4,0);
      local_b0 = (undefined8 *****)*plVar5;
      lStack_a8 = plVar5[1];
      local_a0 = plVar5[2];
      uStack_98 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_b0;
      if (7 < uStack_98) {
        pppppuVar6 = local_b0;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      fVar10 = fVar10 + 20.0;
      lVar2 = *(longlong *)(param_1 + 0x2848);
      puVar9 = (undefined8 *)(lVar2 + 0x188);
      lVar3 = *(longlong *)(lVar2 + 0x198);
      if (0x7ffffffffffffffeU - lVar3 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < *(ulonglong *)(lVar2 + 0x1a0)) {
        puVar9 = (undefined8 *)*puVar9;
      }
      local_b0 = (undefined8 *****)0x0;
      lStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      uVar1 = lVar3 + 6;
      uVar8 = 7;
      pppppuVar6 = &local_b0;
      if (7 < uVar1) {
        uVar8 = uVar1 | 7;
        if (uVar8 < 0x7fffffffffffffff) {
          if (uVar8 < 10) {
            uVar8 = 10;
          }
          uVar7 = uVar8 + 1;
          if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar8 = 0x7ffffffffffffffe;
          uVar7 = 0x7fffffffffffffff;
        }
        pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar7 * 2);
        local_b0 = pppppuVar6;
      }
      local_a0 = uVar1;
      uStack_98 = uVar8;
      *pppppuVar6 = (undefined8 ****)0x68007400610050;
      *(undefined4 *)(pppppuVar6 + 1) = 0x220009;
      FUN_1405f3b80((longlong)pppppuVar6 + 0xc,puVar9,lVar3 * 2);
      *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
      plVar5 = (longlong *)FUN_1400225a0(&local_b0,&DAT_14068acf8);
      local_90 = (undefined8 *****)*plVar5;
      lStack_88 = plVar5[1];
      local_80 = plVar5[2];
      uStack_78 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_90;
      if (7 < uStack_78) {
        pppppuVar6 = local_90;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      fVar10 = fVar10 + 20.0;
      uVar4 = FUN_140433390(&local_b0,
                            *(float *)(*(longlong *)(param_1 + 0x2848) + 0x1b0) -
                            *(float *)(*(longlong *)(param_1 + 0x2830) + 0x1b0));
      plVar5 = (longlong *)FUN_140023f10(uVar4,0);
      local_90 = (undefined8 *****)*plVar5;
      lStack_88 = plVar5[1];
      local_80 = plVar5[2];
      uStack_78 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_90;
      if (7 < uStack_78) {
        pppppuVar6 = local_90;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      fVar10 = fVar10 + 20.0;
      uVar4 = FUN_140433390(&local_b0,
                            *(float *)(*(longlong *)(param_1 + 0x2848) + 0x1b4) -
                            *(float *)(*(longlong *)(param_1 + 0x2830) + 0x1b4));
      plVar5 = (longlong *)FUN_140023f10(uVar4,0);
      local_90 = (undefined8 *****)*plVar5;
      lStack_88 = plVar5[1];
      local_80 = plVar5[2];
      uStack_78 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_90;
      if (7 < uStack_78) {
        pppppuVar6 = local_90;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      fVar10 = fVar10 + 20.0;
      uVar4 = FUN_140433390(&local_b0);
      plVar5 = (longlong *)FUN_140023f10(uVar4,0);
      local_90 = (undefined8 *****)*plVar5;
      lStack_88 = plVar5[1];
      local_80 = plVar5[2];
      uStack_78 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      pppppuVar6 = &local_90;
      if (7 < uStack_78) {
        pppppuVar6 = local_90;
      }
      FUN_140207370(&DAT_14087a0c0,pppppuVar6,fVar10,0x7e967699);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar4 = FUN_140433390(&local_b0);
      plVar5 = (longlong *)FUN_140023f10(uVar4,0,L"h = ");
      local_90 = (undefined8 *****)*plVar5;
      lStack_88 = plVar5[1];
      local_80 = plVar5[2];
      uStack_78 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 7;
      *(undefined2 *)plVar5 = 0;
      FUN_140207370(&DAT_14087a0c0,local_90,fVar10 + 20.0,0x7e967699);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 140365e00  FUN_140365e00  size=209 */

/* [analysis] engine; 209 bytes, 67 instrs, 7 branches; callers: 0, callees: 3 */

undefined8 FUN_140365e00(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)FUN_1401f73f0();
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x30))(plVar2);
    return 1;
  }
  plVar2 = (longlong *)FUN_140361aa0(&DAT_140eae960,param_2);
  if ((plVar2 == (longlong *)0x0) || ((int)plVar2[0x30] != 2)) {
    return 0;
  }
  if ((*(byte *)(plVar2 + 0xb5) & 8) == 0) {
    (**(code **)(*plVar2 + 0xb0))(plVar2);
    return 1;
  }
  uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 0xfffffffc;
  if ((*(byte *)(plVar2 + 0xb5) & 1) != 0) {
    uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 0xfffffffd | 1;
  }
  *(uint *)((longlong)plVar2 + 0x5a4) = uVar1;
  FUN_14035a9f0(plVar2);
  uVar1 = *(uint *)((longlong)plVar2 + 0x5a4) & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(*plVar2 + 0xa8))(plVar2);
    return 1;
  }
  if (uVar1 == 2) {
    (**(code **)(*plVar2 + 0xb0))(plVar2);
    return 1;
  }
  return 1;
}



/* 140365ee0  FUN_140365ee0  size=151 */

/* [analysis] engine; 151 bytes, 46 instrs, 4 branches; callers: 0, callees: 2 */

byte FUN_140365ee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)FUN_1401f73f0();
  if (plVar3 == (longlong *)0x0) {
    bVar2 = FUN_140361a00(&DAT_140eae960,param_2);
    bVar2 = bVar2 ^ 1;
  }
  else {
    (**(code **)(*plVar3 + 0x28))(plVar3);
    cVar1 = (**(code **)(*plVar3 + 0x60))(plVar3,param_3);
    if (cVar1 == '\0') {
      bVar2 = 2;
    }
    else {
      cVar1 = (**(code **)(*plVar3 + 0x68))(plVar3,param_4);
      bVar2 = 0;
      if (cVar1 == '\0') {
        bVar2 = 3;
      }
    }
  }
  return bVar2;
}



/* 140365f80  FUN_140365f80  size=213 */

/* [analysis] engine; 213 bytes, 63 instrs, 8 branches; callers: 0, callees: 2 */

undefined8 FUN_140365f80(longlong param_1,undefined8 *param_2,longlong *param_3,undefined4 *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  int iVar6;
  
  *param_4 = 0xffffffff;
  lVar2 = FUN_140361aa0(param_1 + 0x1ff0);
  *param_3 = lVar2;
  if (lVar2 != 0) {
    return 1;
  }
  puVar5 = &DAT_140eb2d90;
  iVar6 = 0;
  while( true ) {
    puVar4 = &DAT_140eb2d78 + (longlong)iVar6 * 5;
    if (7 < *puVar5) {
      puVar4 = (undefined8 *)puVar5[-3];
    }
    puVar3 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    if ((param_2[2] == puVar5[-1]) &&
       ((param_2[2] == 0 || (iVar1 = FUN_14001eda0(puVar3,puVar4), iVar1 == 0)))) break;
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 5;
    if (10 < iVar6) {
      return 0;
    }
  }
  *param_4 = (&DAT_140eb2d70)[(longlong)iVar6 * 10];
  return 1;
}



/* 140366060  FUN_140366060  size=170 */

/* [analysis] engine; 170 bytes, 44 instrs, 10 branches; callers: 0, callees: 0 */

void FUN_140366060(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  
  if (((*(longlong **)(param_1 + 0x2840) == (longlong *)0x0) ||
      (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x2840) + 0x18))(), cVar2 == '\0')) &&
     (plVar3 = *(longlong **)(param_1 + 0x20f8), plVar3 != (longlong *)0x0)) {
    while ((cVar2 = (**(code **)(*plVar3 + 0x18))(plVar3), cVar2 == '\0' ||
           (((int)plVar3[0x30] == 2 && ((*(byte *)(plVar3 + 0xb5) & 8) != 0))))) {
      plVar3 = (longlong *)plVar3[0x1f];
      if (plVar3 == (longlong *)0x0) {
        return;
      }
    }
    *(longlong **)(param_1 + 0x2840) = plVar3;
    lVar1 = plVar3[0x1d];
    while ((lVar1 != 0 && (plVar3 = (longlong *)plVar3[0x1d], plVar3 != &DAT_140eae960))) {
      *(longlong **)(param_1 + 0x2840) = plVar3;
      lVar1 = plVar3[0x1d];
    }
  }
  return;
}



/* 140366110  FUN_140366110  size=1022 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1022 bytes, 191 instrs, 26 branches; callers: 1, callees: 4 */

void FUN_140366110(int *param_1,undefined8 param_2)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  byte bVar4;
  longlong lVar5;
  int *piVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  
  param_1[0xdaf] = 0;
  param_1[0xdb0] = 0;
  param_1[0xdb1] = (int)(float)*param_1;
  param_1[0xdb2] = (int)(float)param_1[1];
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e8 = DAT_14087a234;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  lVar5 = *(longlong *)(param_1 + 0x9f4);
  if ((lVar5 != 0) && (plVar1 = (longlong *)(param_1 + 0x898), *(longlong *)(param_1 + 0x92c) != 0))
  {
    uVar12 = SUB84(DAT_1408550c0,0);
    uVar14 = (undefined4)((ulonglong)DAT_1408550c0 >> 0x20);
    if (DAT_1408550c0 - *(double *)(param_1 + 0x9dc) < (double)*(float *)(lVar5 + 0x230) * 1000.0)
    goto LAB_140366350;
    *(byte *)(param_1 + 0x92a) = *(byte *)(param_1 + 0x92a) | 8;
    *(longlong *)(param_1 + 0x92e) = lVar5;
    bVar4 = *(byte *)(lVar5 + 0x240);
    if ((bVar4 & 0x10) == 0) {
      if ((bVar4 & 0x20) == 0) {
        if ((bVar4 & 0x40) != 0) {
          fVar7 = *(float *)(lVar5 + 0x1bc) + *(float *)(lVar5 + 0x1b4) + 2.0;
          goto LAB_140366282;
        }
      }
      else {
        param_1[0x905] = *(int *)(lVar5 + 0x1b4);
      }
    }
    else {
      fVar7 = *(float *)(lVar5 + 0x1b4) - 2.0;
LAB_140366282:
      param_1[0x905] = (int)fVar7;
    }
    bVar4 = *(byte *)(lVar5 + 0x240);
    if ((bVar4 & 1) == 0) {
      if ((bVar4 & 2) == 0) {
        if ((bVar4 & 4) != 0) {
          fVar7 = *(float *)(lVar5 + 0x1b8) + *(float *)(lVar5 + 0x1b0) + 4.0;
          goto LAB_1403662d5;
        }
      }
      else {
        param_1[0x904] = *(int *)(lVar5 + 0x1b0);
      }
    }
    else {
      fVar7 = *(float *)(lVar5 + 0x1b0) - 4.0;
LAB_1403662d5:
      param_1[0x904] = (int)fVar7;
    }
    *(undefined1 *)(param_1 + 0x928) = *(undefined1 *)(lVar5 + 0x240);
    (**(code **)(*plVar1 + 0x98))(plVar1);
    if (*(longlong *)(param_1 + 0x8d4) != 0) {
      FUN_140362060(plVar1);
      FUN_140362120(plVar1);
      DAT_140eaf1b0 = plVar1;
      for (plVar1 = *(longlong **)(param_1 + 0x8d2);
          (plVar1 != (longlong *)0x0 && (plVar1 != &DAT_140eae960));
          plVar1 = (longlong *)plVar1[0x1d]) {
        DAT_140eaf1b0 = plVar1;
      }
    }
  }
  uVar12 = SUB84(DAT_1408550c0,0);
  uVar14 = (undefined4)((ulonglong)DAT_1408550c0 >> 0x20);
LAB_140366350:
  if ((*(longlong *)(param_1 + 0xa14) != 0) || (param_1[0x9f2] != -1)) {
    if ((*(double *)(param_1 + 0x9e4) <= 0.0) ||
       ((double)CONCAT44(uVar14,uVar12) - *(double *)(param_1 + 0x9de) <
        *(double *)(param_1 + 0x9e4) * 1000.0)) {
      dVar2 = *(double *)(param_1 + 0x9de);
      dVar3 = *(double *)(param_1 + 0x9e8);
      dVar8 = (double)FUN_1405eb1f0();
      *(double *)(param_1 + 0x9e0) =
           ((double)CONCAT44(uVar14,uVar12) - dVar2) * dVar3 * 0.001 - dVar8;
    }
    else {
      *(undefined8 *)(param_1 + 0x9e4) = *(undefined8 *)(param_1 + 0x9e2);
      *(undefined8 *)(param_1 + 0x9e8) = *(undefined8 *)(param_1 + 0x9e6);
      param_1[0x9f2] = -1;
      param_1[0xa14] = 0;
      param_1[0xa15] = 0;
      *(undefined8 *)(param_1 + 0x9ee) = *(undefined8 *)(param_1 + 0x9ea);
      *(undefined8 *)(param_1 + 0x9f0) = *(undefined8 *)(param_1 + 0x9ec);
    }
  }
  FUN_140361e80(param_2);
  piVar6 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar6 = DAT_140e64010;
  }
  if (*piVar6 == 1) {
    *(ulonglong *)(param_1 + 0xdad) = CONCAT44(DAT_141a0b8dc * 0.15,DAT_141a0b8dc * 0.15);
    return;
  }
  fVar13 = (float)*param_1;
  fVar11 = (float)param_1[1];
  fVar9 = (float)param_1[0xdb1] / fVar13 - 0.5;
  fVar7 = 0.5 - (float)param_1[0xdaf] / fVar13;
  if (fVar9 <= fVar7) {
    fVar7 = fVar9;
  }
  fVar9 = 0.5 - (float)param_1[0xdb0] / fVar11;
  fVar10 = (float)param_1[0xdb2] / fVar11 - 0.5;
  fVar7 = fVar7 + fVar7;
  if (fVar10 <= fVar9) {
    fVar9 = fVar10;
  }
  param_1[0xdad] = (int)fVar7;
  param_1[0xdae] = (int)(fVar9 + fVar9);
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    if (fVar11 / fVar13 <= fVar7) {
      fVar7 = fVar11 / fVar13;
    }
    param_1[0xdad] = (int)fVar7;
  }
  return;
}



/* 140366520  FUN_140366520  size=2284 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2284 bytes, 545 instrs, 51 branches; api: FUN_14014aa00; callers: 8, callees:
   10 */

void FUN_140366520(undefined8 param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 *param_6)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 ******ppppppuVar4;
  char cVar5;
  undefined8 *******pppppppuVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStackY_178 [32];
  undefined8 *******local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined8 ******local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined8 *******local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStackY_178;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 7;
  local_d8 = (undefined8 ******)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 7;
  local_b8 = (undefined8 *******)0x0;
  if (param_6 != (undefined8 *)0x0) {
    plVar1 = param_6 + 2;
    if (*plVar1 == 0x7ffffffffffffffe) goto LAB_140366db7;
    if (7 < (ulonglong)param_6[3]) {
      param_6 = (undefined8 *)*param_6;
    }
    local_f8 = (undefined8 *******)0x0;
    uStack_f0 = 0;
    uVar2 = *plVar1 + 1;
    uVar10 = 7;
    pppppppuVar6 = &local_f8;
    if (7 < uVar2) {
      uVar10 = uVar2 | 7;
      if (uVar10 < 0x7fffffffffffffff) {
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        uVar8 = uVar10 + 1;
        if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar10 = 0x7ffffffffffffffe;
        uVar8 = 0x7fffffffffffffff;
      }
      pppppppuVar6 = (undefined8 *******)FUN_14001ae20(uVar8 * 2);
      local_f8 = pppppppuVar6;
    }
    local_e8 = uVar2;
    uStack_e0 = uVar10;
    *(undefined2 *)pppppppuVar6 = 10;
    FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar6 + 2),param_6);
    *(undefined2 *)((longlong)pppppppuVar6 + uVar2 * 2) = 0;
    local_b8 = local_f8;
    uStack_b0 = uStack_f0;
    local_a8 = local_e8;
    uStack_a0 = uStack_e0;
  }
  uVar10 = uStack_a0;
  uVar2 = local_a8;
  local_f8 = (undefined8 *******)*param_2;
  uStack_f0 = param_2[1];
  local_e8 = param_2[2];
  cVar5 = FUN_140367c70(param_1,&local_f8);
  if (cVar5 == '\0') {
    local_f8 = (undefined8 *******)(*param_2 ^ 0x8000000000000000);
    uStack_f0 = param_2[1] ^ 0x8000000000000000;
    local_e8 = param_2[2] ^ 0x8000000000000000;
    lVar3 = param_5[2];
    cVar5 = FUN_140367c70(param_1,&local_f8);
    if (cVar5 == '\0') {
      if (-lVar3 + 0x7ffffffffffffffeU < uVar2) goto LAB_140366db7;
      FUN_140025080(&local_f8);
      if (7 < uStack_c0) {
        if ((0xfff < uStack_c0 * 2 + 2) &&
           (0x1f < ((longlong)local_d8 - *(longlong *)((longlong)local_d8 + -8)) - 8U))
        goto LAB_140366dbd;
        thunk_FUN_14014aa00();
      }
      local_d8 = local_f8;
      uStack_d0 = uStack_f0;
      local_c8 = local_e8;
      uStack_c0 = uStack_e0;
      local_f8 = (undefined8 *******)*param_2;
      uStack_f0 = param_2[1];
      local_e8 = param_2[2];
      FUN_140366e20(param_1,&local_f8,0x4034000000000000,0);
      lVar3 = param_5[2];
      if (lVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < (ulonglong)param_5[3]) {
        param_5 = (undefined8 *)*param_5;
      }
      local_f8 = (undefined8 *******)0x0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      uVar2 = lVar3 + 1;
      uVar10 = 7;
      pppppppuVar6 = &local_f8;
      if (7 < uVar2) {
        uVar10 = uVar2 | 7;
        if (uVar10 < 0x7fffffffffffffff) {
          if (uVar10 < 10) {
            uVar10 = 10;
          }
          uVar8 = uVar10 + 1;
          if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar10 = 0x7ffffffffffffffe;
          uVar8 = 0x7fffffffffffffff;
        }
        pppppppuVar6 = (undefined8 *******)FUN_14001ae20(uVar8 * 2);
        local_f8 = pppppppuVar6;
      }
      local_e8 = uVar2;
      uStack_e0 = uVar10;
      *(undefined2 *)pppppppuVar6 = 0x2d;
      FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar6 + 2),param_5,lVar3 * 2);
      *(undefined2 *)((longlong)pppppppuVar6 + uVar2 * 2) = 0;
      pppppppuVar6 = &local_b8;
      if (7 < uStack_a0) {
        pppppppuVar6 = local_b8;
      }
      puVar7 = (ulonglong *)FUN_1400225a0(&local_f8,pppppppuVar6);
      ppppppuVar4 = (undefined8 ******)*puVar7;
      uVar2 = puVar7[1];
      uVar10 = puVar7[2];
      uVar8 = puVar7[3];
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
      if (7 < uStack_c0) {
        if ((0xfff < uStack_c0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8 = ppppppuVar4;
      uStack_d0 = uVar2;
      local_c8 = uVar10;
      uStack_c0 = uVar8;
      if (7 < uStack_e0) {
        if ((0xfff < uStack_e0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (-lVar3 == -0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < (ulonglong)param_5[3]) {
        param_5 = (undefined8 *)*param_5;
      }
      local_f8 = (undefined8 *******)0x0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      uVar2 = lVar3 + 1;
      uVar8 = 7;
      pppppppuVar6 = &local_f8;
      if (7 < uVar2) {
        uVar8 = uVar2 | 7;
        if (uVar8 < 0x7fffffffffffffff) {
          if (uVar8 < 10) {
            uVar8 = 10;
          }
          uVar9 = uVar8 + 1;
          if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar8 = 0x7ffffffffffffffe;
          uVar9 = 0x7fffffffffffffff;
        }
        pppppppuVar6 = (undefined8 *******)FUN_14001ae20(uVar9 * 2);
        local_f8 = pppppppuVar6;
      }
      local_e8 = uVar2;
      uStack_e0 = uVar8;
      *(undefined2 *)pppppppuVar6 = 0x2d;
      FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar6 + 2),param_5,lVar3 * 2);
      *(undefined2 *)((longlong)pppppppuVar6 + uVar2 * 2) = 0;
      pppppppuVar6 = &local_b8;
      if (7 < uVar10) {
        pppppppuVar6 = local_b8;
      }
      puVar7 = (ulonglong *)FUN_1400225a0(&local_f8,pppppppuVar6);
      ppppppuVar4 = (undefined8 ******)*puVar7;
      uVar2 = puVar7[1];
      uVar10 = puVar7[2];
      uVar8 = puVar7[3];
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
      if (7 < uStack_c0) {
        if ((0xfff < uStack_c0 * 2 + 2) &&
           (0x1f < ((longlong)local_d8 - *(longlong *)((longlong)local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8 = ppppppuVar4;
      uStack_d0 = uVar2;
      local_c8 = uVar10;
      uStack_c0 = uVar8;
      if (7 < uStack_e0) {
        if ((0xfff < uStack_e0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    local_f8 = (undefined8 *******)(*param_2 ^ 0x8000000000000000);
    uStack_f0 = param_2[1] ^ 0x8000000000000000;
    local_e8 = param_2[2] ^ 0x8000000000000000;
    FUN_140366e20(param_1,&local_f8,0x4034000000000000,0);
  }
  else {
    if (0x7ffffffffffffffe - param_5[2] < uVar2) {
LAB_140366db7:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_f8);
    if (7 < uStack_c0) {
      if ((0xfff < uStack_c0 * 2 + 2) &&
         (0x1f < ((longlong)local_d8 - *(longlong *)((longlong)local_d8 + -8)) - 8U)) {
LAB_140366dbd:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d8 = local_f8;
    uStack_d0 = uStack_f0;
    local_c8 = local_e8;
    uStack_c0 = uStack_e0;
    local_f8 = (undefined8 *******)*param_2;
    uStack_f0 = param_2[1];
    local_e8 = param_2[2];
    FUN_140366e20(param_1,&local_f8,0x4034000000000000);
  }
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c0) {
    if ((0xfff < uStack_c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140366e20  FUN_140366e20  size=3615 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3615 bytes, 728 instrs, 87 branches; callers: 8, callees: 11 */

ulonglong FUN_140366e20(int *param_1,double *param_2,double param_3,double param_4,double param_5,
                       float *param_6,int param_7,int param_8,short *param_9)

{
  int iVar1;
  double dVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  uint uVar15;
  float fVar16;
  undefined4 uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float local_res10 [2];
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar21;
  double local_f8;
  double local_f0;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  double local_d0;
  double local_c8;
  
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  dVar12 = *param_2;
  dVar13 = param_2[2];
  dVar7 = param_2[1];
  dVar8 = dVar7 * _DAT_1419d51b8 + dVar12 * _DAT_1419d5198 + dVar13 * _DAT_1419d51d8 +
          _DAT_1419d51f8;
  piVar4 = (int *)register0x00000020;
  if (dVar8 == 0.0) goto LAB_140367bf1;
  local_c8 = (double)(float)param_1[0xdad];
  dVar9 = (dVar7 * _DAT_1419d51a0 + dVar12 * _DAT_1419d5180 + dVar13 * _DAT_1419d51c0 +
          _DAT_1419d51e0) / dVar8;
  dVar12 = -(dVar7 * _DAT_1419d51a8 + dVar12 * _DAT_1419d5188 + dVar13 * _DAT_1419d51c8 +
            _DAT_1419d51e8) / dVar8;
  local_d0 = (double)(float)param_1[0xdae];
  local_e8 = dVar9 / local_c8;
  local_f0 = dVar12 / local_d0;
  dVar13 = local_f0 * local_f0 + local_e8 * local_e8;
  if (dVar13 < 0.0) {
    dVar7 = (double)FUN_14014eb10();
  }
  else {
    dVar7 = SQRT(dVar13);
  }
  bVar3 = 1.0 < dVar7;
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  iVar1 = *piVar4;
  piVar4 = DAT_140e64010;
  if (iVar1 == 1) {
LAB_14036710f:
    if (dVar8 <= 0.0) {
LAB_140367bf1:
      return (ulonglong)piVar4 & 0xffffffffffffff00;
    }
    bVar3 = false;
    dVar10 = 0.0;
    dVar2 = 0.0;
  }
  else {
    piVar5 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar5 = DAT_140e63ee0;
    }
    piVar4 = DAT_140e63ee0;
    if (*piVar5 != 0) goto LAB_14036710f;
    if (0.0 < dVar8) {
      if (1.0 < dVar7) goto LAB_140367026;
    }
    else {
      bVar3 = true;
LAB_140367026:
      if (dVar7 < 0.001) goto LAB_140367bf1;
    }
    dVar10 = 0.0;
    dVar2 = 0.0;
    if (bVar3) {
      uVar17 = SUB84(dVar12 / dVar7,0);
      uVar18 = (uint)((ulonglong)(dVar12 / dVar7) >> 0x20);
      dVar12 = (dVar9 / dVar7) * DAT_1419d5aa0;
      uVar14 = SUB84(dVar12,0);
      uVar15 = (uint)((ulonglong)dVar12 >> 0x20);
      if (dVar8 <= 0.0) {
        uVar15 = uVar15 ^ 0x80000000;
        uVar18 = uVar18 ^ 0x80000000;
      }
      dVar2 = (double)CONCAT44(uVar18,uVar17);
      dVar10 = (double)CONCAT44(uVar15,uVar14);
      dVar12 = (double)CONCAT44(uVar18,uVar17) * (double)CONCAT44(uVar18,uVar17) +
               (double)CONCAT44(uVar15,uVar14) * (double)CONCAT44(uVar15,uVar14);
      if (0.0 < dVar12) {
        if (dVar12 < 0.0) {
          dVar12 = (double)FUN_14014eb10();
        }
        else {
          dVar12 = SQRT(dVar12);
        }
        dVar10 = (double)CONCAT44(uVar15,uVar14) * (1.0 / dVar12);
        dVar2 = (double)CONCAT44(uVar18,uVar17) * (1.0 / dVar12);
      }
      dVar12 = local_f0;
      if (0.0 < dVar13) {
        local_e8 = local_e8 * (1.0 / dVar7);
        dVar12 = local_f0 * (1.0 / dVar7);
      }
      dVar9 = local_c8 * local_e8;
      dVar12 = local_d0 * dVar12;
      if (dVar8 <= 0.0) {
        dVar9 = -dVar9;
        dVar12 = -dVar12;
      }
    }
  }
  fVar19 = 1.0;
  dVar13 = (dVar9 + 1.0) * 0.5 * (double)*param_1;
  dVar12 = (dVar12 + 1.0) * 0.5 * (double)param_1[1];
  if (iVar1 == 1) {
    fVar19 = DAT_141a0b8e4 * 0.5;
  }
  fVar19 = fVar19 * 64.0;
  if ((param_7 != 0) || (bVar3)) {
    local_res10[0] = 1.0;
    if ((bVar3) && (dVar7 < 0.01)) {
      dVar7 = (dVar7 - 0.001) / 0.009000000000000001;
      if (0.0 <= dVar7) {
        dVar8 = 1.0;
        if (dVar7 <= 1.0) {
          dVar8 = dVar7;
        }
      }
      else {
        dVar8 = 0.0;
      }
      local_res10[0] = (float)(dVar8 * 1.0);
    }
  }
  else {
    dVar7 = (param_4 - param_3) / 50.0;
    if (0.0 <= dVar7) {
      dVar8 = 1.0;
      if (dVar7 <= 1.0) {
        dVar8 = dVar7;
      }
      local_res10[0] = (float)dVar8;
    }
    else {
      local_res10[0] = 0.0;
    }
  }
  fVar16 = local_res10[0];
  local_d8 = local_res10[0] * *param_6 * DAT_140e6dbf4;
  fVar20 = local_res10[0] * param_6[3] * DAT_140e6dbf4;
  fVar11 = local_res10[0] * param_6[1] * DAT_140e6dbf4;
  local_d0 = (double)CONCAT44(local_d0._4_4_,fVar11);
  local_e8 = (double)CONCAT44(fVar11,local_d8);
  local_e0 = local_res10[0] * param_6[2] * DAT_140e6dbf4;
  local_c8 = (double)CONCAT44(local_c8._4_4_,local_e0);
  local_dc = fVar20;
  if (0.0 < local_res10[0]) {
    if (bVar3) {
      dVar12 = dVar12 - (double)fVar19 * 0.5 * dVar2;
      dVar13 = dVar13 - (double)fVar19 * 0.5 * dVar10;
      FUN_140375ae0(param_1,&local_e8);
      dVar7 = (double)FUN_1405e9340();
      fVar11 = (float)dVar7;
      uVar6 = 0x56;
      goto LAB_1403672fc;
    }
    if (param_7 == 0) {
      fVar19 = fVar19 * 0.25;
      FUN_140375ae0(param_1,&local_e8);
      dVar7 = DAT_1408550c0 * 5e-05;
      dVar8 = (double)FUN_1405eb1f0();
      param_5 = (dVar7 - dVar8) * 6.283185307179586 + param_5;
      local_f8 = param_5;
      dVar7 = (double)FUN_1405ed8d0();
      local_e8 = dVar7 * 0.1 + 1.1;
      local_f0 = local_e8;
      if (iVar1 == 1) {
        local_f0 = local_e8 * DAT_141a0b918;
      }
      dVar7 = ((double)fVar19 + param_3) * 0.5;
      dVar8 = (double)FUN_1405ea080();
      dVar9 = (double)FUN_1405ed8d0();
      uVar6 = CONCAT44(uVar21,fVar19);
      FUN_140368230(param_1,param_1 + 0x31,
                    (float)((dVar8 * dVar7 - dVar9 * 0.0) * local_f0 + dVar13),
                    (float)((dVar9 * dVar7 + dVar8 * 0.0) * local_e8 + dVar12),uVar6,(float)param_5)
      ;
      uVar21 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_f8 = local_f8 + 1.5707963267948966;
      dVar8 = (double)FUN_1405ea080();
      dVar9 = (double)FUN_1405ed8d0(local_f8);
      uVar6 = CONCAT44(uVar21,fVar19);
      FUN_140368230(param_1,param_1 + 0x31,
                    (float)((dVar8 * dVar7 - dVar9 * 0.0) * local_f0 + dVar13),
                    (float)((dVar9 * dVar7 + dVar8 * 0.0) * local_e8 + dVar12),uVar6,(float)local_f8
                   );
      uVar21 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_f8 = local_f8 + 1.5707963267948966;
      dVar8 = (double)FUN_1405ea080();
      dVar9 = (double)FUN_1405ed8d0(local_f8);
      uVar6 = CONCAT44(uVar21,fVar19);
      FUN_140368230(param_1,param_1 + 0x31,
                    (float)((dVar8 * dVar7 - dVar9 * 0.0) * local_f0 + dVar13),
                    (float)((dVar9 * dVar7 + dVar8 * 0.0) * local_e8 + dVar12),uVar6,(float)local_f8
                   );
      uVar21 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_f8 = local_f8 + 1.5707963267948966;
      dVar9 = (double)FUN_1405ea080();
      dVar8 = local_f8;
      dVar10 = (double)FUN_1405ed8d0();
      FUN_140368230(param_1,param_1 + 0x31,
                    (float)((dVar9 * dVar7 - dVar10 * 0.0) * local_f0 + dVar13),
                    (float)((dVar10 * dVar7 + dVar9 * 0.0) * local_e8 + dVar12),
                    CONCAT44(uVar21,fVar19),(float)dVar8);
      param_3 = param_3 + (double)(fVar19 * 0.5);
      fVar16 = local_res10[0];
      goto LAB_1403676ff;
    }
    FUN_140375ae0(param_1,&local_e8);
    switch(param_7) {
    case 1:
      uVar6 = 0x50;
      fVar11 = 0.0;
      break;
    case 2:
      uVar6 = 0x51;
      fVar11 = 0.0;
      break;
    case 3:
      uVar6 = 0x52;
      fVar11 = 0.0;
      break;
    case 4:
      uVar6 = 0x53;
      fVar11 = 0.0;
      break;
    case 5:
      uVar6 = 0x54;
      fVar11 = 0.0;
      break;
    case 6:
      uVar6 = 0x55;
      fVar11 = 0.0;
      break;
    case 7:
      uVar6 = 0x58;
      fVar11 = 0.0;
      break;
    case 8:
      uVar6 = 0x59;
      fVar11 = 0.0;
      break;
    default:
      goto switchD_140367645_default;
    }
LAB_1403672fc:
    FUN_140368590(param_1,uVar6,(float)dVar13,(float)dVar12,CONCAT44(uVar21,fVar19),fVar11,1);
switchD_140367645_default:
    param_3 = (double)(fVar19 * 0.5);
  }
LAB_1403676ff:
  if ((param_9 == (short *)0x0) || (*param_9 == 0)) goto LAB_140367bdf;
  if (iVar1 == 1) {
    FUN_14020a540(&DAT_14087a0c0);
  }
  else {
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 1;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e0 = 1.0;
    DAT_140c7a3a0 = 1;
  }
  FUN_140209770(&DAT_14087a0c0,param_9,local_res10,&local_f8);
  if (param_8 == 0) {
    dVar13 = dVar13 + param_3;
    fVar19 = (float)param_1[1];
    if ((fVar19 <= DAT_140c7a2e0) || (param_4 == 0.0)) {
      fVar11 = local_f8._0_4_ * 0.66;
    }
    else {
      fVar11 = DAT_140c7a2e0 * 0.5;
    }
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    dVar7 = dVar12 - (double)fVar11;
    if (*piVar4 == 0) {
      if (fVar16 == 0.0) {
        if (10.0 <= dVar13) {
          dVar12 = (double)((float)*param_1 - local_res10[0]) - 10.0;
          if (dVar13 <= dVar12) {
            dVar12 = dVar13;
          }
          dVar13 = dVar12;
        }
        else {
          dVar13 = 10.0;
        }
      }
      else if ((double)*param_1 - 10.0 <= dVar13 + (double)local_res10[0]) {
        dVar13 = dVar13 - (param_3 + param_3 + (double)local_res10[0]);
      }
      dVar12 = dVar7;
      if (10.0 <= dVar7) goto LAB_140367ab8;
LAB_140367aab:
      dVar7 = 10.0;
    }
  }
  else if (param_8 == 1) {
    fVar19 = (float)param_1[1];
    dVar13 = dVar13 - ((double)local_res10[0] + param_3);
    if ((fVar19 <= DAT_140c7a2e0) || (param_4 == 0.0)) {
      fVar11 = local_f8._0_4_ * 0.66;
    }
    else {
      fVar11 = DAT_140c7a2e0 * 0.5;
    }
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    dVar7 = dVar12 - (double)fVar11;
    if (*piVar4 == 0) {
      if (fVar16 == 0.0) {
        if (10.0 <= dVar13) {
          dVar12 = (double)((float)*param_1 - local_res10[0]) - 10.0;
          if (dVar13 <= dVar12) {
            dVar12 = dVar13;
          }
          dVar13 = dVar12;
        }
        else {
          dVar13 = 10.0;
        }
      }
      else if (dVar13 <= 10.0) {
        dVar13 = dVar13 + param_3 + param_3 + (double)local_res10[0];
      }
      dVar12 = dVar7;
      if (dVar7 < 10.0) goto LAB_140367aab;
LAB_140367ab8:
      dVar7 = (double)(fVar19 - local_f8._0_4_) - 10.0;
      if (dVar12 <= dVar7) {
        dVar7 = dVar12;
      }
    }
  }
  else if (param_8 == 2) {
    dVar7 = dVar13 - param_3;
    dVar13 = 10.0;
    if ((10.0 <= dVar7) &&
       (dVar13 = (double)((float)*param_1 - local_res10[0]) - 10.0, dVar7 <= dVar13)) {
      dVar13 = dVar7;
    }
    if ((double)(float)param_1[0xdb0] <= (dVar12 - param_3) - (double)local_f8._0_4_) {
LAB_140367863:
      dVar7 = dVar12 - ((double)local_f8._0_4_ + param_3);
    }
    else {
      dVar7 = dVar12 + param_3;
    }
  }
  else {
    dVar7 = dVar12;
    if (param_8 == 3) {
      dVar7 = dVar13 - param_3;
      dVar13 = 10.0;
      if ((10.0 <= dVar7) &&
         (dVar13 = (double)((float)*param_1 - local_res10[0]) - 10.0, dVar7 <= dVar13)) {
        dVar13 = dVar7;
      }
      dVar7 = dVar12 + param_3;
      if ((double)(float)param_1[0xdb2] < dVar7 + (double)local_f8._0_4_) goto LAB_140367863;
    }
  }
  _DAT_140c7a384 = local_d8 * fVar20 * DAT_140c7a394;
  _DAT_140c7a388 = local_d0._0_4_ * fVar20 * DAT_140c7a394;
  _DAT_140c7a390 = fVar20 * DAT_140c7a394;
  _DAT_140c7a38c = local_c8._0_4_ * fVar20 * DAT_140c7a394;
  _DAT_140c7a2d4 = (float)dVar13;
  FUN_140207370(&DAT_14087a0c0,_DAT_140c7a2d4,(float)dVar7);
  DAT_140c7a2d8 = (float)DAT_14087a260;
  _DAT_140c7a2d4 = 0.0;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 1.0;
  DAT_140c7a3a0 = 1;
LAB_140367bdf:
  return (ulonglong)(bVar3 ^ 1);
}



/* 140367c70  FUN_140367c70  size=401 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 401 bytes, 91 instrs, 8 branches; callers: 3, callees: 1 */

ulonglong FUN_140367c70(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int *in_RAX;
  int *piVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  
  dVar7 = *param_2;
  dVar1 = param_2[2];
  dVar2 = param_2[1];
  dVar3 = dVar2 * _DAT_1419d51b8 + dVar7 * _DAT_1419d5198 + dVar1 * _DAT_1419d51d8 + _DAT_1419d51f8;
  if (dVar3 != 0.0) {
    dVar6 = (-(dVar2 * _DAT_1419d51a8 + dVar7 * _DAT_1419d5188 + dVar1 * _DAT_1419d51c8 +
              _DAT_1419d51e8) / dVar3) / (double)*(float *)(param_1 + 0x36b8);
    dVar7 = ((dVar2 * _DAT_1419d51a0 + dVar7 * _DAT_1419d5180 + dVar1 * _DAT_1419d51c0 +
             _DAT_1419d51e0) / dVar3) / (double)*(float *)(param_1 + 0x36b4);
    dVar7 = dVar6 * dVar6 + dVar7 * dVar7;
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_14014eb10(dVar7);
    }
    else {
      dVar7 = SQRT(dVar7);
    }
    bVar5 = 1.0 < dVar7;
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    in_RAX = DAT_140e64010;
    if (*piVar4 != 1) {
      piVar4 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar4 = DAT_140e63ee0;
      }
      in_RAX = DAT_140e63ee0;
      if (*piVar4 == 0) {
        if (dVar3 <= 0.0) {
          return 0;
        }
        goto LAB_140367ddb;
      }
    }
    if (0.0 < dVar3) {
      bVar5 = false;
LAB_140367ddb:
      return (ulonglong)(bVar5 ^ 1);
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 140367e40  FUN_140367e40  size=991 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014036819c) */
/* WARNING: Removing unreachable block (ram,0x0001403681b0) */
/* WARNING: Removing unreachable block (ram,0x000140368207) */
/* WARNING: Removing unreachable block (ram,0x0001403681c5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 991 bytes, 216 instrs, 17 branches; api: glBlendFunc (OPENGL32.DLL),
   FUN_14014aa00; text: "seFBO::Unbind"; callers: 2, callees: 9 */

void FUN_140367e40(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int *piVar16;
  longlong lVar17;
  undefined4 *puVar18;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  piVar16 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar16 = DAT_140e64010;
  }
  lVar17 = 0x6238;
  if (*piVar16 != 1) {
    lVar17 = 0x6130;
  }
  puVar18 = (undefined4 *)(lVar17 + param_1);
  if ((*(byte *)(puVar18 + 0x12) & 1) != 0) {
    fVar1 = *(float *)(param_1 + 0x2c24);
    iVar7 = *(int *)(param_1 + 0x2c1c);
    fVar2 = *(float *)(param_1 + 0x2c28);
    fVar3 = *(float *)(param_1 + 0x275c);
    glBlendFunc(1,0x303);
    piVar16 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar16 = DAT_140e63ee0;
    }
    iVar8 = *piVar16;
    if (iVar8 == 0) {
      if (DAT_140e6b8d0 != 0) {
        FUN_140302600(DAT_140e6b8d0 + 0x38,0);
      }
    }
    else if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
      FUN_140321990(&DAT_140e63d90,0);
    }
    (*DAT_1408026a0)(*puVar18);
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    *(undefined4 *)(param_1 + 0x6340) = *param_2;
    *(undefined4 *)(param_1 + 0x6344) = uVar5;
    *(undefined4 *)(param_1 + 0x6348) = uVar4;
    *(undefined4 *)(param_1 + 0x634c) = param_3;
    uVar4 = param_4[1];
    uVar5 = param_4[2];
    uVar6 = param_4[3];
    *(undefined4 *)(param_1 + 0x6350) = *param_4;
    *(undefined4 *)(param_1 + 0x6354) = uVar4;
    *(undefined4 *)(param_1 + 0x6358) = uVar5;
    *(undefined4 *)(param_1 + 0x635c) = uVar6;
    *(undefined4 *)(param_1 + 0x6360) = *(undefined4 *)(param_1 + 0x2c24);
    *(undefined4 *)(param_1 + 0x6364) = *(undefined4 *)(param_1 + 0x2c28);
    *(float *)(param_1 + 0x6368) = (float)(iVar7 - 1U & 0x3c) * fVar1;
    *(float *)(param_1 + 0x636c) = (float)(int)(0x3c / (longlong)iVar7) * fVar2 + fVar3 * 128.0;
    *(float *)(param_1 + 0x6370) = DAT_1419d5ab8 * 0.025;
    *(undefined4 *)(param_1 + 0x6374) = uStack_f4;
    *(undefined4 *)(param_1 + 0x6378) = uStack_f0;
    *(undefined4 *)(param_1 + 0x637c) = uStack_ec;
    uVar15 = uRam00000001407efe38;
    uVar14 = _DAT_1407efe30;
    uVar13 = uRam00000001407efe28;
    uVar12 = _DAT_1407efe20;
    uVar11 = uRam00000001407efe18;
    uVar10 = _DAT_1407efe10;
    uVar9 = uRam00000001407efe08;
    *(undefined8 *)(param_1 + 0x6380) = _DAT_1407efe00;
    *(undefined8 *)(param_1 + 0x6388) = uVar9;
    *(undefined8 *)(param_1 + 0x6390) = uVar10;
    *(undefined8 *)(param_1 + 0x6398) = uVar11;
    *(undefined8 *)(param_1 + 0x63a0) = uVar12;
    *(undefined8 *)(param_1 + 0x63a8) = uVar13;
    *(undefined8 *)(param_1 + 0x63b0) = uVar14;
    *(undefined8 *)(param_1 + 0x63b8) = uVar15;
    uVar15 = uRam00000001419d52b8;
    uVar14 = _DAT_1419d52b0;
    uVar13 = uRam00000001419d52a8;
    uVar12 = _DAT_1419d52a0;
    uVar11 = uRam00000001419d5298;
    uVar10 = _DAT_1419d5290;
    uVar9 = uRam00000001419d5288;
    *(undefined8 *)(param_1 + 0x63c0) = _DAT_1419d5280;
    *(undefined8 *)(param_1 + 0x63c8) = uVar9;
    *(undefined8 *)(param_1 + 0x63d0) = uVar10;
    *(undefined8 *)(param_1 + 0x63d8) = uVar11;
    local_88 = (undefined4)uVar12;
    uStack_84 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uStack_80 = (undefined4)uVar13;
    uStack_7c = (undefined4)((ulonglong)uVar13 >> 0x20);
    *(undefined4 *)(param_1 + 0x63e0) = local_88;
    *(undefined4 *)(param_1 + 0x63e4) = uStack_84;
    *(undefined4 *)(param_1 + 0x63e8) = uStack_80;
    *(undefined4 *)(param_1 + 0x63ec) = uStack_7c;
    local_78 = (undefined4)uVar14;
    uStack_74 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uStack_70 = (undefined4)uVar15;
    uStack_6c = (undefined4)((ulonglong)uVar15 >> 0x20);
    *(undefined4 *)(param_1 + 0x63f0) = local_78;
    *(undefined4 *)(param_1 + 0x63f4) = uStack_74;
    *(undefined4 *)(param_1 + 0x63f8) = uStack_70;
    *(undefined4 *)(param_1 + 0x63fc) = uStack_6c;
    FUN_14002ada0();
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar18);
    piVar16 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar16 = DAT_140e63ee0;
    }
    iVar7 = *piVar16;
    lVar17 = DAT_140e6b8d0;
    if ((((iVar7 == 0) || (lVar17 = DAT_140e6b8d8, iVar7 == 1)) || ((iVar7 == 2 || (iVar7 == 3))))
       && (lVar17 != 0)) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 140368230  FUN_140368230  size=858 */

/* [analysis] engine; 858 bytes, 201 instrs, 8 branches; callers: 4, callees: 3 */

void FUN_140368230(longlong param_1,longlong param_2,float param_3,float param_4,float param_5,
                  undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar9 = (float)FUN_1405ee1b0(param_6);
  fVar10 = (float)FUN_1405ea8a0(param_6);
  param_5 = param_5 * 0.5;
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  fVar11 = param_5 * DAT_1407fba44;
  if (*piVar5 == 1) {
    fVar11 = (float)((double)fVar11 * DAT_141a0b918);
  }
  fVar13 = fVar11 * fVar9;
  fVar14 = param_5 * fVar10;
  fVar12 = param_3 - fVar11 * fVar10;
  fVar16 = param_4 - param_5 * fVar9;
  param_3 = fVar11 * fVar10 + param_3;
  param_4 = param_5 * fVar9 + param_4;
  fVar9 = fVar12 + fVar13;
  fVar10 = fVar16 - fVar14;
  fVar11 = param_3 - fVar13;
  fVar15 = param_4 + fVar14;
  FUN_1403696a0(param_1,*(undefined4 *)(param_2 + 4));
  plVar8 = (longlong *)(param_1 + 0x5e10);
  lVar3 = *plVar8;
  puVar1 = (undefined4 *)(param_1 + 0x5cf0);
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = fVar9;
    *(float *)(lVar6 + 4 + lVar4) = fVar10;
    *(undefined8 *)(lVar6 + 8 + lVar4) = 0;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *puVar1;
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  puVar7 = (undefined8 *)(param_1 + 0x5ce8);
  lVar3 = *plVar8;
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = fVar12 - fVar13;
    *(float *)(lVar6 + 4 + lVar4) = fVar14 + fVar16;
    *(undefined4 *)(lVar6 + 8 + lVar4) = 0;
    *(undefined4 *)(lVar6 + 0xc + lVar4) = 0x3f800000;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *puVar7;
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *puVar1;
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  lVar3 = *plVar8;
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = fVar11;
    *(float *)(lVar6 + 4 + lVar4) = fVar15;
    *(undefined4 *)(lVar6 + 8 + lVar4) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0xc + lVar4) = 0x3f800000;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *puVar7;
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *puVar1;
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  plVar8 = (longlong *)(param_1 + 0x5e10);
  lVar3 = *plVar8;
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = fVar11;
    *(float *)(lVar6 + 4 + lVar4) = fVar15;
    *(undefined4 *)(lVar6 + 8 + lVar4) = 0x3f800000;
    *(undefined4 *)(lVar6 + 0xc + lVar4) = 0x3f800000;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *puVar7;
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *puVar1;
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  lVar3 = *plVar8;
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = param_3 + fVar13;
    *(float *)(lVar6 + 4 + lVar4) = param_4 - fVar14;
    *(undefined8 *)(lVar6 + 8 + lVar4) = 0x3f800000;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  lVar3 = *plVar8;
  iVar2 = *(int *)(lVar3 + 0x1c);
  if (iVar2 < *(int *)(lVar3 + 0x18)) {
    lVar4 = *(longlong *)(lVar3 + 0x28);
    lVar6 = (longlong)iVar2 * 0x20;
    *(int *)(lVar3 + 0x1c) = iVar2 + 1;
    *(float *)(lVar6 + lVar4) = fVar9;
    *(float *)(lVar6 + 4 + lVar4) = fVar10;
    *(undefined8 *)(lVar6 + 8 + lVar4) = 0;
    *(undefined8 *)(lVar6 + 0x10 + lVar4) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar6 + 0x18 + lVar4) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar6 + 0x1c + lVar4) = 0;
  }
  FUN_1403696a0(param_1,*(undefined4 *)(param_1 + 0x20));
  return;
}



/* 140368590  FUN_140368590  size=970 */

/* [analysis] engine; 970 bytes, 207 instrs, 8 branches; callers: 9, callees: 2 */

void FUN_140368590(longlong param_1,uint param_2,float param_3,float param_4,float param_5,
                  undefined4 param_6,char param_7)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar6 = (float)FUN_1405ee1b0(param_6);
  fVar7 = (float)FUN_1405ea8a0(param_6);
  param_5 = param_5 * 0.5;
  fVar9 = param_5 * DAT_1407fba44;
  if (param_7 != '\0') {
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    if (*piVar4 == 1) {
      fVar9 = (float)((double)fVar9 * DAT_141a0b918);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  fVar11 = param_5 * fVar7;
  fVar10 = fVar9 * fVar6;
  fVar8 = param_4 - param_5 * fVar6;
  fVar17 = param_3 - fVar9 * fVar7;
  param_4 = param_5 * fVar6 + param_4;
  param_3 = fVar9 * fVar7 + param_3;
  fVar16 = fVar8 - fVar11;
  fVar15 = fVar10 + fVar17;
  iVar1 = *(int *)(lVar2 + 0x1c);
  fVar14 = param_4 + fVar11;
  fVar13 = param_3 - fVar10;
  fVar12 = (float)(int)(*(int *)(param_1 + 0x2c1c) - 1U & param_2) * *(float *)(param_1 + 0x2c24);
  fVar7 = (float)((int)param_2 / *(int *)(param_1 + 0x2c1c)) * *(float *)(param_1 + 0x2c28) +
          *(float *)(param_1 + 0x275c) * 128.0;
  fVar6 = fVar12 + *(float *)(param_1 + 0x2c24);
  fVar9 = fVar7 + *(float *)(param_1 + 0x2c28);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = fVar15;
    *(float *)(lVar5 + 4 + lVar3) = fVar16;
    *(float *)(lVar5 + 8 + lVar3) = fVar12;
    *(float *)(lVar5 + 0xc + lVar3) = fVar7;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = fVar17 - fVar10;
    *(float *)(lVar5 + 4 + lVar3) = fVar11 + fVar8;
    *(float *)(lVar5 + 8 + lVar3) = fVar12;
    *(float *)(lVar5 + 0xc + lVar3) = fVar9;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = fVar13;
    *(float *)(lVar5 + 4 + lVar3) = fVar14;
    *(float *)(lVar5 + 8 + lVar3) = fVar6;
    *(float *)(lVar5 + 0xc + lVar3) = fVar9;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = fVar13;
    *(float *)(lVar5 + 4 + lVar3) = fVar14;
    *(float *)(lVar5 + 8 + lVar3) = fVar6;
    *(float *)(lVar5 + 0xc + lVar3) = fVar9;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = param_3 + fVar10;
    *(float *)(lVar5 + 4 + lVar3) = param_4 - fVar11;
    *(float *)(lVar5 + 8 + lVar3) = fVar6;
    *(float *)(lVar5 + 0xc + lVar3) = fVar7;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar5 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    *(float *)(lVar5 + lVar3) = fVar15;
    *(float *)(lVar5 + 4 + lVar3) = fVar16;
    *(float *)(lVar5 + 8 + lVar3) = fVar12;
    *(float *)(lVar5 + 0xc + lVar3) = fVar7;
    *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar5 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar5 + 0x1c + lVar3) = 0;
  }
  return;
}



/* 140368960  FUN_140368960  size=255 */

/* [analysis] engine; 255 bytes, 59 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140368960(undefined8 param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_res10;
  float local_res14;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  fVar2 = *param_2 - *param_3;
  local_res10 = (*param_2 + *param_3) * 0.5;
  fVar3 = param_2[1] - param_3[1];
  local_res14 = (param_2[1] + param_3[1]) * 0.5;
  fVar1 = fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1405eeca0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  local_2c = fVar2 / fVar1;
  local_34 = fVar3 / fVar1;
  local_30 = -local_34;
  local_38 = local_2c;
  if ((param_4 & 1) != 0) {
    local_38 = -local_2c;
  }
  if ((param_4 & 2) != 0) {
    local_2c = -local_2c;
  }
  FUN_140368a70(param_1,&local_res10,&local_38,fVar1,param_5);
  return;
}



/* 140368a70  FUN_140368a70  size=2530 */

/* [analysis] engine; 2530 bytes, 550 instrs, 19 branches; callers: 13, callees: 0 */

void FUN_140368a70(longlong param_1,float *param_2,float *param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  fVar1 = *param_2;
  fVar2 = param_3[2];
  fVar3 = *param_3;
  lVar11 = (longlong)param_5;
  param_4 = param_4 * 0.5;
  fVar4 = *(float *)(param_1 + 0x37bc + lVar11 * 0x30);
  fVar5 = *(float *)(param_1 + 0x37c4 + lVar11 * 0x30);
  fVar6 = *(float *)(param_1 + 0x37c0 + lVar11 * 0x30);
  fVar7 = *(float *)(param_1 + 0x37b8 + lVar11 * 0x30);
  fVar26 = fVar3 * -param_4;
  fVar29 = (fVar5 - fVar6) * 0.5 * (float)*(uint *)(param_1 + 0x2c);
  fVar17 = *(float *)(param_1 + 0x275c) * 6.0;
  fVar33 = fVar4 - fVar17;
  fVar17 = fVar17 + fVar7;
  fVar34 = param_3[1] * -fVar29;
  fVar18 = param_3[3] * -fVar29;
  fVar19 = fVar2 * -param_4;
  fVar8 = param_2[1];
  fVar35 = param_3[3] * fVar29;
  fVar29 = param_3[1] * fVar29;
  fVar22 = fVar29 + fVar26 + fVar1;
  fVar23 = fVar35 + fVar19 + fVar8;
  plVar13 = (longlong *)(param_1 + 0x5e10);
  puVar15 = (undefined8 *)(param_1 + 0x5ce8);
  lVar11 = *plVar13;
  puVar16 = (undefined4 *)(param_1 + 0x5cf0);
  fVar20 = fVar3 * (6.0 - param_4);
  iVar9 = *(int *)(lVar11 + 0x1c);
  fVar24 = fVar2 * (6.0 - param_4);
  fVar25 = fVar2 * (param_4 - 6.0);
  fVar27 = fVar34 + fVar20 + fVar1;
  fVar21 = fVar35 + fVar24 + fVar8;
  fVar30 = fVar29 + fVar20 + fVar1;
  fVar28 = fVar18 + fVar24 + fVar8;
  fVar20 = fVar3 * (param_4 - 6.0);
  fVar36 = fVar18 + fVar25 + fVar8;
  fVar31 = fVar34 + fVar20 + fVar1;
  fVar32 = fVar34 + fVar3 * param_4 + fVar1;
  fVar37 = fVar29 + fVar20 + fVar1;
  fVar20 = fVar35 + fVar25 + fVar8;
  fVar24 = fVar18 + fVar2 * param_4 + fVar8;
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar27;
    *(float *)(lVar12 + 4 + lVar10) = fVar28;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar26 + fVar34 + fVar1;
    *(float *)(lVar12 + 4 + lVar10) = fVar19 + fVar18 + fVar8;
    *(float *)(lVar12 + 8 + lVar10) = fVar7;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar22;
    *(float *)(lVar12 + 4 + lVar10) = fVar23;
    *(float *)(lVar12 + 8 + lVar10) = fVar7;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  plVar13 = (longlong *)(param_1 + 0x5e10);
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar22;
    *(float *)(lVar12 + 4 + lVar10) = fVar23;
    *(float *)(lVar12 + 8 + lVar10) = fVar7;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  puVar16 = (undefined4 *)(param_1 + 0x5cf0);
  puVar15 = (undefined8 *)(param_1 + 0x5ce8);
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar30;
    *(float *)(lVar12 + 4 + lVar10) = fVar21;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar27;
    *(float *)(lVar12 + 4 + lVar10) = fVar28;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  plVar14 = (longlong *)(param_1 + 0x5e10);
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar31;
    *(float *)(lVar12 + 4 + lVar10) = fVar36;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  puVar16 = (undefined4 *)(param_1 + 0x5cf0);
  puVar15 = (undefined8 *)(param_1 + 0x5ce8);
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar27;
    *(float *)(lVar12 + 4 + lVar10) = fVar28;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar30;
    *(float *)(lVar12 + 4 + lVar10) = fVar21;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  plVar13 = (longlong *)(param_1 + 0x5e10);
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar30;
    *(float *)(lVar12 + 4 + lVar10) = fVar21;
    *(float *)(lVar12 + 8 + lVar10) = fVar17;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  puVar16 = (undefined4 *)(param_1 + 0x5cf0);
  puVar15 = (undefined8 *)(param_1 + 0x5ce8);
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar37;
    *(float *)(lVar12 + 4 + lVar10) = fVar20;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar31;
    *(float *)(lVar12 + 4 + lVar10) = fVar36;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  plVar14 = (longlong *)(param_1 + 0x5e10);
  lVar11 = *plVar13;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar32;
    *(float *)(lVar12 + 4 + lVar10) = fVar24;
    *(float *)(lVar12 + 8 + lVar10) = fVar4;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  puVar16 = (undefined4 *)(param_1 + 0x5cf0);
  puVar15 = (undefined8 *)(param_1 + 0x5ce8);
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar31;
    *(float *)(lVar12 + 4 + lVar10) = fVar36;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar37;
    *(float *)(lVar12 + 4 + lVar10) = fVar20;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *plVar14;
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar37;
    *(float *)(lVar12 + 4 + lVar10) = fVar20;
    *(float *)(lVar12 + 8 + lVar10) = fVar33;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *puVar15;
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *puVar16;
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *(longlong *)(param_1 + 0x5e10);
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar29 + fVar3 * param_4 + fVar1;
    *(float *)(lVar12 + 4 + lVar10) = fVar35 + fVar2 * param_4 + fVar8;
    *(float *)(lVar12 + 8 + lVar10) = fVar4;
    *(float *)(lVar12 + 0xc + lVar10) = fVar5;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  lVar11 = *(longlong *)(param_1 + 0x5e10);
  iVar9 = *(int *)(lVar11 + 0x1c);
  if (iVar9 < *(int *)(lVar11 + 0x18)) {
    lVar10 = *(longlong *)(lVar11 + 0x28);
    lVar12 = (longlong)iVar9 * 0x20;
    *(int *)(lVar11 + 0x1c) = iVar9 + 1;
    *(float *)(lVar12 + lVar10) = fVar32;
    *(float *)(lVar12 + 4 + lVar10) = fVar24;
    *(float *)(lVar12 + 8 + lVar10) = fVar4;
    *(float *)(lVar12 + 0xc + lVar10) = fVar6;
    *(undefined8 *)(lVar12 + 0x10 + lVar10) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar12 + 0x18 + lVar10) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar12 + 0x1c + lVar10) = 0;
  }
  return;
}



/* 1403694d0  FUN_1403694d0  size=212 */

/* [analysis] engine; 212 bytes, 44 instrs, 1 branches; callers: 330, callees: 1 */

void FUN_1403694d0(longlong param_1,undefined4 param_2,undefined4 param_3,float param_4,
                  float param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x5e10);
  iVar1 = *(int *)(lVar2 + 0x1c);
  if (iVar1 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(longlong *)(lVar2 + 0x28);
    lVar4 = (longlong)iVar1 * 0x20;
    *(int *)(lVar2 + 0x1c) = iVar1 + 1;
    fVar5 = (float)FUN_1405eb2b0(param_4 / *(float *)(param_1 + 0x18) + 0.5);
    *(float *)(lVar4 + lVar3) = fVar5 * *(float *)(param_1 + 0x18);
    fVar6 = (float)FUN_1405eb2b0(param_5 / *(float *)(param_1 + 0x18) + 0.5);
    fVar5 = *(float *)(param_1 + 0x18);
    *(undefined4 *)(lVar4 + 8 + lVar3) = param_2;
    *(undefined4 *)(lVar4 + 0xc + lVar3) = param_3;
    *(float *)(lVar4 + 4 + lVar3) = fVar6 * fVar5;
    *(undefined8 *)(lVar4 + 0x10 + lVar3) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar4 + 0x18 + lVar3) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar4 + 0x1c + lVar3) = 0;
  }
  return;
}



/* 1403695b0  FUN_1403695b0  size=171 */

/* [analysis] engine; 171 bytes, 35 instrs, 0 branches; callers: 12, callees: 1 */

void FUN_1403695b0(undefined8 param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  *param_2 = ((float)DAT_140eac970 * *param_2) / (float)DAT_1407fba58;
  *param_3 = ((float)DAT_140eac974 * *param_3) / (float)DAT_1407fba5c;
  fVar1 = (float)FUN_1405eb2b0(*param_2 / DAT_140eac988 + 0.5);
  *param_2 = fVar1 * DAT_140eac988;
  fVar1 = (float)FUN_1405eb2b0(*param_3 / DAT_140eac988 + 0.5);
  *param_3 = fVar1 * DAT_140eac988;
  return;
}



/* 1403696a0  FUN_1403696a0  size=242 */

/* [analysis] engine; 242 bytes, 53 instrs, 1 branches; callers: 4, callees: 0 */

void FUN_1403696a0(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  piVar4 = *(int **)(param_1 + 0x5e10);
  iVar3 = piVar4[1];
  if (iVar3 < *piVar4) {
    *(int *)(*(longlong *)(piVar4 + 4) + 4 + (longlong)iVar3 * 0x28) =
         piVar4[7] - *(int *)(*(longlong *)(piVar4 + 4) + (longlong)iVar3 * 0x28);
    piVar4 = (int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    *piVar4 = *piVar4 + 1;
    lVar5 = *(longlong *)(param_1 + 0x5e10);
    *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + (longlong)*(int *)(lVar5 + 4) * 0x28) =
         *(undefined4 *)(lVar5 + 0x1c);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0xc +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) = param_2;
    lVar7 = (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10);
    *(undefined4 *)(lVar5 + 8 + lVar7 * 0x28) = *(undefined4 *)(lVar5 + -0x20 + lVar7 * 0x28);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0x10 +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) =
         *(undefined4 *)(param_1 + 0x36dc);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0x14 +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) =
         *(undefined4 *)(param_1 + 0x36e4);
    lVar7 = (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10);
    puVar1 = (undefined8 *)(lVar5 + -0x10 + lVar7 * 0x28);
    uVar6 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + 0x18 + lVar7 * 0x28);
    *puVar2 = *puVar1;
    puVar2[1] = uVar6;
  }
  return;
}



/* 1403697a0  FUN_1403697a0  size=253 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 253 bytes, 51 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1403697a0(int *param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_2;
  dVar2 = param_2[2];
  dVar3 = param_2[1];
  dVar4 = dVar3 * _DAT_1419d51b8 + dVar1 * _DAT_1419d5198 + dVar2 * _DAT_1419d51d8 + _DAT_1419d51f8;
  dVar5 = dVar3 * _DAT_1419d51a8 + dVar1 * _DAT_1419d5188 + dVar2 * _DAT_1419d51c8 + _DAT_1419d51e8;
  if (dVar4 != 0.0) {
    *param_3 = ((dVar3 * _DAT_1419d51a0 + dVar1 * _DAT_1419d5180 + dVar2 * _DAT_1419d51c0 +
                _DAT_1419d51e0) / dVar4 + 1.0) * 0.5 * (double)*param_1;
    *param_4 = (1.0 - dVar5 / dVar4) * 0.5 * (double)param_1[1];
  }
  return;
}



/* 1403698b0  FUN_1403698b0  size=581 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 581 bytes, 144 instrs, 7 branches; api: GetDC (USER32.DLL),
   CreateDIBSection (GDI32.DLL), ReleaseDC (USER32.DLL), CreateBitmap (GDI32.DLL),
   CreateIconIndirect (USER32.DLL), DeleteObject (GDI32.DLL); callers: 1, callees: 1 */

HICON FUN_1403698b0(longlong param_1,int param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  HDC hdc;
  HBITMAP ho;
  HBITMAP ho_00;
  HICON pHVar4;
  longlong lVar5;
  int iVar6;
  int nWidth;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined1 auStackY_128 [32];
  void *local_f8;
  int local_f0;
  int local_ec;
  ICONINFO local_e8;
  undefined1 local_c8 [48];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_128;
  lVar3 = (longlong)param_2 + 10;
  local_58 = 0;
  local_50 = 0;
  fVar1 = *(float *)(param_1 + 0x37b8 + lVar3 * 0x30);
  fVar2 = *(float *)(param_1 + 0x37c0 + lVar3 * 0x30);
  nWidth = (int)(*(float *)(param_1 + 0x37bc + lVar3 * 0x30) - fVar1);
  local_c8._32_4_ = 0;
  local_c8._36_4_ = 0;
  local_c8._4_4_ = nWidth;
  local_c8._0_4_ = 0x7c;
  iVar9 = (int)(*(float *)(param_1 + 0x37c4 + lVar3 * 0x30) - fVar2);
  local_c8._40_8_ = 0xff0000ff0000;
  uStack_90 = 0;
  local_c8._24_4_ = 0;
  local_c8._28_4_ = 0;
  local_c8._12_4_ = 0x200001;
  local_c8._8_4_ = iVar9;
  local_c8._16_4_ = 3;
  local_c8._20_4_ = 0;
  local_98 = 0xff000000000000ff;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_f0 = iVar9;
  local_ec = param_2;
  hdc = GetDC((HWND)0x0);
  ho = CreateDIBSection(hdc,(BITMAPINFO *)local_c8,0,&local_f8,(HANDLE)0x0,0);
  ReleaseDC((HWND)0x0,hdc);
  iVar9 = iVar9 + -1;
  lVar3 = *(longlong *)(param_1 + 0xbc);
  if (-1 < iVar9) {
    lVar7 = 0;
    iVar6 = iVar9 + (int)fVar2;
    do {
      iVar8 = 0;
      if (0 < nWidth) {
        do {
          lVar5 = (longlong)
                  (int)((iVar6 * *(int *)(param_1 + 0x28) + iVar8 + (int)fVar1) *
                       (uint)*(byte *)(param_1 + 0x4a));
          if (*(ulonglong *)(param_1 + 0x34) <= lVar5 + 3U) break;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(lVar7 + (longlong)local_f8) = *(undefined1 *)(lVar3 + 2 + lVar5);
          *(undefined1 *)(lVar7 + 1 + (longlong)local_f8) = *(undefined1 *)(lVar3 + 1 + lVar5);
          *(undefined1 *)(lVar7 + 2 + (longlong)local_f8) = *(undefined1 *)(lVar3 + lVar5);
          *(undefined1 *)(lVar7 + 3 + (longlong)local_f8) = *(undefined1 *)(lVar5 + 3U + lVar3);
          lVar7 = lVar7 + 4;
        } while (iVar8 < nWidth);
      }
      iVar6 = iVar6 + -1;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  ho_00 = CreateBitmap(nWidth,local_f0,1,1,(void *)0x0);
  local_e8.fIcon = 0;
  if ((local_ec - 1U & 0xfffffff7) == 0) {
    local_e8.xHotspot = 0;
    local_e8.yHotspot = 0;
  }
  else {
    local_e8.yHotspot = nWidth >> 1;
    local_e8.xHotspot = nWidth >> 1;
  }
  local_e8.hbmMask = ho_00;
  local_e8.hbmColor = ho;
  pHVar4 = CreateIconIndirect(&local_e8);
  DeleteObject(ho);
  DeleteObject(ho_00);
  return pHVar4;
}



/* 140369b00  FUN_140369b00  size=751 */

/* [analysis] win32-platform; 751 bytes, 163 instrs, 27 branches; api: SetCursor (USER32.DLL); text:
   "%1.0f, %1.0f"; callers: 2, callees: 3 */

void FUN_140369b00(longlong param_1,int *param_2,char param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  HCURSOR hCursor;
  int *piVar5;
  int iVar6;
  
  iVar6 = 8;
  if (*(float *)(param_1 + 0x14) <= 1.5 && *(float *)(param_1 + 0x14) != 1.5) {
    iVar6 = 0;
  }
  if (*param_2 == 0) {
    if (DAT_141a0b8d2 != '\0') {
      piVar5 = &DAT_141a09c58;
      if (DAT_141a09c50 != (int *)0x0) {
        piVar5 = DAT_141a09c50;
      }
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 != 1) {
        if (iVar1 != 2) {
          return;
        }
        if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
           ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) {
          return;
        }
      }
    }
    if (*(longlong *)(param_1 + 0x27e8) != param_1 + 0x1ff0) {
      *(double *)(param_2 + 0x12) = DAT_1408550c0;
    }
    if (((DAT_141a0b8d2 == '\0') || ((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) ||
       (uVar3 = 0, (&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
      uVar3 = 2;
    }
    *(uint *)(param_1 + 0x2234) = *(uint *)(param_1 + 0x2234) & 0xfffffff0;
    *(uint *)(param_1 + 0x2234) = *(uint *)(param_1 + 0x2234) | uVar3;
    if (((*(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4)) & 0x1c0) == 0) &&
       (param_3 == '\0')) {
      pcVar4 = &DAT_1419f9818;
      if (DAT_1419f9810 != (char *)0x0) {
        pcVar4 = DAT_1419f9810;
      }
      if (((*pcVar4 != '\0') || (*(char *)((longlong)param_2 + 0x55) == '\0')) ||
         (*(double *)(param_1 + 0x2768) * 1000.0 <= DAT_1408550c0 - *(double *)(param_2 + 0x12))) {
        *(undefined4 *)(param_1 + 0x5cd0) = 0;
      }
    }
    if (*(int *)(param_1 + 0x5cd0) == 0) {
      iVar6 = 0;
    }
    if ((char)param_2[0x15] != '\0') {
      pcVar4 = &DAT_140e7edc8;
      if (DAT_140e7edc0 != (char *)0x0) {
        pcVar4 = DAT_140e7edc0;
      }
      if (*pcVar4 != '\0') {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%1.0f, %1.0f",
                      (double)(float)param_2[2],(double)(float)param_2[3]);
        FUN_140207370(&DAT_14087a0c0,(float)param_2[2] + 32.0,param_2[3],0x7e967699,
                      *(longlong *)ThreadLocalStoragePointer + 0x2a00,0);
      }
      pcVar4 = &DAT_1419f9718;
      if (DAT_1419f9710 != (char *)0x0) {
        pcVar4 = DAT_1419f9710;
      }
      if (((*pcVar4 == '\0') && (param_3 == '\0')) || (DAT_140e65ad8 != '\0')) {
        FUN_140369e00(param_1,param_2[2],param_2[3],0,iVar6);
        hCursor = (HCURSOR)0x0;
      }
      else {
        hCursor = *(HCURSOR *)
                   (param_1 + 0x5c48 + (longlong)(*(int *)(param_1 + 0x5cd0) + iVar6) * 8);
      }
      SetCursor(hCursor);
    }
  }
  if (*param_2 == 1) {
    piVar5 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar5 = DAT_140e64010;
    }
    if ((*piVar5 == 1) && (*(char *)((longlong)param_2 + 0x55) != '\0')) {
      FUN_140369e00(param_1,param_2[2],param_2[3],1,iVar6);
    }
  }
  return;
}



/* 140369e00  FUN_140369e00  size=489 */

/* [analysis] engine; 489 bytes, 92 instrs, 2 branches; callers: 2, callees: 2 */

void FUN_140369e00(longlong param_1,float param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = *(int *)(param_1 + 0x5cd0 + (longlong)param_4 * 4);
  if (iVar1 != 0) {
    fVar4 = *(float *)(param_1 + 0x18) * 0.5;
    lVar2 = (longlong)(param_5 + iVar1) + 10;
    fVar7 = (float)*(uint *)(param_1 + 0x28) * fVar4 *
            (*(float *)(param_1 + 0x37bc + lVar2 * 0x30) -
            *(float *)(param_1 + 0x37b8 + lVar2 * 0x30)) * DAT_1407fba44;
    fVar4 = (float)*(uint *)(param_1 + 0x2c) * fVar4 *
            (*(float *)(param_1 + 0x37c4 + lVar2 * 0x30) -
            *(float *)(param_1 + 0x37c0 + lVar2 * 0x30));
    if (iVar1 == 1) {
      param_2 = param_2 + fVar7;
      param_3 = param_3 + fVar4;
    }
    fVar6 = param_2 - fVar7;
    fVar5 = param_3 - fVar4;
    fVar7 = fVar7 + param_2;
    fVar4 = fVar4 + param_3;
    uVar3 = FUN_140375ae0(param_1,&DAT_1407fb840);
    FUN_1403694d0(uVar3,*(undefined4 *)(param_1 + 0x37b8 + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c0 + lVar2 * 0x30),fVar6,fVar5);
    FUN_1403694d0(param_1,*(undefined4 *)(param_1 + 0x37b8 + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c4 + lVar2 * 0x30),fVar6,fVar4);
    FUN_1403694d0(param_1,*(undefined4 *)(param_1 + 0x37bc + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c4 + lVar2 * 0x30),fVar7,fVar4);
    FUN_1403694d0(param_1,*(undefined4 *)(param_1 + 0x37bc + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c4 + lVar2 * 0x30),fVar7,fVar4);
    FUN_1403694d0(param_1,*(undefined4 *)(param_1 + 0x37bc + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c0 + lVar2 * 0x30),fVar7,fVar5);
    FUN_1403694d0(param_1,*(undefined4 *)(param_1 + 0x37b8 + lVar2 * 0x30),
                  *(undefined4 *)(param_1 + 0x37c0 + lVar2 * 0x30),fVar6,fVar5);
  }
  return;
}



/* 140369ff0  FUN_140369ff0  size=449 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 449 bytes, 104 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_140369ff0(int *param_1)

{
  char cVar1;
  int *piVar2;
  float local_res8 [2];
  float local_res10 [2];
  
  param_1[0xa02] = 0;
  param_1[0xa03] = 0;
  DAT_141a06ce5 = 0;
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  if (*piVar2 == 1) {
    cVar1 = FUN_1405e7120(param_1,local_res8,local_res10);
    if (cVar1 != '\0') {
      local_res8[0] = local_res8[0] * (float)*param_1;
      local_res10[0] = local_res10[0] * (float)param_1[1];
      FUN_140361c10(param_1 + 0x7fc,local_res8[0],local_res10[0],param_1 + 0xa02);
      if (*(longlong **)(param_1 + 0xa02) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0xa02) + 0x28))();
      }
      *(int **)(param_1 + 0xa04) = *(int **)(param_1 + 0xa02);
      if (((char)(((DAT_140d792ac & 0x1c0) == 0x100) + ((DAT_140d7470c & 0x1c0) == 0x100) +
                  ((DAT_140d709fc & 0x1c0) == 0x100) + ((DAT_140d6d88c & 0x1c0) == 0x100)) == '\0')
         && (*(int **)(param_1 + 0xa02) == param_1 + 0x7fc)) {
        DAT_141a06ce5 = 0;
        return;
      }
      DAT_141a06ce5 = 1;
      _DAT_141a06cf4 = (int)(short)(int)local_res8[0];
      _DAT_141a06cf8 = (int)(short)(int)local_res10[0];
      _DAT_141a06c98 = (float)_DAT_141a06cf4;
      _DAT_141a06c9c = (float)_DAT_141a06cf8;
      if (DAT_141a06c90 == 0) {
        FUN_1403695b0(_DAT_141a06cf8,&DAT_141a06c98,&DAT_141a06c9c);
      }
      DAT_141a06ce8 = DAT_140807d3d;
      DAT_141a06ce7 = 1;
    }
  }
  return;
}



/* 14036a1c0  FUN_14036a1c0  size=200 */

/* [analysis] engine; 200 bytes, 49 instrs, 6 branches; callers: 0, callees: 0 */

bool FUN_14036a1c0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 in_RDX;
  bool bVar3;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  if (*(longlong **)(param_1 + 0x2820) == (longlong *)0x0) {
    (**(code **)(*(longlong *)(param_1 + 0x1ff0) + 0xb8))
              ((longlong *)(param_1 + 0x1ff0),in_RDX,param_3,local_res8);
  }
  else {
    local_res8[0] = *(longlong **)(param_1 + 0x2820);
  }
  plVar1 = *(longlong **)(param_1 + 0x27e0);
  if ((plVar1 != (longlong *)0x0) && (plVar1 != local_res8[0])) {
    DAT_140eaf582 = 1;
    DAT_140eaf150 = 0;
    *(byte *)(plVar1 + 0x51) = *(byte *)(plVar1 + 0x51) & 0x7f;
    (**(code **)(*plVar1 + 0x98))(plVar1);
  }
  if (local_res8[0] == (longlong *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = (**(code **)(*local_res8[0] + 0x40))(local_res8[0],param_2,param_3,param_4);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* 14036a290  FUN_14036a290  size=147 */

/* [analysis] engine; 147 bytes, 37 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_14036a290(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_4;
  *(undefined8 *)(param_1 + 0x27e8 + lVar1 * 8) = 0;
  if (*(longlong *)(param_1 + 0x2820) == 0) {
    if (param_4 == 1) {
      FUN_140361c10();
    }
    else {
      FUN_140361cf0(param_1 + 0x1ff0,lVar1,param_3,param_1 + 0x27e8 + lVar1 * 8);
    }
  }
  else {
    *(longlong *)(param_1 + 0x27e8 + lVar1 * 8) = *(longlong *)(param_1 + 0x2820);
  }
  lVar1 = *(longlong *)(param_1 + 0x27e8 + lVar1 * 8);
  if (lVar1 == 0) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),lVar1 != param_1 + 0x1ff0);
}



/* 14036a330  FUN_14036a330  size=488 */

/* [analysis] engine; 488 bytes, 118 instrs, 23 branches; callers: 1, callees: 1 */

undefined4
FUN_14036a330(undefined8 param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6)

{
  longlong *plVar1;
  undefined4 uVar2;
  
  if ((param_3 == '\0') && (DAT_140eaf582 != '\0')) {
    DAT_140eaf582 = param_3;
    return 0;
  }
  uVar2 = 0;
  DAT_140eaf1e0 = (longlong *)0x0;
  DAT_140eaf1d8 = (longlong *)0x0;
  DAT_140eaf1d0 = (longlong *)0x0;
  DAT_140eaf1c8 = (longlong *)0x0;
  DAT_140eaf198 = 0;
  DAT_140eaf1a0 = 0;
  DAT_140eaf1b8 = 0;
  DAT_140eaf188 = (longlong *)0x0;
  if (DAT_140eaf190 == (longlong *)0x0) {
    FUN_140361dd0(&DAT_140eae960,param_4,param_5,&DAT_140eaf188);
  }
  else {
    DAT_140eaf188 = DAT_140eaf190;
  }
  if (((DAT_140eaf148 != (longlong *)0x0) && (DAT_140eaf148 != DAT_140eaf188)) && (param_3 != '\0'))
  {
    (**(code **)(*DAT_140eaf148 + 0x158))(DAT_140eaf148);
  }
  plVar1 = DAT_140eaf150;
  if (((DAT_140eaf150 != (longlong *)0x0) && (DAT_140eaf150 != DAT_140eaf188)) && (param_3 != '\0'))
  {
    DAT_140eaf582 = 1;
    DAT_140eaf150 = (longlong *)0x0;
    *(byte *)(plVar1 + 0x51) = *(byte *)(plVar1 + 0x51) & 0x7f;
    (**(code **)(*plVar1 + 0x98))(plVar1);
    DAT_140eaf582 = '\0';
  }
  if (((DAT_140eaf1a8 != (longlong *)0x0) && (DAT_140eaf1a8 != DAT_140eaf188)) &&
     (DAT_140eaf1a8 != (longlong *)DAT_140eaf188[0x1d])) {
    (**(code **)(*DAT_140eaf1a8 + 0xb0))(DAT_140eaf1a8);
  }
  if ((DAT_140eaf188 != (longlong *)0x0) && ((int)DAT_140eaf188[0x30] != 1)) {
    if (param_3 == '\0') {
      if (param_2 == 1) {
        DAT_140eaf1d8 = DAT_140eaf188;
      }
      else if (param_2 == 2) {
        DAT_140eaf1e0 = DAT_140eaf188;
      }
    }
    else if (param_2 == 1) {
      DAT_140eaf1c8 = DAT_140eaf188;
    }
    else if (param_2 == 2) {
      DAT_140eaf1d0 = DAT_140eaf188;
    }
    uVar2 = (**(code **)(*DAT_140eaf188 + 0x38))
                      (DAT_140eaf188,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



/* 14036a560  FUN_14036a560  size=6124 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014036bc84) */
/* WARNING: Removing unreachable block (ram,0x00014036bc98) */
/* WARNING: Removing unreachable block (ram,0x00014036bd38) */
/* WARNING: Removing unreachable block (ram,0x00014036bcb1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 6124 bytes, 1341 instrs, 217 branches; api: FUN_14014aa00; text:
   "MenuScript" "SkinTexture" "BackTexture" "Force3Dbackground" "MenuBackgroundFade"
   "MenuButtonCapital"; callers: 2, callees: 22 */

undefined8 FUN_14036a560(longlong param_1,undefined8 param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong *puVar10;
  undefined **ppuVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined1 auStackY_4e8 [32];
  longlong local_498 [3];
  int local_480;
  undefined8 local_450;
  int local_444 [64];
  undefined4 local_344;
  int local_244;
  char local_144 [85];
  byte local_ef;
  undefined1 local_c0 [48];
  undefined1 local_90 [32];
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_4e8;
  FUN_14001b220(local_498);
  cVar2 = FUN_1402c7c70(local_498,param_2,0);
  if (cVar2 == '\0') {
    uVar6 = 0;
    goto LAB_14036bccd;
  }
  FUN_14036cb20(param_1);
  local_450 = 0;
  local_444[0] = -1;
  local_344 = 0;
  local_244 = local_480;
  local_144[0] = '\x01';
  cVar2 = FUN_1402c53c0(local_498,"MenuScript");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"MenuScript");
  }
  else {
    FUN_1402c8860(local_498,param_1 + 0x36f0,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"SkinTexture");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"SkinTexture");
  }
  else {
    FUN_1402c8860(local_498,param_1 + 0x3730,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"BackTexture");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BackTexture");
  }
  else {
    FUN_1402c8860(local_498,param_1 + 0x3710,1);
  }
  FUN_1402c7a30(local_498,"Force3Dbackground",param_1 + 0x2c0e);
  cVar2 = FUN_1402c53c0(local_498,"MenuBackgroundFade");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"MenuBackgroundFade");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36d4,1);
  }
  FUN_1402c7a30(local_498,"MenuButtonCapital",param_1 + 0x2c10);
  cVar2 = FUN_1402c53c0(local_498,"BackgroundBluriness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BackgroundBluriness");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36dc,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"BackgroundBrightness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BackgroundBrightness");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36e4,1);
  }
  *(undefined4 *)(param_1 + 0x36e0) = *(undefined4 *)(param_1 + 0x36dc);
  *(undefined4 *)(param_1 + 0x36e8) = *(undefined4 *)(param_1 + 0x36e4);
  cVar2 = FUN_1402c53c0(local_498,"BackgroundBlurinessBut");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BackgroundBlurinessBut");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36e0,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"BackgroundBrightnessBut");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BackgroundBrightnessBut");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36e8,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"DialogShadowWidth");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"DialogShadowWidth");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x36d8,1);
  }
  FUN_1402c7a30(local_498,"DialogHeaderCapital",param_1 + 0x2c11);
  cVar2 = FUN_1402c53c0(local_498,"TextureHSL");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextureHSL");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2878,3);
  }
  *(float *)(param_1 + 0x2878) = *(float *)(param_1 + 0x2878) / 360.0;
  *(float *)(param_1 + 0x287c) = *(float *)(param_1 + 0x287c) / 100.0;
  *(float *)(param_1 + 0x2880) = *(float *)(param_1 + 0x2880) / 100.0;
  cVar2 = FUN_1402c53c0(local_498,"WinColorNormal");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"WinColorNormal");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2884,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"WinColorHighlighted");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"WinColorHighlighted");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2894,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"WinColorActive");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"WinColorActive");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28a4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"WinColorDisabled");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"WinColorDisabled");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28b4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextColorNormal");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextColorNormal");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28c4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextColorHighlighted");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextColorHighlighted");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28d4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextColorActive");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextColorActive");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28e4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextColorDisabled");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextColorDisabled");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x28f4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextureColorNormal");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextureColorNormal");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2904,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextureColorHighlighted");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextureColorHighlighted");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2914,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextureColorActive");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextureColorActive");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2924,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TextureColorDisabled");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TextureColorDisabled");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2934,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TableBandColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TableBandColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2954,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"TableFrameColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"TableFrameColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2944,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"SelectQuadColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"SelectQuadColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2974,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"SelectFrameColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"SelectFrameColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2964,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ObjectInfoColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ObjectInfoColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2984,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipHUDColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipHUDColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2994,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"FPSCounterColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"FPSCounterColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29a4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"SelectionPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"SelectionPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29b4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"JoystickPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"JoystickPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29c4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"VelocityPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"VelocityPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29d4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipRefBodyPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipRefBodyPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29e4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipTargetPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipTargetPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x29f4,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipVelocityPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipVelocityPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a04,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipTargetDeltaVPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipTargetDeltaVPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a14,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipWarpDeltaVPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipWarpDeltaVPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a24,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipBoostVelPointerColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipBoostVelPointerColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a34,4);
  }
  FUN_140267ad0(&DAT_140d8cdb0);
  cVar2 = FUN_1402c53c0(local_498,"CelEquatorGridColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"CelEquatorGridColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_140d8cfd0,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"CelEclipticGridColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"CelEclipticGridColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_140d8cfe0,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"CelGalacticGridColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"CelGalacticGridColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_140d8cff0,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"GeographicGridColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"GeographicGridColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_140d8d000,4);
  }
  _DAT_1407ec778 = 0x3ecccccd;
  _DAT_1407ec77c = 0x3ecccccd;
  _DAT_1407ec780 = 0x3f8000003ecccccd;
  _DAT_1407ec788 = 0;
  _DAT_1407ec790 = 0x3f8000003f000000;
  _DAT_1407ec798 = 0x3f0000003f000000;
  _DAT_1407ec7a0 = 0x3f000000;
  _DAT_1407ec7a4 = 0x3f800000;
  cVar2 = FUN_1402c53c0(local_498,"ConstelLinesColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ConstelLinesColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_1407ec778,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ConstelBoundariesColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ConstelBoundariesColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_1407ec788,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ConstelLabelsColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ConstelLabelsColor");
  }
  else {
    FUN_1402c6f00(local_498,&DAT_1407ec798,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"BodySelectedOrbitColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"BodySelectedOrbitColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a44,4);
  }
  cVar2 = FUN_1402c53c0(local_498,"ShipSelectedOrbitColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ShipSelectedOrbitColor");
  }
  else {
    FUN_1402c6f00(local_498,param_1 + 0x2a54,4);
  }
  ppuVar11 = &PTR_s_InfoGalaxyColor_140678d30;
  lVar7 = param_1 + 0x2a64;
  lVar15 = 9;
  do {
    puVar1 = *ppuVar11;
    cVar2 = FUN_1402c53c0(local_498,puVar1);
    if (cVar2 == '\0') {
      FUN_1402c4fd0(local_498,puVar1);
    }
    else {
      FUN_1402c6f00(local_498,lVar7,4);
    }
    lVar7 = lVar7 + 0x10;
    ppuVar11 = ppuVar11 + 1;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  ppuVar11 = &PTR_s_InfoStarBaryColor_140678cb0;
  lVar7 = param_1 + 0x2af4;
  lVar15 = 0xf;
  do {
    puVar1 = *ppuVar11;
    cVar2 = FUN_1402c53c0(local_498,puVar1);
    if (cVar2 == '\0') {
      FUN_1402c4fd0(local_498,puVar1);
    }
    else {
      FUN_1402c6f00(local_498,lVar7,4);
    }
    lVar7 = lVar7 + 0x10;
    ppuVar11 = ppuVar11 + 1;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  FUN_1402c7a30(local_498,"HideSliderButtons",param_1 + 0x2c0f);
  cVar2 = FUN_1402c53c0(local_498,"ForcedOpacityInVR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"ForcedOpacityInVR");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x2be8,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsDialog");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsDialog");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c18,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsGroup");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsGroup");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c1c,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsMenuButton");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsMenuButton");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c20,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsButton");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsButton");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c24,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsTabButton");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsTabButton");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c28,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsSortButton");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsSortButton");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c2c,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsListBox");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsListBox");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c30,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsEdit");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsEdit");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c34,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsSlider");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsSlider");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c38,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsSliderHandle");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsSliderHandle");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c3c,1);
  }
  cVar2 = FUN_1402c53c0(local_498,"bsSlideBar");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(local_498,"bsSlideBar");
  }
  else {
    FUN_1402c89e0(local_498,param_1 + 0x5c40,1);
  }
  puVar8 = (undefined8 *)(param_1 + 0x3798);
  lVar7 = 0x26;
  do {
    puVar4 = puVar8;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar4 = (undefined8 *)*puVar8;
    }
    cVar2 = FUN_1402c53c0(local_498,puVar4);
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(local_498,puVar4);
    }
    else {
      cVar2 = FUN_1402c6f00(local_498,puVar8 + 4,4);
    }
    if (cVar2 == '\0') {
      puVar4 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar4 = (undefined8 *)*puVar8;
      }
      FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",puVar4);
    }
    puVar8 = puVar8 + 6;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  lVar7 = param_1 + 0x3f18;
  lVar15 = 0x11;
  do {
    FUN_14004e4f0(lVar7 + -0x60,local_498);
    FUN_14004e4f0(lVar7 + -0x30,local_498);
    FUN_14004e4f0(lVar7,local_498);
    FUN_14004e4f0(lVar7 + 0x30,local_498);
    lVar7 = lVar7 + 0xc0;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  lVar7 = param_1 + 0x4bf8;
  lVar15 = 0xd;
  do {
    FUN_14004e580(lVar7 + -0x80,local_498);
    FUN_14004e580(lVar7 + -0x40,local_498);
    FUN_14004e580(lVar7,local_498);
    FUN_14004e580(lVar7 + 0x40,local_498);
    lVar7 = lVar7 + 0x100;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  plVar9 = (longlong *)(param_1 + 0x5878);
  plVar12 = plVar9;
  if (0xf < *(ulonglong *)(param_1 + 0x5890)) {
    plVar12 = (longlong *)*plVar9;
  }
  cVar2 = FUN_1402c53c0(local_498,plVar12);
  if (cVar2 == '\0') {
    if ((local_ef & 1) != 0) {
      if (local_144[local_450._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",plVar12);
      }
      else {
        iVar3 = local_444[local_450._4_4_];
        if ((-1 < iVar3) && (iVar3 < local_480)) {
          if (1 < iVar3) {
            iVar3 = iVar3 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",plVar12,
                        *(undefined8 *)(local_498[0] + (longlong)iVar3 * 0x28 + 8));
        }
      }
    }
LAB_14036b6de:
    if (0xf < *(ulonglong *)(param_1 + 0x5890)) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",plVar9);
  }
  else {
    cVar2 = FUN_1402c6f00(local_498,param_1 + 0x5898,10);
    if (cVar2 == '\0') goto LAB_14036b6de;
  }
  plVar9 = (longlong *)(param_1 + 0x58c0);
  if (*(ulonglong *)(param_1 + 0x58d8) < 0x10) {
    plVar12 = plVar9;
  }
  else {
    plVar12 = (longlong *)*plVar9;
  }
  cVar2 = FUN_1402c53c0(local_498,plVar12);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(local_498,plVar12);
  }
  else {
    cVar2 = FUN_1402c6f00(local_498,param_1 + 0x58e0,10);
  }
  if (cVar2 == '\0') {
    if (0xf < *(ulonglong *)(param_1 + 0x58d8)) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",plVar9);
  }
  plVar9 = (longlong *)(param_1 + 0x5908);
  if (*(ulonglong *)(param_1 + 0x5920) < 0x10) {
    plVar12 = plVar9;
  }
  else {
    plVar12 = (longlong *)*plVar9;
  }
  cVar2 = FUN_1402c53c0(local_498,plVar12);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(local_498,plVar12);
  }
  else {
    cVar2 = FUN_1402c6f00(local_498,param_1 + 0x5928,10);
  }
  if (cVar2 == '\0') {
    if (0xf < *(ulonglong *)(param_1 + 0x5920)) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",plVar9);
  }
  plVar9 = (longlong *)(param_1 + 0x5950);
  if (*(ulonglong *)(param_1 + 0x5968) < 0x10) {
    plVar12 = plVar9;
  }
  else {
    plVar12 = (longlong *)*plVar9;
  }
  cVar2 = FUN_1402c53c0(local_498,plVar12);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(local_498,plVar12);
  }
  else {
    cVar2 = FUN_1402c6f00(local_498,param_1 + 0x5970,10);
  }
  if (cVar2 == '\0') {
    if (0xf < *(ulonglong *)(param_1 + 0x5968)) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",plVar9);
  }
  puVar10 = (ulonglong *)(param_1 + 0x59b0);
  uVar14 = param_1 + 0x5998;
  lVar7 = 2;
  do {
    uVar13 = uVar14;
    if (0xf < *puVar10) {
      uVar13 = puVar10[-3];
    }
    cVar2 = FUN_1402c53c0(local_498,uVar13);
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",uVar13);
        }
        else {
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",uVar13,
                          *(undefined8 *)(local_498[0] + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
LAB_14036b908:
      puVar5 = puVar10 + -3;
      if (0xf < *puVar10) {
        puVar5 = (ulonglong *)*puVar5;
      }
      FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",puVar5);
    }
    else {
      cVar2 = FUN_1402c6f00(local_498,puVar10 + 1,0xc);
      if (cVar2 == '\0') goto LAB_14036b908;
    }
    puVar5 = puVar10 + 7;
    if (0xf < puVar10[10]) {
      puVar5 = (ulonglong *)*puVar5;
    }
    cVar2 = FUN_1402c53c0(local_498,puVar5);
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",puVar5);
        }
        else {
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",puVar5,
                          *(undefined8 *)(local_498[0] + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
LAB_14036b9ea:
      puVar5 = puVar10 + 7;
      if (0xf < puVar10[10]) {
        puVar5 = (ulonglong *)puVar10[7];
      }
      FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",puVar5);
    }
    else {
      cVar2 = FUN_1402c6f00(local_498,puVar10 + 0xb,0xc);
      if (cVar2 == '\0') goto LAB_14036b9ea;
    }
    puVar5 = puVar10 + 0x11;
    if (0xf < puVar10[0x14]) {
      puVar5 = (ulonglong *)*puVar5;
    }
    cVar2 = FUN_1402c53c0(local_498,puVar5);
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",puVar5);
        }
        else {
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",puVar5,
                          *(undefined8 *)(local_498[0] + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
LAB_14036bad7:
      puVar5 = puVar10 + 0x11;
      if (0xf < puVar10[0x14]) {
        puVar5 = (ulonglong *)puVar10[0x11];
      }
      FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",puVar5);
    }
    else {
      cVar2 = FUN_1402c6f00(local_498,puVar10 + 0x15,0xc);
      if (cVar2 == '\0') goto LAB_14036bad7;
    }
    puVar5 = puVar10 + 0x1b;
    if (0xf < puVar10[0x1e]) {
      puVar5 = (ulonglong *)*puVar5;
    }
    cVar2 = FUN_1402c53c0(local_498,puVar5);
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",puVar5);
        }
        else {
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",puVar5,
                          *(undefined8 *)(local_498[0] + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
LAB_14036bbcd:
      puVar5 = puVar10 + 0x1b;
      if (0xf < puVar10[0x1e]) {
        puVar5 = (ulonglong *)puVar10[0x1b];
      }
      FUN_14029dca0("Can\'t read texture coordinates for widget \"%s\"\n",puVar5);
    }
    else {
      cVar2 = FUN_1402c6f00(local_498,puVar10 + 0x1f,0xc);
      if (cVar2 == '\0') goto LAB_14036bbcd;
    }
    uVar14 = uVar14 + 0x140;
    puVar10 = puVar10 + 0x28;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x3790) = 0;
  FUN_140041ee0(param_1 + 0x3778);
  FUN_14028f8e0(param_1 + 0x3770,&DAT_140d94c38);
  FUN_14028f490(param_1 + 0x3770);
  if (*(int *)(param_1 + 0x3770) < 1) {
    FUN_14029dca0("seGUI::Init::Init(): No interface skin config files found\n");
  }
  uVar6 = 1;
LAB_14036bccd:
  FUN_1402c7bb0(local_498);
  FUN_14001b7b0(local_70);
  FUN_14001b7b0(local_90);
  FUN_14001b7b0(local_c0);
  FUN_14001b190(local_498);
  return uVar6;
}



/* 14036bd60  FUN_14036bd60  size=75 */

/* [analysis] win32-platform; 75 bytes, 21 instrs, 2 branches; api: DestroyCursor (USER32.DLL);
   callers: 0, callees: 0 */

void FUN_14036bd60(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0x5c48);
  lVar2 = 0x11;
  do {
    if ((HCURSOR)*puVar1 != (HCURSOR)0x0) {
      DestroyCursor((HCURSOR)*puVar1);
    }
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}



/* 14036bdc0  FUN_14036bdc0  size=435 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 435 bytes, 85 instrs, 6 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 4, callees: 2 */

void FUN_14036bdc0(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    glDeleteTextures(1,param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x4b) = 0;
  }
  FUN_1402e58f0(param_1 + 0xa4);
  *(undefined8 *)(param_1 + 0x34) = 0;
  FUN_1402e4210(param_1 + 0x1c);
  if (*(int *)(param_1 + 200) != 0) {
    glDeleteTextures(1,param_1 + 200);
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xf3) = 0;
  }
  FUN_1402e58f0(param_1 + 0x14c);
  *(undefined8 *)(param_1 + 0xdc) = 0;
  FUN_1402e4210(param_1 + 0xc4);
  if (DAT_1419f83d4 != 0) {
    glDeleteTextures(1,&DAT_1419f83d4);
    DAT_1419f83d4 = 0;
    DAT_1419f83ff = 0;
  }
  FUN_1402e58f0(&DAT_1419f8458);
  _DAT_1419f83e8 = 0;
  FUN_1402e4210(&DAT_1419f83d0);
  if (DAT_1419f85e4 != 0) {
    glDeleteTextures(1,&DAT_1419f85e4);
    DAT_1419f85e4 = 0;
    DAT_1419f860f = 0;
  }
  FUN_1402e58f0(&DAT_1419f8668);
  _DAT_1419f85f8 = 0;
  FUN_1402e4210(&DAT_1419f85e0);
  if (DAT_1419f8484 != 0) {
    glDeleteTextures(1,&DAT_1419f8484);
    DAT_1419f8484 = 0;
    DAT_1419f84af = 0;
  }
  FUN_1402e58f0(&DAT_1419f8508);
  _DAT_1419f8498 = 0;
  FUN_1402e4210(&DAT_1419f8480);
  if (DAT_1419f8534 != 0) {
    glDeleteTextures(1,&DAT_1419f8534);
    DAT_1419f8534 = 0;
    DAT_1419f855f = 0;
  }
  FUN_1402e58f0(&DAT_1419f85b8);
  _DAT_1419f8548 = 0;
  FUN_1402e4210(&DAT_1419f8530);
  return;
}



/* 14036bf80  FUN_14036bf80  size=119 */

/* [analysis] win32-platform; 119 bytes, 27 instrs, 2 branches; api: DestroyCursor (USER32.DLL);
   callers: 0, callees: 2 */

void FUN_14036bf80(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  FUN_140331260(&DAT_140eb26a8);
  FUN_140331260(&DAT_140eb2700);
  FUN_140331260(&DAT_140eb2758);
  puVar1 = &DAT_140eb25b8;
  lVar2 = 0x11;
  do {
    if ((HCURSOR)*puVar1 != (HCURSOR)0x0) {
      DestroyCursor((HCURSOR)*puVar1);
    }
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_14036bdc0(&DAT_140eac970);
  return;
}



/* 14036c000  FUN_14036c000  size=2835 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2835 bytes, 620 instrs, 50 branches; api: FUN_14014aa00; text: "tcWhiteQuad"
   "tcDefQuad" "tcDialogPanel" "tcSlideBarSimple" "tcDialog" "tcGroup"; callers: 1, callees: 19 */

void FUN_14036c000(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  longlong lVar4;
  undefined *puVar5;
  longlong lVar6;
  undefined1 auStackY_c8 [32];
  undefined8 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (DAT_140eafce8 == (int *)0x0) {
    iVar2 = DAT_140eafcd0;
    if ((DAT_140eafcd0 <= DAT_140eafcf0) && (iVar2 = DAT_140eafcf0, DAT_140eafcd4 < DAT_140eafcf0))
    {
      iVar2 = DAT_140eafcd4;
    }
    DAT_140eafcf0 = iVar2;
  }
  else {
    iVar2 = *DAT_140eafce8;
    iVar1 = DAT_140eafcd0;
    if ((DAT_140eafcd0 <= iVar2) && (iVar1 = iVar2, DAT_140eafcd4 < iVar2)) {
      iVar1 = DAT_140eafcd4;
    }
    *DAT_140eafce8 = iVar1;
  }
  if (DAT_140eafe18 == (int *)0x0) {
    iVar2 = DAT_140eafe00;
    if ((DAT_140eafe00 <= DAT_140eafe20) && (iVar2 = DAT_140eafe20, DAT_140eafe04 < DAT_140eafe20))
    {
      iVar2 = DAT_140eafe04;
    }
    DAT_140eafe20 = iVar2;
  }
  else {
    iVar2 = *DAT_140eafe18;
    iVar1 = DAT_140eafe00;
    if ((DAT_140eafe00 <= iVar2) && (iVar1 = iVar2, DAT_140eafe04 < iVar2)) {
      iVar1 = DAT_140eafe04;
    }
    *DAT_140eafe18 = iVar1;
  }
  FUN_140372940(&DAT_140eac970,0);
  ppuVar3 = &PTR_s_tcWhiteQuad_140678b80;
  puVar5 = &DAT_140eb0108;
  lVar4 = 0x26;
  do {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((*ppuVar3)[lVar6] != '\0');
    FUN_140019160(puVar5);
    puVar5 = puVar5 + 0x30;
    ppuVar3 = ppuVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  iVar2 = 0;
  ppuVar3 = &PTR_s_tcDialogPanel_140678af0;
  do {
    local_68 = (char *)0x0;
    pcStack_60 = (char *)0x0;
    local_58 = 0;
    uStack_50 = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar3)[lVar4] != '\0');
    FUN_14001ae90(&local_68);
    FUN_14004e0f0(&DAT_140eb0828 + (longlong)iVar2 * 0xc0,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) goto LAB_14036caeb;
      }
      thunk_FUN_14014aa00();
    }
    iVar2 = iVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  } while (iVar2 < 0x11);
  iVar2 = 0;
  ppuVar3 = &PTR_s_tcDialog_140678a80;
  do {
    local_68 = (char *)0x0;
    pcStack_60 = (char *)0x0;
    local_58 = 0;
    uStack_50 = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar3)[lVar4] != '\0');
    FUN_14001ae90(&local_68);
    FUN_14004dcf0(&DAT_140eb14e8 + (longlong)iVar2 * 0x100,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) goto LAB_14036caeb;
      }
      thunk_FUN_14014aa00();
    }
    iVar2 = iVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  } while (iVar2 < 0xd);
  iVar2 = 0;
  ppuVar3 = &PTR_s_tcDialogHeaded_140678a70;
  do {
    local_68 = (char *)0x0;
    pcStack_60 = (char *)0x0;
    local_58 = 0;
    uStack_50 = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar3)[lVar4] != '\0');
    FUN_14001ae90(&local_68);
    FUN_14004d8f0(&DAT_140eb21e8 + (longlong)iVar2 * 0x120,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) goto LAB_14036caeb;
      }
      thunk_FUN_14014aa00();
    }
    iVar2 = iVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  } while (iVar2 < 1);
  iVar2 = 0;
  ppuVar3 = &PTR_s_tcSliderHorHandle_140678a60;
  do {
    local_68 = (char *)0x0;
    pcStack_60 = (char *)0x0;
    local_58 = 0;
    uStack_50 = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar3)[lVar4] != '\0');
    FUN_14001ae90(&local_68);
    FUN_14004d4f0(&DAT_140eb2308 + (longlong)iVar2 * 0x140,&local_68);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) goto LAB_14036caeb;
      }
      thunk_FUN_14014aa00();
    }
    iVar2 = iVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  } while (iVar2 < 2);
  local_38 = 10;
  uStack_30 = 0xf;
  local_48 = (char *)0x632e6e696b73202a;
  pcStack_40 = (char *)0x6766;
  _DAT_140eb0100 = 0;
  FUN_140041ee0(&DAT_140eb00e8);
  FUN_14028f8e0(&DAT_140eb00e0,&DAT_140d94c38);
  FUN_14028f490(&DAT_140eb00e0);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_140eb00e0 < 1) {
    FUN_14029dca0("seGUI::Init::Init(): No interface skin config files found\n");
  }
  FUN_140374560(&DAT_140eac970,1);
  _DAT_140eb0024 = 0x3f8000003f800000;
  _DAT_140eaeb10 = 0;
  _DAT_140eaeb18 = (float)DAT_1407fba58;
  _DAT_140eaeb1c = (float)DAT_1407fba5c;
  DAT_140eaeba8 = DAT_140eaeba8 & 0xef;
  FUN_140018ff0(&DAT_140eaebb0,L"Screen",6);
  _DAT_140eaeb94 = 0x3f800000;
  if (DAT_140eaecb8 == (undefined8 *)0x0) {
    DAT_140eaecb8 = &DAT_140eae960;
    FUN_140362120(&DAT_140eaebd0);
  }
  _DAT_140eaed80 = 0;
  uRam0000000140eaed88 = 0;
  _DAT_140eaedac = 0x40800000;
  _DAT_140eaedb0 = 0x40000000;
  DAT_140eaee30 = DAT_140eaee30 | 1;
  DAT_140eaee18 = DAT_140eaee18 & 0xf7;
  FUN_1403629f0(&DAT_140eaebd0,L"Global hint");
  DAT_140eaf140 = 0;
  DAT_140eaf148 = 0;
  DAT_140eaf150 = 0;
  DAT_140eaf178 = 0;
  DAT_140eaf180 = 0;
  DAT_140eaf188 = 0;
  DAT_140eaf190 = 0;
  DAT_140eaf1a8 = 0;
  DAT_140eaf1b0 = 0;
  DAT_140eaf1b8 = 0;
  DAT_140eaf1c0 = 0;
  DAT_140eaf158 = 0;
  DAT_140eaf168 = 0;
  DAT_140eaf160 = 0;
  DAT_140eaf170 = 0;
  DAT_140eaf0d4 = 0xbf800000;
  DAT_140eaf0d0 = 0xbf800000;
  _DAT_140eaf0e0 = DAT_1408550c0;
  _DAT_140eaf0d8 = 0x4000000000000000;
  _DAT_140eaf0e8 = DAT_1408550c0;
  DAT_140eaf128 = 0x3f800000;
  DAT_140eaf12c = 0x3e4ccccd;
  DAT_140eaf130 = 0x3e4ccccd;
  DAT_140eaf134 = 0x3f800000;
  _DAT_140eaf118 = 0x3e4ccccd3f800000;
  _DAT_140eaf120 = 0x3f8000003e4ccccd;
  DAT_140eaf0f8 = 0;
  _DAT_140eaf100 = 0;
  DAT_140eaf108 = 0x4010000000000000;
  _DAT_140eaf110 = 0x4010000000000000;
  DAT_140eaf138 = 0xffffffff;
  DAT_140eaf584 = 0x3f800000;
  DAT_140eaf582 = 0;
  DAT_140eb0020 = 0x41200000;
  DAT_140eb003c = 3;
  DAT_140eb0040 = 1;
  local_48 = "GuiUniforms";
  pcStack_40 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GuiUniforms {\n    vec4 Viewport; vec3 ScaleOffs; vec4 Bright; vec4 Data[5]; vec4 Params;\n};\n"
  ;
  local_38 = 0;
  uStack_30 = CONCAT44(uStack_6c,0x90);
  local_58 = 8;
  uStack_50 = 0xf;
  local_68 = (char *)0x6c736c672e697567;
  pcStack_60 = (char *)0x0;
  FUN_1402ccf50(&DAT_140eb2788,&local_68);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) goto LAB_14036caeb;
    }
    thunk_FUN_14014aa00();
  }
  local_68 = "GuiUniforms";
  pcStack_60 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GuiUniforms {\n    vec4 Viewport; vec3 ScaleOffs; vec4 Bright; vec4 Data[5]; vec4 Params;\n};\n"
  ;
  local_58 = 0;
  uStack_50 = CONCAT44(uStack_6c,0x90);
  local_38 = 8;
  uStack_30 = 0xf;
  local_48 = (char *)0x6c736c672e697567;
  pcStack_40 = (char *)0x0;
  FUN_1402ccf50(&DAT_140eb2890,&local_48);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) goto LAB_14036caeb;
    }
    thunk_FUN_14014aa00();
  }
  local_68 = "GuiUniforms";
  pcStack_60 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GuiUniforms {\n    vec4 Viewport; vec3 ScaleOffs; vec4 Bright; vec4 Data[5]; vec4 Params;\n};\n"
  ;
  local_58 = 0;
  uStack_50 = CONCAT44(uStack_6c,0x90);
  local_38 = 8;
  uStack_30 = 0xf;
  local_48 = (char *)0x6c736c672e697567;
  pcStack_40 = (char *)0x0;
  FUN_1402ccf50(&DAT_140eb2998,&local_48);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) goto LAB_14036caeb;
    }
    thunk_FUN_14014aa00();
  }
  local_68 = "BillboardUniforms";
  pcStack_60 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BillboardUniforms {\n    vec4 PosSize; vec4 Color; vec4 TexCoordTransf; scalarf ScaleFade; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_58 = 0;
  uStack_50 = CONCAT44(uStack_6c,0xc0);
  local_38 = 0xe;
  uStack_30 = 0xf;
  local_48 = (char *)0x72616f626c6c6962;
  pcStack_40 = (char *)0x6c736c672e64;
  FUN_1402ccf50(&DAT_140eb2aa0,&local_48);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) goto LAB_14036caeb;
    }
    thunk_FUN_14014aa00();
  }
  local_68 = "BillboardUniforms";
  pcStack_60 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BillboardUniforms {\n    vec4 PosSize; vec4 Color; vec4 TexCoordTransf; scalarf ScaleFade; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_58 = 0;
  uStack_50 = CONCAT44(uStack_6c,0xc0);
  local_38 = 0xe;
  uStack_30 = 0xf;
  local_48 = (char *)0x72616f626c6c6962;
  pcStack_40 = (char *)0x6c736c672e64;
  FUN_1402ccf50(&DAT_140eb2ba8,&local_48);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) {
LAB_14036caeb:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14036e050(&DAT_140eb2678,0x20000,0x100);
  FUN_14036e050(&DAT_140eb26d0,0x20000,1);
  FUN_14036e050(&DAT_140eb2728,0x1000,0x80);
  return;
}



/* 14036cb20  FUN_14036cb20  size=2070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2070 bytes, 279 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_14036cb20(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar2 = (undefined8 *)(param_1 + 0x3730);
  *(undefined8 *)(param_1 + 0x3740) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x3748)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x3710);
  *(undefined8 *)(param_1 + 0x3720) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x3728)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x36f0);
  *(undefined8 *)(param_1 + 0x3700) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x3708)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  *(undefined8 *)(param_1 + 0x2878) = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x2880) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x36e0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x36dc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x36e8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x36e4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c0e) = 0;
  *(undefined8 *)(param_1 + 0x36d4) = 0x3e800000;
  *(undefined4 *)(param_1 + 0x2be8) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2884) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2888) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x288c) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2890) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2894) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2898) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x289c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28a0) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x28a4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28a8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28b0) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x28b4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x28b8) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x28bc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x28c0) = 0x3f4ccccd;
  *(undefined8 *)(param_1 + 0x28c4) = 0x3f3333333f333333;
  *(undefined8 *)(param_1 + 0x28cc) = 0x3f3333333f333333;
  *(undefined8 *)(param_1 + 0x28d4) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x28dc) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x28e4) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x28ec) = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x28f4) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x28f8) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x28fc) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x2900) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2904) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2908) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x290c) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2910) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2914) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2918) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x291c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2920) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2924) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2928) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x292c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2930) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2934) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2938) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x293c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2940) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2944) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2948) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x294c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2950) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2954) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2958) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x295c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2964) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x296c) = 0x3f8000003f800000;
  *(undefined4 *)(param_1 + 0x2974) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2978) = 0x3dcccccd;
  *(undefined8 *)(param_1 + 0x297c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2984) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2988) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x298c) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2990) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2994) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x2998) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x299c) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x29a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29a4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29a8) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x29ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29b4) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x29b8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29bc) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x29c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29c4) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x29c8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29cc) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x29d0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29d4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x29d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29e0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29e4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29e8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29ec) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x29f0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29f4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29f8) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x29fc) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2a00) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a04) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a08) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2a0c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2a10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a14) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x2a18) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x2a1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a24) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x2a28) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x2a2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a34) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2a38) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2a3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a40) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2a44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a4c) = 0;
  *(undefined4 *)(param_1 + 0x2a50) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2a54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2a5c) = 0;
  *(undefined4 *)(param_1 + 0x2a60) = 0x3f800000;
  uVar1 = uRam00000001407efc88;
  *(undefined8 *)(param_1 + 0x2a64) = _DAT_1407efc80;
  *(undefined8 *)(param_1 + 0x2a6c) = uVar1;
  uVar1 = uRam00000001407efc98;
  *(undefined8 *)(param_1 + 0x2a74) = _DAT_1407efc90;
  *(undefined8 *)(param_1 + 0x2a7c) = uVar1;
  uVar1 = uRam00000001407efca8;
  *(undefined8 *)(param_1 + 0x2a84) = _DAT_1407efca0;
  *(undefined8 *)(param_1 + 0x2a8c) = uVar1;
  uVar1 = uRam00000001407efcb8;
  *(undefined8 *)(param_1 + 0x2a94) = _DAT_1407efcb0;
  *(undefined8 *)(param_1 + 0x2a9c) = uVar1;
  uVar1 = uRam00000001407efcc8;
  *(undefined8 *)(param_1 + 0x2aa4) = _DAT_1407efcc0;
  *(undefined8 *)(param_1 + 0x2aac) = uVar1;
  uVar1 = uRam00000001407efcd8;
  *(undefined8 *)(param_1 + 0x2ab4) = _DAT_1407efcd0;
  *(undefined8 *)(param_1 + 0x2abc) = uVar1;
  uVar1 = uRam00000001407efce8;
  *(undefined8 *)(param_1 + 0x2ac4) = _DAT_1407efce0;
  *(undefined8 *)(param_1 + 0x2acc) = uVar1;
  uVar1 = uRam00000001407efcf8;
  *(undefined8 *)(param_1 + 0x2ad4) = _DAT_1407efcf0;
  *(undefined8 *)(param_1 + 0x2adc) = uVar1;
  uVar1 = uRam00000001407efd08;
  *(undefined8 *)(param_1 + 0x2ae4) = _DAT_1407efd00;
  *(undefined8 *)(param_1 + 0x2aec) = uVar1;
  uVar1 = uRam00000001407efd18;
  *(undefined8 *)(param_1 + 0x2af4) = _DAT_1407efd10;
  *(undefined8 *)(param_1 + 0x2afc) = uVar1;
  uVar1 = uRam00000001407efd28;
  *(undefined8 *)(param_1 + 0x2b04) = _DAT_1407efd20;
  *(undefined8 *)(param_1 + 0x2b0c) = uVar1;
  uVar1 = uRam00000001407efd38;
  *(undefined8 *)(param_1 + 0x2b14) = _DAT_1407efd30;
  *(undefined8 *)(param_1 + 0x2b1c) = uVar1;
  uVar1 = uRam00000001407efd48;
  *(undefined8 *)(param_1 + 0x2b24) = _DAT_1407efd40;
  *(undefined8 *)(param_1 + 0x2b2c) = uVar1;
  uVar1 = uRam00000001407efd58;
  *(undefined8 *)(param_1 + 0x2b34) = _DAT_1407efd50;
  *(undefined8 *)(param_1 + 0x2b3c) = uVar1;
  uVar1 = uRam00000001407efd68;
  *(undefined8 *)(param_1 + 0x2b44) = _DAT_1407efd60;
  *(undefined8 *)(param_1 + 0x2b4c) = uVar1;
  uVar1 = uRam00000001407efd78;
  *(undefined8 *)(param_1 + 0x2b54) = _DAT_1407efd70;
  *(undefined8 *)(param_1 + 0x2b5c) = uVar1;
  uVar1 = uRam00000001407efd88;
  *(undefined8 *)(param_1 + 0x2b64) = _DAT_1407efd80;
  *(undefined8 *)(param_1 + 0x2b6c) = uVar1;
  uVar1 = uRam00000001407efd98;
  *(undefined8 *)(param_1 + 0x2b74) = _DAT_1407efd90;
  *(undefined8 *)(param_1 + 0x2b7c) = uVar1;
  uVar1 = uRam00000001407efda8;
  *(undefined8 *)(param_1 + 0x2b84) = _DAT_1407efda0;
  *(undefined8 *)(param_1 + 0x2b8c) = uVar1;
  uVar1 = uRam00000001407efdb8;
  *(undefined8 *)(param_1 + 0x2b94) = _DAT_1407efdb0;
  *(undefined8 *)(param_1 + 0x2b9c) = uVar1;
  uVar1 = uRam00000001407efdc8;
  *(undefined8 *)(param_1 + 0x2ba4) = _DAT_1407efdc0;
  *(undefined8 *)(param_1 + 0x2bac) = uVar1;
  uVar1 = uRam00000001407efdd8;
  *(undefined8 *)(param_1 + 0x2bb4) = _DAT_1407efdd0;
  *(undefined8 *)(param_1 + 0x2bbc) = uVar1;
  uVar1 = uRam00000001407efde8;
  lVar3 = param_1 + 0x37bc;
  *(undefined8 *)(param_1 + 0x2bc4) = _DAT_1407efde0;
  *(undefined8 *)(param_1 + 0x2bcc) = uVar1;
  uVar1 = uRam00000001407efdf8;
  lVar4 = 0x26;
  *(undefined8 *)(param_1 + 0x2bd4) = _DAT_1407efdf0;
  *(undefined8 *)(param_1 + 0x2bdc) = uVar1;
  do {
    *(undefined8 *)(lVar3 + -4) = 0;
    *(undefined8 *)(lVar3 + 4) = 0;
    lVar3 = lVar3 + 0x30;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar3 = param_1 + 0x3edc;
  lVar4 = 0x11;
  do {
    *(undefined8 *)(lVar3 + -4) = 0;
    *(undefined8 *)(lVar3 + 4) = 0;
    *(undefined8 *)(lVar3 + 0x2c) = 0;
    *(undefined8 *)(lVar3 + 0x34) = 0;
    *(undefined8 *)(lVar3 + 0x5c) = 0;
    *(undefined8 *)(lVar3 + 100) = 0;
    *(undefined8 *)(lVar3 + 0x8c) = 0;
    *(undefined8 *)(lVar3 + 0x94) = 0;
    lVar3 = lVar3 + 0xc0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar3 = param_1 + 0x4b9c;
  lVar4 = 0xd;
  do {
    *(undefined8 *)(lVar3 + -4) = 0;
    *(undefined8 *)(lVar3 + 4) = 0;
    *(undefined8 *)(lVar3 + 0xc) = 0;
    *(undefined8 *)(lVar3 + 0x14) = 0;
    *(undefined8 *)(lVar3 + 0x3c) = 0;
    *(undefined8 *)(lVar3 + 0x44) = 0;
    *(undefined8 *)(lVar3 + 0x4c) = 0;
    *(undefined8 *)(lVar3 + 0x54) = 0;
    *(undefined8 *)(lVar3 + 0x7c) = 0;
    *(undefined8 *)(lVar3 + 0x84) = 0;
    *(undefined8 *)(lVar3 + 0x8c) = 0;
    *(undefined8 *)(lVar3 + 0x94) = 0;
    *(undefined8 *)(lVar3 + 0xbc) = 0;
    *(undefined8 *)(lVar3 + 0xc4) = 0;
    *(undefined8 *)(lVar3 + 0xcc) = 0;
    *(undefined8 *)(lVar3 + 0xd4) = 0;
    lVar3 = lVar3 + 0x100;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined8 *)(param_1 + 0x5898) = 0;
  lVar3 = param_1 + 0x59bc;
  *(undefined8 *)(param_1 + 0x58a0) = 0;
  *(undefined8 *)(param_1 + 0x58a8) = 0;
  *(undefined8 *)(param_1 + 0x58b0) = 0;
  *(undefined8 *)(param_1 + 0x58b8) = 0;
  *(undefined8 *)(param_1 + 0x58e0) = 0;
  *(undefined8 *)(param_1 + 0x58e8) = 0;
  *(undefined8 *)(param_1 + 0x58f0) = 0;
  *(undefined8 *)(param_1 + 0x58f8) = 0;
  *(undefined8 *)(param_1 + 0x5900) = 0;
  *(undefined8 *)(param_1 + 0x5928) = 0;
  *(undefined8 *)(param_1 + 0x5930) = 0;
  *(undefined8 *)(param_1 + 0x5938) = 0;
  *(undefined8 *)(param_1 + 0x5940) = 0;
  *(undefined8 *)(param_1 + 0x5948) = 0;
  *(undefined8 *)(param_1 + 0x5970) = 0;
  *(undefined8 *)(param_1 + 0x5978) = 0;
  *(undefined8 *)(param_1 + 0x5980) = 0;
  *(undefined8 *)(param_1 + 0x5988) = 0;
  *(undefined8 *)(param_1 + 0x5990) = 0;
  lVar4 = 2;
  do {
    *(undefined8 *)(lVar3 + -4) = 0;
    *(undefined8 *)(lVar3 + 4) = 0;
    *(undefined8 *)(lVar3 + 0xc) = 0;
    *(undefined8 *)(lVar3 + 0x14) = 0;
    *(undefined8 *)(lVar3 + 0x1c) = 0;
    *(undefined8 *)(lVar3 + 0x24) = 0;
    *(undefined8 *)(lVar3 + 0x4c) = 0;
    *(undefined8 *)(lVar3 + 0x54) = 0;
    *(undefined8 *)(lVar3 + 0x5c) = 0;
    *(undefined8 *)(lVar3 + 100) = 0;
    *(undefined8 *)(lVar3 + 0x6c) = 0;
    *(undefined8 *)(lVar3 + 0x74) = 0;
    *(undefined8 *)(lVar3 + 0x9c) = 0;
    *(undefined8 *)(lVar3 + 0xa4) = 0;
    *(undefined8 *)(lVar3 + 0xac) = 0;
    *(undefined8 *)(lVar3 + 0xb4) = 0;
    *(undefined8 *)(lVar3 + 0xbc) = 0;
    *(undefined8 *)(lVar3 + 0xc4) = 0;
    *(undefined8 *)(lVar3 + 0xec) = 0;
    *(undefined8 *)(lVar3 + 0xf4) = 0;
    *(undefined8 *)(lVar3 + 0xfc) = 0;
    *(undefined8 *)(lVar3 + 0x104) = 0;
    *(undefined8 *)(lVar3 + 0x10c) = 0;
    *(undefined8 *)(lVar3 + 0x114) = 0;
    lVar3 = lVar3 + 0x140;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}



/* 14036d340  seHint::~seHint  size=1042 */

/* [analysis] engine; 1042 bytes, 202 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void __thiscall seHint::~seHint(seHint *this)

{
  longlong lVar1;
  
  FUN_1402d3150((undefined1 *)((longlong)&this[0x27].seWidget_data.offset_0x1dc + 4));
  FUN_1402d3150(&this[0x27].seWidget_data.offset_0xd8);
  _eh_vector_destructor_iterator_(&this[0x26].seWidget_data.offset_0x38,0x108,3,FUN_1402d3150);
  if (*(longlong *)&this[0x25].seHint_data.field_0x20 != 0) {
    thunk_FUN_14014aa00();
  }
  if (this[0x26].seWidget_data.offset_0x0 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140331260(&this[0x26].seWidget_data.offset_0x8);
  if (this[0x25].seWidget_data.offset_0x208 != 0) {
    thunk_FUN_14014aa00();
  }
  lVar1._0_4_ = this[0x25].seWidget_data.offset_0x220;
  lVar1._4_4_ = this[0x25].seWidget_data.offset_0x224;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140331260(&this[0x25].seWidget_data.offset_0x228);
  if (*(longlong *)((longlong)&this[0x25].seWidget_data.offset_0x1ac + 4) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)((longlong)&this[0x25].seWidget_data.offset_0x1c4 + 4) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140331260((undefined1 *)((longlong)&this[0x25].seWidget_data.offset_0x1cc + 4));
  _eh_vector_destructor_iterator_(&this[0x24].seWidget_data.offset_0xa8,0x140,2,FUN_14004d4b0);
  _eh_vector_destructor_iterator_(&this[0x23].seWidget_data.offset_0x200,0x120,1,FUN_14004d370);
  _eh_vector_destructor_iterator_(&this[0x1e].seWidget_data.offset_0x158,0x100,0xd,FUN_14004d250);
  _eh_vector_destructor_iterator_(&this[0x19].seWidget_data.offset_0xf0,0xc0,0x11,FUN_14004d140);
  _eh_vector_destructor_iterator_
            (&this[0x16].seWidget_data.offset_0x138,0x30,0x26,thunk_FUN_14001b7b0);
  FUN_140041f40(&this[0x16].seWidget_data.offset_0x118);
  FUN_14001b7b0(&this[0x16].seWidget_data.offset_0xf0);
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x16].seWidget_data.offset_0xcc + 4));
  FUN_14001b7b0(&this[0x16].seWidget_data.offset_0xb0);
  FUN_14001b7b0(&this[0x16].seWidget_data.offset_0x90);
  FUN_14001b890(&this[0x16].seWidget_data.offset_0x20);
  FUN_14001b7b0(&this[0x16].seWidget_data);
  FUN_14001b7b0(&this[0x15].seHint_data.field_0x18);
  FUN_14001b890(&this[0x15].seWidget_data.offset_0x1a0);
  FUN_14001b7b0(&this[0x15].seWidget_data.offset_0x180);
  FUN_14001b7b0(&this[0x15].seWidget_data.offset_0x160);
  FUN_14001b890(&this[0x15].seWidget_data.offset_0x70);
  FUN_14001b7b0(&this[0x15].seWidget_data.offset_0x50);
  FUN_14001b7b0(&this[0x15].seWidget_data.offset_0x30);
  FUN_14001b890(&this[0x14].seWidget_data.offset_0x1b8);
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0x198);
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0x178);
  FUN_14001b890(&this[0x14].seWidget_data.offset_0x88);
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0x68);
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0x48);
  FUN_14001b890((undefined1 *)((longlong)&this[0x13].seWidget_data.offset_0x1cc + 4));
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x13].seWidget_data.offset_0x1ac + 4));
  FUN_14001b7b0(&this[0x13].seWidget_data.offset_0x190);
  FUN_14001b890(&this[0x13].seWidget_data.offset_0xa0);
  FUN_14001b7b0(&this[0x13].seWidget_data.offset_0x80);
  FUN_14001b7b0(&this[0x13].seWidget_data.offset_0x60);
  FUN_14001b890((undefined1 *)((longlong)&this[0x12].seWidget_data.offset_0x1e4 + 4));
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x12].seWidget_data.offset_0x1c4 + 4));
  FUN_14001b7b0(&this[0x12].seWidget_data.offset_0x1a8);
  FUN_14001b890(&this[0x12].seWidget_data.offset_0xb8);
  FUN_14001b7b0(&this[0x12].seWidget_data.offset_0x98);
  FUN_14001b7b0(&this[0x12].seWidget_data.offset_0x78);
  *(seHint_vftable **)&this[0xd].seWidget_data.offset_0x238 = &vftable;
  _eh_vector_destructor_iterator_
            (&this[0xe].seWidget_data.offset_0x230,0x28,0x10,thunk_FUN_14001b890);
  seWidget::~seWidget((seWidget *)&this[0xd].seWidget_data.offset_0x238);
                    /* inlined destructor: seCanvas::~seCanvas */
  this[0xc].seHint_data.offset_0x0 = &seCanvas::vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0xd].seWidget_data.offset_0x214 + 4));
  seWidget::~seWidget((seWidget *)&this[0xc].seHint_data);
  FUN_1403060e0(&(this->seWidget_data).offset_0x1a0);
  FUN_14001b890(&this[0xc].seWidget_data.offset_0x208);
  FUN_140300ee0(&this[0xc].seWidget_data.offset_0x28);
  FUN_140300ee0(&this[0xb].seWidget_data.offset_0x238);
  _eh_vector_destructor_iterator_
            ((void *)((longlong)&this[9].seWidget_data.offset_0x1e4 + 4),0xe0,6,FUN_140023780);
  FUN_14001b7b0(&(this->seWidget_data).offset_0x178);
  FUN_1402e58f0((undefined1 *)((longlong)&(this->seWidget_data).offset_0x138 + 4));
  (this->seWidget_data).offset_0xcc = 0;
  FUN_14001b7b0((undefined1 *)((longlong)&(this->seWidget_data).offset_0xf0 + 4));
  if (*(longlong *)((longlong)&(this->seWidget_data).offset_0xe0 + 4) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0((undefined1 *)((longlong)&(this->seWidget_data).offset_0x90 + 4));
  *(undefined8 *)((longlong)&(this->seWidget_data).offset_0x20 + 4) = 0;
  FUN_14001b7b0((undefined1 *)((longlong)&(this->seWidget_data).offset_0x48 + 4));
  if (*(longlong *)((longlong)&(this->seWidget_data).offset_0x38 + 4) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14036d760  seHint::seHint  size=2227 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2227 bytes, 363 instrs, 2 branches; text: "OverlayFadeIn" "OverlayFadeOut"
   "WidgetFadeIn" "WidgetFadeOut" "WidgetSlideIn" "WidgetSlideOut"; callers: 1, callees: 9 */

seHint * __thiscall seHint::seHint(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  _DAT_140eac97c = 0;
  FUN_1402e6ce0(&DAT_140eac98c);
  FUN_1402e6ce0(&DAT_140eaca34);
  uRam0000000140eacb00 = 0;
  _DAT_140eacb10 = 0xf;
  _DAT_140eacae8 = 0;
  _DAT_140eacb08 = 0;
  _DAT_140eacaf8 = 0;
  _DAT_140eacaf0 = 0xffffffffffffffff;
  _DAT_140eacb18 = 0;
  _DAT_140eacb1c = 0x40000000;
  FUN_1403064e0(&DAT_140eacb20);
                    /* inlined constructor: seCanvas::seCanvas */
  seWidget::seWidget((seWidget *)&DAT_140eae960);
  DAT_140eae960 = &seCanvas::vftable;
  uRam0000000140eaebb8 = 0;
  _DAT_140eaebc0 = 0;
  _DAT_140eaebc8 = 7;
  DAT_140eaebb0 = 0;
  DAT_140eaeae0 = 1;
  DAT_140eaeba8 = DAT_140eaeba8 | 8;
  DAT_140eaeba9 = DAT_140eaeba9 | 0x20;
  DAT_140eaeba4 = DAT_140eaeba4 & 0xfff25522 | 0x25522;
  seWidget::seWidget((seWidget *)&DAT_140eaebd0);
  _DAT_140eaebd0 = &vftable;
  _eh_vector_constructor_iterator_(&DAT_140eaee40,0x28,0x10,FUN_14001b4f0,thunk_FUN_14001b890);
  _DAT_140eaed50 = 0xd;
  DAT_140eaee30 = DAT_140eaee30 | 1;
  _DAT_140eaee28 = 0;
  DAT_140eaee10 = 0x11;
  DAT_140eaee0e = 1;
  _DAT_140eaee20 = 0;
  _DAT_140eaf118 = 0;
  _DAT_140eaf120 = 0;
  _DAT_140eaf128 = 0;
  _DAT_140eaf130 = 0;
  _DAT_140eaf1e8 = 0;
  _DAT_140eaf1f0 = 0;
  uRam0000000140eaf1f8 = 0;
  _DAT_140eaf200 = 0;
  uRam0000000140eaf208 = 0;
  _DAT_140eaf210 = 0;
  uRam0000000140eaf218 = 0;
  _DAT_140eaf220 = 0;
  uRam0000000140eaf228 = 0;
  _DAT_140eaf230 = 0;
  uRam0000000140eaf238 = 0;
  _DAT_140eaf240 = 0;
  uRam0000000140eaf248 = 0;
  _DAT_140eaf250 = 0;
  uRam0000000140eaf258 = 0;
  _DAT_140eaf260 = 0;
  uRam0000000140eaf268 = 0;
  _DAT_140eaf270 = 0;
  uRam0000000140eaf278 = 0;
  _DAT_140eaf280 = 0;
  uRam0000000140eaf288 = 0;
  _DAT_140eaf290 = 0;
  uRam0000000140eaf298 = 0;
  _DAT_140eaf2a0 = 0;
  uRam0000000140eaf2a8 = 0;
  _DAT_140eaf2b0 = 0;
  _DAT_140eaf2b8 = 0;
  _DAT_140eaf2c0 = 0;
  _DAT_140eaf2c8 = 0;
  _DAT_140eaf2d0 = 0;
  _DAT_140eaf2d8 = 0;
  _DAT_140eaf2e0 = 0;
  uRam0000000140eaf2e8 = 0;
  _DAT_140eaf2f0 = 0;
  uRam0000000140eaf2f8 = 0;
  _DAT_140eaf300 = 0;
  _DAT_140eaf308 = 0;
  _DAT_140eaf310 = 0;
  uRam0000000140eaf318 = 0;
  _DAT_140eaf320 = 0;
  _DAT_140eaf328 = 0;
  _DAT_140eaf330 = 0;
  uRam0000000140eaf338 = 0;
  _DAT_140eaf340 = 0;
  uRam0000000140eaf348 = 0;
  _DAT_140eaf350 = 0;
  uRam0000000140eaf358 = 0;
  _DAT_140eaf360 = 0;
  uRam0000000140eaf368 = 0;
  _DAT_140eaf370 = 0;
  uRam0000000140eaf378 = 0;
  _DAT_140eaf380 = 0;
  uRam0000000140eaf388 = 0;
  _DAT_140eaf390 = 0;
  uRam0000000140eaf398 = 0;
  _DAT_140eaf3a0 = 0;
  uRam0000000140eaf3a8 = 0;
  _DAT_140eaf3b0 = 0;
  uRam0000000140eaf3b8 = 0;
  _DAT_140eaf3c0 = 0;
  uRam0000000140eaf3c8 = 0;
  _DAT_140eaf3d0 = 0;
  lVar2 = 9;
  puVar1 = &DAT_140eaf3dc;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar2 = 0xf;
  puVar1 = &DAT_140eaf46c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_1405a4a00(&DAT_140eaf5a8,"OverlayFadeIn",0x3e4ccccd,0,0x42700000,CONCAT44(uVar3,0xfe967699),0,
                0,0);
  FUN_1405a4a00(&DAT_140eaf6d8,"OverlayFadeOut",0x3eb33333,0,0x42700000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_140eaf808,"WidgetFadeIn",0x3e4ccccd,0,0x42700000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_140eaf938,"WidgetFadeOut",0x3eb33333,0,0x42700000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_140eafa68,"WidgetSlideIn",0x3e4ccccd,0,0x42700000,0xfe967699,0,0,0);
  FUN_1405a4a00(&DAT_140eafb98,"WidgetSlideOut",0x3ca3d70a,0,0x42700000,0xfe967699,0,0,0);
  FUN_1405a53b0(&DAT_140eafcc8,"GUIScale",100,100,200,5,0,4,&LAB_14036e020);
  FUN_1405a53b0(&DAT_140eafdf8,"GUIScaleVR",100,100,200,5,0,4,&LAB_14036e020);
  FUN_1405a50c0(&DAT_140eaff28,"GUIScaleDPI",1,0,4,&LAB_14036e020);
  _DAT_140eb0024 = 0;
  _DAT_140eb002c = 0;
  _DAT_140eb0034 = 0;
  uRam0000000140eb0068 = 0;
  DAT_140eb0070 = 0;
  DAT_140eb0078 = 0xf;
  DAT_140eb0060 = 0;
  uRam0000000140eb0088 = 0;
  _DAT_140eb0090 = 0;
  _DAT_140eb0098 = 0xf;
  _DAT_140eb0080 = 0;
  uRam0000000140eb00a8 = 0;
  _DAT_140eb00b0 = 0;
  _DAT_140eb00b8 = 0xf;
  _DAT_140eb00a0 = 0;
  uRam0000000140eb00c8 = 0;
  _DAT_140eb00d0 = 0;
  _DAT_140eb00d8 = 0xf;
  _DAT_140eb00c0 = 0;
  _DAT_140eb00e8 = 0;
  _DAT_140eb00f0 = 0;
  uRam0000000140eb00f8 = 0;
  DAT_140eb00e0 = 0;
  _eh_vector_constructor_iterator_
            (&DAT_140eb0108,0x30,0x26,(_func_void_void_ptr *)&LAB_14004c850,thunk_FUN_14001b7b0);
  _eh_vector_constructor_iterator_
            (&DAT_140eb0828,0xc0,0x11,(_func_void_void_ptr *)&LAB_14004d0b0,FUN_14004d140);
  _eh_vector_constructor_iterator_
            (&DAT_140eb14e8,0x100,0xd,(_func_void_void_ptr *)&LAB_14004d180,FUN_14004d250);
  _eh_vector_constructor_iterator_
            (&DAT_140eb21e8,0x120,1,(_func_void_void_ptr *)&LAB_14004d290,FUN_14004d370);
  _eh_vector_constructor_iterator_
            (&DAT_140eb2308,0x140,2,(_func_void_void_ptr *)&LAB_14004d3b0,FUN_14004d4b0);
  DAT_140eb2658 = 0;
  DAT_140eb2660 = 0;
  _DAT_140eb2666 = 0;
  _DAT_140eb2664 = 0;
  _DAT_140eb266c = 0;
  DAT_140eb266a = 0;
  _DAT_140eb26bc = 0;
  _DAT_140eb26a8 = 0;
  _DAT_140eb26b0 = 0;
  _DAT_140eb26cc = 0;
  DAT_140eb2688 = 0;
  _DAT_140eb26a0 = 0;
  _DAT_140eb2714 = 0;
  _DAT_140eb2700 = 0;
  _DAT_140eb2708 = 0;
  _DAT_140eb2724 = 0;
  DAT_140eb26e0 = 0;
  _DAT_140eb26f8 = 0;
  _DAT_140eb276c = 0;
  _DAT_140eb2758 = 0;
  _DAT_140eb2760 = 0;
  _DAT_140eb277c = 0;
  DAT_140eb2738 = 0;
  _DAT_140eb2750 = 0;
  _eh_vector_constructor_iterator_(&DAT_140eb2788,0x108,3,FUN_1402d31c0,FUN_1402d3150);
  FUN_1402d31c0(&DAT_140eb2aa0);
  FUN_1402d31c0(&DAT_140eb2ba8);
  _DAT_140eaf57c = 0;
  _DAT_140eb2640 = 1;
  _DAT_140eb2644 = 8;
  DAT_140eb25b8 = 0;
  DAT_140eb25c0 = 0;
  uRam0000000140eb25c8 = 0;
  _DAT_140eb25d0 = 0;
  uRam0000000140eb25d8 = 0;
  _DAT_140eb25e0 = 0;
  uRam0000000140eb25e8 = 0;
  _DAT_140eb25f0 = 0;
  uRam0000000140eb25f8 = 0;
  _DAT_140eb2600 = 0;
  uRam0000000140eb2608 = 0;
  _DAT_140eb2610 = 0;
  uRam0000000140eb2618 = 0;
  _DAT_140eb2620 = 0;
  uRam0000000140eb2628 = 0;
  _DAT_140eb2630 = 0;
  uRam0000000140eb2638 = 0;
  DAT_140eaf55c = 0x41200000;
  _DAT_140eaf560 = 0x41c8000041800000;
  _DAT_140eaf568 = 0x4180000041f00000;
  DAT_140eaf570 = 0x41a00000;
  DAT_140eaf574 = 0x41c80000;
  DAT_140eaf578 = 0x42000000;
  DAT_140eac984 = 0x3f800000;
  DAT_140eac988 = 0x3f800000;
  _DAT_140eaf554 = 0x3f800000;
  DAT_140eaf588 = 0x3f800000;
  _DAT_140eb266c = CONCAT44(0xff000000,_DAT_140eb266c);
  _DAT_140eb2598 = 0;
  _DAT_140eb2590 = 0;
  _DAT_140eb2588 = 0;
  _DAT_140eb25ac = 0;
  _DAT_140eb25a4 = 0;
  _DAT_140eb25a0 = 0;
  DAT_140eaf58c = 1;
  FUN_14036cb20(&DAT_140eac970);
  return (seHint *)&DAT_140eac970;
}



/* 14036e050  FUN_14036e050  size=394 */

/* [analysis] engine; 394 bytes, 96 instrs, 9 branches; callers: 3, callees: 3 */

void FUN_14036e050(int *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_2;
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = (ulonglong)param_3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  uVar3 = SUB168(ZEXT816(0x28) * auVar1,0);
  if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (uVar6 != 0) {
    lVar5 = lVar4 + 0x1c;
    do {
      *(undefined8 *)(lVar5 + -4) = 0;
      *(undefined8 *)(lVar5 + 4) = 0;
      lVar5 = lVar5 + 0x28;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  *(longlong *)(param_1 + 4) = lVar4;
  param_1[6] = param_2;
  param_1[7] = 0;
  param_1[8] = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar7;
  uVar3 = SUB168(ZEXT816(0x20) * auVar2,0);
  if (SUB168(ZEXT816(0x20) * auVar2,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (param_2 != 0) {
    lVar5 = lVar4 + 0x14;
    do {
      *(undefined8 *)(lVar5 + -4) = 0;
      *(undefined8 *)(lVar5 + 4) = 0;
      lVar5 = lVar5 + 0x20;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *(longlong *)(param_1 + 10) = lVar4;
  FUN_1405f43a0(lVar4,0,(longlong)param_1[6] << 5);
  uVar3 = *(undefined8 *)(param_1 + 10);
  param_1[0x11] = param_1[6];
  param_1[0x12] = 0;
  param_1[0x13] = 0x20;
  param_1[0x14] = 4;
  (*DAT_140801218)(1,param_1 + 0xc);
  (*DAT_1408011f8)(param_1[0xc]);
  (*DAT_140802078)(1,param_1 + 0xd);
  (*DAT_140801fe0)(0x8892,param_1[0xd]);
  FUN_14030be70(&DAT_140678a18,5,0x20);
                    /* WARNING: Could not recover jumptable at 0x00014036e1d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802000)(0x8892,param_1[0x11] << 5,uVar3,0x88e8);
  return;
}



/* 14036e1e0  FUN_14036e1e0  size=54 */

/* [analysis] engine; 54 bytes, 18 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_14036e1e0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140331260(param_1 + 0x30);
  return;
}



/* 14036e3e0  FUN_14036e3e0  size=241 */

/* [analysis] engine; 241 bytes, 60 instrs, 8 branches; callers: 1, callees: 2 */

undefined8
FUN_14036e3e0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,int param_6)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_6;
  *(undefined8 *)(param_1 + 0x27e8 + lVar3 * 8) = 0;
  if (*(longlong *)(param_1 + 0x2820) == 0) {
    if (param_6 == 1) {
      FUN_140361c10();
    }
    else {
      FUN_140361cf0(param_1 + 0x1ff0,param_2,param_3,param_1 + (lVar3 + 0x4fd) * 8);
    }
  }
  else {
    *(longlong *)(param_1 + 0x27e8 + lVar3 * 8) = *(longlong *)(param_1 + 0x2820);
  }
  plVar1 = *(longlong **)(param_1 + 0x27e8 + lVar3 * 8);
  if (((plVar1 == (longlong *)0x0) ||
      (iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3,param_4,param_5,param_6),
      *(longlong *)(param_1 + 0x27e8 + lVar3 * 8) == param_1 + 0x1ff0)) || (iVar2 == 2)) {
    return 0;
  }
  return 1;
}



/* 14036e4e0  FUN_14036e4e0  size=3249 */

/* [analysis] engine; 3249 bytes, 645 instrs, 10 branches; callers: 1, callees: 1 */

void FUN_14036e4e0(longlong param_1,longlong param_2,undefined8 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  bVar3 = *(byte *)(param_2 + 0x248);
  if ((bVar3 & 4) == 0) {
    lVar4 = 0x5950;
    goto LAB_14036e563;
  }
  if ((bVar3 & 0x20) != 0) {
    if ((*(byte *)(param_2 + 0x249) & 0xc) != 0) {
      lVar4 = 0x5908;
      goto LAB_14036e563;
    }
    if (((char)bVar3 < '\0') || ((*(byte *)(param_2 + 0x249) & 3) != 0)) {
      lVar4 = 0x58c0;
      goto LAB_14036e563;
    }
  }
  lVar4 = 0x5878;
LAB_14036e563:
  fVar11 = *(float *)(param_1 + 0x5c18);
  if (fVar11 == 0.0) {
    fVar11 = *(float *)(param_1 + 0x18);
  }
  fVar7 = *(float *)(param_1 + 0x36d8);
  fVar10 = *(float *)(param_2 + 0x1b4);
  fVar1 = *(float *)(lVar4 + 0x24 + param_1);
  fVar2 = *(float *)(lVar4 + 0x30 + param_1);
  fVar12 = *(float *)(param_2 + 0x1b0) - fVar7;
  fVar6 = fVar10 - fVar7;
  fVar15 = *(float *)(param_2 + 0x1b0) + fVar7 + *(float *)(param_2 + 0x1b8);
  fVar5 = (float)*(uint *)(param_1 + 0x2c);
  fVar14 = fVar10 + fVar7 + *(float *)(param_2 + 0x1bc);
  fVar9 = (*(float *)(lVar4 + 0x3c + param_1) - *(float *)(lVar4 + 0x38 + param_1)) * fVar5 * fVar11
          * 0.5;
  fVar8 = (fVar10 + param_4) - fVar9;
  fVar9 = fVar9 + fVar10 + param_4;
  fVar13 = fVar15 - (*(float *)(lVar4 + 0x2c + param_1) - *(float *)(lVar4 + 0x28 + param_1)) *
                    (float)*(uint *)(param_1 + 0x28) * fVar11;
  fVar10 = (fVar1 - *(float *)(lVar4 + 0x20 + param_1)) * (float)*(uint *)(param_1 + 0x28) * fVar11
           + fVar12;
  fVar7 = (*(float *)(lVar4 + 0x34 + param_1) - fVar2) * fVar5 * fVar11 + fVar6;
  fVar11 = fVar14 - (*(float *)(lVar4 + 0x44 + param_1) - *(float *)(lVar4 + 0x40 + param_1)) *
                    fVar5 * fVar11;
  FUN_1403694d0(param_1,fVar1,fVar2,fVar10,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar12,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar12,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar12,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar10,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar13,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar10,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar13,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar15,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar13,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar15,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x30 + param_1),fVar15,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar12,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar12,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar12,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar10,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar15,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar13,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar15,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x34 + param_1),fVar15,fVar7);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar12,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar12,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar12,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar10,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar15,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar13,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar15,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x38 + param_1),fVar15,fVar8);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar12,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar12,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar12,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar10,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar15,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar13,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar15,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x3c + param_1),fVar15,fVar9);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar12,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar12,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x20 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar12,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar10,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar10,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar10,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x24 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar10,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar13,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar15,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar13,fVar11);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar13,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x28 + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar13,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x44 + param_1),fVar15,fVar14);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar4 + 0x2c + param_1),
                *(undefined4 *)(lVar4 + 0x40 + param_1),fVar15,fVar11);
  return;
}



/* 14036f1a0  FUN_14036f1a0  size=360 */

/* [analysis] engine; 360 bytes, 83 instrs, 13 branches; callers: 15, callees: 0 */

void FUN_14036f1a0(longlong param_1,float param_2,float param_3,longlong param_4,undefined8 param_5,
                  int param_6)

{
  longlong *plVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if ((*(float *)(param_1 + 0x2760) == param_2) && (*(float *)(param_1 + 0x2764) == param_3)) {
    bVar2 = false;
    if (param_4 != *(longlong *)(param_1 + 0x27f8 + (longlong)param_6 * 8)) goto LAB_14036f21b;
  }
  else {
    bVar2 = true;
LAB_14036f21b:
    *(float *)(param_1 + 0x2760) = param_2;
    *(float *)(param_1 + 0x2764) = param_3;
    if ((param_4 != 0) && (param_4 != *(longlong *)(param_1 + 0x27f8 + (longlong)param_6 * 8))) {
      if (*(code **)(param_4 + 0x138) != (code *)0x0) {
        (**(code **)(param_4 + 0x138))();
      }
      plVar1 = *(longlong **)(param_4 + 0x170);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    *(longlong *)(param_1 + 0x27f8 + (longlong)param_6 * 8) = param_4;
    if (param_6 == 0) {
      *(uint *)(param_1 + 0x5cd0) = *(uint *)(param_4 + 0x244) & 0xf;
    }
    if (bVar2) goto LAB_14036f2a1;
  }
  if (param_4 == *(longlong *)(param_1 + 0x27d0)) {
    return;
  }
LAB_14036f2a1:
  *(float *)(param_1 + 0x2760) = param_2;
  *(float *)(param_1 + 0x2764) = param_3;
  *(longlong *)(param_1 + 0x27d0) = param_4;
  uVar3 = DAT_1408550c0;
  *(byte *)(param_1 + 0x24a8) = *(byte *)(param_1 + 0x24a8) & 0xf7;
  *(undefined8 *)(param_1 + 0x2770) = uVar3;
  *(undefined8 *)(param_1 + 0x24b0) = param_5;
  *(undefined8 *)(param_1 + 0x24b8) = 0;
  return;
}



/* 14036f310  FUN_14036f310  size=115 */

/* [analysis] engine; 115 bytes, 28 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14036f310(longlong param_1,short *param_2)

{
  *(short *)(param_1 + 0x5ce8) = *param_2 / *(short *)(param_1 + 8) + *(short *)(param_1 + 0x5cf8);
  *(short *)(param_1 + 0x5cea) =
       param_2[1] / *(short *)(param_1 + 10) + *(short *)(param_1 + 0x5cfa);
  *(short *)(param_1 + 0x5cec) = param_2[2] / *(short *)(param_1 + 8) + *(short *)(param_1 + 0x5cf8)
  ;
  *(short *)(param_1 + 0x5cee) =
       param_2[3] / *(short *)(param_1 + 10) + *(short *)(param_1 + 0x5cfa);
  return;
}



/* 14036f390  FUN_14036f390  size=289 */

/* [analysis] engine; 289 bytes, 66 instrs, 3 branches; callers: 6, callees: 0 */

void FUN_14036f390(longlong param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  piVar3 = *(int **)(param_1 + 0x5e10);
  iVar2 = piVar3[1];
  if (iVar2 < *piVar3) {
    *(int *)(*(longlong *)(piVar3 + 4) + 4 + (longlong)iVar2 * 0x28) =
         piVar3[7] - *(int *)(*(longlong *)(piVar3 + 4) + (longlong)iVar2 * 0x28);
    piVar3 = (int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    *piVar3 = *piVar3 + 1;
    lVar4 = *(longlong *)(param_1 + 0x5e10);
    *(undefined4 *)(*(longlong *)(lVar4 + 0x10) + (longlong)*(int *)(lVar4 + 4) * 0x28) =
         *(undefined4 *)(lVar4 + 0x1c);
    lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10);
    *(undefined4 *)(lVar4 + 0xc + lVar6 * 0x28) = *(undefined4 *)(lVar4 + -0x1c + lVar6 * 0x28);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 8 +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) = param_2;
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0x10 +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) =
         *(undefined4 *)(param_1 + 0x36dc + (longlong)param_4 * 4);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0x14 +
     (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4) * 0x28) =
         *(undefined4 *)(param_1 + 0x36e4 + (longlong)param_4 * 4);
    lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10);
    if (param_3 == (undefined8 *)0x0) {
      *(undefined8 *)(lVar4 + 0x20 + lVar6 * 0x28) = 0;
      *(undefined8 *)(lVar4 + 0x18 + lVar6 * 0x28) = 0;
    }
    else {
      uVar5 = param_3[1];
      puVar1 = (undefined8 *)(lVar4 + 0x18 + lVar6 * 0x28);
      *puVar1 = *param_3;
      puVar1[1] = uVar5;
    }
  }
  return;
}



/* 14036f4c0  FUN_14036f4c0  size=2647 */

/* [analysis] engine; 2647 bytes, 562 instrs, 39 branches; callers: 14, callees: 1 */

void FUN_14036f4c0(longlong param_1,longlong param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  bVar5 = *(byte *)(param_2 + 0x248);
  if ((bVar5 & 4) == 0) {
    lVar6 = (longlong)param_3 * 0x100 + 0x4c38;
  }
  else if ((bVar5 & 0x20) == 0) {
LAB_14036f4f9:
    lVar6 = (longlong)param_3 * 0x100 + 0x4b78;
  }
  else if ((*(byte *)(param_2 + 0x249) & 0xc) == 0) {
    if ((-1 < (char)bVar5) && ((*(byte *)(param_2 + 0x249) & 3) == 0)) goto LAB_14036f4f9;
    lVar6 = (longlong)param_3 * 0x100 + 0x4bb8;
  }
  else {
    lVar6 = (longlong)param_3 * 0x100 + 0x4bf8;
  }
  lVar6 = lVar6 + param_1;
  if (param_4 == (float *)0x0) {
    fVar7 = *(float *)(param_2 + 0x1b0);
    fVar13 = *(float *)(param_2 + 0x1b4);
    fVar19 = fVar7 + *(float *)(param_2 + 0x1b8);
    fVar18 = fVar13 + *(float *)(param_2 + 0x1bc);
  }
  else {
    fVar7 = *param_4;
    fVar19 = param_4[2];
    fVar13 = param_4[1];
    fVar18 = param_4[3];
  }
  if (fVar19 <= fVar7) {
    return;
  }
  if (fVar18 <= fVar13) {
    return;
  }
  switch(param_3) {
  case 0:
    fVar10 = *(float *)(param_1 + 0x5c18);
    break;
  case 1:
    fVar10 = *(float *)(param_1 + 0x5c1c);
    break;
  case 2:
    fVar10 = *(float *)(param_1 + 0x5c34);
    break;
  case 3:
    fVar10 = *(float *)(param_1 + 0x5c30);
    break;
  case 4:
  case 5:
    fVar10 = *(float *)(param_1 + 0x5c40);
    break;
  case 6:
  case 7:
    fVar10 = *(float *)(param_1 + 0x5c38);
    break;
  case 8:
    fVar10 = *(float *)(param_1 + 0x5c24);
    break;
  case 9:
    fVar10 = *(float *)(param_1 + 0x5c2c);
    break;
  case 10:
  case 0xb:
    fVar10 = *(float *)(param_1 + 0x5c28);
    break;
  case 0xc:
    fVar10 = *(float *)(param_1 + 0x5c20);
    break;
  default:
    goto switchD_14036f60c_default;
  }
  if (fVar10 == 0.0) {
switchD_14036f60c_default:
    fVar10 = *(float *)(param_1 + 0x18);
  }
  fVar1 = *(float *)(lVar6 + 0x20);
  fVar8 = *(float *)(lVar6 + 0x24);
  fVar11 = *(float *)(lVar6 + 0x28);
  fVar9 = *(float *)(lVar6 + 0x34);
  fVar12 = *(float *)(lVar6 + 0x38);
  fVar15 = (fVar8 - fVar1) * (float)*(uint *)(param_1 + 0x28) * fVar10 + fVar7;
  fVar2 = *(float *)(lVar6 + 0x2c);
  fVar17 = fVar19 - (fVar2 - fVar11) * (float)*(uint *)(param_1 + 0x28) * fVar10;
  fVar3 = *(float *)(lVar6 + 0x30);
  fVar4 = *(float *)(lVar6 + 0x3c);
  fVar14 = (fVar9 - fVar3) * (float)*(uint *)(param_1 + 0x2c) * fVar10 + fVar13;
  fVar16 = fVar18 - (fVar4 - fVar12) * (float)*(uint *)(param_1 + 0x2c) * fVar10;
  fVar10 = fVar15;
  if (fVar17 < fVar15) {
    fVar10 = (fVar17 + fVar15) * 0.5;
    fVar15 = (fVar15 - fVar10) / (fVar15 - fVar7);
    fVar17 = (fVar10 - fVar17) / (fVar19 - fVar17);
    if (0.0 <= fVar15) {
      if (fVar15 <= 1.0) {
        fVar8 = (fVar1 - fVar8) * fVar15 + fVar8;
      }
      else {
        fVar8 = fVar1;
      }
    }
    if (0.0 <= fVar17) {
      if (fVar17 <= 1.0) {
        fVar11 = (fVar2 - fVar11) * fVar17 + fVar11;
      }
      else {
        fVar11 = fVar2;
      }
    }
    fVar17 = fVar10;
  }
  fVar15 = fVar14;
  if (fVar16 < fVar14) {
    fVar15 = (fVar16 + fVar14) * 0.5;
    fVar14 = (fVar14 - fVar15) / (fVar14 - fVar13);
    fVar16 = (fVar15 - fVar16) / (fVar18 - fVar16);
    if (0.0 <= fVar14) {
      if (fVar14 <= 1.0) {
        fVar9 = (fVar3 - fVar9) * fVar14 + fVar9;
      }
      else {
        fVar9 = fVar3;
      }
    }
    if (0.0 <= fVar16) {
      if (fVar16 <= 1.0) {
        fVar12 = (fVar4 - fVar12) * fVar16 + fVar12;
      }
      else {
        fVar12 = fVar4;
      }
    }
    fVar16 = fVar15;
  }
  FUN_1403694d0(param_1,fVar8,fVar3,fVar10,fVar13);
  FUN_1403694d0(param_1,fVar1,fVar3,fVar7,fVar13);
  FUN_1403694d0(param_1,fVar1,fVar9,fVar7,fVar15);
  FUN_1403694d0(param_1,fVar1,fVar9,fVar7,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar3,fVar10,fVar13);
  FUN_1403694d0(param_1,fVar11,fVar3,fVar17,fVar13);
  FUN_1403694d0(param_1,fVar8,fVar3,fVar10,fVar13);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar3,fVar17,fVar13);
  FUN_1403694d0(param_1,fVar2,fVar3,fVar19,fVar13);
  FUN_1403694d0(param_1,fVar11,fVar3,fVar17,fVar13);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar2,fVar9,fVar19,fVar15);
  FUN_1403694d0(param_1,fVar2,fVar3,fVar19,fVar13);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar1,fVar9,fVar7,fVar15);
  FUN_1403694d0(param_1,fVar1,fVar12,fVar7,fVar16);
  FUN_1403694d0(param_1,fVar1,fVar12,fVar7,fVar16);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar9,fVar10,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar2,fVar9,fVar19,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar9,fVar17,fVar15);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar2,fVar12,fVar19,fVar16);
  FUN_1403694d0(param_1,fVar2,fVar9,fVar19,fVar15);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar1,fVar12,fVar7,fVar16);
  FUN_1403694d0(param_1,fVar1,fVar4,fVar7,fVar18);
  FUN_1403694d0(param_1,fVar1,fVar4,fVar7,fVar18);
  FUN_1403694d0(param_1,fVar8,fVar4,fVar10,fVar18);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar8,fVar12,fVar10,fVar16);
  FUN_1403694d0(param_1,fVar8,fVar4,fVar10,fVar18);
  FUN_1403694d0(param_1,fVar8,fVar4,fVar10,fVar18);
  FUN_1403694d0(param_1,fVar11,fVar4,fVar17,fVar18);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar2,fVar12,fVar19,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar12,fVar17,fVar16);
  FUN_1403694d0(param_1,fVar11,fVar4,fVar17,fVar18);
  FUN_1403694d0(param_1,fVar11,fVar4,fVar17,fVar18);
  FUN_1403694d0(param_1,fVar2,fVar4,fVar19,fVar18);
  FUN_1403694d0(param_1,fVar2,fVar12,fVar19,fVar16);
  return;
}



/* 14036ff60  FUN_14036ff60  size=428 */

/* [analysis] engine; 428 bytes, 97 instrs, 10 branches; callers: 7, callees: 1 */

void FUN_14036ff60(longlong param_1,longlong param_2,int param_3,float *param_4)

{
  byte bVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_2 + 0x248);
  if ((bVar1 & 4) == 0) {
    lVar2 = (longlong)param_3 * 0xc0 + 0x3f48;
    goto LAB_14036fff5;
  }
  if ((bVar1 & 0x20) != 0) {
    if ((*(byte *)(param_2 + 0x249) & 0xc) != 0) {
      lVar2 = (longlong)param_3 * 0xc0 + 0x3f18;
      goto LAB_14036fff5;
    }
    if (((char)bVar1 < '\0') || ((*(byte *)(param_2 + 0x249) & 3) != 0)) {
      lVar2 = (longlong)param_3 * 0xc0 + 0x3ee8;
      goto LAB_14036fff5;
    }
  }
  lVar2 = (longlong)param_3 * 0xc0 + 0x3eb8;
LAB_14036fff5:
  lVar2 = lVar2 + param_1;
  if (param_4 == (float *)0x0) {
    fVar5 = *(float *)(param_2 + 0x1b0);
    fVar6 = *(float *)(param_2 + 0x1b4);
    fVar3 = fVar5 + *(float *)(param_2 + 0x1b8);
    fVar4 = fVar6 + *(float *)(param_2 + 0x1bc);
  }
  else {
    fVar5 = *param_4;
    fVar3 = param_4[2];
    fVar6 = param_4[1];
    fVar4 = param_4[3];
  }
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x24),*(undefined4 *)(lVar2 + 0x28),fVar3,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0x28),fVar5,fVar6);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0x2c),fVar5,fVar4);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0x2c),fVar5,fVar4);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x24),*(undefined4 *)(lVar2 + 0x2c),fVar3,fVar4);
  FUN_1403694d0(param_1,*(undefined4 *)(lVar2 + 0x24),*(undefined4 *)(lVar2 + 0x28),fVar3,fVar6);
  return;
}



