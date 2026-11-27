/* SpaceEngine decompilation, addresses 0x140350000-0x14035ffff */

/* 140350000  FUN_140350000  size=29 */

/* [analysis] engine; 29 bytes, 6 instrs, 0 branches; callers: 92, callees: 1 */

void FUN_140350000(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x280) = param_2;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xde | 2;
  FUN_140348f70();
  return;
}



/* 140350030  seTable::seTable  size=289 */

/* [analysis] engine; 289 bytes, 41 instrs, 0 branches; callers: 28, callees: 1 */

seTable * __thiscall seTable::seTable(seTable *this)

{
  byte *pbVar1;
  byte bVar2;
  
  seWidget::seWidget((seWidget *)this);
  bVar2 = (this->seTable_data).offset_0x70;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 & 0xbf;
  this->vftablePtr = &vftable;
  (this->seTable_data).offset_0x38 = 0;
  (this->seTable_data).offset_0x54 = 0;
  (this->seTable_data).offset_0x5c = 0;
  (this->seTable_data).offset_0x64 = 0;
  (this->seTable_data).offset_0x6c = 0;
  (this->seTable_data).offset_0x70 = bVar2 & 0xd2 | 0x12;
  (this->seWidget_data).offset_0x170 = 0x10;
  (this->seTable_data).offset_0x40 = 0;
  (this->seTable_data).offset_0x48 = 100;
  (this->seTable_data).offset_0x84 = 0xf;
  (this->seTable_data).offset_0x8c = 0xf;
  (this->seTable_data).offset_0x7c = 0xffffffffffffffff;
  (this->seTable_data).offset_0x74 = 0x40400000;
  (this->seTable_data).offset_0x78 = 0x40400000;
  (this->seTable_data).offset_0x30 = 0;
  (this->seTable_data).offset_0x0 = (undefined8 *)0x0;
  (this->seTable_data).offset_0x8 = 0;
  (this->seTable_data).offset_0x10 = 0;
  (this->seTable_data).offset_0x20 = 0;
  (this->seTable_data).offset_0x28 = 0;
  (this->seTable_data).offset_0x18 = 0;
  (this->seWidget_data).offset_0xa8 = 0x3f8000003f800000;
  (this->seWidget_data).offset_0xb0 = 0x3f8000003f800000;
  (this->seTable_data).offset_0x50 = 0xbf800000;
  (this->seWidget_data).offset_0x98 = 0x3f8000003f800000;
  (this->seWidget_data).offset_0xa0 = 0x3f8000003f800000;
  (this->seTable_data).offset_0x60 = 0xbf800000;
  (this->seWidget_data).offset_0x88 = 0x3f8000003f800000;
  (this->seWidget_data).offset_0x90 = 0x3f8000003f800000;
  (this->seWidget_data).offset_0x78 = 0x3f8000003f800000;
  (this->seWidget_data).offset_0x80 = 0x3f8000003f800000;
  return this;
}



/* 140350160  seTable::~seTable  size=133 */

/* [analysis] engine; 133 bytes, 34 instrs, 6 branches; api: FUN_14014aa00; callers: 23, callees: 1
    */

void __thiscall seTable::~seTable(seTable *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  this->vftablePtr = &vftable;
  puVar1 = (this->seTable_data).offset_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  if ((this->seTable_data).offset_0x8 != 0) {
    thunk_FUN_14014aa00();
  }
  if ((this->seTable_data).offset_0x10 != 0) {
    thunk_FUN_14014aa00();
  }
  lVar2 = (this->seTable_data).offset_0x38;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 1403501f0  FUN_1403501f0  size=255 */

/* [analysis] engine; 255 bytes, 50 instrs, 5 branches; callers: 9, callees: 4 */

void FUN_1403501f0(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1;
  puVar2 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar1 + 0x1b0) = param_10;
  *(undefined4 *)(lVar1 + 0x1b4) = param_11;
  *(undefined4 *)(lVar1 + 0x1b8) = param_12;
  *(undefined4 *)(lVar1 + 0x1bc) = param_13;
  if (((param_3 == (undefined8 *)0x0) || ((short *)*puVar2 == (short *)0x0)) ||
     (*(short *)*puVar2 == 0)) {
    *(byte *)(lVar1 + 0x288) = *(byte *)(lVar1 + 0x288) & 0xef;
  }
  else {
    *(byte *)(lVar1 + 0x288) = *(byte *)(lVar1 + 0x288) | 0x10;
    FUN_140350300(lVar1 + 0x290,param_1,param_6,param_7,param_8,param_9,param_3);
  }
  FUN_140347040(param_1,param_4,param_5);
  FUN_140362570(param_1,param_3);
  return;
}



/* 140350300  FUN_140350300  size=598 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 598 bytes, 124 instrs, 12 branches; api: FUN_14014aa00; callers: 25, callees:
   6 */

void FUN_140350300(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  plVar3 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar3 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0x1b4) = param_4;
  *(undefined4 *)(plVar3 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar3 + 0x1bc) = param_6;
  plVar3[0x35] = (longlong)param_7;
  if (param_7 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_7 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4e,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140362570(param_1,param_7);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140350560  FUN_140350560  size=525 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 525 bytes, 114 instrs, 12 branches; api: FUN_14014aa00; callers: 112, callees:
   6 */

void FUN_140350560(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,longlong *param_8)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  plVar3 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar3 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0x1b4) = param_4;
  *(undefined4 *)(plVar3 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar3 + 0x1bc) = param_6;
  plVar3[0x35] = (longlong)param_8;
  if (param_8 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_8 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) & 0xfffffff0;
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) | 0x10;
  *(undefined4 *)(param_1 + 0x4e) = param_7;
  FUN_140362570(param_1,param_8);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140350780  FUN_140350780  size=259 */

/* [analysis] engine; 259 bytes, 48 instrs, 4 branches; callers: 49, callees: 3 */

void FUN_140350780(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar1 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar1 + 0x1bc) = param_6;
  *(undefined4 *)(plVar1 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar1 + 0x1b4) = param_4;
  plVar1[0x35] = 0;
  if (plVar1 + 0x4e != param_7) {
    plVar2 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      plVar2 = (longlong *)*param_7;
    }
    FUN_140018ff0(plVar1 + 0x4e,plVar2,param_7[2]);
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140364300(param_1,param_7);
                    /* WARNING: Could not recover jumptable at 0x00014035087c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140350890  FUN_140350890  size=1291 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1291 bytes, 281 instrs, 25 branches; api: FUN_14014aa00; text: "Cell ";
   callers: 22, callees: 10 */

ulonglong FUN_140350890(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,int param_7,int param_8,char param_9)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  undefined1 auStackY_a8 [32];
  longlong local_60 [5];
  longlong lStack_38;
  longlong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar7 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar7 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar7 + 0x1b4) = param_4;
  *(undefined4 *)(plVar7 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar7 + 0x1bc) = param_6;
  iVar8 = 0;
  if (param_7 != 0) {
    iVar8 = param_7;
  }
  *(int *)(param_1 + 0x52) = iVar8;
  iVar8 = 0;
  if (param_8 != 0) {
    iVar8 = param_8;
  }
  *(int *)((longlong)param_1 + 0x294) = iVar8;
  *(undefined8 *)((longlong)param_1 + 0x2cc) = 0xffffffffffffffff;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfa | param_9 << 2;
  uVar3 = FUN_1403629f0(param_1);
  uVar10 = (int)param_1[0x52] * *(int *)((longlong)param_1 + 0x294);
  if (uVar10 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x29c) = 0;
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x53);
    uVar3 = (ulonglong)uVar10 / (ulonglong)uVar12;
    uVar9 = (uVar12 - uVar10 % uVar12) + uVar10;
    if (uVar10 % uVar12 == 0) {
      uVar9 = uVar10;
    }
    *(uint *)((longlong)param_1 + 0x29c) = uVar9;
    if (uVar9 != 0) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar9);
      uVar3 = SUB168(ZEXT816(0x5d8) * auVar2,0);
      if (SUB168(ZEXT816(0x5d8) * auVar2,8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      lVar4 = uVar3 + 8;
      if (0xfffffffffffffff7 < uVar3) {
        lVar4 = -1;
      }
      puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
      if (puVar5 == (ulonglong *)0x0) {
        puVar5 = (ulonglong *)0x0;
      }
      else {
        *puVar5 = CONCAT44(0,uVar9);
        puVar5 = puVar5 + 1;
        _eh_vector_constructor_iterator_
                  (puVar5,0x5d8,(ulonglong)uVar9,seTableCell::seTableCell,seTableCell::~seTableCell)
        ;
      }
      param_1[0x4a] = (longlong)puVar5;
      if ((*(byte *)(param_1 + 0x58) & 4) != 0) {
        auVar2 = ZEXT816(4) * ZEXT416(*(uint *)((longlong)param_1 + 0x29c));
        uVar6 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        lVar4 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
        param_1[0x4b] = lVar4;
        auVar2 = ZEXT816(4) * ZEXT416(*(uint *)((longlong)param_1 + 0x29c));
        uVar6 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        lVar4 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
        param_1[0x4c] = lVar4;
        uVar10 = 0;
        if (*(int *)((longlong)param_1 + 0x29c) != 0) {
          do {
            *(uint *)(param_1[0x4b] + (ulonglong)uVar10 * 4) = uVar10;
            *(uint *)(param_1[0x4c] + (ulonglong)uVar10 * 4) = uVar10;
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)((longlong)param_1 + 0x29c));
        }
      }
      uVar3 = 0;
      if (*(int *)((longlong)param_1 + 0x29c) != 0) {
        do {
          lVar4 = uVar3 * 0x5d8 + param_1[0x4a];
          if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
            *(byte *)(lVar4 + 0x2d4) = *(byte *)(lVar4 + 0x2d4) | 0x10;
          }
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar3);
          local_60[0] = 0;
          local_60[1] = 0;
          local_60[2] = 0;
          local_60[3] = 0;
          lVar11 = -1;
          do {
            lVar11 = lVar11 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar11 * 2) != 0);
          FUN_14001f2d0(local_60);
          plVar7 = (longlong *)FUN_140023f10(local_60,0);
          local_60[4] = *plVar7;
          lStack_38 = plVar7[1];
          local_30 = plVar7[2];
          uStack_28 = plVar7[3];
          plVar7[2] = 0;
          plVar7[3] = 7;
          *(undefined2 *)plVar7 = 0;
          FUN_140350780(lVar4,param_1,(int)param_1[0x36],*(undefined4 *)((longlong)param_1 + 0x1b4))
          ;
          if (7 < uStack_28) {
            if ((0xfff < uStack_28 * 2 + 2) &&
               (0x1f < (local_60[4] - *(longlong *)(local_60[4] + -8)) - 8U)) {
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
          *(undefined4 *)(lVar4 + 0x5d0) = *(undefined4 *)((longlong)param_1 + 0x2d4);
          uVar10 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)((longlong)param_1 + 0x29c));
      }
      uVar3 = 0;
      uVar12 = 0;
      uVar10 = 0;
      if ((int)param_1[0x52] != 0) {
        do {
          uVar10 = 0;
          if (*(int *)((longlong)param_1 + 0x294) != 0) {
            do {
              lVar11 = uVar3 * 0x5d8;
              lVar4 = param_1[0x4a];
              uVar3 = (ulonglong)((int)uVar3 + 1);
              *(undefined1 *)(lVar11 + 0x23e + lVar4) = 0x21;
              *(undefined1 *)(lVar11 + 0x240 + lVar4) = 0x22;
              pbVar1 = (byte *)(lVar11 + 0x2d4 + lVar4);
              *pbVar1 = *pbVar1 & 0xf7;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)((longlong)param_1 + 0x294));
          }
          uVar12 = uVar12 + 1;
          uVar10 = *(uint *)(param_1 + 0x52);
        } while (uVar12 < uVar10);
      }
      uVar10 = uVar10 * *(int *)((longlong)param_1 + 0x294);
      if (uVar10 < *(uint *)((longlong)param_1 + 0x29c)) {
        do {
          pbVar1 = (byte *)((ulonglong)uVar10 * 0x5d8 + 0x248 + param_1[0x4a]);
          *pbVar1 = *pbVar1 & 0xf3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)((longlong)param_1 + 0x29c));
      }
      uVar3 = (**(code **)(*param_1 + 0x98))(param_1);
      return uVar3;
    }
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  return uVar3;
}



/* 140350db0  FUN_140350db0  size=177 */

/* [analysis] engine; 177 bytes, 36 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140350db0(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar1 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar1 + 0x1bc) = param_6;
  *(undefined4 *)(plVar1 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar1 + 0x1b4) = param_4;
  plVar1[0x35] = 0;
  if (plVar1 + 0x4a != param_7) {
    plVar2 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      plVar2 = (longlong *)*param_7;
    }
    FUN_140018ff0(plVar1 + 0x4a,plVar2,param_7[2]);
  }
  *(uint *)((longlong)param_1 + 0x27c) = *(uint *)((longlong)param_1 + 0x27c) & 0xffffffe0;
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  FUN_140364300(param_1,param_7);
                    /* WARNING: Could not recover jumptable at 0x000140350e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140350e70  FUN_140350e70  size=443 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 443 bytes, 119 instrs, 14 branches; api: FUN_14014aa00; callers: 4, callees: 5
    */

void FUN_140350e70(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_98 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_98;
  iVar7 = 0;
  if (param_2 != -1) {
    iVar7 = param_2;
  }
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 0x294) + -1;
  }
  iVar6 = 0;
  if (param_4 != -1) {
    iVar6 = param_4;
  }
  if (param_5 == -1) {
    param_5 = *(int *)(param_1 + 0x290) + -1;
  }
  do {
    if (param_3 < iVar7) {
      return;
    }
    for (iVar4 = iVar6; iVar4 <= param_5; iVar4 = iVar4 + 1) {
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      FUN_14001f2d0(&local_68,&DAT_140682e1c,0);
      iVar1 = FUN_140353890(param_1,iVar7);
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)((longlong)iVar1 * 0x5d8 + *(longlong *)(param_1 + 0x250)),
         plVar5 != (longlong *)0x0)) {
        ppppuVar3 = (undefined8 ****)(plVar5 + 0x4e);
        if ((undefined8 *****)ppppuVar3 != &local_68) {
          ppppuVar2 = &local_68;
          if (7 < local_50) {
            ppppuVar2 = local_68;
          }
          FUN_140018ff0(ppppuVar3,ppppuVar2);
        }
        if ((undefined8 ****)(plVar5 + 0x4a) != ppppuVar3) {
          if (7 < (ulonglong)plVar5[0x51]) {
            ppppuVar3 = (undefined8 ****)*ppppuVar3;
          }
          FUN_140018ff0(plVar5 + 0x4a,ppppuVar3);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (7 < local_50) {
        if ((0xfff < local_50 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}



/* 140351040  seColorBar::~seColorBar  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seColorBar::~seColorBar(seColorBar *this)

{
  this->vftablePtr = &vftable;
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140351060  seLabel::~seLabel  size=122 */

/* [analysis] engine; 122 bytes, 24 instrs, 0 branches; callers: 173, callees: 4 */

void __thiscall seLabel::~seLabel(seLabel *this)

{
  this->vftablePtr = &vftable;
  _eh_vector_destructor_iterator_(&(this->seLabel_data).field_0xe8,0x28,0x10,thunk_FUN_14001b890);
  FUN_14001b7b0(&(this->seLabel_data).offset_0xb8);
  FUN_14001b890(&(this->seLabel_data).offset_0x60);
  FUN_14001b890(&(this->seLabel_data).offset_0x40);
  FUN_14001b890(&(this->seLabel_data).offset_0x20);
  FUN_14001b890(&this->seLabel_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 1403510e0  seButton::~seButton  size=78 */

/* [analysis] engine; 78 bytes, 18 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 3 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  lVar1 = (this->seButton_data).offset_0x90;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).offset_0x48);
  FUN_14001b890(&this->seButton_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140351140  seListBox::~seListBox  size=135 */

/* [analysis] engine; 135 bytes, 32 instrs, 2 branches; api: FUN_14014aa00; callers: 135, callees: 3
    */

void __thiscall seListBox::~seListBox(seListBox *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  
  this->vftablePtr = &vftable;
  pvVar2 = (this->seListBox_data).offset_0x0;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x28,*p_Var1,thunk_FUN_14001b890);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
  }
  lVar3 = (this->seListBox_data).offset_0x600;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seLabel::~seLabel((seLabel *)&(this->seListBox_data).field_0x40);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 1403511d0  seCheckBox::~seCheckBox  size=66 */

/* [analysis] engine; 66 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

void __thiscall seCheckBox::~seCheckBox(seCheckBox *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_14001b890(&(this->seCheckBox_data).offset_0x10);
  lVar1 = (this->seCheckBox_data).offset_0x8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140351220  seSlider::~seSlider  size=234 */

/* [analysis] engine; 234 bytes, 47 instrs, 3 branches; api: FUN_14014aa00; callers: 453, callees: 4
    */

void __thiscall seSlider::~seSlider(seSlider *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  seLabel::~seLabel((seLabel *)&(this->seSlider_data).field_0xbb0);
  seLabel::~seLabel((seLabel *)&(this->seSlider_data).field_0x5f0);
                    /* inlined destructor: seButton::~seButton */
  (this->seSlider_data).offset_0x308 = &seButton::vftable.deleting_destructor;
  lVar1 = (this->seSlider_data).offset_0x5e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seSlider_data).field_0x5a0);
  FUN_14001b890(&(this->seSlider_data).field_0x558);
  seWidget::~seWidget((seWidget *)&(this->seSlider_data).offset_0x308);
  (this->seSlider_data).offset_0x20 = &seButton::vftable.deleting_destructor;
  lVar1 = (this->seSlider_data).offset_0x300;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seSlider_data).field_0x2b8);
  FUN_14001b890(&(this->seSlider_data).field_0x270);
  seWidget::~seWidget((seWidget *)&(this->seSlider_data).offset_0x20);
  lVar1 = (this->seSlider_data).offset_0x18;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140351310  seButton::seButton  size=240 */

/* [analysis] engine; 240 bytes, 38 instrs, 1 branches; callers: 374, callees: 1 */

seButton * __thiscall seButton::seButton(seButton *this)

{
  uint *puVar1;
  byte *pbVar2;
  undefined8 **ppuVar3;
  
  seWidget::seWidget((seWidget *)this);
  ppuVar3 = &(this->seButton_data).offset_0x48;
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seButton_data = 0;
  (this->seButton_data).offset_0x8 = 0;
  (this->seButton_data).offset_0x10 = 0;
  (this->seButton_data).offset_0x18 = 7;
  (this->seButton_data).offset_0x0 = 0;
  *ppuVar3 = (undefined8 *)0x0;
  (this->seButton_data).offset_0x50 = 0;
  (this->seButton_data).offset_0x60 = 0xf;
  *(undefined1 *)ppuVar3 = 0;
  (this->seButton_data).offset_0x38 = 0;
  (this->seButton_data).offset_0x58 = 0;
  if (0xf < (this->seButton_data).offset_0x60) {
    ppuVar3 = (undefined8 **)*ppuVar3;
  }
  *(undefined1 *)ppuVar3 = 0;
  (this->seButton_data).offset_0x40 = 0xffffffff;
  (this->seButton_data).offset_0x44 = 0xffffffff;
  (this->seButton_data).offset_0x68 = 0;
  (this->seButton_data).offset_0x6c = 0x40000000;
  puVar1 = &(this->seButton_data).offset_0x2c;
  *puVar1 = *puVar1 & 0xffffff9f;
  pbVar2 = &(this->seButton_data).offset_0x30;
  *pbVar2 = *pbVar2 & 0xc0;
  *(undefined8 *)((longlong)&(this->seButton_data).offset_0x80 + 4) = 0;
  *(undefined4 *)((longlong)&(this->seButton_data).offset_0x88 + 4) = 0x3f800000;
  (this->seButton_data).offset_0x90 = 0;
  (this->seWidget_data).offset_0x170 = 8;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seButton_data).offset_0x20 = 0;
  (this->seButton_data).offset_0x24 = 0;
  *(undefined4 *)&(this->seWidget_data).offset_0x1cc = 0x40a00000;
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1cc + 4) = 0x40000000;
  (this->seButton_data).offset_0x28 = 0x3f000000;
  return this;
}



/* 140351410  seLabel::seLabel  size=443 */

/* [analysis] engine; 443 bytes, 73 instrs, 1 branches; callers: 158, callees: 2 */

seLabel * __thiscall seLabel::seLabel(seLabel *this)

{
  byte *pbVar1;
  undefined8 **ppuVar2;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seLabel_data = 0;
  (this->seLabel_data).offset_0x8 = 0;
  (this->seLabel_data).offset_0x10 = 0;
  (this->seLabel_data).offset_0x18 = 7;
  (this->seLabel_data).offset_0x0 = 0;
  *(undefined8 *)&(this->seLabel_data).offset_0x20 = 0;
  (this->seLabel_data).offset_0x28 = 0;
  (this->seLabel_data).offset_0x30 = 0;
  (this->seLabel_data).offset_0x38 = 7;
  (this->seLabel_data).offset_0x20 = 0;
  *(undefined8 *)&(this->seLabel_data).offset_0x40 = 0;
  (this->seLabel_data).offset_0x48 = 0;
  (this->seLabel_data).offset_0x50 = 0;
  (this->seLabel_data).offset_0x58 = 7;
  (this->seLabel_data).offset_0x40 = 0;
  *(undefined8 *)&(this->seLabel_data).offset_0x60 = 0;
  (this->seLabel_data).offset_0x68 = 0;
  (this->seLabel_data).offset_0x70 = 0;
  (this->seLabel_data).offset_0x78 = 7;
  (this->seLabel_data).offset_0x60 = 0;
  (this->seLabel_data).offset_0x90 = 0;
  (this->seLabel_data).offset_0x94 = 0;
  (this->seLabel_data).offset_0x98 = 0;
  (this->seLabel_data).offset_0x9c = 0;
  ppuVar2 = &(this->seLabel_data).offset_0xb8;
  *ppuVar2 = (undefined8 *)0x0;
  (this->seLabel_data).offset_0xc0 = 0;
  (this->seLabel_data).offset_0xd0 = 0xf;
  *(undefined1 *)ppuVar2 = 0;
  (this->seLabel_data).offset_0xa8 = 0;
  (this->seLabel_data).offset_0xc8 = 0;
  if (0xf < (this->seLabel_data).offset_0xd0) {
    ppuVar2 = (undefined8 **)*ppuVar2;
  }
  *(undefined1 *)ppuVar2 = 0;
  (this->seLabel_data).offset_0xb0 = 0xffffffff;
  (this->seLabel_data).offset_0xb4 = 0xffffffff;
  (this->seLabel_data).offset_0xd8 = 0;
  (this->seLabel_data).offset_0xdc = 0x40000000;
  _eh_vector_constructor_iterator_
            (&(this->seLabel_data).field_0xe8,0x28,0x10,FUN_14001b4f0,thunk_FUN_14001b890);
  (this->seWidget_data).offset_0x170 = 10;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seLabel_data).offset_0x80 = 0;
  (this->seLabel_data).offset_0x84 = 0x18;
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 & 0xdf;
  (this->seLabel_data).offset_0x85 = (this->seLabel_data).offset_0x85 & 0xfd | 1;
  (this->seLabel_data).offset_0xa0 = 0;
  (this->seLabel_data).offset_0xe0 = 0;
  (this->seWidget_data).offset_0x1cc = 0;
  (this->seWidget_data).offset_0x1dc = 0;
  (this->seWidget_data).offset_0x1d4 = 0x42c80000;
  *(undefined4 *)&(this->seWidget_data).offset_0x1e4 = 0x42c80000;
  (this->seWidget_data).offset_0x1d8 = 0x42c80000;
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4) = 0x42c80000;
  (this->seWidget_data).offset_0x1c0 = 0;
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 2) = 0x21;
  return this;
}



/* 1403515e0  seListBox::seListBox  size=173 */

/* [analysis] engine; 173 bytes, 29 instrs, 0 branches; callers: 133, callees: 2 */

seListBox * __thiscall seListBox::seListBox(seListBox *this)

{
  byte *pbVar1;
  uint *puVar2;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  seLabel::seLabel((seLabel *)&(this->seListBox_data).field_0x40);
  (this->seListBox_data).offset_0x600 = 0;
  (this->seWidget_data).offset_0x170 = 0xc;
  (this->seListBox_data).offset_0x0 = (void *)0x0;
  (this->seListBox_data).offset_0x8 = 0;
  (this->seListBox_data).offset_0x10 = 0xffffffff;
  pbVar1 = &(this->seListBox_data).offset_0x38;
  *pbVar1 = *pbVar1 & 7;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | 0x20;
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 2) = 0x21;
  (this->seListBox_data).offset_0x62c = 0x41a00000;
  puVar2 = &(this->seListBox_data).offset_0x34;
  *puVar2 = *puVar2 & 0xfffffffc;
  (this->seListBox_data).offset_0x608 = 1;
  (this->seListBox_data).offset_0x610 = 1;
  (this->seListBox_data).offset_0x614 = 1;
  (this->seListBox_data).offset_0x24 = 0x41a00000;
  return this;
}



/* 1403516a0  seCheckBox::seCheckBox  size=137 */

/* [analysis] engine; 137 bytes, 23 instrs, 0 branches; callers: 358, callees: 1 */

seCheckBox * __thiscall seCheckBox::seCheckBox(seCheckBox *this)

{
  byte *pbVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  (this->seCheckBox_data).offset_0x8 = 0;
  *(undefined8 *)&(this->seCheckBox_data).offset_0x10 = 0;
  (this->seCheckBox_data).offset_0x18 = 0;
  (this->seCheckBox_data).offset_0x20 = 0;
  (this->seCheckBox_data).offset_0x28 = 7;
  (this->seCheckBox_data).offset_0x10 = 0;
  pbVar1 = &(this->seCheckBox_data).offset_0x39;
  *pbVar1 = *pbVar1 & 0xf8;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seCheckBox_data).offset_0x44 = 0;
  (this->seCheckBox_data).offset_0x3c = 0;
  (this->seCheckBox_data).offset_0x30 = 0;
  (this->seCheckBox_data).offset_0x38 = 0;
  (this->seCheckBox_data).offset_0x0 = 0;
  (this->seWidget_data).offset_0x170 = 9;
  return this;
}



/* 140351730  seColorBar::seColorBar  size=227 */

/* [analysis] engine; 227 bytes, 34 instrs, 0 branches; callers: 14, callees: 1 */

seColorBar * __thiscall seColorBar::seColorBar(seColorBar *this)

{
  uint *puVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  (this->seColorBar_data).offset_0x1c = 0;
  (this->seColorBar_data).offset_0x24 = 0;
  (this->seColorBar_data).offset_0x2c = 0;
  (this->seColorBar_data).offset_0x34 = 0;
  (this->seColorBar_data).offset_0x3c = 0;
  (this->seColorBar_data).offset_0x44 = 0;
  (this->seColorBar_data).offset_0x4c = 0;
  (this->seColorBar_data).offset_0x54 = 0;
  (this->seWidget_data).offset_0x170 = 0xb;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seColorBar_data).offset_0x0 = (this->seColorBar_data).offset_0x0 & 0xfc;
  (this->seColorBar_data).offset_0x4 = 0;
  (this->seColorBar_data).offset_0x8 = 0x41000000;
  (this->seColorBar_data).offset_0xc = 0x3f8000003f800000;
  (this->seColorBar_data).offset_0x14 = 0x3f8000003f800000;
  (this->seColorBar_data).offset_0x1c = 0x3f8000003f800000;
  (this->seColorBar_data).offset_0x24 = 0x3f8000003f800000;
  (this->seColorBar_data).offset_0x2c = (this->seColorBar_data).offset_0xc;
  (this->seColorBar_data).offset_0x34 = (this->seColorBar_data).offset_0x14;
  (this->seColorBar_data).offset_0x3c = (this->seColorBar_data).offset_0xc;
  (this->seColorBar_data).offset_0x44 = (this->seColorBar_data).offset_0x14;
  (this->seColorBar_data).offset_0x4c = (this->seColorBar_data).offset_0xc;
  (this->seColorBar_data).offset_0x54 = (this->seColorBar_data).offset_0x14;
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 & 0xfff22222;
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 | 0x22222;
  return this;
}



/* 140351820  seSlider::seSlider  size=335 */

/* [analysis] engine; 335 bytes, 59 instrs, 0 branches; callers: 407, callees: 4 */

seSlider * __thiscall seSlider::seSlider(seSlider *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  float fVar3;
  double dVar4;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  (this->seSlider_data).offset_0x18 = 0;
  seButton::seButton((seButton *)&(this->seSlider_data).offset_0x20);
  seButton::seButton((seButton *)&(this->seSlider_data).offset_0x308);
  seLabel::seLabel((seLabel *)&(this->seSlider_data).field_0x5f0);
  seLabel::seLabel((seLabel *)&(this->seSlider_data).field_0xbb0);
  (this->seWidget_data).offset_0x170 = 0xe;
  fVar3 = *(float *)&(this->seWidget_data).offset_0x1ac;
  (this->seWidget_data).offset_0x1a8 = fVar3 * 6.0;
  *(float *)&this[1].seSlider_data.field_0x368 = fVar3 * 1.5;
  *(undefined8 *)&this[1].seSlider_data.field_0x380 = 0x3fe0000000000000;
  *(undefined8 *)&this[1].seSlider_data.field_0x388 = 0;
  *(undefined8 *)&this[1].seSlider_data.field_0x390 = 0x3ff0000000000000;
  *(undefined8 *)&this[1].seSlider_data.field_0x398 = 0x3fb999999999999a;
  *(undefined8 *)&this[1].seSlider_data.field_0x3a0 = 0x3ff0000000000000;
  *(undefined8 *)&this[1].seSlider_data.field_0x370 = 0x4024000000000000;
  dVar4 = (double)FUN_14014e5e0(0x4024000000000000);
  *(double *)&this[1].seSlider_data.field_0x378 = 1.0 / dVar4;
  this[1].seSlider_data.field_0x3a8 = 4;
  this[1].seSlider_data.field_0x3a9 = this[1].seSlider_data.field_0x3a9 & 0x40 | 6;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | 0x20;
  puVar2 = &this[1].seSlider_data.field_0x3aa;
  *puVar2 = *puVar2 & 0xf8;
  (this->seSlider_data).offset_0x0 = 0;
  (this->seSlider_data).offset_0x8 = 0;
  (this->seSlider_data).offset_0x10 = 0;
  return this;
}



/* 140351980  FUN_140351980  size=538 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 538 bytes, 121 instrs, 12 branches; api: FUN_14014aa00; callers: 93, callees:
   6 */

void FUN_140351980(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7,uint param_8)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  plVar3 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar3 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0x1b4) = param_4;
  *(undefined4 *)(plVar3 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar3 + 0x1bc) = param_6;
  plVar3[0x35] = (longlong)param_7;
  if (param_7 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_7 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(uint *)((longlong)param_1 + 0x27c) =
       (*(uint *)((longlong)param_1 + 0x27c) ^ param_8) & 0x1f ^
       *(uint *)((longlong)param_1 + 0x27c);
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  FUN_140362570(param_1,param_7);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140351bb0  FUN_140351bb0  size=627 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 627 bytes, 128 instrs, 12 branches; api: FUN_14014aa00; callers: 23, callees:
   6 */

void FUN_140351bb0(longlong *param_1,longlong param_2,float param_3,float param_4,undefined4 param_5
                  ,undefined4 param_6,longlong *param_7)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  plVar3 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
    *(float *)(plVar3 + 0x36) = param_3 + *(float *)(param_2 + 0xe0);
    *(float *)((longlong)plVar3 + 0x1b4) = param_4 + *(float *)(param_2 + 0xe4);
    *(undefined4 *)(plVar3 + 0x37) = param_5;
    *(undefined4 *)((longlong)plVar3 + 0x1bc) = param_6;
  }
  plVar3[0x35] = (longlong)param_7;
  if (param_7 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_7 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4e,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140362570(param_1,param_7);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140351e30  FUN_140351e30  size=343 */

/* [analysis] engine; 343 bytes, 65 instrs, 1 branches; callers: 24, callees: 4 */

void FUN_140351e30(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(byte *)(param_1 + 0x288) =
       -(*(longlong *)(param_3 + 0x10) != 0) & 0x10U | *(byte *)(param_1 + 0x288) & 0xef;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    fVar4 = *(float *)(param_2 + 200);
    fVar6 = fVar4 * DAT_14075f6c8;
    uVar1 = *(undefined4 *)(param_2 + 0xe0);
    lVar3 = param_1;
    fVar5 = DAT_140eaf570;
    FUN_140362120(param_1,param_2,param_2,*(undefined4 *)(param_2 + 0xe4));
    *(float *)(lVar3 + 0x1b0) = fVar6 + *(float *)(param_2 + 0xe0);
    fVar2 = *(float *)(param_2 + 0xe4);
    *(float *)(lVar3 + 0x1b8) = fVar4 - fVar6;
    *(float *)(lVar3 + 0x1bc) = fVar5;
    *(float *)(lVar3 + 0x1b4) = fVar2 + 0.0;
    *(float *)(param_2 + 0xe4) = fVar5 + *(float *)(param_2 + 0xdc) + *(float *)(param_2 + 0xe4);
    FUN_140350780(lVar3 + 0x290,param_1,uVar1);
  }
  FUN_140347040(param_1,param_4,param_5);
  FUN_140364300(param_1,param_3);
  return;
}



/* 140351f90  FUN_140351f90  size=186 */

/* [analysis] engine; 186 bytes, 37 instrs, 2 branches; callers: 23, callees: 1 */

void FUN_140351f90(longlong param_1,float param_2,float param_3,int param_4,int param_5,char param_6
                  ,char param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  if (1 < param_4) {
    iVar3 = param_4;
  }
  iVar4 = 1;
  if (1 < param_5) {
    iVar4 = param_5;
  }
  *(int *)(param_1 + 0x860) = iVar4;
  *(int *)(param_1 + 0x864) = iVar3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    pfVar2 = (float *)(param_1 + 0x1b8);
  }
  else {
    pfVar2 = (float *)(*(longlong *)(param_1 + 0xe8) + 200);
  }
  *(float *)(param_1 + 0x268) = param_2 * *pfVar2;
  fVar1 = *pfVar2;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xdf;
  *(int *)(param_1 + 0x868) = iVar3;
  *(float *)(param_1 + 0x26c) = param_3 * fVar1;
  *(byte *)(param_1 + 0x288) = (param_7 << 5 | *(byte *)(param_1 + 0x288)) & 0xbf | param_6 << 6;
  *(float *)(param_1 + 0x270) = (float)iVar3 * *(float *)(param_1 + 0x87c);
  FUN_140349d80(param_1,*(uint *)(param_1 + 0x284) & 3);
  return;
}



/* 140352050  FUN_140352050  size=300 */

/* [analysis] engine; 300 bytes, 55 instrs, 4 branches; callers: 39, callees: 3 */

void FUN_140352050(longlong *param_1,longlong param_2,float param_3,float param_4,undefined4 param_5
                  ,undefined4 param_6,longlong *param_7)

{
  float fVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
    *(float *)(plVar2 + 0x36) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(plVar2 + 0x37) = param_5;
    *(undefined4 *)((longlong)plVar2 + 0x1bc) = param_6;
    *(float *)((longlong)plVar2 + 0x1b4) = param_4 + fVar1;
  }
  plVar2[0x35] = 0;
  if (plVar2 + 0x4e != param_7) {
    plVar3 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      plVar3 = (longlong *)*param_7;
    }
    FUN_140018ff0(plVar2 + 0x4e,plVar3,param_7[2]);
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140364300(param_1,param_7);
                    /* WARNING: Could not recover jumptable at 0x000140352175. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140352190  FUN_140352190  size=110 */

/* [analysis] engine; 110 bytes, 18 instrs, 1 branches; callers: 3, callees: 2 */

void FUN_140352190(undefined4 param_1,longlong param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  longlong in_RCX;
  
  if (*(longlong *)(in_RCX + 0xe8) == 0) {
    *(longlong *)(in_RCX + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(in_RCX + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(in_RCX + 0x1b8) = param_5;
    *(undefined4 *)(in_RCX + 0x1bc) = param_6;
    *(float *)(in_RCX + 0x1b4) = param_4 + fVar1;
    param_1 = param_5;
  }
  FUN_140349240(param_1,param_7,param_8);
  return;
}



/* 140352210  FUN_140352210  size=105 */

/* [analysis] engine; 105 bytes, 17 instrs, 1 branches; callers: 21, callees: 2 */

void FUN_140352210(undefined4 param_1,longlong param_2,float param_3,float param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  float fVar1;
  longlong in_RCX;
  
  if (*(longlong *)(in_RCX + 0xe8) == 0) {
    *(longlong *)(in_RCX + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(in_RCX + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(in_RCX + 0x1b8) = param_5;
    *(undefined4 *)(in_RCX + 0x1bc) = param_6;
    *(float *)(in_RCX + 0x1b4) = param_4 + fVar1;
    param_1 = param_5;
  }
  FUN_1403629f0(param_1,param_7);
  return;
}



/* 140352280  FUN_140352280  size=1184 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014035239e) */
/* [analysis] engine; 1184 bytes, 228 instrs, 14 branches; api: FUN_14014aa00; text: "Value";
   callers: 314, callees: 7 */

void FUN_140352280(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  float param_5,float param_6)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined1 auStackY_b8 [32];
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) | 3;
  fVar7 = 0.0;
  fVar8 = 0.0;
  uVar9 = 0;
  lVar3 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    fVar8 = *(float *)(param_2 + 0xe0);
    uVar9 = *(undefined4 *)(param_2 + 0xe4);
    fVar5 = (*(float *)(param_2 + 200) - DAT_14075f6d0) - DAT_14075f6cc;
    fVar6 = DAT_140eaf56c;
    fVar4 = (float)FUN_140362120();
    *(float *)(param_1 + 0x1b0) = fVar4 + *(float *)(param_2 + 0xe0);
    *(float *)(param_1 + 0x1b4) = *(float *)(param_2 + 0xe4) + fVar7;
    *(float *)(param_1 + 0x1b8) = fVar5;
    *(float *)(param_1 + 0x1bc) = fVar6;
    *(float *)(param_2 + 0xe4) = fVar6 + *(float *)(param_2 + 0xdc) + *(float *)(param_2 + 0xe4);
  }
  *(byte *)(param_1 + 0x1401) =
       -(*(longlong *)(param_3 + 0x10) != 0) & 0x40U | *(byte *)(param_1 + 0x1401) & 0xbf;
  FUN_140364300(param_1,param_3);
  bVar2 = *(byte *)(param_1 + 0x1400) & 3;
  if (bVar2 == 1) {
    fVar7 = *(float *)(*(longlong *)(param_1 + 0xe8) + 200) - 20.0;
    if (fVar7 <= param_6) {
      param_6 = fVar7;
    }
    FUN_140350780(param_1 + 0x840,param_1,fVar8 + param_5,uVar9);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    lVar3 = 5;
    FUN_14001f2d0(&local_78,L"Value");
    FUN_140350780(param_1 + 0xe00,param_1,
                  (fVar8 + *(float *)(*(longlong *)(param_1 + 0xe8) + 200)) - param_6,uVar9);
    if (uStack_60 < 8) goto LAB_14035256b;
    if (0xfff < uStack_60 * 2 + 2) {
      lVar1 = local_78 - *(longlong *)(local_78 + -8);
joined_r0x000140352706:
      if (0x1f < lVar1 - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if ((bVar2 != 2) && (bVar2 != 3)) goto LAB_14035256b;
    FUN_140350780(param_1 + 0x840,param_1,fVar8 + param_5,uVar9);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    lVar3 = 5;
    FUN_14001f2d0(&local_78,L"Value");
    FUN_140350780(param_1 + 0xe00,param_1,
                  (fVar8 + *(float *)(*(longlong *)(param_1 + 0xe8) + 200)) - DAT_14075f6cc,uVar9);
    if (uStack_60 < 8) goto LAB_14035256b;
    if (0xfff < uStack_60 * 2 + 2) {
      lVar1 = local_78 - *(longlong *)(local_78 + -8);
      goto joined_r0x000140352706;
    }
  }
  thunk_FUN_14014aa00();
LAB_14035256b:
  *(undefined1 *)(param_1 + 0xa7e) = 0x21;
  *(undefined1 *)(param_1 + 0x103e) = 0x24;
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) & 0xdf;
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | (DAT_14075c67f & 1) << 5;
  *(undefined8 *)(param_1 + 600) = DAT_14080b518;
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) & 0xfd;
  bVar2 = 0;
  if ((*(byte *)(param_1 + 0x1400) & 3) != 3) {
    bVar2 = 2;
  }
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | bVar2;
  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::
  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor
            (param_1,2,lVar3,param_2);
  return;
}



/* 140352730  FUN_140352730  size=1201 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1201 bytes, 235 instrs, 18 branches; api: FUN_14014aa00; text: "Value";
   callers: 85, callees: 8 */

void FUN_140352730(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 param_4,
                  float param_5,float param_6)

{
  longlong lVar1;
  byte bVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_b8 [32];
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  bVar2 = (*(byte *)(param_1 + 0x1400) ^ (byte)param_4) & 3 ^ *(byte *)(param_1 + 0x1400);
  *(byte *)(param_1 + 0x1400) = bVar2;
  fVar5 = DAT_140eaf560;
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar10 = 0.0;
  puVar3 = param_3;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    fVar9 = *(float *)(param_2 + 0xe0);
    fVar10 = *(float *)(param_2 + 0xe4);
    bVar2 = bVar2 & 3;
    if (bVar2 == 1) {
      *(float *)(param_2 + 0xe4) = fVar5 + *(float *)(param_2 + 0xdc) + fVar10;
      puVar3 = *(undefined8 **)(param_1 + 0xe8);
      uVar7 = *(undefined4 *)(puVar3 + 0x19);
      fVar5 = DAT_140eaf56c;
      FUN_140362120(param_1);
      *(float *)(param_1 + 0x1b0) = *(float *)(puVar3 + 0x1c) + fVar8;
      *(float *)(param_1 + 0x1b4) = *(float *)((longlong)puVar3 + 0xe4) + fVar8;
      *(undefined4 *)(param_1 + 0x1b8) = uVar7;
      *(float *)(param_1 + 0x1bc) = fVar5;
      *(float *)((longlong)puVar3 + 0xe4) =
           fVar5 + *(float *)((longlong)puVar3 + 0xdc) + *(float *)((longlong)puVar3 + 0xe4);
    }
    else if ((bVar2 == 2) || (bVar2 == 3)) {
      fVar6 = (*(float *)(param_2 + 200) - DAT_14075f6d0) - DAT_14075f6cc;
      fVar5 = DAT_140eaf56c;
      fVar4 = (float)FUN_140362120(param_1);
      *(float *)(param_1 + 0x1b0) = fVar4 + *(float *)(param_2 + 0xe0);
      *(float *)(param_1 + 0x1b4) = *(float *)(param_2 + 0xe4) + fVar8;
      *(float *)(param_1 + 0x1b8) = fVar6;
      *(float *)(param_1 + 0x1bc) = fVar5;
      *(float *)(param_2 + 0xe4) = fVar5 + *(float *)(param_2 + 0xdc) + *(float *)(param_2 + 0xe4);
    }
  }
  if (((param_3 == (undefined8 *)0x0) || ((short *)*param_3 == (short *)0x0)) ||
     (*(short *)*param_3 == 0)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x40;
  }
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) & 0xbf;
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | bVar2;
  FUN_140362570(param_1,param_3);
  bVar2 = *(byte *)(param_1 + 0x1400) & 3;
  if (bVar2 == 1) {
    fVar5 = *(float *)(*(longlong *)(param_1 + 0xe8) + 200) - 20.0;
    if (fVar5 <= param_6) {
      param_6 = fVar5;
    }
    FUN_140350300(param_1 + 0x840,param_1,fVar9 + param_5,fVar10);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    puVar3 = (undefined8 *)0x5;
    FUN_14001f2d0(&local_78,L"Value");
    FUN_140350780(param_1 + 0xe00,param_1,
                  (fVar9 + *(float *)(*(longlong *)(param_1 + 0xe8) + 200)) - param_6,fVar10);
    if (uStack_60 < 8) goto LAB_140352a2c;
    if (0xfff < uStack_60 * 2 + 2) {
      lVar1 = local_78 - *(longlong *)(local_78 + -8);
joined_r0x000140352bc7:
      if (0x1f < lVar1 - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if ((bVar2 != 2) && (bVar2 != 3)) goto LAB_140352a2c;
    FUN_140350300(param_1 + 0x840,param_1,fVar9 + param_5,fVar10);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    puVar3 = (undefined8 *)0x5;
    FUN_14001f2d0(&local_78,L"Value");
    FUN_140350780(param_1 + 0xe00,param_1,
                  (fVar9 + *(float *)(*(longlong *)(param_1 + 0xe8) + 200)) - DAT_14075f6cc,fVar10);
    if (uStack_60 < 8) goto LAB_140352a2c;
    if (0xfff < uStack_60 * 2 + 2) {
      lVar1 = local_78 - *(longlong *)(local_78 + -8);
      goto joined_r0x000140352bc7;
    }
  }
  thunk_FUN_14014aa00();
LAB_140352a2c:
  *(undefined1 *)(param_1 + 0xa7e) = 0x21;
  *(undefined1 *)(param_1 + 0x103e) = 0x24;
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) & 0xdf;
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | (DAT_14075c67f & 1) << 5;
  *(undefined8 *)(param_1 + 600) = DAT_14080b518;
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) & 0xfd;
  bVar2 = 0;
  if ((*(byte *)(param_1 + 0x1400) & 3) != 3) {
    bVar2 = 2;
  }
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | bVar2;
  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>::
  seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor
            (param_1,2,puVar3,param_4);
  return;
}



/* 140352bf0  FUN_140352bf0  size=494 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 494 bytes, 122 instrs, 12 branches; api: FUN_14014aa00; callers: 14, callees:
   6 */

void FUN_140352bf0(longlong *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_98 [32];
  longlong local_60 [9];
  
  local_60[8] = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362500(param_2,param_1);
  }
  param_1[0x35] = (longlong)param_3;
  if (param_3 == (longlong *)0x0) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    FUN_14001f2d0(local_60,&DAT_140682e1c);
    plVar3 = local_60;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_60 + 4);
    plVar3 = local_60 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_60[3]) {
      if (0xfff < local_60[3] * 2 + 2U) {
        if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_60[7])) {
    if (0xfff < local_60[7] * 2 + 2U) {
      if (0x1f < (local_60[4] - *(longlong *)(local_60[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(uint *)((longlong)param_1 + 0x27c) =
       (*(uint *)((longlong)param_1 + 0x27c) ^ param_4) & 0x1f ^
       *(uint *)((longlong)param_1 + 0x27c);
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  FUN_140362570(param_1,param_3);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140352df0  FUN_140352df0  size=527 */

/* [analysis] engine; 527 bytes, 95 instrs, 7 branches; callers: 55, callees: 4 */

void FUN_140352df0(longlong param_1,longlong param_2,undefined8 *param_3,undefined4 param_4,
                  int param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  
  if (((param_3 == (undefined8 *)0x0) || ((short *)*param_3 == (short *)0x0)) ||
     (*(short *)*param_3 == 0)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 0x10;
  }
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) & 0xef;
  *(byte *)(param_1 + 0x288) = *(byte *)(param_1 + 0x288) | bVar5;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    fVar4 = DAT_140eaf560;
    fVar9 = *(float *)(param_2 + 200);
    fVar1 = *(float *)(param_2 + 0xe4);
    uVar2 = *(undefined4 *)(param_2 + 0xe0);
    lVar6 = param_1;
    if (param_5 < 3) {
      *(float *)(param_2 + 0xe4) = DAT_140eaf560 + *(float *)(param_2 + 0xdc) + fVar1;
      lVar7 = *(longlong *)(param_1 + 0xe8);
      uVar10 = *(undefined4 *)(lVar7 + 200);
      fVar8 = DAT_140eaf574;
      FUN_140362120();
      *(float *)(lVar6 + 0x1b0) = *(float *)(lVar7 + 0xe0) + 0.0;
      fVar3 = *(float *)(lVar7 + 0xe4);
      *(undefined4 *)(lVar6 + 0x1b8) = uVar10;
      *(float *)(lVar6 + 0x1bc) = fVar8;
      *(float *)(lVar6 + 0x1b4) = fVar3 + 0.0;
      *(float *)(lVar7 + 0xe4) = fVar8 + *(float *)(lVar7 + 0xdc) + *(float *)(lVar7 + 0xe4);
    }
    else {
      fVar11 = fVar9 * DAT_14075f6c8;
      fVar8 = DAT_140eaf570;
      FUN_140362120();
      *(float *)(lVar6 + 0x1b0) = fVar11 + *(float *)(param_2 + 0xe0);
      fVar3 = *(float *)(param_2 + 0xe4);
      *(float *)(lVar6 + 0x1b8) = fVar9 - fVar11;
      *(float *)(lVar6 + 0x1bc) = fVar8;
      *(float *)(lVar6 + 0x1b4) = fVar3 + 0.0;
      *(float *)(param_2 + 0xe4) = fVar8 + *(float *)(param_2 + 0xdc) + *(float *)(param_2 + 0xe4);
      fVar9 = fVar11;
    }
    FUN_140350300(lVar6 + 0x290,param_1,uVar2,fVar1,fVar9,fVar4,param_3);
  }
  FUN_140347040(param_1,param_4,param_5);
  FUN_140362570(param_1,param_3);
  return;
}



/* 140353040  FUN_140353040  size=554 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 554 bytes, 125 instrs, 12 branches; api: FUN_14014aa00; callers: 48, callees:
   6 */

void FUN_140353040(longlong *param_1,longlong param_2)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *in_stack_00000040;
  uint in_stack_00000048;
  undefined1 auStackY_98 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362dc0(param_2,param_1);
  }
  param_1[0x35] = (longlong)in_stack_00000040;
  if (in_stack_00000040 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*in_stack_00000040 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(uint *)((longlong)param_1 + 0x27c) =
       (*(uint *)((longlong)param_1 + 0x27c) ^ in_stack_00000048) & 0x1f ^
       *(uint *)((longlong)param_1 + 0x27c);
  *(byte *)((longlong)param_1 + 0x249) = *(byte *)((longlong)param_1 + 0x249) & 0x7f;
  FUN_140362570(param_1,in_stack_00000040);
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140353280  FUN_140353280  size=222 */

/* [analysis] engine; 222 bytes, 45 instrs, 4 branches; callers: 7, callees: 3 */

void FUN_140353280(longlong *param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362500(param_2,param_1);
  }
  param_1[0x35] = 0;
  if (param_1 + 0x4e != param_3) {
    plVar1 = param_3;
    if (7 < (ulonglong)param_3[3]) {
      plVar1 = (longlong *)*param_3;
    }
    FUN_140018ff0(param_1 + 0x4e,plVar1,param_3[2]);
  }
  *(int *)((longlong)param_1 + 0x1e4) = (int)param_1[0x37];
  *(int *)((longlong)param_1 + 500) = (int)param_1[0x37];
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)((longlong)param_1 + 0x1bc);
  *(int *)(param_1 + 9) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 10) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x74);
  *(int *)(param_1 + 0xb) = (int)param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_1 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_1[0xe];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_1 + 0x74);
  param_1[0x17] = 0x3f8000003f800000;
  param_1[0x18] = 0x3f8000003f800000;
  param_1[0x15] = 0x3f8000003f800000;
  param_1[0x16] = 0x3f8000003f800000;
  param_1[0x13] = 0x3f8000003f800000;
  param_1[0x14] = 0x3f8000003f800000;
  param_1[0x11] = 0x3f8000003f800000;
  param_1[0x12] = 0x3f8000003f800000;
  FUN_140364300(param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x000140353357. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 140353370  FUN_140353370  size=211 */

/* [analysis] engine; 211 bytes, 50 instrs, 4 branches; callers: 20, callees: 4 */

void FUN_140353370(longlong param_1,int param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  
  if (*(int *)(param_1 + 600) != param_2) {
    *(int *)(param_1 + 600) = param_2;
    if (*(longlong *)(param_1 + 0x250) != 0) {
      FUN_14004c6c0();
    }
    puVar6 = (ulonglong *)0x0;
    *(undefined8 *)(param_1 + 0x250) = 0;
    uVar2 = (ulonglong)*(int *)(param_1 + 600);
    if (*(int *)(param_1 + 600) != 0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar2;
      uVar3 = SUB168(ZEXT816(0x28) * auVar1,0);
      if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      lVar4 = uVar3 + 8;
      if (0xfffffffffffffff7 < uVar3) {
        lVar4 = -1;
      }
      puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
      if (puVar5 != (ulonglong *)0x0) {
        *puVar5 = uVar2;
        puVar6 = puVar5 + 1;
        _eh_vector_constructor_iterator_
                  (puVar6,0x28,uVar2,(_func_void_void_ptr *)&LAB_14004cb90,thunk_FUN_14001b890);
      }
      *(ulonglong **)(param_1 + 0x250) = puVar6;
    }
    FUN_140349d80(param_1,*(uint *)(param_1 + 0x284) & 3);
  }
  return;
}



/* 140353450  FUN_140353450  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 1 branches; callers: 164, callees: 0 */

void FUN_140353450(longlong param_1)

{
  *(byte *)(param_1 + 0x1400) = *(byte *)(param_1 + 0x1400) & 0x8f;
  *(undefined8 *)(param_1 + 0x250) = 0;
  if ((*(byte *)(param_1 + 0x1400) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x13d8) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x13d8) = 0;
  return;
}



/* 140353480  FUN_140353480  size=49 */

/* [analysis] engine; 49 bytes, 16 instrs, 1 branches; callers: 7, callees: 1 */

longlong FUN_140353480(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_140353890();
  if (iVar1 == -1) {
    return 0;
  }
  return (longlong)iVar1 * 0x5d8 + *(longlong *)(param_1 + 0x250);
}



/* 1403534c0  FUN_1403534c0  size=386 */

/* [analysis] engine; 386 bytes, 91 instrs, 14 branches; callers: 270, callees: 1 */

void FUN_1403534c0(longlong param_1,float *param_2,float param_3,float param_4,float param_5,
                  float param_6,char param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  double dVar4;
  double dVar5;
  
  bVar1 = *(byte *)(param_1 + 0x1400);
  *(byte *)(param_1 + 0x1400) = bVar1 & 0xf7 | 4;
  *(float **)(param_1 + 0x250) = param_2;
  *(double *)(param_1 + 0x13f8) = (double)param_6;
  if (*param_2 == -1e+38) {
    bVar3 = 0x10;
  }
  else {
    bVar3 = 0;
  }
  bVar2 = bVar1 & 0xe7 | 4 | bVar3;
  *(byte *)(param_1 + 0x1400) = bVar2;
  if ((*param_2 == 0.0) && ((*(byte *)(param_1 + 0x1401) & 0x20) != 0)) {
    *(byte *)(param_1 + 0x1400) = bVar2 | 0x30;
  }
  else {
    *(byte *)(param_1 + 0x1400) = bVar1 & 199 | 4 | bVar3;
    if (bVar3 == 0) {
      dVar4 = (double)*param_2 * (double)param_6;
      if ((*(byte *)(param_1 + 0x1401) & 0x20) != 0) {
        dVar4 = (double)FUN_14014e5e0();
        dVar4 = dVar4 * *(double *)(param_1 + 0x13d0);
      }
      goto LAB_140353554;
    }
  }
  dVar4 = 0.0;
LAB_140353554:
  *(double *)(param_1 + 0x13d8) = dVar4;
  bVar1 = *(byte *)(param_1 + 0x1401);
  dVar4 = (double)param_3;
  if ((bVar1 & 0x20) == 0) {
    *(double *)(param_1 + 0x13e0) = dVar4;
    dVar5 = (double)param_4;
  }
  else {
    dVar4 = (double)FUN_14014e5e0(dVar4);
    dVar4 = dVar4 * *(double *)(param_1 + 0x13d0);
    *(double *)(param_1 + 0x13e0) = dVar4;
    dVar5 = (double)FUN_14014e5e0((double)param_4);
    dVar5 = dVar5 * *(double *)(param_1 + 0x13d0);
  }
  *(double *)(param_1 + 0x13e8) = dVar5;
  if (param_5 == 0.0) {
    dVar4 = (dVar5 - dVar4) / 40.0;
  }
  else {
    dVar4 = (double)param_5;
  }
  *(double *)(param_1 + 0x13f0) = dVar4;
  *(byte *)(param_1 + 0x1401) = bVar1 & 0x7f | param_7 << 7;
  return;
}



/* 140353650  FUN_140353650  size=104 */

/* [analysis] engine; 104 bytes, 28 instrs, 5 branches; callers: 83, callees: 1 */

void FUN_140353650(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = param_1 + 0x4e;
  if (plVar2 != param_2) {
    plVar1 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_140018ff0(plVar2,param_2,*plVar1);
  }
  if (param_1 + 0x4a != plVar2) {
    if (7 < (ulonglong)param_1[0x51]) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0(param_1 + 0x4a,plVar2,param_1[0x50]);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403536b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}



/* 1403536c0  FUN_1403536c0  size=359 */

/* [analysis] engine; 359 bytes, 79 instrs, 15 branches; callers: 2, callees: 5 */

void FUN_1403536c0(longlong param_1,undefined8 *param_2,char param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *_Buf2;
  
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xfa;
  _Buf2 = (undefined8 *)(param_1 + 0x308);
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) | 2;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  puVar2 = _Buf2;
  if (0xf < *(ulonglong *)(param_1 + 800)) {
    puVar2 = (undefined8 *)*_Buf2;
  }
  *(undefined1 *)puVar2 = 0;
  *(undefined8 *)(param_1 + 0x300) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x32c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x328) = 2;
  if (_Buf2 != param_2) {
    puVar2 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160(_Buf2,param_2,*puVar2);
  }
  if (param_3 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x300) == -2) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x2f8);
  if (lVar3 != 0) {
    puVar2 = (undefined8 *)(lVar3 + 0x40);
    if (0xf < *(ulonglong *)(param_1 + 800)) {
      _Buf2 = (undefined8 *)*_Buf2;
    }
    _Size = *(size_t *)(lVar3 + 0x50);
    if (0xf < *(ulonglong *)(lVar3 + 0x58)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    if ((_Size == *(size_t *)(param_1 + 0x318)) &&
       (((_Size == 0 || (iVar1 = memcmp(puVar2,_Buf2,_Size), iVar1 == 0)) &&
        (*(int *)(lVar3 + 8) == *(int *)(param_1 + 0x328))))) {
      FUN_1402e7df0(&DAT_1407ecb20,lVar3);
      goto LAB_1403537f6;
    }
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  lVar3 = FUN_1402e7a80();
  *(longlong *)(param_1 + 0x2f8) = lVar3;
  if (lVar3 == 0) {
    return;
  }
LAB_1403537f6:
  if ((*(uint *)(param_1 + 0x328) & 0x200) == 0) {
    FUN_1405d2f90(*(longlong *)(param_1 + 0x2f8) + 0x30);
  }
  return;
}



/* 140353890  FUN_140353890  size=101 */

/* [analysis] engine; 101 bytes, 27 instrs, 5 branches; callers: 117, callees: 0 */

uint FUN_140353890(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 0x2c0) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x294);
    iVar4 = iVar3 * param_3;
  }
  else {
    if ((int)param_3 < 0) {
      return 0xffffffff;
    }
    if (*(uint *)(param_1 + 0x290) < param_3) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0x294);
    iVar4 = iVar3 * *(int *)(*(longlong *)(param_1 + 600) + (longlong)(int)param_3 * 4);
  }
  uVar2 = iVar4 + param_2;
  if ((int)uVar2 < 0) {
    return 0xffffffff;
  }
  uVar1 = 0xffffffff;
  if (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x290))) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* 140353940  FUN_140353940  size=151 */

/* [analysis] engine; 151 bytes, 20 instrs, 0 branches; callers: 5, callees: 0 */

void FUN_140353940(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  *(undefined4 *)(param_1 + 0x270) = uVar2;
  *(undefined4 *)(param_1 + 0x274) = uVar3;
  *(undefined4 *)(param_1 + 0x278) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x27c) = uVar1;
  *(undefined4 *)(param_1 + 0x280) = uVar2;
  *(undefined4 *)(param_1 + 0x284) = uVar3;
  *(undefined4 *)(param_1 + 0x288) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  *(undefined4 *)(param_1 + 0x290) = uVar2;
  *(undefined4 *)(param_1 + 0x294) = uVar3;
  *(undefined4 *)(param_1 + 0x298) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29c) = uVar1;
  *(undefined4 *)(param_1 + 0x2a0) = uVar2;
  *(undefined4 *)(param_1 + 0x2a4) = uVar3;
  *(undefined4 *)(param_1 + 0x2a8) = 0x3f800000;
  return;
}



/* 1403539e0  FUN_1403539e0  size=136 */

/* [analysis] engine; 136 bytes, 29 instrs, 0 branches; callers: 39, callees: 2 */

void FUN_1403539e0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  float in_stack_00000040;
  
  *(double *)(param_1 + 0x13c8) = (double)in_stack_00000040;
  dVar1 = (double)FUN_14014e5e0();
  *(byte *)(param_1 + 0x1401) = *(byte *)(param_1 + 0x1401) | 0x20;
  *(double *)(param_1 + 0x13d0) = 1.0 / dVar1;
  FUN_1403534c0(param_1,param_2,param_3,param_4);
  return;
}



/* 140353a70  seCanvas::vfunction21  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seCanvas::vfunction21(void)

{
  return;
}



/* 140353a80  seCanvas::vfunction20  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seCanvas::vfunction20(void)

{
  return;
}



/* 140353a90  seCanvas::vfunction11  size=17 */

/* [analysis] engine; 17 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seCanvas::vfunction11(seCanvas *this,undefined4 param_2,undefined4 param_3)

{
  (this->seWidget_data).offset_0x1a8 = param_2;
  *(undefined4 *)&(this->seWidget_data).offset_0x1ac = param_3;
  return;
}



/* 140353ab0  seCanvas::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seCanvas::vfunction7
          (seCanvas *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 140353af0  seCanvas::vfunction2  size=454 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 454 bytes, 112 instrs, 9 branches; api: FUN_14014aa00; text: "Canvas "";
   callers: 0, callees: 7 */

undefined8 * __thiscall seCanvas::vfunction2(seCanvas *this,undefined8 *param_1)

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
  seCanvas_data *psVar10;
  undefined1 auStackY_98 [32];
  wchar_t ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar10 = &this->seCanvas_data;
  lVar2 = (this->seCanvas_data).offset_0x10;
  if (0x7ffffffffffffffeU - lVar2 < 8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seCanvas_data).offset_0x18) {
    psVar10 = *(seCanvas_data **)psVar10;
  }
  local_58 = (wchar_t ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = lVar2 + 8;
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
  *(undefined4 *)ppppwVar6 = 0x610043;
  ((wchar_t *)((longlong)ppppwVar6 + 4))[0] = L'n';
  ((wchar_t *)((longlong)ppppwVar6 + 4))[1] = L'v';
  *(undefined4 *)(ppppwVar6 + 1) = 0x730061;
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[0] = L' ';
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[1] = L'\"';
  FUN_1405f3b80(ppppwVar6 + 2,psVar10,lVar2 * 2);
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



/* 140353cc0  FUN_140353cc0  size=82 */

/* [analysis] engine; 82 bytes, 16 instrs, 0 branches; text: "Screen"; callers: 0, callees: 1 */

void FUN_140353cc0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x248) = *(byte *)(param_1 + 0x248) & 0xef;
  *(undefined4 *)(param_1 + 0x1b8) = param_3;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = param_4;
  FUN_140018ff0(param_1 + 0x250,L"Screen",6);
  *(undefined4 *)(param_1 + 0x234) = 0x3f800000;
  return;
}



/* 140353d20  seCanvas::~seCanvas  size=44 */

/* [analysis] engine; 44 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seCanvas::~seCanvas(seCanvas *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b890(&this->seCanvas_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140353d60  seCanvas::seCanvas  size=118 */

/* [analysis] engine; 118 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

seCanvas * __thiscall seCanvas::seCanvas(seCanvas *this)

{
  byte *pbVar1;
  uint *puVar2;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seCanvas_data = 0;
  (this->seCanvas_data).offset_0x8 = 0;
  (this->seCanvas_data).offset_0x10 = 0;
  (this->seCanvas_data).offset_0x18 = 7;
  (this->seCanvas_data).offset_0x0 = 0;
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 | 8;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | 0x20;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 & 0xfff25522;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 | 0x25522;
  (this->seWidget_data).offset_0x170 = 1;
  return this;
}



/* 140353de0  seMenu::vfunction21  size=231 */

/* [analysis] engine; 231 bytes, 46 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seMenu::vfunction21(seMenu *this,ulonglong param_1)

{
  short sVar1;
  
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar1 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar1 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar1 / DAT_140eac97a + DAT_140eb266a;
  }
  FUN_140362eb0(this,param_1);
  FUN_14036f4c0(&DAT_140eac970,this,0,0);
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 140353ed0  seMenu::vfunction20  size=1467 */

/* [analysis] engine; 1467 bytes, 268 instrs, 32 branches; callers: 0, callees: 2 */

void __thiscall seMenu::vfunction20(seMenu *this)

{
  byte *pbVar1;
  undefined4 *puVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  undefined1 local_res10 [8];
  float local_res18 [4];
  
  iVar7 = 0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  *(undefined8 *)&(this->seWidget_data).offset_0x1a8 = 0;
  FUN_140362e40();
  cVar3 = (this->seMenu_data).offset_0x14;
  if (cVar3 == '\0') {
    iVar7 = 0;
    if (0 < *(int *)&(this->seMenu_data).offset_0x8) {
      lVar8 = 0;
      do {
        puVar5 = (this->seMenu_data).offset_0x0;
        if ((*(byte *)(lVar8 + 0x29c + (longlong)puVar5) & 1) == 0) {
          if (*(longlong *)(lVar8 + 0x268 + (longlong)puVar5) == 0) {
            *(undefined4 *)(lVar8 + 0x1b8 + (longlong)puVar5) = 0;
          }
          else {
            puVar5 = (undefined8 *)((longlong)puVar5 + lVar8 + 600);
            if (7 < (ulonglong)puVar5[3]) {
              puVar5 = (undefined8 *)*puVar5;
            }
            FUN_140209c80(&DAT_14087a0c0,puVar5,local_res8,local_res10,0);
            *(float *)(lVar8 + 0x1b8 + (longlong)(this->seMenu_data).offset_0x0) =
                 (local_res8[0] + *(float *)((longlong)&(this->seMenu_data).offset_0x8 + 4)) - 4.0;
          }
        }
        else {
          *(undefined4 *)(lVar8 + 0x1b8 + (longlong)puVar5) = 0x40400000;
        }
        *(float *)(lVar8 + 0x1bc + (longlong)(this->seMenu_data).offset_0x0) =
             *(float *)&(this->seWidget_data).offset_0x1ac - 4.0;
        puVar5 = (this->seMenu_data).offset_0x0;
        (**(code **)(*(longlong *)(lVar8 + (longlong)puVar5) + 0x78))
                  (puVar5 + (longlong)iVar7 * 0x54,
                   fVar10 + *(float *)&(this->seWidget_data).offset_0x1a0 + 2.0,
                   *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) + 2.0);
        puVar5 = (this->seMenu_data).offset_0x0;
        plVar4 = *(longlong **)(lVar8 + 0x250 + (longlong)puVar5);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x78))
                    (plVar4,*(undefined4 *)(lVar8 + 0x1b0 + (longlong)puVar5),
                     *(undefined4 *)&(this->seWidget_data).offset_0x1ac);
          pbVar1 = (byte *)(*(longlong *)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0)
                           + 0x248);
          *pbVar1 = *pbVar1 & 0xf7;
          (**(code **)(**(longlong **)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0) +
                      0x98))();
        }
        puVar5 = (this->seMenu_data).offset_0x0;
        (**(code **)(*(longlong *)(lVar8 + (longlong)puVar5) + 0x98))
                  (puVar5 + (longlong)iVar7 * 0x54);
        iVar7 = iVar7 + 1;
        fVar10 = fVar10 + *(float *)(lVar8 + 0x1b8 + (longlong)(this->seMenu_data).offset_0x0);
        lVar8 = lVar8 + 0x2a0;
      } while (iVar7 < *(int *)&(this->seMenu_data).offset_0x8);
    }
    fVar10 = fVar10 + 4.0;
    puVar2 = &(this->seWidget_data).offset_0x1a8;
    if ((float)*puVar2 <= fVar10 && fVar10 != (float)*puVar2) {
      (this->seWidget_data).offset_0x1a8 = fVar10;
    }
  }
  else if ((cVar3 == '\x01') || (cVar3 == '\x02')) {
    iVar7 = *(int *)&(this->seMenu_data).offset_0x8;
    iVar6 = 0;
    if (0 < iVar7) {
      lVar8 = 0;
      fVar12 = fVar11;
      do {
        puVar5 = (this->seMenu_data).offset_0x0;
        fVar11 = fVar12;
        if (((*(byte *)(lVar8 + 0x29c + (longlong)puVar5) & 1) == 0) &&
           (*(longlong *)(lVar8 + 0x268 + (longlong)puVar5) != 0)) {
          puVar5 = (undefined8 *)((longlong)puVar5 + lVar8 + 600);
          if (7 < (ulonglong)puVar5[3]) {
            puVar5 = (undefined8 *)*puVar5;
          }
          FUN_140209c80(&DAT_14087a0c0,puVar5,local_res8,local_res10,0);
          puVar5 = (undefined8 *)((longlong)(this->seMenu_data).offset_0x0 + lVar8 + 0x278);
          if (7 < (ulonglong)puVar5[3]) {
            puVar5 = (undefined8 *)*puVar5;
          }
          FUN_140209c80(&DAT_14087a0c0,puVar5,local_res18,local_res10,0);
          fVar11 = local_res18[0];
          if (local_res18[0] <= fVar12) {
            fVar11 = fVar12;
          }
          puVar2 = &(this->seWidget_data).offset_0x1a8;
          if ((float)*puVar2 <= local_res8[0] && local_res8[0] != (float)*puVar2) {
            (this->seWidget_data).offset_0x1a8 = local_res8[0];
          }
        }
        iVar7 = *(int *)&(this->seMenu_data).offset_0x8;
        iVar6 = iVar6 + 1;
        lVar8 = lVar8 + 0x2a0;
        fVar12 = fVar11;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    fVar12 = fVar11 + (float)(this->seWidget_data).offset_0x1a8 +
             *(float *)((longlong)&(this->seMenu_data).offset_0x8 + 4);
    (this->seWidget_data).offset_0x1a8 = fVar12;
    if (0 < iVar7) {
      lVar8 = 0;
      do {
        *(float *)(lVar8 + 0x1b8 + (longlong)(this->seMenu_data).offset_0x0) =
             (float)(this->seWidget_data).offset_0x1a8 - 4.0;
        puVar5 = (this->seMenu_data).offset_0x0;
        if ((*(byte *)((longlong)puVar5 + lVar8 + 0x29c) & 1) == 0) {
          if (*(longlong *)((longlong)puVar5 + lVar8 + 0x268) == 0) {
            fVar9 = 0.0;
          }
          else {
            fVar9 = (DAT_140c7a2d8 + (float)(this->seMenu_data).offset_0x10) - 4.0;
          }
          *(float *)((longlong)puVar5 + lVar8 + 0x1bc) = fVar9;
          *(float *)(lVar8 + 0x298 + (longlong)(this->seMenu_data).offset_0x0) =
               (fVar12 - fVar11) - 8.0;
        }
        else {
          *(undefined4 *)((longlong)puVar5 + lVar8 + 0x1bc) = 0x40400000;
          *(undefined4 *)(lVar8 + 0x298 + (longlong)(this->seMenu_data).offset_0x0) = 0;
        }
        puVar5 = (this->seMenu_data).offset_0x0;
        (**(code **)(*(longlong *)(lVar8 + (longlong)puVar5) + 0x80))
                  (puVar5 + (longlong)iVar6 * 0x54,
                   *(float *)&(this->seWidget_data).offset_0x1a0 + 2.0,
                   fVar10 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) + 2.0);
        *(undefined1 *)(lVar8 + 0x23e + (longlong)(this->seMenu_data).offset_0x0) = 0x21;
        puVar5 = (this->seMenu_data).offset_0x0;
        plVar4 = *(longlong **)(lVar8 + 0x250 + (longlong)puVar5);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x80))
                    (plVar4,(this->seWidget_data).offset_0x1a8,
                     *(undefined4 *)(lVar8 + 0x1b4 + (longlong)puVar5));
          pbVar1 = (byte *)(*(longlong *)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0)
                           + 0x248);
          *pbVar1 = *pbVar1 & 0xf7;
          (**(code **)(**(longlong **)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0) +
                      0x98))();
        }
        puVar5 = (this->seMenu_data).offset_0x0;
        (**(code **)(*(longlong *)(lVar8 + (longlong)puVar5) + 0x98))
                  (puVar5 + (longlong)iVar6 * 0x54);
        iVar6 = iVar6 + 1;
        fVar10 = fVar10 + *(float *)(lVar8 + 0x1bc + (longlong)(this->seMenu_data).offset_0x0);
        lVar8 = lVar8 + 0x2a0;
      } while (iVar6 < *(int *)&(this->seMenu_data).offset_0x8);
    }
    fVar10 = fVar10 + 4.0;
    puVar5 = &(this->seWidget_data).offset_0x1ac;
    if (*(float *)puVar5 <= fVar10 && fVar10 != *(float *)puVar5) {
      *(float *)&(this->seWidget_data).offset_0x1ac = fVar10;
    }
  }
  else if (0 < *(int *)&(this->seMenu_data).offset_0x8) {
    lVar8 = 0;
    do {
      plVar4 = *(longlong **)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x78))
                  (plVar4,*(undefined4 *)&(this->seWidget_data).offset_0x1a0,
                   *(undefined4 *)&(this->seWidget_data).offset_0x1ac);
        pbVar1 = (byte *)(*(longlong *)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0) +
                         0x248);
        *pbVar1 = *pbVar1 & 0xf7;
        (**(code **)(**(longlong **)(lVar8 + 0x250 + (longlong)(this->seMenu_data).offset_0x0) +
                    0x98))();
      }
      puVar5 = (this->seMenu_data).offset_0x0;
      (**(code **)(*(longlong *)(lVar8 + (longlong)puVar5) + 0x98))(puVar5 + (longlong)iVar7 * 0x54)
      ;
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x2a0;
    } while (iVar7 < *(int *)&(this->seMenu_data).offset_0x8);
  }
  return;
}



/* 1403544a0  seMenu::vfunction17  size=113 */

/* [analysis] engine; 113 bytes, 24 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMenu::vfunction17(seMenu *this,float param_1,float param_2)

{
  float fVar1;
  float local_res10 [2];
  float local_res18 [4];
  
  (*this->vftablePtr->vfunction15)
            (this,param_1 - *(float *)&(this->seWidget_data).offset_0x1a0,
             param_2 - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),local_res10,
             local_res18);
  fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  *(float *)&(this->seWidget_data).offset_0x1a0 =
       local_res10[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
  *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res18[0] + fVar1;
  FUN_140363b30(this);
  return;
}



/* 140354520  seMenu::vfunction22  size=182 */

/* [analysis] engine; 182 bytes, 37 instrs, 6 branches; callers: 0, callees: 2 */

void __thiscall seMenu::vfunction22(seMenu *this)

{
  byte *pbVar1;
  seMenu *psVar2;
  seMenu *psVar3;
  longlong lVar4;
  int iVar5;
  
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 | 8;
  DAT_1407611d0 = DAT_1407611d0 | 0x100;
  if ((this->seWidget_data).offset_0xe0 != 0) {
    FUN_140362060();
    FUN_140362120(this);
    psVar3 = (seMenu *)(this->seWidget_data).offset_0xd8;
    DAT_140eaf1b0 = this;
    while ((psVar2 = psVar3, psVar2 != (seMenu *)0x0 && (psVar2 != (seMenu *)&DAT_140eae960))) {
      DAT_140eaf1b0 = psVar2;
      psVar3 = (seMenu *)(psVar2->seWidget_data).offset_0xd8;
    }
  }
  iVar5 = 0;
  if (0 < *(int *)&(this->seMenu_data).offset_0x8) {
    lVar4 = 0;
    do {
      iVar5 = iVar5 + 1;
      pbVar1 = (byte *)((longlong)(this->seMenu_data).offset_0x0 + lVar4 + 0x248);
      *pbVar1 = *pbVar1 & 0x7f;
      pbVar1 = (byte *)((longlong)(this->seMenu_data).offset_0x0 + lVar4 + 0x249);
      *pbVar1 = *pbVar1 & 0xfb;
      lVar4 = lVar4 + 0x2a0;
    } while (iVar5 < *(int *)&(this->seMenu_data).offset_0x8);
  }
  DAT_140eaf1a8 = this;
  return;
}



/* 1403545e0  seMenu::vfunction23  size=29 */

/* [analysis] engine; 29 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seMenu::vfunction23(seMenu *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 & 0xf7;
  DAT_1407611d0 = DAT_1407611d0 & 0xfffffeff;
  DAT_140eaf1a8 = 0;
  return;
}



/* 140354610  seMenu::vfunction8  size=126 */

/* [analysis] engine; 126 bytes, 30 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seMenu::vfunction8(seMenu *this,int param_1,char param_2,undefined8 param_3,undefined4 param_4,
                  int param_5)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined4 in_stack_ffffffffffffffec;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,param_3,CONCAT44(in_stack_ffffffffffffffec,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | param_2 << 2;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 1403546a0  seMenu::vfunction7  size=121 */

/* [analysis] engine; 121 bytes, 31 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seMenu::vfunction7(seMenu *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6)

{
  undefined4 in_EDX;
  undefined8 in_R8;
  
  FUN_14036f1a0(&DAT_140eac970,in_EDX,in_R8,this,0,param_6);
  if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_6) == '\0') {
    return 0;
  }
  (*this->vftablePtr->vfunction16)(this,in_EDX,in_R8);
  return 1;
}



/* 140354720  seMenu::vfunction2  size=523 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 523 bytes, 126 instrs, 11 branches; api: FUN_14014aa00; text: "Menu"; callers:
   0, callees: 8 */

undefined8 * __thiscall seMenu::vfunction2(seMenu *this,undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 ****ppppuVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*(int *)&(this->seMenu_data).offset_0x8 < 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Menu",4);
  }
  else {
    puVar2 = (this->seMenu_data).offset_0x0;
    puVar10 = puVar2 + 0x4b;
    lVar3 = puVar2[0x4d];
    if (0x7ffffffffffffffeU - lVar3 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)puVar2[0x4e]) {
      puVar10 = (undefined8 *)*puVar10;
    }
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar3 + 6;
    uVar11 = 7;
    ppppuVar7 = &local_58;
    if (7 < uVar1) {
      uVar11 = uVar1 | 7;
      if (uVar11 < 0x7fffffffffffffff) {
        if (uVar11 < 10) {
          uVar11 = 10;
        }
        uVar9 = uVar11 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar11 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 * 2);
      local_58 = ppppuVar7;
    }
    local_48 = uVar1;
    uStack_40 = uVar11;
    *ppppuVar7 = (undefined8 ***)0x75006e0065004d;
    *(undefined4 *)(ppppuVar7 + 1) = 0x220020;
    FUN_1405f3b80((longlong)ppppuVar7 + 0xc,puVar10,lVar3 * 2);
    *(undefined2 *)((longlong)ppppuVar7 + uVar1 * 2) = 0;
    puVar8 = (undefined4 *)FUN_1400225a0(&local_58,&DAT_14068acf8);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    *(undefined4 *)param_1 = *puVar8;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 1) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
    uVar4 = puVar8[5];
    uVar5 = puVar8[6];
    uVar6 = puVar8[7];
    *(undefined4 *)(param_1 + 2) = puVar8[4];
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 3) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
    *(undefined8 *)(puVar8 + 4) = 0;
    *(undefined8 *)(puVar8 + 6) = 7;
    *(undefined2 *)puVar8 = 0;
    if (7 < uStack_40) {
      if ((0xfff < uStack_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 140354940  seMenuItem::vfunction21  size=1005 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1005 bytes, 174 instrs, 19 branches; callers: 0, callees: 9 */

void __thiscall seMenuItem::vfunction21(seMenuItem *this,ulonglong param_1)

{
  float fVar1;
  short sVar2;
  undefined2 *puVar3;
  seMenuItem *psVar4;
  byte *pbVar5;
  undefined8 uVar6;
  float fVar7;
  ulonglong in_stack_ffffffffffffffd8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pbVar5 = &(this->seMenuItem_data).offset_0x4c;
  if (((this->seMenuItem_data).offset_0x18 == 0) && ((*pbVar5 & 1) == 0)) {
    return;
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
  }
  if ((*pbVar5 & 1) != 0) {
    psVar4 = this;
    FUN_140363340(this,param_1);
    if ((*pbVar5 & 2) == 0) {
      fVar7 = *(float *)((longlong)&(psVar4->seWidget_data).offset_0x1a0 + 4);
      FUN_140370680(&DAT_140eac970,
                    (float)(psVar4->seWidget_data).offset_0x1a8 * 0.5 +
                    *(float *)&(psVar4->seWidget_data).offset_0x1a0,fVar7,
                    fVar7 + *(float *)&(psVar4->seWidget_data).offset_0x1ac,
                    in_stack_ffffffffffffffd8 & 0xffffffffffffff00);
    }
    else {
      fVar7 = *(float *)&(psVar4->seWidget_data).offset_0x1a0;
      FUN_1403703b0(&DAT_140eac970,fVar7,fVar7 + (float)(psVar4->seWidget_data).offset_0x1a8,
                    *(float *)&(psVar4->seWidget_data).offset_0x1ac * 0.5 +
                    *(float *)((longlong)&(psVar4->seWidget_data).offset_0x1a0 + 4));
    }
    goto LAB_140354ccd;
  }
  if (((char)(this->seWidget_data).offset_0x238 < '\0') ||
     (((this->seWidget_data).offset_0x239 & 0xd) != 0)) {
    FUN_140375ae0(&DAT_140eac970,&DAT_140eaf2e4);
    fVar7 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
    FUN_140375c30(&DAT_140eac970,fVar1,fVar7,fVar1 + (float)(this->seWidget_data).offset_0x1a8,
                  fVar7 + *(float *)&(this->seWidget_data).offset_0x1ac);
LAB_140354ade:
    pbVar5 = &(this->seMenuItem_data).offset_0x4c;
    if ((*pbVar5 & 4) != 0) {
      local_18 = ((*(float *)&(this->seWidget_data).offset_0x1a0 +
                  (float)(this->seWidget_data).offset_0x1a8) - DAT_140eaf56c) - 4.0;
      local_14 = (*(float *)&(this->seWidget_data).offset_0x1ac - DAT_140eaf56c) * 0.5 +
                 *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      local_10 = local_18 + DAT_140eaf56c;
      local_c = local_14 + DAT_140eaf56c;
      FUN_140362eb0(this);
      uVar6 = 0xd;
      if ((*pbVar5 & 8) == 0) {
        uVar6 = 0xc;
      }
      FUN_14036ff60(&DAT_140eac970,this,uVar6,&local_18);
    }
  }
  else if ((*pbVar5 & 4) != 0) goto LAB_140354ade;
  FUN_140362e40(this);
  FUN_140363340(this);
  if ((this->seMenuItem_data).offset_0x18 != 0) {
    fVar7 = (float)(this->seMenuItem_data).offset_0x48;
    if (fVar7 <= 0.0) {
      fVar7 = (float)(this->seWidget_data).offset_0x1a8;
    }
    puVar3 = &(this->seMenuItem_data).offset_0x8;
    if (7 < (ulonglong)(this->seMenuItem_data).offset_0x20) {
      puVar3 = *(undefined2 **)puVar3;
    }
    FUN_140207370(&DAT_14087a0c0,
                  *(float *)&(this->seWidget_data).offset_0x1a0 +
                  *(float *)&(this->seWidget_data).offset_0x1cc,
                  *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) +
                  *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4),fVar7,puVar3,0);
  }
  if ((this->seMenuItem_data).offset_0x38 != 0) {
    puVar3 = &(this->seMenuItem_data).offset_0x28;
    if (7 < (ulonglong)(this->seMenuItem_data).offset_0x40) {
      puVar3 = *(undefined2 **)puVar3;
    }
    FUN_140207370(&DAT_14087a0c0,
                  *(float *)&(this->seWidget_data).offset_0x1cc +
                  *(float *)&(this->seWidget_data).offset_0x1a0 +
                  (float)(this->seMenuItem_data).offset_0x48,
                  *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4) +
                  *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),0x7e967699,puVar3,0)
    ;
  }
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
LAB_140354ccd:
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 140354d40  seMenuItem::vfunction20  size=202 */

/* [analysis] engine; 202 bytes, 36 instrs, 3 branches; callers: 0, callees: 4 */

void __thiscall seMenuItem::vfunction20(seMenuItem *this)

{
  undefined2 *puVar1;
  float fVar2;
  undefined4 uVar3;
  
  if ((((this->seMenuItem_data).offset_0x4c & 1) == 0) && ((this->seMenuItem_data).offset_0x18 != 0)
     ) {
    FUN_140362e40();
    puVar1 = &(this->seMenuItem_data).offset_0x8;
    if (7 < (ulonglong)(this->seMenuItem_data).offset_0x20) {
      puVar1 = *(undefined2 **)puVar1;
    }
    FUN_140209c80(&DAT_14087a0c0,puVar1,&(this->seWidget_data).offset_0x1d4,
                  &(this->seWidget_data).offset_0x1d8,0);
    uVar3 = 0xfe967699;
    (this->seWidget_data).offset_0x1cc = 0;
    (this->seWidget_data).offset_0x1d4 = (float)(this->seWidget_data).offset_0x1d4 - 8.0;
    fVar2 = (float)FUN_140363220(this,0xfe967699);
    *(float *)&(this->seWidget_data).offset_0x1cc = fVar2 + 4.0;
    fVar2 = (float)FUN_1403632b0(fVar2 + 4.0,uVar3);
    *(float *)((longlong)&(this->seWidget_data).offset_0x1cc + 4) = fVar2 + 2.0;
  }
  return;
}



/* 140354e10  seMenuItem::vfunction16  size=92 */

/* [analysis] engine; 92 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seMenuItem::vfunction16(seMenuItem *this,float param_2,undefined8 param_3)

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



/* 140354e80  seMenuItem::vfunction8  size=250 */

/* [analysis] engine; 250 bytes, 61 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seMenuItem::vfunction8
          (seMenuItem *this,int param_1,char param_2,undefined8 param_3,undefined4 param_4,
          int param_5)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined4 in_stack_ffffffffffffffec;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,param_3,CONCAT44(in_stack_ffffffffffffffec,param_4),
             param_5);
  if (((this->seMenuItem_data).offset_0x4c & 1) != 0) {
    return 0;
  }
  *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 & 0xfb;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | param_2 << 2;
  if (param_2 == '\0') {
    plVar2 = (longlong *)(this->seWidget_data).offset_0xd8;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0xb0))();
    }
  }
  else {
    plVar2 = (longlong *)(this->seMenuItem_data).offset_0x0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0xa8))();
      lVar3 = (this->seWidget_data).offset_0xd8;
      if ((lVar3 != 0) && (iVar4 = 0, 0 < *(int *)(lVar3 + 600))) {
        lVar5 = 0;
        do {
          plVar2 = *(longlong **)(*(longlong *)(lVar3 + 0x250) + 0x250 + lVar5);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0xb0))();
          }
          iVar4 = iVar4 + 1;
          lVar5 = lVar5 + 0x2a0;
        } while (iVar4 < *(int *)(lVar3 + 600));
      }
    }
  }
  return 2;
}



/* 140354f80  seMenuItem::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seMenuItem::vfunction7
          (seMenuItem *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 140354fc0  seMenuItem::vfunction2  size=464 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 464 bytes, 114 instrs, 9 branches; api: FUN_14014aa00; text: "MenuItem "";
   callers: 0, callees: 7 */

undefined8 * __thiscall seMenuItem::vfunction2(seMenuItem *this,undefined8 *param_1)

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
  undefined2 *puVar10;
  undefined1 auStackY_98 [32];
  wchar_t ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  puVar10 = &(this->seMenuItem_data).offset_0x8;
  lVar2 = (this->seMenuItem_data).offset_0x18;
  if (0x7ffffffffffffffeU - lVar2 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seMenuItem_data).offset_0x20) {
    puVar10 = *(undefined2 **)puVar10;
  }
  local_58 = (wchar_t ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = lVar2 + 10;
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
  *(undefined4 *)ppppwVar6 = 0x65004d;
  ((wchar_t *)((longlong)ppppwVar6 + 4))[0] = L'n';
  ((wchar_t *)((longlong)ppppwVar6 + 4))[1] = L'u';
  *(undefined4 *)(ppppwVar6 + 1) = 0x740049;
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[0] = L'e';
  ((wchar_t *)((longlong)ppppwVar6 + 0xc))[1] = L'm';
  *(undefined4 *)(ppppwVar6 + 2) = 0x220020;
  FUN_1405f3b80((wchar_t *)((longlong)ppppwVar6 + 0x14),puVar10,lVar2 * 2);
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



/* 1403551a0  seMenuItem::vfunction25  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 63 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seMenuItem::vfunction25(seMenuItem *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&(this->seMenuItem_data).offset_0x8,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 1403552b0  seMenuItem::~seMenuItem  size=56 */

/* [analysis] engine; 56 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seMenuItem::~seMenuItem(seMenuItem *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b890(&(this->seMenuItem_data).offset_0x28);
  FUN_14001b890(&(this->seMenuItem_data).offset_0x8);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 1403552f0  seMenuItem::seMenuItem  size=143 */

/* [analysis] engine; 143 bytes, 23 instrs, 0 branches; callers: 0, callees: 1 */

seMenuItem * __thiscall seMenuItem::seMenuItem(seMenuItem *this)

{
  byte *pbVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&(this->seMenuItem_data).offset_0x8 = 0;
  (this->seMenuItem_data).offset_0x10 = 0;
  (this->seMenuItem_data).offset_0x18 = 0;
  (this->seMenuItem_data).offset_0x20 = 7;
  (this->seMenuItem_data).offset_0x8 = 0;
  *(undefined8 *)&(this->seMenuItem_data).offset_0x28 = 0;
  (this->seMenuItem_data).offset_0x30 = 0;
  (this->seMenuItem_data).offset_0x38 = 0;
  (this->seMenuItem_data).offset_0x40 = 7;
  (this->seMenuItem_data).offset_0x28 = 0;
  pbVar1 = &(this->seMenuItem_data).offset_0x4c;
  *pbVar1 = *pbVar1 & 0xf3;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seMenuItem_data).offset_0x48 = 0;
  (this->seMenuItem_data).offset_0x0 = 0;
  (this->seWidget_data).offset_0x170 = 7;
  return this;
}



/* 140355390  FUN_140355390  size=232 */

/* [analysis] engine; 232 bytes, 55 instrs, 6 branches; callers: 25, callees: 0 */

void FUN_140355390(longlong param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x2ad0);
  if ((bVar1 & 1) == 0) {
    pbVar3 = (byte *)(param_1 + 0x4b8);
    fVar5 = (*(float *)(param_1 + 0x2a90) * *(float *)(param_1 + 0x42c)) /
            *(float *)(param_1 + 0x2a88);
    iVar2 = (int)(*(float *)(param_1 + 0x2a88) - *(float *)(param_1 + 0x2a90));
    fVar4 = *(float *)(param_1 + 0x428);
    if (*(float *)(param_1 + 0x428) <= fVar5) {
      fVar4 = fVar5;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x1658) = iVar2;
    *(float *)(param_1 + 0x1630) = fVar4;
    if ((bVar1 & 4) != 0) {
      *pbVar3 = *pbVar3 & 0xf7;
      *pbVar3 = *pbVar3 | -(iVar2 != 0) & 8U;
    }
    if ((bVar1 & 8) != 0) {
      *pbVar3 = *pbVar3 & 0xf7;
    }
  }
  if ((bVar1 & 2) == 0) {
    fVar5 = (*(float *)(param_1 + 0x2a8c) * *(float *)(param_1 + 0x1830)) /
            *(float *)(param_1 + 0x2a84);
    iVar2 = (int)(*(float *)(param_1 + 0x2a84) - *(float *)(param_1 + 0x2a8c));
    fVar4 = *(float *)(param_1 + 0x1834);
    if (*(float *)(param_1 + 0x1834) <= fVar5) {
      fVar4 = fVar5;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x2a60) = iVar2;
    *(float *)(param_1 + 0x2a38) = fVar4;
    pbVar3 = (byte *)(param_1 + 0x18c0);
    if ((bVar1 & 4) != 0) {
      *pbVar3 = *pbVar3 & 0xf7;
      *pbVar3 = *pbVar3 | -(iVar2 != 0) & 8U;
    }
    if ((bVar1 & 8) != 0) {
      *pbVar3 = *pbVar3 & 0xf7;
    }
  }
  return;
}



/* 140355480  FUN_140355480  size=63 */

/* [analysis] engine; 63 bytes, 18 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140355480(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x2aa0) = 0;
  if (*(code **)(param_1 + 0x2aa8) != (code *)0x0) {
    (**(code **)(param_1 + 0x2aa8))();
  }
  if (*(longlong **)(param_1 + 0x2ab0) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403554b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x2ab0) + 0x18))();
  return;
}



/* 1403554d0  FUN_1403554d0  size=56 */

/* [analysis] engine; 56 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1403554d0(longlong param_1)

{
  FUN_140359630(param_1,0,0x41200000);
  *(undefined4 *)(param_1 + 0x2aa0) = 1;
  *(undefined8 *)(param_1 + 0x2ac8) = DAT_1408550c0;
  return;
}



/* 140355550  FUN_140355550  size=766 */

/* [analysis] engine; 766 bytes, 144 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_140355550(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)(param_1 + 0x2a80);
  fVar1 = *(float *)(param_1 + 0x1b8);
  fVar4 = *(float *)(param_1 + 0x1bc);
  fVar5 = fVar6 + fVar6;
  *(float *)(param_1 + 0x2a84) = fVar1;
  *(float *)(param_1 + 0x2a88) = fVar4;
  fVar3 = fVar1 - fVar5;
  *(undefined8 *)(param_1 + 0x2ab8) = 0;
  *(undefined4 *)(param_1 + 0x2ac0) = 0;
  fVar2 = DAT_140eaf56c;
  if ((*(byte *)(param_1 + 0x2ad0) & 1) == 0) {
    fVar3 = fVar3 - DAT_140eaf56c;
  }
  *(float *)(param_1 + 0x2a8c) = fVar3;
  fVar3 = fVar4 - fVar5;
  if ((*(byte *)(param_1 + 0x2ad0) & 2) == 0) {
    fVar3 = fVar3 - fVar2;
    fVar4 = fVar4 - fVar2;
  }
  *(float *)(param_1 + 0x2a90) = fVar3;
  FUN_14034fa30(param_1 + 0x270,param_1,0,0,0,0,0,0,0,0,0,0,1,
                ((fVar1 + *(float *)(param_1 + 0x1b0)) - fVar2) - fVar6,
                fVar6 + *(float *)(param_1 + 0x1b4),fVar2,fVar4 - fVar5,1,1);
  *(byte *)(param_1 + 0x1670) = *(byte *)(param_1 + 0x1670) & 0xc3;
  *(byte *)(param_1 + 0x1671) = *(byte *)(param_1 + 0x1671) & 0x7f;
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x1668) = 1;
  *(undefined4 *)(param_1 + 0x1648) = 0;
  *(undefined4 *)(param_1 + 0x1650) = 0;
  *(undefined4 *)(param_1 + 0x1660) = 0x1e;
  *(int *)(param_1 + 0x1658) = (int)(*(float *)(param_1 + 0x2a84) - *(float *)(param_1 + 0x2a8c));
  fVar6 = *(float *)(param_1 + 0x1b8);
  if ((*(byte *)(param_1 + 0x2ad0) & 1) == 0) {
    fVar6 = fVar6 - fVar2;
  }
  fVar1 = *(float *)(param_1 + 0x2a80);
  FUN_14034fa30(param_1 + 0x1678,param_1,0,0,0,0,0,0,0,0,0,0,1,fVar1 + *(float *)(param_1 + 0x1b0),
                ((*(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x1bc)) - fVar2) - fVar1,
                fVar6 - (fVar1 + fVar1),fVar2,0,0);
  *(byte *)(param_1 + 0x2a78) = *(byte *)(param_1 + 0x2a78) & 0xc3;
  *(byte *)(param_1 + 0x2a79) = *(byte *)(param_1 + 0x2a79) & 0x7f;
  *(undefined8 *)(param_1 + 0x18c8) = 0;
  *(undefined4 *)(param_1 + 0x2a70) = 1;
  *(undefined4 *)(param_1 + 0x2a50) = 0;
  *(undefined4 *)(param_1 + 0x2a58) = 0;
  *(undefined4 *)(param_1 + 0x2a68) = 0x1e;
  *(int *)(param_1 + 0x2a60) = (int)(*(float *)(param_1 + 0x2a88) - *(float *)(param_1 + 0x2a90));
  *(byte *)(param_1 + 0x4b8) =
       (~(*(char *)(param_1 + 0x2ad0) << 3) ^ *(byte *)(param_1 + 0x4b8)) & 8 ^
       *(byte *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x10);
  *(byte *)(param_1 + 0x248) = *(byte *)(param_1 + 0x248) & 0xdf;
  *(byte *)(param_1 + 0x18c0) =
       (~(*(char *)(param_1 + 0x2ad0) << 2) ^ *(byte *)(param_1 + 0x18c0)) & 8 ^
       *(byte *)(param_1 + 0x18c0);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x50);
  return;
}



/* 140355860  seGroup::vfunction21  size=533 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 533 bytes, 92 instrs, 7 branches; callers: 0, callees: 5 */

void __thiscall seGroup::vfunction21(seGroup *this,ulonglong param_1)

{
  float fVar1;
  short sVar2;
  seGroup_data *psVar3;
  
  if (((this->seGroup_data).offset_0x24 & 3) != 0) {
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._0_2_ =
           *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
      DAT_140eb2658._2_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
           DAT_140eb266a;
      DAT_140eb2658._4_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
           DAT_140eb2668;
      sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
      param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
      DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
    }
    if (((this->seGroup_data).offset_0x24 & 1) != 0) {
      FUN_140362eb0(this,param_1);
      FUN_14036f4c0(&DAT_140eac970,this,1,0);
    }
    if ((((this->seGroup_data).offset_0x24 & 2) != 0) && ((this->seGroup_data).offset_0x10 != 0)) {
      FUN_140362e40(this);
      FUN_140363340(this);
      fVar1 = (float)(this->seGroup_data).offset_0x20;
      psVar3 = &this->seGroup_data;
      if (7 < (ulonglong)(this->seGroup_data).offset_0x18) {
        psVar3 = *(seGroup_data **)psVar3;
      }
      FUN_140207370(&DAT_14087a0c0,fVar1 + *(float *)&(this->seWidget_data).offset_0x1a0 + 5.0,
                    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) - fVar1,0x7e967699
                    ,psVar3,0);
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
    }
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._4_2_ = DAT_140eb266c;
      DAT_140eb2658._6_2_ = DAT_140eb266e;
      DAT_140eb2658._0_2_ = DAT_140eb2668;
      DAT_140eb2658._2_2_ = DAT_140eb266a;
    }
  }
  return;
}



/* 140355a80  seGroup::vfunction20  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seGroup::vfunction20(void)

{
  return;
}



/* 140355a90  seGroup::vfunction8  size=159 */

/* [analysis] engine; 159 bytes, 41 instrs, 4 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seGroup::vfunction8(seGroup *this,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 in_R9;
  undefined4 in_stack_ffffffffffffffcc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_2,param_3,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_5),
             param_6);
  plVar1 = (longlong *)(this->seWidget_data).offset_0xd8;
  if ((plVar1 == (longlong *)0x0) || ((DAT_140807ed6 != '\0' && (DAT_140eaf57d != '\0')))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



/* 140355b40  seGroup::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seGroup::vfunction7(seGroup *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                   undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 140355b80  seGroup::vfunction2  size=478 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 478 bytes, 116 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

undefined8 * __thiscall seGroup::vfunction2(seGroup *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 ****ppppuVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  seGroup_data *psVar10;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar10 = &this->seGroup_data;
  lVar2 = (this->seGroup_data).offset_0x10;
  if (0x7ffffffffffffffeU - lVar2 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seGroup_data).offset_0x18) {
    psVar10 = *(seGroup_data **)psVar10;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = lVar2 + 7;
  uVar9 = 7;
  ppppuVar6 = &local_58;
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
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
    local_58 = ppppuVar6;
  }
  local_48 = uVar1;
  uStack_40 = uVar9;
  *ppppuVar6 = (undefined8 ***)0x75006f00720047;
  *(undefined4 *)(ppppuVar6 + 1) = 0x200070;
  *(undefined2 *)((longlong)ppppuVar6 + 0xc) = 0x22;
  FUN_1405f3b80((longlong)ppppuVar6 + 0xe,psVar10,lVar2 * 2);
  *(undefined2 *)((longlong)ppppuVar6 + uVar1 * 2) = 0;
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



/* 140355d70  seGroup::vfunction25  size=246 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 246 bytes, 59 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seGroup::vfunction25(seGroup *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&this->seGroup_data,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 140355e70  FUN_140355e70  size=626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 626 bytes, 129 instrs, 12 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

void FUN_140355e70(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar5 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar5 + 0x1b0) = param_3;
  *(undefined4 *)(lVar5 + 0x1b4) = param_4;
  *(undefined4 *)(lVar5 + 0x1b8) = param_5;
  *(undefined4 *)(lVar5 + 0x1bc) = param_6;
  *(longlong **)(lVar5 + 0x1a8) = param_7;
  if (param_7 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar4 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*param_7 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar4 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x250,plVar4);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  bVar3 = *(byte *)(param_1 + 0x274) | 2;
  *(byte *)(param_1 + 0x274) = (bVar3 >> 1 ^ bVar3) & 1 ^ bVar3;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0x1b4);
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  FUN_140362570(param_1,param_7);
  return;
}



/* 1403560f0  seLine::vfunction21  size=289 */

/* [analysis] engine; 289 bytes, 55 instrs, 4 branches; callers: 0, callees: 3 */

void __thiscall seLine::vfunction21(seLine *this,ulonglong param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar3 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar3 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar3 / DAT_140eac97a + DAT_140eb266a;
  }
  FUN_140362eb0(this,param_1);
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
  if ((this->seLine_data).offset_0x0 == '\0') {
    fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    FUN_140370680(&DAT_140eac970,fVar1,fVar2,fVar2 + *(float *)&(this->seWidget_data).offset_0x1ac,0
                 );
  }
  else {
    FUN_1403703b0(&DAT_140eac970,fVar1,fVar1 + (float)(this->seWidget_data).offset_0x1a8,
                  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4));
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 140356220  seLine::vfunction20  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seLine::vfunction20(void)

{
  return;
}



/* 140356230  FUN_140356230  size=93 */

/* [analysis] engine; 93 bytes, 15 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_140356230(longlong param_1,undefined8 param_2,float param_3,float param_4,
                  undefined4 param_5)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(float *)(param_1 + 0x1b0) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_5;
  *(undefined4 *)(param_1 + 0x1bc) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x250) = 1;
  *(float *)(param_1 + 0x1b8) = param_4 - param_3;
  FUN_1403629f0(param_5,&DAT_140807c20);
  return;
}



/* 1403562a0  seDialog::vfunction21  size=2444 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2444 bytes, 507 instrs, 74 branches; api: FUN_14014aa00; callers: 0, callees:
   16 */

void __thiscall seDialog::vfunction21(seDialog *this)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  int *piVar8;
  char *pcVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  undefined8 in_R8;
  longlong lVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  undefined1 auStackY_b8 [32];
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  (this->seWidget_data).offset_0x224 = 0x3f800000;
  uVar3 = *(ushort *)&(this->seWidget_data).offset_0x22c;
  if ((uVar3 & 2) != 0) {
    if ((uVar3 & 0x1c0) == 0) {
      (this->seWidget_data).offset_0x224 = 0;
    }
    else if ((uVar3 & 0x1c0) == 0x40) {
      pfVar10 = (float *)&DAT_140eaf830;
      if (DAT_140eaf828 != (float *)0x0) {
        pfVar10 = DAT_140eaf828;
      }
      dVar16 = ((DAT_1408550c0 - (double)(float)(this->seWidget_data).offset_0x228) * 0.001) /
               (double)*pfVar10;
      if (0.0 <= dVar16) {
        dVar15 = 1.0;
        if (dVar16 <= 1.0) {
          dVar15 = dVar16;
        }
      }
      else {
        dVar15 = 0.0;
      }
      (this->seWidget_data).offset_0x224 = (float)dVar15;
      if (1.0 <= (float)dVar15) {
        FUN_140362290(this,0x100);
      }
    }
    else if ((uVar3 & 0x1c0) == 0x80) {
      pfVar10 = (float *)&DAT_140eaf960;
      if (DAT_140eaf958 != (float *)0x0) {
        pfVar10 = DAT_140eaf958;
      }
      dVar16 = ((DAT_1408550c0 - (double)(float)(this->seWidget_data).offset_0x228) * 0.001) /
               (double)*pfVar10;
      if (0.0 <= dVar16) {
        dVar15 = 1.0;
        if (dVar16 <= 1.0) {
          dVar15 = dVar16;
        }
      }
      else {
        dVar15 = 0.0;
      }
      (this->seWidget_data).offset_0x224 = (float)(1.0 - dVar15);
      if ((float)(1.0 - dVar15) <= 0.0) {
        DAT_140eaf190 = 0;
        pbVar1 = &(this->seWidget_data).offset_0x238;
        *pbVar1 = *pbVar1 & 0xf7;
        DAT_1407611d0 = DAT_1407611d0 & 0xfffffeff;
        FUN_140362290(this,0);
      }
    }
  }
  if (((this->seDialog_data).offset_0x358 & 8) != 0) {
    (this->seWidget_data).offset_0x224 = DAT_140eaf584 * (float)(this->seWidget_data).offset_0x224;
  }
  uVar3 = *(ushort *)&(this->seWidget_data).offset_0x22c;
  if (((uVar3 & 1) != 0) && (uVar11 = uVar3 & 0x1c0, (uVar3 & 0x1c0) != 0)) {
    if (uVar11 == 0x40) {
      pfVar10 = (float *)&DAT_140eafa90;
      if (DAT_140eafa88 != (float *)0x0) {
        pfVar10 = DAT_140eafa88;
      }
      dVar15 = ((DAT_1408550c0 - (double)(float)(this->seWidget_data).offset_0x228) * 0.001) /
               (double)*pfVar10;
      dVar16 = 0.0;
      if ((0.0 <= dVar15) && (dVar16 = 1.0, dVar15 <= 1.0)) {
        dVar16 = dVar15;
      }
      if (1.0 <= (float)dVar16) {
        uVar11 = 0x100;
LAB_14035657d:
        FUN_140362290(this);
      }
    }
    else if (uVar11 == 0x80) {
      pfVar10 = (float *)&DAT_140eafbc0;
      if (DAT_140eafbb8 != (float *)0x0) {
        pfVar10 = DAT_140eafbb8;
      }
      dVar15 = ((DAT_1408550c0 - (double)(float)(this->seWidget_data).offset_0x228) * 0.001) /
               (double)*pfVar10;
      dVar16 = 0.0;
      if ((0.0 <= dVar15) && (dVar16 = 1.0, dVar15 <= 1.0)) {
        dVar16 = dVar15;
      }
      if ((float)(1.0 - dVar16) <= 0.0) {
        DAT_140eaf190 = 0;
        pbVar1 = &(this->seWidget_data).offset_0x238;
        *pbVar1 = *pbVar1 & 0xf7;
        DAT_1407611d0 = DAT_1407611d0 & 0xfffffeff;
        uVar11 = 0;
        goto LAB_14035657d;
      }
    }
    else if ((uVar11 == 0x100) || ((uVar11 - 0x40 & 0xffffffbf) != 0)) goto LAB_140356662;
    bVar5 = (this->seWidget_data).offset_0x238;
    (this->seWidget_data).offset_0x238 = bVar5 | 0x10;
    (*this->vftablePtr->vfunction16)(this,uVar11,in_R8);
    bVar2 = (this->seWidget_data).offset_0x238;
    (this->seWidget_data).offset_0x238 = (bVar2 ^ bVar5) & 0x10 ^ bVar2;
  }
LAB_140356662:
  if ((((this->seDialog_data).offset_0x358 & 4) != 0) &&
     (uVar3 = *(ushort *)&(this->seWidget_data).offset_0x22c, (uVar3 & 1) != 0)) {
    uVar6 = uVar3 & 0x38;
    if ((uVar3 & 0x38) == 0) {
      fVar14 = *(float *)&(this->seWidget_data).offset_0x1ac +
               *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      if (fVar14 <= DAT_140eb0030) {
        fVar14 = DAT_140eb0030;
      }
      DAT_140eb0030 = 0.0;
      if (0.0 <= fVar14) {
        DAT_140eb0030 = fVar14;
      }
    }
    else if (uVar6 == 8) {
      fVar14 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
      if (DAT_140eb0038 <= fVar14) {
        fVar14 = DAT_140eb0038;
      }
      DAT_140eb0038 = (float)DAT_140eac974;
      if (fVar14 <= (float)DAT_140eac974) {
        DAT_140eb0038 = fVar14;
      }
    }
    else if (uVar6 == 0x10) {
      fVar14 = (float)(this->seWidget_data).offset_0x1a8 +
               *(float *)&(this->seWidget_data).offset_0x1a0;
      if (fVar14 <= DAT_140eb002c) {
        fVar14 = DAT_140eb002c;
      }
      DAT_140eb002c = 0.0;
      if (0.0 <= fVar14) {
        DAT_140eb002c = fVar14;
      }
    }
    else if (uVar6 == 0x18) {
      fVar14 = *(float *)&(this->seWidget_data).offset_0x1a0;
      if (DAT_140eb0034 <= fVar14) {
        fVar14 = DAT_140eb0034;
      }
      DAT_140eb0034 = (float)DAT_140eac970;
      if (fVar14 <= (float)DAT_140eac970) {
        DAT_140eb0034 = fVar14;
      }
    }
  }
  if (((this->seDialog_data).offset_0x359 & 2) != 0) {
    return;
  }
  if ((float)(this->seWidget_data).offset_0x224 <= 0.0) {
    return;
  }
  bVar5 = (*this->vftablePtr->vfunction4)(this);
  if (bVar5 == 0) {
    return;
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    DAT_140eb2658._6_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
         DAT_140eb266a;
  }
  if (((this->seDialog_data).offset_0x358 & 0x20) != 0) {
    fStack_7c = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    local_80 = *(float *)&(this->seWidget_data).offset_0x1a0;
    local_78 = local_80 + (float)(this->seWidget_data).offset_0x1a8;
    local_74 = fStack_7c + *(float *)&(this->seWidget_data).offset_0x1ac;
    FUN_140370950(&DAT_140eac970);
    FUN_140370260(&DAT_140eac970,&(this->seWidget_data).offset_0x1f0);
    goto LAB_14035698b;
  }
  FUN_140362eb0(this);
  if (((this->seDialog_data).offset_0x359 & 1) == 0) {
LAB_14035690c:
    bVar4 = false;
  }
  else {
    piVar8 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar8 = DAT_140e64010;
    }
    if (*piVar8 == 1) goto LAB_14035690c;
    piVar8 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar8 = DAT_140e63ee0;
    }
    if (*piVar8 == 2) {
      pcVar9 = &DAT_140e66ae0;
      if (DAT_140e66ad8 != (char *)0x0) {
        pcVar9 = DAT_140e66ad8;
      }
      if (*pcVar9 != '\0') goto LAB_14035690c;
    }
    if (DAT_140eb004c <= 0.0) goto LAB_14035690c;
    bVar4 = true;
    FUN_14036f390(&DAT_140eac970,1);
    DAT_140eb2660._3_1_ = FUN_140028df0();
  }
  bVar5 = (this->seDialog_data).offset_0x358;
  if ((bVar5 & 4) == 0) {
    if ((bVar5 & 2) == 0) goto LAB_14035695e;
    FUN_14036e4e0(&DAT_140eac970,this,0,*(undefined4 *)&(this->seDialog_data).field_0x31c);
  }
  else if ((bVar5 >> 4 & 1) == 0) {
    FUN_14036ff60(&DAT_140eac970,this);
  }
  else {
LAB_14035695e:
    FUN_14036f4c0(&DAT_140eac970,this);
  }
  if (bVar4) {
    FUN_14036f390(&DAT_140eac970,0);
  }
LAB_14035698b:
  if ((((this->seDialog_data).offset_0x358 & 2) != 0) && ((this->seDialog_data).offset_0x10 != 0)) {
    bVar5 = (this->seWidget_data).offset_0x239;
    (this->seWidget_data).offset_0x239 = bVar5 | 4;
    FUN_140362e40(this);
    FUN_140363340(this);
    bVar2 = (this->seWidget_data).offset_0x239;
    (this->seWidget_data).offset_0x239 = (bVar2 ^ bVar5) & 4 ^ bVar2;
    if (DAT_140eaf581 == '\0') {
      FUN_140207370(&DAT_14087a0c0);
    }
    else {
      FUN_14001a040(&local_80,&this->seDialog_data);
      iVar12 = 0;
      if (local_70 != 0) {
        lVar13 = 0;
        do {
          pfVar10 = &local_80;
          if (7 < local_68) {
            pfVar10 = (float *)CONCAT44(fStack_7c,local_80);
          }
          uVar7 = FUN_1402551f0(*(undefined2 *)(lVar13 + (longlong)pfVar10));
          pfVar10 = &local_80;
          if (7 < local_68) {
            pfVar10 = (float *)CONCAT44(fStack_7c,local_80);
          }
          *(undefined2 *)(lVar13 + (longlong)pfVar10) = uVar7;
          iVar12 = iVar12 + 1;
          lVar13 = lVar13 + 2;
        } while ((ulonglong)(longlong)iVar12 < local_70);
      }
      FUN_140207370(&DAT_14087a0c0);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (CONCAT44(fStack_7c,local_80) - *(longlong *)(CONCAT44(fStack_7c,local_80) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 0;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2d8 = (float)DAT_14087a260;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a3a0 = 1;
    DAT_140c7a2d0 = DAT_140c7a2cc;
  }
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 140356c40  seDialog::vfunction20  size=368 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 368 bytes, 74 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seDialog::vfunction20(seDialog *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  float fVar7;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar5 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar5 != (longlong *)0x0) {
    lVar6 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(*plVar5 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&this->seDialog_data,local_38);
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
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1a0;
  fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  uVar4 = (this->seWidget_data).offset_0x1a8;
  fVar3 = *(float *)&(this->seWidget_data).offset_0x1ac;
  *(float *)&(this->seDialog_data).field_0x320 = fVar1;
  *(float *)&(this->seDialog_data).field_0x324 = fVar2;
  *(undefined4 *)&(this->seDialog_data).field_0x318 = uVar4;
  fVar7 = DAT_140eaf56c * 1.5;
  *(float *)&(this->seDialog_data).field_0x31c = fVar7;
  if (fVar3 < fVar7) {
    *(float *)&(this->seDialog_data).field_0x31c = fVar3;
    fVar7 = fVar3;
  }
  *(float *)&(this->seDialog_data).field_0x328 = fVar1 + 12.0;
  *(float *)&(this->seDialog_data).field_0x32c = (fVar7 - 24.0) * 0.5 + fVar2 + 5.0;
  return;
}



/* 140356dc0  seDialog::vfunction16  size=285 */

/* [analysis] engine; 285 bytes, 56 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seDialog::vfunction16(seDialog *this,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  float local_res8 [2];
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,param_2,param_3,local_res8,local_res20);
    fVar1 = *(float *)&(this->seDialog_data).field_0x328;
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         local_res8[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    *(float *)&(this->seDialog_data).field_0x328 = local_res8[0] + fVar1;
    fVar1 = *(float *)&(this->seDialog_data).field_0x320;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0] + fVar2;
    *(float *)&(this->seDialog_data).field_0x320 = local_res8[0] + fVar1;
    *(float *)&(this->seDialog_data).field_0x32c =
         local_res20[0] + *(float *)&(this->seDialog_data).field_0x32c;
    *(float *)&(this->seDialog_data).field_0x324 =
         local_res20[0] + *(float *)&(this->seDialog_data).field_0x324;
    FUN_140363b30(this);
    lVar3 = (this->seDialog_data).offset_0x28;
    if (lVar3 != 0) {
      uVar4 = *(undefined8 *)(lVar3 + 0x278);
      *(undefined8 *)(lVar3 + 0x278) = 0;
      plVar5 = (longlong *)(this->seDialog_data).offset_0x28;
      (**(code **)(*plVar5 + 0x78))(plVar5,param_2,param_3);
      *(undefined8 *)((this->seDialog_data).offset_0x28 + 0x278) = uVar4;
    }
  }
  return;
}



/* 140356ef0  seDialog::vfunction17  size=148 */

/* [analysis] engine; 148 bytes, 34 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seDialog::vfunction17(seDialog *this,float param_1,float param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  seDialog_vftable *psVar4;
  undefined4 in_EDX;
  undefined8 in_R8;
  
  bVar2 = (this->seWidget_data).offset_0x238;
  *(float *)&(this->seDialog_data).field_0x330 = param_1;
  *(float *)&(this->seDialog_data).field_0x334 = param_2;
  (this->seWidget_data).offset_0x238 = bVar2 | 0x10;
  (*this->vftablePtr->vfunction16)(this,in_EDX,in_R8);
  bVar3 = (this->seWidget_data).offset_0x238;
  (this->seWidget_data).offset_0x238 = (bVar3 ^ bVar2) & 0x10 ^ bVar3;
  FUN_140356f90(this);
  if (((*(byte *)&(this->seWidget_data).offset_0x22c & 1) != 0) &&
     (((this->seDialog_data).offset_0x354 & 3) != 0)) {
    psVar4 = this->vftablePtr;
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 | 8;
    (*psVar4->vfunction23)(this);
  }
  return;
}



/* 140356f90  FUN_140356f90  size=392 */

/* [analysis] engine; 392 bytes, 60 instrs, 9 branches; callers: 4, callees: 0 */

void FUN_140356f90(longlong param_1)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_1 + 0x23c) & 1) == 0) {
    return;
  }
  switch(*(ushort *)(param_1 + 0x23c) & 0x38) {
  case 0:
    *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(param_1 + 0x1b0);
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(param_1 + 0x1b0);
    *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1bc);
    goto LAB_1403570e1;
  case 0x10:
    uVar1 = *(undefined4 *)(param_1 + 0x1b4);
    *(uint *)(param_1 + 0x588) = *(uint *)(param_1 + 0x1b8) ^ 0x80000000;
    goto LAB_1403570da;
  case 0x18:
    uVar1 = *(undefined4 *)(param_1 + 0x1b4);
    *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1b8);
    goto LAB_1403570da;
  case 0x20:
    *(uint *)(param_1 + 0x588) = *(uint *)(param_1 + 0x1b8) ^ 0x80000000;
    break;
  case 0x28:
    *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1b8);
    break;
  case 0x30:
    *(uint *)(param_1 + 0x588) = *(uint *)(param_1 + 0x1b8) ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1bc);
    goto LAB_1403570e1;
  case 0x38:
    *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1b8);
    uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x1bc);
LAB_1403570da:
    *(undefined4 *)(param_1 + 0x58c) = uVar1;
    goto LAB_1403570e1;
  }
  *(uint *)(param_1 + 0x58c) = *(uint *)(param_1 + 0x1bc) ^ 0x80000000;
LAB_1403570e1:
  *(float *)(param_1 + 0x588) = *(float *)(param_1 + 0x588) - *(float *)(param_1 + 0x59c);
  *(float *)(param_1 + 0x58c) = *(float *)(param_1 + 0x58c) - *(float *)(param_1 + 0x5a0);
  return;
}



/* 1403571a0  seDialog::vfunction3  size=589 */

/* [analysis] engine; 589 bytes, 151 instrs, 38 branches; callers: 0, callees: 0 */

byte __thiscall seDialog::vfunction3(seDialog *this,float param_1,float param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar4 = (this->seDialog_data).offset_0x354 & 3;
  if ((uVar4 == 2) && ((*(ushort *)&(this->seWidget_data).offset_0x22c & 0x1c0) == 0)) {
    fVar8 = *(float *)&(this->seDialog_data).field_0x330;
    fVar5 = *(float *)&(this->seDialog_data).field_0x338 - fVar8;
    fVar9 = 1.0;
    if (fVar5 <= 0.0) {
      if (0.0 <= fVar5) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = -1.0;
      }
    }
    else {
      fVar5 = 1.0;
    }
    fVar7 = *(float *)&(this->seDialog_data).field_0x334;
    fVar6 = *(float *)&(this->seDialog_data).field_0x33c - fVar7;
    if (fVar6 <= 0.0) {
      if (0.0 <= fVar6) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = -1.0;
      }
    }
    if (0.0 <= fVar5) {
      fVar6 = fVar8 + (float)(this->seWidget_data).offset_0x1a8;
      if (0.0 < fVar5) {
        fVar8 = fVar6 - DAT_140eb0020;
      }
    }
    else {
      fVar6 = fVar8 + DAT_140eb0020;
    }
    if (0.0 <= fVar9) {
      fVar5 = fVar7 + *(float *)&(this->seWidget_data).offset_0x1ac;
      if (0.0 < fVar9) {
        fVar7 = fVar5 - DAT_140eb0020;
      }
    }
    else {
      fVar5 = fVar7 + DAT_140eb0020;
    }
    if ((((param_1 < fVar8) || (fVar6 <= param_1)) || (param_2 < fVar7)) || (fVar5 <= param_2)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 0x80;
    }
  }
  else {
    fVar8 = *(float *)&(this->seWidget_data).offset_0x1a0;
    if (((param_1 < fVar8) || (fVar8 + (float)(this->seWidget_data).offset_0x1a8 <= param_1)) ||
       ((fVar8 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4), param_2 < fVar8 ||
        (fVar8 + *(float *)&(this->seWidget_data).offset_0x1ac <= param_2)))) {
      bVar3 = 0;
    }
    else {
      bVar3 = 0x80;
    }
  }
  bVar1 = (this->seWidget_data).offset_0x238 & 0x7f;
  bVar2 = bVar1 | bVar3;
  (this->seWidget_data).offset_0x238 = bVar2;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    if (((bVar3 == 0) || ((short)(int)param_1 < *(short *)&(this->seWidget_data).offset_0x1c4)) ||
       ((*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) <= (short)(int)param_1 ||
        (((short)(int)param_2 < *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) ||
         (*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) <= (short)(int)param_2))))))
    {
      bVar2 = 0;
    }
    else {
      bVar2 = 0x80;
    }
    bVar2 = bVar1 | bVar2;
    (this->seWidget_data).offset_0x238 = bVar2;
  }
  if (uVar4 != 0) {
    if (((char)bVar2 < '\0') && (DAT_140eaf190 == 0)) {
      if ((*(ushort *)&(this->seWidget_data).offset_0x22c & 0x1c0) == 0) {
        (*this->vftablePtr->vfunction22)(this);
        return (this->seWidget_data).offset_0x238 >> 7;
      }
    }
    else if ((*(ushort *)&(this->seWidget_data).offset_0x22c & 0x1c0) == 0x100) {
      (*this->vftablePtr->vfunction23)(this);
    }
  }
  return (this->seWidget_data).offset_0x238 >> 7;
}



/* 140357400  seDialog::vfunction5  size=55 */

/* [analysis] engine; 55 bytes, 18 instrs, 4 branches; callers: 0, callees: 0 */

byte __thiscall seDialog::vfunction5(seDialog *this)

{
  byte bVar1;
  
  bVar1 = (this->seDialog_data).offset_0x358;
  if (((bVar1 & 8) != 0) && (DAT_140eaf584 <= 0.0)) {
    return 0;
  }
  if (((bVar1 & 4) == 0) || (((this->seDialog_data).offset_0x354 & 3) == 0)) {
    return (this->seWidget_data).offset_0x238 >> 3 & 1;
  }
  return 1;
}



/* 140357440  seDialog::vfunction4  size=74 */

/* [analysis] engine; 74 bytes, 24 instrs, 4 branches; callers: 0, callees: 0 */

ulonglong __thiscall seDialog::vfunction4(seDialog *this)

{
  byte bVar1;
  ulonglong uVar2;
  
  bVar1 = (this->seDialog_data).offset_0x358;
  if (((bVar1 & 8) != 0) && (DAT_140eaf584 <= 0.0)) {
    return 0;
  }
  if ((bVar1 & 4) == 0) {
    return (ulonglong)((this->seWidget_data).offset_0x238 >> 3 & 1);
  }
  if ((*(ushort *)&(this->seWidget_data).offset_0x22c & 0x1c0) == 0) {
    uVar2 = (ulonglong)(this->seDialog_data).offset_0x354 & 0xffffffffffffff03;
    return CONCAT71((int7)(uVar2 >> 8),(char)uVar2 == '\x01');
  }
  return 0x101;
}



/* 140357490  FUN_140357490  size=348 */

/* [analysis] engine; 348 bytes, 85 instrs, 16 branches; callers: 2, callees: 2 */

void FUN_140357490(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  
  if ((*(byte *)(param_1 + 0x5a8) & 0x40) == 0) {
    switch(*(ushort *)(param_1 + 0x23c) & 0x38) {
    default:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffef;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xf;
      break;
    case 8:
    case 0x38:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffee;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xe;
      break;
    case 0x10:
    case 0x30:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffed;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xd;
      break;
    case 0x18:
    case 0x28:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffec;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xc;
    }
  }
  else {
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffea;
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 10;
  }
  plVar6 = (longlong *)(param_1 + 0x188);
  bVar7 = false;
  iVar5 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar1 = 0;
    while (*(int *)(lVar1 + 0x20 + DAT_140d93920) != 0x30) {
      iVar5 = iVar5 + 1;
      lVar1 = lVar1 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if (lVar4 != 0) {
      plVar2 = (longlong *)(lVar4 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
        plVar6 = (longlong *)*plVar6;
      }
      if (7 < *(ulonglong *)(lVar4 + 0x60)) {
        plVar2 = (longlong *)*plVar2;
      }
      if (*(longlong *)(lVar4 + 0x58) == *(longlong *)(param_1 + 0x198)) {
        if (*(longlong *)(lVar4 + 0x58) != 0) {
          iVar5 = FUN_14001eda0(plVar2,plVar6);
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
  }
  return;
}



/* 140357640  FUN_140357640  size=348 */

/* [analysis] engine; 348 bytes, 85 instrs, 16 branches; callers: 1, callees: 2 */

void FUN_140357640(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  
  if ((*(byte *)(param_1 + 0x5a8) & 0x40) == 0) {
    switch(*(ushort *)(param_1 + 0x23c) & 0x38) {
    default:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffee;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xe;
      break;
    case 8:
    case 0x38:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffef;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xf;
      break;
    case 0x10:
    case 0x30:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffec;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xc;
      break;
    case 0x18:
    case 0x28:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffed;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xd;
    }
  }
  else {
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffeb;
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xb;
  }
  plVar6 = (longlong *)(param_1 + 0x188);
  bVar7 = false;
  iVar5 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar1 = 0;
    while (*(int *)(lVar1 + 0x20 + DAT_140d93920) != 0x2f) {
      iVar5 = iVar5 + 1;
      lVar1 = lVar1 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if (lVar4 != 0) {
      plVar2 = (longlong *)(lVar4 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
        plVar6 = (longlong *)*plVar6;
      }
      if (7 < *(ulonglong *)(lVar4 + 0x60)) {
        plVar2 = (longlong *)*plVar2;
      }
      if (*(longlong *)(lVar4 + 0x58) == *(longlong *)(param_1 + 0x198)) {
        if (*(longlong *)(lVar4 + 0x58) != 0) {
          iVar5 = FUN_14001eda0(plVar2,plVar6);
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
  }
  return;
}



/* 1403577f0  FUN_1403577f0  size=348 */

/* [analysis] engine; 348 bytes, 85 instrs, 16 branches; callers: 2, callees: 2 */

void FUN_1403577f0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  
  if ((*(byte *)(param_1 + 0x5a8) & 0x40) == 0) {
    switch(*(ushort *)(param_1 + 0x23c) & 0x38) {
    default:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffee;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xe;
      break;
    case 8:
    case 0x38:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffef;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xf;
      break;
    case 0x10:
    case 0x30:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffec;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xc;
      break;
    case 0x18:
    case 0x28:
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffed;
      *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 0xd;
    }
  }
  else {
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) & 0xffffffe9;
    *(uint *)(param_1 + 0x4fc) = *(uint *)(param_1 + 0x4fc) | 9;
  }
  plVar6 = (longlong *)(param_1 + 0x188);
  bVar7 = false;
  iVar5 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar1 = 0;
    while (*(int *)(lVar1 + 0x20 + DAT_140d93920) != 0x2e) {
      iVar5 = iVar5 + 1;
      lVar1 = lVar1 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if (lVar4 != 0) {
      plVar2 = (longlong *)(lVar4 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
        plVar6 = (longlong *)*plVar6;
      }
      if (7 < *(ulonglong *)(lVar4 + 0x60)) {
        plVar2 = (longlong *)*plVar2;
      }
      if (*(longlong *)(lVar4 + 0x58) == *(longlong *)(param_1 + 0x198)) {
        if (*(longlong *)(lVar4 + 0x58) != 0) {
          iVar5 = FUN_14001eda0(plVar2,plVar6);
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
  }
  return;
}



/* 1403579a0  seDialog::vfunction22  size=545 */

/* [analysis] engine; 545 bytes, 126 instrs, 23 branches; callers: 0, callees: 7 */

void __thiscall seDialog::vfunction22(seDialog *this)

{
  byte *pbVar1;
  ushort uVar2;
  seDialog *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  seDialog *psVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined2 *puVar12;
  bool bVar13;
  
  uVar2 = *(ushort *)&(this->seWidget_data).offset_0x22c;
  if ((uVar2 & 7) == 0) {
    FUN_140362290(this,0x100);
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 | 8;
    DAT_1407611d0 = DAT_1407611d0 | 0x100;
    DAT_140eaf1b0 = this;
  }
  else {
    if ((((this->seDialog_data).offset_0x358 & 4) != 0) && ((uVar2 & 0x1c0) == 0x100)) {
      return;
    }
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 | 8;
    DAT_1407611d0 = DAT_1407611d0 | 0x100;
    DAT_140eaf1b0 = this;
    if ((this->seWidget_data).offset_0xe0 != 0) {
      FUN_140362060();
      FUN_140362120(this);
      psVar6 = (seDialog *)(this->seWidget_data).offset_0xd8;
      DAT_140eaf1b0 = this;
      while ((psVar3 = psVar6, psVar3 != (seDialog *)0x0 && (psVar3 != (seDialog *)&DAT_140eae960)))
      {
        DAT_140eaf1b0 = psVar3;
        psVar6 = (seDialog *)(psVar3->seWidget_data).offset_0xd8;
      }
    }
    FUN_140362290(this,0x40);
    (this->seWidget_data).offset_0x228 = (float)DAT_1408550c0;
    FUN_140356f90(this);
  }
  puVar12 = &(this->seWidget_data).offset_0x178;
  iVar11 = 0;
  lVar10 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar9 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar10;
  if (lVar9 != lVar10) {
    lVar7 = 0;
    do {
      if (*(int *)(lVar7 + 0x20 + DAT_140d93920) == 0x2c) {
        lVar10 = (longlong)iVar11 * 0x140 + DAT_140d93920;
        if (lVar10 != 0) {
          plVar8 = (longlong *)(lVar10 + 0x48);
          if (7 < (ulonglong)(this->seWidget_data).offset_0x190) {
            puVar12 = *(undefined2 **)puVar12;
          }
          if (7 < *(ulonglong *)(lVar10 + 0x60)) {
            plVar8 = (longlong *)*plVar8;
          }
          if (*(longlong *)(lVar10 + 0x58) == (this->seWidget_data).offset_0x188) {
            if (*(longlong *)(lVar10 + 0x58) == 0) {
              bVar13 = false;
            }
            else {
              iVar11 = FUN_14001eda0(plVar8,puVar12);
              bVar13 = iVar11 != 0;
            }
          }
          else {
            bVar13 = true;
          }
          if (!bVar13) {
            FUN_140276120(0,lVar10);
          }
        }
        break;
      }
      iVar11 = iVar11 + 1;
      lVar7 = lVar7 + 0x140;
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lVar9 - lVar10));
  }
  uVar5 = DAT_140eaf0d4;
  uVar4 = DAT_140eaf0d0;
  DAT_140eaf158 = (longlong *)0x0;
  if (DAT_140eaf190 == (longlong *)0x0) {
    FUN_140361cf0(&DAT_140eae960,DAT_140eaf0d0,DAT_140eaf0d4,&DAT_140eaf158);
  }
  else {
    DAT_140eaf158 = DAT_140eaf190;
  }
  if (DAT_140eaf158 != (longlong *)0x0) {
    (**(code **)(*DAT_140eaf158 + 0x30))(DAT_140eaf158,uVar4,uVar5,0,0,0);
  }
  return;
}



/* 140357bd0  seDialog::vfunction23  size=332 */

/* [analysis] engine; 332 bytes, 83 instrs, 14 branches; callers: 0, callees: 4 */

void __thiscall seDialog::vfunction23(seDialog *this)

{
  byte *pbVar1;
  ushort uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined2 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 extraout_XMM0_Qa;
  
  uVar2 = *(ushort *)&(this->seWidget_data).offset_0x22c;
  bVar9 = false;
  if ((uVar2 & 7) == 0) {
    DAT_140eaf190 = 0;
    uVar10 = FUN_140362290(this,0);
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 & 0xf7;
    DAT_1407611d0 = DAT_1407611d0 & 0xfffffeff;
  }
  else {
    if ((((this->seDialog_data).offset_0x358 & 4) != 0) && ((uVar2 & 0x1c0) == 0)) {
      return;
    }
    FUN_140362290(this,0x80);
    (this->seWidget_data).offset_0x228 = (float)DAT_1408550c0;
    uVar10 = FUN_140356f90(this);
  }
  (this->seWidget_data).offset_0x23b = 0;
  puVar8 = &(this->seWidget_data).offset_0x178;
  iVar7 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar5 != lVar6) {
    lVar3 = 0;
    while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x2d) {
      iVar7 = iVar7 + 1;
      lVar3 = lVar3 + 0x140;
      if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar7) {
        return;
      }
    }
    lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
    if (lVar6 != 0) {
      plVar4 = (longlong *)(lVar6 + 0x48);
      if (7 < (ulonglong)(this->seWidget_data).offset_0x190) {
        puVar8 = *(undefined2 **)puVar8;
      }
      if (7 < *(ulonglong *)(lVar6 + 0x60)) {
        plVar4 = (longlong *)*plVar4;
      }
      if (*(longlong *)(lVar6 + 0x58) == (this->seWidget_data).offset_0x188) {
        if (*(longlong *)(lVar6 + 0x58) != 0) {
          iVar7 = FUN_14001eda0(plVar4,puVar8);
          bVar9 = iVar7 != 0;
          uVar10 = extraout_XMM0_Qa;
        }
      }
      else {
        bVar9 = true;
      }
      if (!bVar9) {
        FUN_140276120(uVar10,lVar6);
      }
    }
  }
  return;
}



/* 140357d30  seDialog::vfunction24  size=151 */

/* [analysis] engine; 151 bytes, 44 instrs, 6 branches; callers: 0, callees: 0 */

void __thiscall seDialog::vfunction24(seDialog *this,float param_2,float param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  byte bVar3;
  char cVar4;
  
  if ((((this->seWidget_data).offset_0x238 & 4) != 0) &&
     (bVar3 = (*this->vftablePtr->vfunction5)(this), bVar3 != 0)) {
    cVar4 = (*this->vftablePtr->vfunction3)(this,param_2,param_3);
    if ((cVar4 != '\0') && (lVar1 = (this->seDialog_data).offset_0x20, lVar1 != 0)) {
      *param_4 = lVar1;
    }
    for (plVar2 = (longlong *)(this->seWidget_data).offset_0xf0; plVar2 != (longlong *)0x0;
        plVar2 = (longlong *)plVar2[0x1e]) {
      (**(code **)(*plVar2 + 0xb8))(plVar2,param_2,param_3,param_4);
    }
  }
  return;
}



/* 140357dd0  seDialog::vfunction8  size=364 */

/* [analysis] engine; 364 bytes, 84 instrs, 15 branches; callers: 0, callees: 3 */

undefined8 __thiscall
seDialog::vfunction8
          (seDialog *this,int param_1,char param_2,float param_3,float param_4,int param_5)

{
  byte *pbVar1;
  seDialog *psVar2;
  seDialog *psVar3;
  undefined8 in_R9;
  float fVar4;
  undefined4 in_stack_ffffffffffffffcc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    return 0;
  }
  if (param_1 == 1) {
    *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
    pbVar1 = &(this->seWidget_data).offset_0x239;
    *pbVar1 = *pbVar1 & 0xfb;
    pbVar1 = &(this->seWidget_data).offset_0x239;
    *pbVar1 = *pbVar1 | param_2 << 2;
    if (param_2 == '\0') {
      DAT_140eaf190 = (seDialog *)0x0;
    }
    else {
      DAT_140eaf190 = this;
      if ((((((this->seDialog_data).offset_0x359 & 4) != 0) &&
           (fVar4 = (float)(this->seWidget_data).offset_0x1a8 +
                    *(float *)&(this->seWidget_data).offset_0x1a0, fVar4 - 20.0 <= param_3)) &&
          (param_3 < fVar4)) &&
         ((fVar4 = *(float *)&(this->seWidget_data).offset_0x1ac +
                   *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),
          fVar4 - 20.0 <= param_4 && (param_4 < fVar4)))) {
        DAT_140eaf198 = this;
        goto LAB_140357ec9;
      }
    }
    DAT_140eaf198 = (seDialog *)0x0;
  }
  if (param_2 == '\0') {
    return 1;
  }
LAB_140357ec9:
  if ((this->seWidget_data).offset_0xe0 != 0) {
    FUN_140362060(this);
    FUN_140362120(this);
    psVar3 = (seDialog *)(this->seWidget_data).offset_0xd8;
    DAT_140eaf1b0 = this;
    while ((psVar2 = psVar3, psVar2 != (seDialog *)0x0 && (psVar2 != (seDialog *)&DAT_140eae960))) {
      DAT_140eaf1b0 = psVar2;
      psVar3 = (seDialog *)(psVar2->seWidget_data).offset_0xd8;
    }
  }
  return 1;
}



/* 140357f50  seDialog::vfunction7  size=326 */

/* [analysis] engine; 326 bytes, 72 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seDialog::vfunction7
          (seDialog *this,undefined8 param_1,ulonglong param_2,float param_3,float param_4,
          int param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  longlong *plVar3;
  int iVar4;
  seArguments<int,int,int>_vftable *local_38;
  int local_30;
  int local_2c;
  int local_28;
  
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  iVar4 = (int)param_1;
  if ((((this->seDialog_data).offset_0x359 & 4) == 0) || (DAT_140eaf198 != this)) {
    pcVar2 = (code *)(this->seWidget_data).offset_0x100;
    if (pcVar2 != (code *)0x0) {
      param_2 = (ulonglong)(uint)param_5;
      iVar4 = (int)param_4;
      (*pcVar2)((int)param_3);
    }
    plVar3 = (longlong *)(this->seWidget_data).offset_0x130;
    if (plVar3 != (longlong *)0x0) {
      local_38 = &seArguments<int,int,int>::vftable;
      local_28 = param_5;
      iVar4 = (int)&local_38;
      local_30 = (int)param_3;
      local_2c = (int)param_4;
      (**(code **)(*plVar3 + 0x10))();
    }
    if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) == '\0') {
      return 0;
    }
  }
  else {
    if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) == '\0') {
      return 0;
    }
    (*this->vftablePtr->vfunction19)
              (this,param_3 + (float)(this->seWidget_data).offset_0x1a8,
               param_4 + *(float *)&(this->seWidget_data).offset_0x1ac);
  }
  (*this->vftablePtr->vfunction16)(this,iVar4,param_2);
  uVar1 = *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  *(undefined4 *)&(this->seDialog_data).field_0x330 =
       *(undefined4 *)&(this->seWidget_data).offset_0x1a0;
  *(undefined4 *)&(this->seDialog_data).field_0x334 = uVar1;
  return 1;
}



/* 1403580a0  seDialog::vfunction2  size=821 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 821 bytes, 193 instrs, 20 branches; api: FUN_14014aa00; text: "Dialog "" ""
   (panel)"; callers: 0, callees: 7 */

undefined8 * __thiscall seDialog::vfunction2(seDialog *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t ******ppppppwVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  seDialog_data *psVar10;
  undefined1 auStackY_98 [32];
  wchar_t ******local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar10 = &this->seDialog_data;
  lVar2 = (this->seDialog_data).offset_0x10;
  if (((this->seDialog_data).offset_0x358 & 4) == 0) {
    if (0x7ffffffffffffffeU - lVar2 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)(this->seDialog_data).offset_0x18) {
      psVar10 = *(seDialog_data **)psVar10;
    }
    local_58 = (wchar_t ******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar2 + 8;
    uVar9 = 7;
    ppppppwVar6 = (wchar_t ******)&local_58;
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
      ppppppwVar6 = (wchar_t ******)FUN_14001ae20(uVar8 * 2);
      local_58 = ppppppwVar6;
    }
    local_48 = uVar1;
    uStack_40 = uVar9;
    *(undefined4 *)ppppppwVar6 = 0x690044;
    ((wchar_t *)((longlong)ppppppwVar6 + 4))[0] = L'a';
    ((wchar_t *)((longlong)ppppppwVar6 + 4))[1] = L'l';
    *(undefined4 *)(ppppppwVar6 + 1) = 0x67006f;
    ((wchar_t *)((longlong)ppppppwVar6 + 0xc))[0] = L' ';
    ((wchar_t *)((longlong)ppppppwVar6 + 0xc))[1] = L'\"';
    FUN_1405f3b80(ppppppwVar6 + 2,psVar10,lVar2 * 2);
    *(wchar_t *)((longlong)ppppppwVar6 + uVar1 * 2) = L'\0';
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
    if (uStack_40 < 8) {
      return param_1;
    }
    if ((0xfff < uStack_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if (0x7ffffffffffffffeU - lVar2 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)(this->seDialog_data).offset_0x18) {
      psVar10 = *(seDialog_data **)psVar10;
    }
    local_58 = (wchar_t ******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar2 + 8;
    uVar9 = 7;
    ppppppwVar6 = (wchar_t ******)&local_58;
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
      ppppppwVar6 = (wchar_t ******)FUN_14001ae20(uVar8 * 2);
      local_58 = ppppppwVar6;
    }
    local_48 = uVar1;
    uStack_40 = uVar9;
    *(undefined4 *)ppppppwVar6 = 0x690044;
    ((wchar_t *)((longlong)ppppppwVar6 + 4))[0] = L'a';
    ((wchar_t *)((longlong)ppppppwVar6 + 4))[1] = L'l';
    *(undefined4 *)(ppppppwVar6 + 1) = 0x67006f;
    ((wchar_t *)((longlong)ppppppwVar6 + 0xc))[0] = L' ';
    ((wchar_t *)((longlong)ppppppwVar6 + 0xc))[1] = L'\"';
    FUN_1405f3b80(ppppppwVar6 + 2,psVar10,lVar2 * 2);
    *(wchar_t *)((longlong)ppppppwVar6 + uVar1 * 2) = L'\0';
    puVar7 = (undefined4 *)FUN_1400225a0(&local_58,L"\" (panel)");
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
    if (uStack_40 < 8) {
      return param_1;
    }
    if ((0xfff < uStack_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 1403583f0  seDialog::vfunction25  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 63 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seDialog::vfunction25(seDialog *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&this->seDialog_data,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (*this->vftablePtr->vfunction20)(this);
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 140358500  FUN_140358500  size=319 */

/* [analysis] engine; 319 bytes, 55 instrs, 3 branches; callers: 6, callees: 3 */

void FUN_140358500(longlong param_1,longlong param_2,float param_3,float param_4,undefined4 param_5,
                  undefined4 param_6,undefined8 *param_7)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(lVar2 + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(lVar2 + 0x1b8) = param_5;
    *(undefined4 *)(lVar2 + 0x1bc) = param_6;
    *(float *)(lVar2 + 0x1b4) = param_4 + fVar1;
  }
  *(undefined8 *)(lVar2 + 0x1a8) = 0;
  if ((undefined8 *)(lVar2 + 0x250) != param_7) {
    puVar3 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      puVar3 = (undefined8 *)*param_7;
    }
    FUN_140018ff0((undefined8 *)(lVar2 + 0x250),puVar3,param_7[2]);
  }
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) & 0xfc;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0x1b4);
  DAT_14075f6cc = 0x430c0000;
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  FUN_140364300(param_1,param_7);
  return;
}



/* 140358690  seMenu::seMenu  size=72 */

/* [analysis] engine; 72 bytes, 14 instrs, 0 branches; callers: 0, callees: 1 */

seMenu * __thiscall seMenu::seMenu(seMenu *this)

{
  seWidget::seWidget((seWidget *)this);
  (this->seWidget_data).offset_0x170 = 6;
  (this->seMenu_data).offset_0x8 = 0;
  (this->seMenu_data).offset_0x10 = 0;
  (this->seMenu_data).offset_0x0 = (undefined8 *)0x0;
  this->vftablePtr = &vftable;
  (this->seMenu_data).offset_0x14 = 3;
  return this;
}



/* 1403586e0  seMenu::~seMenu  size=88 */

/* [analysis] engine; 88 bytes, 24 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void __thiscall seMenu::~seMenu(seMenu *this)

{
  undefined8 *puVar1;
  
  this->vftablePtr = &vftable;
  puVar1 = (this->seMenu_data).offset_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] != 0) {
      (**(code **)*puVar1)(puVar1,3);
      seWidget::~seWidget((seWidget *)this);
      return;
    }
    thunk_FUN_14014aa00(puVar1 + -1,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140358740  FUN_140358740  size=379 */

/* [analysis] engine; 379 bytes, 76 instrs, 7 branches; callers: 1, callees: 4 */

void FUN_140358740(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
                  undefined8 param_9)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  int iVar6;
  
  lVar4 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(lVar4 + 0x1b0) = param_3;
  *(undefined4 *)(lVar4 + 0x1b4) = param_4;
  *(undefined4 *)(lVar4 + 0x1b8) = param_5;
  *(undefined4 *)(lVar4 + 0x1bc) = param_6;
  *(undefined4 *)(lVar4 + 600) = param_8;
  *(undefined1 *)(lVar4 + 0x264) = param_7;
  *(undefined4 *)(lVar4 + 0x25c) = 0x41f00000;
  *(undefined4 *)(lVar4 + 0x260) = 0x41200000;
  *(byte *)(lVar4 + 0x248) = *(byte *)(lVar4 + 0x248) & 0xdf;
  FUN_1403629f0(param_5,param_9);
  if ((*(longlong *)(param_1 + 0x250) == 0) &&
     (uVar2 = (ulonglong)*(int *)(param_1 + 600), 0 < *(int *)(param_1 + 600))) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar2;
    uVar3 = SUB168(ZEXT816(0x2a0) * auVar1,0);
    if (SUB168(ZEXT816(0x2a0) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    lVar4 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      lVar4 = -1;
    }
    puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
    iVar6 = 0;
    if (puVar5 == (ulonglong *)0x0) {
      puVar5 = (ulonglong *)0x0;
    }
    else {
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      _eh_vector_constructor_iterator_
                (puVar5,0x2a0,uVar2,seMenuItem::seMenuItem,seMenuItem::~seMenuItem);
    }
    *(ulonglong **)(param_1 + 0x250) = puVar5;
    if (0 < *(int *)(param_1 + 600)) {
      lVar4 = 0;
      do {
        *(longlong *)(*(longlong *)(param_1 + 0x250) + 0xe8 + lVar4) = param_1;
        FUN_140362120((longlong)iVar6 * 0x2a0 + *(longlong *)(param_1 + 0x250));
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 0x2a0;
      } while (iVar6 < *(int *)(param_1 + 600));
    }
  }
  return;
}



/* 1403588d0  FUN_1403588d0  size=760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 760 bytes, 170 instrs, 21 branches; api: FUN_14014aa00; callers: 14, callees:
   7 */

void FUN_1403588d0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  longlong local_70 [9];
  
  local_70[8] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  *(longlong **)(param_1 + 0x1a8) = param_2;
  if (param_2 == (longlong *)0x0) {
    local_70[0] = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    FUN_14001f2d0(local_70,&DAT_140682e1c);
    plVar6 = local_70;
    bVar3 = false;
    bVar2 = true;
  }
  else {
    local_70[4] = 0;
    local_70[5] = 0;
    local_70[6] = 0;
    local_70[7] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(*param_2 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_70 + 4);
    plVar6 = local_70 + 4;
    bVar3 = true;
    bVar2 = false;
  }
  plVar7 = (longlong *)(param_1 + 600);
  FUN_14001cba0(plVar7,plVar6);
  if (bVar2) {
    if (7 < (ulonglong)local_70[3]) {
      if (0xfff < local_70[3] * 2 + 2U) {
        if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar3) && (7 < (ulonglong)local_70[7])) {
    if (0xfff < local_70[7] * 2 + 2U) {
      if (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  plVar6 = plVar7;
  if (7 < *(ulonglong *)(param_1 + 0x270)) {
    plVar6 = (longlong *)*plVar7;
  }
  if (*(longlong *)(param_1 + 0x268) == 1) {
    iVar4 = FUN_14001eda0(plVar6,&DAT_14068d804);
    if (iVar4 == 0) {
      *(byte *)(param_1 + 0x29c) = *(byte *)(param_1 + 0x29c) | 3;
      goto LAB_140358a96;
    }
  }
  if (7 < *(ulonglong *)(param_1 + 0x270)) {
    plVar7 = (longlong *)*plVar7;
  }
  if (*(longlong *)(param_1 + 0x268) == 1) {
    iVar4 = FUN_14001eda0(plVar7,&DAT_14068b288);
    bVar5 = *(byte *)(param_1 + 0x29c);
    if (iVar4 == 0) {
      *(byte *)(param_1 + 0x29c) = bVar5 & 0xfd | 1;
      goto LAB_140358a96;
    }
  }
  else {
    bVar5 = *(byte *)(param_1 + 0x29c);
  }
  *(byte *)(param_1 + 0x29c) = bVar5 & 0xfe;
  if ((undefined8 *)(param_1 + 0x278) != param_3) {
    puVar1 = param_3 + 2;
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x278),param_3,*puVar1);
  }
LAB_140358a96:
  *(undefined4 *)(param_1 + 0x18) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x20) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x30) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  FUN_140362570(param_1,param_2);
  return;
}



/* 140358bd0  FUN_140358bd0  size=452 */

/* [analysis] engine; 452 bytes, 90 instrs, 12 branches; callers: 5, callees: 3 */

void FUN_140358bd0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)(param_1 + 600);
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  if (plVar5 != param_2) {
    plVar4 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      plVar4 = (longlong *)*param_2;
    }
    FUN_140018ff0(plVar5,plVar4,param_2[2]);
  }
  plVar4 = plVar5;
  if (7 < *(ulonglong *)(param_1 + 0x270)) {
    plVar4 = (longlong *)*plVar5;
  }
  if (*(longlong *)(param_1 + 0x268) == 1) {
    iVar2 = FUN_14001eda0(plVar4,&DAT_14068d804);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0x29c) = *(byte *)(param_1 + 0x29c) | 3;
      goto LAB_140358c95;
    }
  }
  if (7 < *(ulonglong *)(param_1 + 0x270)) {
    plVar5 = (longlong *)*plVar5;
  }
  if (*(longlong *)(param_1 + 0x268) == 1) {
    iVar2 = FUN_14001eda0(plVar5,&DAT_14068b288);
    bVar3 = *(byte *)(param_1 + 0x29c);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0x29c) = bVar3 & 0xfd | 1;
      goto LAB_140358c95;
    }
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x29c);
  }
  *(byte *)(param_1 + 0x29c) = bVar3 & 0xfe;
  if ((undefined8 *)(param_1 + 0x278) != param_3) {
    puVar1 = param_3 + 2;
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x278),param_3,*puVar1);
  }
LAB_140358c95:
  *(undefined4 *)(param_1 + 0x18) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x20) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x30) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x250) = 0;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0xd4);
  DAT_14075f6cc = 0x430c0000;
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  FUN_140364300(param_1,param_2);
  return;
}



/* 140358da0  seGroup::seGroup  size=166 */

/* [analysis] engine; 166 bytes, 27 instrs, 0 branches; callers: 19, callees: 1 */

seGroup * __thiscall seGroup::seGroup(seGroup *this)

{
  byte *pbVar1;
  uint *puVar2;
  seWidgetProperties sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seGroup_data = 0;
  (this->seGroup_data).offset_0x8 = 0;
  (this->seGroup_data).offset_0x10 = 0;
  (this->seGroup_data).offset_0x18 = 7;
  (this->seGroup_data).offset_0x0 = 0;
  sVar3 = this->seWidgetProperties;
  uVar4 = (this->seWidget_data).offset_0x0;
  pbVar1 = &(this->seGroup_data).offset_0x24;
  *pbVar1 = *pbVar1 | 3;
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 & 0xdf;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 & 0xfff55555;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 | 0x55555;
  (this->seWidget_data).offset_0x18 = sVar3;
  (this->seWidget_data).offset_0x20 = uVar4;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seWidget_data).offset_0x8 = sVar3;
  (this->seWidget_data).offset_0x10 = uVar4;
  (this->seWidget_data).offset_0x170 = 4;
  uVar4 = (this->seWidget_data).offset_0x38;
  uVar5 = (this->seWidget_data).offset_0x40;
  (this->seGroup_data).offset_0x20 = 0x41400000;
  (this->seWidget_data).offset_0x58 = uVar4;
  (this->seWidget_data).offset_0x60 = uVar5;
  (this->seWidget_data).offset_0x48 = uVar4;
  (this->seWidget_data).offset_0x50 = uVar5;
  return this;
}



/* 140358e50  seGroup::~seGroup  size=44 */

/* [analysis] engine; 44 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seGroup::~seGroup(seGroup *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b890(&this->seGroup_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 140358e90  FUN_140358e90  size=93 */

/* [analysis] engine; 93 bytes, 15 instrs, 1 branches; callers: 4, callees: 2 */

void FUN_140358e90(longlong param_1,undefined8 param_2,undefined4 param_3,float param_4,
                  float param_5)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  *(float *)(param_1 + 0x1b4) = param_4;
  *(undefined4 *)(param_1 + 0x1b8) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x250) = 0;
  *(float *)(param_1 + 0x1bc) = param_5 - param_4;
  FUN_1403629f0(param_5 - param_4,&DAT_140807c20);
  return;
}



/* 140358f00  FUN_140358f00  size=360 */

/* [analysis] engine; 360 bytes, 67 instrs, 4 branches; callers: 2, callees: 4 */

void FUN_140358f00(longlong param_1,longlong param_2,float param_3,float param_4,undefined4 param_5,
                  undefined4 param_6,undefined8 *param_7)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(param_1 + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    fVar1 = *(float *)(param_2 + 0xe4);
    *(undefined4 *)(param_1 + 0x1b8) = param_5;
    *(undefined4 *)(lVar2 + 0x1bc) = param_6;
    *(float *)(param_1 + 0x1b4) = param_4 + fVar1;
  }
  *(undefined8 *)(lVar2 + 0x1a8) = 0;
  if ((undefined8 *)(lVar2 + 0x250) != param_7) {
    puVar3 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      puVar3 = (undefined8 *)*param_7;
    }
    FUN_140018ff0((undefined8 *)(lVar2 + 0x250),puVar3,param_7[2]);
  }
  *(byte *)(param_1 + 0x2ad0) = *(byte *)(param_1 + 0x2ad0) & 0xcf;
  if (7 < (ulonglong)param_7[3]) {
    param_7 = (undefined8 *)*param_7;
  }
  FUN_1403629f0(param_1,param_7);
  FUN_140355550(param_1);
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0x1b4);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  return;
}



/* 140359070  FUN_140359070  size=635 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 635 bytes, 126 instrs, 12 branches; api: FUN_14014aa00; callers: 11, callees:
   6 */

void FUN_140359070(longlong param_1,longlong param_2,float param_3,float param_4,undefined4 param_5,
                  undefined4 param_6,longlong *param_7)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar4 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(longlong *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
    *(float *)(lVar4 + 0x1b0) = param_3 + *(float *)(param_2 + 0xe0);
    *(float *)(lVar4 + 0x1b4) = param_4 + *(float *)(param_2 + 0xe4);
    *(undefined4 *)(lVar4 + 0x1b8) = param_5;
    *(undefined4 *)(lVar4 + 0x1bc) = param_6;
  }
  *(longlong **)(lVar4 + 0x1a8) = param_7;
  if (param_7 == (longlong *)0x0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_140682e1c);
    plVar3 = local_50;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*param_7 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50 + 4);
    plVar3 = local_50 + 4;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x250,plVar3);
  if (bVar1) {
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) & 0xfc;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 200) =
       (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  FUN_140362570(param_1,param_7);
  return;
}



/* 140359320  seLine::seLine  size=120 */

/* [analysis] engine; 120 bytes, 20 instrs, 0 branches; callers: 22, callees: 1 */

seLine * __thiscall seLine::seLine(seLine *this)

{
  byte *pbVar1;
  uint *puVar2;
  seWidgetProperties sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  seWidget::seWidget((seWidget *)this);
  sVar3 = this->seWidgetProperties;
  uVar4 = (this->seWidget_data).offset_0x0;
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 & 0xdf;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 & 0xfff55555;
  puVar2 = &(this->seWidget_data).offset_0x234;
  *puVar2 = *puVar2 | 0x55555;
  (this->seWidget_data).offset_0x18 = sVar3;
  (this->seWidget_data).offset_0x20 = uVar4;
  this->vftablePtr = &vftable;
  (this->seWidget_data).offset_0x8 = sVar3;
  (this->seWidget_data).offset_0x10 = uVar4;
  (this->seWidget_data).offset_0x170 = 3;
  uVar4 = (this->seWidget_data).offset_0x38;
  uVar5 = (this->seWidget_data).offset_0x40;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seLine_data).offset_0x0 = 1;
  (this->seWidget_data).offset_0x58 = uVar4;
  (this->seWidget_data).offset_0x60 = uVar5;
  (this->seWidget_data).offset_0x48 = uVar4;
  (this->seWidget_data).offset_0x50 = uVar5;
  return this;
}



/* 1403593a0  FUN_1403593a0  size=100 */

/* [analysis] engine; 100 bytes, 18 instrs, 1 branches; callers: 17, callees: 2 */

void FUN_1403593a0(longlong param_1,undefined8 param_2)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362500(param_2,param_1);
  }
  *(undefined1 *)(param_1 + 0x250) = 1;
  *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 0x1bc) * 0.5 + *(float *)(param_1 + 0x1b4);
  FUN_1403629f0(param_1,&DAT_140807c20);
  return;
}



/* 140359410  seForm::vfunction19  size=367 */

/* [analysis] engine; 367 bytes, 73 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall seForm::vfunction19(seForm *this,float param_1,float param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  longlong lVar5;
  float fVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = *(float *)&this[7].seForm_data.field_0x108;
  bVar4 = this[7].seForm_data.field_0x158;
  fVar9 = fVar10 + fVar10;
  (this->seWidget_data).offset_0x1a8 = param_1;
  *(float *)&(this->seWidget_data).offset_0x1ac = param_2;
  fVar6 = DAT_140eaf56c;
  fVar8 = param_1 - fVar9;
  if ((bVar4 & 1) == 0) {
    fVar8 = fVar8 - DAT_140eaf56c;
  }
  *(float *)&this[7].seForm_data.field_0x114 = fVar8;
  fVar8 = param_2 - fVar9;
  if ((bVar4 & 2) == 0) {
    fVar8 = fVar8 - fVar6;
    param_2 = param_2 - fVar6;
  }
  *(float *)&this[7].seForm_data.field_0x118 = fVar8;
  fVar8 = *(float *)&(this->seWidget_data).offset_0x1a0;
  puVar7 = &(this->seForm_data).field_0x20;
  *(undefined4 *)&this[3].seForm_data.field_0x330 = 0;
  fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  *(float *)&(this->seForm_data).field_0x1d0 = ((param_1 + fVar8) - fVar6) - fVar10;
  *(float *)&(this->seForm_data).field_0x1d4 = fVar10 + fVar2 + fVar6;
  (**(code **)(*(longlong *)puVar7 + 0x90))(puVar7,fVar6,(param_2 - fVar9) - (fVar6 + fVar6));
  fVar10 = (float)(this->seWidget_data).offset_0x1a8;
  if ((this[7].seForm_data.field_0x158 & 1) == 0) {
    fVar10 = fVar10 - fVar6;
  }
  fVar8 = *(float *)&this[7].seForm_data.field_0x108;
  puVar1 = &this[4].seWidget_data.offset_0x8;
  fVar9 = *(float *)&(this->seWidget_data).offset_0x1ac;
  fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  fVar3 = *(float *)&(this->seWidget_data).offset_0x1a0;
  lVar5 = *puVar1;
  *(undefined4 *)&this[7].seForm_data.field_0xd8 = 0;
  this[4].seWidget_data.offset_0x1b8 = fVar8 + fVar3 + fVar6;
  this[4].seWidget_data.offset_0x1bc = ((fVar9 + fVar2) - fVar6) - fVar8;
  (**(code **)(lVar5 + 0x90))(puVar1,(fVar10 - (fVar8 + fVar8)) - (fVar6 + fVar6),fVar6);
  FUN_140355390(this);
                    /* WARNING: Could not recover jumptable at 0x000140359578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction20)(this);
  return;
}



/* 140359590  seForm::vfunction17  size=143 */

/* [analysis] engine; 143 bytes, 34 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seForm::vfunction17(seForm *this,float param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EDX;
  undefined8 in_R8;
  
  bVar2 = (this->seWidget_data).offset_0x238;
  fVar1 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  (this->seWidget_data).offset_0x238 = bVar2 | 0x10;
  FUN_140363b30(this,param_1 - *(float *)&(this->seWidget_data).offset_0x1a0,param_2 - fVar1);
  (*this->vftablePtr->vfunction16)(this,in_EDX,in_R8);
  bVar3 = (this->seWidget_data).offset_0x238;
  (this->seWidget_data).offset_0x238 = (bVar3 ^ bVar2) & 0x10 ^ bVar3;
  return;
}



/* 140359630  FUN_140359630  size=123 */

/* [analysis] engine; 123 bytes, 30 instrs, 4 branches; callers: 19, callees: 0 */

void FUN_140359630(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1648);
  iVar2 = (int)((param_2 + param_3) - *(float *)(param_1 + 0x2a90));
  if (0 < iVar2 - iVar1) {
    iVar1 = *(int *)(param_1 + 0x1650);
    if ((*(int *)(param_1 + 0x1650) <= iVar2) && (iVar1 = iVar2, *(int *)(param_1 + 0x1658) < iVar2)
       ) {
      iVar1 = *(int *)(param_1 + 0x1658);
    }
    *(int *)(param_1 + 0x1648) = iVar1;
  }
  iVar2 = (int)param_2;
  if (iVar2 - iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x1650);
    if ((*(int *)(param_1 + 0x1650) <= iVar2) && (iVar1 = iVar2, *(int *)(param_1 + 0x1658) < iVar2)
       ) {
      iVar1 = *(int *)(param_1 + 0x1658);
    }
    *(int *)(param_1 + 0x1648) = iVar1;
  }
  return;
}



/* 1403596c0  FUN_1403596c0  size=98 */

/* [analysis] engine; 98 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1403596c0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_140359630(param_1,param_2,0x41200000);
  *(undefined4 *)(param_1 + 0x2a9c) = param_5;
  *(int *)(param_1 + 0x2ac0) = (int)param_2;
  *(undefined4 *)(param_1 + 0x2a94) = param_3;
  *(undefined4 *)(param_1 + 0x2a98) = param_4;
  *(undefined4 *)(param_1 + 0x2aa0) = 1;
  *(undefined8 *)(param_1 + 0x2ac8) = DAT_1408550c0;
  return;
}



/* 140359730  FUN_140359730  size=444 */

/* [analysis] engine; 444 bytes, 107 instrs, 16 branches; callers: 1, callees: 6 */

void FUN_140359730(undefined8 *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 extraout_XMM0_Qa;
  
  if (((*(byte *)(param_1 + 0xb5) & 4) == 0) ||
     ((*(ushort *)((longlong)param_1 + 0x23c) & 0x1c0) != 0x100)) {
    *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) | 8;
    DAT_1407611d0 = DAT_1407611d0 | 0x100;
    DAT_140eaf1b0 = param_1;
    if (param_1[0x1e] != 0) {
      FUN_140362060(param_1);
      FUN_140362120(param_1);
      puVar8 = (undefined8 *)param_1[0x1d];
      DAT_140eaf1b0 = param_1;
      while ((puVar1 = puVar8, puVar1 != (undefined8 *)0x0 && (puVar1 != &DAT_140eae960))) {
        DAT_140eaf1b0 = puVar1;
        puVar8 = (undefined8 *)puVar1[0x1d];
      }
    }
    FUN_140362290(param_1,0x40);
    pfVar2 = (float *)&DAT_140eaf830;
    if (DAT_140eaf828 != (float *)0x0) {
      pfVar2 = DAT_140eaf828;
    }
    *(float *)(param_1 + 0x47) = (float)(DAT_1408550c0 - (double)(*pfVar2 * 2000.0));
    uVar10 = FUN_140356f90(param_1);
    puVar8 = param_1 + 0x31;
    bVar9 = false;
    iVar7 = 0;
    lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
    if (lVar5 != lVar6) {
      lVar3 = 0;
      while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x2c) {
        iVar7 = iVar7 + 1;
        lVar3 = lVar3 + 0x140;
        if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar7) {
          return;
        }
      }
      lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
      if (lVar6 != 0) {
        plVar4 = (longlong *)(lVar6 + 0x48);
        if (7 < (ulonglong)param_1[0x34]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if (7 < *(ulonglong *)(lVar6 + 0x60)) {
          plVar4 = (longlong *)*plVar4;
        }
        if (*(longlong *)(lVar6 + 0x58) == param_1[0x33]) {
          if (*(longlong *)(lVar6 + 0x58) != 0) {
            iVar7 = FUN_14001eda0(plVar4,puVar8);
            bVar9 = iVar7 != 0;
            uVar10 = extraout_XMM0_Qa;
          }
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          FUN_140276120(uVar10,lVar6);
        }
      }
    }
  }
  return;
}



/* 140359900  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=1046 */

/* [analysis] engine; 1046 bytes, 184 instrs, 14 branches; api: FUN_14014aa00; text: "ArrowDown"
   "Close"; callers: 10, callees: 6 */

void seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
     seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,longlong *param_7,int param_8)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  DAT_14080b520 = 0;
  DAT_14080b50c = 0;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  DAT_14075c67f = 1;
  DAT_14080b518 = 0;
  plVar2 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar2 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar2 + 0x1b4) = param_4;
  *(undefined4 *)(plVar2 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar2 + 0x1bc) = param_6;
  plVar2[0x35] = 0;
  if (plVar2 + 0x4a != param_7) {
    plVar3 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      plVar3 = (longlong *)*param_7;
    }
    FUN_140018ff0(plVar2 + 0x4a,plVar3,param_7[2]);
  }
  *(int *)(param_1 + 0xb0) = (int)param_1[0x36];
  *(undefined4 *)((longlong)param_1 + 0x584) = *(undefined4 *)((longlong)param_1 + 0x1b4);
  FUN_140364300(param_1,param_7);
  (**(code **)(*param_1 + 0x98))(param_1);
  fVar5 = DAT_140eaf56c;
  fVar6 = (*(float *)(param_1 + 0xae) + *(float *)(param_1 + 0xad)) - DAT_140eaf56c * 1.5;
  fVar4 = (*(float *)((longlong)param_1 + 0x56c) - DAT_140eaf56c) * 0.5 +
          *(float *)((longlong)param_1 + 0x574);
  if (param_8 == 0) {
    plVar2 = param_1 + 0x50;
    if (param_1[0x6d] == 0) {
      param_1[0x6d] = (longlong)param_1;
      fVar4 = (float)FUN_140362120(plVar2);
    }
    *(float *)(param_1 + 0x86) = fVar6;
    *(float *)((longlong)param_1 + 0x434) = fVar4;
    *(float *)(param_1 + 0x87) = fVar5;
    *(float *)((longlong)param_1 + 0x43c) = fVar5;
    *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) & 0xffffffe8;
    *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) | 8;
    FUN_1403629f0(plVar2,L"Close");
    (**(code **)(*plVar2 + 0x98))(plVar2);
    if (param_1[0x7b] != 0) {
      thunk_FUN_14014aa00(param_1[0x7b],8);
    }
    puVar1 = operator_new(0x20);
    *puVar1 = &vftable;
    puVar1[1] = param_1;
    *(undefined4 *)(puVar1 + 2) = 0x4004ce00;
    *(undefined4 *)((longlong)puVar1 + 0x14) = 1;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x1c) = 0;
    param_1[0x7b] = (longlong)puVar1;
  }
  else {
    if (param_8 != 4) goto LAB_140359c57;
    plVar2 = param_1 + 0x50;
    if ((*(byte *)(param_1 + 0xb5) & 0x40) == 0) {
      if (param_1[0x6d] == 0) {
        param_1[0x6d] = (longlong)param_1;
        fVar4 = (float)FUN_140362120(plVar2);
      }
      *(float *)(param_1 + 0x86) = fVar6;
      *(float *)((longlong)param_1 + 0x434) = fVar4;
      *(float *)(param_1 + 0x87) = fVar5;
      *(float *)((longlong)param_1 + 0x43c) = fVar5;
      *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) & 0xffffffef;
      *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) | 0xf;
      FUN_1403629f0(plVar2,L"ArrowDown");
      (**(code **)(*plVar2 + 0x98))(plVar2);
    }
    else {
      if (param_1[0x6d] == 0) {
        param_1[0x6d] = (longlong)param_1;
        fVar4 = (float)FUN_140362120(plVar2);
      }
      *(float *)(param_1 + 0x86) = fVar6;
      *(float *)((longlong)param_1 + 0x434) = fVar4;
      *(float *)(param_1 + 0x87) = fVar5;
      *(float *)((longlong)param_1 + 0x43c) = fVar5;
      *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) & 0xffffffea;
      *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) | 10;
      FUN_1403629f0(plVar2,&DAT_1406a1a58);
      (**(code **)(*plVar2 + 0x98))(plVar2);
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x4c2) = 2;
LAB_140359c57:
  FUN_14035a8e0(param_1,param_8);
  if ((*(byte *)(param_1 + 0xb5) & 4) != 0) {
    *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) & 0xcf;
  }
  if ((*(byte *)(param_1 + 0xb5) & 2) != 0) {
    *(float *)((longlong)param_1 + 0xd4) =
         *(float *)((longlong)param_1 + 0x56c) + *(float *)((longlong)param_1 + 0xd4);
  }
  *(float *)(param_1 + 0x1c) = *(float *)((longlong)param_1 + 0xcc) + *(float *)(param_1 + 0x36);
  *(float *)((longlong)param_1 + 0xe4) =
       *(float *)((longlong)param_1 + 0xd4) + *(float *)((longlong)param_1 + 0x1b4);
  *(float *)(param_1 + 0x19) =
       (*(float *)(param_1 + 0x37) - *(float *)((longlong)param_1 + 0xcc)) -
       *(float *)(param_1 + 0x1a);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  return;
}



/* 140359d20  seForm::vfunction2  size=466 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 466 bytes, 114 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

undefined8 * __thiscall seForm::vfunction2(seForm *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 ****ppppuVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  seForm_data *psVar10;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar10 = &this->seForm_data;
  lVar2 = (this->seForm_data).offset_0x10;
  if (0x7ffffffffffffffeU - lVar2 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seForm_data).offset_0x18) {
    psVar10 = *(seForm_data **)psVar10;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = lVar2 + 6;
  uVar9 = 7;
  ppppuVar6 = &local_58;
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
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
    local_58 = ppppuVar6;
  }
  local_48 = uVar1;
  uStack_40 = uVar9;
  *ppppuVar6 = (undefined8 ***)0x6d0072006f0046;
  *(undefined4 *)(ppppuVar6 + 1) = 0x220020;
  FUN_1405f3b80((longlong)ppppuVar6 + 0xc,psVar10,lVar2 * 2);
  *(undefined2 *)((longlong)ppppuVar6 + uVar1 * 2) = 0;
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



/* 140359f00  seForm::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seForm::vfunction7(seForm *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 140359f40  seForm::vfunction8  size=144 */

/* [analysis] engine; 144 bytes, 35 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seForm::vfunction8(seForm *this,int param_1,char param_2,undefined8 param_3,undefined4 param_4,
                  int param_5)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined4 in_stack_ffffffffffffffec;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,param_3,CONCAT44(in_stack_ffffffffffffffec,param_4),
             param_5);
  if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 & 0xfb;
      pbVar1 = &(this->seWidget_data).offset_0x239;
      *pbVar1 = *pbVar1 | param_2 << 2;
      DAT_140eaf190 = (seForm *)0x0;
      if (param_2 != '\0') {
        DAT_140eaf190 = this;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 140359fe0  seForm::vfunction9  size=100 */

/* [analysis] engine; 100 bytes, 25 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seForm::vfunction9(seForm *this,undefined8 param_1,undefined8 param_2,float param_3)

{
  byte bVar1;
  
  bVar1 = this[7].seForm_data.field_0x158;
  if ((bVar1 & 1) == 0) {
    FUN_140343710(&(this->seForm_data).field_0x20,(float)DAT_140eb003c * param_3);
    return 1;
  }
  if ((bVar1 & 2) == 0) {
    FUN_140343710(&this[4].seWidget_data.offset_0x8,(float)DAT_140eb0040 * param_3);
    return 1;
  }
  return 0;
}



/* 14035a050  seForm::vfunction16  size=514 */

/* [analysis] engine; 514 bytes, 113 instrs, 9 branches; callers: 0, callees: 1 */

void __thiscall seForm::vfunction16(seForm *this,undefined8 param_1,undefined8 param_2)

{
  short *psVar1;
  short *psVar2;
  float fVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar10;
  undefined4 local_res8;
  short sStackX_c;
  short sStackX_e;
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,in_XMM1_Da,in_XMM2_Da,(float *)&local_res8,local_res20);
    fVar10 = (float)CONCAT22(local_res8._2_2_,(short)local_res8) +
             *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar3 = *(float *)&this[7].seForm_data.field_0x108;
    local_res20[0] = local_res20[0] + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    lVar8 = (this->seWidget_data).offset_0xd8;
    *(float *)&(this->seWidget_data).offset_0x1a0 = fVar10;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0];
    local_res8._0_2_ = (short)(int)(fVar3 + fVar10);
    local_res8._2_2_ = (short)(int)(fVar3 + local_res20[0]);
    sStackX_c = (short)(int)((float)(int)(short)local_res8 +
                            *(float *)&this[7].seForm_data.field_0x114);
    sStackX_e = (short)(int)((float)(int)local_res8._2_2_ +
                            *(float *)&this[7].seForm_data.field_0x118);
    if ((lVar8 != 0) && ((*(byte *)(lVar8 + 0x249) & 0x10) != 0)) {
      psVar5 = (short *)(lVar8 + 0x1d4);
      psVar1 = (short *)(lVar8 + 0x1d8);
      psVar2 = (short *)(lVar8 + 0x1da);
      psVar4 = (short *)&local_res8;
      if ((short)local_res8 < *psVar5) {
        psVar4 = psVar5;
      }
      if (*psVar1 < (short)local_res8) {
        psVar4 = psVar1;
      }
      psVar6 = (short *)(lVar8 + 0x1d6);
      local_res8._0_2_ = *psVar4;
      psVar4 = (short *)((longlong)&local_res8 + 2);
      if (local_res8._2_2_ < *psVar6) {
        psVar4 = psVar6;
      }
      if (*psVar2 < local_res8._2_2_) {
        psVar4 = psVar2;
      }
      local_res8._2_2_ = *psVar4;
      psVar4 = &sStackX_c;
      if (sStackX_c < *psVar5) {
        psVar4 = psVar5;
      }
      if (*psVar1 < sStackX_c) {
        psVar4 = psVar1;
      }
      sStackX_c = *psVar4;
      psVar5 = &sStackX_e;
      if (sStackX_e < *psVar6) {
        psVar5 = psVar6;
      }
      if (*psVar2 < sStackX_e) {
        psVar5 = psVar2;
      }
      sStackX_e = *psVar5;
    }
    puVar9 = (undefined1 *)(this->seWidget_data).offset_0xf0;
    if (puVar9 != (undefined1 *)0x0) {
      uVar7 = CONCAT26(sStackX_e,CONCAT24(sStackX_c,CONCAT22(local_res8._2_2_,(short)local_res8)));
      do {
        if ((puVar9 != &(this->seForm_data).field_0x20) &&
           ((undefined8 *)puVar9 != &this[4].seWidget_data.offset_0x8)) {
          puVar9[0x249] = puVar9[0x249] | 0x10;
          lVar8 = *(longlong *)(puVar9 + 0x100);
          *(undefined8 *)(puVar9 + 0x1d4) = uVar7;
          for (; lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0xf0)) {
            FUN_1403624a0(lVar8,puVar9 + 0x1d4);
          }
        }
        puVar9 = *(undefined1 **)(puVar9 + 0xf0);
      } while (puVar9 != (undefined1 *)0x0);
    }
  }
  return;
}



/* 14035a260  seForm::vfunction20  size=427 */

/* [analysis] engine; 427 bytes, 100 instrs, 15 branches; callers: 0, callees: 2 */

void __thiscall seForm::vfunction20(seForm *this)

{
  byte bVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  bVar1 = this[7].seForm_data.field_0x158;
  fVar7 = 0.0;
  fVar8 = 0.0;
  if ((bVar1 & 1) == 0) {
    fVar7 = *(float *)&this[7].seForm_data.field_0x144;
    fVar6 = (float)*(int *)&this[3].seForm_data.field_0x330;
    *(float *)&this[7].seForm_data.field_0x144 = fVar6;
    fVar7 = fVar7 - fVar6;
  }
  if ((bVar1 & 2) == 0) {
    fVar6 = (float)*(int *)&this[7].seForm_data.field_0xd8;
    fVar8 = *(float *)&this[7].seForm_data.field_0x140 - fVar6;
    *(float *)&this[7].seForm_data.field_0x140 = fVar6;
    if (fVar8 != 0.0) goto LAB_14035a2e4;
  }
  if (fVar7 == 0.0) {
    return;
  }
LAB_14035a2e4:
  plVar5 = (longlong *)(this->seWidget_data).offset_0xf0;
  if (plVar5 != (longlong *)0x0) {
    do {
      if ((plVar5 != (longlong *)&(this->seForm_data).field_0x20) &&
         (plVar5 != &this[4].seWidget_data.offset_0x8)) {
        (**(code **)(*plVar5 + 0x78))(plVar5,fVar8,fVar7);
        for (plVar2 = (longlong *)plVar5[0x20]; plVar2 != (longlong *)0x0;
            plVar2 = (longlong *)plVar2[0x1e]) {
          (**(code **)(*plVar2 + 0x78))(plVar2,fVar8,fVar7);
          FUN_140363b30(plVar2,fVar8,fVar7);
        }
      }
      plVar5 = (longlong *)plVar5[0x1e];
    } while (plVar5 != (longlong *)0x0);
  }
  uVar4 = DAT_140eaf0d4;
  uVar3 = DAT_140eaf0d0;
  DAT_140eaf158 = (longlong *)0x0;
  if (DAT_140eaf190 == (longlong *)0x0) {
    FUN_140361cf0(&DAT_140eae960,DAT_140eaf0d0,DAT_140eaf0d4,&DAT_140eaf158);
  }
  else {
    DAT_140eaf158 = DAT_140eaf190;
  }
  if (DAT_140eaf158 != (longlong *)0x0) {
    (**(code **)(*DAT_140eaf158 + 0x30))(DAT_140eaf158,uVar3,uVar4,0,0,0);
  }
  return;
}



/* 14035a420  seForm::vfunction21  size=918 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 918 bytes, 169 instrs, 21 branches; callers: 0, callees: 4 */

void __thiscall seForm::vfunction21(seForm *this)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  longlong *plVar4;
  int iVar5;
  seForm_data *psVar6;
  int iVar7;
  double dVar8;
  
  iVar5 = *(int *)&this[7].seForm_data.field_0x128;
  if (iVar5 == 0) goto LAB_14035a571;
  if (iVar5 == 1) {
    if (DAT_1408550c0 - *(double *)&this[7].seForm_data.field_0x150 <
        (double)*(float *)&this[7].seForm_data.field_0x120) goto LAB_14035a571;
    *(undefined4 *)&this[7].seForm_data.field_0x128 = 2;
LAB_14035a472:
    iVar5 = *(int *)&this[3].seForm_data.field_0x338;
    dVar8 = (double)*(float *)&this[7].seForm_data.field_0x11c * DAT_1408550f0 +
            (double)*(float *)&this[7].seForm_data.field_0x148;
    iVar7 = (int)dVar8;
    *(float *)&this[7].seForm_data.field_0x148 = (float)dVar8;
    iVar2 = *(int *)&this[3].seForm_data.field_0x340;
    if ((iVar5 <= iVar7) && (iVar5 = iVar7, iVar2 < iVar7)) {
      iVar5 = iVar2;
    }
    *(int *)&this[3].seForm_data.field_0x330 = iVar5;
    if (iVar5 < iVar2) goto LAB_14035a571;
    *(double *)&this[7].seForm_data.field_0x150 = DAT_1408550c0;
    *(undefined4 *)&this[7].seForm_data.field_0x128 = 3;
  }
  else {
    if (iVar5 == 2) goto LAB_14035a472;
    if (iVar5 != 3) goto LAB_14035a571;
  }
  if ((double)*(float *)&this[7].seForm_data.field_0x124 <=
      DAT_1408550c0 - *(double *)&this[7].seForm_data.field_0x150) {
    if ((this[7].seForm_data.field_0x158 & 0x40) == 0) {
      pcVar3 = *(code **)&this[7].seForm_data.field_0x130;
      *(undefined4 *)&this[7].seForm_data.field_0x128 = 0;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      plVar4 = *(longlong **)&this[7].seForm_data.field_0x138;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x18))();
      }
    }
    else {
      FUN_140359630(this,0,0x41200000);
      *(undefined4 *)&this[7].seForm_data.field_0x128 = 1;
      *(double *)&this[7].seForm_data.field_0x150 = DAT_1408550c0;
    }
  }
LAB_14035a571:
  (*this->vftablePtr->vfunction20)(this);
  if ((this[7].seForm_data.field_0x158 & 0x30) != 0) {
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._0_2_ =
           *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
      DAT_140eb2658._2_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
           DAT_140eb266a;
      DAT_140eb2658._4_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
           DAT_140eb2668;
      DAT_140eb2658._6_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
           DAT_140eb266a;
    }
    if ((this[7].seForm_data.field_0x158 & 0x10) != 0) {
      FUN_140362eb0(this);
      FUN_14036f4c0(&DAT_140eac970,this,1,0);
    }
    if (((this[7].seForm_data.field_0x158 & 0x20) != 0) && ((this->seForm_data).offset_0x10 != 0)) {
      fVar1 = (float)(this->seWidget_data).offset_0x224;
      psVar6 = &this->seForm_data;
      _DAT_140c7a384 = *(float *)&(this->seWidget_data).offset_0x38 * fVar1 * DAT_140c7a394;
      _DAT_140c7a388 =
           *(float *)((longlong)&(this->seWidget_data).offset_0x38 + 4) * fVar1 * DAT_140c7a394;
      _DAT_140c7a38c = *(float *)&(this->seWidget_data).offset_0x40 * fVar1 * DAT_140c7a394;
      _DAT_140c7a390 =
           *(float *)((longlong)&(this->seWidget_data).offset_0x40 + 4) * fVar1 * DAT_140c7a394;
      if (7 < (ulonglong)(this->seForm_data).offset_0x18) {
        psVar6 = *(seForm_data **)psVar6;
      }
      FUN_140207370(&DAT_14087a0c0,
                    *(float *)&this[7].seForm_data.field_0x108 +
                    *(float *)&(this->seWidget_data).offset_0x1a0 + 5.0,
                    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) - 12.0,0x7e967699,
                    psVar6,0);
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
    }
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._4_2_ = DAT_140eb266c;
      DAT_140eb2658._6_2_ = DAT_140eb266e;
      DAT_140eb2658._0_2_ = DAT_140eb2668;
      DAT_140eb2658._2_2_ = DAT_140eb266a;
    }
  }
  return;
}



/* 14035a7c0  seForm::vfunction22  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seForm::vfunction22(seForm *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 | 8;
  return;
}



/* 14035a7d0  seForm::vfunction23  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seForm::vfunction23(seForm *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seWidget_data).offset_0x238;
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}



/* 14035a7e0  seForm::vfunction25  size=246 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 246 bytes, 59 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void __thiscall seForm::vfunction25(seForm *this)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(this->seWidget_data).offset_0x198;
  if (plVar1 != (longlong *)0x0) {
    lVar2 = -1;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*plVar1 + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_38);
    FUN_14001cba0(&this->seForm_data,&local_38);
    if (7 < uStack_20) {
      if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  for (plVar1 = (longlong *)(this->seWidget_data).offset_0xf0; plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[0x1e]) {
    (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  return;
}



/* 14035a8e0  FUN_14035a8e0  size=258 */

/* [analysis] engine; 258 bytes, 74 instrs, 3 branches; callers: 17, callees: 0 */

void FUN_14035a8e0(longlong param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  
  bVar4 = 0;
  if (param_2 == 0) {
    bVar4 = 2;
  }
  bVar1 = 0;
  if (1 < param_2) {
    bVar1 = 4;
  }
  bVar3 = 0;
  if (1 < param_2 - 4) {
    bVar3 = 0x10;
  }
  bVar3 = bVar4 | *(byte *)(param_1 + 0x5a8) & 0xe9 | bVar1 | bVar3;
  *(byte *)(param_1 + 0x5a8) = bVar3;
  if ((param_2 == 0) || (param_2 - 2 < 3)) {
    bVar4 = 8;
  }
  else {
    bVar4 = 0;
  }
  *(byte *)(param_1 + 0x4c8) = *(byte *)(param_1 + 0x4c8) & 0xf7;
  *(byte *)(param_1 + 0x4c8) = *(byte *)(param_1 + 0x4c8) | bVar4;
  uVar2 = ~((uint)bVar3 << 0x10) & 0x40000 | *(uint *)(param_1 + 0x244) & 0xfff1ffff | 0x10000;
  uVar2 = (uVar2 >> 4 ^ uVar2) & 0xf000 ^ uVar2;
  uVar2 = (uVar2 >> 4 ^ uVar2) & 0xf00 ^ uVar2;
  uVar2 = (uVar2 >> 4 ^ uVar2) & 0xf0 ^ uVar2;
  *(uint *)(param_1 + 0x244) = (uVar2 >> 4 ^ uVar2) & 0xf ^ uVar2;
  bVar4 = (~(bVar3 << 3) ^ *(byte *)(param_1 + 0x248)) & 0x20 ^ *(byte *)(param_1 + 0x248);
  *(byte *)(param_1 + 0x248) = (bVar4 >> 1 ^ bVar4) & 0x10 ^ bVar4;
  return;
}



/* 14035a9f0  FUN_14035a9f0  size=156 */

/* [analysis] engine; 156 bytes, 40 instrs, 6 branches; callers: 22, callees: 3 */

void FUN_14035a9f0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x5a4);
  uVar2 = uVar1 & 3;
  if ((*(byte *)(param_1 + 0x5a8) & 1) == 0) {
    if (uVar2 == 0) {
      *(uint *)(param_1 + 0x5a4) = uVar1 & 0xfffffffe | 2;
      FUN_140357490();
      return;
    }
    if (uVar2 == 2) {
      *(uint *)(param_1 + 0x5a4) = uVar1 & 0xfffffffc;
      FUN_1403577f0();
      return;
    }
  }
  else {
    if (uVar2 == 0) {
      *(uint *)(param_1 + 0x5a4) = uVar1 & 0xfffffffd | 1;
      *(undefined4 *)(param_1 + 0x59c) = *(undefined4 *)(param_1 + 0x594);
      *(undefined4 *)(param_1 + 0x5a0) = *(undefined4 *)(param_1 + 0x598);
      FUN_140357640();
      return;
    }
    if (uVar2 == 1) {
      *(uint *)(param_1 + 0x5a4) = uVar1 & 0xfffffffe | 2;
      *(undefined8 *)(param_1 + 0x59c) = 0;
      FUN_140357490();
      return;
    }
    if (uVar2 == 2) {
      *(uint *)(param_1 + 0x5a4) = uVar1 & 0xfffffffc;
      FUN_1403577f0();
      return;
    }
  }
  return;
}



/* 14035aaa0  FUN_14035aaa0  size=152 */

/* [analysis] engine; 152 bytes, 45 instrs, 14 branches; callers: 9, callees: 1 */

void FUN_14035aaa0(longlong *param_1,int param_2)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0xb5) & 1) == 0) {
    if (param_2 == 0) goto LAB_14035aae6;
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_14035aaf4;
  }
  else {
    if (param_2 == 0) {
LAB_14035aae6:
      *(uint *)((longlong)param_1 + 0x5a4) = *(uint *)((longlong)param_1 + 0x5a4) & 0xfffffffe;
      *(uint *)((longlong)param_1 + 0x5a4) = *(uint *)((longlong)param_1 + 0x5a4) | 2;
      goto LAB_14035aaf4;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        *(uint *)((longlong)param_1 + 0x5a4) = *(uint *)((longlong)param_1 + 0x5a4) & 0xfffffffd;
        *(uint *)((longlong)param_1 + 0x5a4) = *(uint *)((longlong)param_1 + 0x5a4) | 1;
      }
      goto LAB_14035aaf4;
    }
  }
  *(uint *)((longlong)param_1 + 0x5a4) = *(uint *)((longlong)param_1 + 0x5a4) & 0xfffffffc;
LAB_14035aaf4:
  FUN_14035a9f0();
  uVar1 = *(uint *)((longlong)param_1 + 0x5a4) & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x00014035ab2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00014035ab19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xb0))(param_1);
    return;
  }
  return;
}



/* 14035ab40  seDialog::~seDialog  size=125 */

/* [analysis] engine; 125 bytes, 26 instrs, 1 branches; api: FUN_14014aa00; callers: 44, callees: 3
    */

void __thiscall seDialog::~seDialog(seDialog *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
                    /* inlined destructor: seButton::~seButton */
  (this->seDialog_data).offset_0x30 = &seButton::vftable.deleting_destructor;
  lVar1 = (this->seDialog_data).offset_0x310;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seDialog_data).field_0x2c8);
  FUN_14001b890(&(this->seDialog_data).field_0x280);
  seWidget::~seWidget((seWidget *)&(this->seDialog_data).offset_0x30);
  FUN_14001b890(&this->seDialog_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 14035abd0  seForm::~seForm  size=90 */

/* [analysis] engine; 90 bytes, 20 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 3 */

void __thiscall seForm::~seForm(seForm *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  lVar1 = *(longlong *)&this[7].seForm_data.field_0x138;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seWidget_data.offset_0x8);
  seSlider::~seSlider((seSlider *)&(this->seForm_data).field_0x20);
  FUN_14001b890(&this->seForm_data);
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 14035ac30  seDialog::seDialog  size=225 */

/* [analysis] engine; 225 bytes, 38 instrs, 0 branches; callers: 0, callees: 2 */

seDialog * __thiscall seDialog::seDialog(seDialog *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte bVar4;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seDialog_data = 0;
  (this->seDialog_data).offset_0x8 = 0;
  (this->seDialog_data).offset_0x18 = 7;
  (this->seDialog_data).offset_0x10 = 0;
  (this->seDialog_data).offset_0x0 = 0;
  seButton::seButton((seButton *)&(this->seDialog_data).offset_0x30);
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 & 0xfffffff5;
  puVar2 = &(this->seWidget_data).offset_0x22c;
  *(ushort *)puVar2 = *(ushort *)puVar2 & 0xfffa;
  bVar4 = (this->seDialog_data).offset_0x359;
  puVar1 = &(this->seDialog_data).offset_0x354;
  *puVar1 = *puVar1 & 0xfffffffc;
  puVar2 = &(this->seWidget_data).offset_0x22c;
  *(ushort *)puVar2 = *(ushort *)puVar2 | 2;
  puVar1 = &(this->seWidget_data).offset_0x234;
  *puVar1 = *puVar1 | 5;
  pbVar3 = &(this->seWidget_data).offset_0x238;
  *pbVar3 = *pbVar3 & 0xf7;
  (this->seWidget_data).offset_0x170 = 2;
  (this->seDialog_data).offset_0x359 = bVar4 & 0xf9 | 1;
  (this->seWidget_data).offset_0x198 = 0;
  (this->seDialog_data).offset_0x358 = 0xd0;
  (this->seWidget_data).offset_0x100 = 0;
  (this->seDialog_data).offset_0x340 = 0;
  (this->seDialog_data).offset_0x34c = 0;
  (this->seDialog_data).offset_0x348 = 0;
  (this->seDialog_data).offset_0x20 = 0;
  (this->seDialog_data).offset_0x28 = 0;
  return this;
}



/* 14035ad90  FUN_14035ad90  size=276 */

/* [analysis] engine; 276 bytes, 71 instrs, 12 branches; callers: 10, callees: 3 */

void FUN_14035ad90(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  
  if (((*(byte *)(param_1 + 0x5a8) & 4) == 0) || ((*(ushort *)(param_1 + 0x23c) & 0x1c0) != 0)) {
    bVar7 = false;
    DAT_140eaf190 = 0;
    FUN_140362290(param_1,0);
    *(byte *)(param_1 + 0x248) = *(byte *)(param_1 + 0x248) & 0xf7;
    plVar6 = (longlong *)(param_1 + 0x188);
    iVar5 = 0;
    DAT_1407611d0 = DAT_1407611d0 & 0xfffffeff;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar3 != lVar4) {
      lVar1 = 0;
      while (*(int *)(lVar1 + 0x20 + DAT_140d93920) != 0x2d) {
        iVar5 = iVar5 + 1;
        lVar1 = lVar1 + 0x140;
        if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
          return;
        }
      }
      lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
      if (lVar4 != 0) {
        plVar2 = (longlong *)(lVar4 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1a0)) {
          plVar6 = (longlong *)*plVar6;
        }
        if (7 < *(ulonglong *)(lVar4 + 0x60)) {
          plVar2 = (longlong *)*plVar2;
        }
        if (*(longlong *)(lVar4 + 0x58) == *(longlong *)(param_1 + 0x198)) {
          if (*(longlong *)(lVar4 + 0x58) != 0) {
            iVar5 = FUN_14001eda0(plVar2,plVar6);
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
    }
  }
  return;
}



/* 14035aeb0  FUN_14035aeb0  size=198 */

/* [analysis] engine; 198 bytes, 44 instrs, 4 branches; callers: 53, callees: 1 */

void FUN_14035aeb0(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((((10.0 < *(float *)(param_1 + 0x36)) &&
       (*(float *)(param_1 + 0x36) + *(float *)(param_1 + 0x37) <= (float)DAT_140eac970 - 10.0)) &&
      (10.0 < *(float *)((longlong)param_1 + 0x1b4))) &&
     (*(float *)((longlong)param_1 + 0x1b4) + *(float *)((longlong)param_1 + 0x1bc) <=
      (float)DAT_140eac974 - 10.0)) {
    return;
  }
  uVar1 = FUN_1405eb2b0(((float)DAT_140eac974 - *(float *)((longlong)param_1 + 0x1bc)) * 0.5);
  uVar2 = FUN_1405eb2b0(((float)DAT_140eac970 - *(float *)(param_1 + 0x37)) * 0.5);
  (**(code **)(*param_1 + 0x80))(param_1,uVar2,uVar1);
  return;
}



/* 14035af80  seForm::seForm  size=199 */

/* [analysis] engine; 199 bytes, 37 instrs, 0 branches; callers: 26, callees: 2 */

seForm * __thiscall seForm::seForm(seForm *this)

{
  byte *pbVar1;
  
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seForm_data = 0;
  (this->seForm_data).offset_0x8 = 0;
  (this->seForm_data).offset_0x10 = 0;
  (this->seForm_data).offset_0x18 = 7;
  (this->seForm_data).offset_0x0 = 0;
  seSlider::seSlider((seSlider *)&(this->seForm_data).field_0x20);
  seSlider::seSlider((seSlider *)&this[4].seWidget_data.offset_0x8);
  *(undefined8 *)&this[7].seForm_data.field_0x138 = 0;
  (this->seWidget_data).offset_0x170 = 5;
  *(undefined4 *)&this[7].seForm_data.field_0x108 = 0x41400000;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 | 0x20;
  *(undefined8 *)&this[7].seForm_data.field_0x124 = 0x447a0000;
  this[7].seForm_data.field_0x158 = this[7].seForm_data.field_0x158 & 0xb4 | 0x34;
  *(undefined4 *)&this[7].seForm_data.field_0x11c = 0x41f00000;
  *(undefined4 *)&this[7].seForm_data.field_0x120 = 0x447a0000;
  *(undefined8 *)&this[7].seForm_data.field_0x130 = 0;
  return this;
}



/* 14035b050  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=1013 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1013 bytes, 207 instrs, 16 branches; api: FUN_14014aa00; text: "Close";
   callers: 33, callees: 9 */

void seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
     seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,longlong *param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStackY_a8 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  longlong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  DAT_14080b520 = 0;
  DAT_14080b50c = 0;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  DAT_14075c67f = 1;
  DAT_14080b518 = 0;
  plVar4 = param_1;
  if (param_1[0x1d] == 0) {
    param_1[0x1d] = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(plVar4 + 0x36) = param_3;
  *(undefined4 *)((longlong)plVar4 + 0x1b4) = param_4;
  *(undefined4 *)(plVar4 + 0x37) = param_5;
  *(undefined4 *)((longlong)plVar4 + 0x1bc) = param_6;
  plVar4[0x35] = (longlong)param_7;
  if (param_7 == (longlong *)0x0) {
    local_68 = (undefined1 *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_14001f2d0(&local_68,&DAT_140682e1c);
    plVar4 = &local_68;
    bVar2 = false;
    bVar1 = true;
  }
  else {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*param_7 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_48);
    plVar4 = local_48;
    bVar2 = true;
    bVar1 = false;
  }
  FUN_14001cba0(param_1 + 0x4a,plVar4);
  if (bVar1) {
    if (7 < local_50) {
      if (0xfff < local_50 * 2 + 2) {
        if ((undefined1 *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((bVar2) && (7 < (ulonglong)local_48[3])) {
    if (0xfff < local_48[3] * 2 + 2U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(int *)(param_1 + 0xb0) = (int)param_1[0x36];
  *(undefined4 *)((longlong)param_1 + 0x584) = *(undefined4 *)((longlong)param_1 + 0x1b4);
  FUN_140362570(param_1,param_7);
  (**(code **)(*param_1 + 0x98))(param_1);
  fVar8 = DAT_140eaf56c;
  fVar7 = (*(float *)(param_1 + 0xae) + *(float *)(param_1 + 0xad)) - DAT_140eaf56c * 1.5;
  fVar6 = (*(float *)((longlong)param_1 + 0x56c) - DAT_140eaf56c) * 0.5 +
          *(float *)((longlong)param_1 + 0x574);
  if (param_8 == 0) {
    plVar4 = param_1 + 0x50;
    if (param_1[0x6d] == 0) {
      param_1[0x6d] = (longlong)param_1;
      fVar6 = (float)FUN_140362120(plVar4);
    }
    *(float *)(param_1 + 0x86) = fVar7;
    *(float *)((longlong)param_1 + 0x434) = fVar6;
    *(float *)(param_1 + 0x87) = fVar8;
    *(float *)((longlong)param_1 + 0x43c) = fVar8;
    *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) & 0xffffffe8;
    *(uint *)((longlong)param_1 + 0x4fc) = *(uint *)((longlong)param_1 + 0x4fc) | 8;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0xf;
    local_48[0] = 0;
    FUN_1403629f0(plVar4,L"Close");
    (**(code **)(*plVar4 + 0x98))(plVar4);
    local_68 = &LAB_14004ce00;
    uStack_60 = uStack_60 & 0xffffffff00000000;
    if (param_1[0x7b] != 0) {
      thunk_FUN_14014aa00(param_1[0x7b],8);
    }
    puVar3 = operator_new(0x20);
    *puVar3 = &vftable;
    puVar3[1] = param_1;
    *(undefined4 *)(puVar3 + 2) = (undefined4)local_68;
    *(undefined4 *)((longlong)puVar3 + 0x14) = local_68._4_4_;
    *(undefined4 *)(puVar3 + 3) = (undefined4)uStack_60;
    *(undefined4 *)((longlong)puVar3 + 0x1c) = uStack_60._4_4_;
    param_1[0x7b] = (longlong)puVar3;
    *(undefined1 *)((longlong)param_1 + 0x4c2) = 2;
  }
  FUN_14035a8e0(param_1,param_8);
  if ((*(byte *)(param_1 + 0xb5) & 2) != 0) {
    *(float *)((longlong)param_1 + 0xd4) =
         *(float *)((longlong)param_1 + 0x56c) + *(float *)((longlong)param_1 + 0xd4);
  }
  *(float *)(param_1 + 0x1c) = *(float *)((longlong)param_1 + 0xcc) + *(float *)(param_1 + 0x36);
  *(float *)((longlong)param_1 + 0xe4) =
       *(float *)((longlong)param_1 + 0xd4) + *(float *)((longlong)param_1 + 0x1b4);
  *(float *)(param_1 + 0x19) =
       (*(float *)(param_1 + 0x37) - *(float *)((longlong)param_1 + 0xcc)) -
       *(float *)(param_1 + 0x1a);
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  return;
}



/* 14035b450  FUN_14035b450  size=369 */

/* [analysis] engine; 369 bytes, 74 instrs, 4 branches; callers: 19, callees: 4 */

void FUN_14035b450(longlong param_1,undefined8 param_2,float param_3,float param_4,float param_5,
                  undefined4 param_6,undefined8 *param_7,char param_8)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  
  lVar4 = param_1;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  pfVar7 = (float *)(lVar4 + 0x1b0);
  pfVar6 = (float *)(lVar4 + 0x1b4);
  pfVar8 = (float *)(lVar4 + 0x1b8);
  *(undefined4 *)(lVar4 + 0x1bc) = param_6;
  *(undefined8 *)(lVar4 + 0x1a8) = 0;
  *pfVar7 = param_3;
  *pfVar6 = param_4;
  *pfVar8 = param_5;
  if ((undefined8 *)(lVar4 + 0x250) != param_7) {
    puVar5 = param_7;
    if (7 < (ulonglong)param_7[3]) {
      puVar5 = (undefined8 *)*param_7;
      pfVar7 = (float *)(param_1 + 0x1b0);
      pfVar6 = (float *)(param_1 + 0x1b4);
      pfVar8 = (float *)(param_1 + 0x1b8);
    }
    FUN_140018ff0((undefined8 *)(lVar4 + 0x250),puVar5,param_7[2]);
  }
  bVar3 = *(byte *)(param_1 + 0x2ad0) & 0xdf | param_8 << 5;
  *(byte *)(param_1 + 0x2ad0) = (bVar3 >> 1 ^ bVar3) & 0x10 ^ bVar3;
  if (7 < (ulonglong)param_7[3]) {
    param_7 = (undefined8 *)*param_7;
  }
  FUN_1403629f0(param_1,param_7);
  FUN_140355550(param_1);
  fVar1 = *pfVar6;
  *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xcc) + *pfVar7;
  fVar2 = *pfVar8;
  *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xd4) + fVar1;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  *(float *)(param_1 + 200) = (fVar2 - *(float *)(param_1 + 0xcc)) - *(float *)(param_1 + 0xd0);
  return;
}



/* 14035b5d0  FUN_14035b5d0  size=53 */

/* [analysis] engine; 53 bytes, 7 instrs, 0 branches; callers: 6, callees: 1 */

void FUN_14035b5d0(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2 + 1.0;
  if (param_2 + 1.0 <= *(float *)(param_1 + 0x2a8c)) {
    fVar1 = *(float *)(param_1 + 0x2a8c);
  }
  fVar2 = param_3 + 1.0;
  if (param_3 + 1.0 <= *(float *)(param_1 + 0x2a90)) {
    fVar2 = *(float *)(param_1 + 0x2a90);
  }
  *(float *)(param_1 + 0x2a84) = fVar1;
  *(float *)(param_1 + 0x2a88) = fVar2;
  FUN_140355390();
  return;
}



/* 14035b630  FUN_14035b630  size=168 */

/* [analysis] engine; 168 bytes, 44 instrs, 3 branches; callers: 5, callees: 1 */

ulonglong FUN_14035b630(longlong param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)(param_1 + 0xc2c0);
  lVar5 = (longlong)
          ((*(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x2a4)) % *(int *)(param_1 + 0x2a0));
  plVar4 = (longlong *)(lVar5 * 0x20 + *(longlong *)(param_1 + 0x290));
  if (plVar4 != plVar6) {
    if (7 < *(ulonglong *)(param_1 + 0xc2d8)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140018ff0(plVar4,plVar6,*(undefined8 *)(param_1 + 0xc2d0));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x298) + lVar5 * 4) = *(undefined4 *)(param_1 + 0xc2e8);
  iVar1 = *(int *)(param_1 + 0x2a0);
  if (*(int *)(param_1 + 0x2a8) < iVar1) {
    uVar2 = *(int *)(param_1 + 0x2a8) + 1;
    *(uint *)(param_1 + 0x2a8) = uVar2;
    *(uint *)(param_1 + 0x2ac) = uVar2;
    return (ulonglong)uVar2;
  }
  iVar3 = *(int *)(param_1 + 0x2a4) + 1;
  *(int *)(param_1 + 0x2a4) = iVar3 % iVar1;
  return (longlong)iVar3 / (longlong)iVar1 & 0xffffffff;
}



/* 14035b6e0  FUN_14035b6e0  size=328 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 328 bytes, 84 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_14035b6e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14035b630();
  iVar2 = *(int *)(param_1 + 0xc300);
  *(int *)(param_1 + 0xc310) = iVar2;
  iVar1 = *(int *)(param_1 + 0xc308);
  *(int *)(param_1 + 0xc314) = iVar1;
  iVar4 = iVar1;
  if (iVar1 < iVar2) {
    *(int *)(param_1 + 0xc314) = iVar2;
    *(int *)(param_1 + 0xc310) = iVar1;
    iVar4 = iVar2;
    iVar2 = iVar1;
  }
  if ((((-1 < iVar2) && ((ulonglong)(longlong)iVar2 <= *(ulonglong *)(param_1 + 0xc2d0))) &&
      (-1 < iVar4)) && ((ulonglong)(longlong)iVar4 <= *(ulonglong *)(param_1 + 0xc2d0))) {
    FUN_14035bba0(param_1);
  }
  FUN_14004ce70(param_1 + ((longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56) * 8,
                (longlong)*(int *)(param_1 + 0xc2ec));
  *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + 1;
  uVar3 = FUN_14035c550(param_1,local_38);
  FUN_14035c4a0(param_1,uVar3);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (*(code **)(param_1 + 0x260) != (code *)0x0) {
    (**(code **)(param_1 + 0x260))();
  }
  if (*(longlong **)(param_1 + 0x280) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x280) + 0x18))();
  }
  return;
}



/* 14035b830  FUN_14035b830  size=387 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 387 bytes, 97 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_14035b830(longlong param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (((*(byte *)(param_1 + 0xc324) & 4) != 0) && (param_2 == 0x22)) {
    if (*(short *)(param_1 + 0xc31c) == 0xab) {
      *(undefined2 *)(param_1 + 0xc31c) = 0xbb;
    }
    else {
      *(undefined2 *)(param_1 + 0xc31c) = 0xab;
    }
  }
  iVar1 = *(int *)(param_1 + 0xc300);
  *(int *)(param_1 + 0xc310) = iVar1;
  iVar2 = *(int *)(param_1 + 0xc308);
  *(int *)(param_1 + 0xc314) = iVar2;
  iVar4 = iVar2;
  if (iVar2 < iVar1) {
    *(int *)(param_1 + 0xc314) = iVar1;
    *(int *)(param_1 + 0xc310) = iVar2;
    iVar4 = iVar1;
    iVar1 = iVar2;
  }
  if ((((-1 < iVar1) && ((ulonglong)(longlong)iVar1 <= *(ulonglong *)(param_1 + 0xc2d0))) &&
      (-1 < iVar4)) && ((ulonglong)(longlong)iVar4 <= *(ulonglong *)(param_1 + 0xc2d0))) {
    FUN_14035bba0(param_1);
  }
  FUN_14004ce70(param_1 + ((longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56) * 8,
                (longlong)*(int *)(param_1 + 0xc2ec));
  *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + 1;
  uVar3 = FUN_14035c550(param_1,local_38);
  FUN_14035c4a0(param_1,uVar3);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (*(code **)(param_1 + 0x260) != (code *)0x0) {
    (**(code **)(param_1 + 0x260))();
  }
  if (*(longlong **)(param_1 + 0x280) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x280) + 0x18))();
  }
  return;
}



/* 14035b9c0  FUN_14035b9c0  size=224 */

/* [analysis] engine; 224 bytes, 59 instrs, 8 branches; callers: 2, callees: 3 */

void FUN_14035b9c0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  short sVar3;
  undefined8 *puVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  
  uVar9 = FUN_140362e40();
  lVar1 = (longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56;
  puVar8 = (undefined8 *)(param_1 + lVar1 * 8);
  puVar4 = puVar8;
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar1 * 8)) {
    puVar4 = (undefined8 *)*puVar8;
  }
  iVar5 = *(int *)(param_1 + 0xc2ec);
  sVar3 = *(short *)((longlong)puVar4 + (longlong)iVar5 * 2);
  psVar6 = (short *)((longlong)puVar4 + (longlong)iVar5 * 2);
  if (sVar3 != 0) {
    iVar7 = iVar5;
    do {
      iVar5 = iVar7;
      cVar2 = FUN_140254d70(sVar3);
      uVar9 = extraout_XMM0_Da;
      if (cVar2 == '\0') break;
      *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + 1;
      iVar5 = iVar7 + 1;
      psVar6 = psVar6 + 1;
      *(int *)(param_1 + 0xc2ec) = iVar5;
      sVar3 = *psVar6;
      iVar7 = iVar5;
    } while (sVar3 != 0);
  }
  sVar3 = *psVar6;
  if (sVar3 != 0) {
    do {
      cVar2 = FUN_140254d70(sVar3);
      uVar9 = extraout_XMM0_Da_00;
      if (cVar2 != '\0') break;
      *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + 1;
      iVar5 = iVar5 + 1;
      psVar6 = psVar6 + 1;
      *(int *)(param_1 + 0xc2ec) = iVar5;
      sVar3 = *psVar6;
    } while (sVar3 != 0);
  }
  if (7 < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  uVar9 = FUN_140209360(uVar9,puVar8);
  *(undefined4 *)(param_1 + 0xc2f4) = uVar9;
  return;
}



/* 14035bab0  FUN_14035bab0  size=226 */

/* [analysis] engine; 226 bytes, 58 instrs, 8 branches; callers: 2, callees: 3 */

void FUN_14035bab0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  
  uVar8 = FUN_140362e40();
  lVar1 = (longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56;
  plVar4 = (longlong *)(param_1 + lVar1 * 8);
  plVar3 = plVar4;
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar1 * 8)) {
    plVar3 = (longlong *)*plVar4;
  }
  iVar5 = *(int *)(param_1 + 0xc2ec);
  puVar7 = (undefined2 *)((longlong)plVar3 + (longlong)iVar5 * 2);
  if (iVar5 == 0) {
LAB_14035bb6d:
    if (7 < (ulonglong)plVar4[3]) {
      plVar4 = (longlong *)*plVar4;
    }
    uVar8 = FUN_140209360(uVar8,plVar4);
    *(undefined4 *)(param_1 + 0xc2f4) = uVar8;
    return;
  }
  do {
    iVar6 = iVar5;
    cVar2 = FUN_140254d70(puVar7[-1]);
    uVar8 = extraout_XMM0_Da;
    if (cVar2 != '\0') break;
    *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + -1;
    iVar5 = iVar6 + -1;
    puVar7 = puVar7 + -1;
    *(int *)(param_1 + 0xc2ec) = iVar5;
  } while (iVar5 != 0);
  do {
    if (iVar5 == 0) goto LAB_14035bb6d;
    puVar7 = puVar7 + -1;
    cVar2 = FUN_140254d70(*puVar7);
    uVar8 = extraout_XMM0_Da_00;
    if (cVar2 == '\0') goto LAB_14035bb6d;
    *(int *)(param_1 + 0xc2e8) = *(int *)(param_1 + 0xc2e8) + -1;
    iVar5 = iVar5 + -1;
    *(int *)(param_1 + 0xc2ec) = iVar5;
  } while( true );
}



/* 14035bba0  FUN_14035bba0  size=458 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 458 bytes, 98 instrs, 6 branches; api: FUN_14014aa00; callers: 6, callees: 10
    */

void FUN_14035bba0(longlong param_1)

{
  longlong lVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14035c550(param_1,local_38);
  uVar3 = (ulonglong)*(int *)(param_1 + 0xc310);
  uVar5 = (ulonglong)(*(int *)(param_1 + 0xc314) - *(int *)(param_1 + 0xc310));
  if (local_28 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (local_28 - uVar3 < uVar5) {
    uVar5 = local_28 - uVar3;
  }
  ppppuVar2 = local_38;
  if (7 < local_20) {
    ppppuVar2 = local_38[0];
  }
  lVar1 = (longlong)ppppuVar2 + uVar3 * 2;
  FUN_1405f3b80(lVar1,lVar1 + uVar5 * 2,((local_28 - uVar5) - uVar3) * 2 + 2);
  *(undefined4 *)(param_1 + 0xc2e8) = *(undefined4 *)(param_1 + 0xc310);
  *(byte *)(param_1 + 0xc324) = *(byte *)(param_1 + 0xc324) & 0xef;
  *(undefined4 *)(param_1 + 0xc304) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc300) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc30c) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc308) = 0xfffffff6;
  local_28 = local_28 - uVar5;
  FUN_14035ebb0(param_1);
  FUN_14035ec40(param_1,local_38);
  uVar6 = FUN_140362e40(param_1);
  plVar4 = (longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56) * 8);
  if (7 < (ulonglong)plVar4[3]) {
    plVar4 = (longlong *)*plVar4;
  }
  uVar6 = FUN_140209360(uVar6,plVar4,*(undefined4 *)(param_1 + 0xc2ec));
  *(undefined4 *)(param_1 + 0xc2f4) = uVar6;
  plVar4 = (longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56) * 8);
  if (7 < (ulonglong)plVar4[3]) {
    plVar4 = (longlong *)*plVar4;
  }
  FUN_140209c80(&DAT_14087a0c0,plVar4);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14035bd80  FUN_14035bd80  size=88 */

/* [analysis] engine; 88 bytes, 26 instrs, 5 branches; callers: 2, callees: 0 */

ulonglong FUN_14035bd80(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc300);
  uVar2 = *(uint *)(param_1 + 0xc308);
  *(uint *)(param_1 + 0xc310) = uVar1;
  *(uint *)(param_1 + 0xc314) = uVar2;
  uVar4 = uVar2;
  if ((int)uVar2 < (int)uVar1) {
    *(uint *)(param_1 + 0xc310) = uVar2;
    *(uint *)(param_1 + 0xc314) = uVar1;
    uVar4 = uVar1;
    uVar1 = uVar2;
  }
  uVar3 = (ulonglong)uVar1;
  if (-1 < (int)uVar1) {
    uVar3 = (ulonglong)(int)uVar1;
    if (((uVar3 <= *(ulonglong *)(param_1 + 0xc2d0)) && (-1 < (int)uVar4)) &&
       (uVar3 = (ulonglong)(int)uVar4, uVar3 <= *(ulonglong *)(param_1 + 0xc2d0))) {
      return CONCAT71((int7)(int3)(uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 14035be20  FUN_14035be20  size=119 */

/* [analysis] engine; 119 bytes, 21 instrs, 3 branches; callers: 8, callees: 0 */

void FUN_14035be20(longlong param_1)

{
  if (DAT_141a06c08 != '\0') {
    if ((*(byte *)(param_1 + 0xc324) & 0x10) == 0) {
      *(undefined4 *)(param_1 + 0xc300) = *(undefined4 *)(param_1 + 0xc2e8);
      *(undefined4 *)(param_1 + 0xc304) = *(undefined4 *)(param_1 + 0xc2f0);
      *(byte *)(param_1 + 0xc324) = *(byte *)(param_1 + 0xc324) | 0x10;
    }
    if (DAT_141a06c08 != '\0') {
      return;
    }
  }
  *(byte *)(param_1 + 0xc324) = *(byte *)(param_1 + 0xc324) & 0xef;
  *(undefined4 *)(param_1 + 0xc304) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc300) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc30c) = 0xfffffff6;
  *(undefined4 *)(param_1 + 0xc308) = 0xfffffff6;
  return;
}



/* 14035bf40  FUN_14035bf40  size=162 */

/* [analysis] engine; 162 bytes, 38 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_14035bf40(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 0xc324) & 8) == 0) {
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2a4) = 0;
  }
  *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) | 4;
  *(uint *)(param_1 + 0xc320) = *(uint *)(param_1 + 0xc320) & 0xfffffffc;
  *(byte *)(param_1 + 0xc324) = *(byte *)(param_1 + 0xc324) | 0x28;
  if (*(code **)(param_1 + 0x250) != (code *)0x0) {
    (**(code **)(param_1 + 0x250))();
  }
  if (*(longlong **)(param_1 + 0x270) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x270) + 0x18))();
  }
  FUN_14035c370(param_1,param_2,param_3);
  DAT_140eaf148 = param_1;
  *(uint *)(param_1 + 0x244) = *(uint *)(param_1 + 0x244) & 0xfff33333;
  *(uint *)(param_1 + 0x244) = *(uint *)(param_1 + 0x244) | 0x33333;
  return;
}



/* 14035bff0  FUN_14035bff0  size=323 */

/* [analysis] engine; 323 bytes, 83 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_14035bff0(longlong param_1,int *param_2,int *param_3)

{
  float fVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  iVar4 = *(int *)(param_1 + 0xc2b4);
  iVar5 = *(int *)(param_1 + 0xc2b0);
  iVar11 = iVar4 - iVar5;
  if (iVar11 < 1) {
    iVar11 = iVar11 + *(int *)(param_1 + 0xc2e0);
  }
  sVar2 = *(short *)(param_1 + 0x1d6);
  iVar8 = 0;
  fVar1 = *(float *)(param_1 + 0x1b4);
  fVar12 = 0.0;
  *param_2 = -1;
  sVar3 = *(short *)(param_1 + 0x1da);
  if (0 < iVar11) {
    iVar10 = -1;
    iVar6 = *(int *)(param_1 + 0xc2e0);
    iVar9 = -1;
    do {
      iVar7 = (iVar5 + iVar8) % iVar6;
      if ((iVar9 == -1) &&
         (*(float *)(param_1 + 0x2d4 + (longlong)iVar7 * 0x28) * 0.5 + ((float)(int)sVar2 - fVar1)
          <= fVar12)) {
        *param_2 = iVar7;
        iVar9 = iVar7;
      }
      if ((iVar10 == -1) &&
         (((float)(int)sVar3 - fVar1) + *(float *)(param_1 + 0x2d4 + (longlong)iVar7 * 0x28) <=
          fVar12)) {
        iVar10 = iVar7;
      }
      iVar8 = iVar8 + 1;
      fVar12 = fVar12 + *(float *)(param_1 + 0x2d4 + (longlong)iVar7 * 0x28);
    } while (iVar8 < iVar11);
    *param_3 = iVar10;
    if (iVar10 != -1) {
      return;
    }
  }
  *param_3 = iVar4;
  return;
}



/* 14035c140  FUN_14035c140  size=326 */

/* [analysis] engine; 326 bytes, 87 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_14035c140(longlong param_1,int *param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  
  iVar5 = *(int *)(param_1 + 0xc2b4);
  iVar6 = *(int *)(param_1 + 0xc2b0);
  iVar9 = iVar5 - iVar6;
  if (iVar9 < 1) {
    iVar9 = iVar9 + *(int *)(param_1 + 0xc2e0) + 1;
  }
  sVar3 = *(short *)(param_1 + 0x1d6);
  iVar11 = 0;
  fVar1 = *(float *)(param_1 + 0x1b4);
  fVar13 = 0.0;
  *param_2 = -1;
  *param_4 = 0.0;
  sVar4 = *(short *)(param_1 + 0x1da);
  if (0 < iVar9) {
    iVar7 = *(int *)(param_1 + 0xc2e0);
    iVar10 = -1;
    iVar12 = -1;
    do {
      iVar8 = (iVar6 + iVar11) % iVar7;
      if ((iVar10 == -1) &&
         (((float)(int)sVar3 - fVar1) - *(float *)(param_1 + 0x2d4 + (longlong)iVar8 * 0x28) <=
          fVar13)) {
        *param_2 = iVar8;
        iVar10 = iVar8;
      }
      if ((iVar12 == -1) &&
         (((float)(int)sVar4 - fVar1) + *(float *)(param_1 + 0x2d4 + (longlong)iVar8 * 0x28) <=
          fVar13)) {
        iVar12 = iVar8;
      }
      fVar2 = *(float *)(param_1 + 0x2d4 + (longlong)iVar8 * 0x28);
      fVar13 = fVar13 + fVar2;
      if (iVar10 == -1) {
        *param_4 = fVar2 + *param_4;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar9);
    *param_3 = iVar12;
    if (iVar12 != -1) {
      return;
    }
  }
  *param_3 = iVar5;
  return;
}



/* 14035c290  FUN_14035c290  size=212 */

/* [analysis] engine; 212 bytes, 44 instrs, 3 branches; callers: 4, callees: 2 */

void FUN_14035c290(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  float local_res8 [2];
  float local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  
  FUN_140362e40();
  lVar1 = (longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56;
  plVar2 = (longlong *)(param_1 + lVar1 * 8);
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar1 * 8)) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140208f20(&DAT_14087a0c0,plVar2,*(undefined4 *)(param_1 + 0xc2f4),local_res8,local_res18,
                local_res10,local_res20);
  if (ABS(*(float *)(param_1 + 0xc2f4) - local_res10[0]) <=
      ABS(*(float *)(param_1 + 0xc2f4) - local_res8[0])) {
    *(float *)(param_1 + 0xc2f4) = local_res10[0];
    local_res18[0] = local_res20[0];
  }
  else {
    *(float *)(param_1 + 0xc2f4) = local_res8[0];
  }
  *(int *)(param_1 + 0xc2ec) = local_res18[0];
  *(int *)(param_1 + 0xc2e8) =
       *(int *)(param_1 + 0xa2b0 + (longlong)*(int *)(param_1 + 0xc2f0) * 4) + local_res18[0];
  return;
}



/* 14035c370  FUN_14035c370  size=295 */

/* [analysis] engine; 295 bytes, 68 instrs, 5 branches; callers: 2, callees: 3 */

void FUN_14035c370(longlong param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  float fVar6;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined1 local_res20 [8];
  
  piVar1 = (int *)(param_1 + 0xc2f0);
  fVar6 = (float)DAT_14087a260;
  *(float *)(param_1 + 0xc318) = fVar6;
  if (0.0 <= param_3) {
    *piVar1 = (int)(param_3 / fVar6);
  }
  iVar4 = *piVar1;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc2e0) + -1;
    if (iVar3 < iVar4) {
      iVar4 = iVar3;
    }
  }
  *piVar1 = iVar4;
  *(undefined4 *)(param_1 + 0xc2f4) = param_2;
  FUN_140362e40(param_1);
  lVar2 = (longlong)*piVar1 * 5 + 0x56;
  plVar5 = (longlong *)(param_1 + lVar2 * 8);
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar2 * 8)) {
    plVar5 = (longlong *)*plVar5;
  }
  FUN_140208f20(&DAT_14087a0c0,plVar5,*(undefined4 *)(param_1 + 0xc2f4),local_res10,local_res18,
                local_res20,local_res8);
  *(undefined4 *)(param_1 + 0xc2f4) = local_res10[0];
  *(undefined4 *)(param_1 + 0xc2ec) = local_res18[0];
  lVar2 = (longlong)*piVar1 * 5 + 0x56;
  plVar5 = (longlong *)(param_1 + lVar2 * 8);
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar2 * 8)) {
    plVar5 = (longlong *)*plVar5;
  }
  FUN_140209c80(&DAT_14087a0c0,plVar5,param_1 + 0xc2b8,param_1 + 0xc2bc,1);
  *(int *)(param_1 + 0xc2e8) =
       *(int *)(param_1 + 0xa2b0 + (longlong)*piVar1 * 4) + *(int *)(param_1 + 0xc2ec);
  return;
}



/* 14035c4a0  FUN_14035c4a0  size=162 */

/* [analysis] engine; 162 bytes, 35 instrs, 2 branches; callers: 7, callees: 5 */

void FUN_14035c4a0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  
  FUN_14035ebb0();
  FUN_14035ec40(param_1,param_2);
  uVar3 = FUN_140362e40(param_1);
  lVar1 = (longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56;
  plVar2 = (longlong *)(param_1 + lVar1 * 8);
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar1 * 8)) {
    plVar2 = (longlong *)*plVar2;
  }
  uVar3 = FUN_140209360(uVar3,plVar2,*(undefined4 *)(param_1 + 0xc2ec));
  *(undefined4 *)(param_1 + 0xc2f4) = uVar3;
  lVar1 = (longlong)*(int *)(param_1 + 0xc2f0) * 5 + 0x56;
  plVar2 = (longlong *)(param_1 + lVar1 * 8);
  if (7 < *(ulonglong *)(param_1 + 0x18 + lVar1 * 8)) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140209c80(&DAT_14087a0c0,plVar2,param_1 + 0xc2b8,param_1 + 0xc2bc,1);
  return;
}



/* 14035c550  FUN_14035c550  size=162 */

/* [analysis] engine; 162 bytes, 43 instrs, 3 branches; callers: 7, callees: 1 */

undefined8 *
FUN_14035c550(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  uVar5 = 1;
  iVar2 = *(int *)(param_1 + 0xc2e0);
  if (0 < iVar2) {
    do {
      plVar3 = (longlong *)
               (param_1 + ((longlong)((*(int *)(param_1 + 0xc2b0) + iVar4) % iVar2) * 5 + 0x56) * 8)
      ;
      plVar1 = plVar3 + 2;
      if (7 < (ulonglong)plVar3[3]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_1400225a0(param_2,plVar3,*plVar1,param_4,uVar5);
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(param_1 + 0xc2e0);
    } while (iVar4 < iVar2);
  }
  return param_2;
}



/* 14035c670  FUN_14035c670  size=243 */

/* [analysis] engine; 243 bytes, 55 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_14035c670(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 uVar5;
  
  pvVar2 = *(void **)(param_1 + 0x290);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x20,*p_Var1,thunk_FUN_14001b890);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x20 + 8);
  }
  if (*(longlong *)(param_1 + 0x298) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)(param_1 + 0x2a0) = 0x14;
  puVar4 = (undefined8 *)FUN_1400ca748(0x288,&PTR_14062d8a0);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    *puVar4 = 0x14;
    puVar4 = puVar4 + 1;
    _eh_vector_constructor_iterator_(puVar4,0x20,0x14,FUN_14001b4f0,thunk_FUN_14001b890);
  }
  *(undefined8 **)(param_1 + 0x290) = puVar4;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*(int *)(param_1 + 0x2a0);
  uVar5 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  uVar5 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
  *(undefined8 *)(param_1 + 0x298) = uVar5;
  return;
}



/* 14035c770  seInput::vfunction21  size=1488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1488 bytes, 272 instrs, 10 branches; callers: 0, callees: 9 */

void __thiscall seInput::vfunction21(seInput *this,ulonglong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  short *psVar3;
  short *psVar4;
  byte bVar5;
  short *psVar6;
  short *psVar7;
  undefined2 *puVar8;
  byte bVar9;
  short sVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  short local_res8;
  short local_resa;
  short local_resc;
  short local_rese;
  ulonglong in_stack_ffffffffffffff88;
  undefined4 uVar15;
  
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar10 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar10 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar10 / DAT_140eac97a + DAT_140eb266a;
  }
  FUN_140362eb0(this,param_1);
  if (((this->seInput_data).offset_0xd0 & 0x10) == 0) {
    FUN_14036f4c0(&DAT_140eac970,this,2,0);
    uVar15 = (undefined4)(in_stack_ffffffffffffff88 >> 0x20);
  }
  else {
    fVar11 = *(float *)&(this->seWidget_data).offset_0x1a0;
    puVar1 = &(this->seWidget_data).offset_0x1a8;
    in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
    FUN_1403703b0(&DAT_140eac970,fVar11,fVar11 + (float)*puVar1,
                  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),
                  in_stack_ffffffffffffff88);
    puVar2 = &(this->seWidget_data).offset_0x1ac;
    fVar11 = *(float *)&(this->seWidget_data).offset_0x1a0;
    in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
    FUN_1403703b0(&DAT_140eac970,fVar11,fVar11 + (float)*puVar1,
                  (*(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) + *(float *)puVar2)
                  - _DAT_140eaf554,in_stack_ffffffffffffff88);
    fVar11 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
    FUN_140370680(&DAT_140eac970,*(undefined4 *)&(this->seWidget_data).offset_0x1a0,fVar11,
                  fVar11 + *(float *)puVar2,in_stack_ffffffffffffff88);
    fVar11 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffffffffff00;
    FUN_140370680(&DAT_140eac970,
                  ((float)*puVar1 + *(float *)&(this->seWidget_data).offset_0x1a0) - _DAT_140eaf554,
                  fVar11,fVar11 + *(float *)puVar2,in_stack_ffffffffffffff88);
    uVar15 = (undefined4)(in_stack_ffffffffffffff88 >> 0x20);
  }
  fVar11 = (float)(this->seWidget_data).offset_0x1a8;
  fVar14 = 0.0;
  if ((fVar11 - 6.0 < *(float *)&(this->seInput_data).field_0xbc) &&
     (fVar11 = (*(float *)&(this->seInput_data).field_0xb4 - fVar11) + 6.0, 0.0 <= fVar11)) {
    fVar14 = fVar11;
  }
  bVar9 = (this->seWidget_data).offset_0x239;
  (this->seWidget_data).offset_0x239 = ((this->seInput_data).offset_0xd0 << 2 ^ bVar9) & 4 ^ bVar9;
  FUN_140363340(this);
  bVar5 = (this->seWidget_data).offset_0x239;
  (this->seWidget_data).offset_0x239 = (bVar9 ^ bVar5) & 4 ^ bVar5;
  FUN_140362e40(this);
  if ((((this->seInput_data).offset_0xd0 & 0x20) != 0) && (DAT_140855130 != '\0')) {
    fVar11 = DAT_140c7a2d8;
    if ((char)(this->seWidget_data).offset_0x239 < '\0') {
      fVar11 = DAT_140c7a2d8 + -5.0;
    }
    fVar12 = *(float *)&(this->seWidget_data).offset_0x1ac - 4.0;
    if (fVar12 <= fVar11) {
      fVar11 = fVar12;
    }
    fVar12 = (float)FUN_140142d60((*(float *)&(this->seInput_data).field_0xc0 - fVar14) +
                                  *(float *)&(this->seInput_data).field_0xb4 + 1.0);
    fVar13 = (float)FUN_140142d60();
    FUN_140375c30(&DAT_140eac970,fVar12 - 1.0,fVar13,fVar12,CONCAT44(uVar15,fVar13 + fVar11));
  }
  fVar11 = *(float *)&(this->seWidget_data).offset_0x1a0;
  fVar12 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  local_res8 = (short)(int)fVar11;
  local_resa = (short)(int)fVar12;
  local_resc = (short)(int)(fVar11 + (float)(this->seWidget_data).offset_0x1a8);
  sVar10 = (short)(int)(fVar12 + *(float *)&(this->seWidget_data).offset_0x1ac);
  local_rese = sVar10;
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    puVar2 = &(this->seWidget_data).offset_0x1c4;
    psVar7 = (short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4);
    psVar3 = (short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2);
    psVar4 = (short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    psVar6 = &local_res8;
    if (local_res8 < *(short *)puVar2) {
      psVar6 = (short *)puVar2;
    }
    if (*psVar7 < local_res8) {
      psVar6 = psVar7;
    }
    local_res8 = *psVar6;
    psVar6 = &local_resa;
    if (local_resa < *psVar3) {
      psVar6 = psVar3;
    }
    if (*psVar4 < local_resa) {
      psVar6 = psVar4;
    }
    local_resa = *psVar6;
    psVar6 = &local_resc;
    if (local_resc < *(short *)puVar2) {
      psVar6 = (short *)puVar2;
    }
    if (*psVar7 < local_resc) {
      psVar6 = psVar7;
    }
    local_resc = *psVar6;
    psVar7 = &local_rese;
    if (sVar10 < *psVar3) {
      psVar7 = psVar3;
    }
    if (*psVar4 < sVar10) {
      psVar7 = psVar4;
    }
    sVar10 = *psVar7;
  }
  DAT_140eb2658._0_2_ = local_res8 / DAT_140eac978 + DAT_140eb2668;
  DAT_140eb2658._2_2_ = local_resa / DAT_140eac97a + DAT_140eb266a;
  DAT_140eb2658._4_2_ = local_resc / DAT_140eac978 + DAT_140eb2668;
  DAT_140eb2658._6_2_ = sVar10 / DAT_140eac97a + DAT_140eb266a;
  puVar8 = &(this->seInput_data).offset_0x68;
  if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
    puVar8 = *(undefined2 **)puVar8;
  }
  FUN_140207370(&DAT_14087a0c0,*(float *)&(this->seInput_data).field_0xc0 - fVar14,
                *(undefined4 *)&(this->seInput_data).field_0xc4,0x7e967699,puVar8,0);
  DAT_140eb2658._0_2_ = DAT_140eb2668;
  DAT_140eb2658._2_2_ = DAT_140eb266a;
  DAT_140eb2658._4_2_ = DAT_140eb266c;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140eb2658._6_2_ = DAT_140eb266e;
  return;
}



/* 14035cd50  seInput::vfunction20  size=193 */

/* [analysis] engine; 193 bytes, 34 instrs, 1 branches; callers: 0, callees: 2 */

void __thiscall seInput::vfunction20(seInput *this)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  float fVar5;
  float local_res8 [2];
  undefined4 local_res10 [6];
  
  FUN_140362e40();
  puVar4 = &(this->seInput_data).offset_0x68;
  if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
    puVar4 = *(undefined2 **)puVar4;
  }
  FUN_140209c80(&DAT_14087a0c0,puVar4,local_res10,local_res8,0);
  uVar3 = *(undefined4 *)&(this->seInput_data).offset_0x78;
  fVar5 = DAT_140c7a2d8;
  if (DAT_140c7a2d8 <= local_res8[0]) {
    fVar5 = local_res8[0];
  }
  fVar1 = *(float *)&(this->seWidget_data).offset_0x1ac;
  *(undefined4 *)&(this->seInput_data).field_0xbc = local_res10[0];
  *(undefined4 *)&(this->seInput_data).field_0xb4 = local_res10[0];
  fVar2 = *(float *)&(this->seWidget_data).offset_0x1a0;
  *(undefined4 *)&(this->seInput_data).field_0xb8 = uVar3;
  *(undefined4 *)&(this->seInput_data).field_0xb0 = uVar3;
  *(float *)&(this->seInput_data).field_0xc0 = fVar2 + 4.0;
  *(float *)&(this->seInput_data).field_0xc4 =
       (fVar1 - fVar5) * 0.5 + *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) + 1.0;
  return;
}



/* 14035ce20  seInput::vfunction16  size=130 */

/* [analysis] engine; 130 bytes, 26 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction16(seInput *this,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_res8 [6];
  float local_res20 [2];
  
  if (((this->seWidget_data).offset_0x238 & 0x10) != 0) {
    (*this->vftablePtr->vfunction15)(this,param_2,param_3,local_res8,local_res20);
    fVar1 = *(float *)&(this->seInput_data).field_0xc0;
    *(float *)&(this->seWidget_data).offset_0x1a0 =
         local_res8[0] + *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar2 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar3 = *(float *)&(this->seInput_data).field_0xc4;
    *(float *)&(this->seInput_data).field_0xc0 = local_res8[0] + fVar1;
    *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) = local_res20[0] + fVar2;
    *(float *)&(this->seInput_data).field_0xc4 = local_res20[0] + fVar3;
  }
  return;
}



/* 14035ceb0  seInput::vfunction43  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction43(void)

{
  return;
}



/* 14035cec0  seInput::vfunction42  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction42(void)

{
  return;
}



/* 14035ced0  seInput::vfunction41  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction41(seInput *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined4 *)&(this->seInput_data).field_0xb0 = *(undefined4 *)&(this->seInput_data).field_0xb8;
  *(undefined4 *)&(this->seInput_data).field_0xb4 = *(undefined4 *)&(this->seInput_data).field_0xbc;
  return;
}



/* 14035cf00  seInput::vfunction40  size=17 */

/* [analysis] engine; 17 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction40(seInput *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined8 *)&(this->seInput_data).field_0xb0 = 0;
  return;
}



/* 14035cf20  seInput::vfunction39  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction39(seInput *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined4 *)&(this->seInput_data).field_0xb0 = *(undefined4 *)&(this->seInput_data).field_0xb8;
  *(undefined4 *)&(this->seInput_data).field_0xb4 = *(undefined4 *)&(this->seInput_data).field_0xbc;
  return;
}



/* 14035cf50  seInput::vfunction38  size=17 */

/* [analysis] engine; 17 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction38(seInput *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined8 *)&(this->seInput_data).field_0xb0 = 0;
  return;
}



/* 14035cf70  seInput::vfunction37  size=60 */

/* [analysis] engine; 60 bytes, 18 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction37(seInput *this)

{
  byte *pbVar1;
  code *pcVar2;
  longlong *plVar3;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  pcVar2 = (code *)(this->seInput_data).offset_0x20;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  plVar3 = (longlong *)(this->seInput_data).offset_0x48;
  if (plVar3 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014035cfa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x18))();
  return;
}



/* 14035cfc0  seInput::vfunction36  size=60 */

/* [analysis] engine; 60 bytes, 18 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction36(seInput *this)

{
  byte *pbVar1;
  code *pcVar2;
  longlong *plVar3;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  pcVar2 = (code *)(this->seInput_data).offset_0x18;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  plVar3 = (longlong *)(this->seInput_data).offset_0x40;
  if (plVar3 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014035cff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x18))();
  return;
}



/* 14035d010  seInput::vfunction35  size=104 */

/* [analysis] engine; 104 bytes, 22 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seInput::vfunction35(seInput *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  float fVar4;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  if (*(int *)&(this->seInput_data).field_0xb0 != *(int *)&(this->seInput_data).field_0xb8) {
    FUN_140362e40();
    puVar3 = &(this->seInput_data).offset_0x68;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar3 = *(undefined2 **)puVar3;
    }
    fVar4 = (float)FUN_14020a170(&DAT_14087a0c0,puVar3[*(int *)&(this->seInput_data).field_0xb0]);
    puVar2 = &(this->seInput_data).field_0xb0;
    *(int *)puVar2 = *(int *)puVar2 + 1;
    *(float *)&(this->seInput_data).field_0xb4 = fVar4 + *(float *)&(this->seInput_data).field_0xb4;
  }
  return;
}



/* 14035d080  seInput::vfunction34  size=106 */

/* [analysis] engine; 106 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seInput::vfunction34(seInput *this)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  float fVar4;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xfe;
  iVar2 = *(int *)&(this->seInput_data).field_0xb0;
  if (iVar2 != 0) {
    *(int *)&(this->seInput_data).field_0xb0 = iVar2 + -1;
    FUN_140362e40();
    puVar3 = &(this->seInput_data).offset_0x68;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar3 = *(undefined2 **)puVar3;
    }
    fVar4 = (float)FUN_14020a170(&DAT_14087a0c0,puVar3[*(int *)&(this->seInput_data).field_0xb0]);
    *(float *)&(this->seInput_data).field_0xb4 = *(float *)&(this->seInput_data).field_0xb4 - fVar4;
  }
  return;
}



/* 14035d0f0  seInput::vfunction33  size=221 */

/* [analysis] engine; 221 bytes, 54 instrs, 6 branches; callers: 0, callees: 3 */

void __thiscall seInput::vfunction33(seInput *this)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined2 *puVar6;
  float fVar7;
  
  bVar3 = (this->seInput_data).offset_0xd0;
  puVar1 = &(this->seInput_data).offset_0x68;
  if ((bVar3 & 1) != 0) {
    (this->seInput_data).offset_0xd0 = bVar3 & 0xfe;
    (this->seInput_data).offset_0x78 = 0;
    puVar6 = puVar1;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar6 = *(undefined2 **)puVar1;
    }
    *puVar6 = 0;
    (*this->vftablePtr->vfunction20)(this);
  }
  if (*(int *)&(this->seInput_data).field_0xb0 != *(int *)&(this->seInput_data).field_0xb8) {
    FUN_140362e40(this);
    puVar6 = puVar1;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar6 = *(undefined2 **)puVar1;
    }
    fVar7 = (float)FUN_14020a170(&DAT_14087a0c0,puVar6[*(int *)&(this->seInput_data).field_0xb0]);
    puVar2 = &(this->seInput_data).field_0xb8;
    *(int *)puVar2 = *(int *)puVar2 + -1;
    *(float *)&(this->seInput_data).field_0xbc = *(float *)&(this->seInput_data).field_0xbc - fVar7;
    FUN_140029a10(puVar1,(longlong)*(int *)&(this->seInput_data).field_0xb0,1);
    pcVar4 = (code *)(this->seInput_data).offset_0x10;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
    }
    plVar5 = (longlong *)(this->seInput_data).offset_0x38;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x18))();
    }
  }
  return;
}



/* 14035d1e0  seInput::vfunction32  size=249 */

/* [analysis] engine; 249 bytes, 59 instrs, 6 branches; callers: 0, callees: 3 */

void __thiscall seInput::vfunction32(seInput *this)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined2 *puVar7;
  float fVar8;
  
  bVar3 = (this->seInput_data).offset_0xd0;
  puVar1 = &(this->seInput_data).offset_0x68;
  if ((bVar3 & 1) != 0) {
    (this->seInput_data).offset_0xd0 = bVar3 & 0xfe;
    (this->seInput_data).offset_0x78 = 0;
    puVar7 = puVar1;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar7 = *(undefined2 **)puVar1;
    }
    *puVar7 = 0;
    (*this->vftablePtr->vfunction20)(this);
  }
  iVar4 = *(int *)&(this->seInput_data).field_0xb0;
  if (iVar4 != 0) {
    puVar2 = &(this->seInput_data).field_0xb8;
    *(int *)puVar2 = *(int *)puVar2 + -1;
    *(int *)&(this->seInput_data).field_0xb0 = iVar4 + -1;
    FUN_140362e40(this);
    puVar7 = puVar1;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar7 = *(undefined2 **)puVar1;
    }
    fVar8 = (float)FUN_14020a170(&DAT_14087a0c0,puVar7[*(int *)&(this->seInput_data).field_0xb0]);
    *(float *)&(this->seInput_data).field_0xb4 = *(float *)&(this->seInput_data).field_0xb4 - fVar8;
    *(float *)&(this->seInput_data).field_0xbc = *(float *)&(this->seInput_data).field_0xbc - fVar8;
    FUN_140029a10(puVar1,(longlong)*(int *)&(this->seInput_data).field_0xb0,1);
    pcVar5 = (code *)(this->seInput_data).offset_0x10;
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)();
    }
    plVar6 = (longlong *)(this->seInput_data).offset_0x38;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x18))();
    }
  }
  return;
}



/* 14035d2e0  seInput::vfunction31  size=374 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 374 bytes, 91 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall seInput::vfunction31(seInput *this)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined8 ****ppppuVar7;
  undefined4 uVar8;
  undefined1 auStackY_78 [32];
  undefined8 ****local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 7;
  local_48 = (undefined8 ****)0x0;
  cVar4 = FUN_1405d7d30(&local_48,(this->seInput_data).offset_0x88);
  if (cVar4 != '\0') {
    FUN_140362e40(this);
    ppppuVar7 = &local_48;
    if (7 < local_30) {
      ppppuVar7 = local_48;
    }
    puVar6 = &(this->seInput_data).offset_0x68;
    FUN_140023f10(puVar6,(longlong)*(int *)&(this->seInput_data).field_0xb0,ppppuVar7);
    iVar5 = *(int *)&(this->seInput_data).field_0xb0 + (int)local_38;
    uVar1 = (this->seInput_data).offset_0x50;
    (this->seInput_data).offset_0x50 = 0;
    uVar8 = FUN_140360e70(this,0,0);
    (this->seInput_data).offset_0x50 = uVar1;
    *(int *)&(this->seInput_data).field_0xb0 = iVar5;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar6 = *(undefined2 **)puVar6;
    }
    uVar8 = FUN_140209360(uVar8,puVar6);
    *(undefined4 *)&(this->seInput_data).field_0xb4 = uVar8;
    pcVar2 = (code *)(this->seInput_data).offset_0x10;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    plVar3 = (longlong *)(this->seInput_data).offset_0x38;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x18))();
    }
  }
  if (7 < local_30) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14035d460  seInput::vfunction30  size=102 */

/* [analysis] engine; 102 bytes, 29 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall seInput::vfunction30(seInput *this)

{
  code *pcVar1;
  longlong *plVar2;
  undefined2 *puVar3;
  
  puVar3 = &(this->seInput_data).offset_0x68;
  FUN_1405d7c60(puVar3);
  (this->seInput_data).offset_0x78 = 0;
  if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
    puVar3 = *(undefined2 **)puVar3;
  }
  *puVar3 = 0;
  (*this->vftablePtr->vfunction20)(this);
  pcVar1 = (code *)(this->seInput_data).offset_0x10;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  plVar2 = (longlong *)(this->seInput_data).offset_0x38;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  return;
}



/* 14035d4d0  seInput::vfunction29  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seInput::vfunction29(seInput *this)

{
  FUN_1405d7c60(&(this->seInput_data).offset_0x68);
  return;
}



/* 14035d4f0  seInput::vfunction28  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction28(seInput *this)

{
  byte *pbVar1;
  
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 | 1;
  return;
}



/* 14035d500  seInput::vfunction27  size=131 */

/* [analysis] engine; 131 bytes, 33 instrs, 9 branches; callers: 0, callees: 1 */

void __thiscall seInput::vfunction27(seInput *this,short param_1)

{
  uint *puVar1;
  
  if (param_1 == 8) {
    (*this->vftablePtr->vfunction32)(this);
  }
  else if (param_1 == 0xd) {
    puVar1 = &(this->seInput_data).offset_0xcc;
    *puVar1 = *puVar1 & 0xffffffef;
    puVar1 = &(this->seInput_data).offset_0xcc;
    *puVar1 = *puVar1 | 8;
    DAT_141a06b15 = 0;
  }
  else if (param_1 == 0x1b) {
    puVar1 = &(this->seInput_data).offset_0xcc;
    *puVar1 = *puVar1 & 0xfffffff7;
    puVar1 = &(this->seInput_data).offset_0xcc;
    *puVar1 = *puVar1 | 0x10;
    DAT_141a06b23 = 0;
  }
  else if (DAT_141a06c09 == '\0') {
    FUN_14035d590();
  }
  if (((this->seInput_data).offset_0xcc & 0x18) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014035d576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction44)(this);
  return;
}



/* 14035d590  FUN_14035d590  size=597 */

/* [analysis] engine; 597 bytes, 148 instrs, 26 branches; callers: 1, callees: 6 */

void FUN_14035d590(longlong *param_1,ulonglong param_2)

{
  short *psVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  short sVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined4 local_res8 [2];
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar11;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  uVar8 = (uint)param_2 & 0xffff;
  sVar7 = (short)param_2;
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xfe;
    plVar5 = param_1 + 0x57;
    param_1[0x59] = 0;
    if (7 < (ulonglong)param_1[0x5a]) {
      plVar5 = (longlong *)*plVar5;
    }
    *(undefined2 *)plVar5 = 0;
    (**(code **)(*param_1 + 0x98))(param_1);
  }
  bVar2 = *(byte *)(param_1 + 100);
  if ((bVar2 & 2) != 0) {
    *(byte *)(param_1 + 100) = bVar2 & 0xfd;
    return;
  }
  if (*(float *)((longlong)param_1 + 0x30c) != (float)(int)param_1[0x5b]) {
    uVar4 = *(uint *)((longlong)param_1 + 0x31c) & 7;
    if ((uVar4 == 0) || (uVar4 == 1)) {
      if (0x39 < uVar8) {
        return;
      }
      if ((0x3ff680000000000U >> (param_2 & 0x3f) & 1) == 0) {
        return;
      }
    }
    else if ((uVar4 == 2) || (uVar4 == 3)) {
      if (0x3a < (ushort)(uVar8 - 0x2b)) {
        return;
      }
      if ((0x400000004007fedU >> ((ulonglong)(uVar8 - 0x2b) & 0x3f) & 1) == 0) {
        return;
      }
    }
    if (((bVar2 & 8) != 0) && (uVar8 == 0x22)) {
      sVar7 = (short)param_1[99];
      if (sVar7 == 0xab) {
        *(undefined2 *)(param_1 + 99) = 0xbb;
      }
      else {
        *(undefined2 *)(param_1 + 99) = 0xab;
      }
    }
    uVar9 = (ulonglong)(int)param_1[0x60];
    plVar5 = param_1 + 0x57;
    uVar3 = param_1[0x59];
    if (uVar3 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    if (param_1[0x5a] == uVar3) {
      uVar11 = 0;
      FUN_14004cf30(plVar5,1,uVar3,uVar9,1,sVar7);
    }
    else {
      param_1[0x59] = uVar3 + 1;
      if ((ulonglong)param_1[0x5a] < 8) {
        plVar6 = plVar5;
      }
      else {
        plVar6 = (longlong *)*plVar5;
      }
      psVar1 = (short *)((longlong)plVar6 + uVar9 * 2);
      FUN_1405f3b80(psVar1 + 1,psVar1,(uVar3 - uVar9) * 2 + 2);
      *psVar1 = sVar7;
    }
    plVar6 = param_1 + 0x57;
    *(int *)(param_1 + 0x60) = (int)param_1[0x60] + 1;
    *(int *)(param_1 + 0x61) = (int)param_1[0x61] + 1;
    uVar10 = FUN_140362e40(param_1);
    local_res8[0] = 0;
    if (7 < (ulonglong)param_1[0x5a]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar10 = FUN_140209360(uVar10,plVar5,(int)param_1[0x60]);
    *(undefined4 *)((longlong)param_1 + 0x304) = uVar10;
    if (7 < (ulonglong)param_1[0x5a]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar6,(longlong)param_1 + 0x30c,local_res8,CONCAT44(uVar11,1));
    if ((code *)param_1[0x4c] != (code *)0x0) {
      (*(code *)param_1[0x4c])();
    }
    if ((longlong *)param_1[0x51] != (longlong *)0x0) {
      (**(code **)(*(longlong *)param_1[0x51] + 0x18))();
    }
  }
  return;
}



/* 14035d7f0  seInput::vfunction26  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seInput::vfunction26(seInput *this)

{
  uint *puVar1;
  char cVar2;
  seInput_vftable *psVar3;
  
  cVar2 = (this->seInput_data).offset_0xca;
  if ((cVar2 == '\0') || ((&DAT_141a06b08)[cVar2] == '\0')) {
    return;
  }
  puVar1 = &(this->seInput_data).offset_0xcc;
  *puVar1 = *puVar1 & 0xfffffff7;
  psVar3 = this->vftablePtr;
  puVar1 = &(this->seInput_data).offset_0xcc;
  *puVar1 = *puVar1 | 0x10;
                    /* WARNING: Could not recover jumptable at 0x00014035d81a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*psVar3->vfunction44)(this);
  return;
}



/* 14035d830  seInput::vfunction44  size=829 */

/* [analysis] engine; 829 bytes, 199 instrs, 49 branches; text: "%lli" "CheckBox ""; callers: 0,
   callees: 5 */

void __thiscall seInput::vfunction44(seInput *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong *plVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  wchar_t *pwVar11;
  undefined4 uVar12;
  double local_res8;
  
  DAT_140eaf148 = 0;
  uVar8 = (this->seInput_data).offset_0xcc;
  pbVar1 = &(this->seInput_data).offset_0xd0;
  *pbVar1 = *pbVar1 & 0xdf;
  pbVar1 = &(this->seWidget_data).offset_0x239;
  *pbVar1 = *pbVar1 & 0xfb;
  if (((byte)uVar8 & 0x18) == 0x10) {
    puVar10 = &(this->seInput_data).offset_0x90;
    puVar9 = &(this->seInput_data).offset_0x68;
    if (puVar9 != puVar10) {
      if (7 < (ulonglong)(this->seInput_data).offset_0xa8) {
        puVar10 = *(undefined2 **)puVar10;
      }
      FUN_140018ff0(puVar9,puVar10,(this->seInput_data).offset_0xa0);
    }
  }
  if (((((this->seInput_data).offset_0xcc & 0x18) == 0) &&
      (puVar10 = &(this->seInput_data).offset_0x68, (this->seInput_data).offset_0x78 == 0)) &&
     (puVar9 = &(this->seInput_data).offset_0x90, puVar10 != puVar9)) {
    if (7 < (ulonglong)(this->seInput_data).offset_0xa8) {
      puVar9 = *(undefined2 **)puVar9;
    }
    FUN_140018ff0(puVar10,puVar9,(this->seInput_data).offset_0xa0);
  }
  uVar12 = 0x20000000;
  if (((((this->seInput_data).offset_0xcc & 0x10) == 0) && ((this->seInput_data).offset_0x50 != 0))
     && (((this->seInput_data).offset_0xd0 & 0x40) == 0)) {
    puVar10 = &(this->seInput_data).offset_0x68;
    local_res8 = -9.999999680285692e+37;
    puVar9 = puVar10;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar9 = *(undefined2 **)puVar10;
    }
    FUN_14002a070(puVar9,&DAT_1406a1dc8,&local_res8);
    if ((local_res8 == -9.999999680285692e+37) &&
       (puVar9 = &(this->seInput_data).offset_0x90, puVar10 != puVar9)) {
      if (7 < (ulonglong)(this->seInput_data).offset_0xa8) {
        puVar9 = *(undefined2 **)puVar9;
      }
      FUN_140018ff0(puVar10,puVar9,(this->seInput_data).offset_0xa0);
    }
  }
  uVar8 = (this->seInput_data).offset_0xcc & 7;
  if (uVar8 == 0) {
    puVar10 = &(this->seInput_data).offset_0x68;
    if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
      puVar10 = *(undefined2 **)puVar10;
    }
    pwVar11 = L"%i";
LAB_14035d9fc:
    FUN_14002a070(puVar10,pwVar11,&(this->seInput_data).field_0x60);
  }
  else {
    if (uVar8 == 1) {
      puVar10 = &(this->seInput_data).offset_0x68;
      if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
        puVar10 = *(undefined2 **)puVar10;
      }
      pwVar11 = L"%lli";
      goto LAB_14035d9fc;
    }
    if (uVar8 == 2) {
      puVar10 = &(this->seInput_data).offset_0x68;
      if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
        puVar10 = *(undefined2 **)puVar10;
      }
      pwVar11 = L"%f";
      goto LAB_14035d9fc;
    }
    if (uVar8 == 3) {
      puVar10 = &(this->seInput_data).offset_0x68;
      if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
        puVar10 = *(undefined2 **)puVar10;
      }
      pwVar11 = L"%lf";
      goto LAB_14035d9fc;
    }
    puVar2 = (undefined1 *)(this->seInput_data).offset_0x58;
    if ((puVar2 != (undefined1 *)0x0) &&
       (puVar10 = &(this->seInput_data).offset_0x68, (undefined2 *)puVar2 != puVar10)) {
      if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
        puVar10 = *(undefined2 **)puVar10;
      }
      FUN_140018ff0(puVar2,puVar10,(this->seInput_data).offset_0x78);
    }
  }
  puVar3 = (undefined8 *)(this->seInput_data).offset_0x58;
  if (puVar3 == (undefined8 *)0x0) goto LAB_14035da42;
  uVar8 = (this->seInput_data).offset_0xcc & 7;
  if (uVar8 == 0) {
LAB_14035da3a:
    *(undefined4 *)puVar3 = *(undefined4 *)&(this->seInput_data).field_0x60;
  }
  else {
    if (uVar8 != 1) {
      if (uVar8 == 2) goto LAB_14035da3a;
      if (uVar8 != 3) goto LAB_14035da42;
    }
    *puVar3 = *(undefined8 *)&(this->seInput_data).field_0x60;
  }
LAB_14035da42:
  lVar4 = (this->seInput_data).offset_0x50;
  if (lVar4 != 0) {
    pbVar1 = (byte *)(lVar4 + 0x1401);
    *pbVar1 = *pbVar1 | 4;
    puVar10 = &(this->seInput_data).offset_0x68;
    lVar4 = (this->seInput_data).offset_0x50;
    uVar5 = (this->seInput_data).offset_0x80;
    if ((*(byte *)(lVar4 + 0x1400) & 0xc) == 0) {
      if (7 < uVar5) {
        puVar10 = *(undefined2 **)puVar10;
      }
      FUN_14002a070(puVar10,&DAT_140686df0,&local_res8);
      *(int *)(lVar4 + 0x13d8) =
           (local_res8._0_4_ / *(int *)(lVar4 + 0x13f8)) * *(int *)(lVar4 + 0x13f8);
    }
    else {
      local_res8 = -9.999999680285692e+37;
      if (7 < uVar5) {
        puVar10 = *(undefined2 **)puVar10;
      }
      FUN_14002a070(puVar10,&DAT_1406a1dc8,&local_res8);
      if (local_res8 != -9.999999680285692e+37) {
        uVar12 = SUB84(local_res8 / *(double *)(lVar4 + 0x13f8),0);
      }
      FUN_140344360(lVar4,uVar12);
    }
    FUN_14034ed60(lVar4,1);
    if (*(code **)(lVar4 + 0x260) != (code *)0x0) {
      (**(code **)(lVar4 + 0x260))();
    }
    if (*(longlong **)(lVar4 + 0x268) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar4 + 0x268) + 0x18))();
    }
    pbVar1 = &(this->seWidget_data).offset_0x238;
    *pbVar1 = *pbVar1 & 0xf7;
  }
  pcVar6 = (code *)(this->seInput_data).offset_0x8;
  if (pcVar6 == (code *)0x0) {
    if ((this->seInput_data).offset_0x30 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014035db45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*this->vftablePtr->vfunction20)(this);
      return;
    }
  }
  else {
    (*pcVar6)();
  }
  plVar7 = (longlong *)(this->seInput_data).offset_0x30;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x18))();
  }
  FUN_140361440(this);
  return;
}



/* 14035db80  FUN_14035db80  size=124 */

/* [analysis] engine; 124 bytes, 26 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14035db80(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  
  *(undefined4 *)(param_1 + 0x304) = param_2;
  FUN_140362e40();
  plVar1 = (longlong *)(param_1 + 0x2b8);
  if (7 < *(ulonglong *)(param_1 + 0x2d0)) {
    plVar1 = (longlong *)*plVar1;
  }
  FUN_140208f20(&DAT_14087a0c0,plVar1,*(undefined4 *)(param_1 + 0x304),local_res10,local_res8,
                local_res20,local_res18);
  *(undefined4 *)(param_1 + 0x304) = local_res10[0];
  *(undefined4 *)(param_1 + 0x300) = local_res8[0];
  return;
}



/* 14035dc10  seInput::vfunction8  size=319 */

/* [analysis] engine; 319 bytes, 64 instrs, 6 branches; callers: 0, callees: 4 */

undefined8 __thiscall
seInput::vfunction8(seInput *this,int param_1,char param_2,float param_3,undefined4 param_4,
                   int param_5)

{
  undefined2 *puVar1;
  longlong lVar2;
  undefined8 in_R9;
  undefined1 local_res8 [8];
  undefined4 local_res18 [4];
  undefined8 in_stack_ffffffffffffffa8;
  undefined1 local_38 [32];
  
  lVar2 = (longlong)param_5;
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,in_R9,
             CONCAT44((int)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20),param_4),param_5);
  if ((param_2 != *(char *)((longlong)&(this->seWidget_data).offset_0x23b + lVar2)) &&
     (param_1 == 1)) {
    *(char *)((longlong)&(this->seWidget_data).offset_0x23b + lVar2) = param_2;
    if (param_2 == '\0') {
      DAT_140eaf190 = (seInput *)0x0;
    }
    else {
      DAT_140eaf190 = this;
      if (DAT_140eaf148 != this) {
        FUN_140360e70(this,(this->seInput_data).offset_0xd0 >> 2 & 1,1,0);
      }
      *(float *)&(this->seInput_data).field_0xb4 =
           param_3 - *(float *)&(this->seWidget_data).offset_0x1a0;
      FUN_140362e40(this);
      puVar1 = &(this->seInput_data).offset_0x68;
      if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
        puVar1 = *(undefined2 **)puVar1;
      }
      FUN_140208f20(&DAT_14087a0c0,puVar1,*(undefined4 *)&(this->seInput_data).field_0xb4,
                    local_res18,&param_5,local_38,local_res8);
      *(undefined4 *)&(this->seInput_data).field_0xb4 = local_res18[0];
      *(int *)&(this->seInput_data).field_0xb0 = param_5;
    }
  }
  return 1;
}



/* 14035dd60  seInput::vfunction7  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seInput::vfunction7(seInput *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                   undefined8 param_4,undefined4 param_5)

{
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  return 0;
}



/* 14035de20  seInput::vfunction2  size=623 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 623 bytes, 146 instrs, 13 branches; api: FUN_14014aa00; text: " (int32)" "
   (float)" " (double)" " (string)"; callers: 0, callees: 7 */

undefined8 * __thiscall seInput::vfunction2(seInput *this,undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 ****ppppuVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  ulonglong uVar12;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  puVar11 = &(this->seInput_data).offset_0x68;
  lVar2 = (this->seInput_data).offset_0x78;
  if (0x7ffffffffffffffeU - lVar2 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seInput_data).offset_0x80) {
    puVar11 = *(undefined2 **)puVar11;
  }
  local_68 = (undefined8 ****)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar1 = lVar2 + 6;
  uVar12 = 7;
  ppppuVar8 = &local_68;
  if (7 < uVar1) {
    uVar12 = uVar1 | 7;
    if (uVar12 < 0x7fffffffffffffff) {
      if (uVar12 < 10) {
        uVar12 = 10;
      }
      uVar10 = uVar12 + 1;
      if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar12 = 0x7ffffffffffffffe;
      uVar10 = 0x7fffffffffffffff;
    }
    ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 * 2);
    local_68 = ppppuVar8;
  }
  local_58 = uVar1;
  uStack_50 = uVar12;
  *ppppuVar8 = (undefined8 ***)0x74006900640045;
  *(undefined4 *)(ppppuVar8 + 1) = 0x220020;
  FUN_1405f3b80((longlong)ppppuVar8 + 0xc,puVar11,lVar2 * 2);
  *(undefined2 *)((longlong)ppppuVar8 + uVar1 * 2) = 0;
  puVar9 = (undefined8 *)FUN_1400225a0(&local_68,&DAT_14068acf8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar6 = puVar9[1];
  *param_1 = *puVar9;
  param_1[1] = uVar6;
  uVar3 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar4 = *(undefined4 *)(puVar9 + 3);
  uVar5 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 3) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
  puVar9[2] = 0;
  puVar9[3] = 7;
  *(undefined2 *)puVar9 = 0;
  if (7 < uStack_50) {
    if ((0xfff < uStack_50 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_58 = 0;
  uStack_50 = 7;
  local_68 = (undefined8 ****)((ulonglong)local_68 & 0xffffffffffff0000);
  uVar7 = (this->seInput_data).offset_0xcc & 7;
  if (uVar7 == 0) {
    FUN_1400225a0(param_1,L" (int32)",8);
LAB_14035e00a:
    FUN_1400225a0(param_1,L" (float)",8);
  }
  else {
    if (uVar7 == 2) goto LAB_14035e00a;
    if (uVar7 != 3) goto LAB_14035e034;
  }
  FUN_1400225a0(param_1,L" (double)",9);
LAB_14035e034:
  FUN_1400225a0(param_1,L" (string)",9);
  return param_1;
}



/* 14035e0e0  FUN_14035e0e0  size=1947 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1947 bytes, 438 instrs, 51 branches; api: FUN_14014aa00; callers: 4, callees:
   11 */

void FUN_14035e0e0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  short sVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  undefined1 auStackY_b8 [32];
  longlong local_80 [9];
  
  local_80[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_140362e40();
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  iVar18 = 0x400;
  if ((*(byte *)(param_1 + 0xc324) & 1) == 0) {
    *(undefined4 *)(param_1 + 0xa2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 4) =
         *(undefined4 *)(param_1 + 0xc2d0);
    puVar11 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar11 = (undefined8 *)*param_2;
    }
    FUN_1400225a0(param_1 + 0xc2c0,puVar11,param_2[2]);
    *(undefined4 *)(param_1 + 0xb2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 4) =
         *(undefined4 *)(param_1 + 0xc2d0);
    puVar11 = (undefined8 *)(param_1 + ((longlong)*(int *)(param_1 + 0xc2b4) * 5 + 0x56) * 8);
    if (puVar11 != param_2) {
      puVar1 = param_2 + 2;
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140018ff0(puVar11,param_2,*puVar1);
    }
    plVar14 = (longlong *)(param_1 + 0x2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
    if (7 < (ulonglong)plVar14[3]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar14,
                  param_1 + 0x2d0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
    iVar8 = *(int *)(param_1 + 0xc2b4);
    *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x2d4 + (longlong)iVar8 * 0x28);
  }
  else {
    puVar11 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar11 = (undefined8 *)*param_2;
    }
    FUN_1400225a0(param_1 + 0xc2c0,puVar11,param_2[2]);
    fVar20 = 0.0;
    iVar8 = 0;
    bVar5 = false;
    *(undefined4 *)(param_1 + 0xa2b0) = 0;
    uVar15 = 0;
    uVar7 = 0;
    bVar6 = false;
    if (param_2[2] != 0) {
      do {
        bVar5 = bVar6;
        puVar11 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar11 = (undefined8 *)*param_2;
        }
        sVar3 = *(short *)((longlong)puVar11 + uVar15 * 2);
        if (sVar3 == 10) {
LAB_14035e36b:
          if (sVar3 == 10) {
            FUN_140024eb0(param_1 + ((longlong)*(int *)(param_1 + 0xc2b4) * 5 + 0x56) * 8,10);
          }
LAB_14035e394:
          iVar16 = 0;
          fVar20 = 0.0;
          uVar7 = (uint)uVar15;
          *(uint *)(param_1 + 0xb2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 4) = uVar7 - 1;
          lVar10 = (longlong)*(int *)(param_1 + 0xc2b4);
          plVar14 = (longlong *)(param_1 + 0x2b0 + lVar10 * 0x28);
          if (7 < *(ulonglong *)(param_1 + 0x2c8 + lVar10 * 0x28)) {
            plVar14 = (longlong *)*plVar14;
          }
          iVar8 = 0;
          FUN_140209c80(&DAT_14087a0c0,plVar14,param_1 + 0x2d0 + lVar10 * 0x28);
          *(float *)(param_1 + 0x1bc) =
               *(float *)(param_1 + 0x2d4 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28) +
               *(float *)(param_1 + 0x1bc);
          uVar12 = *(int *)(param_1 + 0xc2b4) + 1U & 0x800003ff;
          if ((int)uVar12 < 0) {
            uVar12 = (uVar12 - 1 | 0xfffffc00) + 1;
          }
          *(uint *)(param_1 + 0xc2b4) = uVar12;
          *(int *)(param_1 + 0xc2e0) = *(int *)(param_1 + 0xc2e0) + 1;
          if (*(int *)(param_1 + 0xc2e0) < 0x400) {
            *(uint *)(param_1 + 0xa2b0 + (longlong)(int)uVar12 * 4) = uVar7;
            if (sVar3 != 10) goto LAB_14035e471;
            if (uVar7 == *(uint *)(param_1 + 0xc2e8)) {
              *(undefined4 *)(param_1 + 0xc2ec) = 0;
              *(undefined4 *)(param_1 + 0xc2f4) = 0;
              goto LAB_14035e4dc;
            }
            goto LAB_14035e4eb;
          }
          *(undefined4 *)(param_1 + 0xc2e0) = 0x400;
          uVar12 = *(int *)(param_1 + 0xc2b0) + 1U & 0x800003ff;
          if ((int)uVar12 < 0) {
            uVar12 = (uVar12 - 1 | 0xfffffc00) + 1;
          }
          *(uint *)(param_1 + 0xc2b0) = uVar12;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 7;
          local_80[0] = 0;
          iVar8 = 0x400;
          do {
            plVar14 = (longlong *)
                      (param_1 +
                      ((longlong)((*(int *)(param_1 + 0xc2b0) + iVar16) % iVar8) * 5 + 0x56) * 8);
            if (7 < (ulonglong)plVar14[3]) {
              plVar14 = (longlong *)*plVar14;
            }
            FUN_1400225a0(local_80,plVar14);
            iVar16 = iVar16 + 1;
            iVar8 = *(int *)(param_1 + 0xc2e0);
          } while (iVar16 < iVar8);
          FUN_14001cba0(param_1 + 0xc2c0,local_80);
          if (7 < (ulonglong)local_80[3]) {
            if ((0xfff < local_80[3] * 2 + 2U) &&
               (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          puVar11 = (undefined8 *)(param_1 + ((longlong)*(int *)(param_1 + 0xc2b4) * 5 + 0x56) * 8);
          puVar11[2] = 0;
          if (7 < (ulonglong)puVar11[3]) {
            puVar11 = (undefined8 *)*puVar11;
          }
          *(undefined2 *)puVar11 = 0;
          break;
        }
        if (*(float *)(param_1 + 0x1b8) <= fVar20 && fVar20 != *(float *)(param_1 + 0x1b8)) {
          lVar10 = *(longlong *)(param_1 + 0x2c0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
          if ((lVar10 == 0) || (uVar7 = (int)lVar10 - 1, uVar7 == 0)) goto LAB_14035e36b;
          lVar10 = param_1 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28;
          do {
            lVar9 = lVar10 + 0x2b0;
            if (7 < *(ulonglong *)(lVar10 + 0x2c8)) {
              lVar9 = *(longlong *)(lVar10 + 0x2b0);
            }
            if (*(short *)(lVar9 + (ulonglong)uVar7 * 2) == 0x20) {
              lVar10 = (longlong)*(int *)(param_1 + 0xc2b4);
              uVar15 = (ulonglong)
                       ((int)uVar15 + 1 + (uVar7 - *(int *)(param_1 + 0x2c0 + lVar10 * 0x28)));
              puVar11 = (undefined8 *)(param_1 + (lVar10 * 5 + 0x56) * 8);
              uVar17 = ~(ulonglong)uVar7 + *(longlong *)(param_1 + 0x2c0 + lVar10 * 0x28);
              uVar13 = (ulonglong)(uVar7 + 1);
              puVar2 = puVar11 + 2;
              uVar4 = *puVar2;
              if (uVar4 < uVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_14001a020();
              }
              if (uVar4 - uVar13 < uVar17) {
                uVar17 = uVar4 - uVar13;
              }
              if (7 < (ulonglong)puVar11[3]) {
                puVar11 = (undefined8 *)*puVar11;
              }
              lVar10 = (longlong)puVar11 + uVar13 * 2;
              FUN_1405f3b80(lVar10,lVar10 + uVar17 * 2,((uVar4 - uVar17) - uVar13) * 2 + 2);
              *puVar2 = uVar4 - uVar17;
              break;
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          goto LAB_14035e394;
        }
LAB_14035e471:
        uVar7 = (uint)uVar15;
        puVar11 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar11 = (undefined8 *)*param_2;
        }
        FUN_140024eb0(param_1 + ((longlong)*(int *)(param_1 + 0xc2b4) * 5 + 0x56) * 8,
                      *(undefined2 *)((longlong)puVar11 + uVar15 * 2));
        puVar11 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar11 = (undefined8 *)*param_2;
        }
        fVar19 = (float)FUN_14020a170(&DAT_14087a0c0,*(undefined2 *)((longlong)puVar11 + uVar15 * 2)
                                     );
        fVar20 = fVar20 + fVar19;
        if (uVar7 == *(uint *)(param_1 + 0xc2e8)) {
          *(int *)(param_1 + 0xc2ec) = iVar8;
          *(float *)(param_1 + 0xc2f4) = fVar20;
LAB_14035e4dc:
          bVar5 = true;
          *(undefined4 *)(param_1 + 0xc2f0) = *(undefined4 *)(param_1 + 0xc2b4);
        }
LAB_14035e4eb:
        uVar7 = uVar7 + 1;
        uVar15 = (ulonglong)uVar7;
        iVar8 = iVar8 + 1;
        bVar6 = bVar5;
      } while (uVar15 < (ulonglong)param_2[2]);
    }
    *(uint *)(param_1 + 0xb2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 4) = uVar7 - 1;
    if (!bVar5) {
      *(int *)(param_1 + 0xc2f0) = *(int *)(param_1 + 0xc2b4);
      *(undefined4 *)(param_1 + 0xc2ec) =
           *(undefined4 *)(param_1 + 0x2c0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
      *(uint *)(param_1 + 0xc2e8) = uVar7;
    }
    plVar14 = (longlong *)(param_1 + 0x2b0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
    if (7 < (ulonglong)plVar14[3]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_140209c80(&DAT_14087a0c0,plVar14,
                  param_1 + 0x2d0 + (longlong)*(int *)(param_1 + 0xc2b4) * 0x28);
    iVar8 = *(int *)(param_1 + 0xc2b4);
    *(float *)(param_1 + 0x1bc) =
         *(float *)(param_1 + 0x2d4 + (longlong)iVar8 * 0x28) + *(float *)(param_1 + 0x1bc);
  }
  uVar7 = iVar8 + 1U & 0x800003ff;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffc00) + 1;
  }
  *(uint *)(param_1 + 0xc2b4) = uVar7;
  iVar8 = *(int *)(param_1 + 0xc2e0) + 1;
  *(int *)(param_1 + 0xc2e0) = iVar8;
  if (0x3ff < iVar8) {
    *(undefined4 *)(param_1 + 0xc2e0) = 0x400;
    uVar7 = *(int *)(param_1 + 0xc2b0) + 1U & 0x800003ff;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffc00) + 1;
    }
    *(uint *)(param_1 + 0xc2b0) = uVar7;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 7;
    local_80[0] = 0;
    iVar8 = 0;
    do {
      plVar14 = (longlong *)
                (param_1 +
                ((longlong)((*(int *)(param_1 + 0xc2b0) + iVar8) % iVar18) * 5 + 0x56) * 8);
      if (7 < (ulonglong)plVar14[3]) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_1400225a0(local_80,plVar14);
      iVar8 = iVar8 + 1;
      iVar18 = *(int *)(param_1 + 0xc2e0);
    } while (iVar8 < iVar18);
    FUN_14001cba0(param_1 + 0xc2c0,local_80);
    if (7 < (ulonglong)local_80[3]) {
      if ((0xfff < local_80[3] * 2 + 2U) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar11 = (undefined8 *)(param_1 + ((longlong)*(int *)(param_1 + 0xc2b4) * 5 + 0x56) * 8);
    puVar11[2] = 0;
    if (7 < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    *(undefined2 *)puVar11 = 0;
  }
  *(float *)(param_1 + 0xc318) = (float)DAT_14087a260;
  if (*(float *)(param_1 + 0x1bc) <= 0.0) {
    *(float *)(param_1 + 0x1bc) = (float)DAT_14087a260;
  }
  return;
}



/* 14035e8c0  seEdit::~seEdit  size=244 */

/* [analysis] engine; 244 bytes, 56 instrs, 6 branches; api: FUN_14014aa00; callers: 7, callees: 3
    */

void __thiscall seEdit::~seEdit(seEdit *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  
  this->vftablePtr = &vftable;
  pvVar2 = (this->seEdit_data).offset_0x40;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x20,*p_Var1,thunk_FUN_14001b890);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x20 + 8);
  }
  if ((this->seEdit_data).offset_0x48 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14001b890(&this[0x47].seWidget_data.offset_0x1a8);
  _eh_vector_destructor_iterator_(&(this->seEdit_data).field_0x60,0x28,0x400,thunk_FUN_14001b890);
  lVar3 = (this->seEdit_data).offset_0x38;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  lVar3 = (this->seEdit_data).offset_0x30;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  lVar3 = (this->seEdit_data).offset_0x28;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  lVar3 = (this->seEdit_data).offset_0x20;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seWidget::~seWidget((seWidget *)this);
  return;
}



/* 14035e9c0  seEdit::seEdit  size=356 */

/* [analysis] engine; 356 bytes, 57 instrs, 0 branches; callers: 4, callees: 2 */

seEdit * __thiscall seEdit::seEdit(seEdit *this)

{
  seWidget::seWidget((seWidget *)this);
  this->vftablePtr = &vftable;
  (this->seEdit_data).offset_0x20 = 0;
  (this->seEdit_data).offset_0x28 = 0;
  (this->seEdit_data).offset_0x30 = 0;
  (this->seEdit_data).offset_0x38 = 0;
  _eh_vector_constructor_iterator_
            (&(this->seEdit_data).field_0x60,0x28,0x400,FUN_14001b4f0,thunk_FUN_14001b890);
  *(undefined8 *)&this[0x47].seWidget_data.offset_0x1a8 = 0;
  *(undefined8 *)((longlong)&this[0x47].seWidget_data.offset_0x1ac + 4) = 0;
  this[0x47].seWidget_data.offset_0x1b8 = 0;
  this[0x47].seWidget_data.offset_0x1bc = 0;
  *(undefined8 *)&this[0x47].seWidget_data.offset_0x1c0 = 7;
  *(undefined2 *)&this[0x47].seWidget_data.offset_0x1a8 = 0;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1cc = 0x7ff;
  (this->seWidget_data).offset_0x170 = 0x13;
  *(undefined2 *)((longlong)&this[0x47].seWidget_data.offset_0x200 + 4) = 0xab;
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) = 0;
  this[0x47].seWidget_data.offset_0x198 = 0;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x200 = 0x41a00000;
  (this->seWidget_data).offset_0x1c0 = 0x42200000;
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 2) = 1;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1e4 = 0xfffffff6;
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1dc + 4) = 0xfffffff6;
  (this->seEdit_data).offset_0x40 = (void *)0x0;
  (this->seEdit_data).offset_0x48 = 0;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) =
       *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0xe1 | 1;
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = 0xfffffff6;
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0xfffffff6;
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = 0xfffffff6;
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = 0xfffffff6;
  (this->seEdit_data).offset_0x58 = 0;
  (this->seEdit_data).offset_0x54 = 0;
  (this->seEdit_data).offset_0x0 = 0;
  (this->seEdit_data).offset_0x8 = 0;
  (this->seEdit_data).offset_0x10 = 0;
  (this->seEdit_data).offset_0x18 = 0;
  return this;
}



/* 14035eb30  FUN_14035eb30  size=121 */

/* [analysis] engine; 121 bytes, 20 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14035eb30(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    *(undefined8 *)(param_1 + 0xe8) = param_2;
    FUN_140362120();
  }
  *(undefined4 *)(param_1 + 0x1b8) = param_5;
  *(undefined4 *)(param_1 + 0x1bc) = param_6;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_4;
  *(undefined1 *)(param_1 + 0x23e) = 0x21;
  FUN_1403629f0(param_5,param_7);
  return;
}



/* 14035ebb0  FUN_14035ebb0  size=134 */

/* [analysis] engine; 134 bytes, 30 instrs, 3 branches; callers: 6, callees: 0 */

void FUN_14035ebb0(longlong param_1)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  longlong lVar6;
  
  puVar1 = (undefined8 *)(param_1 + 0xc2c0);
  *(undefined8 *)(param_1 + 0xc2d0) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xc2d8)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  lVar6 = 0x400;
  *(undefined4 *)(param_1 + 0xc2e0) = 0;
  puVar2 = (ulonglong *)(param_1 + 0x2c8);
  *(undefined8 *)(param_1 + 0xc2b0) = 0;
  puVar3 = (undefined4 *)(param_1 + 0xa2b0);
  puVar5 = (undefined2 *)(param_1 + 0x2b0);
  do {
    puVar2[-1] = 0;
    puVar4 = puVar5;
    if (7 < *puVar2) {
      puVar4 = (undefined2 *)puVar2[-3];
    }
    *puVar4 = 0;
    puVar5 = puVar5 + 0x14;
    puVar2[1] = 0;
    puVar2 = puVar2 + 5;
    puVar3[0x400] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return;
}



/* 14035ec40  FUN_14035ec40  size=420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 420 bytes, 122 instrs, 21 branches; api: FUN_14014aa00; callers: 7, callees: 5
    */

void FUN_14035ec40(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  undefined1 auStackY_78 [32];
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  lVar1 = (longlong)*(int *)(param_2 + 2);
  iVar3 = 0;
  iVar5 = 0;
  if ((*(byte *)(param_1 + 0xc324) & 1) == 0) {
    if (0 < *(int *)(param_2 + 2)) {
      lVar4 = 0;
      if (lVar1 < 1) goto LAB_14035ece2;
      do {
        iVar3 = iVar5;
        do {
          puVar2 = param_2;
          if (7 < (ulonglong)param_2[3]) {
            puVar2 = (undefined8 *)*param_2;
          }
          if (*(short *)((longlong)puVar2 + lVar4 * 2) == 10) break;
          puVar2 = param_2;
          if (7 < (ulonglong)param_2[3]) {
            puVar2 = (undefined8 *)*param_2;
          }
          if (*(short *)((longlong)puVar2 + lVar4 * 2) == 0xd) break;
          iVar3 = iVar3 + 1;
          lVar4 = lVar4 + 1;
        } while (lVar4 < lVar1);
LAB_14035ece2:
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        if ((ulonglong)param_2[2] < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        puVar2 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar2 = (undefined8 *)*param_2;
        }
        FUN_14001f2d0(local_40,(longlong)puVar2 + (longlong)iVar5 * 2);
        FUN_14035e0e0(param_1,local_40);
        if (7 < (ulonglong)local_40[3]) {
          if ((0xfff < local_40[3] * 2 + 2U) &&
             (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (lVar4 < lVar1) {
          do {
            puVar2 = param_2;
            if (7 < (ulonglong)param_2[3]) {
              puVar2 = (undefined8 *)*param_2;
            }
            if (*(short *)((longlong)puVar2 + lVar4 * 2) != 10) {
              puVar2 = param_2;
              if (7 < (ulonglong)param_2[3]) {
                puVar2 = (undefined8 *)*param_2;
              }
              if (*(short *)((longlong)puVar2 + lVar4 * 2) != 0xd) break;
            }
            iVar3 = iVar3 + 1;
            lVar4 = lVar4 + 1;
          } while (lVar4 < lVar1);
        }
        iVar5 = iVar3;
      } while (lVar4 < lVar1);
    }
  }
  else {
    FUN_14035e0e0();
  }
  return;
}



/* 14035edf0  seEdit::vfunction20  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seEdit::vfunction20(void)

{
  return;
}



/* 14035ee00  seEdit::vfunction2  size=544 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 544 bytes, 134 instrs, 11 branches; api: FUN_14014aa00; text: "Log (empty)";
   callers: 0, callees: 8 */

undefined8 * __thiscall seEdit::vfunction2(seEdit *this,undefined8 *param_1)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *****pppppuVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined1 auStackY_98 [32];
  undefined8 *****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  iVar2 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4);
  if (iVar2 < 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Log (empty)",0xb);
  }
  else {
    plVar10 = (longlong *)
              (&(this->seEdit_data).field_0x60 +
              (longlong)
              ((*(int *)((longlong)&this[0x47].seWidget_data.offset_0x198 + 4) + -1) % iVar2) * 0x28
              );
    lVar3 = plVar10[2];
    if (0x7ffffffffffffffeU - lVar3 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)plVar10[3]) {
      plVar10 = (longlong *)*plVar10;
    }
    local_58 = (undefined8 *****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = lVar3 + 5;
    uVar11 = 7;
    pppppuVar7 = &local_58;
    if (7 < uVar1) {
      uVar11 = uVar1 | 7;
      if (uVar11 < 0x7fffffffffffffff) {
        if (uVar11 < 10) {
          uVar11 = 10;
        }
        uVar9 = uVar11 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar11 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
      local_58 = pppppuVar7;
    }
    local_48 = uVar1;
    uStack_40 = uVar11;
    *pppppuVar7 = (undefined8 ****)0x200067006f004c;
    *(undefined2 *)(pppppuVar7 + 1) = 0x22;
    FUN_1405f3b80((longlong)pppppuVar7 + 10,plVar10,lVar3 * 2);
    *(undefined2 *)((longlong)pppppuVar7 + uVar1 * 2) = 0;
    puVar8 = (undefined4 *)FUN_1400225a0(&local_58,&DAT_14068acf8);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    *(undefined4 *)param_1 = *puVar8;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 1) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
    uVar4 = puVar8[5];
    uVar5 = puVar8[6];
    uVar6 = puVar8[7];
    *(undefined4 *)(param_1 + 2) = puVar8[4];
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 3) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
    *(undefined8 *)(puVar8 + 4) = 0;
    *(undefined8 *)(puVar8 + 6) = 7;
    *(undefined2 *)puVar8 = 0;
    if (7 < uStack_40) {
      if ((0xfff < uStack_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 14035f030  seEdit::vfunction7  size=253 */

/* [analysis] engine; 253 bytes, 57 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seEdit::vfunction7(seEdit *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,int param_5)

{
  code *pcVar1;
  longlong *plVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float in_XMM1_Da;
  float in_XMM2_Da;
  
  FUN_14036f1a0(&DAT_140eac970,param_1,param_2,this,0,param_5);
  if (*(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) != '\0') {
    FUN_14035c370(this,in_XMM1_Da - *(float *)&(this->seWidget_data).offset_0x1a0,
                  in_XMM2_Da - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4));
    iVar7 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1dc + 4);
    iVar6 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    bVar3 = *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
    if (iVar6 == iVar7) {
      uVar4 = 0xfffffff6;
      bVar3 = bVar3 & 0xef;
      uVar5 = 0xfffffff6;
      iVar6 = -10;
      iVar7 = -10;
    }
    else {
      uVar4 = this[0x47].seWidget_data.offset_0x1d8;
      bVar3 = bVar3 | 0x10;
      uVar5 = *(undefined4 *)&this[0x47].seWidget_data.offset_0x1e4;
    }
    *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar3;
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = iVar7;
    *(int *)&this[0x47].seWidget_data.offset_0x1f0 = iVar6;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = uVar5;
    *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = uVar4;
    pcVar1 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    plVar2 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
  }
  return 0;
}



/* 14035f140  seEdit::vfunction8  size=325 */

/* [analysis] engine; 325 bytes, 67 instrs, 8 branches; callers: 0, callees: 2 */

undefined8 __thiscall
seEdit::vfunction8(seEdit *this,int param_1,char param_2,float param_3,float param_4,int param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 in_R9;
  undefined4 in_stack_ffffffffffffffcc;
  
  seWidget::vfunction8
            ((seWidget *)this,param_1,param_2,in_R9,CONCAT44(in_stack_ffffffffffffffcc,param_4),
             param_5);
  if ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 8) == 0) {
    plVar3 = (longlong *)(this->seWidget_data).offset_0xd8;
    if (plVar3 != (longlong *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x38))(plVar3,param_1,param_2,param_3,param_4,param_5);
      return uVar4;
    }
  }
  else {
    if (param_2 == *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5)) {
      return 0;
    }
    if (param_1 == 1) {
      *(char *)((longlong)&(this->seWidget_data).offset_0x23b + (longlong)param_5) = param_2;
      if (param_2 == '\0') {
        DAT_140eaf190 = (seEdit *)0x0;
        pbVar1 = (byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
        *pbVar1 = *pbVar1 & 0xef;
      }
      else {
        DAT_140eaf190 = this;
        FUN_14035bf40(this,param_3 - *(float *)&(this->seWidget_data).offset_0x1a0,
                      param_4 - *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4));
        uVar2 = *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
        pbVar1 = (byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
        *pbVar1 = *pbVar1 & 0xef;
        *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1dc + 4) = uVar2;
        *(undefined4 *)&this[0x47].seWidget_data.offset_0x1e4 =
             this[0x47].seWidget_data.offset_0x1d8;
        *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = 0xfffffff6;
        *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0xfffffff6;
        *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = 0xfffffff6;
        *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = 0xfffffff6;
      }
    }
  }
  return 1;
}



/* 14035f290  seEdit::vfunction21  size=1742 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1742 bytes, 369 instrs, 37 branches; callers: 0, callees: 8 */

void __thiscall seEdit::vfunction21(seEdit *this,ulonglong param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 extraout_XMM0_Qb;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar22;
  
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
    DAT_140eb2658._0_2_ =
         *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
    DAT_140eb2658._2_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
         DAT_140eb266a;
    DAT_140eb2658._4_2_ =
         *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
         DAT_140eb2668;
    sVar2 = *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6);
    param_1 = (longlong)(int)sVar2 % (longlong)(int)DAT_140eac97a & 0xffffffff;
    DAT_140eb2658._6_2_ = sVar2 / DAT_140eac97a + DAT_140eb266a;
  }
  if ((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 2) != 0) {
    FUN_140362eb0(this,param_1);
    FUN_140375c30(&DAT_140eac970);
  }
  iVar7 = *(int *)&this[0x47].seWidget_data.offset_0x198;
  if (iVar7 == *(int *)((longlong)&this[0x47].seWidget_data.offset_0x198 + 4)) {
    bVar1 = (this->seWidget_data).offset_0x239;
    goto joined_r0x00014035f91c;
  }
  iVar6 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x198 + 4) - iVar7;
  fVar20 = *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
  *(float *)&this[0x47].seWidget_data.offset_0x200 = (float)DAT_14087a260;
  if (iVar6 < 1) {
    iVar6 = iVar6 + *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) + 1;
  }
  iVar15 = 0;
  iVar9 = -1;
  iVar10 = -1;
  fVar17 = 0.0;
  iVar14 = 0;
  fVar21 = (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) - fVar20;
  fVar20 = (float)(int)*(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) - fVar20;
  if (iVar6 < 4) {
    if (0 < iVar6) {
      iVar13 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4);
      goto LAB_14035f61c;
    }
LAB_14035f68d:
    iVar10 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x198 + 4);
  }
  else {
    iVar13 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4);
    iVar12 = iVar7 + 2;
    uVar5 = (iVar6 - 4U >> 2) + 1;
    uVar8 = (ulonglong)uVar5;
    iVar14 = uVar5 * 4;
    do {
      iVar3 = (iVar12 + -2) % iVar13;
      if ((iVar9 == -1) &&
         (fVar21 - *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar9 = iVar3;
      }
      if ((iVar10 == -1) &&
         (fVar20 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar10 = iVar3;
      }
      fVar17 = fVar17 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                                  (longlong)iVar3 * 0x28 + 4);
      iVar3 = (iVar12 + -1) % iVar13;
      if ((iVar9 == -1) &&
         (fVar21 - *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar9 = iVar3;
      }
      if ((iVar10 == -1) &&
         (fVar20 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar10 = iVar3;
      }
      iVar4 = iVar12 % iVar13;
      fVar17 = fVar17 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                                  (longlong)iVar3 * 0x28 + 4);
      if ((iVar9 == -1) &&
         (fVar21 - *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar4 * 0x28 + 4) <= fVar17)) {
        iVar9 = iVar4;
      }
      if ((iVar10 == -1) &&
         (fVar20 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar4 * 0x28 + 4) <= fVar17)) {
        iVar10 = iVar4;
      }
      fVar17 = fVar17 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                                  (longlong)iVar4 * 0x28 + 4);
      iVar3 = (iVar12 + 1) % iVar13;
      if ((iVar9 == -1) &&
         (fVar21 - *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar9 = iVar3;
      }
      if ((iVar10 == -1) &&
         (fVar20 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar3 * 0x28 + 4) <= fVar17)) {
        iVar10 = iVar3;
      }
      fVar17 = fVar17 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                                  (longlong)iVar3 * 0x28 + 4);
      iVar12 = iVar12 + 4;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    for (; iVar14 < iVar6; iVar14 = iVar14 + 1) {
LAB_14035f61c:
      iVar12 = (iVar7 + iVar14) % iVar13;
      if ((iVar9 == -1) &&
         (fVar21 - *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar12 * 0x28 + 4) <= fVar17)) {
        iVar9 = iVar12;
      }
      if ((iVar10 == -1) &&
         (fVar20 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                             (longlong)iVar12 * 0x28 + 4) <= fVar17)) {
        iVar10 = iVar12;
      }
      fVar17 = fVar17 + *(float *)((longlong)&this[1].seWidget_data.offset_0x8 +
                                  (longlong)iVar12 * 0x28 + 4);
    }
    if (iVar10 == -1) goto LAB_14035f68d;
  }
  iVar7 = iVar10 - iVar9;
  if (iVar7 < 0) {
    iVar7 = iVar7 + *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4);
  }
  FUN_140362eb0(this);
  if (((((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 0x20) != 0) &&
       (iVar6 = this[0x47].seWidget_data.offset_0x1d8, iVar9 <= iVar6)) && (iVar6 < iVar10)) &&
     (DAT_140855130 != '\0')) {
    uVar16 = FUN_140142d60(*(float *)&this[0x47].seWidget_data.offset_0x1dc +
                           *(float *)&(this->seWidget_data).offset_0x1a0);
    fVar20 = (float)FUN_140142d60(((float)((*(int *)&this[0x47].seWidget_data.offset_0x198 + iVar6)
                                          % *(int *)((longlong)
                                                     &this[0x47].seWidget_data.offset_0x1c4 + 4)) *
                                   *(float *)&this[0x47].seWidget_data.offset_0x200 +
                                  *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4)) -
                                  (float)*(int *)(&DAT_14087a2ac + (longlong)DAT_140c7a3a0 * 4));
    auVar18._8_4_ = (int)extraout_XMM0_Qb;
    auVar18._0_8_ = uVar16;
    auVar18._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = (float)uVar16 - 1.0;
    FUN_140375c30(&DAT_140eac970,auVar19._0_8_,fVar20,(float)uVar16,
                  CONCAT44(uVar22,fVar20 + DAT_140c7a2d8));
  }
  FUN_140363340(this);
  FUN_140362e40();
  _DAT_140c7a2d4 = *(undefined4 *)&(this->seWidget_data).offset_0x1a0;
  FUN_14035bd80(this);
  FUN_140362e40();
  if (0 < iVar7) {
    do {
      lVar11 = (longlong)
               ((iVar15 + iVar9) % *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4));
      FUN_140363220(this);
      _DAT_140c7a2f8 =
           CONCAT44(~*(uint *)(&this[0x3b].seWidget_data.offset_0x238 + lVar11 * 4) +
                    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4),
                    *(int *)&this[0x47].seWidget_data.offset_0x1f8 -
                    *(int *)(&this[0x3b].seWidget_data.offset_0x238 + lVar11 * 4));
      DAT_140c7a2d0 = (this->seWidget_data).offset_0x1c0;
      FUN_140207370(&DAT_14087a0c0);
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar7);
  }
  DAT_140c7a2d8 = (float)DAT_14087a260;
  _DAT_140c7a2d4 = 0;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  bVar1 = (this->seWidget_data).offset_0x239;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
joined_r0x00014035f91c:
  if ((bVar1 & 0x10) != 0) {
    DAT_140eb2658._0_2_ = DAT_140eb2668;
    DAT_140eb2658._2_2_ = DAT_140eb266a;
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
  }
  return;
}



/* 14035f970  seEdit::vfunction26  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seEdit::vfunction26(seEdit *this)

{
  undefined8 *puVar1;
  char cVar2;
  seEdit_vftable *psVar3;
  
  cVar2 = *(char *)((longlong)&this[0x47].seWidget_data.offset_0x200 + 6);
  if ((cVar2 == '\0') || ((&DAT_141a06b08)[cVar2] == '\0')) {
    return;
  }
  puVar1 = &this[0x47].seWidget_data.offset_0x208;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffe;
  psVar3 = this->vftablePtr;
  puVar1 = &this[0x47].seWidget_data.offset_0x208;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
                    /* WARNING: Could not recover jumptable at 0x00014035f99a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*psVar3->vfunction44)(this);
  return;
}



/* 14035f9b0  seEdit::vfunction27  size=121 */

/* [analysis] engine; 121 bytes, 33 instrs, 10 branches; callers: 0, callees: 2 */

void __thiscall seEdit::vfunction27(seEdit *this,short param_1)

{
  undefined8 *puVar1;
  
  if (param_1 != 8) {
    if (param_1 == 0xd) {
      FUN_14035b6e0();
      goto LAB_14035fa08;
    }
    if (param_1 == 0x1b) {
      puVar1 = &this[0x47].seWidget_data.offset_0x208;
      *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffe;
      puVar1 = &this[0x47].seWidget_data.offset_0x208;
      *(uint *)puVar1 = *(uint *)puVar1 | 2;
      DAT_141a06b23 = 0;
      goto LAB_14035fa08;
    }
    if (param_1 != 0x7f) {
      if (DAT_141a06c09 == '\0') {
        FUN_14035b830();
      }
      goto LAB_14035fa08;
    }
  }
  (*this->vftablePtr->vfunction32)(this);
LAB_14035fa08:
  if ((*(byte *)&this[0x47].seWidget_data.offset_0x208 & 3) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014035fa1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction44)(this);
  return;
}



/* 14035fa30  seEdit::vfunction28  size=36 */

/* [analysis] engine; 36 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seEdit::vfunction28(seEdit *this)

{
  int iVar1;
  
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = this[0x47].seWidget_data.offset_0x1b8;
  iVar1 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4);
  *(undefined8 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) = 0;
  *(int *)&this[0x47].seWidget_data.field_0x1f4 = iVar1 + -1;
  return;
}



/* 14035fa60  seEdit::vfunction29  size=311 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 311 bytes, 74 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void __thiscall seEdit::vfunction29(seEdit *this)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 auStackY_68 [32];
  longlong local_30 [6];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4);
  iVar5 = *(int *)&this[0x47].seWidget_data.offset_0x1f0;
  *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar1;
  *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar5;
  iVar6 = iVar1;
  if (iVar5 < iVar1) {
    *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar5;
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar1;
    iVar6 = iVar5;
    iVar5 = iVar1;
  }
  if (-1 < iVar6) {
    uVar2._0_4_ = this[0x47].seWidget_data.offset_0x1b8;
    uVar2._4_4_ = this[0x47].seWidget_data.offset_0x1bc;
    uVar7 = (ulonglong)iVar6;
    if (((uVar7 <= uVar2) && (-1 < iVar5)) && ((ulonglong)(longlong)iVar5 <= uVar2)) {
      puVar4 = &this[0x47].seWidget_data.offset_0x1a8;
      uVar3._0_4_ = this[0x47].seWidget_data.offset_0x1b8;
      uVar3._4_4_ = this[0x47].seWidget_data.offset_0x1bc;
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      if (uVar3 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      if (7 < *(ulonglong *)&this[0x47].seWidget_data.offset_0x1c0) {
        puVar4 = *(undefined4 **)puVar4;
      }
      FUN_14001f2d0(local_30,(longlong)puVar4 + uVar7 * 2);
      FUN_1405d7c60(local_30);
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 14035fba0  seEdit::vfunction30  size=342 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 342 bytes, 83 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall seEdit::vfunction30(seEdit *this)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4);
  *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar1;
  iVar2 = *(int *)&this[0x47].seWidget_data.offset_0x1f0;
  *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar2;
  iVar4 = iVar2;
  if (iVar2 < iVar1) {
    *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar2;
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar1;
    iVar4 = iVar1;
    iVar1 = iVar2;
  }
  if ((((-1 < iVar1) &&
       (uVar5._0_4_ = this[0x47].seWidget_data.offset_0x1b8,
       uVar5._4_4_ = this[0x47].seWidget_data.offset_0x1bc, (ulonglong)(longlong)iVar1 <= uVar5)) &&
      (-1 < iVar4)) && ((ulonglong)(longlong)iVar4 <= uVar5)) {
    FUN_14035b630(this);
    uVar5 = (ulonglong)*(int *)&this[0x47].seWidget_data.offset_0x1f8;
    puVar6 = &this[0x47].seWidget_data.offset_0x1a8;
    uVar3._0_4_ = this[0x47].seWidget_data.offset_0x1b8;
    uVar3._4_4_ = this[0x47].seWidget_data.offset_0x1bc;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    if (uVar3 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    if (7 < *(ulonglong *)&this[0x47].seWidget_data.offset_0x1c0) {
      puVar6 = *(undefined4 **)puVar6;
    }
    FUN_14001f2d0(local_30,(longlong)puVar6 + uVar5 * 2);
    FUN_1405d7c60(local_30);
    if (7 < (ulonglong)local_30[3]) {
      if ((0xfff < local_30[3] * 2 + 2U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14035bba0(this);
  }
  return;
}



/* 14035fd00  seEdit::vfunction31  size=580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 580 bytes, 142 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void __thiscall seEdit::vfunction31(seEdit *this)

{
  int *piVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 *****pppppuVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  short sVar10;
  bool bVar11;
  undefined1 auStackY_88 [32];
  undefined8 *****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 7;
  local_58 = (undefined8 *****)0x0;
  cVar4 = FUN_1405d7d30(&local_58,*(undefined4 *)&this[0x47].seWidget_data.offset_0x1cc);
  if (cVar4 != '\0') {
    if (((*(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) & 4) != 0) &&
       (local_48 != 0)) {
      sVar10 = 0xab;
      iVar8 = 0;
      lVar7 = 0;
      uVar9 = local_48;
      do {
        pppppuVar5 = &local_58;
        if (7 < local_40) {
          pppppuVar5 = local_58;
        }
        if (*(short *)(lVar7 + (longlong)pppppuVar5) == 0x22) {
          pppppuVar5 = &local_58;
          if (7 < local_40) {
            pppppuVar5 = local_58;
          }
          *(short *)(lVar7 + (longlong)pppppuVar5) = sVar10;
          bVar11 = sVar10 == 0xab;
          sVar10 = 0xab;
          if (bVar11) {
            sVar10 = 0xbb;
          }
          uVar9 = local_48;
        }
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 2;
      } while ((ulonglong)(longlong)iVar8 < uVar9);
    }
    FUN_14035b630(this);
    cVar4 = FUN_14035bd80(this);
    if (cVar4 != '\0') {
      FUN_14035bba0();
    }
    FUN_140023f10(&(this->seEdit_data).field_0x60 +
                  (longlong)(int)this[0x47].seWidget_data.offset_0x1d8 * 0x28,
                  (longlong)(int)this[0x47].seWidget_data.offset_0x1d4);
    piVar1 = (int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
    *piVar1 = *piVar1 + (int)local_48;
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
    pcVar2 = (code *)(this->seEdit_data).offset_0x10;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    plVar3 = (longlong *)(this->seEdit_data).offset_0x30;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x18))();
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



/* 14035ff50  seEdit::vfunction32  size=453 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 453 bytes, 112 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void __thiscall seEdit::vfunction32(seEdit *this)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14035b630();
  iVar6 = *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4);
  *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar6;
  iVar2 = *(int *)&this[0x47].seWidget_data.offset_0x1f0;
  *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar2;
  iVar8 = iVar2;
  if (iVar2 < iVar6) {
    *(int *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) = iVar6;
    *(int *)&this[0x47].seWidget_data.offset_0x1f8 = iVar2;
    iVar8 = iVar6;
    iVar6 = iVar2;
  }
  if ((((iVar6 < 0) ||
       (uVar3._0_4_ = this[0x47].seWidget_data.offset_0x1b8,
       uVar3._4_4_ = this[0x47].seWidget_data.offset_0x1bc, uVar3 < (ulonglong)(longlong)iVar6)) ||
      (iVar8 < 0)) || (uVar3 < (ulonglong)(longlong)iVar8)) {
    if (DAT_141a06c09 == '\0') {
      iVar6 = this[0x47].seWidget_data.offset_0x1d4;
      if (iVar6 == 0) {
        iVar6 = this[0x47].seWidget_data.offset_0x1d8;
        if (iVar6 == 0) {
          return;
        }
        this[0x47].seWidget_data.offset_0x1d8 = iVar6 + -1;
        iVar6 = (int)(&(this->seEdit_data).offset_0x48)[(longlong)iVar6 * 5];
        this[0x47].seWidget_data.offset_0x1d4 = iVar6;
      }
      FUN_140029a10(&(this->seEdit_data).field_0x60 +
                    (longlong)(int)this[0x47].seWidget_data.offset_0x1d8 * 0x28,
                    (longlong)(iVar6 + -1));
      piVar1 = (int *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4);
      *piVar1 = *piVar1 + -1;
    }
    else {
      FUN_14035bab0(this);
      FUN_140029a10(&(this->seEdit_data).field_0x60 +
                    (longlong)(int)this[0x47].seWidget_data.offset_0x1d8 * 0x28,
                    (longlong)(int)this[0x47].seWidget_data.offset_0x1d4);
    }
    uVar7 = FUN_14035c550(this,local_38);
    FUN_14035c4a0(this,uVar7);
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
  pcVar4 = (code *)(this->seEdit_data).offset_0x10;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  plVar5 = (longlong *)(this->seEdit_data).offset_0x30;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x18))();
  }
  return;
}



