/* SpaceEngine decompilation, addresses 0x140210000-0x14021ffff */

/* 1402102d0  FUN_1402102d0  size=829 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 829 bytes, 137 instrs, 2 branches; callers: 1, callees: 4 */

void FUN_1402102d0(longlong param_1)

{
  byte *pbVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  
  *(undefined1 *)(param_1 + -0x3c) = 1;
  puVar7 = &DAT_140eb3048;
  if (DAT_140eb3040 != (undefined1 *)0x0) {
    puVar7 = DAT_140eb3040;
  }
  *(undefined1 *)(param_1 + -0x3b) = *puVar7;
  *(undefined1 *)(param_1 + -0x3a) = 1;
  *(undefined4 *)(param_1 + -0x38) = 0xbf800000;
  puVar5 = (undefined8 *)
           ((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x8b0 + param_1);
  if ((undefined8 **)puVar5 != &DAT_140eb0060) {
    puVar8 = &DAT_140eb0060;
    if (0xf < DAT_140eb0078) {
      puVar8 = DAT_140eb0060;
    }
    FUN_140019160(puVar5,puVar8,DAT_140eb0070);
  }
  uVar9 = 0;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)
             ((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0xe60 + param_1),
             0x140eae960,0,0,0x3f800000,0x3f800000,(longlong *)&DAT_1407f1d34,1);
  pbVar1 = (byte *)((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0xc18 + param_1);
  *pbVar1 = *pbVar1 & 0xef;
  pbVar1 = (byte *)((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x8b7 + param_1);
  *pbVar1 = *pbVar1 & 0xfe;
  pbVar1 = (byte *)((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0x8b7 + param_1);
  *pbVar1 = *pbVar1 | 2;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  *(undefined8 *)(lVar6 + -0xe28 + param_1) = 0;
  *(undefined4 *)(lVar6 + -0xe20 + param_1) = 0;
  *(undefined4 *)(lVar6 + -0xe1c + param_1) = 0x3f000000;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar5 = (undefined8 *)(lVar6 + -0xe28 + param_1);
  uVar3 = puVar5[1];
  puVar8 = (undefined8 *)(lVar6 + -0xe48 + param_1);
  *puVar8 = *puVar5;
  puVar8[1] = uVar3;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar5 = (undefined8 *)(lVar6 + -0xe48 + param_1);
  uVar3 = puVar5[1];
  puVar8 = (undefined8 *)(lVar6 + -0xe38 + param_1);
  *puVar8 = *puVar5;
  puVar8[1] = uVar3;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar5 = (undefined8 *)(lVar6 + -0xe38 + param_1);
  uVar3 = puVar5[1];
  puVar8 = (undefined8 *)(lVar6 + -0xe58 + param_1);
  *puVar8 = *puVar5;
  puVar8[1] = uVar3;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 & 0xfff1ffff;
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 | 0x10000;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 & 0xffff1fff;
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 | 0x1000;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 & 0xfffff1ff;
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 | 0x100;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 & 0xffffff1f;
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 | 0x10;
  lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4);
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 & 0xfffffff1;
  puVar2 = (uint *)(lVar6 + -0xc1c + param_1);
  *puVar2 = *puVar2 | 1;
  FUN_14034b710(param_1 + -0xe68,
                (longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0xe60 + param_1,
                &DAT_1407f1d7c,0,0,0x43c00000,0x42800000,uVar9 & 0xffffff00,0,0,0x43c00000,
                0x42800000,0,0,0x43c00000,0x42800000);
  *(byte *)(param_1 + -0xc20) = *(byte *)(param_1 + -0xc20) & 0xdf;
  *(byte *)(param_1 + -0xc1f) = *(byte *)(param_1 + -0xc1f) & 0xbf;
  *(byte *)(param_1 + -0x53) = *(byte *)(param_1 + -0x53) | 4;
  uVar4 = _DAT_1407fb848;
  uVar3 = _DAT_1407fb840;
  *(byte *)(param_1 + -0x54) = *(byte *)(param_1 + -0x54) | 1;
  *(byte *)(param_1 + -0x9bf) = *(byte *)(param_1 + -0x9bf) | 0x80;
  *(byte *)(param_1 + -0x9be) = *(byte *)(param_1 + -0x9be) | 1;
  *(byte *)(param_1 + -0x934) = *(byte *)(param_1 + -0x934) | 0x10;
  *(undefined8 *)(param_1 + -0x50) = uVar3;
  *(undefined8 *)(param_1 + -0x48) = uVar4;
  *(undefined8 *)(param_1 + -0x78) = 0;
  *(undefined4 *)(param_1 + -0x70) = 0x42c80000;
  *(undefined4 *)(param_1 + -0x6c) = 0x3f800000;
  *(undefined1 *)(param_1 + -0x9ca) = 0x22;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::
  ~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>
            ((seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *)
             ((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + -0xe70 + param_1));
                    /* WARNING: Could not recover jumptable at 0x000140210609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)
                ((longlong)*(int *)(*(longlong *)(param_1 + -0xe70) + 4) + param_1 + -0xe70) + 0x10)
  )();
  return;
}



/* 140210640  FUN_140210640  size=144 */

/* [analysis] engine; 144 bytes, 29 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140210640(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x8e8);
  if (lVar1 != *(longlong *)(param_1 + 0x8f0)) {
    lVar3 = (longlong)param_2 * 0x458;
    lVar2 = *(longlong *)(lVar3 + 0x138 + lVar1);
    if (lVar2 != 0) {
      FUN_140566bd0(lVar1,lVar2,*(undefined4 *)(lVar3 + 0x130 + lVar1));
    }
    if (-1 < *(int *)(*(longlong *)(param_1 + 0x8e8) + 0x84 + lVar3)) {
      if ((*(byte *)(*(longlong *)(param_1 + 0x8e8) + 0xa6 + lVar3) & 1) != 0) {
        FUN_140566860();
      }
      FUN_140566a90();
    }
  }
  return;
}



/* 1402106e0  FUN_1402106e0  size=144 */

/* [analysis] engine; 144 bytes, 29 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_1402106e0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x8b8);
  if (lVar1 != *(longlong *)(param_1 + 0x8c0)) {
    lVar3 = (longlong)param_2 * 0x730;
    lVar2 = *(longlong *)(lVar3 + 0x138 + lVar1);
    if (lVar2 != 0) {
      FUN_140566bd0(lVar1,lVar2,*(undefined4 *)(lVar3 + 0x130 + lVar1));
    }
    if (-1 < *(int *)(*(longlong *)(param_1 + 0x8b8) + 0x84 + lVar3)) {
      if ((*(byte *)(*(longlong *)(param_1 + 0x8b8) + 0xa6 + lVar3) & 1) != 0) {
        FUN_140566860();
      }
      FUN_140566a90();
    }
  }
  return;
}



/* 140210780  FUN_140210780  size=172 */

/* [analysis] engine; 172 bytes, 33 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140210780(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x8a0);
  if (lVar1 != *(longlong *)(param_1 + 0x8a8)) {
    lVar3 = (longlong)param_2 * 0x2e00;
    lVar2 = *(longlong *)(lVar3 + 0x2f8 + lVar1);
    if (lVar2 != 0) {
      FUN_140566bd0(param_1,lVar2,*(undefined4 *)(lVar3 + 0x2f0 + lVar1));
    }
    if (-1 < *(int *)(*(longlong *)(param_1 + 0x8a0) + 0x244 + lVar3)) {
      if ((*(byte *)((longlong)param_2 * 0x730 + 0xa6 + *(longlong *)(param_1 + 0x8b8)) & 1) != 0) {
        FUN_140566860();
      }
      FUN_140566a90();
    }
  }
  return;
}



/* 140210840  FUN_140210840  size=111 */

/* [analysis] engine; 111 bytes, 23 instrs, 3 branches; callers: 2, callees: 2 */

void FUN_140210840(longlong param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x8a0);
  if ((lVar1 != *(longlong *)(param_1 + 0x8a8)) &&
     (-1 < *(int *)((longlong)param_2 * 0x2e00 + 0x254 + lVar1))) {
    if ((*(byte *)((longlong)param_2 * 0x2e00 + 0x266 + lVar1) & 4) != 0) {
      FUN_140566860();
    }
    FUN_140566a90();
  }
  return;
}



/* 1402108c0  FUN_1402108c0  size=205 */

/* [analysis] engine; 205 bytes, 46 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_1402108c0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x8a8);
  lVar1 = *(longlong *)(param_1 + 0x8a0);
  if (lVar1 != lVar3) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    else {
      lVar3 = lVar3 - lVar1;
      lVar4 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar3),8) + lVar3;
      iVar2 = ((int)(lVar4 >> 0xd) - (int)(lVar4 >> 0x3f)) + -1;
      if (iVar2 < param_2) {
        param_2 = iVar2;
      }
    }
    lVar5 = (longlong)param_2 * 0x2e00;
    lVar4 = *(longlong *)(lVar5 + 0x2f8 + lVar1);
    if (lVar4 != 0) {
      FUN_140566bd0(lVar3,lVar4,*(undefined4 *)(lVar5 + 0x2f0 + lVar1));
    }
    if (-1 < *(int *)(*(longlong *)(param_1 + 0x8a0) + 0x24c + lVar5)) {
      if ((*(byte *)(*(longlong *)(param_1 + 0x8a0) + 0x266 + lVar5) & 2) != 0) {
        FUN_140566860();
      }
      FUN_140566a90();
    }
  }
  return;
}



/* 140210a00  seProgrammableMenu::vfunction23  size=44 */

/* [analysis] engine; 44 bytes, 17 instrs, 1 branches; callers: 0, callees: 1 */

ulonglong __thiscall seProgrammableMenu::vfunction23(seProgrammableMenu *this)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_140210aa0();
  if ((int)uVar1 == -1) {
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = (*this->vftablePtr->vfunction7)(this);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



/* 140210a40  seProgrammableMenu::vfunction22  size=88 */

/* [analysis] engine; 88 bytes, 27 instrs, 2 branches; callers: 1, callees: 1 */

ulonglong __thiscall seProgrammableMenu::vfunction22(seProgrammableMenu *this)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_140210aa0();
  iVar1 = (int)uVar2;
  if (iVar1 == -1) {
    return uVar2 & 0xffffffffffffff00;
  }
  if (*(longlong *)((longlong)iVar1 * 0x2e00 + 0x40 + (this->seProgrammableMenu_data).offset_0x2e0)
      == 0) {
    uVar3 = (*this->vftablePtr->vfunction20)(this);
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  uVar3 = (*this->vftablePtr->vfunction21)(this,iVar1);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



/* 140210aa0  FUN_140210aa0  size=243 */

/* [analysis] engine; 243 bytes, 65 instrs, 8 branches; callers: 6, callees: 1 */

int FUN_140210aa0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = *(longlong *)(param_1 + 0x8a0);
  lVar7 = *(longlong *)(param_1 + 0x8a8) - lVar8;
  iVar6 = 0;
  lVar7 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar7),8) + lVar7;
  if (lVar7 >> 0xd != lVar7 >> 0x3f) {
    lVar7 = 0;
    do {
      puVar3 = (undefined8 *)(lVar8 + 0x50 + lVar7);
      puVar5 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar5 = (undefined8 *)*param_2;
      }
      plVar1 = puVar3 + 2;
      if (7 < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      if ((*plVar1 == param_2[2]) &&
         ((*plVar1 == 0 || (iVar2 = FUN_14001eda0(puVar3,puVar5), iVar2 == 0)))) {
        return iVar6;
      }
      lVar8 = *(longlong *)(param_1 + 0x8a0);
      iVar6 = iVar6 + 1;
      lVar4 = *(longlong *)(param_1 + 0x8a8) - lVar8;
      lVar7 = lVar7 + 0x2e00;
      lVar4 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar4),8) + lVar4;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)((lVar4 >> 0xd) - (lVar4 >> 0x3f)));
  }
  return -1;
}



/* 140210ba0  seProgrammableMenu::vfunction21  size=222 */

/* [analysis] engine; 222 bytes, 36 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seProgrammableMenu::vfunction21(seProgrammableMenu *this,int param_1)

{
  seProgrammableMenu_vftable *psVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  psVar1 = this->vftablePtr;
  (this->seProgrammableMenu_data).offset_0x28 = param_1;
  *(undefined4 *)((longlong)&(this->seProgrammableMenu_data).offset_0x20 + 4) = 1;
  (*psVar1->vfunction24)(this);
  (*this->vftablePtr->vfunction6)(this);
  lVar3 = (longlong)(this->seProgrammableMenu_data).offset_0x28 * 0x2e00;
  lVar2 = (this->seProgrammableMenu_data).offset_0x2e0;
  if (*(int *)(lVar3 + 0x2df8 + lVar2) == 1) {
    lVar4 = lVar2 + 800 + lVar3;
    uVar5 = *(undefined4 *)(lVar3 + 0x318 + lVar2);
    fVar7 = *(float *)(lVar3 + 0x314 + lVar2) * 1000.0;
    fVar6 = *(float *)(lVar3 + 0x310 + lVar2) * 1000.0;
    FUN_140359630(lVar4,0,0x41200000);
    *(undefined4 *)(lVar4 + 0x2a94) = uVar5;
    *(float *)(lVar4 + 0x2a98) = fVar6;
    *(float *)(lVar4 + 0x2a9c) = fVar7;
    *(undefined4 *)(lVar4 + 0x2ac0) = 0;
    *(undefined4 *)(lVar4 + 0x2aa0) = 1;
    *(undefined8 *)(lVar4 + 0x2ac8) = DAT_1408550c0;
  }
  return;
}



/* 140210c90  seProgrammableMenu::vfunction20  size=44 */

/* [analysis] engine; 44 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seProgrammableMenu::vfunction20(seProgrammableMenu *this)

{
  seProgrammableMenu_vftable *psVar1;
  
  psVar1 = this->vftablePtr;
  *(undefined8 *)((longlong)&(this->seProgrammableMenu_data).offset_0x20 + 4) = 1;
  (*psVar1->vfunction24)(this);
                    /* WARNING: Could not recover jumptable at 0x000140210cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction6)(this);
  return;
}



/* 140210cd0  seProgrammableMenu::vfunction24  size=449 */

/* [analysis] engine; 449 bytes, 100 instrs, 11 branches; callers: 1, callees: 2 */

void __thiscall seProgrammableMenu::vfunction24(seProgrammableMenu *this)

{
  byte *pbVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  lVar5 = (this->seProgrammableMenu_data).offset_0x2e0;
  lVar6 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar5;
  iVar7 = 0;
  lVar6 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar6),8) + lVar6;
  if (lVar6 >> 0xd != lVar6 >> 0x3f) {
    lVar6 = 0;
    do {
      if ((*(int *)((longlong)&(this->seProgrammableMenu_data).offset_0x20 + 4) == 1) &&
         (iVar7 == (this->seProgrammableMenu_data).offset_0x28)) {
        pbVar1 = (byte *)(lVar6 + 0x568 + lVar5);
        *pbVar1 = *pbVar1 | 8;
        uVar3 = (ulonglong)*(int *)(lVar6 + lVar5);
        if ((*(int *)(lVar6 + lVar5) != -1) &&
           (lVar5 = (this->seProgrammableMenu_data).offset_0x328,
           uVar3 < (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar5) / 0x458))) {
          lVar4 = uVar3 * 0x458;
          do {
            if (*(int *)(lVar4 + 0x9c + lVar5) != iVar7) break;
            if (-1 < *(int *)(lVar4 + 0x8c + lVar5)) {
              if ((*(byte *)(lVar4 + 0xa6 + lVar5) & 2) != 0) {
                FUN_140566860();
              }
              FUN_140566a90();
            }
            lVar5 = (this->seProgrammableMenu_data).offset_0x328;
            uVar2 = (int)uVar3 + 1;
            uVar3 = (ulonglong)uVar2;
            lVar4 = lVar4 + 0x458;
          } while ((ulonglong)(longlong)(int)uVar2 <
                   (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar5) / 0x458));
        }
      }
      else {
        pbVar1 = (byte *)(lVar6 + 0x568 + lVar5);
        *pbVar1 = *pbVar1 & 0xf7;
      }
      lVar5 = (this->seProgrammableMenu_data).offset_0x2e0;
      iVar7 = iVar7 + 1;
      lVar4 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar5;
      lVar6 = lVar6 + 0x2e00;
      lVar4 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar4),8) + lVar4;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)((lVar4 >> 0xd) - (lVar4 >> 0x3f)));
  }
  return;
}



/* 140210ea0  seProgrammableMenu::vfunction11  size=219 */

/* [analysis] engine; 219 bytes, 52 instrs, 9 branches; callers: 2, callees: 2 */

void __thiscall seProgrammableMenu::vfunction11(seProgrammableMenu *this)

{
  int iVar1;
  
  if (((this->seDialogWindow_data).offset_0x244 & 0x1c0) == 0x100) {
    FUN_140210840(this,(this->seProgrammableMenu_data).offset_0x28);
    iVar1 = *(int *)((longlong)&(this->seProgrammableMenu_data).offset_0x20 + 4);
    if (iVar1 == 1) {
      iVar1 = *(int *)((longlong)(this->seProgrammableMenu_data).offset_0x28 * 0x2e00 + 0x25c +
                      (this->seProgrammableMenu_data).offset_0x2e0);
      if (iVar1 == -1) {
        (*this->vftablePtr->vfunction19)(this);
      }
      else {
        (*this->vftablePtr->vfunction21)(this,iVar1);
      }
    }
    else if ((iVar1 == 2) &&
            (((char)(this->seProgrammableMenu_data).offset_0x2c != '\0' ||
             (*(char *)((longlong)&(this->seProgrammableMenu_data).offset_0x2c + 1) != '\0')))) {
      FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
      (*this->vftablePtr->vfunction7)(this);
    }
  }
  if (((this->seDialogWindow_data).offset_0x244 & 0x1c0) == 0) {
    (*this->vftablePtr->vfunction20)(this);
  }
  return;
}



/* 140211040  seProgrammableMenu::vfunction7  size=48 */

/* [analysis] engine; 48 bytes, 16 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seProgrammableMenu::vfunction7(seProgrammableMenu *this)

{
  undefined ***pppuVar1;
  char cVar2;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  cVar2 = (*(code *)(this->seDialogWindow_data).offset_0x8[3])(pppuVar1);
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140211063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x16])(pppuVar1);
  return;
}



/* 140211080  seProgrammableMenu::vfunction6  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seProgrammableMenu::vfunction6(seProgrammableMenu *this)

{
  char cVar1;
  
  cVar1 = (*(code *)(this->seDialogWindow_data).offset_0x8[3])
                    (&(this->seDialogWindow_data).offset_0x8);
  if (cVar1 == '\0') {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8)
    ;
    DAT_140850628 = this;
  }
  return;
}



/* 1402110d0  seProgrammableMenu::vfunction4  size=29 */

/* [analysis] engine; 29 bytes, 9 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seProgrammableMenu::vfunction4(seProgrammableMenu *this)

{
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::
  ~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>
            ((seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *)
             this);
                    /* WARNING: Could not recover jumptable at 0x0001402110e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction3)(this);
  return;
}



/* 140211100  FUN_140211100  size=512 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 512 bytes, 124 instrs, 11 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 FUN_140211100(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 auStackY_d8 [32];
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if (*(int *)(param_3 + 0x25c) == -1) {
    FUN_140255050(param_2,param_3 + 0x10);
  }
  else {
    FUN_140255050(local_58,param_3 + 0x10);
    uVar3 = FUN_140211100(param_1,&local_78,
                          (longlong)*(int *)(param_3 + 0x25c) * 0x2e00 +
                          *(longlong *)(param_1 + 0x8a0));
    plVar4 = (longlong *)FUN_1400225a0(uVar3,&DAT_14068b288,1);
    lVar1 = *plVar4;
    uVar2 = plVar4[3];
    plVar4[2] = 0;
    plVar4[3] = 7;
    *(undefined2 *)plVar4 = 0;
    FUN_140023d30(param_2);
    if (7 < uVar2) {
      if (0xfff < uVar2 * 2 + 2) {
        if (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_60) {
      if (0xfff < uStack_60 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_76,local_78) - *(longlong *)(CONCAT62(uStack_76,local_78) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    uStack_60 = 7;
    local_78 = 0;
    if (7 < local_40) {
      if (0xfff < local_40 * 2 + 2) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140211340  seProgrammableMenu::vfunction5  size=437 */

/* [analysis] engine; 437 bytes, 107 instrs, 15 branches; callers: 2, callees: 0 */

void __thiscall seProgrammableMenu::vfunction5(seProgrammableMenu *this)

{
  int iVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  
  lVar6 = (this->seProgrammableMenu_data).offset_0x2e0;
  lVar5 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar6;
  iVar4 = 0;
  lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar5),8) + lVar5;
  if (lVar5 >> 0xd != lVar5 >> 0x3f) {
    lVar5 = 0;
    do {
      uVar9 = (ulonglong)*(int *)(lVar5 + lVar6);
      if ((*(int *)(lVar5 + lVar6) != -1) &&
         (lVar6 = (this->seProgrammableMenu_data).offset_0x328,
         uVar9 < (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar6) / 0x458))) {
        lVar7 = uVar9 * 0x458;
        do {
          lVar2 = *(longlong *)(lVar7 + 0x138 + lVar6);
          if (lVar2 != 0) {
            iVar1 = *(int *)(lVar7 + 0x130 + lVar6);
            if (iVar1 == 1) {
              pbVar3 = *(byte **)(lVar2 + 0x10);
              if (pbVar3 == (byte *)0x0) {
                pbVar3 = (byte *)(lVar2 + 0x18);
              }
              uVar8 = (uint)*pbVar3;
            }
            else if (iVar1 == 2) {
              if (*(char *)(lVar2 + 0x90) == '\x01') {
                uVar8 = *(byte *)(lVar2 + 0x98) >> 1 & 1;
              }
              else if (*(char *)(lVar2 + 0x90) == '\x02') {
                uVar8 = *(uint *)(lVar2 + 0xa0);
              }
              else {
                uVar8 = 0;
              }
            }
            else {
              uVar8 = 0;
            }
            pbVar3 = (byte *)(lVar7 + 0x3d0 + lVar6);
            *pbVar3 = *pbVar3 & 0xef;
            pbVar3 = (byte *)(lVar7 + 0x3d0 + lVar6);
            *pbVar3 = *pbVar3 | -(uVar8 != 0) & 0x10U;
          }
          lVar6 = (this->seProgrammableMenu_data).offset_0x328;
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
          lVar7 = lVar7 + 0x458;
        } while ((ulonglong)(longlong)(int)uVar8 <
                 (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar6) / 0x458));
      }
      lVar6 = (this->seProgrammableMenu_data).offset_0x2e0;
      iVar4 = iVar4 + 1;
      lVar7 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar6;
      lVar5 = lVar5 + 0x2e00;
      lVar7 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar7),8) + lVar7;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)((lVar7 >> 0xd) - (lVar7 >> 0x3f)));
  }
  return;
}



/* 140211500  seProgrammableMenu::vfunction3  size=4058 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4058 bytes, 888 instrs, 140 branches; api: FUN_14014aa00; callers: 1, callees:
   12 */

void __thiscall seProgrammableMenu::vfunction3(seProgrammableMenu *this)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStackY_168 [32];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  int local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  longlong local_100;
  longlong local_f8 [3];
  ulonglong local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_168;
  puVar1 = &(this->seProgrammableMenu_data).offset_0x190;
  if (*(int *)&(this->seProgrammableMenu_data).offset_0x20 == 2) {
    FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
    FUN_140215800(puVar1,&(this->seDialogWindow_data).offset_0x8,
                  *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
  }
  else {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8)
    ;
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])(&(this->seDialogWindow_data).offset_0x8)
    ;
    FUN_140215800(puVar1,&(this->seDialogWindow_data).offset_0x8,
                  *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
    uVar18 = FUN_1402154f0();
    (this->seProgrammableMenu_data).offset_0x348 = uVar18;
    uVar18 = FUN_140215420(puVar1);
    (this->seProgrammableMenu_data).offset_0x34c = uVar18;
    fVar22 = (float)FUN_140215700(puVar1);
    *(float *)&(this->seProgrammableMenu_data).field_0x340 =
         fVar22 + *(float *)&(this->seProgrammableMenu_data).field_0x2d0;
    fVar22 = (float)FUN_140215600();
    *(float *)&(this->seProgrammableMenu_data).field_0x344 =
         fVar22 + *(float *)&(this->seProgrammableMenu_data).field_0x2d4;
  }
  local_128 = 0;
  lVar11 = (this->seProgrammableMenu_data).offset_0x2e0;
  lVar5 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar11;
  lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar5),8) + lVar5;
  if (lVar5 >> 0xd != lVar5 >> 0x3f) {
    local_100 = 0;
    do {
      lVar12 = local_100 * 0x2e00;
      lVar5 = lVar11 + 0x1c0 + lVar12;
      FUN_140215800(lVar5,&(this->seDialogWindow_data).offset_0x8,
                    *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
      local_11c = *(float *)(lVar12 + 0x300 + lVar11);
      local_114 = *(float *)(lVar12 + 0x304 + lVar11);
      local_118 = *(float *)(lVar12 + 0x308 + lVar11);
      local_110 = *(float *)(lVar12 + 0x30c + lVar11);
      if (*(int *)(lVar12 + lVar11) != -1) {
        FUN_1402154f0();
        FUN_140215420(lVar5);
        FUN_140215700(lVar5);
        FUN_140215600();
        local_124 = 0.0;
        local_138 = 0.0;
        local_134 = 0.0;
        local_130 = 0.0;
        fVar22 = *(float *)(lVar12 + 0x228 + lVar11);
        if (fVar22 != -1e+38) {
          local_124 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x230 + lVar11);
        if (fVar22 != -1e+38) {
          local_138 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x22c + lVar11);
        if (fVar22 != -1e+38) {
          local_134 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x234 + lVar11);
        if (fVar22 != -1e+38) {
          local_130 = fVar22;
        }
        uVar9 = (ulonglong)*(int *)(lVar12 + lVar11);
        lVar10 = (this->seProgrammableMenu_data).offset_0x328;
        if (uVar9 < (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar10) / 0x458)) {
          lVar5 = uVar9 * 0x458;
          do {
            lVar10 = lVar5 + lVar10;
            if (*(int *)(lVar10 + 0x9c) != local_128) break;
            FUN_140215800(lVar10,&(this->seDialogWindow_data).offset_0x8,
                          *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
            fVar13 = (float)FUN_1402154f0();
            fVar14 = (float)FUN_140215420(lVar10);
            fVar15 = (float)FUN_140215700(lVar10);
            fVar15 = fVar15 + *(float *)(lVar10 + 0x140);
            fVar16 = (float)FUN_140215600();
            fVar16 = fVar16 + *(float *)(lVar10 + 0x144);
            fVar22 = *(float *)(lVar10 + 0x68);
            if ((fVar22 == -1e+38) && (fVar22 = 0.0, local_124 != -1e+38)) {
              fVar22 = local_124;
            }
            fVar17 = *(float *)(lVar10 + 0x70);
            if (*(float *)(lVar10 + 0x70) == -1e+38) {
              fVar17 = local_138;
              fVar19 = 0.0;
              if (local_138 != -1e+38) goto LAB_140211916;
            }
            else {
LAB_140211916:
              fVar19 = fVar17;
            }
            fVar17 = *(float *)(lVar10 + 0x6c);
            if (*(float *)(lVar10 + 0x6c) == -1e+38) {
              fVar17 = local_134;
              fVar20 = 0.0;
              if (local_134 != -1e+38) goto LAB_140211933;
            }
            else {
LAB_140211933:
              fVar20 = fVar17;
            }
            fVar17 = *(float *)(lVar10 + 0x74);
            if (*(float *)(lVar10 + 0x74) == -1e+38) {
              fVar17 = local_130;
              fVar21 = 0.0;
              if (local_130 != -1e+38) goto LAB_140211950;
            }
            else {
LAB_140211950:
              fVar21 = fVar17;
            }
            plVar7 = (longlong *)(lVar10 + 0x150);
            (**(code **)(*plVar7 + 0x90))(plVar7);
            (**(code **)(*plVar7 + 0x80))(plVar7);
            *(float *)(lVar10 + 0x32c) = fVar22;
            *(float *)(lVar10 + 0x330) = fVar19;
            *(float *)(lVar10 + 0x334) = *(float *)(lVar10 + 0x308) - fVar20;
            *(float *)(lVar10 + 0x338) = *(float *)(lVar10 + 0x30c) - fVar21;
            (**(code **)(*plVar7 + 0x98))(plVar7);
            if (fVar15 <= local_11c) {
              local_11c = fVar15;
            }
            fVar22 = fVar15 + fVar13;
            if (fVar15 + fVar13 <= local_118) {
              fVar22 = local_118;
            }
            if (fVar16 <= local_114) {
              local_114 = fVar16;
            }
            fVar13 = fVar16 + fVar14;
            if (fVar16 + fVar14 <= local_110) {
              fVar13 = local_110;
            }
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            lVar5 = lVar5 + 0x458;
            lVar10 = (this->seProgrammableMenu_data).offset_0x328;
            local_118 = fVar22;
            local_110 = fVar13;
          } while ((ulonglong)(longlong)(int)uVar8 <
                   (ulonglong)(((this->seProgrammableMenu_data).offset_0x330 - lVar10) / 0x458));
          lVar5 = lVar11 + 0x1c0 + lVar12;
        }
      }
      if (*(int *)(lVar12 + 4 + lVar11) != -1) {
        FUN_1402154f0(lVar5);
        FUN_140215420(lVar5);
        FUN_140215700(lVar5);
        FUN_140215600();
        local_12c = 0.0;
        local_130 = 0.0;
        local_134 = 0.0;
        local_138 = 0.0;
        fVar22 = *(float *)(lVar12 + 0x228 + lVar11);
        if (fVar22 != -1e+38) {
          local_12c = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x230 + lVar11);
        if (fVar22 != -1e+38) {
          local_130 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x22c + lVar11);
        if (fVar22 != -1e+38) {
          local_134 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x234 + lVar11);
        if (fVar22 != -1e+38) {
          local_138 = fVar22;
        }
        uVar9 = (ulonglong)*(int *)(lVar12 + 4 + lVar11);
        lVar10 = (this->seProgrammableMenu_data).offset_0x2f8;
        if (uVar9 < (ulonglong)(((this->seProgrammableMenu_data).offset_0x300 - lVar10) / 0x730)) {
          lVar5 = uVar9 * 0x730;
          do {
            lVar10 = lVar5 + lVar10;
            if (*(int *)(lVar10 + 0x9c) != local_128) break;
            FUN_140215800(lVar10,&(this->seDialogWindow_data).offset_0x8,
                          *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
            fVar13 = (float)FUN_1402154f0();
            fVar14 = (float)FUN_140215420(lVar10);
            fVar15 = (float)FUN_140215700(lVar10);
            fVar15 = fVar15 + *(float *)(lVar10 + 0x140);
            fVar16 = (float)FUN_140215600();
            fVar16 = fVar16 + *(float *)(lVar10 + 0x144);
            fVar22 = *(float *)(lVar10 + 0x68);
            if ((fVar22 == -1e+38) && (fVar22 = 0.0, local_12c != -1e+38)) {
              fVar22 = local_12c;
            }
            fVar17 = *(float *)(lVar10 + 0x70);
            if (*(float *)(lVar10 + 0x70) == -1e+38) {
              fVar17 = local_130;
              fVar19 = 0.0;
              if (local_130 != -1e+38) goto LAB_140211cd3;
            }
            else {
LAB_140211cd3:
              fVar19 = fVar17;
            }
            fVar17 = *(float *)(lVar10 + 0x6c);
            if (*(float *)(lVar10 + 0x6c) == -1e+38) {
              fVar17 = local_134;
              fVar20 = 0.0;
              if (local_134 != -1e+38) goto LAB_140211cf0;
            }
            else {
LAB_140211cf0:
              fVar20 = fVar17;
            }
            fVar17 = *(float *)(lVar10 + 0x74);
            if (*(float *)(lVar10 + 0x74) == -1e+38) {
              fVar17 = local_138;
              fVar21 = 0.0;
              if (local_138 != -1e+38) goto LAB_140211d0d;
            }
            else {
LAB_140211d0d:
              fVar21 = fVar17;
            }
            plVar7 = (longlong *)(lVar10 + 0x150);
            (**(code **)(*plVar7 + 0x90))(plVar7);
            (**(code **)(*plVar7 + 0x80))(plVar7);
            *(float *)(lVar10 + 0x32c) = fVar22;
            *(float *)(lVar10 + 0x330) = fVar19;
            *(float *)(lVar10 + 0x334) = *(float *)(lVar10 + 0x308) - fVar20;
            *(float *)(lVar10 + 0x338) = *(float *)(lVar10 + 0x30c) - fVar21;
            (**(code **)(*plVar7 + 0x98))(plVar7);
            if (fVar15 <= local_11c) {
              local_11c = fVar15;
            }
            fVar22 = fVar15 + fVar13;
            if (fVar15 + fVar13 <= local_118) {
              fVar22 = local_118;
            }
            if (fVar16 <= local_114) {
              local_114 = fVar16;
            }
            fVar13 = fVar16 + fVar14;
            if (fVar16 + fVar14 <= local_110) {
              fVar13 = local_110;
            }
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            lVar5 = lVar5 + 0x730;
            lVar10 = (this->seProgrammableMenu_data).offset_0x2f8;
            local_118 = fVar22;
            local_110 = fVar13;
          } while ((ulonglong)(longlong)(int)uVar8 <
                   (ulonglong)(((this->seProgrammableMenu_data).offset_0x300 - lVar10) / 0x730));
          lVar5 = lVar11 + 0x1c0 + lVar12;
        }
      }
      if (*(int *)(lVar12 + 8 + lVar11) != -1) {
        FUN_1402154f0(lVar5);
        FUN_140215420(lVar5);
        FUN_140215700(lVar5);
        FUN_140215600();
        local_12c = 0.0;
        local_130 = 0.0;
        local_134 = 0.0;
        local_138 = 0.0;
        fVar22 = *(float *)(lVar12 + 0x228 + lVar11);
        if (fVar22 != -1e+38) {
          local_12c = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x230 + lVar11);
        if (fVar22 != -1e+38) {
          local_130 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x22c + lVar11);
        if (fVar22 != -1e+38) {
          local_134 = fVar22;
        }
        fVar22 = *(float *)(lVar12 + 0x234 + lVar11);
        if (fVar22 != -1e+38) {
          local_138 = fVar22;
        }
        uVar9 = (ulonglong)*(int *)(lVar12 + 8 + lVar11);
        lVar5 = (this->seProgrammableMenu_data).offset_0x310;
        if (uVar9 < (ulonglong)(((this->seProgrammableMenu_data).offset_0x318 - lVar5) / 0xc4b8)) {
          lVar10 = uVar9 * 0xc4b8;
          do {
            lVar5 = lVar10 + lVar5;
            if (*(int *)(lVar5 + 0x9c) != local_128) break;
            FUN_140215800(lVar5,&(this->seDialogWindow_data).offset_0x8,
                          *(undefined4 *)&(this->seProgrammableMenu_data).offset_0x20);
            fVar14 = (float)FUN_1402154f0();
            FUN_140215420(lVar5);
            fVar15 = (float)FUN_140215700(lVar5);
            fVar15 = fVar15 + *(float *)(lVar5 + 0x140);
            fVar13 = (float)FUN_140215600();
            fVar13 = fVar13 + *(float *)(lVar5 + 0x144);
            fVar22 = *(float *)(lVar5 + 0x68);
            if ((fVar22 == -1e+38) && (fVar22 = 0.0, local_12c != -1e+38)) {
              fVar22 = local_12c;
            }
            fVar16 = *(float *)(lVar5 + 0x70);
            if (*(float *)(lVar5 + 0x70) == -1e+38) {
              fVar16 = local_130;
              fVar17 = 0.0;
              if (local_130 != -1e+38) goto LAB_140212087;
            }
            else {
LAB_140212087:
              fVar17 = fVar16;
            }
            fVar16 = *(float *)(lVar5 + 0x6c);
            if (*(float *)(lVar5 + 0x6c) == -1e+38) {
              fVar16 = local_134;
              fVar19 = 0.0;
              if (local_134 != -1e+38) goto LAB_1402120a4;
            }
            else {
LAB_1402120a4:
              fVar19 = fVar16;
            }
            fVar16 = *(float *)(lVar5 + 0x74);
            if (*(float *)(lVar5 + 0x74) == -1e+38) {
              fVar16 = local_138;
              fVar20 = 0.0;
              if (local_138 != -1e+38) goto LAB_1402120c1;
            }
            else {
LAB_1402120c1:
              fVar20 = fVar16;
            }
            plVar7 = (longlong *)(lVar5 + 0x150);
            (**(code **)(*plVar7 + 0x90))(plVar7);
            (**(code **)(*plVar7 + 0x80))(plVar7);
            uVar18 = FUN_14035ebb0(plVar7);
            FUN_140196000(uVar18,local_f8);
            FUN_14035ec40(plVar7,local_f8);
            if (7 < local_e0) {
              if ((0xfff < local_e0 * 2 + 2) &&
                 (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            *(float *)(lVar5 + 0x32c) = fVar22;
            *(float *)(lVar5 + 0x330) = fVar17;
            *(float *)(lVar5 + 0x334) = *(float *)(lVar5 + 0x308) - fVar19;
            *(float *)(lVar5 + 0x338) = *(float *)(lVar5 + 0x30c) - fVar20;
            (**(code **)(*plVar7 + 0x98))(plVar7);
            if (fVar15 <= local_11c) {
              local_11c = fVar15;
            }
            fVar22 = fVar15 + fVar14;
            if (fVar15 + fVar14 <= local_118) {
              fVar22 = local_118;
            }
            local_118 = fVar22;
            if (fVar13 <= local_114) {
              local_114 = fVar13;
            }
            fVar13 = fVar13 + *(float *)(lVar5 + 0x30c);
            if (fVar13 <= local_110) {
              fVar13 = local_110;
            }
            local_110 = fVar13;
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            lVar10 = lVar10 + 0xc4b8;
            lVar5 = (this->seProgrammableMenu_data).offset_0x310;
          } while ((ulonglong)(longlong)(int)uVar8 <
                   (ulonglong)(((this->seProgrammableMenu_data).offset_0x318 - lVar5) / 0xc4b8));
        }
      }
      plVar7 = (longlong *)(lVar11 + 800 + lVar12);
      fVar22 = ((local_118 - local_11c) - 1.0) + 1.0;
      if (fVar22 <= *(float *)((longlong)plVar7 + 0x2a8c)) {
        fVar22 = *(float *)((longlong)plVar7 + 0x2a8c);
      }
      *(float *)((longlong)plVar7 + 0x2a84) = fVar22;
      fVar22 = ((local_110 - local_114) - 1.0) + 1.0;
      if (fVar22 <= *(float *)(plVar7 + 0x552)) {
        fVar22 = *(float *)(plVar7 + 0x552);
      }
      *(float *)(plVar7 + 0x551) = fVar22;
      FUN_140355390(plVar7);
      (**(code **)(*plVar7 + 0x90))(plVar7);
      (**(code **)(*plVar7 + 0x80))(plVar7);
      iVar4 = *(int *)(lVar12 + 0x1968 + lVar11);
      iVar6 = (int)(10.0 - *(float *)(lVar12 + 0x2db0 + lVar11));
      if (0 < iVar6 - iVar4) {
        iVar2 = *(int *)(lVar12 + 0x1978 + lVar11);
        iVar4 = *(int *)(lVar12 + 0x1970 + lVar11);
        if ((iVar4 <= iVar6) && (iVar4 = iVar6, iVar2 < iVar6)) {
          iVar4 = iVar2;
        }
        *(int *)(lVar12 + 0x1968 + lVar11) = iVar4;
      }
      if (-iVar4 < 0) {
        iVar4 = *(int *)(lVar12 + 0x1978 + lVar11);
        iVar6 = *(int *)(lVar12 + 0x1970 + lVar11);
        if ((iVar6 < 1) && (iVar6 = 0, iVar4 < 0)) {
          iVar6 = iVar4;
        }
        *(int *)(lVar12 + 0x1968 + lVar11) = iVar6;
      }
      bVar3 = 0;
      if ((this->seProgrammableMenu_data).offset_0x28 == local_128) {
        bVar3 = 8;
      }
      *(byte *)(lVar12 + 0x568 + lVar11) = bVar3 | *(byte *)(lVar12 + 0x568 + lVar11) & 0xf7;
      local_128 = local_128 + 1;
      local_100 = local_100 + 1;
      lVar11 = (this->seProgrammableMenu_data).offset_0x2e0;
      lVar5 = (this->seProgrammableMenu_data).offset_0x2e8 - lVar11;
      lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar5),8) + lVar5;
    } while ((ulonglong)(longlong)local_128 < (ulonglong)((lVar5 >> 0xd) - (lVar5 >> 0x3f)));
  }
  return;
}



/* 1402124f0  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>  size=9071 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 9071 bytes, 1950 instrs, 182 branches; api: FUN_14014aa00; text:
   "LoadingBarParams" "DialogWindowsParams" "Button" "Label" "TextFile" "333?333?333?"; callers: 3,
   callees: 62 */

undefined8 __thiscall
seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::
~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>
          (seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *this)

{
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *psVar1;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *psVar2;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *psVar3;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *psVar4;
  seForm *psVar5;
  seButton *psVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  undefined2 uVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined8 *****pppppuVar14;
  undefined8 *puVar15;
  vfunction2 **ppvVar16;
  vfunction3 *pvVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  undefined1 *puVar21;
  longlong lVar22;
  longlong lVar23;
  undefined1 (*pauVar24) [16];
  undefined8 *puVar25;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  seForm *this_00;
  seButton *this_01;
  ulonglong uVar30;
  ulonglong uVar31;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable *psVar32
  ;
  int iVar33;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> *psVar34;
  undefined1 (*pauVar35) [16];
  undefined8 uVar36;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined1 auStackY_10088 [32];
  int iStack_10048;
  uint uStack_10044;
  uint uStack_10040;
  ulonglong uStack_10030;
  longlong lStack_10028;
  seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
  *psStack_10020;
  ulonglong uStack_10010;
  longlong lStack_10008;
  longlong local_fff0;
  seIArguments_vftable *local_ffe8;
  int local_ffe0;
  seIArguments_vftable *local_ffd8;
  uint local_ffd0;
  seIArguments_vftable *local_ffc8;
  undefined4 local_ffc0;
  seIArguments_vftable *local_ffb8;
  undefined4 local_ffb0;
  seIArguments_vftable *local_ffa8;
  uint local_ffa0;
  seIArguments_vftable *local_ff98;
  undefined4 local_ff90;
  seIArguments_vftable *local_ff88;
  undefined4 local_ff80;
  undefined1 local_ff78 [16];
  ulonglong local_ff68;
  ulonglong uStack_ff60;
  undefined8 local_ff58;
  undefined8 uStack_ff50;
  ulonglong local_ff48;
  ulonglong uStack_ff40;
  longlong local_ff38 [3];
  ulonglong local_ff20;
  longlong local_ff18 [3];
  ulonglong local_ff00;
  undefined1 local_fef8 [156];
  int local_fe5c;
  undefined1 local_fe48 [160];
  undefined1 local_fda8 [744];
  undefined8 *****local_fac0;
  undefined8 uStack_fab8;
  undefined8 local_fab0;
  ulonglong local_faa8;
  undefined1 local_fa98 [156];
  int local_f9fc;
  undefined1 local_f9e8 [160];
  seLabel local_f948;
  undefined8 *****local_f388;
  undefined8 uStack_f380;
  undefined8 local_f378;
  ulonglong local_f370;
  undefined1 local_f368 [11768];
  int local_c570;
  undefined4 local_c56c;
  undefined1 local_c568 [156];
  int local_c4cc;
  undefined1 local_c4b8 [160];
  seEdit local_c418 [71];
  undefined8 *****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_10088;
  if ((seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable *)
      (0x7fffffffffffffffU - DAT_140d94b28) < this[0xba].vftablePtr) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar36 = FUN_140019400(local_ff18);
  cVar10 = FUN_140297340(uVar36,local_ff18);
  if (cVar10 != '\0') {
    psVar1 = this + 0x122;
    cVar10 = FUN_1402c7c70(psVar1,local_ff18);
    if (cVar10 != '\0') {
      psVar2 = this + 0x114;
      this_00 = (seForm *)psVar2->vftablePtr;
      psVar5 = (seForm *)this[0x115].vftablePtr;
      if (this_00 != psVar5) {
        do {
          seForm::~seForm(this_00);
          this_00 = (seForm *)&this_00[8].seWidget_data.offset_0x130;
        } while (this_00 != psVar5);
        this[0x115].vftablePtr = psVar2->vftablePtr;
      }
      psVar3 = this + 0x11a;
      if (psVar3->vftablePtr != this[0x11b].vftablePtr) {
        FUN_1400365d0();
        this[0x11b].vftablePtr = psVar3->vftablePtr;
      }
      psVar4 = this + 0x117;
      if (psVar4->vftablePtr != this[0x118].vftablePtr) {
        FUN_140036470();
        this[0x118].vftablePtr = psVar4->vftablePtr;
      }
      psVar34 = this + 0x11d;
      this_01 = (seButton *)psVar34->vftablePtr;
      psVar6 = (seButton *)this[0x11e].vftablePtr;
      if (this_01 != psVar6) {
        do {
          seButton::~seButton(this_01);
          this_01 = (seButton *)&(this_01->seButton_data).field_0x208;
        } while (this_01 != psVar6);
        this[0x11e].vftablePtr = psVar34->vftablePtr;
      }
      local_f368._24_8_ = 0;
      local_f368._32_8_ = 0;
      local_f368._40_8_ = 7;
      local_f368._16_8_ = (undefined2 *)0x0;
      local_f368._56_8_ = 0;
      local_f368._64_8_ = 0;
      local_f368._72_8_ = 7;
      local_f368._48_8_ = (undefined2 *)0x0;
      local_f368._88_8_ = 0;
      local_f368._96_8_ = 0;
      local_f368._104_8_ = 7;
      local_f368._80_8_ = (undefined2 *)0x0;
      FUN_140036200(local_f368 + 0x70);
      FUN_140036200(local_f368 + 0x1c0);
      seForm::seForm((seForm *)(local_f368 + 800));
      local_c570 = 0;
      local_c56c = 2;
      FUN_140216dd0(local_f368 + 0x1c0);
      local_f368._0_8_ = (seForm_vftable *)0xffffffffffffffff;
      local_f368._8_4_ = 0xffffffff;
      local_f368._32_8_ = 0;
      puVar13 = (undefined2 *)(local_f368 + 0x10);
      if (7 < (ulonglong)local_f368._40_8_) {
        puVar13 = (undefined2 *)local_f368._16_8_;
      }
      *puVar13 = 0;
      local_f368._64_8_ = 0;
      puVar13 = (undefined2 *)(local_f368 + 0x30);
      if (7 < (ulonglong)local_f368._72_8_) {
        puVar13 = (undefined2 *)local_f368._48_8_;
      }
      *puVar13 = 0;
      local_f368._96_8_ = 0;
      puVar13 = (undefined2 *)(local_f368 + 0x50);
      if (7 < (ulonglong)local_f368._104_8_) {
        puVar13 = (undefined2 *)local_f368._80_8_;
      }
      *puVar13 = 0;
      local_f368._792_4_ = 0xfe967699;
      local_f368._788_4_ = 0xfe967699;
      local_f368._784_4_ = 0xfe967699;
      FUN_140036200(local_fef8);
      seButton::seButton((seButton *)local_fda8);
      uStack_fab8 = 0;
      local_fab0 = 0;
      local_faa8 = 7;
      local_fac0 = (undefined8 *****)0x0;
      FUN_140216dd0(local_fef8);
      local_fab0 = 0;
      pppppuVar14 = &local_fac0;
      if (7 < local_faa8) {
        pppppuVar14 = local_fac0;
      }
      *(undefined2 *)pppppuVar14 = 0;
      FUN_140036200(local_fa98);
      seLabel::seLabel(&local_f948);
      uStack_f380 = 0;
      local_f378 = 0;
      local_f370 = 7;
      local_f388 = (undefined8 *****)0x0;
      FUN_140216dd0(local_fa98);
      local_f378 = 0;
      pppppuVar14 = &local_f388;
      if (7 < local_f370) {
        pppppuVar14 = local_f388;
      }
      *(undefined2 *)pppppuVar14 = 0;
      FUN_140036200(local_c568);
      seEdit::seEdit(local_c418);
      uStack_e8 = 0;
      local_e0 = 0;
      local_d8 = 7;
      local_f0 = (undefined8 *****)0x0;
      uStack_c8 = 0;
      local_c0 = 0;
      local_b8 = 0xf;
      local_d0 = 0;
      FUN_140216dd0(local_c568);
      local_e0 = 0;
      pppppuVar14 = &local_f0;
      if (7 < local_d8) {
        pppppuVar14 = local_f0;
      }
      *(undefined2 *)pppppuVar14 = 0;
      iVar26 = 0;
      uStack_10044 = 0;
      iStack_10048 = 0;
      iVar33 = 0;
      FUN_140216dd0(this + 0xc0);
      cVar10 = FUN_1402c82d0(psVar1,"LoadingBarParams",0);
      while (cVar10 != '\0') {
        FUN_140215af0(this + 0xc0,psVar1);
        cVar10 = FUN_1402c82d0(psVar1,"LoadingBarParams",0);
      }
      FUN_140216dd0(this + 0xea);
      cVar10 = FUN_1402c82d0(psVar1,"DialogWindowsParams",0);
      while (cVar10 != '\0') {
        FUN_140215af0(this + 0xea,psVar1);
        cVar10 = FUN_1402c82d0(psVar1,"DialogWindowsParams",0);
      }
      cVar10 = FUN_1402c82d0(psVar1,&DAT_14068af70,0);
      while (cVar10 != '\0') {
        FUN_1402150c0(local_f368);
        FUN_140214a10(local_f368,psVar1);
        if (local_c570 == 2) {
          *(undefined4 *)&this[0xbc].vftablePtr = 2;
        }
        psVar32 = this[0x115].vftablePtr;
        if (psVar32 == this[0x116].vftablePtr) {
          FUN_140033e50(psVar2,psVar32,local_f368);
        }
        else {
          FUN_1400356b0(psVar32,local_f368);
          this[0x115].vftablePtr = this[0x115].vftablePtr + 0x170;
        }
        iVar12 = *(int *)((longlong)&this[299].vftablePtr + 4);
        uVar37 = *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4 + 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12 + 1;
        *(undefined4 *)&this[299].vftablePtr = uVar37;
        cVar10 = FUN_1402c82d0(psVar1,"Button",0);
        if (cVar10 != '\0') {
          do {
            FUN_140216dd0(local_fef8);
            local_fab0 = 0;
            pppppuVar14 = &local_fac0;
            if (7 < local_faa8) {
              pppppuVar14 = local_fac0;
            }
            *(undefined2 *)pppppuVar14 = 0;
            local_fe5c = iVar26;
            cVar10 = FUN_1402c53c0(psVar1,&DAT_14068af78);
            if (cVar10 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14068af78);
            }
            else {
              FUN_1402c7120(extraout_XMM0_Qa,&local_fac0);
            }
            FUN_140215af0(local_fef8,psVar1);
            psVar32 = this[0x11e].vftablePtr;
            if (psVar32 == this[0x11f].vftablePtr) {
              FUN_140033630(psVar34,psVar32);
            }
            else {
              FUN_1400347a0(psVar32,local_fef8);
              seButton::seButton((seButton *)&psVar32[10].vfunction3,(longlong)local_fda8);
              FUN_14001a040(&psVar32[0x21].vfunction4,&local_fac0);
              this[0x11e].vftablePtr =
                   (seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
                    *)&this[0x11e].vftablePtr[0x22].vfunction4;
            }
            if (*(int *)&this[0x115].vftablePtr[-0x170].vfunction1 == -1) {
              *(uint *)&this[0x115].vftablePtr[-0x170].vfunction1 = uStack_10044;
            }
            uStack_10044 = uStack_10044 + 1;
            cVar10 = FUN_1402c82d0(psVar1,"Button",0);
          } while (cVar10 != '\0');
        }
        iVar12 = *(int *)((longlong)&this[299].vftablePtr + 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12 + -1;
        *(undefined4 *)&this[299].vftablePtr =
             *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4);
        uVar37 = *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12;
        *(undefined4 *)&this[299].vftablePtr = uVar37;
        cVar10 = FUN_1402c82d0(psVar1,"Label",0);
        if (cVar10 != '\0') {
          do {
            FUN_140216dd0(local_fa98);
            local_f378 = 0;
            pppppuVar14 = &local_f388;
            if (7 < local_f370) {
              pppppuVar14 = local_f388;
            }
            *(undefined2 *)pppppuVar14 = 0;
            local_f9fc = iVar26;
            cVar10 = FUN_1402c53c0(psVar1,&DAT_14068af78);
            if (cVar10 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14068af78);
            }
            else {
              FUN_1402c7120(extraout_XMM0_Qa_00,&local_f388);
            }
            FUN_140215af0(local_fa98,psVar1);
            psVar32 = this[0x118].vftablePtr;
            if (psVar32 == this[0x119].vftablePtr) {
              FUN_140033b70(psVar4,psVar32);
            }
            else {
              FUN_1400347a0(psVar32,local_fa98);
              seLabel::seLabel((seLabel *)&psVar32[10].vfunction3,(longlong)&local_f948);
              FUN_14001a040(&psVar32[0x38].vfunction3,&local_f388);
              this[0x118].vftablePtr =
                   (seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
                    *)&this[0x118].vftablePtr[0x39].vfunction3;
            }
            if (*(int *)((longlong)&this[0x115].vftablePtr[-0x170].vfunction1 + 4) == -1) {
              *(int *)((longlong)&this[0x115].vftablePtr[-0x170].vfunction1 + 4) = iStack_10048;
            }
            iStack_10048 = iStack_10048 + 1;
            cVar10 = FUN_1402c82d0(psVar1,"Label",0);
          } while (cVar10 != '\0');
        }
        iVar12 = *(int *)((longlong)&this[299].vftablePtr + 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12 + -1;
        *(undefined4 *)&this[299].vftablePtr =
             *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4);
        uVar37 = *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12;
        *(undefined4 *)&this[299].vftablePtr = uVar37;
        cVar10 = FUN_1402c82d0(psVar1,&DAT_14068b25c,0);
        if (cVar10 != '\0') {
          do {
            FUN_140216dd0(local_c568);
            local_e0 = 0;
            pppppuVar14 = &local_f0;
            if (7 < local_d8) {
              pppppuVar14 = local_f0;
            }
            *(undefined2 *)pppppuVar14 = 0;
            local_c4cc = iVar26;
            cVar10 = FUN_1402c53c0(psVar1,&DAT_14068af78);
            if (cVar10 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa_01,&DAT_14068af78);
            }
            else {
              FUN_1402c7120(extraout_XMM0_Qa_01,&local_f0);
            }
            cVar10 = FUN_1402c53c0(psVar1,"TextFile");
            if (cVar10 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa_02,"TextFile");
            }
            else {
              FUN_1402c8860(extraout_XMM0_Qa_02,&local_d0);
            }
            FUN_140215af0(local_c568,psVar1);
            psVar32 = this[0x11b].vftablePtr;
            if (psVar32 == this[0x11c].vftablePtr) {
              FUN_140033900(psVar3,psVar32);
            }
            else {
              FUN_140035130(psVar32,local_c568);
              this[0x11b].vftablePtr =
                   (seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
                    *)&this[0x11b].vftablePtr[0x625].vfunction4;
            }
            if (*(int *)&this[0x115].vftablePtr[-0x170].vfunction2 == -1) {
              *(int *)&this[0x115].vftablePtr[-0x170].vfunction2 = iVar33;
            }
            iVar33 = iVar33 + 1;
            cVar10 = FUN_1402c82d0(psVar1,&DAT_14068b25c,0);
          } while (cVar10 != '\0');
        }
        iVar12 = *(int *)((longlong)&this[299].vftablePtr + 4);
        *(int *)((longlong)&this[299].vftablePtr + 4) = iVar12 + -1;
        *(undefined4 *)&this[299].vftablePtr =
             *(undefined4 *)((longlong)&this[0x14c].vftablePtr + (longlong)iVar12 * 4);
        iVar26 = iVar26 + 1;
        cVar10 = FUN_1402c82d0(psVar1,&DAT_14068af70,0);
      }
      iVar26 = 0;
      psVar32 = this[0x115].vftablePtr;
      psStack_10020 = psVar2->vftablePtr;
      lVar22 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                      SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
               ((longlong)psVar32 - (longlong)psStack_10020);
      if (lVar22 >> 0xd != lVar22 >> 0x3f) {
        lVar22 = 0;
        do {
          if ((*(longlong *)((longlong)&psStack_10020[2].vfunction1 + lVar22) != 0) &&
             (iVar33 = 0,
             lVar23 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                             SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
                      ((longlong)psVar32 - (longlong)psStack_10020), lVar23 >> 0xd != lVar23 >> 0x3f
             )) {
            lVar23 = 0;
            psVar32 = psStack_10020;
            do {
              puVar15 = (undefined8 *)((longlong)&psVar32->vfunction3 + lVar23);
              plVar18 = puVar15 + 2;
              if (7 < (ulonglong)puVar15[3]) {
                puVar15 = (undefined8 *)*puVar15;
              }
              lVar7 = *(longlong *)((longlong)&psStack_10020[2].vfunction1 + lVar22);
              lVar20 = (longlong)&psStack_10020[1].vfunction3 + lVar22;
              if (7 < *(ulonglong *)((longlong)&psStack_10020[2].vfunction2 + lVar22)) {
                lVar20 = *(longlong *)((longlong)&psStack_10020[1].vfunction3 + lVar22);
              }
              if ((lVar7 == *plVar18) &&
                 ((lVar7 == 0 || (iVar12 = FUN_14001eda0(lVar20,puVar15), iVar12 == 0)))) {
                *(int *)((longlong)&psStack_10020[0x12].vfunction4 + lVar22 + 4) = iVar33;
                break;
              }
              iVar33 = iVar33 + 1;
              lVar23 = lVar23 + 0x2e00;
              psVar32 = psVar2->vftablePtr;
              lVar20 = (longlong)this[0x115].vftablePtr - (longlong)psVar32;
              lVar20 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar20),8) + lVar20;
            } while ((ulonglong)(longlong)iVar33 < (ulonglong)((lVar20 >> 0xd) - (lVar20 >> 0x3f)));
          }
          iVar26 = iVar26 + 1;
          lVar22 = lVar22 + 0x2e00;
          psVar32 = this[0x115].vftablePtr;
          psStack_10020 = psVar2->vftablePtr;
          lVar23 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                          SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
                   ((longlong)psVar32 - (longlong)psStack_10020);
        } while ((ulonglong)(longlong)iVar26 < (ulonglong)((lVar23 >> 0xd) - (lVar23 >> 0x3f)));
      }
      iVar26 = 0;
      lVar22 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                      SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
               ((longlong)psVar32 - (longlong)psStack_10020);
      if (lVar22 >> 0xd != lVar22 >> 0x3f) {
        lVar22 = 0;
        do {
          lVar23 = (longlong)&psStack_10020->vfunction1 + lVar22;
          puVar15 = (undefined8 *)FUN_140211100(this,local_ff38,lVar23);
          puVar25 = (undefined8 *)(lVar23 + 0x50);
          if (puVar25 != puVar15) {
            FUN_14001b890(puVar25);
            uVar36 = puVar15[1];
            *puVar25 = *puVar15;
            *(undefined8 *)(lVar23 + 0x58) = uVar36;
            uVar36 = puVar15[3];
            *(undefined8 *)(lVar23 + 0x60) = puVar15[2];
            *(undefined8 *)(lVar23 + 0x68) = uVar36;
            puVar15[2] = 0;
            puVar15[3] = 7;
            *(undefined2 *)puVar15 = 0;
          }
          FUN_14001b890(local_ff38);
          iVar26 = iVar26 + 1;
          lVar22 = lVar22 + 0x2e00;
          psVar32 = this[0x115].vftablePtr;
          psStack_10020 = this[0x114].vftablePtr;
          lVar23 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                          SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
                   ((longlong)psVar32 - (longlong)psStack_10020);
        } while ((ulonglong)(longlong)iVar26 < (ulonglong)((lVar23 >> 0xd) - (lVar23 >> 0x3f)));
      }
      uStack_ff50 = 0;
      uStack_10010 = 0;
      local_ff48 = 0;
      uStack_10030 = 7;
      uStack_ff40 = 7;
      local_ff58 = (undefined1 (*) [16])0x0;
      iStack_10048 = 0;
      lVar22 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) *
                      SEXT816((longlong)psVar32 - (longlong)psStack_10020),8) +
               ((longlong)psVar32 - (longlong)psStack_10020);
      uVar28 = 7;
      if (lVar22 >> 0xd != lVar22 >> 0x3f) {
        local_fff0 = 0;
        do {
          *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x16f].vfunction3 =
               *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x16f].vfunction3 | 2;
          *(undefined4 *)&psStack_10020[local_fff0 * 0x170 + 0x16d].vfunction1 = 0;
          FUN_14035b450(psStack_10020 + local_fff0 * 0x170 + 0x19,this + 2,0,0);
          if (psStack_10020[local_fff0 * 0x170 + 0xe].vfunction3 != (vfunction3 *)0x0) {
            ppvVar16 = &psStack_10020[local_fff0 * 0x170 + 0x25].vfunction2;
            psStack_10020[local_fff0 * 0x170 + 0x25].vfunction4 = (vfunction4 *)0x0;
            if ((vfunction1 *)0x7 < psStack_10020[local_fff0 * 0x170 + 0x26].vfunction1) {
              ppvVar16 = (vfunction2 **)*ppvVar16;
            }
            *(undefined2 *)ppvVar16 = 0;
            FUN_140364300(psStack_10020 + local_fff0 * 0x170 + 0x19);
          }
          *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x2b].vfunction2 =
               *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x2b].vfunction2 & 0xf7;
          *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x16f].vfunction3 =
               *(byte *)&psStack_10020[local_fff0 * 0x170 + 0x16f].vfunction3 | 8;
          if (psStack_10020[local_fff0 * 0x170 + 0x16e].vfunction3 != (vfunction3 *)0x0) {
            thunk_FUN_14014aa00(psStack_10020[local_fff0 * 0x170 + 0x16e].vfunction3,8);
          }
          pvVar17 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>::~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>
                        */
          *(seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
            **)pvVar17 = &vftable;
          *(seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> **)
           (pvVar17 + 8) = this;
          *(code **)(pvVar17 + 0x10) = FUN_140210780;
          psStack_10020[local_fff0 * 0x170 + 0x16e].vfunction3 = pvVar17;
                    /* inlined destructor:
                       seArguments<int,seNIL,seNIL>::~seArguments<int,seNIL,seNIL> */
          local_ffe8 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
          local_ffe0 = iStack_10048;
          (*(code *)**(undefined8 **)pvVar17)(pvVar17,&local_ffe8);
                    /* inlined destructor: seIArguments::~seIArguments */
          local_ffe8 = &seIArguments::vftable;
          uStack_10044 = *(uint *)&psStack_10020[local_fff0 * 0x170].vfunction1;
          uVar28 = (ulonglong)(int)uStack_10044;
          if ((uStack_10044 != 0xffffffff) &&
             (psVar32 = this[0x11d].vftablePtr,
             uVar28 < (ulonglong)(((longlong)this[0x11e].vftablePtr - (longlong)psVar32) / 0x458)))
          {
            lStack_10008 = uVar28 * 0x458;
            do {
              lVar22 = (longlong)&psVar32->vfunction1 + lStack_10008;
              if (*(int *)(lVar22 + 0x9c) != iStack_10048) break;
              FUN_140215940(lVar22,psStack_10020 + local_fff0 * 0x170 + 0xe);
              uVar36 = uRam0000000140eaf23c;
              if (*(float *)(lVar22 + 0xf0) == -1e+38) {
                *(undefined8 *)(lVar22 + 0xf0) = _DAT_140eaf234;
                *(undefined8 *)(lVar22 + 0xf8) = uVar36;
              }
              uVar36 = uRam0000000140eaf24c;
              if (*(float *)(lVar22 + 0x100) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x100) = _DAT_140eaf244;
                *(undefined8 *)(lVar22 + 0x108) = uVar36;
              }
              uVar36 = uRam0000000140eaf25c;
              if (*(float *)(lVar22 + 0x110) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x110) = _DAT_140eaf254;
                *(undefined8 *)(lVar22 + 0x118) = uVar36;
              }
              uVar36 = uRam0000000140eaf26c;
              if (*(float *)(lVar22 + 0x120) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x120) = _DAT_140eaf264;
                *(undefined8 *)(lVar22 + 0x128) = uVar36;
              }
              FUN_140196000();
              plVar18 = (longlong *)FUN_1403958c0(&DAT_1407efea0,local_ff78);
              if (&local_ff58 != plVar18) {
                if (7 < uStack_10030) {
                  if ((0xfff < uStack_10030 * 2 + 2) &&
                     (0x1f < (ulonglong)
                             ((longlong)local_ff58 + (-8 - *(longlong *)(local_ff58[-1] + 8)))))
                  goto LAB_1402147c2;
                  thunk_FUN_14014aa00();
                }
                local_ff58 = (undefined1 (*) [16])*plVar18;
                uStack_ff50 = plVar18[1];
                uStack_10010 = plVar18[2];
                uStack_10030 = plVar18[3];
                local_ff48 = uStack_10010;
                uStack_ff40 = uStack_10030;
                plVar18[2] = 0;
                plVar18[3] = 7;
                *(undefined2 *)plVar18 = 0;
              }
              if (7 < uStack_ff60) {
                if ((0xfff < uStack_ff60 * 2 + 2) &&
                   (0x1f < (local_ff78._0_8_ - *(longlong *)(local_ff78._0_8_ + -8)) - 8U)) {
LAB_1402147c2:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_ff68 = 0;
              uStack_ff60 = 7;
              auVar8._14_2_ = 0;
              auVar8._0_14_ = local_ff78._2_14_;
              local_ff78 = auVar8 << 0x10;
              if (7 < local_ff20) {
                if ((0xfff < local_ff20 * 2 + 2) &&
                   (0x1f < (local_ff38[0] - *(longlong *)(local_ff38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              pauVar24 = local_ff58;
              uVar27 = (uint)uVar28;
              if ((*(int *)(lVar22 + 0xa0) == 4) && (DAT_140eaf580 != '\0')) {
                local_ff78._8_8_ = 0;
                pauVar35 = (undefined1 (*) [16])&local_ff58;
                if (7 < uStack_10030) {
                  pauVar35 = local_ff58;
                }
                if (0x7ffffffffffffffe < uStack_10010) goto LAB_140214833;
                if (uStack_10010 < 8) {
                  local_ff68 = uStack_10010;
                  uVar28 = 7;
                  uStack_ff60 = 7;
                  local_ff78 = *pauVar35;
                  puVar29 = local_ff78._0_8_;
                  uVar37 = local_ff78._0_4_;
                  uVar38 = local_ff78._4_4_;
                  uVar39 = local_ff78._8_4_;
                  uVar40 = local_ff78._12_4_;
                }
                else {
                  uVar28 = uStack_10010 | 7;
                  if (uVar28 < 0x7fffffffffffffff) {
                    if (uVar28 < 10) {
                      uVar28 = 10;
                    }
                    uVar30 = uVar28 + 1;
                    if (0x7fffffffffffffff < uVar30) {
                    /* WARNING: Subroutine does not return */
                      FUN_14001ae00();
                    }
                  }
                  else {
                    uVar28 = 0x7ffffffffffffffe;
                    uVar30 = 0x7fffffffffffffff;
                  }
                  puVar29 = (undefined1 *)FUN_14001ae20(uVar30 * 2);
                  local_ff78._0_8_ = puVar29;
                  local_ff68 = uStack_10010;
                  uStack_ff60 = uVar28;
                  FUN_1405f3b80(puVar29,pauVar35,uStack_10010 * 2 + 2);
                  uVar37 = local_ff78._0_4_;
                  uVar38 = local_ff78._4_4_;
                  uVar39 = local_ff78._8_4_;
                  uVar40 = local_ff78._12_4_;
                }
                iVar26 = 0;
                if (uStack_10010 != 0) {
                  lVar23 = 0;
                  while( true ) {
                    puVar21 = local_ff78;
                    if (7 < uVar28) {
                      puVar21 = puVar29;
                    }
                    uVar11 = FUN_1402551f0(*(undefined2 *)(puVar21 + lVar23));
                    puVar21 = local_ff78;
                    if (7 < uVar28) {
                      puVar21 = puVar29;
                    }
                    *(undefined2 *)(puVar21 + lVar23) = uVar11;
                    iVar26 = iVar26 + 1;
                    lVar23 = lVar23 + 2;
                    if (local_ff68 <= (ulonglong)(longlong)iVar26) break;
                    puVar29 = (undefined1 *)local_ff78._0_8_;
                    uVar28 = uStack_ff60;
                  }
                  uVar37 = local_ff78._0_4_;
                  uVar38 = local_ff78._4_4_;
                  uVar39 = local_ff78._8_4_;
                  uVar40 = local_ff78._12_4_;
                }
                if (7 < uStack_10030) {
                  FUN_14001b830(&local_ff58,pauVar24,uStack_10030);
                }
                local_ff58 = (undefined1 (*) [16])CONCAT44(uVar38,uVar37);
                uStack_ff50 = CONCAT44(uVar40,uVar39);
                local_ff48 = local_ff68;
                uStack_ff40 = uStack_ff60;
                uStack_10030 = uStack_ff60;
                uStack_10010 = local_ff68;
                uVar27 = uStack_10044;
              }
              FUN_14034afe0(lVar22 + 0x150,psStack_10020 + local_fff0 * 0x170 + 0x19,lVar22 + 0x438)
              ;
              if (*(longlong *)(lVar22 + 0x10) != 0) {
                puVar15 = (undefined8 *)(lVar22 + 0x2d8);
                *(undefined8 *)(lVar22 + 0x2e8) = 0;
                if (7 < *(ulonglong *)(lVar22 + 0x2f0)) {
                  puVar15 = (undefined8 *)*puVar15;
                }
                *(undefined2 *)puVar15 = 0;
                FUN_140364300(lVar22 + 0x150,lVar22);
              }
              if ((undefined8 *)(lVar22 + 0x3a0) != &local_ff58) {
                pauVar24 = (undefined1 (*) [16])&local_ff58;
                if (7 < uStack_10030) {
                  pauVar24 = local_ff58;
                }
                FUN_140018ff0((undefined8 *)(lVar22 + 0x3a0),pauVar24,uStack_10010);
                uStack_10030 = uStack_ff40;
                uStack_10010 = local_ff48;
              }
              *(undefined1 *)(lVar22 + 0x38e) = *(undefined1 *)(lVar22 + 0xa4);
              *(undefined1 *)(lVar22 + 0x38f) = *(undefined1 *)(lVar22 + 0xa5);
              *(undefined4 *)(lVar22 + 0x3c8) = *(undefined4 *)(lVar22 + 0x7c);
              *(undefined4 *)(lVar22 + 0x3c4) = *(undefined4 *)(lVar22 + 0x80);
              if (*(longlong *)(lVar22 + 0x2a8) != 0) {
                thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2a8),8);
              }
              puVar15 = operator_new(0x20);
              *puVar15 = &vftable;
              puVar15[1] = this;
              puVar15[2] = FUN_140210640;
              *(undefined8 **)(lVar22 + 0x2a8) = puVar15;
              local_ffd8 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
              local_ffd0 = uVar27;
              (**(code **)*puVar15)(puVar15,&local_ffd8);
              local_ffd8 = &seIArguments::vftable;
              if (*(longlong *)(lVar22 + 0x2a0) != 0) {
                thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2a0),8);
              }
              puVar15 = operator_new(0x20);
              *puVar15 = &vftable;
              puVar15[1] = this;
              puVar15[2] = &LAB_140210620;
              *(undefined8 **)(lVar22 + 0x2a0) = puVar15;
              local_ffc8 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
              local_ffc0 = 0;
              (**(code **)*puVar15)(puVar15,&local_ffc8);
              local_ffc8 = &seIArguments::vftable;
              if (*(longlong *)(lVar22 + 0x2c0) != 0) {
                thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2c0),8);
              }
              puVar15 = operator_new(0x20);
              *puVar15 = &vftable;
              puVar15[1] = this;
              puVar15[2] = &LAB_140210620;
              *(undefined8 **)(lVar22 + 0x2c0) = puVar15;
              local_ffb8 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
              local_ffb0 = 1;
              (**(code **)*puVar15)(puVar15,&local_ffb8);
              local_ffb8 = &seIArguments::vftable;
              *(byte *)(lVar22 + 0x39a) =
                   (*(byte *)(lVar22 + 0x39a) ^ *(byte *)(lVar22 + 0xa7)) & 1 ^
                   *(byte *)(lVar22 + 0x39a);
              *(undefined8 *)(lVar22 + 0x198) = *(undefined8 *)(lVar22 + 0xf0);
              *(undefined8 *)(lVar22 + 0x1a0) = *(undefined8 *)(lVar22 + 0xf8);
              *(undefined8 *)(lVar22 + 0x1a8) = *(undefined8 *)(lVar22 + 0x100);
              *(undefined8 *)(lVar22 + 0x1b0) = *(undefined8 *)(lVar22 + 0x108);
              *(undefined8 *)(lVar22 + 0x1b8) = *(undefined8 *)(lVar22 + 0x110);
              *(undefined8 *)(lVar22 + 0x1c0) = *(undefined8 *)(lVar22 + 0x118);
              *(undefined8 *)(lVar22 + 0x1c8) = *(undefined8 *)(lVar22 + 0x120);
              *(undefined8 *)(lVar22 + 0x1d0) = *(undefined8 *)(lVar22 + 0x128);
              builtin_strncpy((char *)(lVar22 + 0x158),"333?333?",8);
              *(undefined8 *)(lVar22 + 0x160) = 0x3f8000003f333333;
              *(undefined8 *)(lVar22 + 0x168) = 0x3f8000003f800000;
              *(undefined8 *)(lVar22 + 0x170) = 0x3f8000003f800000;
              *(undefined8 *)(lVar22 + 0x178) = 0x3f8000003f800000;
              *(undefined8 *)(lVar22 + 0x180) = 0x3f8000003f800000;
              *(undefined8 *)(lVar22 + 0x188) = 0x3e99999a3e99999a;
              *(undefined8 *)(lVar22 + 400) = 0x3f8000003e99999a;
              *(byte *)(lVar22 + 0x398) =
                   (*(char *)(lVar22 + 0xa8) << 3 ^ *(byte *)(lVar22 + 0x398)) & 8 ^
                   *(byte *)(lVar22 + 0x398);
              lVar23 = DAT_140d94b88;
              if (*(longlong *)(lVar22 + 0xc0) != 0) {
                plVar18 = (longlong *)(lVar22 + 0xb0);
                if (0x7fffffffffffffffU - DAT_140d94b88 < *(ulonglong *)(lVar22 + 0xc0))
                goto LAB_140214833;
                puVar15 = &DAT_140d94b78;
                if (0xf < DAT_140d94b90) {
                  puVar15 = DAT_140d94b78;
                }
                if (0xf < *(ulonglong *)(lVar22 + 200)) {
                  plVar18 = (longlong *)*plVar18;
                }
                local_ff78 = ZEXT816(0);
                uVar28 = DAT_140d94b88 + *(ulonglong *)(lVar22 + 0xc0);
                uVar30 = 0xf;
                puVar29 = local_ff78;
                if (0xf < uVar28) {
                  uVar30 = uVar28 | 0xf;
                  if (uVar30 < 0x8000000000000000) {
                    if (uVar30 < 0x16) {
                      uVar30 = 0x16;
                    }
                  }
                  else {
                    uVar30 = 0x7fffffffffffffff;
                  }
                  puVar29 = (undefined1 *)FUN_14001ae20(uVar30 + 1);
                  local_ff78._0_8_ = puVar29;
                }
                local_ff68 = uVar28;
                uStack_ff60 = uVar30;
                FUN_1405f3b80(puVar29,puVar15,lVar23);
                FUN_1405f3b80(puVar29 + lVar23,plVar18);
                puVar29[uVar28] = 0;
                FUN_14034b0b0(lVar22 + 0x150,local_ff78);
                if (0xf < uStack_ff60) {
                  if ((0xfff < uStack_ff60 + 1) &&
                     (0x1f < (local_ff78._0_8_ - *(longlong *)(local_ff78._0_8_ + -8)) - 8U))
                  goto LAB_14021481c;
                  thunk_FUN_14014aa00();
                }
                *(undefined4 *)(lVar22 + 0x370) = *(undefined4 *)(lVar22 + 0xd0);
                *(undefined4 *)(lVar22 + 0x378) = *(undefined4 *)(lVar22 + 0xd4);
                *(float *)(lVar22 + 0x374) = *(float *)(lVar22 + 0xd8) + *(float *)(lVar22 + 0xd0);
                *(float *)(lVar22 + 0x37c) = *(float *)(lVar22 + 0xdc) + *(float *)(lVar22 + 0xd4);
                *(byte *)(lVar22 + 0x398) = *(byte *)(lVar22 + 0x398) & 0xfc;
                *(undefined4 *)(lVar22 + 0x33c) = *(undefined4 *)(lVar22 + 0xe0);
                *(undefined4 *)(lVar22 + 0x340) = *(undefined4 *)(lVar22 + 0xe4);
                *(undefined4 *)(lVar22 + 0x344) = *(undefined4 *)(lVar22 + 0xe8);
                *(undefined4 *)(lVar22 + 0x348) = *(undefined4 *)(lVar22 + 0xec);
                uVar27 = uStack_10044;
              }
              uStack_10044 = uVar27 + 1;
              uVar28 = (ulonglong)uStack_10044;
              lStack_10008 = lStack_10008 + 0x458;
              psVar32 = this[0x11d].vftablePtr;
            } while ((ulonglong)(longlong)(int)uStack_10044 <
                     (ulonglong)(((longlong)this[0x11e].vftablePtr - (longlong)psVar32) / 0x458));
          }
          uStack_10040 = *(uint *)((longlong)&psStack_10020[local_fff0 * 0x170].vfunction1 + 4);
          uVar28 = (ulonglong)(int)uStack_10040;
          if ((uStack_10040 != 0xffffffff) &&
             (psVar32 = this[0x117].vftablePtr,
             uVar28 < (ulonglong)(((longlong)this[0x118].vftablePtr - (longlong)psVar32) / 0x730)))
          {
            lStack_10008 = uVar28 * 0x730;
            do {
              lVar22 = (longlong)&psVar32->vfunction1 + lStack_10008;
              if (*(int *)(lVar22 + 0x9c) != iStack_10048) break;
              FUN_140215940(lVar22,psStack_10020 + local_fff0 * 0x170 + 0xe);
              uVar36 = uRam0000000140eaf23c;
              if (*(float *)(lVar22 + 0xf0) == -1e+38) {
                *(undefined8 *)(lVar22 + 0xf0) = _DAT_140eaf234;
                *(undefined8 *)(lVar22 + 0xf8) = uVar36;
              }
              uVar36 = uRam0000000140eaf24c;
              if (*(float *)(lVar22 + 0x100) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x100) = _DAT_140eaf244;
                *(undefined8 *)(lVar22 + 0x108) = uVar36;
              }
              uVar36 = uRam0000000140eaf25c;
              if (*(float *)(lVar22 + 0x110) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x110) = _DAT_140eaf254;
                *(undefined8 *)(lVar22 + 0x118) = uVar36;
              }
              uVar36 = uRam0000000140eaf26c;
              if (*(float *)(lVar22 + 0x120) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x120) = _DAT_140eaf264;
                *(undefined8 *)(lVar22 + 0x128) = uVar36;
              }
              *(byte *)(lVar22 + 0x424) = *(byte *)(lVar22 + 0x424) & 0xef;
              uVar36 = FUN_140353280(lVar22 + 0x150,psStack_10020 + local_fff0 * 0x170 + 0x19,
                                     lVar22 + 0x710);
              if (*(longlong *)(lVar22 + 0x10) != 0) {
                puVar15 = (undefined8 *)(lVar22 + 0x2d8);
                *(undefined8 *)(lVar22 + 0x2e8) = 0;
                if (7 < *(ulonglong *)(lVar22 + 0x2f0)) {
                  puVar15 = (undefined8 *)*puVar15;
                }
                *(undefined2 *)puVar15 = 0;
                uVar36 = FUN_140364300(lVar22 + 0x150,lVar22);
              }
              FUN_140196000(uVar36,local_ff38,lVar22 + 0x710);
              plVar19 = (longlong *)FUN_1403958c0(&DAT_1407efea0,local_ff78);
              plVar18 = (longlong *)(lVar22 + 0x3c0);
              if (plVar18 != plVar19) {
                if (7 < *(ulonglong *)(lVar22 + 0x3d8)) {
                  lVar23 = *plVar18;
                  lVar20 = lVar23;
                  if ((0xfff < *(ulonglong *)(lVar22 + 0x3d8) * 2 + 2) &&
                     (lVar20 = *(longlong *)(lVar23 + -8), 0x1f < (lVar23 - lVar20) - 8U))
                  goto LAB_1402147f2;
                  thunk_FUN_14014aa00(lVar20);
                }
                *(undefined8 *)(lVar22 + 0x3d0) = 0;
                *(undefined8 *)(lVar22 + 0x3d8) = 7;
                *(undefined2 *)plVar18 = 0;
                lVar23 = plVar19[1];
                *plVar18 = *plVar19;
                *(longlong *)(lVar22 + 0x3c8) = lVar23;
                lVar23 = plVar19[3];
                *(longlong *)(lVar22 + 0x3d0) = plVar19[2];
                *(longlong *)(lVar22 + 0x3d8) = lVar23;
                plVar19[2] = 0;
                plVar19[3] = 7;
                *(undefined2 *)plVar19 = 0;
              }
              if (7 < uStack_ff60) {
                if ((0xfff < uStack_ff60 * 2 + 2) &&
                   (0x1f < (local_ff78._0_8_ - *(longlong *)(local_ff78._0_8_ + -8)) - 8U)) {
LAB_1402147f2:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_ff68 = 0;
              uStack_ff60 = 7;
              auVar9._14_2_ = 0;
              auVar9._0_14_ = local_ff78._2_14_;
              local_ff78 = auVar9 << 0x10;
              if (7 < local_ff20) {
                if ((0xfff < local_ff20 * 2 + 2) &&
                   (0x1f < (local_ff38[0] - *(longlong *)(local_ff38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              *(undefined1 *)(lVar22 + 0x38e) = *(undefined1 *)(lVar22 + 0xa4);
              *(undefined1 *)(lVar22 + 0x38f) = *(undefined1 *)(lVar22 + 0xa5);
              (**(code **)(*(longlong *)(lVar22 + 0x150) + 0x98))(lVar22 + 0x150);
              if (-1 < *(int *)(lVar22 + 0x84)) {
                *(byte *)(lVar22 + 0x425) = *(byte *)(lVar22 + 0x425) & 0xfe;
                if (*(longlong *)(lVar22 + 0x2a8) != 0) {
                  thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2a8),8);
                }
                puVar15 = operator_new(0x20);
                *puVar15 = &vftable;
                puVar15[1] = this;
                puVar15[2] = FUN_1402106e0;
                *(undefined8 **)(lVar22 + 0x2a8) = puVar15;
                local_ffa8 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
                local_ffa0 = (uint)uVar28;
                (**(code **)*puVar15)(puVar15,&local_ffa8);
                local_ffa8 = &seIArguments::vftable;
                if (*(longlong *)(lVar22 + 0x2a0) != 0) {
                  thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2a0),8);
                }
                puVar15 = operator_new(0x20);
                *puVar15 = &vftable;
                puVar15[1] = this;
                puVar15[2] = &LAB_140210620;
                *(undefined8 **)(lVar22 + 0x2a0) = puVar15;
                local_ff98 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
                local_ff90 = 0;
                (**(code **)*puVar15)(puVar15,&local_ff98);
                local_ff98 = &seIArguments::vftable;
                if (*(longlong *)(lVar22 + 0x2c0) != 0) {
                  thunk_FUN_14014aa00(*(longlong *)(lVar22 + 0x2c0),8);
                }
                puVar15 = operator_new(0x20);
                *puVar15 = &vftable;
                puVar15[1] = this;
                puVar15[2] = &LAB_140210620;
                *(undefined8 **)(lVar22 + 0x2c0) = puVar15;
                local_ff88 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
                local_ff80 = 1;
                (**(code **)*puVar15)(puVar15,&local_ff88);
                local_ff88 = &seIArguments::vftable;
              }
              lVar23 = DAT_140d94b88;
              uVar27 = (uint)uVar28;
              if (*(longlong *)(lVar22 + 0xc0) != 0) {
                plVar18 = (longlong *)(lVar22 + 0xb0);
                uVar28 = *(ulonglong *)(lVar22 + 0xc0);
                if (0x7fffffffffffffffU - DAT_140d94b88 < uVar28) {
LAB_140214833:
                    /* WARNING: Subroutine does not return */
                  FUN_14001ac60();
                }
                puVar15 = &DAT_140d94b78;
                if (0xf < DAT_140d94b90) {
                  puVar15 = DAT_140d94b78;
                }
                if (0xf < *(ulonglong *)(lVar22 + 200)) {
                  plVar18 = (longlong *)*plVar18;
                }
                local_ff78 = ZEXT816(0);
                uVar30 = DAT_140d94b88 + uVar28;
                uVar31 = 0xf;
                puVar29 = local_ff78;
                if (0xf < uVar30) {
                  uVar31 = uVar30 | 0xf;
                  if (uVar31 < 0x8000000000000000) {
                    if (uVar31 < 0x16) {
                      uVar31 = 0x16;
                    }
                  }
                  else {
                    uVar31 = 0x7fffffffffffffff;
                  }
                  puVar29 = (undefined1 *)FUN_14001ae20(uVar31 + 1);
                  local_ff78._0_8_ = puVar29;
                }
                local_ff68 = uVar30;
                uStack_ff60 = uVar31;
                FUN_1405f3b80(puVar29,puVar15,lVar23);
                FUN_1405f3b80(puVar29 + lVar23,plVar18,uVar28);
                puVar29[uVar30] = 0;
                FUN_1403536c0(lVar22 + 0x150,local_ff78);
                if (0xf < uStack_ff60) {
                  if ((0xfff < uStack_ff60 + 1) &&
                     (0x1f < (local_ff78._0_8_ - *(longlong *)(local_ff78._0_8_ + -8)) - 8U)) {
LAB_14021481c:
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                *(undefined4 *)(lVar22 + 0x370) = *(undefined4 *)(lVar22 + 0xd0);
                *(undefined4 *)(lVar22 + 0x378) = *(undefined4 *)(lVar22 + 0xd4);
                *(float *)(lVar22 + 0x374) = *(float *)(lVar22 + 0xd8) + *(float *)(lVar22 + 0xd0);
                *(float *)(lVar22 + 0x37c) = *(float *)(lVar22 + 0xdc) + *(float *)(lVar22 + 0xd4);
                *(byte *)(lVar22 + 0x398) = *(byte *)(lVar22 + 0x398) & 0xfc;
                *(undefined4 *)(lVar22 + 0x33c) = *(undefined4 *)(lVar22 + 0xe0);
                *(undefined4 *)(lVar22 + 0x340) = *(undefined4 *)(lVar22 + 0xe4);
                *(undefined4 *)(lVar22 + 0x344) = *(undefined4 *)(lVar22 + 0xe8);
                *(undefined4 *)(lVar22 + 0x348) = *(undefined4 *)(lVar22 + 0xec);
                uVar27 = uStack_10040;
              }
              *(byte *)(lVar22 + 0x39a) =
                   (*(byte *)(lVar22 + 0x39a) ^ *(byte *)(lVar22 + 0xa7)) & 1 ^
                   *(byte *)(lVar22 + 0x39a);
              *(undefined8 *)(lVar22 + 0x198) = *(undefined8 *)(lVar22 + 0xf0);
              *(undefined8 *)(lVar22 + 0x1a0) = *(undefined8 *)(lVar22 + 0xf8);
              *(undefined8 *)(lVar22 + 0x1a8) = *(undefined8 *)(lVar22 + 0x100);
              *(undefined8 *)(lVar22 + 0x1b0) = *(undefined8 *)(lVar22 + 0x108);
              *(undefined8 *)(lVar22 + 0x1b8) = *(undefined8 *)(lVar22 + 0x110);
              *(undefined8 *)(lVar22 + 0x1c0) = *(undefined8 *)(lVar22 + 0x118);
              *(undefined8 *)(lVar22 + 0x1c8) = *(undefined8 *)(lVar22 + 0x120);
              *(undefined8 *)(lVar22 + 0x1d0) = *(undefined8 *)(lVar22 + 0x128);
              *(undefined8 *)(lVar22 + 0x188) = 0x3e99999a3e99999a;
              *(undefined8 *)(lVar22 + 400) = 0x3f8000003e99999a;
              *(byte *)(lVar22 + 0x398) =
                   (*(char *)(lVar22 + 0xa8) << 3 ^ *(byte *)(lVar22 + 0x398)) & 8 ^
                   *(byte *)(lVar22 + 0x398);
              uStack_10040 = uVar27 + 1;
              uVar28 = (ulonglong)uStack_10040;
              lStack_10008 = lStack_10008 + 0x730;
              psVar32 = this[0x117].vftablePtr;
            } while ((ulonglong)(longlong)(int)uStack_10040 <
                     (ulonglong)(((longlong)this[0x118].vftablePtr - (longlong)psVar32) / 0x730));
          }
          iVar26 = *(int *)&psStack_10020[local_fff0 * 0x170].vfunction2;
          if ((iVar26 != -1) &&
             (psVar32 = this[0x11a].vftablePtr,
             (ulonglong)(longlong)iVar26 <
             (ulonglong)(((longlong)this[0x11b].vftablePtr - (longlong)psVar32) / 0xc4b8))) {
            lStack_10028 = (longlong)iVar26 * 0xc4b8;
            do {
              lVar22 = (longlong)&psVar32->vfunction1 + lStack_10028;
              if (*(int *)(lVar22 + 0x9c) != iStack_10048) break;
              FUN_140215940(lVar22,psStack_10020 + local_fff0 * 0x170 + 0xe);
              uVar36 = uRam0000000140eaf23c;
              if (*(float *)(lVar22 + 0xf0) == -1e+38) {
                *(undefined8 *)(lVar22 + 0xf0) = _DAT_140eaf234;
                *(undefined8 *)(lVar22 + 0xf8) = uVar36;
              }
              uVar36 = uRam0000000140eaf24c;
              if (*(float *)(lVar22 + 0x100) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x100) = _DAT_140eaf244;
                *(undefined8 *)(lVar22 + 0x108) = uVar36;
              }
              uVar36 = uRam0000000140eaf25c;
              if (*(float *)(lVar22 + 0x110) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x110) = _DAT_140eaf254;
                *(undefined8 *)(lVar22 + 0x118) = uVar36;
              }
              uVar36 = uRam0000000140eaf26c;
              if (*(float *)(lVar22 + 0x120) == -1e+38) {
                *(undefined8 *)(lVar22 + 0x120) = _DAT_140eaf264;
                *(undefined8 *)(lVar22 + 0x128) = uVar36;
              }
              lVar23 = lVar22 + 0x150;
              plVar18 = (longlong *)(lVar22 + 0xc478);
              if (7 < *(ulonglong *)(lVar22 + 0xc490)) {
                plVar18 = (longlong *)*plVar18;
              }
              if (*(longlong *)(lVar22 + 0x238) == 0) {
                *(seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64>_vftable
                  **)(lVar22 + 0x238) = psStack_10020 + local_fff0 * 0x170 + 0x19;
                FUN_140362120(lVar23);
              }
              *(undefined8 *)(lVar22 + 0x300) = 0;
              *(undefined4 *)(lVar22 + 0x308) = 0x42c80000;
              *(undefined4 *)(lVar22 + 0x30c) = 0x42c80000;
              *(undefined1 *)(lVar22 + 0x38e) = 0x21;
              *(undefined8 *)(lVar22 + 0x3a0) = 0;
              *(undefined8 *)(lVar22 + 0x3a8) = 0;
              *(undefined8 *)(lVar22 + 0x3b0) = 0;
              *(undefined8 *)(lVar22 + 0x3b8) = 0;
              FUN_1403629f0(lVar23,plVar18);
              if (*(longlong *)(lVar22 + 0x10) != 0) {
                puVar15 = (undefined8 *)(lVar22 + 0x2d8);
                *(undefined8 *)(lVar22 + 0x2e8) = 0;
                if (7 < *(ulonglong *)(lVar22 + 0x2f0)) {
                  puVar15 = (undefined8 *)*puVar15;
                }
                *(undefined2 *)puVar15 = 0;
                FUN_140364300(lVar23,lVar22);
              }
              *(undefined1 *)(lVar22 + 0x38e) = *(undefined1 *)(lVar22 + 0xa4);
              *(byte *)(lVar22 + 0xc474) = *(byte *)(lVar22 + 0xc474) & 0xf7 | 4;
              *(byte *)(lVar22 + 0x39a) =
                   (*(byte *)(lVar22 + 0x39a) ^ *(byte *)(lVar22 + 0xa7)) & 1 ^
                   *(byte *)(lVar22 + 0x39a);
              *(undefined8 *)(lVar22 + 0x198) = *(undefined8 *)(lVar22 + 0xf0);
              *(undefined8 *)(lVar22 + 0x1a0) = *(undefined8 *)(lVar22 + 0xf8);
              *(undefined8 *)(lVar22 + 0x1a8) = *(undefined8 *)(lVar22 + 0x100);
              *(undefined8 *)(lVar22 + 0x1b0) = *(undefined8 *)(lVar22 + 0x108);
              *(undefined8 *)(lVar22 + 0x1b8) = *(undefined8 *)(lVar22 + 0x110);
              *(undefined8 *)(lVar22 + 0x1c0) = *(undefined8 *)(lVar22 + 0x118);
              *(undefined8 *)(lVar22 + 0x1c8) = *(undefined8 *)(lVar22 + 0x120);
              *(undefined8 *)(lVar22 + 0x1d0) = *(undefined8 *)(lVar22 + 0x128);
              *(undefined8 *)(lVar22 + 0x188) = 0x3e99999a3e99999a;
              *(undefined8 *)(lVar22 + 400) = 0x3f8000003e99999a;
              *(byte *)(lVar22 + 0x398) =
                   (*(char *)(lVar22 + 0xa8) << 3 ^ *(byte *)(lVar22 + 0x398)) & 8 ^
                   *(byte *)(lVar22 + 0x398);
              lVar23 = DAT_140d94b28;
              if (*(longlong *)(lVar22 + 0xc4a8) != 0) {
                plVar18 = (longlong *)(lVar22 + 0xc498);
                uVar28 = *(ulonglong *)(lVar22 + 0xc4a8);
                if (0x7fffffffffffffffU - DAT_140d94b28 < uVar28) {
                    /* WARNING: Subroutine does not return */
                  FUN_14001ac60();
                }
                puVar15 = &DAT_140d94b18;
                if (0xf < DAT_140d94b30) {
                  puVar15 = DAT_140d94b18;
                }
                if (0xf < *(ulonglong *)(lVar22 + 0xc4b0)) {
                  plVar18 = (longlong *)*plVar18;
                }
                local_ff78 = ZEXT816(0);
                local_ff68 = 0;
                uStack_ff60 = 0;
                uVar30 = DAT_140d94b28 + uVar28;
                uVar31 = 0xf;
                puVar29 = local_ff78;
                if (0xf < uVar30) {
                  uVar31 = uVar30 | 0xf;
                  if (uVar31 < 0x8000000000000000) {
                    if (uVar31 < 0x16) {
                      uVar31 = 0x16;
                    }
                  }
                  else {
                    uVar31 = 0x7fffffffffffffff;
                  }
                  puVar29 = (undefined1 *)FUN_14001ae20(uVar31 + 1);
                  local_ff78._0_8_ = puVar29;
                }
                local_ff68 = uVar30;
                uStack_ff60 = uVar31;
                FUN_1405f3b80(puVar29,puVar15,lVar23);
                FUN_1405f3b80(puVar29 + lVar23,plVar18,uVar28);
                puVar29[uVar30] = 0;
                FUN_140295ea0(local_ff78,lVar22 + 0xc478);
                if (0xf < uStack_ff60) {
                  if ((0xfff < uStack_ff60 + 1) &&
                     (0x1f < (local_ff78._0_8_ - *(longlong *)(local_ff78._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
              }
              iVar26 = iVar26 + 1;
              lStack_10028 = lStack_10028 + 0xc4b8;
              psVar32 = this[0x11a].vftablePtr;
            } while ((ulonglong)(longlong)iVar26 <
                     (ulonglong)(((longlong)this[0x11b].vftablePtr - (longlong)psVar32) / 0xc4b8));
          }
          iStack_10048 = iStack_10048 + 1;
          local_fff0 = local_fff0 + 1;
          psStack_10020 = this[0x114].vftablePtr;
          lVar22 = (longlong)this[0x115].vftablePtr - (longlong)psStack_10020;
          lVar22 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(lVar22),8) + lVar22;
          uVar28 = uStack_10030;
        } while ((ulonglong)(longlong)iStack_10048 < (ulonglong)((lVar22 >> 0xd) - (lVar22 >> 0x3f))
                );
      }
      uVar36 = 1;
      if (7 < uVar28) {
        if ((0xfff < uVar28 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_ff58 + (-8 - *(longlong *)(local_ff58[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001b7b0(&local_d0);
      FUN_14001b890(&local_f0);
      seEdit::~seEdit(local_c418);
      FUN_14001b7b0(local_c4b8);
      FUN_14001b890(local_c568);
      FUN_14001b890(&local_f388);
      seLabel::~seLabel(&local_f948);
      FUN_14001b7b0(local_f9e8);
      FUN_14001b890(local_fa98);
      FUN_14001b890(&local_fac0);
                    /* inlined destructor: seButton::~seButton */
      local_fda8._0_8_ = &seButton::vftable;
      if (local_fda8._736_8_ != 0) {
        thunk_FUN_14014aa00(local_fda8._736_8_,8);
      }
      FUN_14001b7b0(local_fda8 + 0x298);
      FUN_14001b890(local_fda8 + 0x250);
      seWidget::~seWidget((seWidget *)local_fda8);
      FUN_14001b7b0(local_fe48);
      FUN_14001b890(local_fef8);
      seForm::~seForm((seForm *)local_f368);
      goto LAB_140214717;
    }
  }
  uVar36 = 0;
LAB_140214717:
  if (0xf < local_ff00) {
    if ((0xfff < local_ff00 + 1) &&
       (0x1f < (local_ff18[0] - *(longlong *)(local_ff18[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar36;
}



/* 140214880  seProgrammableMenu::seProgrammableMenu  size=390 */

/* [analysis] engine; 390 bytes, 57 instrs, 0 branches; callers: 2, callees: 2 */

seProgrammableMenu * __thiscall seProgrammableMenu::seProgrammableMenu(seProgrammableMenu *this)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  seDialog::seDialog((seDialog *)this);
  this->vftablePtr = &vftable;
  *(undefined8 *)&this->seProgrammableMenu_data = 0;
  (this->seProgrammableMenu_data).offset_0x8 = 0;
  uVar2 = 0;
  (this->seProgrammableMenu_data).offset_0x18 = 0xf;
  (this->seProgrammableMenu_data).offset_0x10 = 0;
  (this->seProgrammableMenu_data).offset_0x0 = 0;
  FUN_140036200(&(this->seProgrammableMenu_data).offset_0x40);
  FUN_140036200(&(this->seProgrammableMenu_data).offset_0x190);
  (this->seProgrammableMenu_data).offset_0x2e0 = uVar2;
  (this->seProgrammableMenu_data).offset_0x2e8 = uVar2;
  (this->seProgrammableMenu_data).offset_0x2f0 = uVar2;
  (this->seProgrammableMenu_data).offset_0x2f8 = uVar2;
  (this->seProgrammableMenu_data).offset_0x300 = uVar2;
  (this->seProgrammableMenu_data).offset_0x308 = uVar2;
  (this->seProgrammableMenu_data).offset_0x310 = uVar2;
  (this->seProgrammableMenu_data).offset_0x318 = uVar2;
  (this->seProgrammableMenu_data).offset_0x320 = uVar2;
  (this->seProgrammableMenu_data).offset_0x328 = uVar2;
  (this->seProgrammableMenu_data).offset_0x330 = uVar2;
  (this->seProgrammableMenu_data).offset_0x338 = uVar2;
  (this->seProgrammableMenu_data).offset_0x350 = uVar2;
  (this->seProgrammableMenu_data).offset_0x358 = uVar2;
  (this->seProgrammableMenu_data).offset_0x360 = uVar2;
  (this->seProgrammableMenu_data).offset_0x718 = uVar2;
  (this->seProgrammableMenu_data).offset_0x720 = uVar2;
  (this->seProgrammableMenu_data).offset_0x6f0 = uVar2;
  *(undefined8 *)&(this->seProgrammableMenu_data).offset_0x728 = 0;
  (this->seProgrammableMenu_data).offset_0x730 = 0;
  (this->seProgrammableMenu_data).offset_0x738 = uVar2;
  (this->seProgrammableMenu_data).offset_0x740 = 0xf;
  uVar1 = (undefined1)uVar2;
  (this->seProgrammableMenu_data).offset_0x728 = uVar1;
  *(undefined8 *)&(this->seProgrammableMenu_data).offset_0x758 = 0;
  (this->seProgrammableMenu_data).offset_0x760 = 0;
  (this->seProgrammableMenu_data).offset_0x768 = uVar2;
  (this->seProgrammableMenu_data).offset_0x770 = 0xf;
  (this->seProgrammableMenu_data).offset_0x758 = uVar1;
  *(undefined8 *)&(this->seProgrammableMenu_data).offset_0x778 = 0;
  (this->seProgrammableMenu_data).offset_0x780 = 0;
  (this->seProgrammableMenu_data).offset_0x788 = uVar2;
  (this->seProgrammableMenu_data).offset_0x790 = 0xf;
  (this->seProgrammableMenu_data).offset_0x778 = uVar1;
  (this->seProgrammableMenu_data).offset_0x798 = uVar2;
  (this->seProgrammableMenu_data).offset_0x20 = uVar2;
  (this->seProgrammableMenu_data).offset_0x28 = (int)uVar2;
  (this->seProgrammableMenu_data).offset_0x2c = (short)uVar2;
  (this->seProgrammableMenu_data).offset_0x348 = 0x447a0000;
  (this->seProgrammableMenu_data).offset_0x34c = 0x442f0000;
  (this->seProgrammableMenu_data).offset_0x30 = uVar2;
  (this->seProgrammableMenu_data).offset_0x38 = 20000;
  return this;
}



/* 140214a10  FUN_140214a10  size=1703 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1703 bytes, 425 instrs, 57 branches; api: FUN_14014aa00; text: "Parent"
   "MusicClass" "Invalid MusicClass: "%s" " "InitScriptNoBreak" "Invalid Type: "%s" "
   "ScrollStartDelay"; callers: 1, callees: 13 */

void FUN_140214a10(longlong param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  longlong ****pppplVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auStackY_98 [32];
  longlong ****local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  plVar4 = (longlong *)(param_1 + 0x1c0);
  FUN_1402c7850(param_2,plVar4);
  if ((longlong *)(param_1 + 0x10) != plVar4) {
    if (7 < *(ulonglong *)(param_1 + 0x1d8)) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x10),plVar4);
  }
  cVar1 = FUN_1402c53c0(param_2,"Parent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"Parent");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,param_1 + 0x30);
  }
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = (longlong ****)0x0;
  cVar1 = FUN_1402c53c0(param_2,"MusicClass");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_00,"MusicClass");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_00,&local_48);
  }
  if (cVar1 != '\0') {
    iVar2 = FUN_14039ced0(&local_48);
    *(int *)(param_1 + 0x2dfc) = iVar2;
    if (iVar2 == 0) {
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar4 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14029ddb0(plVar4,uVar5);
    }
  }
  cVar1 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_01,&DAT_14067e0d4);
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_01,&local_48);
  }
  if (cVar1 != '\0') {
    pppplVar3 = (longlong ****)&local_48;
    if (0xf < uStack_30) {
      pppplVar3 = local_48;
    }
    if ((local_38 == 8) && (*pppplVar3 == (longlong ***)0x72656c6c6f726353)) {
      *(undefined4 *)(param_1 + 0x2df8) = 1;
    }
    else {
      pppplVar3 = (longlong ****)&local_48;
      if (0xf < uStack_30) {
        pppplVar3 = local_48;
      }
      if ((local_38 == 8) && (*pppplVar3 == (longlong ***)0x6465776f646e6957)) {
        *(undefined4 *)(param_1 + 0x2df8) = 2;
      }
      else {
        iVar2 = (int)param_2[9] + -1;
        if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar4 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar4 = (longlong *)*plVar4;
        }
        FUN_14029ddb0(plVar4,uVar5);
      }
    }
  }
  if (*(int *)(param_1 + 0x2df8) == 1) {
    cVar1 = FUN_1402c53c0(param_2,"ScrollStartDelay");
    if (cVar1 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da_02,"ScrollStartDelay");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x310);
    }
    cVar1 = FUN_1402c53c0(param_2,"ScrollEndDelay");
    if (cVar1 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da_03,"ScrollEndDelay");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x314);
    }
    cVar1 = FUN_1402c53c0(param_2,"ScrollSpeed");
    if (cVar1 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da_04,"ScrollSpeed");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x318);
    }
    uVar5 = *(undefined4 *)
             ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar5;
    cVar1 = FUN_1402c82d0(param_2,"ScrollEndScript");
    if (cVar1 != '\0') {
      *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) | 2;
      *(int *)(param_1 + 0x244) = (int)param_2[9];
      iVar2 = *(int *)((longlong)param_2 + 0x4c);
      if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
        *(undefined4 *)(param_2 + 9) =
             *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
      }
      *(int *)(param_1 + 0x248) = (int)param_2[9] + -1;
    }
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
    uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
    *(int *)((longlong)param_2 + 0x4c) = iVar2;
    *(undefined4 *)(param_2 + 9) = uVar5;
    cVar1 = FUN_1402c82d0(param_2,"ScrollEndScriptNoBreak");
    if (cVar1 != '\0') {
      *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) & 0xfd;
      *(int *)(param_1 + 0x244) = (int)param_2[9];
      iVar2 = *(int *)((longlong)param_2 + 0x4c);
      if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
        *(undefined4 *)(param_2 + 9) =
             *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
      }
      *(int *)(param_1 + 0x248) = (int)param_2[9] + -1;
    }
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  }
  uVar5 = *(undefined4 *)
           ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"InitScript");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) | 2;
    *(int *)(param_1 + 0x24c) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x250) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"InitScriptNoBreak");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) & 0xfd;
    *(int *)(param_1 + 0x24c) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x250) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"LeaveScript");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) | 4;
    *(int *)(param_1 + 0x254) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 600) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"LeaveScriptNoBreak");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0x266) = *(byte *)(param_1 + 0x266) & 0xfb;
    *(int *)(param_1 + 0x254) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + (longlong)param_2) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 600) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"WindowParams");
  while (cVar1 != '\0') {
    FUN_140215af0(param_1 + 0x1c0,param_2);
    cVar1 = FUN_1402c82d0(param_2,"WindowParams");
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar5 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar5;
  cVar1 = FUN_1402c82d0(param_2,"DefaultButtonParams");
  while (cVar1 != '\0') {
    FUN_140215af0(param_1 + 0x1c0,param_2);
    cVar1 = FUN_1402c82d0(param_2,"DefaultButtonParams");
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402150c0  FUN_1402150c0  size=158 */

/* [analysis] engine; 158 bytes, 32 instrs, 3 branches; callers: 1, callees: 1 */

void FUN_1402150c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  
  *(undefined4 *)((longlong)param_1 + 0x2dfc) = 2;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x5bf) = 0;
  FUN_140216dd0(param_1 + 0x38);
  puVar1 = param_1 + 2;
  *param_1 = 0xffffffffffffffff;
  param_1[4] = uVar3;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  if (7 < (ulonglong)param_1[5]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  uVar2 = (undefined2)uVar3;
  *(undefined2 *)puVar1 = uVar2;
  puVar1 = param_1 + 6;
  param_1[8] = uVar3;
  if (7 < (ulonglong)param_1[9]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = uVar2;
  puVar1 = param_1 + 10;
  param_1[0xc] = uVar3;
  if (7 < (ulonglong)param_1[0xd]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = uVar2;
  *(undefined4 *)(param_1 + 99) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x62) = 0xfe967699;
  return;
}



/* 140215170  FUN_140215170  size=133 */

/* [analysis] engine; 133 bytes, 33 instrs, 4 branches; text: "TextFile"; callers: 0, callees: 5 */

void FUN_140215170(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_2,&DAT_14068af78);
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c7120();
  }
  cVar1 = FUN_1402c53c0(param_2,"TextFile");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8860();
  }
  FUN_140215af0(param_1,param_2);
  return;
}



/* 140215200  FUN_140215200  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140215200(longlong param_1)

{
  FUN_140216dd0();
  *(undefined8 *)(param_1 + 0xc488) = 0;
  if (*(ulonglong *)(param_1 + 0xc490) < 8) {
    *(undefined2 *)(param_1 + 0xc478) = 0;
    return;
  }
  **(undefined2 **)(param_1 + 0xc478) = 0;
  return;
}



/* 140215240  FUN_140215240  size=85 */

/* [analysis] engine; 85 bytes, 22 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_140215240(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_2,&DAT_14068af78);
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c7120();
  }
  FUN_140215af0(param_1,param_2);
  return;
}



/* 1402152a0  FUN_1402152a0  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1402152a0(longlong param_1)

{
  FUN_140216dd0();
  *(undefined8 *)(param_1 + 0x720) = 0;
  if (*(ulonglong *)(param_1 + 0x728) < 8) {
    *(undefined2 *)(param_1 + 0x710) = 0;
    return;
  }
  **(undefined2 **)(param_1 + 0x710) = 0;
  return;
}



/* 1402152e0  FUN_1402152e0  size=85 */

/* [analysis] engine; 85 bytes, 22 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1402152e0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_2,&DAT_14068af78);
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c7120();
  }
  FUN_140215af0(param_1,param_2);
  return;
}



/* 140215340  FUN_140215340  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140215340(longlong param_1)

{
  FUN_140216dd0();
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (*(ulonglong *)(param_1 + 0x450) < 8) {
    *(undefined2 *)(param_1 + 0x438) = 0;
    return;
  }
  **(undefined2 **)(param_1 + 0x438) = 0;
  return;
}



/* 140215420  FUN_140215420  size=187 */

/* [analysis] engine; 187 bytes, 50 instrs, 13 branches; callers: 9, callees: 1 */

float FUN_140215420(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x44);
  if (fVar1 == -1e+38) {
    if (*(float *)(param_1 + 0x4c) == -1e+38) {
      fVar3 = *(float *)(param_1 + 0x78);
      fVar1 = param_2;
      if (fVar3 != -1e+38) {
        fVar1 = (float)FUN_1402154f0(param_2,0x42c80000);
        fVar1 = fVar1 / fVar3;
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x4c) * 0.01 * *(float *)(param_1 + 0x14c);
    }
  }
  fVar3 = *(float *)(param_1 + 0x54);
  if (fVar3 == -1e+38) {
    fVar3 = -1e+38;
  }
  fVar2 = *(float *)(param_1 + 0x5c);
  if (fVar2 == -1e+38) {
    fVar2 = 1e+38;
  }
  if (fVar1 < fVar3) {
    return fVar3;
  }
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return fVar2;
}



/* 1402154f0  FUN_1402154f0  size=187 */

/* [analysis] engine; 187 bytes, 50 instrs, 13 branches; callers: 9, callees: 1 */

float FUN_1402154f0(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x40);
  if (fVar1 == -1e+38) {
    if (*(float *)(param_1 + 0x48) == -1e+38) {
      fVar3 = *(float *)(param_1 + 0x78);
      fVar1 = param_2;
      if (fVar3 != -1e+38) {
        fVar1 = (float)FUN_140215420(param_2,0x42c80000);
        fVar1 = fVar1 * fVar3;
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x48) * 0.01 * *(float *)(param_1 + 0x148);
    }
  }
  fVar3 = *(float *)(param_1 + 0x50);
  if (fVar3 == -1e+38) {
    fVar3 = -1e+38;
  }
  fVar2 = *(float *)(param_1 + 0x58);
  if (fVar2 == -1e+38) {
    fVar2 = 1e+38;
  }
  if (fVar1 < fVar3) {
    return fVar3;
  }
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return fVar2;
}



/* 1402155c0  FUN_1402155c0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1402155c0(longlong param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_140215600();
  return fVar1 + *(float *)(param_1 + 0x144);
}



/* 1402155e0  FUN_1402155e0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1402155e0(longlong param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_140215700();
  return fVar1 + *(float *)(param_1 + 0x140);
}



/* 140215600  FUN_140215600  size=236 */

/* [analysis] engine; 236 bytes, 66 instrs, 16 branches; callers: 9, callees: 0 */

float FUN_140215600(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(float *)(param_1 + 0x24) == -1e+38) {
    if (*(float *)(param_1 + 0x2c) != -1e+38) {
      fVar3 = *(float *)(param_1 + 0x2c) * 0.01 * *(float *)(param_1 + 0x14c) - param_3 * 0.5;
      param_2 = 0.0;
      if (0.0 <= fVar3) {
        param_2 = fVar3;
      }
    }
  }
  else {
    param_2 = *(float *)(param_1 + 0x24);
  }
  if (param_2 < 0.0) {
    param_2 = param_2 + *(float *)(param_1 + 0x14c);
  }
  fVar3 = *(float *)(param_1 + 0x14c);
  if (fVar3 < param_2 + param_3) {
    param_2 = fVar3 - param_3;
  }
  fVar1 = *(float *)(param_1 + 0x34);
  fVar4 = -1e+38;
  if (fVar1 != -1e+38) {
    if (fVar1 < 0.0) {
      fVar4 = 0.0;
      if (0.0 <= fVar1 + fVar3) {
        fVar4 = fVar1 + fVar3;
      }
    }
    else {
      fVar4 = fVar1;
    }
  }
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = 1e+38;
  if (fVar1 != -1e+38) {
    if (fVar1 < 0.0) {
      fVar2 = 0.0;
      if (0.0 <= fVar1 + fVar3) {
        fVar2 = fVar1 + fVar3;
      }
    }
    else {
      fVar2 = fVar1;
    }
  }
  if (param_2 < fVar4) {
    return fVar4;
  }
  if (param_2 <= fVar2) {
    fVar2 = param_2;
  }
  return fVar2;
}



/* 140215700  FUN_140215700  size=236 */

/* [analysis] engine; 236 bytes, 66 instrs, 16 branches; callers: 9, callees: 0 */

float FUN_140215700(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(float *)(param_1 + 0x20) == -1e+38) {
    if (*(float *)(param_1 + 0x28) != -1e+38) {
      fVar3 = *(float *)(param_1 + 0x28) * 0.01 * *(float *)(param_1 + 0x148) - param_3 * 0.5;
      param_2 = 0.0;
      if (0.0 <= fVar3) {
        param_2 = fVar3;
      }
    }
  }
  else {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if (param_2 < 0.0) {
    param_2 = param_2 + *(float *)(param_1 + 0x148);
  }
  fVar3 = *(float *)(param_1 + 0x148);
  if (fVar3 < param_2 + param_3) {
    param_2 = fVar3 - param_3;
  }
  fVar1 = *(float *)(param_1 + 0x30);
  fVar4 = -1e+38;
  if (fVar1 != -1e+38) {
    if (fVar1 < 0.0) {
      fVar4 = 0.0;
      if (0.0 <= fVar1 + fVar3) {
        fVar4 = fVar1 + fVar3;
      }
    }
    else {
      fVar4 = fVar1;
    }
  }
  fVar1 = *(float *)(param_1 + 0x38);
  fVar2 = 1e+38;
  if (fVar1 != -1e+38) {
    if (fVar1 < 0.0) {
      fVar2 = 0.0;
      if (0.0 <= fVar1 + fVar3) {
        fVar2 = fVar1 + fVar3;
      }
    }
    else {
      fVar2 = fVar1;
    }
  }
  if (param_2 < fVar4) {
    return fVar4;
  }
  if (param_2 <= fVar2) {
    fVar2 = param_2;
  }
  return fVar2;
}



/* 140215800  FUN_140215800  size=167 */

/* [analysis] engine; 167 bytes, 26 instrs, 1 branches; callers: 7, callees: 0 */

void FUN_140215800(longlong param_1,longlong param_2,int param_3)

{
  if (param_3 == 2) {
    *(float *)(param_1 + 0x140) = *(float *)(param_2 + 0x1b0) + *(float *)(param_2 + 0xcc);
    *(float *)(param_1 + 0x144) = *(float *)(param_2 + 0x1b4) + *(float *)(param_2 + 0xd4);
    *(float *)(param_1 + 0x148) =
         (*(float *)(param_2 + 0x1b8) - *(float *)(param_2 + 0xcc)) - *(float *)(param_2 + 0xd0);
    *(float *)(param_1 + 0x14c) =
         (*(float *)(param_2 + 0x1bc) - *(float *)(param_2 + 0xd4)) - *(float *)(param_2 + 0xd8);
    return;
  }
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(float *)(param_1 + 0x148) = (float)DAT_140eac970;
  *(float *)(param_1 + 0x14c) = (float)DAT_140eac974;
  return;
}



/* 140215940  FUN_140215940  size=422 */

/* [analysis] engine; 422 bytes, 108 instrs, 23 branches; callers: 3, callees: 0 */

byte * FUN_140215940(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)(param_2 + 0xa7);
  if (*(float *)(param_2 + 0x7c) != 0.5) {
    *(float *)(param_1 + 0x7c) = *(float *)(param_2 + 0x7c);
  }
  if (*(float *)(param_2 + 0x80) != 0.0) {
    *(float *)(param_1 + 0x80) = *(float *)(param_2 + 0x80);
  }
  if ((*(int *)(param_1 + 0xa0) == -1) &&
     (iVar2 = *(int *)(param_2 + 0xa0), *(int *)(param_1 + 0xa0) = iVar2, iVar2 == -1)) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  pbVar1 = (byte *)(param_1 + 0xa4);
  bVar4 = *pbVar1;
  if ((bVar4 & 7) == 0) {
    bVar4 = *(byte *)(param_2 + 0xa4) & 7 | bVar4;
    *pbVar1 = bVar4;
  }
  if ((bVar4 & 7) == 0) {
    bVar4 = bVar4 | 2;
    *pbVar1 = bVar4;
  }
  if ((bVar4 & 0x70) == 0) {
    bVar5 = *(byte *)(param_2 + 0xa4) & 0x70;
    bVar6 = bVar5 | bVar4;
    *pbVar1 = bVar6;
    if (bVar5 == 0 && (bVar4 & 0x70) == 0) {
      *(byte *)(param_1 + 0xa4) = bVar6 | 0x20;
    }
  }
  pbVar7 = (byte *)(param_2 + 0xa4);
  pbVar1 = (byte *)(param_1 + 0xa5);
  bVar4 = *pbVar1;
  pbVar8 = pbVar7;
  if ((bVar4 & 7) == 0) {
    bVar4 = *pbVar7 & 7 | bVar4;
    pbVar8 = (byte *)(ulonglong)bVar4;
    *pbVar1 = bVar4;
  }
  if ((bVar4 & 7) == 0) {
    bVar4 = bVar4 | 2;
    *pbVar1 = bVar4;
  }
  if ((bVar4 & 0x70) == 0) {
    bVar5 = *pbVar7;
    bVar6 = bVar5 & 0x70 | bVar4;
    pbVar8 = (byte *)(ulonglong)bVar6;
    *pbVar1 = bVar6;
    if ((bVar5 & 0x70) == 0 && (bVar4 & 0x70) == 0) {
      *(byte *)(param_1 + 0xa5) = bVar6 | 0x20;
    }
  }
  if (*(float *)(param_1 + 0xf0) == -1e+38) {
    uVar3 = *(undefined8 *)(param_2 + 0xf8);
    *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
    *(undefined8 *)(param_1 + 0xf8) = uVar3;
  }
  if (*(float *)(param_1 + 0x100) == -1e+38) {
    uVar3 = *(undefined8 *)(param_2 + 0x108);
    *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
    *(undefined8 *)(param_1 + 0x108) = uVar3;
  }
  if (*(float *)(param_1 + 0x110) == -1e+38) {
    uVar3 = *(undefined8 *)(param_2 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x110);
    *(undefined8 *)(param_1 + 0x118) = uVar3;
  }
  if (*(float *)(param_1 + 0x120) == -1e+38) {
    uVar3 = *(undefined8 *)(param_2 + 0x128);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
    *(undefined8 *)(param_1 + 0x128) = uVar3;
  }
  return pbVar8;
}



/* 140215af0  FUN_140215af0  size=4819 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4819 bytes, 1201 instrs, 238 branches; api: FUN_14014aa00; text: "PosXPercent"
   "PosYPercent" "PosXMin" "PosYMin" "PosXMax" "PosYMax"; callers: 10, callees: 12 */

void FUN_140215af0(longlong param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  ushort *****pppppuVar3;
  ushort ****ppppuVar4;
  longlong lVar5;
  longlong *plVar6;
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
  undefined4 uVar7;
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
  undefined1 auStackY_88 [32];
  ushort *****local_58;
  undefined8 uStack_50;
  longlong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_1402c7850(param_2,param_1,1);
  cVar1 = FUN_1402c53c0(param_2,&DAT_14068ade8);
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14068ade8);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da,param_1 + 0x20,1);
  }
  cVar1 = FUN_1402c53c0(param_2,&DAT_14068adf0);
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_14068adf0);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x24,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosXPercent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"PosXPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x28,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosYPercent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"PosYPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x2c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosXMin");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"PosXMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x30,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosYMin");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"PosYMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x34,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosXMax");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"PosXMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_05,param_1 + 0x38,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PosYMax");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"PosYMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_06,param_1 + 0x3c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Width");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"Width");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_07,param_1 + 0x40,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Height");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_08,"Height");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_08,param_1 + 0x44,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"WidthPercent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"WidthPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_09,param_1 + 0x48,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"HeightPercent");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,"HeightPercent");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_10,param_1 + 0x4c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"WidthMin");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,"WidthMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,param_1 + 0x50,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"HeightMin");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_12,"HeightMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_12,param_1 + 0x54,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"WidthMax");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_13,"WidthMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_13,param_1 + 0x58,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"HeightMax");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_14,"HeightMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_14,param_1 + 0x5c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Aspect");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_15,"Aspect");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_15,param_1 + 0x78,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"StrideX");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_16,"StrideX");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_16,param_1 + 0x60,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"StrideY");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_17,"StrideY");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_17,param_1 + 100,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextPaddingLeft");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_18,"TextPaddingLeft");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_18,param_1 + 0x68,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextPaddingRight");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_19,"TextPaddingRight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_19,param_1 + 0x6c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextPaddingTop");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_20,"TextPaddingTop");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_20,param_1 + 0x70,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextPaddingBottom");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_21,"TextPaddingBottom");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_21,param_1 + 0x74,1);
  }
  FUN_1402c7a30(param_2,"TextShadow",param_1 + 0xa7);
  cVar1 = FUN_1402c53c0(param_2,"VRGazeDelay");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_22,"VRGazeDelay");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_22,param_1 + 0x7c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"VRGazeDuration");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_23,"VRGazeDuration");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_23,param_1 + 0x80,1);
  }
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0xf;
  local_58 = (ushort *****)0x0;
  cVar1 = FUN_1402c53c0(param_2,"AttachVariable");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_24,"AttachVariable");
    uVar7 = extraout_XMM0_Da_25;
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_24,&local_58,1);
    uVar7 = extraout_XMM0_Da_26;
  }
  if ((cVar1 != '\0') &&
     (FUN_140566630(uVar7,&local_58,param_1 + 0x138), *(longlong *)(param_1 + 0x138) == 0)) {
    iVar2 = (int)param_2[9] + -1;
    if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
    }
    plVar6 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029ddb0(plVar6,uVar7,"Unknown variable: \"%s\"\n");
  }
  cVar1 = FUN_1402c53c0(param_2,"Style");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_27,"Style");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_27,&local_58,1);
  }
  if (cVar1 != '\0') {
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x756e654d)) {
      *(undefined4 *)(param_1 + 0xa0) = 4;
    }
    else {
      pppppuVar3 = (ushort *****)&local_58;
      if (0xf < local_40) {
        pppppuVar3 = local_58;
      }
      if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x74786554)) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        pppppuVar3 = (ushort *****)&local_58;
        if (0xf < local_40) {
          pppppuVar3 = local_58;
        }
        if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x74726f53)) {
          *(undefined4 *)(param_1 + 0xa0) = 1;
        }
        else {
          pppppuVar3 = (ushort *****)&local_58;
          if (0xf < local_40) {
            pppppuVar3 = local_58;
          }
          if (local_48 == 6) {
            iVar2 = *(int *)pppppuVar3 + -0x48626154;
            if (iVar2 == 0) {
              iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x726f;
            }
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0xa0) = 2;
              goto LAB_1402164dd;
            }
          }
          pppppuVar3 = (ushort *****)&local_58;
          if (0xf < local_40) {
            pppppuVar3 = local_58;
          }
          if (local_48 == 6) {
            iVar2 = *(int *)pppppuVar3 + -0x56626154;
            if (iVar2 == 0) {
              iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7265;
            }
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0xa0) = 3;
              goto LAB_1402164dd;
            }
          }
          pppppuVar3 = (ushort *****)&local_58;
          if (0xf < local_40) {
            pppppuVar3 = local_58;
          }
          if (local_48 == 7) {
            iVar2 = *(int *)pppppuVar3 + -0x74786554;
            if ((iVar2 == 0) && (iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7275, iVar2 == 0)
               ) {
              iVar2 = *(byte *)((longlong)pppppuVar3 + 6) - 0x65;
            }
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0xa0) = 5;
              goto LAB_1402164dd;
            }
          }
          pppppuVar3 = (ushort *****)&local_58;
          if (0xf < local_40) {
            pppppuVar3 = local_58;
          }
          if ((local_48 == 8) && (*pppppuVar3 == (ushort ****)0x657a696d696e694d)) {
            *(undefined4 *)(param_1 + 0xa0) = 6;
          }
          else {
            pppppuVar3 = (ushort *****)&local_58;
            if (0xf < local_40) {
              pppppuVar3 = local_58;
            }
            if ((local_48 == 8) && (*pppppuVar3 == (ushort ****)0x657a696d6978614d)) {
              *(undefined4 *)(param_1 + 0xa0) = 7;
            }
            else {
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 5) {
                iVar2 = *(int *)pppppuVar3 + -0x736f6c43;
                if (iVar2 == 0) {
                  iVar2 = *(byte *)((longlong)pppppuVar3 + 4) - 0x65;
                }
                if (iVar2 == 0) {
                  *(undefined4 *)(param_1 + 0xa0) = 8;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 10) {
                ppppuVar4 = *pppppuVar3 + -0xe6e6cae4a0dcd2a;
                if (ppppuVar4 == (ushort ****)0x0) {
                  ppppuVar4 = (ushort ****)((ulonglong)*(ushort *)(pppppuVar3 + 1) - 0x6465);
                }
                if (ppppuVar4 == (ushort ****)0x0) {
                  *(undefined4 *)(param_1 + 0xa0) = 9;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 0xc) {
                ppppuVar4 = *pppppuVar3 + -0xcae4e0dcaadcd2a;
                if (ppppuVar4 == (ushort ****)0x0) {
                  ppppuVar4 = (ushort ****)((ulonglong)*(uint *)(pppppuVar3 + 1) - 0x64657373);
                }
                if (ppppuVar4 == (ushort ****)0x0) {
                  *(undefined4 *)(param_1 + 0xa0) = 10;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 0xe) {
                ppppuVar4 = *pppppuVar3 + -0xa0ccd8c290dcd2a;
                if ((ppppuVar4 == (ushort ****)0x0) &&
                   (ppppuVar4 = (ushort ****)((ulonglong)*(uint *)(pppppuVar3 + 1) - 0x73736572),
                   ppppuVar4 == (ushort ****)0x0)) {
                  ppppuVar4 = (ushort ****)
                              ((ulonglong)*(ushort *)((longlong)pppppuVar3 + 0xc) - 0x6465);
                }
                if (ppppuVar4 == (ushort ****)0x0) {
                  *(undefined4 *)(param_1 + 0xa0) = 0xb;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 9) {
                lVar5 = (longlong)*pppppuVar3 + -0x66654c776f727241;
                if (lVar5 == 0) {
                  lVar5 = (ulonglong)*(byte *)(pppppuVar3 + 1) - 0x74;
                }
                if (lVar5 == 0) {
                  *(undefined4 *)(param_1 + 0xa0) = 0xc;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 10) {
                lVar5 = (longlong)*pppppuVar3 + -0x676952776f727241;
                if (lVar5 == 0) {
                  lVar5 = (ulonglong)*(ushort *)(pppppuVar3 + 1) - 0x7468;
                }
                if (lVar5 == 0) {
                  *(undefined4 *)(param_1 + 0xa0) = 0xd;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 7) {
                iVar2 = *(int *)pppppuVar3 + -0x6f727241;
                if ((iVar2 == 0) &&
                   (iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x5577, iVar2 == 0)) {
                  iVar2 = *(byte *)((longlong)pppppuVar3 + 6) - 0x70;
                }
                if (iVar2 == 0) {
                  *(undefined4 *)(param_1 + 0xa0) = 0xe;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if (local_48 == 9) {
                lVar5 = (longlong)*pppppuVar3 + -0x776f44776f727241;
                if (lVar5 == 0) {
                  lVar5 = (ulonglong)*(byte *)(pppppuVar3 + 1) - 0x6e;
                }
                if (lVar5 == 0) {
                  *(undefined4 *)(param_1 + 0xa0) = 0xf;
                  goto LAB_1402164dd;
                }
              }
              pppppuVar3 = (ushort *****)&local_58;
              if (0xf < local_40) {
                pppppuVar3 = local_58;
              }
              if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x6e6f6349)) {
                *(undefined4 *)(param_1 + 0xa0) = 0x10;
              }
              else {
                iVar2 = (int)param_2[9] + -1;
                if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
                }
                plVar6 = param_2 + 0x85;
                if (0xf < (ulonglong)param_2[0x88]) {
                  plVar6 = (longlong *)*plVar6;
                }
                FUN_14029ddb0(plVar6,uVar7,"Invalid Style: \"%s\"\n");
              }
            }
          }
        }
      }
    }
  }
LAB_1402164dd:
  cVar1 = FUN_1402c53c0(param_2,"TextHorAlign");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_28,"TextHorAlign");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_28,&local_58,1);
  }
  if (cVar1 != '\0') {
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x7466654c)) {
      *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 1;
    }
    else {
      pppppuVar3 = (ushort *****)&local_58;
      if (0xf < local_40) {
        pppppuVar3 = local_58;
      }
      if (local_48 == 6) {
        iVar2 = *(int *)pppppuVar3 + -0x746e6543;
        if (iVar2 == 0) {
          iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7265;
        }
        if (iVar2 == 0) {
          *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 2;
          goto LAB_1402165ef;
        }
      }
      pppppuVar3 = (ushort *****)&local_58;
      if (0xf < local_40) {
        pppppuVar3 = local_58;
      }
      if (local_48 == 5) {
        iVar2 = *(int *)pppppuVar3 + -0x68676952;
        if (iVar2 == 0) {
          iVar2 = *(byte *)((longlong)pppppuVar3 + 4) - 0x74;
        }
        if (iVar2 == 0) {
          *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 4;
          goto LAB_1402165ef;
        }
      }
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar6 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029ddb0(plVar6,uVar7,"Invalid TextHorAlign: \"%s\"\n");
    }
  }
LAB_1402165ef:
  cVar1 = FUN_1402c53c0(param_2,"TextVerAlign");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_29,"TextVerAlign");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_29,&local_58,1);
  }
  if (cVar1 != '\0') {
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if (local_48 == 3) {
      iVar2 = *(ushort *)pppppuVar3 - 0x6f54;
      if (iVar2 == 0) {
        iVar2 = *(byte *)((longlong)pppppuVar3 + 2) - 0x70;
      }
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 0x10;
        goto LAB_140216703;
      }
    }
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if (local_48 == 6) {
      iVar2 = *(int *)pppppuVar3 + -0x746e6543;
      if (iVar2 == 0) {
        iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7265;
      }
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 0x20;
        goto LAB_140216703;
      }
    }
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x6e776f44)) {
      *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 0x40;
    }
    else {
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar6 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029ddb0(plVar6,uVar7,"Invalid TextVerAlign: \"%s\"\n");
    }
  }
LAB_140216703:
  cVar1 = FUN_1402c53c0(param_2,"TexHorAlign");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_30,"TexHorAlign");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_30,&local_58,1);
  }
  if (cVar1 != '\0') {
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x7466654c)) {
      *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 1;
    }
    else {
      pppppuVar3 = (ushort *****)&local_58;
      if (0xf < local_40) {
        pppppuVar3 = local_58;
      }
      if (local_48 == 6) {
        iVar2 = *(int *)pppppuVar3 + -0x746e6543;
        if (iVar2 == 0) {
          iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7265;
        }
        if (iVar2 == 0) {
          *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 2;
          goto LAB_140216812;
        }
      }
      pppppuVar3 = (ushort *****)&local_58;
      if (0xf < local_40) {
        pppppuVar3 = local_58;
      }
      if (local_48 == 5) {
        iVar2 = *(int *)pppppuVar3 + -0x68676952;
        if (iVar2 == 0) {
          iVar2 = *(byte *)((longlong)pppppuVar3 + 4) - 0x74;
        }
        if (iVar2 == 0) {
          *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 4;
          goto LAB_140216812;
        }
      }
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar6 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029ddb0(plVar6,uVar7,"Invalid TexHorAlign: \"%s\"\n");
    }
  }
LAB_140216812:
  cVar1 = FUN_1402c53c0(param_2,"TexVerAlign");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_31,"TexVerAlign");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_31,&local_58,1);
  }
  if (cVar1 != '\0') {
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if (local_48 == 3) {
      iVar2 = *(ushort *)pppppuVar3 - 0x6f54;
      if (iVar2 == 0) {
        iVar2 = *(byte *)((longlong)pppppuVar3 + 2) - 0x70;
      }
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 0x10;
        goto LAB_14021691e;
      }
    }
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if (local_48 == 6) {
      iVar2 = *(int *)pppppuVar3 + -0x746e6543;
      if (iVar2 == 0) {
        iVar2 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x7265;
      }
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 0x20;
        goto LAB_14021691e;
      }
    }
    pppppuVar3 = (ushort *****)&local_58;
    if (0xf < local_40) {
      pppppuVar3 = local_58;
    }
    if ((local_48 == 4) && (*(int *)pppppuVar3 == 0x6e776f44)) {
      *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 0x40;
    }
    else {
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar6 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029ddb0(plVar6,uVar7,"Invalid TexVerAlign: \"%s\"\n");
    }
  }
LAB_14021691e:
  cVar1 = FUN_1402c53c0(param_2,"Texture");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_32,"Texture");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_32,param_1 + 0xb0,1);
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xa0) = 5;
  }
  cVar1 = FUN_1402c53c0(param_2,"TexCoord");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_33,"TexCoord");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_33,param_1 + 0xd0,4);
  }
  cVar1 = FUN_1402c53c0(param_2,"TexOffsSize");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_34,"TexOffsSize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_34,param_1 + 0xe0,4);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextColorNormal");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_35,"TextColorNormal");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_35,param_1 + 0xf0,4);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextColorHighlighted");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_36,"TextColorHighlighted");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_36,param_1 + 0x100,4);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextColorActive");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_37,"TextColorActive");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_37,param_1 + 0x110,4);
  }
  cVar1 = FUN_1402c53c0(param_2,"TextColorDisabled");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_38,"TextColorDisabled");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_38,param_1 + 0x120,4);
  }
  FUN_1402c7a30(param_2,"Visible");
  uVar7 = *(undefined4 *)
           ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"Script");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) | 1;
    *(int *)(param_1 + 0x84) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x88) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"ScriptNoBreak");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) & 0xfe;
    *(int *)(param_1 + 0x84) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x88) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"InitScript");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) | 2;
    *(int *)(param_1 + 0x8c) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x90) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"InitScriptNoBreak");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) & 0xfd;
    *(int *)(param_1 + 0x8c) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x90) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"LeaveScript");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) | 4;
    *(int *)(param_1 + 0x94) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x98) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar2;
  *(undefined4 *)(param_2 + 9) = uVar7;
  cVar1 = FUN_1402c82d0(param_2,"LeaveScriptNoBreak");
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) & 0xfb;
    *(int *)(param_1 + 0x94) = (int)param_2[9];
    iVar2 = *(int *)((longlong)param_2 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)param_2 + (longlong)iVar2 + 0x354) != '\0')) {
      *(undefined4 *)(param_2 + 9) =
           *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x254);
    }
    *(int *)(param_1 + 0x98) = (int)param_2[9] + -1;
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140216dd0  FUN_140216dd0  size=376 */

/* [analysis] engine; 376 bytes, 56 instrs, 2 branches; callers: 14, callees: 0 */

void FUN_140216dd0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x16;
  *(byte *)((longlong)param_1 + 0xa6) = *(byte *)((longlong)param_1 + 0xa6) | 7;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 7) = 0xfe967699;
  *(undefined4 *)(param_1 + 6) = 0xfe967699;
  *(undefined4 *)(param_1 + 5) = 0xfe967699;
  *(undefined4 *)(param_1 + 4) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xb) = 0xfe967699;
  *(undefined4 *)(param_1 + 10) = 0xfe967699;
  *(undefined4 *)(param_1 + 9) = 0xfe967699;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xf) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 100) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xc) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xe) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xd) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0x3f000000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined2 *)((longlong)param_1 + 0xa7) = 0x101;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0;
  if (0xf < (ulonglong)param_1[0x19]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x3f800000;
  param_1[0x1a] = param_1[0x1c];
  param_1[0x1b] = param_1[0x1d];
  *(undefined4 *)(param_1 + 0x24) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x22) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x20) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1e) = 0xfe967699;
  return;
}



/* 140217020  FUN_140217020  size=165 */

/* [analysis] engine; 165 bytes, 38 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140217020(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x4774) >> 3 & 3;
  if (uVar1 == 1) {
    *(byte *)(param_1 + 0x46a0) = *(byte *)(param_1 + 0x46a0) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x628) + 0x98))(param_1 + 0x628);
    (**(code **)(*(longlong *)(param_1 + 0x628) + 0x78))(param_1 + 0x628,0,0);
    FUN_1402176f0(param_1);
  }
  else if (uVar1 == 2) {
    *(byte *)(param_1 + 0x46a0) = *(byte *)(param_1 + 0x46a0) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x628) + 0x98))(param_1 + 0x628);
                    /* WARNING: Could not recover jumptable at 0x00014021707c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x628) + 0x78))(param_1 + 0x628,0,0);
    return;
  }
  return;
}



/* 1402170d0  FUN_1402170d0  size=966 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 966 bytes, 204 instrs, 22 branches; api: FUN_14014aa00; text: "Saving
   custom model "%s" " "CustomModel" "seCustomModel::SaveToScript(): Model "%s" is not found in the
   script " "seCustomModel::SaveToScript(): Error generating the model scrip "; callers: 0, callees:
   12 */

void FUN_1402170d0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auStackY_dc8 [32];
  undefined8 ****local_d98;
  undefined8 uStack_d90;
  undefined8 local_d88;
  ulonglong local_d80;
  undefined8 ****local_d78;
  undefined8 uStack_d70;
  undefined8 local_d68;
  ulonglong local_d60;
  undefined4 local_d58;
  undefined4 local_d54;
  undefined4 local_954;
  undefined4 local_554;
  undefined1 local_154;
  undefined8 local_4c;
  longlong local_40;
  undefined8 local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_dc8;
  plVar5 = *(longlong **)(param_1 + 0x608);
  plVar2 = plVar5;
  if (0xf < (ulonglong)plVar5[3]) {
    plVar2 = (longlong *)*plVar5;
  }
  FUN_14029dec0("Saving custom model \"%s\"\n",plVar2);
  local_d58 = 0;
  lVar4 = -1;
  local_d54 = 0xffffffff;
  local_954 = 0;
  local_554 = 0;
  local_154 = 0;
  local_4c = 0;
  local_40 = 0;
  local_38 = 0;
  cVar1 = FUN_1402c0830(&local_d58,plVar5 + 0xa5,0);
  if (cVar1 != '\0') {
    plVar2 = plVar5;
    if (0xf < (ulonglong)plVar5[3]) {
      plVar2 = (longlong *)*plVar5;
    }
    cVar1 = FUN_1402c14c0(&local_d58,"CustomModel",plVar2);
    if (cVar1 == '\0') {
      if (0xf < (ulonglong)plVar5[3]) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_14029dca0("seCustomModel::SaveToScript(): Model \"%s\" is not found in the script\n",
                    plVar5);
    }
    else {
      cVar1 = FUN_140488e20(plVar5,&local_d58);
      if (cVar1 != '\0') {
        cVar1 = FUN_1402c1c10(&local_d58,plVar5 + 0xa5);
        if (local_40 != 0) {
          thunk_FUN_14014aa00();
        }
        if (cVar1 != '\0') {
          return;
        }
        goto LAB_140217217;
      }
      FUN_14029dca0("seCustomModel::SaveToScript(): Error generating the model scrip\n");
    }
  }
  if (local_40 != 0) {
    thunk_FUN_14014aa00();
  }
LAB_140217217:
  local_d78 = (undefined8 ****)0x0;
  uStack_d70 = 0;
  local_d68 = 0;
  local_d60 = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2b5c + lVar6 * 2) != 0);
  FUN_14001f2d0(&local_d78);
  local_d98 = (undefined8 ****)0x0;
  uStack_d90 = 0;
  local_d88 = 0;
  local_d80 = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f1f34 + lVar4 * 2) != 0);
  uVar7 = FUN_14001f2d0(&local_d98,DAT_1407f1f34,lVar4);
  _DAT_140d80288 = 0;
  _DAT_140d80570 = &DAT_1407f27cc;
  DAT_140d80328 = DAT_140d80328 & 0xf7;
  DAT_140d80610 = DAT_140d80610 | 8;
  FUN_14024ba70(uVar7,0,0);
  ppppuVar3 = &local_d78;
  if (7 < local_d60) {
    ppppuVar3 = local_d78;
  }
  FUN_140018ff0(&DAT_140d7f7c0,ppppuVar3,local_d68);
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  ppppuVar3 = &local_d98;
  if (7 < local_d80) {
    ppppuVar3 = local_d98;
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
  if (7 < local_d80) {
    if ((0xfff < local_d80 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d98 + (-8 - (longlong)local_d98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_d60) {
    if ((0xfff < local_d60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d78 + (-8 - (longlong)local_d78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402174a0  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=426 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 426 bytes, 81 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
     seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_48 [12];
  undefined4 uStack_3c;
  
  if (param_2 < 0) {
    FUN_140253ef0(&DAT_140d81b80,*(longlong *)(param_1 + 0x608) + 0x68);
  }
  else {
    puVar4 = (undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) + (longlong)param_2 * 4);
    if (puVar4 != (undefined8 *)0x0) {
      DAT_140d87070 = 1;
      uVar1 = *(undefined4 *)puVar4;
      uVar2 = *(undefined4 *)((longlong)puVar4 + 4);
      DAT_140d87018 = *puVar4;
      uVar3 = *(undefined4 *)(puVar4 + 1);
      DAT_140d87010 = 0;
      DAT_140d87020 = uVar3;
      _DAT_140d87028 = DAT_140d87018;
      _DAT_140d87030 = uVar3;
      _DAT_140d87068 = puVar4;
      local_58 = DAT_140d87018;
      local_50 = uVar3;
      puVar4 = (undefined8 *)FUN_1404433a0(local_48,&local_58);
      _DAT_140d87034 = *puVar4;
      _DAT_140d8703c = *(undefined4 *)(puVar4 + 1);
      uStack_3c = 0x3f800000;
      uRam0000000140d82be0 = 0x3f800000;
      uRam0000000140d82bf0 = 0x3f800000;
      uRam0000000140d82c00 = 0x3f800000;
      uRam0000000140d82c10 = 0x3f800000;
      _DAT_140d82bd4 = uVar1;
      uRam0000000140d82bd8 = uVar2;
      uRam0000000140d82bdc = uVar3;
      _DAT_140d82be4 = uVar1;
      uRam0000000140d82be8 = uVar2;
      uRam0000000140d82bec = uVar3;
      _DAT_140d82bf4 = uVar1;
      uRam0000000140d82bf8 = uVar2;
      uRam0000000140d82bfc = uVar3;
      _DAT_140d82c04 = uVar1;
      uRam0000000140d82c08 = uVar2;
      uRam0000000140d82c0c = uVar3;
      FUN_140249f70(&DAT_140d81b80);
      (**(code **)(DAT_140d81b90 + 0xa8))(&DAT_140d81b90);
      DAT_140850628 = &DAT_140d81b80;
    }
  }
  if (DAT_140d87080 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87080,8);
  }
  DAT_140d87080 = operator_new(0x18);
  *DAT_140d87080 = &vftable;
  DAT_140d87080[1] = param_1;
  DAT_140d87080[2] = FUN_1402176f0;
  return;
}



/* 140217650  FUN_140217650  size=140 */

/* [analysis] engine; 140 bytes, 34 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_140217650(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  uint local_res8 [8];
  
  if ((*(longlong *)(param_1 + 0x608) != 0) && (lVar2 = *(longlong *)(param_1 + 0x5f8), lVar2 != 0))
  {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x608) + 0x40);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      *(undefined8 *)(lVar2 + 0x54) = *(undefined8 *)(param_1 + 0x610);
      *(undefined4 *)(lVar2 + 0x5c) = *(undefined4 *)(param_1 + 0x618);
    }
    else if (iVar1 == 3) {
      *(undefined8 *)(lVar2 + 0x24) = *(undefined8 *)(param_1 + 0x610);
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x618);
    }
    local_res8[0] = (uint)(*(int *)(*(longlong *)(param_1 + 0x608) + 0x40) == 3);
    FUN_14018f570(local_res8[0],local_res8,param_1 + 0x5c0);
  }
  return;
}



/* 1402176f0  FUN_1402176f0  size=587 */

/* [analysis] engine; 587 bytes, 111 instrs, 10 branches; callers: 2, callees: 1 */

void FUN_1402176f0(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_res8 [2];
  
  lVar10 = *(longlong *)(param_1 + 0x608);
  if (lVar10 != 0) {
    uVar2 = *(undefined4 *)(lVar10 + 0x68);
    uVar3 = *(undefined4 *)(lVar10 + 0x6c);
    uVar4 = *(undefined4 *)(lVar10 + 0x70);
    *(undefined4 *)(param_1 + 0x198fc) = uVar2;
    uVar9 = 0;
    *(undefined4 *)(param_1 + 0x19900) = uVar3;
    *(undefined4 *)(param_1 + 0x19904) = uVar4;
    *(undefined4 *)(param_1 + 0x19908) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1990c) = uVar2;
    *(undefined4 *)(param_1 + 0x19910) = uVar3;
    *(undefined4 *)(param_1 + 0x19914) = uVar4;
    *(undefined4 *)(param_1 + 0x19918) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1991c) = uVar2;
    *(undefined4 *)(param_1 + 0x19920) = uVar3;
    *(undefined4 *)(param_1 + 0x19924) = uVar4;
    *(undefined4 *)(param_1 + 0x19928) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1992c) = uVar2;
    *(undefined4 *)(param_1 + 0x19930) = uVar3;
    *(undefined4 *)(param_1 + 0x19934) = uVar4;
    *(undefined4 *)(param_1 + 0x19938) = 0x3f800000;
    if (0 < *(int *)(*(longlong *)(lVar10 + 0xe8) + 0x28)) {
      lVar11 = 0;
      do {
        if (uVar9 < 0x80) {
          uVar8 = *(uint *)(lVar10 + 0x300 + (ulonglong)(uVar9 >> 5) * 4);
          if ((*(byte *)(*(longlong *)(param_1 + 0x1c170) + 0x288 + lVar11) & 4) == 0) {
            uVar8 = uVar8 & ~(1 << (uVar9 & 0x1f));
          }
          else {
            uVar8 = uVar8 | 1 << (uVar9 & 0x1f);
          }
          *(uint *)(lVar10 + 0x300 + (ulonglong)(uVar9 >> 5) * 4) = uVar8;
        }
        lVar10 = *(longlong *)(param_1 + 0x608);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 0x2b0;
      } while ((int)uVar9 < *(int *)(*(longlong *)(lVar10 + 0xe8) + 0x28));
    }
    plVar5 = *(longlong **)(lVar10 + 0xe8);
    if (((int)plVar5[6] != 0) && (lVar11 = *plVar5, lVar11 != plVar5[1])) {
      do {
        if (*(int *)(lVar11 + 0x2c) == 7) {
          uVar9 = *(uint *)(lVar11 + 0x38);
          lVar10 = *(longlong *)(lVar10 + 0x310);
          lVar6 = *(longlong *)(param_1 + 0x1c168);
          lVar12 = (longlong)*(int *)(lVar11 + 0x34) * 0x2b8;
          uVar2 = *(undefined4 *)(lVar10 + (ulonglong)uVar9 * 4);
          uVar3 = *(undefined4 *)(lVar10 + (ulonglong)(uVar9 + 1) * 4);
          uVar4 = *(undefined4 *)(lVar10 + (ulonglong)(uVar9 + 2) * 4);
          puVar1 = (undefined4 *)(lVar12 + 0x26c + lVar6);
          *puVar1 = uVar2;
          puVar1[1] = uVar3;
          puVar1[2] = uVar4;
          puVar1[3] = 0x3f800000;
          puVar1 = (undefined4 *)(lVar12 + 0x27c + lVar6);
          *puVar1 = uVar2;
          puVar1[1] = uVar3;
          puVar1[2] = uVar4;
          puVar1[3] = 0x3f800000;
          puVar1 = (undefined4 *)(lVar12 + 0x28c + lVar6);
          *puVar1 = uVar2;
          puVar1[1] = uVar3;
          puVar1[2] = uVar4;
          puVar1[3] = 0x3f800000;
          puVar1 = (undefined4 *)(lVar12 + 0x29c + lVar6);
          *puVar1 = uVar2;
          puVar1[1] = uVar3;
          puVar1[2] = uVar4;
          puVar1[3] = 0x3f800000;
        }
        lVar10 = *(longlong *)(param_1 + 0x608);
        lVar11 = lVar11 + 0x48;
      } while (lVar11 != *(longlong *)(*(longlong *)(lVar10 + 0xe8) + 8));
    }
    bVar7 = (*(byte *)(param_1 + 0x7e58) >> 2 ^ *(byte *)(lVar10 + 0x340)) & 1 ^
            *(byte *)(lVar10 + 0x340);
    *(byte *)(lVar10 + 0x340) = bVar7;
    local_res8[0] = (uint)(*(int *)(*(longlong *)(param_1 + 0x608) + 0x40) == 3);
    FUN_14018f570(bVar7,local_res8,param_1 + 0x5c0);
  }
  return;
}



/* 140217950  FUN_140217950  size=638 */

/* [analysis] engine; 638 bytes, 141 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_140217950(longlong param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  bVar6 = *(byte *)((longlong)(int)param_2 * 0x2b0 + 0x288 + *(longlong *)(param_1 + 0x1c170)) >> 2
          & 1;
  if (param_2 < 0x80) {
    lVar4 = *(longlong *)(param_1 + 0x608) + (ulonglong)(param_2 >> 5) * 4;
    uVar3 = *(uint *)(lVar4 + 0x300);
    if (bVar6 == 0) {
      uVar3 = uVar3 & ~(1 << (param_2 & 0x1f));
    }
    else {
      uVar3 = uVar3 | 1 << (param_2 & 0x1f);
    }
    *(uint *)(lVar4 + 0x300) = uVar3;
  }
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x608) + 0xe8);
  lVar4 = *plVar2;
  if (lVar4 != plVar2[1]) {
    do {
      if (*(int *)(lVar4 + 0x30) != param_3) goto switchD_140217a04_default;
      switch(*(undefined4 *)(lVar4 + 0x2c)) {
      case 1:
        if ((*(byte *)(lVar4 + 0x40) & 1) == 0) {
          lVar8 = (longlong)*(int *)(lVar4 + 0x34) * 0x2b0;
          lVar7 = *(longlong *)(param_1 + 0x1c170);
          goto LAB_140217b82;
        }
        break;
      case 2:
        lVar8 = (longlong)*(int *)(lVar4 + 0x34) * 0x1408;
        lVar7 = *(longlong *)(param_1 + 0x1c178);
        goto LAB_140217b82;
      case 3:
        iVar5 = *(int *)(lVar4 + 0x3c);
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            iVar5 = iVar5 * *(int *)(lVar4 + 0x34) + iVar9;
            iVar9 = iVar9 + 1;
            lVar7 = (longlong)iVar5 * 0x1408;
            pbVar1 = (byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c180));
            *pbVar1 = *pbVar1 ^ (bVar6 << 2 ^
                                *(byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c180))) & 4;
            iVar5 = *(int *)(lVar4 + 0x3c);
          } while (iVar9 < iVar5);
        }
        break;
      case 4:
        iVar5 = *(int *)(lVar4 + 0x3c);
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            iVar5 = iVar5 * *(int *)(lVar4 + 0x34) + iVar9;
            iVar9 = iVar9 + 1;
            lVar7 = (longlong)iVar5 * 0x1408;
            pbVar1 = (byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c188));
            *pbVar1 = *pbVar1 ^ (bVar6 << 2 ^
                                *(byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c188))) & 4;
            iVar5 = *(int *)(lVar4 + 0x3c);
          } while (iVar9 < iVar5);
        }
        break;
      case 5:
        iVar5 = *(int *)(lVar4 + 0x3c);
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            iVar5 = iVar5 * *(int *)(lVar4 + 0x34) + iVar9;
            iVar9 = iVar9 + 1;
            lVar7 = (longlong)iVar5 * 0x1408;
            pbVar1 = (byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c190));
            *pbVar1 = *pbVar1 ^ (bVar6 << 2 ^
                                *(byte *)(lVar7 + 0x248 + *(longlong *)(param_1 + 0x1c190))) & 4;
            iVar5 = *(int *)(lVar4 + 0x3c);
          } while (iVar9 < iVar5);
        }
        break;
      case 6:
        lVar8 = (longlong)*(int *)(lVar4 + 0x34) * 0x1408;
        lVar7 = *(longlong *)(param_1 + 0x1c198);
        goto LAB_140217b82;
      case 7:
        lVar8 = (longlong)*(int *)(lVar4 + 0x34) * 0x5c0;
        lVar7 = *(longlong *)(param_1 + 0x1c160);
LAB_140217b82:
        pbVar1 = (byte *)(lVar8 + 0x248 + lVar7);
        *pbVar1 = *pbVar1 ^ (bVar6 << 2 ^ *(byte *)(lVar8 + 0x248 + lVar7)) & 4;
      }
switchD_140217a04_default:
      lVar4 = lVar4 + 0x48;
    } while (lVar4 != *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 8));
  }
  FUN_1402176f0(param_1);
  return;
}



/* 140217c00  FUN_140217c00  size=3164 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3164 bytes, 609 instrs, 38 branches; api: FUN_14014aa00; callers: 3, callees:
   12 */

void FUN_140217c00(longlong param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  bool bVar22;
  double dVar23;
  undefined1 auStackY_f8 [32];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulonglong local_98;
  ulonglong local_90;
  
  local_90 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  uVar15 = 0;
  uVar20 = 1;
  iVar11 = *(int *)(*(longlong *)(param_1 + 0x608) + 0x40);
  if (iVar11 == 0) {
    *(undefined4 *)(param_1 + 0x6d1c) = 0;
  }
  else if (iVar11 == 3) {
    *(undefined4 *)(param_1 + 0x6d1c) = 1;
  }
  FUN_140218f10(param_1);
  FUN_140218cc0(param_1);
  *(undefined4 *)(param_1 + 0x863c) = *(undefined4 *)(*(longlong *)(param_1 + 0x608) + 0x88);
  FUN_1402549e0(&local_b0,*(longlong *)(param_1 + 0x608) + 0x528);
  FUN_14001cba0(param_1 + 0x6a50,&local_b0);
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_ac,local_b0) - *(longlong *)(CONCAT44(uStack_ac,local_b0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_1402549e0(&local_b0,*(longlong *)(param_1 + 0x608) + 0xa8);
  FUN_14001cba0(param_1 + 0x6728,&local_b0);
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_ac,local_b0) - *(longlong *)(CONCAT44(uStack_ac,local_b0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar14 = *(longlong *)(param_1 + 0x608);
  puVar13 = (undefined8 *)(lVar14 + 0x20);
  if ((undefined8 *)(param_1 + 0x6400) != puVar13) {
    if (7 < *(ulonglong *)(lVar14 + 0x38)) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x6400),puVar13,*(undefined8 *)(lVar14 + 0x30));
  }
  lVar14 = *(longlong *)(param_1 + 0x608);
  cVar7 = *(char *)(lVar14 + 0x340);
  *(undefined8 *)(param_1 + 0xa030) = 0x4024000000000000;
  *(byte *)(param_1 + 0x7e58) =
       (cVar7 << 2 ^ *(byte *)(param_1 + 0x7e58)) & 4 ^ *(byte *)(param_1 + 0x7e58);
  dVar23 = (double)FUN_14014e5e0(0x4024000000000000);
  *(byte *)(param_1 + 0xa069) = *(byte *)(param_1 + 0xa069) | 0x20;
  dVar23 = 1.0 / dVar23;
  *(double *)(param_1 + 0xa038) = dVar23;
  FUN_1403534c0(param_1 + 0x8c68,lVar14 + 0x8c,0x3a83126f,0x447a0000);
  *(byte *)(param_1 + 0xb471) = *(byte *)(param_1 + 0xb471) | 0x20;
  *(double *)(param_1 + 0xb440) = dVar23;
  *(undefined8 *)(param_1 + 0xb438) = 0x4024000000000000;
  FUN_1403534c0(param_1 + 0xa070,*(longlong *)(param_1 + 0x608) + 0x90,0x3a83126f,0x447a0000);
  *(byte *)(param_1 + 0xc879) = *(byte *)(param_1 + 0xc879) | 0x20;
  *(double *)(param_1 + 0xc848) = dVar23;
  *(undefined8 *)(param_1 + 0xc840) = 0x4024000000000000;
  FUN_1403534c0(param_1 + 0xb478,*(longlong *)(param_1 + 0x608) + 0x94,0x3a83126f,0x447a0000);
  *(byte *)(param_1 + 0x154b1) = *(byte *)(param_1 + 0x154b1) | 0x20;
  *(double *)(param_1 + 0x15480) = dVar23;
  *(undefined8 *)(param_1 + 0x15478) = 0x4024000000000000;
  FUN_14034ac40(param_1 + 0x140b0,*(longlong *)(param_1 + 0x608) + 0x50,0x3f847ae140000000,0);
  *(byte *)(param_1 + 0x168b9) = *(byte *)(param_1 + 0x168b9) | 0x20;
  *(double *)(param_1 + 0x16888) = dVar23;
  *(undefined8 *)(param_1 + 0x16880) = 0x4024000000000000;
  FUN_14034ac40(param_1 + 0x154b8,*(longlong *)(param_1 + 0x608) + 0x58,0x3f847ae140000000,0);
  *(byte *)(param_1 + 0x17cc1) = *(byte *)(param_1 + 0x17cc1) | 0x20;
  *(double *)(param_1 + 0x17c90) = dVar23;
  *(undefined8 *)(param_1 + 0x17c88) = 0x4024000000000000;
  FUN_14034ac40(param_1 + 0x168c0,*(longlong *)(param_1 + 0x608) + 0x60,0x3f847ae140000000,0);
  *(byte *)(param_1 + 0x190c9) = *(byte *)(param_1 + 0x190c9) | 0x20;
  *(double *)(param_1 + 0x19098) = dVar23;
  *(undefined8 *)(param_1 + 0x19090) = 0x4024000000000000;
  FUN_1403534c0(param_1 + 0x17cc8,*(longlong *)(param_1 + 0x608) + 0x48,0x3c23d70a,0x42c80000);
  lVar14 = *(longlong *)(param_1 + 0x608);
  uVar10 = *(undefined4 *)(lVar14 + 0x70);
  uVar3 = *(undefined4 *)(lVar14 + 0x68);
  uVar4 = *(undefined4 *)(lVar14 + 0x6c);
  *(undefined4 *)(param_1 + 0x198fc) = uVar3;
  *(undefined4 *)(param_1 + 0x19900) = uVar4;
  *(undefined4 *)(param_1 + 0x19904) = uVar10;
  *(undefined4 *)(param_1 + 0x19908) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1990c) = uVar3;
  *(undefined4 *)(param_1 + 0x19910) = uVar4;
  *(undefined4 *)(param_1 + 0x19914) = uVar10;
  *(undefined4 *)(param_1 + 0x19918) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1991c) = uVar3;
  *(undefined4 *)(param_1 + 0x19920) = uVar4;
  *(undefined4 *)(param_1 + 0x19924) = uVar10;
  *(undefined4 *)(param_1 + 0x19928) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1992c) = uVar3;
  *(undefined4 *)(param_1 + 0x19930) = uVar4;
  *(undefined4 *)(param_1 + 0x19934) = uVar10;
  *(undefined4 *)(param_1 + 0x19938) = 0x3f800000;
  FUN_1403534c0(param_1 + 0xc880,*(longlong *)(param_1 + 0x608) + 0x98,0xbf800000,0x3f800000);
  FUN_1403534c0(param_1 + 0xdc88,*(longlong *)(param_1 + 0x608) + 0x9c,0xbf800000,0x3f800000);
  FUN_1403534c0(param_1 + 0xf090,*(longlong *)(param_1 + 0x608) + 0xa0,0xbf800000,0x3f800000);
  FUN_1403534c0(param_1 + 0x10498,param_1 + 0x610,0xbf800000,0x3f800000);
  FUN_1403534c0(param_1 + 0x118a0,param_1 + 0x614,0xbf800000,0x3f800000);
  FUN_1403534c0(param_1 + 0x12ca8,param_1 + 0x618,0xbf800000,0x3f800000);
  dVar23 = (double)FUN_140440790(&DAT_140855480);
  FUN_14034ac40(param_1 + 0x19948,*(longlong *)(param_1 + 0x608) + 0x78,dVar23 - 100000000.0,
                SUB84(dVar23 + 100000000.0,0));
  FUN_14034ac40(param_1 + 0x1ad50,*(longlong *)(param_1 + 0x608) + 0x80,0,0);
  lVar17 = *(longlong *)(param_1 + 0x608);
  lVar14 = **(longlong **)(lVar17 + 0xe8);
  if (lVar14 != (*(longlong **)(lVar17 + 0xe8))[1]) {
    piVar21 = (int *)(lVar14 + 0x34);
    piVar19 = (int *)(lVar14 + 0x3c);
    do {
      switch(*(undefined4 *)(lVar14 + 0x2c)) {
      case 2:
        if ((*(uint *)(lVar14 + 0x40) & 4) == 0) {
          lVar17 = (longlong)*(int *)(lVar14 + 0x34) * 0x1408;
          bVar8 = *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c178));
          *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c178)) =
               ((char)(*(uint *)(lVar14 + 0x40) >> 1) << 5 ^ bVar8) & 0x20 ^ bVar8;
          lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                   (longlong)*(int *)(lVar14 + 0x38) * 4;
          lVar12 = (longlong)*(int *)(lVar14 + 0x34) * 0x1408 + *(longlong *)(param_1 + 0x1c178);
          goto LAB_1402183fd;
        }
        iVar11 = *(int *)(lVar14 + 0x38);
        lVar12 = *(longlong *)(param_1 + 0x1c178);
        fVar5 = *(float *)(lVar14 + 0x28);
        fVar6 = *(float *)(lVar14 + 0x24);
        lVar18 = (longlong)*(int *)(lVar14 + 0x34) * 0x1408;
        lVar17 = *(longlong *)(lVar17 + 0x328);
        pbVar2 = (byte *)(lVar18 + 0x1400 + lVar12);
        *pbVar2 = *pbVar2 & 0xe3;
        puVar1 = (undefined4 *)(lVar17 + (longlong)iVar11 * 4);
        *(undefined4 **)(lVar18 + 0x250 + lVar12) = puVar1;
        *(undefined4 *)(lVar18 + 0x13f8 + lVar12) = 1;
        if (puVar1 == (undefined4 *)0x0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *puVar1;
        }
        *(int *)(lVar18 + 0x13e8 + lVar12) = (int)fVar5;
        *(undefined4 *)(lVar18 + 0x13d8 + lVar12) = uVar10;
        *(int *)(lVar18 + 0x13e0 + lVar12) = (int)fVar6;
        iVar11 = ((int)fVar5 - (int)fVar6) / 0x28;
        if (iVar11 < 1) {
          iVar11 = 1;
        }
        pbVar2 = (byte *)(lVar18 + 0x1401 + lVar12);
        *pbVar2 = *pbVar2 & 0x7f;
        *(int *)(lVar18 + 0x13f0 + lVar12) = iVar11;
        break;
      case 3:
        iVar11 = *(int *)(lVar14 + 0x3c);
        iVar16 = 0;
        if (0 < iVar11) {
          do {
            lVar17 = (longlong)(iVar11 * *piVar21 + iVar16) * 0x1408;
            bVar8 = *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c180));
            *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c180)) =
                 ((char)(*(uint *)(lVar14 + 0x40) >> 1) << 5 ^ bVar8) & 0x20 ^ bVar8;
            FUN_1403534c0((longlong)(*piVar19 * *(int *)(lVar14 + 0x34) + iVar16) * 0x1408 +
                          *(longlong *)(param_1 + 0x1c180),
                          *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                          (longlong)(*(int *)(lVar14 + 0x38) + iVar16) * 4,
                          *(undefined4 *)(lVar14 + 0x24),*(undefined4 *)(lVar14 + 0x28));
            iVar11 = *(int *)(lVar14 + 0x3c);
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar11);
        }
        break;
      case 4:
        iVar11 = *(int *)(lVar14 + 0x3c);
        iVar16 = 0;
        if (0 < iVar11) {
          do {
            lVar17 = (longlong)(iVar11 * *(int *)(lVar14 + 0x34) + iVar16) * 0x1408;
            bVar8 = *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c188));
            *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c188)) =
                 ((char)(*(uint *)(lVar14 + 0x40) >> 1) << 5 ^ bVar8) & 0x20 ^ bVar8;
            FUN_1403534c0((longlong)(*(int *)(lVar14 + 0x3c) * *(int *)(lVar14 + 0x34) + iVar16) *
                          0x1408 + *(longlong *)(param_1 + 0x1c188),
                          *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                          (longlong)(*(int *)(lVar14 + 0x38) + iVar16) * 4,
                          *(undefined4 *)(lVar14 + 0x24),*(undefined4 *)(lVar14 + 0x28));
            iVar11 = *(int *)(lVar14 + 0x3c);
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar11);
        }
        break;
      case 5:
        iVar11 = *(int *)(lVar14 + 0x3c);
        iVar16 = 0;
        if (0 < iVar11) {
          do {
            lVar17 = (longlong)(iVar11 * *(int *)(lVar14 + 0x34) + iVar16) * 0x1408;
            bVar8 = *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c190));
            *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c190)) =
                 ((char)(*(uint *)(lVar14 + 0x40) >> 1) << 5 ^ bVar8) & 0x20 ^ bVar8;
            FUN_1403534c0((longlong)(*(int *)(lVar14 + 0x34) * *(int *)(lVar14 + 0x3c) + iVar16) *
                          0x1408 + *(longlong *)(param_1 + 0x1c190),
                          *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                          (longlong)(*(int *)(lVar14 + 0x38) + iVar16) * 4,
                          *(undefined4 *)(lVar14 + 0x24),*(undefined4 *)(lVar14 + 0x28));
            iVar11 = *(int *)(lVar14 + 0x3c);
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar11);
        }
        break;
      case 6:
        lVar17 = (longlong)*(int *)(lVar14 + 0x34) * 0x1408;
        bVar8 = *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c198));
        *(byte *)(lVar17 + 0x1401 + *(longlong *)(param_1 + 0x1c198)) =
             ((char)(*(uint *)(lVar14 + 0x40) >> 1) << 5 ^ bVar8) & 0x20 ^ bVar8;
        lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                 (longlong)(*(int *)(lVar14 + 0x38) + *(int *)(param_1 + 0x1c1a4)) * 4;
        lVar12 = (longlong)*(int *)(lVar14 + 0x34) * 0x1408 + *(longlong *)(param_1 + 0x1c198);
LAB_1402183fd:
        FUN_1403534c0(lVar12,lVar17,*(undefined4 *)(lVar14 + 0x24),*(undefined4 *)(lVar14 + 0x28));
        break;
      case 7:
        uVar9 = *(uint *)(lVar14 + 0x38);
        lVar17 = *(longlong *)(lVar17 + 0x310);
        lVar12 = *(longlong *)(param_1 + 0x1c168);
        lVar18 = (longlong)*(int *)(lVar14 + 0x34) * 0x2b8;
        local_b0 = *(undefined4 *)(lVar17 + (ulonglong)uVar9 * 4);
        uStack_ac = *(undefined4 *)(lVar17 + (ulonglong)(uVar9 + 1) * 4);
        uStack_a8 = *(undefined4 *)(lVar17 + (ulonglong)(uVar9 + 2) * 4);
        puVar1 = (undefined4 *)(lVar18 + 0x26c + lVar12);
        *puVar1 = local_b0;
        puVar1[1] = uStack_ac;
        puVar1[2] = uStack_a8;
        puVar1[3] = 0x3f800000;
        puVar1 = (undefined4 *)(lVar18 + 0x27c + lVar12);
        *puVar1 = local_b0;
        puVar1[1] = uStack_ac;
        puVar1[2] = uStack_a8;
        puVar1[3] = 0x3f800000;
        puVar1 = (undefined4 *)(lVar18 + 0x28c + lVar12);
        *puVar1 = local_b0;
        puVar1[1] = uStack_ac;
        puVar1[2] = uStack_a8;
        puVar1[3] = 0x3f800000;
        puVar1 = (undefined4 *)(lVar18 + 0x29c + lVar12);
        *puVar1 = local_b0;
        puVar1[1] = uStack_ac;
        puVar1[2] = uStack_a8;
        puVar1[3] = 0x3f800000;
        uStack_a4 = 0x3f800000;
      }
      lVar17 = *(longlong *)(param_1 + 0x608);
      lVar14 = lVar14 + 0x48;
      piVar21 = piVar21 + 0x12;
      piVar19 = piVar19 + 0x12;
    } while (lVar14 != *(longlong *)(*(longlong *)(lVar17 + 0xe8) + 8));
  }
  if (0 < *(int *)(*(longlong *)(lVar17 + 0xe8) + 0x28)) {
    lVar14 = 0;
    do {
      if (uVar15 < 0x80) {
        bVar22 = (*(uint *)(lVar17 + 0x300 + (ulonglong)(uVar15 >> 5) * 4) & uVar20) != 0;
      }
      else {
        bVar22 = false;
      }
      lVar17 = *(longlong *)(param_1 + 0x1c170);
      uVar15 = uVar15 + 1;
      uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      pbVar2 = (byte *)(lVar17 + 0x288 + lVar14);
      *pbVar2 = *pbVar2 & 0xfb;
      pbVar2 = (byte *)(lVar17 + 0x288 + lVar14);
      *pbVar2 = *pbVar2 | bVar22 << 2;
      lVar14 = lVar14 + 0x2b0;
      lVar17 = *(longlong *)(param_1 + 0x608);
    } while ((int)uVar15 < *(int *)(*(longlong *)(lVar17 + 0xe8) + 0x28));
  }
  lVar14 = **(longlong **)(lVar17 + 0xe8);
  if (lVar14 != (*(longlong **)(lVar17 + 0xe8))[1]) {
    do {
      if ((*(int *)(lVar14 + 0x2c) == 1) && ((*(byte *)(lVar14 + 0x40) & 1) != 0)) {
        FUN_140217950(param_1,*(undefined4 *)(lVar14 + 0x34),*(undefined4 *)(lVar14 + 0x30));
      }
      lVar14 = lVar14 + 0x48;
    } while (lVar14 != *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 8));
  }
  return;
}



/* 140218880  FUN_140218880  size=665 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 665 bytes, 148 instrs, 14 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

void FUN_140218880(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStackY_a8 [32];
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x608) + 0xe8);
  lVar5 = *plVar6;
  if (lVar5 != plVar6[1]) {
    do {
      if (*(int *)(lVar5 + 0x2c) == 6) {
        lVar7 = (longlong)*(int *)(lVar5 + 0x34) * 0x1408;
        bVar1 = *(byte *)(lVar7 + 0x1401 + *(longlong *)(param_1 + 0x1c198));
        *(byte *)(lVar7 + 0x1401 + *(longlong *)(param_1 + 0x1c198)) =
             ((char)(*(uint *)(lVar5 + 0x40) >> 1) << 5 ^ bVar1) & 0x20 ^ bVar1;
        FUN_1403534c0((longlong)*(int *)(lVar5 + 0x34) * 0x1408 + *(longlong *)(param_1 + 0x1c198),
                      *(longlong *)(*(longlong *)(param_1 + 0x608) + 0x310) +
                      (longlong)(*(int *)(lVar5 + 0x38) + *(int *)(param_1 + 0x1c1a4)) * 4,
                      *(undefined4 *)(lVar5 + 0x24),*(undefined4 *)(lVar5 + 0x28));
        if (0x7ffffffffffffffeU -
            *(longlong *)((longlong)*(int *)(param_1 + 0x1c1a4) * 0x20 + param_1 + 0x1c1b8) <
            *(ulonglong *)(lVar5 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(&local_60);
        plVar6 = (longlong *)
                 (*(longlong *)(param_1 + 0x1c198) + 0xab0 +
                 (longlong)*(int *)(lVar5 + 0x34) * 0x1408);
        if (plVar6 == (longlong *)&local_60) {
          uVar4 = uStack_48;
        }
        else {
          if (7 < (ulonglong)plVar6[3]) {
            lVar7 = *plVar6;
            lVar3 = lVar7;
            if ((0xfff < plVar6[3] * 2 + 2U) &&
               (lVar3 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar3) - 8U)) goto LAB_140218b00;
            thunk_FUN_14014aa00(lVar3);
          }
          uVar2 = CONCAT22(uStack_5e,local_60);
          local_60 = 0;
          *(undefined4 *)plVar6 = uVar2;
          *(undefined4 *)((longlong)plVar6 + 4) = uStack_5c;
          *(undefined4 *)(plVar6 + 1) = uStack_58;
          *(undefined4 *)((longlong)plVar6 + 0xc) = uStack_54;
          plVar6[2] = local_50;
          plVar6[3] = uStack_48;
          uVar4 = 7;
        }
        if (7 < uVar4) {
          lVar7 = CONCAT44(uStack_5c,CONCAT22(uStack_5e,local_60));
          if ((0xfff < uVar4 * 2 + 2) && (0x1f < (lVar7 - *(longlong *)(lVar7 + -8)) - 8U)) {
LAB_140218b00:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        (**(code **)(*(longlong *)
                      ((longlong)*(int *)(lVar5 + 0x34) * 0x1408 +
                      *(longlong *)(param_1 + 0x1c198) + 0x840) + 0x98))();
      }
      lVar5 = lVar5 + 0x48;
    } while (lVar5 != *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 8));
  }
  return;
}



/* 140218c20  FUN_140218c20  size=149 */

/* [analysis] engine; 149 bytes, 36 instrs, 8 branches; callers: 0, callees: 3 */

void FUN_140218c20(longlong param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x49dc);
  if ((iVar1 == 1) || (iVar1 == 2)) {
    FUN_140218cc0();
    return;
  }
  iVar3 = -2;
  if (iVar1 != 0) {
    iVar3 = iVar1 + 0x3ffd;
  }
  if (iVar3 == *(int *)(param_1 + 0x600)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x5f0);
  sVar2 = (short)iVar3;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    *(short *)(*(longlong *)(param_1 + 0x5f8) + 0x68) = sVar2;
  }
  else {
    if (iVar1 != 3) goto LAB_140218c84;
    *(short *)(*(longlong *)(param_1 + 0x5f8) + 0x40) = sVar2;
  }
  *(int *)(param_1 + 0x600) = (int)sVar2;
LAB_140218c84:
  FUN_1402193e0(param_1,*(undefined8 *)(param_1 + 0x5f8),*(undefined4 *)(param_1 + 0x5f0),
                param_1 + 0x5c0);
  FUN_14018e510();
  return;
}



/* 140218cc0  FUN_140218cc0  size=130 */

/* [analysis] engine; 130 bytes, 34 instrs, 9 branches; callers: 3, callees: 0 */

void FUN_140218cc0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  short local_res8;
  
  lVar2 = *(longlong *)(param_1 + 0x5f8);
  if (lVar2 == 0) {
    *(undefined4 *)(param_1 + 0x49dc) = 0xffffffff;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x5f0);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    local_res8 = *(short *)(lVar2 + 0x68);
  }
  else if (iVar1 == 3) {
    local_res8 = *(short *)(lVar2 + 0x40);
  }
  if (local_res8 == -2) {
    *(undefined4 *)(param_1 + 0x49dc) = 0;
    return;
  }
  if (local_res8 == -1) {
    *(undefined4 *)(param_1 + 0x49dc) = 1;
    return;
  }
  if (local_res8 < 0x4000) {
    *(undefined4 *)(param_1 + 0x49dc) = 2;
    return;
  }
  *(int *)(param_1 + 0x49dc) = local_res8 + -0x3ffd;
  return;
}



/* 140218d50  FUN_140218d50  size=440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 440 bytes, 104 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_140218d50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_140353370(param_1 + 0x8f0,DAT_1419b3320 + 3);
  (**(code **)(*param_1 + 0x18))(param_1);
  uVar5 = 0;
  if (DAT_1419b3320 != 0) {
    lVar4 = 0x78;
    do {
      FUN_1402549e0(&local_50,(longlong)(int)uVar5 * 0x558 + DAT_1419b3328);
      plVar3 = (longlong *)(param_1[0x93a] + lVar4);
      if (plVar3 != &local_50) {
        if (7 < (ulonglong)plVar3[3]) {
          lVar1 = *plVar3;
          lVar2 = lVar1;
          if ((0xfff < plVar3[3] * 2 + 2U) &&
             (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) goto LAB_140218ef4;
          thunk_FUN_14014aa00(lVar2);
        }
        plVar3[2] = 0;
        plVar3[3] = 7;
        *(undefined2 *)plVar3 = 0;
        *(uint *)plVar3 = CONCAT22(local_50._2_2_,(undefined2)local_50);
        *(undefined4 *)((longlong)plVar3 + 4) = local_50._4_4_;
        *(undefined4 *)(plVar3 + 1) = uStack_48;
        *(undefined4 *)((longlong)plVar3 + 0xc) = uStack_44;
        plVar3[2] = local_40;
        plVar3[3] = uStack_38;
        local_50._0_2_ = 0;
        local_40 = 0;
        uStack_38 = 7;
      }
      if (7 < uStack_38) {
        lVar1 = CONCAT44(local_50._4_4_,CONCAT22(local_50._2_2_,(undefined2)local_50));
        if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
LAB_140218ef4:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x28;
    } while (uVar5 < DAT_1419b3320);
  }
  FUN_140218cc0(param_1);
  (**(code **)(param_1[0x8f0] + 0x98))(param_1 + 0x8f0);
  return;
}



/* 140218f10  FUN_140218f10  size=996 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 996 bytes, 247 instrs, 29 branches; api: FUN_14014aa00; text: "Diffuse";
   callers: 3, callees: 5 */

void FUN_140218f10(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined **ppuVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_d8 [32];
  longlong local_a0 [4];
  undefined2 local_80;
  undefined2 uStack_7e;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70;
  ulonglong uStack_68;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *(undefined4 *)(param_1 + 0x75a4) = 0xffffffff;
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x608) + 0x40);
  if (iVar4 == 0) {
    FUN_140353370(param_1 + 0x7348,0x11);
    iVar4 = 0;
    lVar6 = 0;
    ppuVar3 = &PTR_DAT_1406863b0;
    do {
      local_a0[0] = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      local_a0[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while ((*ppuVar3)[lVar5] != '\0');
      FUN_14001ae90(local_a0);
      FUN_1402549e0(&local_60,local_a0);
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x7598) + lVar6);
      if (plVar2 != (longlong *)&local_60) {
        if (7 < (ulonglong)plVar2[3]) {
          lVar5 = *plVar2;
          lVar1 = lVar5;
          if ((0xfff < plVar2[3] * 2 + 2U) &&
             (lVar1 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar1) - 8U)) goto LAB_1402192a4;
          thunk_FUN_14014aa00(lVar1);
        }
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
        *(uint *)plVar2 = CONCAT22(uStack_5e,local_60);
        *(undefined4 *)((longlong)plVar2 + 4) = uStack_5c;
        *(undefined4 *)(plVar2 + 1) = uStack_58;
        *(undefined4 *)((longlong)plVar2 + 0xc) = uStack_54;
        plVar2[2] = local_50;
        plVar2[3] = uStack_48;
        local_50 = 0;
        uStack_48 = 7;
        local_60 = 0;
      }
      if (7 < uStack_48) {
        lVar5 = CONCAT44(uStack_5c,CONCAT22(uStack_5e,local_60));
        if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
LAB_1402192a4:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_50 = 0;
      uStack_48 = 7;
      local_60 = 0;
      if (0xf < (ulonglong)local_a0[3]) {
        if ((0xfff < local_a0[3] + 1U) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (*(int *)(*(longlong *)(param_1 + 0x608) + 0x44) == iVar4) {
        *(int *)(param_1 + 0x75a4) = iVar4;
      }
      iVar4 = iVar4 + 1;
      ppuVar3 = ppuVar3 + 1;
      lVar6 = lVar6 + 0x28;
    } while (iVar4 < 0x11);
  }
  else if (iVar4 == 3) {
    FUN_140353370(param_1 + 0x7348,4);
    iVar4 = 0;
    lVar6 = 0;
    ppuVar3 = &PTR_DAT_14067f840;
    do {
      local_a0[0] = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      local_a0[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while ((*ppuVar3)[lVar5] != '\0');
      FUN_14001ae90(local_a0);
      FUN_1402549e0(&local_80,local_a0);
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x7598) + lVar6);
      if (plVar2 != (longlong *)&local_80) {
        if (7 < (ulonglong)plVar2[3]) {
          lVar5 = *plVar2;
          lVar1 = lVar5;
          if ((0xfff < plVar2[3] * 2 + 2U) &&
             (lVar1 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar1) - 8U)) goto LAB_1402192ce;
          thunk_FUN_14014aa00(lVar1);
        }
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
        *(uint *)plVar2 = CONCAT22(uStack_7e,local_80);
        *(undefined4 *)((longlong)plVar2 + 4) = uStack_7c;
        *(undefined4 *)(plVar2 + 1) = uStack_78;
        *(undefined4 *)((longlong)plVar2 + 0xc) = uStack_74;
        plVar2[2] = local_70;
        plVar2[3] = uStack_68;
        local_70 = 0;
        uStack_68 = 7;
        local_80 = 0;
      }
      if (7 < uStack_68) {
        lVar5 = CONCAT44(uStack_7c,CONCAT22(uStack_7e,local_80));
        if ((0xfff < uStack_68 * 2 + 2) && (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
LAB_1402192ce:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70 = 0;
      uStack_68 = 7;
      local_80 = 0;
      if (0xf < (ulonglong)local_a0[3]) {
        if ((0xfff < local_a0[3] + 1U) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (*(int *)(*(longlong *)(param_1 + 0x608) + 0x44) == iVar4) {
        *(int *)(param_1 + 0x75a4) = iVar4;
      }
      iVar4 = iVar4 + 1;
      ppuVar3 = ppuVar3 + 1;
      lVar6 = lVar6 + 0x28;
    } while (iVar4 < 4);
  }
  return;
}



/* 140219330  FUN_140219330  size=69 */

/* [analysis] engine; 69 bytes, 15 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140219330(longlong param_1)

{
  FUN_14048b7b0(param_1,*(undefined4 *)(param_1 + 0x600));
  *(undefined8 *)(param_1 + 0x610) = *(undefined8 *)(param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(param_1 + 0x624);
  FUN_140217650(param_1);
  FUN_140217c00(param_1);
  return;
}



/* 140219380  FUN_140219380  size=77 */

/* [analysis] engine; 77 bytes, 16 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140219380(longlong param_1)

{
  FUN_14048b2c0(*(undefined8 *)(param_1 + 0x608),param_1 + 0x1c228);
  *(undefined8 *)(param_1 + 0x610) = *(undefined8 *)(param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(param_1 + 0x624);
  FUN_140217650(param_1);
  FUN_140217c00(param_1);
  return;
}



/* 1402193e0  FUN_1402193e0  size=317 */

/* [analysis] engine; 317 bytes, 69 instrs, 10 branches; callers: 2, callees: 4 */

undefined8 FUN_1402193e0(longlong param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  *(undefined8 *)(param_1 + 0x608) = 0;
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x5f0) = param_3;
  *(longlong *)(param_1 + 0x5f8) = param_2;
  uVar4 = param_4[1];
  *(undefined8 *)(param_1 + 0x5c0) = *param_4;
  *(undefined8 *)(param_1 + 0x5c8) = uVar4;
  uVar5 = *(undefined4 *)((longlong)param_4 + 0x14);
  uVar2 = *(undefined4 *)(param_4 + 3);
  uVar3 = *(undefined4 *)((longlong)param_4 + 0x1c);
  *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)(param_1 + 0x5d4) = uVar5;
  *(undefined4 *)(param_1 + 0x5d8) = uVar2;
  *(undefined4 *)(param_1 + 0x5dc) = uVar3;
  uVar4 = param_4[5];
  *(undefined8 *)(param_1 + 0x5e0) = param_4[4];
  *(undefined8 *)(param_1 + 0x5e8) = uVar4;
  if ((param_3 == 0) || (param_3 == 1)) {
    if (*(short *)(param_2 + 0x68) < 0x4000) {
      return 0;
    }
    *(int *)(param_1 + 0x600) = (int)*(short *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x610) = *(undefined8 *)(param_2 + 0x54);
    uVar5 = *(undefined4 *)(param_2 + 0x5c);
  }
  else {
    if (param_3 != 3) {
      *(undefined8 *)(param_1 + 0x614) = 0;
      *(undefined4 *)(param_1 + 0x610) = 0;
      goto LAB_1402194ae;
    }
    sVar1 = *(short *)(param_2 + 0x40);
    if (sVar1 < 0x4000) {
      return 0;
    }
    *(int *)(param_1 + 0x5d4) = *(int *)(param_1 + 0x5d4) + -0x4000000;
    *(int *)(param_1 + 0x600) = (int)sVar1;
    *(undefined8 *)(param_1 + 0x610) = *(undefined8 *)(param_2 + 0x24);
    uVar5 = *(undefined4 *)(param_2 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x618) = uVar5;
LAB_1402194ae:
  *(undefined8 *)(param_1 + 0x61c) = *(undefined8 *)(param_1 + 0x610);
  *(undefined4 *)(param_1 + 0x624) = *(undefined4 *)(param_1 + 0x618);
  lVar6 = FUN_14048b690((int)*(undefined8 *)(param_1 + 0x610),*(undefined4 *)(param_1 + 0x600));
  *(longlong *)(param_1 + 0x608) = lVar6;
  if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x518) & 1) == 0)) {
    return 0;
  }
  FUN_14021a690(param_1);
  FUN_140217c00(param_1);
  FUN_14048b2c0(param_1 + 0x1c228,*(undefined8 *)(param_1 + 0x608));
  return 1;
}



/* 140219570  seNebulaEditor::vfunction17  size=42 */

/* [analysis] engine; 42 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 __thiscall seNebulaEditor::vfunction17(seNebulaEditor *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 1402195a0  seNebulaEditor::vfunction6  size=743 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 743 bytes, 152 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall seNebulaEditor::vfunction6(seNebulaEditor *this)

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
  if ((DAT_1419f8bd8 == '\0') &&
     (cVar1 = FUN_1402193e0(this,DAT_1419f8a80,DAT_1419f89f8), cVar1 != '\0')) {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])();
    DAT_140850628 = this;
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
  _DAT_140d806b0 = FUN_140381a80;
  DAT_140d806b8 = 0;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = (seNebulaEditor *)&DAT_140d7f560;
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



/* 140219890  seNebulaEditor::vfunction11  size=43 */

/* [analysis] engine; 43 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seNebulaEditor::vfunction11(seNebulaEditor *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001402198b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402198ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1402198d0  seNebulaEditor::vfunction4  size=1055 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1055 bytes, 254 instrs, 22 branches; api: FUN_14014aa00; callers: 0, callees:
   7 */

void __thiscall seNebulaEditor::vfunction4(seNebulaEditor *this)

{
  ulonglong *puVar1;
  longlong *plVar2;
  longlong lVar3;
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
  if (2 < *(int *)&this[0xc].seDialogWindow_data.field_0x4d0) {
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2b14 + lVar4 * 2) != 0);
    FUN_140018ff0(*(undefined8 *)&this[0xc].seDialogWindow_data.field_0x4c8);
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f11cc + lVar4 * 2) != 0);
    FUN_14001f2d0(local_50);
    puVar1 = (ulonglong *)FUN_140023f10(local_50,0,&DAT_140685450);
    local_70 = *puVar1;
    uStack_68 = puVar1[1];
    local_60 = puVar1[2];
    uStack_58 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    plVar2 = (longlong *)FUN_1400225a0(&local_70,&DAT_14068544c);
    local_50[4] = *plVar2;
    lStack_28 = plVar2[1];
    local_20 = (undefined4)plVar2[2];
    uStack_1c = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_18 = (undefined4)plVar2[3];
    uStack_14 = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_14001cba0(*(longlong *)&this[0xc].seDialogWindow_data.field_0x4c8 + 0x28,local_50 + 4);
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
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2f74 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_50,DAT_1407f2f74,lVar3);
    puVar1 = (ulonglong *)FUN_140023f10(local_50,0,&DAT_140685450);
    local_70 = *puVar1;
    uStack_68 = puVar1[1];
    local_60 = puVar1[2];
    uStack_58 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    plVar2 = (longlong *)FUN_1400225a0(&local_70,&DAT_14068544c);
    local_50[4] = *plVar2;
    lStack_28 = plVar2[1];
    local_20 = (undefined4)plVar2[2];
    uStack_1c = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_18 = (undefined4)plVar2[3];
    uStack_14 = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_14001cba0(*(longlong *)&this[0xc].seDialogWindow_data.field_0x4c8 + 0x50,local_50 + 4);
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
  }
  return;
}



/* 140219d00  seNebulaEditor::vfunction3  size=210 */

/* [analysis] engine; 210 bytes, 40 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seNebulaEditor::vfunction3(seNebulaEditor *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8);
  FUN_140351f90();
  return;
}



/* 140219de0  seNebulaEditor::vfunction2  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seNebulaEditor::vfunction2(seNebulaEditor *this)

{
  FUN_14048af60(&this[0x4e].seDialogWindow_data.field_0x1a0);
  FUN_14021ac80(this);
  return;
}



/* 140219e10  FUN_140219e10  size=2123 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2123 bytes, 452 instrs, 42 branches; api: FUN_14014aa00; callers: 1, callees:
   13 */

void FUN_140219e10(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined1 auStackY_c8 [32];
  seArguments<int,int,seNIL>_vftable *local_80;
  int local_78;
  undefined4 local_74;
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  switch(*(undefined4 *)(param_2 + 0x2c)) {
  case 0:
    fVar1 = *(float *)(param_1 + 0x704);
    *(float *)(param_1 + 0x70c) = ((fVar1 + 20.0) - fVar1) + fVar1 + *(float *)(param_1 + 0x70c);
    FUN_140353280((longlong)*(int *)(param_2 + 0x34) * 0x5c0 + *(longlong *)(param_1 + 0x1c158),
                  param_1 + 0x628,param_2);
    break;
  case 1:
    FUN_14034aa50((longlong)*(int *)(param_2 + 0x34) * 0x2b0 + *(longlong *)(param_1 + 0x1c170),
                  param_1 + 0x628,param_2,0);
    iVar10 = *(int *)(param_2 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x1c170);
    if ((*(byte *)(param_2 + 0x40) & 1) == 0) {
      seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
      seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
                ((longlong *)((longlong)iVar10 * 0x2b0 + 600 + lVar5),param_1,FUN_1402176f0);
    }
    else {
      lVar8 = (longlong)iVar10 * 0x2b0;
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      lVar4 = *(longlong *)(lVar8 + 600 + lVar5);
      if (lVar4 != 0) {
        thunk_FUN_14014aa00(lVar4,8);
      }
      puVar6 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(int,int)___ptr64>
                        */
      *puVar6 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(int,int)___ptr64>::
                 vftable;
      puVar6[1] = param_1;
      puVar6[2] = FUN_140217950;
      *(undefined8 **)(lVar8 + 600 + lVar5) = puVar6;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
      local_80 = &seArguments<int,int,seNIL>::vftable;
      local_78 = iVar10;
      local_74 = uVar2;
      (**(code **)*puVar6)(puVar6,&local_80);
    }
    break;
  case 2:
    FUN_140352280((longlong)*(int *)(param_2 + 0x34) * 0x1408 + *(longlong *)(param_1 + 0x1c178),
                  param_1 + 0x628,param_2);
    iVar10 = *(int *)(param_2 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x1c178);
    goto LAB_140219fdc;
  case 3:
    iVar10 = 0;
    ppuVar9 = &PTR_DAT_14068bfe0;
    do {
      iVar3 = *(int *)(param_2 + 0x34);
      lVar5 = *(longlong *)(param_1 + 0x1c180);
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (*(short *)(*ppuVar9 + uVar7 * 2) != 0);
      if (0x7ffffffffffffffeU - *(longlong *)(param_2 + 0x10) < uVar7) goto LAB_14021a657;
      FUN_140025080(&local_80);
      FUN_140352280((longlong)(iVar10 + iVar3 * 2) * 0x1408 + lVar5,param_1 + 0x628);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_80 + (-8 - (longlong)local_80[-1].deleting_destructor))))
        goto LAB_14021a63e;
        thunk_FUN_14014aa00();
      }
      lVar8 = (longlong)(iVar10 + *(int *)(param_2 + 0x34) * 2) * 0x1408;
      lVar5 = *(longlong *)(param_1 + 0x1c180);
      lVar4 = *(longlong *)(lVar8 + 0x268 + lVar5);
      if (lVar4 != 0) {
        thunk_FUN_14014aa00(lVar4,8);
      }
      puVar6 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64> */
      *puVar6 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable
      ;
      puVar6[1] = param_1;
      puVar6[2] = FUN_1402176f0;
      *(undefined8 **)(lVar8 + 0x268 + lVar5) = puVar6;
      iVar10 = iVar10 + 1;
      ppuVar9 = ppuVar9 + 1;
    } while ((longlong)ppuVar9 < 0x14068bff0);
    break;
  case 4:
    iVar10 = 0;
    ppuVar9 = &PTR_DAT_14068bfe0;
    do {
      iVar3 = *(int *)(param_2 + 0x34);
      lVar5 = *(longlong *)(param_1 + 0x1c188);
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (*(short *)(*ppuVar9 + uVar7 * 2) != 0);
      if (0x7ffffffffffffffeU - *(longlong *)(param_2 + 0x10) < uVar7) goto LAB_14021a657;
      FUN_140025080(&local_80);
      FUN_140352280((longlong)(iVar10 + iVar3 * 3) * 0x1408 + lVar5,param_1 + 0x628);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_80 + (-8 - (longlong)local_80[-1].deleting_destructor))))
        goto LAB_14021a63e;
        thunk_FUN_14014aa00();
      }
      lVar8 = (longlong)(iVar10 + *(int *)(param_2 + 0x34) * 3) * 0x1408;
      lVar5 = *(longlong *)(param_1 + 0x1c188);
      lVar4 = *(longlong *)(lVar8 + 0x268 + lVar5);
      if (lVar4 != 0) {
        thunk_FUN_14014aa00(lVar4,8);
      }
      puVar6 = operator_new(0x18);
      *puVar6 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable
      ;
      puVar6[1] = param_1;
      puVar6[2] = FUN_1402176f0;
      *(undefined8 **)(lVar8 + 0x268 + lVar5) = puVar6;
      iVar10 = iVar10 + 1;
      ppuVar9 = ppuVar9 + 1;
    } while ((longlong)ppuVar9 < 0x14068bff8);
    break;
  case 5:
    iVar10 = 0;
    ppuVar9 = &PTR_DAT_14068bfe0;
    do {
      iVar3 = *(int *)(param_2 + 0x34);
      lVar5 = *(longlong *)(param_1 + 0x1c190);
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (*(short *)(*ppuVar9 + uVar7 * 2) != 0);
      if (0x7ffffffffffffffeU - *(longlong *)(param_2 + 0x10) < uVar7) goto LAB_14021a657;
      FUN_140025080(&local_80);
      FUN_140352280((longlong)(iVar10 + iVar3 * 4) * 0x1408 + lVar5,param_1 + 0x628);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (ulonglong)
                   ((longlong)local_80 + (-8 - (longlong)local_80[-1].deleting_destructor))))
        goto LAB_14021a63e;
        thunk_FUN_14014aa00();
      }
      lVar8 = (longlong)(iVar10 + *(int *)(param_2 + 0x34) * 4) * 0x1408;
      lVar5 = *(longlong *)(param_1 + 0x1c190);
      lVar4 = *(longlong *)(lVar8 + 0x268 + lVar5);
      if (lVar4 != 0) {
        thunk_FUN_14014aa00(lVar4,8);
      }
      puVar6 = operator_new(0x18);
      *puVar6 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable
      ;
      puVar6[1] = param_1;
      puVar6[2] = FUN_1402176f0;
      *(undefined8 **)(lVar8 + 0x268 + lVar5) = puVar6;
      iVar10 = iVar10 + 1;
      ppuVar9 = ppuVar9 + 1;
    } while ((longlong)ppuVar9 < 0x14068c000);
    break;
  case 6:
    iVar10 = *(int *)(param_2 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x1c198);
    if (0x7ffffffffffffffeU -
        *(longlong *)((longlong)*(int *)(param_1 + 0x1c1a4) * 0x20 + param_1 + 0x1c1b8) <
        *(ulonglong *)(param_2 + 0x10)) {
LAB_14021a657:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_80);
    FUN_140352280((longlong)iVar10 * 0x1408 + lVar5,param_1 + 0x628);
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1].deleting_destructor))
         )) {
LAB_14021a63e:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar10 = *(int *)(param_2 + 0x34);
    lVar5 = *(longlong *)(param_1 + 0x1c198);
LAB_140219fdc:
    seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
    seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
              ((longlong *)((longlong)iVar10 * 0x1408 + lVar5 + 0x268),param_1,FUN_1402176f0);
    break;
  case 7:
    FUN_140352050((longlong)*(int *)(param_2 + 0x34) * 0x5c0 + *(longlong *)(param_1 + 0x1c160),
                  param_1 + 0x628,0,0);
    FUN_140352210((longlong)*(int *)(param_2 + 0x34) * 0x2b8 + *(longlong *)(param_1 + 0x1c168),
                  param_1 + 0x628,DAT_14075f6d0,0);
    FUN_140036c80((longlong)*(int *)(param_2 + 0x34) * 0x2b8 +
                  *(longlong *)(param_1 + 0x1c168) + 0x150,param_1);
    *(float *)(param_1 + 0x70c) =
         DAT_140eaf56c + *(float *)(param_1 + 0x704) + *(float *)(param_1 + 0x70c);
  }
  return;
}



/* 14021a690  FUN_14021a690  size=1500 */

/* [analysis] engine; 1500 bytes, 333 instrs, 29 branches; callers: 1, callees: 5 */

void FUN_14021a690(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong *puVar16;
  float fVar17;
  
  FUN_14021ac80();
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x24);
  uVar13 = (ulonglong)iVar2;
  if (iVar2 != 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar13;
    uVar14 = SUB168(ZEXT816(0x5c0) * auVar4,0);
    if (SUB168(ZEXT816(0x5c0) * auVar4,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar15 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar13;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x5c0,uVar13,seLabel::seLabel,seLabel::~seLabel);
    }
    *(ulonglong **)(param_1 + 0x1c158) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x28);
  uVar13 = (ulonglong)iVar2;
  if (iVar2 != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar13;
    uVar14 = SUB168(ZEXT816(0x2b0) * auVar5,0);
    if (SUB168(ZEXT816(0x2b0) * auVar5,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar15 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar13;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_
                (puVar16,0x2b0,uVar13,seCheckBox::seCheckBox,seCheckBox::~seCheckBox);
    }
    *(ulonglong **)(param_1 + 0x1c170) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x34);
  uVar13 = (ulonglong)iVar2;
  if (iVar2 != 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar13;
    uVar14 = SUB168(ZEXT816(0x1408) * auVar6,0);
    if (SUB168(ZEXT816(0x1408) * auVar6,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar15 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar13;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x1408,uVar13,seSlider::seSlider,seSlider::~seSlider)
      ;
    }
    *(ulonglong **)(param_1 + 0x1c178) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x38);
  if (iVar2 != 0) {
    uVar14 = (ulonglong)(iVar2 * 2);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar14;
    uVar13 = SUB168(ZEXT816(0x1408) * auVar7,0);
    if (SUB168(ZEXT816(0x1408) * auVar7,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar15 = uVar13 + 8;
    if (0xfffffffffffffff7 < uVar13) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar14;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x1408,uVar14,seSlider::seSlider,seSlider::~seSlider)
      ;
    }
    *(ulonglong **)(param_1 + 0x1c180) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x3c);
  if (iVar2 != 0) {
    uVar14 = (ulonglong)(iVar2 * 3);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar14;
    uVar13 = SUB168(ZEXT816(0x1408) * auVar8,0);
    if (SUB168(ZEXT816(0x1408) * auVar8,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar15 = uVar13 + 8;
    if (0xfffffffffffffff7 < uVar13) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar14;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x1408,uVar14,seSlider::seSlider,seSlider::~seSlider)
      ;
    }
    *(ulonglong **)(param_1 + 0x1c188) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x40);
  if (iVar2 != 0) {
    uVar14 = (ulonglong)(iVar2 * 4);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar14;
    uVar13 = SUB168(ZEXT816(0x1408) * auVar9,0);
    if (SUB168(ZEXT816(0x1408) * auVar9,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar15 = uVar13 + 8;
    if (0xfffffffffffffff7 < uVar13) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar14;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x1408,uVar14,seSlider::seSlider,seSlider::~seSlider)
      ;
    }
    *(ulonglong **)(param_1 + 0x1c190) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x2c);
  uVar13 = (ulonglong)iVar2;
  if (iVar2 != 0) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar13;
    uVar14 = SUB168(ZEXT816(0x1408) * auVar10,0);
    if (SUB168(ZEXT816(0x1408) * auVar10,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar15 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar13;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x1408,uVar13,seSlider::seSlider,seSlider::~seSlider)
      ;
    }
    *(ulonglong **)(param_1 + 0x1c198) = puVar16;
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x30);
  uVar13 = (ulonglong)iVar2;
  if (iVar2 != 0) {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar13;
    uVar14 = SUB168(ZEXT816(0x5c0) * auVar11,0);
    if (SUB168(ZEXT816(0x5c0) * auVar11,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar15 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar13;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_(puVar16,0x5c0,uVar13,seLabel::seLabel,seLabel::~seLabel);
    }
    *(ulonglong **)(param_1 + 0x1c160) = puVar16;
    uVar14 = (ulonglong)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 0x30);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar14;
    uVar13 = SUB168(ZEXT816(0x2b8) * auVar12,0);
    if (SUB168(ZEXT816(0x2b8) * auVar12,8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    lVar15 = uVar13 + 8;
    if (0xfffffffffffffff7 < uVar13) {
      lVar15 = -1;
    }
    puVar16 = (ulonglong *)FUN_1400ca748(lVar15,&PTR_14062d8a0);
    if (puVar16 == (ulonglong *)0x0) {
      puVar16 = (ulonglong *)0x0;
    }
    else {
      *puVar16 = uVar14;
      puVar16 = puVar16 + 1;
      _eh_vector_constructor_iterator_
                (puVar16,0x2b8,uVar14,seColorBar::seColorBar,seColorBar::~seColorBar);
    }
    *(ulonglong **)(param_1 + 0x1c168) = puVar16;
  }
  plVar1 = (longlong *)(param_1 + 0x628);
  *(undefined4 *)(param_1 + 0x1c70) = 0;
  (**(code **)(*plVar1 + 0x98))(plVar1);
  *(float *)(param_1 + 0x708) = *(float *)(param_1 + 0x6f4) + *(float *)(param_1 + 0x7d8);
  fVar17 = (*(float *)(param_1 + 0x7e0) - *(float *)(param_1 + 0x6f4)) - *(float *)(param_1 + 0x6f8)
  ;
  *(float *)(param_1 + 0x6f0) = fVar17;
  *(float *)(param_1 + 0x70c) =
       *(float *)(param_1 + 0x6fc) + *(float *)(param_1 + 0x7dc) +
       (float)*(int *)(param_1 + 0x1c1a0);
  DAT_14075f6d0 = 0x435c0000;
  DAT_14075f6cc = 0x42a00000;
  DAT_14075f6c8 = 220.0 / (fVar17 - 80.0);
  DAT_14075c67f = 0;
  DAT_14080b518 = param_1 + 0x4458;
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x608) + 0xe8);
  lVar15 = *plVar3;
  if (lVar15 != plVar3[1]) {
    do {
      FUN_140219e10(param_1,lVar15);
      lVar15 = lVar15 + 0x48;
    } while (lVar15 != *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x608) + 0xe8) + 8));
  }
  fVar17 = *(float *)(param_1 + 0x7e0) + 1.0;
  if (fVar17 <= *(float *)(param_1 + 0x30b4)) {
    fVar17 = *(float *)(param_1 + 0x30b4);
  }
  *(float *)(param_1 + 0x30ac) = fVar17;
  fVar17 = (*(float *)(param_1 + 0x70c) - *(float *)(param_1 + 0x7dc)) + 1.0;
  if (fVar17 <= *(float *)(param_1 + 0x30b8)) {
    fVar17 = *(float *)(param_1 + 0x30b8);
  }
  *(float *)(param_1 + 0x30b0) = fVar17;
  FUN_140355390(plVar1);
  (**(code **)(*plVar1 + 0x98))(plVar1);
                    /* WARNING: Could not recover jumptable at 0x00014021ac68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x78))(plVar1,0,0);
  return;
}



/* 14021ac80  FUN_14021ac80  size=485 */

/* [analysis] engine; 485 bytes, 124 instrs, 27 branches; api: FUN_14014aa00; callers: 2, callees: 0
    */

void FUN_14021ac80(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1c158);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c170);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c178);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c180);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c188);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c190);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c198);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c160);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x1c168);
  if (puVar1 != (undefined8 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_14014aa00(puVar1 + -1,8);
    }
    else {
      (**(code **)*puVar1)(puVar1,3);
    }
  }
  *(undefined8 *)(param_1 + 0x1c158) = 0;
  *(undefined8 *)(param_1 + 0x1c170) = 0;
  *(undefined8 *)(param_1 + 0x1c178) = 0;
  *(undefined8 *)(param_1 + 0x1c180) = 0;
  *(undefined8 *)(param_1 + 0x1c188) = 0;
  *(undefined8 *)(param_1 + 0x1c190) = 0;
  *(undefined8 *)(param_1 + 0x1c198) = 0;
  *(undefined8 *)(param_1 + 0x1c160) = 0;
  *(undefined8 *)(param_1 + 0x1c168) = 0;
  return;
}



/* 14021ae70  seNebulaEditor::deleting_destructor  size=8545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 8545 bytes, 1710 instrs, 98 branches; api: FUN_14014aa00; text: "Edit dust
   component" "Edit gas component" "Form" "Input" "Script file" "Shader"; callers: 0, callees: 32 */

void __thiscall seNebulaEditor::deleting_destructor(seNebulaEditor *this)

{
  undefined ***pppuVar1;
  ulonglong uVar2;
  ushort *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined ***pppuVar6;
  uint *puVar7;
  undefined1 *puVar8;
  seNebulaEditor *this_00;
  undefined2 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined **ppuVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 ****ppppuVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  undefined1 auStackY_198 [32];
  longlong local_140 [4];
  undefined8 ****local_120;
  undefined8 uStack_118;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 ****local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  undefined8 ****local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  
  local_c0 = DAT_140759980 ^ (ulonglong)auStackY_198;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43fa0000,(float)DAT_140eac974,
             (longlong *)&DAT_1407f1d9c,3);
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffd9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 0x19;
  pbVar4 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar4 = *pbVar4 & 0xcf;
  fVar26 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 20.0) / 3.0;
  FUN_140353040(&this[8].seDialogWindow_data.field_0x2f8,pppuVar1,0,0);
  lVar20 = *(longlong *)&this[8].seDialogWindow_data.field_0x450;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::~seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>
                        */
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = FUN_140219330;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x450 = puVar15;
  FUN_140353040(&this[9].seDialogWindow_data.field_0x20,pppuVar1,fVar26,0);
  lVar20 = *(longlong *)&this[9].seDialogWindow_data.field_0x178;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = FUN_140219380;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x178 = puVar15;
  FUN_140353040(&this[10].seDialogWindow_data.field_0x30,pppuVar1,fVar26 + fVar26,0);
  lVar20 = *(longlong *)&this[10].seDialogWindow_data.offset_0x188;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = FUN_1402170d0;
  *(undefined8 **)&this[10].seDialogWindow_data.offset_0x188 = puVar15;
  FUN_140353040(&this[9].seDialogWindow_data.field_0x308,pppuVar1,fVar26 + fVar26,0);
  lVar20 = *(longlong *)&this[9].seDialogWindow_data.field_0x460;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140032288;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x460 = puVar15;
  fVar24 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar24;
  fVar23 = fVar26 + *(float *)&(this->seDialogWindow_data).field_0xd8;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar23;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar24 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar24) - fVar23;
  puVar22 = &this[10].seDialogWindow_data.field_0x318;
  puVar21 = &this[0x4e].seDialogWindow_data.field_0x120;
  lVar20 = *(longlong *)&this[0x4e].seDialogWindow_data.field_0x130;
  if (0x7ffffffffffffffeU - lVar20 < 0x13) {
LAB_14021cfce:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)&this[0x4e].seDialogWindow_data.field_0x138) {
    puVar21 = *(undefined1 **)puVar21;
  }
  local_120 = (undefined8 ****)0x0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  uVar2 = lVar20 + 0x13;
  uVar19 = 7;
  ppppuVar16 = &local_120;
  if (7 < uVar2) {
    uVar19 = uVar2 | 7;
    if (uVar19 < 0x7fffffffffffffff) {
      if (uVar19 < 10) {
        uVar19 = 10;
      }
      uVar18 = uVar19 + 1;
      if (0x7fffffffffffffff < uVar18) goto LAB_14021cfc8;
    }
    else {
      uVar19 = 0x7ffffffffffffffe;
      uVar18 = 0x7fffffffffffffff;
    }
    ppppuVar16 = (undefined8 ****)FUN_14001ae20(uVar18 * 2);
    local_120 = ppppuVar16;
  }
  lVar20 = lVar20 * 2;
  local_110 = uVar2;
  local_108 = uVar19;
  FUN_1405f3b80(ppppuVar16,puVar21);
  builtin_wcsncpy((wchar_t *)((longlong)ppppuVar16 + lVar20),L"Edit dus",8);
  builtin_wcsncpy((wchar_t *)((longlong)ppppuVar16 + lVar20 + 0x10),L"t compon",8);
  *(undefined4 *)((longlong)ppppuVar16 + lVar20 + 0x20) = 0x6e0065;
  *(undefined2 *)((longlong)ppppuVar16 + lVar20 + 0x24) = 0x74;
  *(undefined2 *)((longlong)ppppuVar16 + uVar2 * 2) = 0;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x400 == 0) {
    *(undefined ****)&this[10].seDialogWindow_data.field_0x400 = pppuVar1;
    FUN_140362500(pppuVar1,puVar22);
  }
  this[10].seDialogWindow_data.offset_0x598 = 0;
  uVar10 = *(undefined8 *)&this[10].seDialogWindow_data.field_0x340;
  uVar11 = *(undefined8 *)&this[10].seDialogWindow_data.field_0x348;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x330 = uVar10;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x338 = uVar11;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x320 = uVar10;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x328 = uVar11;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x5b4 = DAT_140eaf56c;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x568 = 0;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x4c0 = 0;
  puVar21 = &this[10].seDialogWindow_data.field_0x578;
  if ((undefined8 *****)puVar21 != &local_120) {
    ppppuVar16 = &local_120;
    if (7 < local_108) {
      ppppuVar16 = local_120;
    }
    FUN_140018ff0(puVar21,ppppuVar16);
  }
  FUN_140364300(puVar22,&local_120);
  (**(code **)(*(longlong *)puVar22 + 0x98))(puVar22);
  if (7 < local_108) {
    if ((0xfff < local_108 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
    goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  lVar20 = *(longlong *)&this[10].seDialogWindow_data.field_0x570;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140218b60;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x570 = puVar15;
  puVar5 = &this[10].seDialogWindow_data.offset_0x5a0;
  *(byte *)puVar5 = *(byte *)puVar5 | 0xc;
  pppuVar6 = &this[0xb].seDialogWindow_data.offset_0x8;
  puVar22 = &this[0x4e].seDialogWindow_data.field_0x140;
  lVar20 = *(longlong *)&this[0x4e].seDialogWindow_data.field_0x150;
  if (0x7ffffffffffffffeU - lVar20 < 0x12) goto LAB_14021cfce;
  if (7 < *(ulonglong *)&this[0x4e].seDialogWindow_data.field_0x158) {
    puVar22 = *(undefined1 **)puVar22;
  }
  local_100 = (undefined8 ****)0x0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  uVar2 = lVar20 + 0x12;
  uVar19 = 7;
  ppppuVar16 = &local_100;
  if (7 < uVar2) {
    uVar19 = uVar2 | 7;
    if (uVar19 < 0x7fffffffffffffff) {
      if (uVar19 < 10) {
        uVar19 = 10;
      }
      uVar18 = uVar19 + 1;
      if (0x7fffffffffffffff < uVar18) {
LAB_14021cfc8:
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar19 = 0x7ffffffffffffffe;
      uVar18 = 0x7fffffffffffffff;
    }
    ppppuVar16 = (undefined8 ****)FUN_14001ae20(uVar18 * 2);
    local_100 = ppppuVar16;
  }
  lVar20 = lVar20 * 2;
  local_f0 = uVar2;
  local_e8 = uVar19;
  FUN_1405f3b80(ppppuVar16,puVar22);
  builtin_wcsncpy((wchar_t *)(lVar20 + (longlong)ppppuVar16),L"Edit gas",8);
  builtin_wcsncpy((wchar_t *)(lVar20 + 0x10 + (longlong)ppppuVar16),L" compone",8);
  *(undefined4 *)(lVar20 + 0x20 + (longlong)ppppuVar16) = 0x74006e;
  *(undefined2 *)((longlong)ppppuVar16 + uVar2 * 2) = 0;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0xf0 == 0) {
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0xf0 = pppuVar1;
    FUN_140362500(pppuVar1,pppuVar6);
  }
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x288 = 0;
  uVar10 = *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x30;
  uVar11 = *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x38;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x20 = uVar10;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x28 = uVar11;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x10 = uVar10;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x18 = uVar11;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2a4 = DAT_140eaf56c;
  *(undefined8 *)&this[0xb].seDialogWindow_data.offset_0x258 = 0;
  this[0xb].seDialogWindow_data.offset_0x1b0 = 0;
  puVar15 = &this[0xb].seDialogWindow_data.offset_0x268;
  if ((undefined8 *****)puVar15 != &local_100) {
    ppppuVar16 = &local_100;
    if (7 < local_e8) {
      ppppuVar16 = local_100;
    }
    FUN_140018ff0(puVar15,ppppuVar16);
  }
  FUN_140364300(pppuVar6,&local_100);
  (*(code *)(*pppuVar6)[0x13])(pppuVar6);
  if (7 < local_e8) {
    if ((0xfff < local_e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1]))))
    goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  lVar20 = this[0xb].seDialogWindow_data.offset_0x260;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140218b30;
  this[0xb].seDialogWindow_data.offset_0x260 = puVar15;
  this[0xb].seDialogWindow_data.field_0x290 = this[0xb].seDialogWindow_data.field_0x290 & 0xfb | 8;
  fVar23 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar23;
  fVar26 = *(float *)&(this->seDialogWindow_data).field_0xd8 - fVar26;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar26;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar23 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar23) - fVar26;
  FUN_1403593a0(&this[0xb].seDialogWindow_data.field_0x2b8,pppuVar1);
  puVar22 = &this[8].seDialogWindow_data.field_0x2f0;
  *puVar22 = *puVar22 | 2;
  puVar22 = &this[1].seDialogWindow_data.field_0x60;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Form");
  FUN_14035b450(puVar22,pppuVar1,0,*(float *)&(this->seDialogWindow_data).field_0xec - 5.0);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  this[1].seDialogWindow_data.field_0x2a2 = 4;
  (this->seDialogWindow_data).offset_0x278 = puVar22;
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x12c + 5.0;
  *(float *)&this[1].seDialogWindow_data.field_0x12c = fVar23;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x130 + 30.0;
  *(float *)&this[1].seDialogWindow_data.field_0x130 = fVar26;
  *(float *)&this[1].seDialogWindow_data.field_0x140 =
       fVar23 + *(float *)&this[1].seDialogWindow_data.field_0x210;
  *(float *)&this[1].seDialogWindow_data.field_0x128 =
       (*(float *)&this[1].seDialogWindow_data.field_0x218 - fVar23) - fVar26;
  DAT_14075f6d0 = 0x435c0000;
  DAT_14075f6cc = 80.0;
  DAT_14075f6c8 = 220.0 / (*(float *)&this[1].seDialogWindow_data.field_0x128 - 80.0);
  DAT_14075c67f = 0;
  puVar21 = &this[0xb].seDialogWindow_data.field_0x510;
  DAT_14080b518 = puVar21;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x38 == 0) {
    *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x38 = puVar22;
    FUN_140362120(puVar21);
  }
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x100 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x108 = 0x42480000;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x10c = 0x41f00000;
  puVar7 = (uint *)((longlong)&this[0xc].seDialogWindow_data.offset_0x268 + 4);
  *puVar7 = *puVar7 & 0xfffffffc;
  puVar7 = (uint *)((longlong)&this[0xc].seDialogWindow_data.offset_0x268 + 4);
  *puVar7 = *puVar7 | 4;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x1f8 = 0;
  if (DAT_140eaf148 != puVar21) {
    FUN_140361440(puVar21);
  }
  FUN_1403629f0(puVar21,L"Input");
  puVar21 = &this[0xc].seDialogWindow_data.field_0x198;
  *puVar21 = *puVar21 & 0xf7;
  puVar15 = &this[0xc].seDialogWindow_data.offset_0x270;
  *(byte *)puVar15 = *(byte *)puVar15 | 0x10;
  lVar20 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x1d0;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = FUN_140217020;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x1d0 = puVar15;
  uVar13 = DAT_140eaf574;
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x128 - 150.0;
  fVar24 = (fVar23 - 15.0) * 0.5;
  puVar15 = &this[0xc].seDialogWindow_data.offset_0x278;
  uVar25 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x144;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x140;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f2e1c + lVar20 * 2) != 0);
  FUN_14001f2d0();
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x360 == 0) {
    *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x360 = puVar22;
    FUN_140362120();
  }
  *(float *)&this[0xc].seDialogWindow_data.field_0x428 = fVar26 + 150.0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x42c = uVar25;
  *(float *)&this[0xc].seDialogWindow_data.field_0x430 = fVar23;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x434 = uVar13;
  puVar21 = &this[0xc].seDialogWindow_data.field_0x500;
  *puVar21 = *puVar21 & 0xef;
  puVar21 = &this[0xc].seDialogWindow_data.field_0x500;
  *puVar21 = *puVar21 | -(local_140[2] != 0) & 0x10U;
  if (local_140[2] != 0) {
    FUN_140350780(&this[0xc].seDialogWindow_data.field_0x508,puVar15,fVar26,uVar25);
  }
  FUN_140347040(puVar15,0);
  FUN_140364300(puVar15,local_140);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  lVar20 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x3c8;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar17 = operator_new(0x18);
  *puVar17 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar17[1] = this;
  puVar17[2] = FUN_140218c20;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x3c8 = puVar17;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x51c = 0x14;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x518 = 4;
  lVar20 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x360;
  if (lVar20 == 0) {
    *(float *)&this[0xc].seDialogWindow_data.field_0x4e0 =
         *(float *)&this[0xc].seDialogWindow_data.field_0x430 * 0.75;
    fVar26 = *(float *)&this[0xc].seDialogWindow_data.field_0x430;
  }
  else {
    *(float *)&this[0xc].seDialogWindow_data.field_0x4e0 = *(float *)(lVar20 + 200) * 0.75;
    fVar26 = *(float *)(lVar20 + 200);
  }
  *(float *)&this[0xc].seDialogWindow_data.field_0x4e4 = fVar26 * 3.75;
  *(float *)&this[0xc].seDialogWindow_data.field_0x4e8 =
       *(float *)&this[0xd].seDialogWindow_data.field_0x534 * 20.0;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x520 = 0x14;
  puVar21 = &this[0xc].seDialogWindow_data.field_0x500;
  *puVar21 = *puVar21 | 0x60;
  FUN_140349d80(puVar15,*(uint *)&this[0xc].seDialogWindow_data.field_0x4fc & 3);
  FUN_140218d50(this);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) - fVar26) + fVar26 + *(float *)&this[1].seDialogWindow_data.field_0x144;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Script file");
  FUN_140352050(&this[0xf].seDialogWindow_data.field_0x540,puVar22,0,0);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  uVar25 = DAT_140eaf574;
  puVar21 = &this[0x12].seDialogWindow_data.field_0x10;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x128 - 150.0;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0xf8 == 0) {
    *(undefined1 **)&this[0x12].seDialogWindow_data.field_0xf8 = puVar22;
    FUN_140362120(puVar21);
    *(float *)&this[0x12].seDialogWindow_data.field_0x1c0 =
         *(float *)&this[1].seDialogWindow_data.field_0x140 + 150.0;
    *(float *)&this[0x12].seDialogWindow_data.field_0x1c4 =
         *(float *)&this[1].seDialogWindow_data.field_0x144 + 0.0;
    *(float *)&this[0x12].seDialogWindow_data.field_0x1c8 = fVar26;
    *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x1cc = uVar25;
  }
  puVar8 = &this[0x12].seDialogWindow_data.field_0x32c;
  *(uint *)puVar8 = *(uint *)puVar8 & 0xfffffffc;
  puVar8 = &this[0x12].seDialogWindow_data.field_0x32c;
  *(uint *)puVar8 = *(uint *)puVar8 | 4;
  *(undefined8 *)&this[0x12].seDialogWindow_data.field_0x2b8 = 0;
  if (DAT_140eaf148 != puVar21) {
    FUN_140361440(puVar21);
  }
  FUN_1403629f0(puVar21,0);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) - fVar26) + fVar26 + *(float *)&this[1].seDialogWindow_data.field_0x144;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Shader");
  FUN_140352050(&this[0xe].seDialogWindow_data.field_0x540,puVar22,0,0);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  uVar25 = DAT_140eaf574;
  puVar21 = &this[0x11].seDialogWindow_data.field_0x2a8;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x128 - 150.0;
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x390 == 0) {
    *(undefined1 **)&this[0x11].seDialogWindow_data.field_0x390 = puVar22;
    FUN_140362120(puVar21);
    *(float *)&this[0x11].seDialogWindow_data.field_0x458 =
         *(float *)&this[1].seDialogWindow_data.field_0x140 + 150.0;
    *(float *)&this[0x11].seDialogWindow_data.field_0x45c =
         *(float *)&this[1].seDialogWindow_data.field_0x144 + 0.0;
    *(float *)&this[0x11].seDialogWindow_data.field_0x460 = fVar26;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x464 = uVar25;
  }
  puVar7 = (uint *)((longlong)&this[0x12].seDialogWindow_data.offset_0x0 + 4);
  *puVar7 = *puVar7 & 0xfffffffc;
  puVar7 = (uint *)((longlong)&this[0x12].seDialogWindow_data.offset_0x0 + 4);
  *puVar7 = *puVar7 | 4;
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x550 = 0;
  if (DAT_140eaf148 != puVar21) {
    FUN_140361440(puVar21);
  }
  FUN_1403629f0(puVar21,0);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) - fVar26) + fVar26 + *(float *)&this[1].seDialogWindow_data.field_0x144;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"UseForObject");
  FUN_140352050(&this[0xd].seDialogWindow_data.field_0x540,puVar22,0,0);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  uVar25 = DAT_140eaf574;
  puVar21 = &this[0x10].seDialogWindow_data.field_0x540;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x128 - 150.0;
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x68 == 0) {
    *(undefined1 **)&this[0x11].seDialogWindow_data.field_0x68 = puVar22;
    FUN_140362120(puVar21);
    *(float *)&this[0x11].seDialogWindow_data.field_0x130 =
         *(float *)&this[1].seDialogWindow_data.field_0x140 + 150.0;
    *(float *)&this[0x11].seDialogWindow_data.field_0x134 =
         *(float *)&this[1].seDialogWindow_data.field_0x144 + 0.0;
    *(float *)&this[0x11].seDialogWindow_data.field_0x138 = fVar26;
    *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x13c = uVar25;
  }
  puVar8 = &this[0x11].seDialogWindow_data.field_0x29c;
  *(uint *)puVar8 = *(uint *)puVar8 & 0xfffffffc;
  puVar8 = &this[0x11].seDialogWindow_data.field_0x29c;
  *(uint *)puVar8 = *(uint *)puVar8 | 4;
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x228 = 0;
  if (DAT_140eaf148 != puVar21) {
    FUN_140361440(puVar21);
  }
  FUN_1403629f0(puVar21,0);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) - fVar26) + fVar26 + *(float *)&this[1].seDialogWindow_data.field_0x144;
  uVar13 = DAT_140eaf574;
  puVar21 = &this[0x12].seDialogWindow_data.field_0x338;
  uVar25 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x144;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x140;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"UseForType",10);
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x420 == 0) {
    *(undefined1 **)&this[0x12].seDialogWindow_data.field_0x420 = puVar22;
    FUN_140362120();
  }
  *(float *)&this[0x12].seDialogWindow_data.field_0x4e8 = fVar26 + 150.0;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x4ec = uVar25;
  *(float *)&this[0x12].seDialogWindow_data.field_0x4f0 = fVar24;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x4f4 = uVar13;
  *(byte *)&this[0x13].seDialogWindow_data.offset_0x0 =
       *(byte *)&this[0x13].seDialogWindow_data.offset_0x0 & 0xef;
  *(byte *)&this[0x13].seDialogWindow_data.offset_0x0 =
       *(byte *)&this[0x13].seDialogWindow_data.offset_0x0 | -(local_140[2] != 0) & 0x10U;
  if (local_140[2] != 0) {
    FUN_140350780(&this[0x13].seDialogWindow_data.offset_0x8,puVar21,fVar26,uVar25);
  }
  FUN_140347040(puVar21,2);
  FUN_140364300(puVar21,local_140);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  lVar20 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x488;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140218be0;
  *(undefined8 **)&this[0x12].seDialogWindow_data.field_0x488 = puVar15;
  FUN_140018ff0(*(undefined8 *)&this[0x12].seDialogWindow_data.field_0x588,L"Galaxy",6);
  FUN_140018ff0(*(longlong *)&this[0x12].seDialogWindow_data.field_0x588 + 0x28,L"Nebula",6);
  uVar13 = DAT_140eaf574;
  puVar21 = &this[0x14].seDialogWindow_data.field_0x40;
  uVar25 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x144;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x140 + 150.0 + fVar24;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,&DAT_140685b6c,1);
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x128 == 0) {
    *(undefined1 **)&this[0x14].seDialogWindow_data.field_0x128 = puVar22;
    FUN_140362120();
  }
  *(float *)&this[0x14].seDialogWindow_data.field_0x1f0 = fVar26 + 15.0;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x1f4 = uVar25;
  *(float *)&this[0x14].seDialogWindow_data.field_0x1f8 = fVar24;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x1fc = uVar13;
  puVar8 = &this[0x14].seDialogWindow_data.field_0x2c8;
  *puVar8 = *puVar8 & 0xef;
  puVar8 = &this[0x14].seDialogWindow_data.field_0x2c8;
  *puVar8 = *puVar8 | -(local_140[2] != 0) & 0x10U;
  if (local_140[2] != 0) {
    FUN_140350780(&this[0x14].seDialogWindow_data.field_0x2d0,puVar21,fVar26 + 5.0,uVar25);
  }
  FUN_140347040(puVar21,0);
  FUN_140364300(puVar21,local_140);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  lVar20 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x190;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140218bc0;
  *(undefined8 **)&this[0x14].seDialogWindow_data.field_0x190 = puVar15;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0 + fVar26 + 20.0) - fVar26) + fVar26 +
       *(float *)&this[1].seDialogWindow_data.field_0x144;
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x12c + 0.0;
  *(float *)&this[1].seDialogWindow_data.field_0x12c = fVar23;
  fVar26 = DAT_14075f6cc + *(float *)&this[1].seDialogWindow_data.field_0x130;
  *(float *)&this[1].seDialogWindow_data.field_0x130 = fVar26;
  *(float *)&this[1].seDialogWindow_data.field_0x140 =
       fVar23 + *(float *)&this[1].seDialogWindow_data.field_0x210;
  *(float *)&this[1].seDialogWindow_data.field_0x128 =
       (*(float *)&this[1].seDialogWindow_data.field_0x218 - fVar23) - fVar26;
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0x3f0 == 0) {
    *(undefined1 **)&this[0x15].seDialogWindow_data.field_0x3f0 = puVar22;
    FUN_140362500(puVar22,&this[0x15].seDialogWindow_data.field_0x308);
  }
  FUN_1403492f0(&this[0x15].seDialogWindow_data.field_0x308,&DAT_1407f3084,0);
  lVar20 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x560;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = FUN_1402176f0;
  *(undefined8 **)&this[0x15].seDialogWindow_data.field_0x560 = puVar15;
  this_00 = this + 0x16;
  local_e0 = (undefined8 ****)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  FUN_14001f2d0(&local_e0,L"RGB dust opacity");
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined1 **)&this[0x16].seDialogWindow_data.field_0xe0 = puVar22;
    FUN_140362500(puVar22,this_00);
  }
  this[0x16].seDialogWindow_data.offset_0x278 = 0;
  uVar10 = *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x20;
  ppuVar12 = *(undefined ***)&this[0x16].seDialogWindow_data.field_0x28;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x10 = uVar10;
  *(undefined ***)&this[0x16].seDialogWindow_data.field_0x18 = ppuVar12;
  this[0x16].seDialogWindow_data.offset_0x0 = uVar10;
  this[0x16].seDialogWindow_data.offset_0x8 = ppuVar12;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x294 = DAT_140eaf56c;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x248 = 0;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1a0 = 0;
  puVar9 = &this[0x16].seDialogWindow_data.offset_0x258;
  if ((undefined8 *****)puVar9 != &local_e0) {
    ppppuVar16 = &local_e0;
    if (7 < local_c8) {
      ppppuVar16 = local_e0;
    }
    FUN_140018ff0(puVar9,ppppuVar16);
  }
  FUN_140364300(this_00,&local_e0);
  (*this_00->vftablePtr[1].vfunction2)(this_00);
  if (7 < local_c8) {
    if ((0xfff < local_c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) goto LAB_14021cfb3;
    thunk_FUN_14014aa00();
  }
  puVar15 = &this[0x16].seDialogWindow_data.offset_0x280;
  *(byte *)puVar15 = *(byte *)puVar15 | 4;
  puVar21 = &this[0x16].seDialogWindow_data.field_0x2a8;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x390 == 0) {
    *(undefined1 **)&this[0x16].seDialogWindow_data.field_0x390 = puVar22;
    FUN_140362500(puVar22,puVar21);
  }
  FUN_1403492f0(puVar21,&DAT_1407f3664,0);
  this[0x16].seDialogWindow_data.field_0x530 = this[0x16].seDialogWindow_data.field_0x530 & 0xde | 2
  ;
  *(undefined **)&this[0x16].seDialogWindow_data.field_0x528 = &DAT_140e81380;
  FUN_140348f70(puVar21);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"BaseShape",9);
  FUN_140351e30(&this[0x16].seDialogWindow_data.field_0x558,puVar22);
  if (7 < (ulonglong)local_140[3]) {
    if ((0xfff < local_140[3] * 2 + 2U) &&
       (0x1f < (local_140[0] - *(longlong *)(local_140[0] + -8)) - 8U)) {
LAB_14021cfb3:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar20 = *(longlong *)&this[0x17].seDialogWindow_data.field_0xe8;
  if (lVar20 != 0) {
    thunk_FUN_14014aa00(lVar20,8);
  }
  puVar15 = operator_new(0x18);
  *puVar15 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::vftable;
  puVar15[1] = this;
  puVar15[2] = &LAB_140218b90;
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0xe8 = puVar15;
  FUN_140018ff0(*(undefined8 *)&this[0x17].seDialogWindow_data.field_0x1e8,L"Sphere",6);
  FUN_140018ff0(*(longlong *)&this[0x17].seDialogWindow_data.field_0x1e8 + 0x28,L"Cylinder",8);
  FUN_140018ff0(*(longlong *)&this[0x17].seDialogWindow_data.field_0x1e8 + 0x50,&DAT_14068bd58,3);
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x12c + 0.0;
  *(float *)&this[1].seDialogWindow_data.field_0x12c = fVar23;
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x130 - DAT_14075f6cc;
  *(float *)&this[1].seDialogWindow_data.field_0x130 = fVar26;
  *(float *)&this[1].seDialogWindow_data.field_0x140 =
       fVar23 + *(float *)&this[1].seDialogWindow_data.field_0x210;
  *(float *)&this[1].seDialogWindow_data.field_0x128 =
       (*(float *)&this[1].seDialogWindow_data.field_0x218 - fVar23) - fVar26;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"BaseDims.x",10);
  FUN_140352280(&this[0x18].seDialogWindow_data.offset_0x260,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x18].seDialogWindow_data.field_0x4c8,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"BaseDims.y",10);
  FUN_140352280(&this[0x1b].seDialogWindow_data.field_0x528,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1c].seDialogWindow_data.field_0x1d0,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"BaseDims.z",10);
  FUN_140352280(&this[0x1f].seDialogWindow_data.field_0x230,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1f].seDialogWindow_data.field_0x498,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Scale.x",7);
  FUN_140352280(&this[0x37].seDialogWindow_data.field_0x468,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x38].seDialogWindow_data.field_0x110,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Scale.y",7);
  FUN_140352280(&this[0x3b].seDialogWindow_data.field_0x170,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3b].seDialogWindow_data.field_0x3d8,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Scale.z",7);
  FUN_140352280(&this[0x3e].seDialogWindow_data.field_0x438,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3f].seDialogWindow_data.field_0xe0,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Bright",6);
  FUN_140352280(&this[0x42].seDialogWindow_data.field_0x140,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x42].seDialogWindow_data.field_0x3a8,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"ParticleColor",0xd);
  FUN_140352050(&this[0x45].seDialogWindow_data.field_0x408,puVar22,0,0);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  FUN_140352210(&this[0x46].seDialogWindow_data.field_0x408,puVar22,DAT_14075f6d0,0);
  FUN_140036c80(&this[0x46].seDialogWindow_data.field_0x558,this);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) * 1.5 - fVar26) + fVar26 +
       *(float *)&this[1].seDialogWindow_data.field_0x144;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Model Randomize.x",0x11);
  FUN_140352280(&this[0x22].seDialogWindow_data.field_0x4f8,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x23].seDialogWindow_data.field_0x1a0,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Model Randomize.y",0x11);
  FUN_140352280(&this[0x26].seDialogWindow_data.field_0x200,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x26].seDialogWindow_data.field_0x468,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Model Randomize.z",0x11);
  FUN_140352280(&this[0x29].seDialogWindow_data.field_0x4c8,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2a].seDialogWindow_data.field_0x170,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Object Randomize.x",0x12);
  FUN_140352280(&this[0x2d].seDialogWindow_data.field_0x1d0,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2d].seDialogWindow_data.field_0x438,this,FUN_140217650);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Object Randomize.y",0x12);
  FUN_140352280(&this[0x30].seDialogWindow_data.field_0x498,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x31].seDialogWindow_data.field_0x140,this,FUN_140217650);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"Object Randomize.z",0x12);
  FUN_140352280(&this[0x34].seDialogWindow_data.field_0x1a0,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x34].seDialogWindow_data.field_0x408,this,FUN_140217650);
  fVar26 = *(float *)&this[1].seDialogWindow_data.field_0x13c;
  *(float *)&this[1].seDialogWindow_data.field_0x144 =
       ((fVar26 + 20.0) - fVar26) + fVar26 + *(float *)&this[1].seDialogWindow_data.field_0x144;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"ExplosionDate",0xd);
  FUN_140352280(&this[0x47].seDialogWindow_data.field_0x100,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x47].seDialogWindow_data.field_0x368,this,FUN_1402176f0);
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  FUN_14001f2d0(local_140,L"ExplosionDuration",0x11);
  FUN_140352280(&this[0x4a].seDialogWindow_data.field_0x3c8,puVar22,local_140);
  if (7 < (ulonglong)local_140[3]) {
    FUN_14001b830(local_140,local_140[0]);
  }
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x4b].seDialogWindow_data.field_0x70,this,FUN_1402176f0);
  iVar14 = (int)(*(float *)&this[1].seDialogWindow_data.field_0x144 -
                *(float *)&this[1].seDialogWindow_data.field_0x214);
  *(int *)&this[0x4e].seDialogWindow_data.offset_0x118 = iVar14;
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x218 + 1.0;
  fVar26 = *(float *)&this[8].seDialogWindow_data.field_0x2ac;
  if (fVar23 <= fVar26) {
    fVar23 = fVar26;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x2a4 = fVar23;
  fVar23 = (float)iVar14 + 1.0;
  fVar26 = *(float *)&this[8].seDialogWindow_data.field_0x2b0;
  if (fVar23 <= fVar26) {
    fVar23 = fVar26;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x2a8 = fVar23;
  FUN_140355390(puVar22);
  (**(code **)(*(longlong *)puVar22 + 0x98))(puVar22);
  (**(code **)(*(longlong *)puVar22 + 0x78))(puVar22,0,0);
  return;
}



/* 14021cfe0  seNebulaEditor::seNebulaEditor  size=870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 870 bytes, 179 instrs, 0 branches; callers: 1, callees: 13 */

seNebulaEditor * __thiscall seNebulaEditor::seNebulaEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_140c7a5d0);
  DAT_140c7a5d0 = &vftable;
  _DAT_140c7ab90 = 0xffffffffffffffff;
  _DAT_140c7ab98 = 0xffffffffffffffff;
  _DAT_140c7aba0 = 0xffffffffffffffff;
  uRam0000000140c7aba8 = 0xffffffffffffffff;
  _DAT_140c7abb0 = 0xffffffffffffffff;
  _DAT_140c7abb8 = 0xffffffffffffffff;
  _DAT_140c7abe0 = 0;
  uRam0000000140c7abe8 = 0;
  _DAT_140c7abf0 = 0;
  seForm::seForm((seForm *)&DAT_140c7abf8);
  seButton::seButton((seButton *)&DAT_140c7d6d0);
  seButton::seButton((seButton *)&DAT_140c7d9b8);
  seButton::seButton((seButton *)&DAT_140c7dca0);
  seButton::seButton((seButton *)&DAT_140c7df88);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c7e270);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c7e520);
  seLine::seLine((seLine *)&DAT_140c7e7d0);
  seInput::seInput((seInput *)&DAT_140c7ea28);
  seListBox::seListBox((seListBox *)&DAT_140c7ed50);
  seLabel::seLabel((seLabel *)&DAT_140c7f5d8);
  seLabel::seLabel((seLabel *)&DAT_140c7fb98);
  seLabel::seLabel((seLabel *)&DAT_140c80158);
  seInput::seInput((seInput *)&DAT_140c80718);
  seInput::seInput((seInput *)&DAT_140c80a40);
  seInput::seInput((seInput *)&DAT_140c80d68);
  seListBox::seListBox((seListBox *)&DAT_140c81090);
  seListBox::seListBox((seListBox *)&DAT_140c81918);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c821a0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c82450);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c82700);
  seListBox::seListBox((seListBox *)&DAT_140c829b0);
  seSlider::seSlider((seSlider *)&DAT_140c83238);
  seSlider::seSlider((seSlider *)&DAT_140c84640);
  seSlider::seSlider((seSlider *)&DAT_140c85a48);
  seSlider::seSlider((seSlider *)&DAT_140c86e50);
  seSlider::seSlider((seSlider *)&DAT_140c88258);
  seSlider::seSlider((seSlider *)&DAT_140c89660);
  seSlider::seSlider((seSlider *)&DAT_140c8aa68);
  seSlider::seSlider((seSlider *)&DAT_140c8be70);
  seSlider::seSlider((seSlider *)&DAT_140c8d278);
  seSlider::seSlider((seSlider *)&DAT_140c8e680);
  seSlider::seSlider((seSlider *)&DAT_140c8fa88);
  seSlider::seSlider((seSlider *)&DAT_140c90e90);
  seSlider::seSlider((seSlider *)&DAT_140c92298);
  seLabel::seLabel((seLabel *)&DAT_140c936a0);
  seColorBar::seColorBar((seColorBar *)&DAT_140c93c60);
  seSlider::seSlider((seSlider *)&DAT_140c93f18);
  seSlider::seSlider((seSlider *)&DAT_140c95320);
  _eh_vector_constructor_iterator_(&DAT_140c96778,0x20,2,FUN_14001b4f0,thunk_FUN_14001b890);
  _DAT_140c967c0 = 0;
  _DAT_140c967c8 = _DAT_140c967c8 & 0xc0000000;
  DAT_140c967cc = DAT_140c967cc & 0xfe;
  uRam0000000140c967e0 = 0;
  _DAT_140c967e8 = 0;
  _DAT_140c967f0 = 0xf;
  _DAT_140c967d8 = 0;
  FUN_140036d10(&DAT_140c967f8);
  _DAT_140c96728 = 0;
  _DAT_140c96740 = 0;
  uRam0000000140c96748 = 0;
  _DAT_140c96750 = 0;
  uRam0000000140c96758 = 0;
  _DAT_140c96760 = 0;
  uRam0000000140c96768 = 0;
  _DAT_140c96730 = 0;
  uRam0000000140c96738 = 0;
  _DAT_140c96774 = 0;
  FUN_140018ff0(&DAT_140c96778,&DAT_14068bc00,0xc);
  FUN_140018ff0(&DAT_140c96798,&DAT_14068bc20,0xc);
  return (seNebulaEditor *)&DAT_140c7a5d0;
}



/* 14021d350  sePathEditor::vfunction5  size=1767 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1767 bytes, 409 instrs, 46 branches; api: FUN_14014aa00; text: "%s: %i ";
   callers: 0, callees: 13 */

void __thiscall sePathEditor::vfunction5(sePathEditor *this)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  double dVar3;
  byte bVar4;
  char cVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined8 ****ppppuVar11;
  longlong lVar12;
  byte bVar13;
  double dVar14;
  undefined1 auStackY_c8 [32];
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 ****local_70;
  longlong lStack_68;
  longlong local_60;
  ulonglong uStack_58;
  longlong local_50 [7];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_1401d35b0(&this[0x16].seDialogWindow_data.field_0x2e0);
  if ((((*(byte *)&this[0xf].seDialogWindow_data.offset_0x598 & 4) != 0) &&
      ((this[0x17].seDialogWindow_data.field_0xe0 & 4) == 0)) &&
     (*(double *)&this[0x17].seDialogWindow_data.field_0xd8 <= DAT_1408550c0)) {
    FUN_14021e430(this);
  }
  if ((DAT_1419d5b04 == '\0') || (DAT_1419d5b00 != 8)) {
    puVar1 = &this[0x17].seDialogWindow_data.field_0xe0;
    *puVar1 = *puVar1 & 0xfd;
    bVar13 = this[0x17].seDialogWindow_data.field_0xe0;
    if ((bVar13 & 1) == 0) {
      bVar13 = bVar13 & 0xfb;
      this[0x17].seDialogWindow_data.field_0xe0 = bVar13;
    }
  }
  else {
    puVar1 = &this[0x17].seDialogWindow_data.field_0xe0;
    *puVar1 = *puVar1 | 2;
    bVar13 = this[0x17].seDialogWindow_data.field_0xe0;
  }
  bVar4 = this[0xc].seDialogWindow_data.field_0x528;
  this[0xc].seDialogWindow_data.field_0x528 = (~(bVar13 * '\x02') ^ bVar4) & 4 ^ bVar4;
  if (((bVar13 & 2) == 0) && ((bVar13 & 1) == 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  puVar1 = &this[0xd].seDialogWindow_data.field_0x538;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x538;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = this[0xd].seDialogWindow_data.field_0x570;
  this[0xd].seDialogWindow_data.field_0x570 = (bVar13 << 2 ^ bVar4) & 0x10 ^ bVar4;
  bVar4 = *(byte *)&this[9].seDialogWindow_data.offset_0x260;
  *(byte *)&this[9].seDialogWindow_data.offset_0x260 = (bVar13 * '\x02' ^ bVar4) & 4 ^ bVar4;
  if ((((bVar13 & 1) == 0) &&
      (lVar9 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x338 -
               *(longlong *)&this[0x16].seDialogWindow_data.field_0x330, lVar12 = lVar9 >> 0x3f,
      lVar9 / 0x48 + lVar12 != lVar12)) && ((this[0x16].seDialogWindow_data.field_0x374 & 1) != 0))
  {
    bVar4 = 4;
  }
  else {
    bVar4 = 0;
  }
  puVar1 = &this[0xe].seDialogWindow_data.field_0x548;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seDialogWindow_data.field_0x548;
  *puVar1 = *puVar1 | bVar4;
  puVar2 = &this[0xe].seDialogWindow_data.offset_0x260;
  *(byte *)puVar2 = *(byte *)puVar2 & 0xfb;
  puVar2 = &this[0xe].seDialogWindow_data.offset_0x260;
  *(byte *)puVar2 = *(byte *)puVar2 | bVar4;
  puVar1 = &this[1].seDialogWindow_data.field_0x528;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seDialogWindow_data.field_0x528;
  *puVar1 = *puVar1 | bVar4;
  if (((bVar13 & 1) == 0) && ((bVar13 & 2) == 0)) {
    bVar4 = 4;
  }
  else {
    bVar4 = 0;
  }
  puVar1 = &this[7].seDialogWindow_data.field_0x558;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[7].seDialogWindow_data.field_0x558;
  *puVar1 = *puVar1 | bVar4;
  puVar1 = &this[6].seDialogWindow_data.field_0x290;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[6].seDialogWindow_data.field_0x290;
  *puVar1 = *puVar1 | bVar4;
  puVar1 = &this[4].seDialogWindow_data.field_0x588;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[4].seDialogWindow_data.field_0x588;
  *puVar1 = *puVar1 | bVar4;
  puVar1 = &this[1].seDialogWindow_data.field_0x240;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seDialogWindow_data.field_0x240;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = this[0x12].seDialogWindow_data.field_0x498;
  this[0x12].seDialogWindow_data.field_0x498 =
       (bVar4 ^ *(byte *)&this[0xf].seDialogWindow_data.offset_0x598) & 4 ^ bVar4;
  bVar4 = this[0x10].seDialogWindow_data.field_0x4f8;
  this[0x10].seDialogWindow_data.field_0x4f8 =
       (bVar4 ^ this[0x10].seDialogWindow_data.field_0x288) & 4 ^ bVar4;
  bVar4 = this[3].seDialogWindow_data.field_0x578;
  this[3].seDialogWindow_data.field_0x578 = (bVar4 ^ bVar13 << 2) & 4 ^ bVar4;
  if ((((bVar13 & 3) == 0) &&
      (lVar9 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x338 -
               *(longlong *)&this[0x16].seDialogWindow_data.field_0x330, lVar12 = lVar9 >> 0x3f,
      lVar9 / 0x48 + lVar12 != lVar12)) && ((this[0x16].seDialogWindow_data.field_0x374 & 1) != 0))
  {
    bVar13 = 4;
  }
  else {
    bVar13 = 0;
  }
  puVar1 = &this[4].seDialogWindow_data.field_0x2a0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[4].seDialogWindow_data.field_0x2a0;
  *puVar1 = *puVar1 | bVar13;
  cVar5 = (**(code **)(DAT_140d96230 + 0x18))(&DAT_140d96230);
  bVar13 = *(byte *)((longlong)&this[0xf].seDialogWindow_data.offset_0x270 + 1);
  *(byte *)((longlong)&this[0xf].seDialogWindow_data.offset_0x270 + 1) =
       (cVar5 << 2 ^ bVar13) & 4 ^ bVar13;
  puVar1 = &this[0x14].seDialogWindow_data.field_0x550;
  if (*(longlong *)&this[0x17].seDialogWindow_data.field_0xc8 == 0) {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i\n",DAT_1407f2f6c);
    lVar12 = -1;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar9 * 2) != 0);
    FUN_140018ff0(puVar1);
    if (((*(longlong *)&this[0x16].seDialogWindow_data.field_0x338 -
         *(longlong *)&this[0x16].seDialogWindow_data.field_0x330) / 0x48 != 0) &&
       ((this[0x16].seDialogWindow_data.field_0x374 & 1) != 0)) {
      bVar13 = this[0x17].seDialogWindow_data.field_0xe0;
      if (((bVar13 & 3) != 0) &&
         (dVar3 = DAT_1408550c0 * 0.001, dVar14 = (double)FUN_1405eb1f0(), dVar3 - dVar14 < 0.5)) {
        if ((bVar13 & 4) == 0) {
          lVar9 = DAT_1407f1de4;
          if ((bVar13 & 1) != 0) {
            lVar9 = DAT_1407f1dd4;
          }
        }
        else {
          lVar9 = DAT_1407f1dec;
          if ((bVar13 & 1) != 0) {
            lVar9 = DAT_1407f1ddc;
          }
        }
        local_50[0] = 0;
        local_50[1] = 0;
        local_50[2] = 0;
        local_50[3] = 0;
        do {
          lVar12 = lVar12 + 1;
        } while (*(short *)(lVar9 + lVar12 * 2) != 0);
        FUN_14001f2d0(local_50,0,lVar12);
        puVar6 = (ulonglong *)FUN_140023f10(local_50,0,&DAT_1406887c0);
        local_90 = *puVar6;
        uStack_88 = puVar6[1];
        local_80 = puVar6[2];
        uStack_78 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 7;
        *(undefined2 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_1400225a0(&local_90,&DAT_14068544c,1);
        local_70 = (undefined8 ****)*plVar7;
        lStack_68 = plVar7[1];
        local_60 = plVar7[2];
        uStack_58 = plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 7;
        *(undefined2 *)plVar7 = 0;
        ppppuVar11 = &local_70;
        if (7 < uStack_58) {
          ppppuVar11 = local_70;
        }
        FUN_1400225a0(&this[0x14].seDialogWindow_data.field_0x550,ppppuVar11);
        if (7 < uStack_58) {
          if ((0xfff < uStack_58 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_78) {
          if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
          {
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
      }
      if ((this[0x17].seDialogWindow_data.field_0xe0 & 2) != 0) {
        *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x2b0 = DAT_1419d5b10;
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        FUN_1401d3d60(&this[0x16].seDialogWindow_data.field_0x2e0,(int)DAT_1419d5b10);
        uVar8 = FUN_140433930(&local_70,&local_90);
        FUN_14001cba0(&this[0x15].seDialogWindow_data.field_0x550,uVar8);
        if (7 < uStack_58) {
          if ((0xfff < uStack_58 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        (**(code **)(*(longlong *)&this[0x15].seDialogWindow_data.field_0x2e0 + 0x98))
                  (&this[0x15].seDialogWindow_data.field_0x2e0);
      }
    }
  }
  else {
    puVar10 = &this[0x17].seDialogWindow_data.field_0xb8;
    if (puVar1 != puVar10) {
      if (7 < *(ulonglong *)&this[0x17].seDialogWindow_data.field_0xd0) {
        puVar10 = *(undefined1 **)puVar10;
      }
      FUN_140018ff0(puVar1,puVar10);
    }
  }
  (**(code **)(*(longlong *)&this[0x14].seDialogWindow_data.field_0x2e0 + 0x98))();
  return;
}



/* 14021da50  FUN_14021da50  size=903 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 903 bytes, 172 instrs, 16 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glDisable
   (OPENGL32.DLL); text: "sePathEditor::Render"; callers: 2, callees: 12 */

void FUN_14021da50(undefined8 param_1,char param_2)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined1 auStack_16d8 [32];
  undefined8 *local_16b8;
  undefined8 local_16a8;
  undefined8 uStack_16a0;
  undefined8 local_1698;
  undefined8 uStack_1690;
  undefined1 local_1688 [5728];
  ulonglong local_28;
  undefined8 uStack_10;
  
  uStack_10 = 0x14021da5c;
  local_28 = DAT_140759980 ^ (ulonglong)auStack_16d8;
  cVar3 = (**(code **)(DAT_140c96d50 + 0x40))(&DAT_140c96d50);
  if ((((cVar3 != '\0') && ((DAT_140c9cbe0 & 4) != 0)) &&
      ((DAT_140c9ef10 - _DAT_140c9ef08) / 0x48 != 0)) &&
     (((DAT_140c9ef4c & 1) != 0 && (bVar2 = false, (DAT_140c9f0e8 != 0) == (bool)param_2)))) {
    FUN_14057a940(local_1688);
    bVar5 = DAT_14080817c != 0;
    if ((param_2 != '\0') && (FUN_1405f3b80(local_1688,&DAT_1419d46d0,0x1658), bVar5)) {
      FUN_14057bac0(&DAT_1419d46d0,0x3c4de412e11c7aea,(double)DAT_14075f0d8 * 3.240779289444365e-14,
                    1);
      glEnable(0xb71);
      glDepthMask(0);
    }
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      bVar2 = true;
    }
    puVar4 = (undefined4 *)&DAT_1407f5490;
    if (bVar2) {
      puVar4 = &DAT_1407f5380;
    }
    cVar3 = FUN_1405d2f90(puVar4 + 0x10);
    if (cVar3 != '\0') {
      glLineWidth(DAT_140e65aa8 * 4.0);
      glEnable(0xbe2);
      glBlendFunc(1,0);
      FUN_14032b890(DAT_14080b510,0);
      (*DAT_1408026a0)(*puVar4);
      local_16a8 = 0;
      uStack_16a0 = 0;
      if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
        dVar7 = DAT_1419d4ba0 + DAT_1419efb68;
        dVar6 = DAT_1419d4bb0 + DAT_1419efb78;
        uStack_10 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
        dVar1 = DAT_1419d4ba8 + DAT_1419efb70;
        local_16a8 = CONCAT44((float)(dVar1 * _DAT_1419d4838 + dVar7 * _DAT_1419d4818 +
                                      dVar6 * _DAT_1419d4858 + _DAT_1419d4878),
                              (float)(dVar1 * _DAT_1419d4830 + dVar7 * _DAT_1419d4810 +
                                      dVar6 * _DAT_1419d4850 + _DAT_1419d4870));
        uStack_16a0 = CONCAT44((float)DAT_1419efb08,
                               (float)(dVar1 * _DAT_1419d4840 + dVar7 * _DAT_1419d4820 +
                                       dVar6 * _DAT_1419d4860 + _DAT_1419d4880));
      }
      local_1698 = 0x3dcccccd3ecccccd;
      uStack_1690 = 0x3f8000003f800000;
      FUN_1404c62b0(&local_1698);
      local_16b8 = &local_16a8;
      FUN_1401d0470(&DAT_140c9eeb8,&local_1698,DAT_140c96f94);
      FUN_1402d3300(puVar4);
      if (param_2 != '\0') {
        if (bVar5) {
          glDisable(0xb71);
        }
        FUN_1405f3b80(&DAT_1419d46d0,local_1688,0x1658);
      }
      FUN_14032b8f0(DAT_14080b510);
      FUN_14030fb00(L"sePathEditor::Render");
    }
  }
  return;
}



/* 14021dde0  FUN_14021dde0  size=245 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 245 bytes, 43 instrs, 1 branches; api: GetSaveFileNameA
   (COMDLG32.DLL); text: "SE Spline Path (*.ssp)"; callers: 0, callees: 2 */

void FUN_14021dde0(longlong param_1)

{
  BOOL BVar1;
  undefined1 auStack_1e8 [32];
  tagOFNA local_1c8;
  CHAR local_128 [272];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  local_1c8.hwndOwner = DAT_1407fb9d0;
  local_1c8.lpstrInitialDir = (LPCSTR)&DAT_140d95100;
  if (0xf < DAT_140d95118) {
    local_1c8.lpstrInitialDir = DAT_140d95100;
  }
  local_1c8.lpstrFilter = "SE Spline Path (*.ssp)";
  local_1c8.lpstrFile = local_128;
  local_1c8.lpstrCustomFilter = (LPSTR)0x0;
  local_1c8.nMaxCustFilter = 0;
  local_1c8.lpstrFileTitle = (LPSTR)0x0;
  local_1c8.nMaxFileTitle = 0;
  local_1c8.lpstrTitle = (LPCSTR)0x0;
  local_1c8.FlagsEx = 0;
  local_1c8.lpstrDefExt = "ssp";
  local_128[0] = '\0';
  local_1c8.lStructSize = 0x88;
  local_1c8.nFilterIndex = 1;
  local_1c8.nMaxFile = 0x104;
  local_1c8.Flags = 0x180c;
  BVar1 = GetSaveFileNameA(&local_1c8);
  if (BVar1 != 0) {
    FUN_1401d1c40(param_1 + 0x8168,local_128);
  }
  return;
}



/* 14021dee0  FUN_14021dee0  size=1346 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1346 bytes, 310 instrs, 31 branches; api: GetOpenFileNameA
   (COMDLG32.DLL), FUN_14014aa00; text: "SE Spline Path (*.ssp)"; callers: 0, callees: 12 */

void FUN_14021dee0(longlong param_1)

{
  double *pdVar1;
  BOOL BVar2;
  LPCSTR ***ppppCVar3;
  undefined8 ****ppppuVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int iVar11;
  LPCSTR ***ppppCVar12;
  longlong *plVar13;
  double dVar14;
  undefined1 auStackY_298 [32];
  tagOFNA local_248;
  LPCSTR ***local_1a8;
  longlong lStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined8 ****local_188;
  undefined8 uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  CHAR local_148 [272];
  ulonglong local_38;
  
  uVar8 = DAT_140d95110;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_298;
  local_1a8 = (LPCSTR ***)0x0;
  lStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  plVar13 = (longlong *)&DAT_140d95100;
  if (0xf < DAT_140d95118) {
    plVar13 = DAT_140d95100;
  }
  if (0x7fffffffffffffff < DAT_140d95110) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (DAT_140d95110 < 0x10) {
    local_198 = DAT_140d95110;
    uStack_190 = 0xf;
    local_1a8 = (LPCSTR ***)*plVar13;
    lStack_1a0 = plVar13[1];
  }
  else {
    uVar9 = DAT_140d95110 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    local_1a8 = (LPCSTR ***)FUN_14001ae20(uVar9 + 1);
    local_198 = uVar8;
    uStack_190 = uVar9;
    FUN_1405f3b80(local_1a8,plVar13,uVar8 + 1);
  }
  iVar11 = 0;
  uVar8 = uStack_190;
  ppppCVar12 = local_1a8;
  if (local_198 != 0) {
    lVar6 = 0;
    uVar9 = local_198;
    do {
      ppppCVar3 = (LPCSTR ***)&local_1a8;
      if (0xf < uVar8) {
        ppppCVar3 = ppppCVar12;
      }
      if (*(char *)((longlong)ppppCVar3 + lVar6) == '/') {
        ppppCVar3 = (LPCSTR ***)&local_1a8;
        if (0xf < uVar8) {
          ppppCVar3 = ppppCVar12;
        }
        *(undefined1 *)((longlong)ppppCVar3 + lVar6) = 0x5c;
        uVar8 = uStack_190;
        uVar9 = local_198;
        ppppCVar12 = local_1a8;
      }
      iVar11 = iVar11 + 1;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar11 < uVar9);
  }
  local_148[0] = '\0';
  local_248.lpstrInitialDir = (LPCSTR)&local_1a8;
  if (0xf < uVar8) {
    local_248.lpstrInitialDir = (LPCSTR)ppppCVar12;
  }
  local_248.lStructSize = 0x88;
  local_248.hwndOwner = DAT_1407fb9d0;
  local_248.lpstrFilter = "SE Spline Path (*.ssp)";
  local_248.lpstrCustomFilter = (LPSTR)0x0;
  local_248.nMaxCustFilter = 0;
  local_248.nFilterIndex = 1;
  local_248.lpstrFile = local_148;
  local_248.nMaxFile = 0x104;
  local_248.lpstrFileTitle = (LPSTR)0x0;
  local_248.nMaxFileTitle = 0;
  local_248.lpstrTitle = (LPCSTR)0x0;
  local_248.Flags = 0x180c;
  local_248.lpstrDefExt = "ssp";
  local_248.FlagsEx = 0;
  BVar2 = GetOpenFileNameA(&local_248);
  if (BVar2 != 0) {
    FUN_1401d1830(param_1 + 0x8168,local_148);
    FUN_1401d50a0(param_1 + 0x8168);
    *(undefined4 *)(param_1 + 0x1ca4) = *(undefined4 *)(param_1 + 0x82f0);
    *(undefined4 *)(param_1 + 0x252c) = *(undefined4 *)(param_1 + 0x82f8);
    *(undefined4 *)(param_1 + 0x2db4) = *(undefined4 *)(param_1 + 0x82f4);
    if (DAT_140eaf148 != param_1 + 0x72c0) {
      FUN_140361440();
    }
    pdVar1 = *(double **)(param_1 + 0x81b8);
    uVar8 = (*(longlong *)(param_1 + 0x81c0) - (longlong)pdVar1) / 0x48;
    if (uVar8 < 2) {
      dVar14 = 0.0;
    }
    else {
      dVar14 = pdVar1[uVar8 * 9 + -9] - *pdVar1;
    }
    FUN_14034a900(param_1 + 0x33e0,uVar8,0,dVar14);
    if (DAT_140eaf148 != param_1 + 0x1150) {
      FUN_140361440();
    }
    lVar6 = DAT_1419d2690;
    if (((*(longlong *)(param_1 + 0x81c0) - *(longlong *)(param_1 + 0x81b8)) / 0x48 == 0) ||
       ((*(byte *)(param_1 + 0x81fc) & 1) == 0)) {
      if (0x7ffffffffffffffeU - DAT_1419d2690 < 7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar10 = &DAT_1419d2680;
      if (7 < DAT_1419d2698) {
        puVar10 = DAT_1419d2680;
      }
      local_188 = (undefined8 ****)0x0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      uVar8 = DAT_1419d2690 + 7;
      uVar9 = 7;
      ppppuVar4 = &local_188;
      if (7 < uVar8) {
        uVar9 = uVar8 | 7;
        if (uVar9 < 0x7fffffffffffffff) {
          if (uVar9 < 10) {
            uVar9 = 10;
          }
          uVar7 = uVar9 + 1;
          if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar9 = 0x7ffffffffffffffe;
          uVar7 = 0x7fffffffffffffff;
        }
        ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 * 2);
        local_188 = ppppuVar4;
      }
      local_178 = uVar8;
      uStack_170 = uVar9;
      *ppppuVar4 = (undefined8 ***)0x30004600460007;
      *(undefined4 *)(ppppuVar4 + 1) = 0x300030;
      *(undefined2 *)((longlong)ppppuVar4 + 0xc) = 0x30;
      FUN_1405f3b80((longlong)ppppuVar4 + 0xe,puVar10,lVar6 * 2);
      *(undefined2 *)((longlong)ppppuVar4 + uVar8 * 2) = 0;
      puVar5 = (undefined4 *)FUN_1400225a0(&local_188,&DAT_14068544c);
      local_168 = *puVar5;
      uStack_164 = puVar5[1];
      uStack_160 = puVar5[2];
      uStack_15c = puVar5[3];
      local_158 = puVar5[4];
      uStack_154 = puVar5[5];
      uStack_150 = puVar5[6];
      uStack_14c = puVar5[7];
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 6) = 7;
      *(undefined2 *)puVar5 = 0;
      FUN_14001cba0(param_1 + 0x8500,&local_168);
      if (7 < CONCAT44(uStack_14c,uStack_150)) {
        if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_164,local_168) -
                   *(longlong *)(CONCAT44(uStack_164,local_168) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_170) {
        if ((0xfff < uStack_170 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      puVar10 = (undefined8 *)(param_1 + 0x8500);
      *(undefined8 *)(param_1 + 0x8510) = 0;
      if (7 < *(ulonglong *)(param_1 + 0x8518)) {
        puVar10 = (undefined8 *)*puVar10;
      }
      *(undefined2 *)puVar10 = 0;
    }
  }
  if (0xf < uStack_190) {
    if ((0xfff < uStack_190 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14021e430  FUN_14021e430  size=844 */

/* [analysis] engine; 844 bytes, 199 instrs, 18 branches; callers: 2, callees: 3 */

void FUN_14021e430(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  double local_38;
  double local_30;
  double local_28;
  
  if ((*(byte *)(param_1 + 0x8528) & 1) != 0) {
    if ((int)((*(longlong *)(param_1 + 0x81c0) - *(longlong *)(param_1 + 0x81b8)) / 0x48) == 0) {
      FUN_1401d3100(param_1 + 0x8168);
    }
    if (DAT_140e66068 == (undefined4 *)0x0) {
      uVar8 = DAT_140e66070;
    }
    else {
      uVar8 = *DAT_140e66068;
    }
    uVar3 = ~*(ulonglong *)(param_1 + 0x8490) + 1;
    uVar2 = ~*(ulonglong *)(param_1 + 0x8488) + 1;
    if (uVar3 != 0) {
      uVar2 = ~*(ulonglong *)(param_1 + 0x8488);
    }
    uVar4 = ~*(ulonglong *)(param_1 + 0x8480) + 1;
    uVar6 = ~*(ulonglong *)(param_1 + 0x8478) + 1;
    if (uVar4 != 0) {
      uVar6 = ~*(ulonglong *)(param_1 + 0x8478);
    }
    uVar5 = ~*(ulonglong *)(param_1 + 0x8470) + 1;
    uVar7 = ~*(ulonglong *)(param_1 + 0x8468) + 1;
    if (uVar5 != 0) {
      uVar7 = ~*(ulonglong *)(param_1 + 0x8468);
    }
    uVar1 = uVar2;
    if (0x7fffffffffffffff < uVar2) {
      uVar3 = -uVar3;
      uVar1 = ~uVar2;
      if (uVar3 == 0) {
        uVar1 = uVar1 + 1;
      }
    }
    local_28 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar2) {
      local_28 = -local_28;
    }
    uVar2 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar4 = -uVar4;
      uVar2 = ~uVar6;
      if (uVar4 == 0) {
        uVar2 = uVar2 + 1;
      }
    }
    local_30 = (double)(uVar4 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar4 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_30 = -local_30;
    }
    uVar2 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar5 = -uVar5;
      uVar2 = ~uVar7;
      if (uVar5 == 0) {
        uVar2 = uVar2 + 1;
      }
    }
    local_38 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      local_38 = -local_38;
    }
    FUN_1401d4c30(param_1 + 0x8168,
                  (double)(ulonglong)
                          ((*(longlong *)(param_1 + 0x81c0) - *(longlong *)(param_1 + 0x81b8)) /
                          0x48) * *(double *)(param_1 + 0x82e0),&local_38,&DAT_1419d4748,uVar8);
    if ((((*(byte *)(param_1 + 0x5e90) & 4) != 0) && ((*(byte *)(param_1 + 0x6140) & 4) != 0)) &&
       (1 < (int)((*(longlong *)(param_1 + 0x81c0) - *(longlong *)(param_1 + 0x81b8)) / 0x48))) {
      FUN_14021e7c0(param_1);
    }
    *(double *)(param_1 + 0x8520) = *(double *)(param_1 + 0x82e0) * 1000.0 + DAT_1408550c0;
  }
  return;
}



/* 14021e7c0  FUN_14021e7c0  size=162 */

/* [analysis] engine; 162 bytes, 36 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_14021e7c0(longlong param_1)

{
  double *pdVar1;
  ulonglong uVar2;
  double dVar3;
  
  *(undefined4 *)(param_1 + 0x82f0) = *(undefined4 *)(param_1 + 0x1ca4);
  *(undefined4 *)(param_1 + 0x82f8) = *(undefined4 *)(param_1 + 0x252c);
  *(undefined4 *)(param_1 + 0x82f4) = *(undefined4 *)(param_1 + 0x2db4);
  FUN_1401d50a0();
  pdVar1 = *(double **)(param_1 + 0x81b8);
  uVar2 = (*(longlong *)(param_1 + 0x81c0) - (longlong)pdVar1) / 0x48;
  if (uVar2 < 2) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = pdVar1[uVar2 * 9 + -9] - *pdVar1;
  }
  FUN_14034a900(param_1 + 0x33e0,0,0,dVar3,0,0);
  return;
}



/* 14021e870  FUN_14021e870  size=519 */

/* [analysis] engine; 519 bytes, 118 instrs, 9 branches; callers: 0, callees: 1 */

void FUN_14021e870(longlong param_1,undefined8 param_2,longlong param_3)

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
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar20 = *(longlong *)(param_1 + 0x81b8);
  lVar19 = *(longlong *)(param_1 + 0x81c0);
  if (lVar20 != *(longlong *)(param_1 + 0x81c0)) {
    do {
      param_3 = lVar20;
      lVar17 = lVar19 + -0x48;
      lVar20 = param_3;
      if (param_3 == lVar17) break;
      uVar13 = *(undefined8 *)(lVar19 + -0x40);
      lVar20 = param_3 + 0x48;
      uVar1 = *(undefined8 *)(lVar19 + -8);
      uVar2 = *(undefined4 *)(lVar19 + -0x38);
      uVar3 = *(undefined4 *)(lVar19 + -0x34);
      uVar4 = *(undefined4 *)(lVar19 + -0x30);
      uVar5 = *(undefined4 *)(lVar19 + -0x2c);
      uVar6 = *(undefined4 *)(lVar19 + -0x28);
      uVar7 = *(undefined4 *)(lVar19 + -0x24);
      uVar8 = *(undefined4 *)(lVar19 + -0x20);
      uVar9 = *(undefined4 *)(lVar19 + -0x1c);
      uVar14 = *(undefined8 *)(lVar19 + -0x18);
      uVar15 = *(undefined8 *)(lVar19 + -0x10);
      uVar16 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(lVar19 + -0x40) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(lVar19 + -0x38) = uVar16;
      *(undefined8 *)(lVar19 + -0x30) = *(undefined8 *)(param_3 + 0x18);
      uVar16 = *(undefined8 *)(param_3 + 0x28);
      *(undefined8 *)(lVar19 + -0x28) = *(undefined8 *)(param_3 + 0x20);
      *(undefined8 *)(lVar19 + -0x20) = uVar16;
      uVar10 = *(undefined4 *)(param_3 + 0x34);
      uVar11 = *(undefined4 *)(param_3 + 0x38);
      uVar12 = *(undefined4 *)(param_3 + 0x3c);
      uStack_50 = (undefined4)uVar13;
      uStack_4c = (undefined4)((ulonglong)uVar13 >> 0x20);
      *(undefined4 *)(lVar19 + -0x18) = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(lVar19 + -0x14) = uVar10;
      *(undefined4 *)(lVar19 + -0x10) = uVar11;
      *(undefined4 *)(lVar19 + -0xc) = uVar12;
      *(undefined4 *)(lVar19 + -8) = *(undefined4 *)(param_3 + 0x40);
      *(int *)(param_3 + 0x40) = (int)uVar1;
      *(undefined4 *)(param_3 + 8) = uStack_50;
      *(undefined4 *)(param_3 + 0xc) = uStack_4c;
      *(undefined4 *)(param_3 + 0x10) = uVar2;
      *(undefined4 *)(param_3 + 0x14) = uVar3;
      *(undefined4 *)(param_3 + 0x18) = uVar4;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      *(undefined4 *)(param_3 + 0x20) = uVar6;
      *(undefined4 *)(param_3 + 0x24) = uVar7;
      *(undefined4 *)(param_3 + 0x28) = uVar8;
      *(undefined4 *)(param_3 + 0x2c) = uVar9;
      *(undefined8 *)(param_3 + 0x30) = uVar14;
      *(undefined8 *)(param_3 + 0x38) = uVar15;
      lVar19 = lVar17;
    } while (lVar20 != lVar17);
  }
  lVar19 = *(longlong *)(param_1 + 0x8180);
  lVar17 = *(longlong *)(param_1 + 0x8178);
  if (*(longlong *)(param_1 + 0x8178) != lVar19) {
    do {
      lVar20 = lVar17;
      lVar18 = lVar19 + -0x68;
      if (lVar20 == lVar18) break;
      uVar13 = *(undefined8 *)(lVar19 + -0x58);
      uVar1 = *(undefined8 *)(lVar20 + 0x18);
      uVar14 = *(undefined8 *)(lVar20 + 8);
      uVar15 = *(undefined8 *)(lVar20 + 0x10);
      *(undefined8 *)(lVar20 + 8) = *(undefined8 *)(lVar19 + -0x60);
      *(undefined8 *)(lVar20 + 0x10) = uVar13;
      *(undefined8 *)(lVar20 + 0x18) = *(undefined8 *)(lVar19 + -0x50);
      uVar13 = *(undefined8 *)(lVar19 + -0x40);
      *(undefined8 *)(lVar19 + -0x60) = uVar14;
      *(undefined8 *)(lVar19 + -0x58) = uVar15;
      *(undefined8 *)(lVar19 + -0x50) = uVar1;
      uVar1 = *(undefined8 *)(lVar20 + 0x30);
      uVar14 = *(undefined8 *)(lVar20 + 0x20);
      uVar15 = *(undefined8 *)(lVar20 + 0x28);
      *(undefined8 *)(lVar20 + 0x20) = *(undefined8 *)(lVar19 + -0x48);
      *(undefined8 *)(lVar20 + 0x28) = uVar13;
      *(undefined8 *)(lVar20 + 0x30) = *(undefined8 *)(lVar19 + -0x38);
      uVar13 = *(undefined8 *)(lVar19 + -0x28);
      *(undefined8 *)(lVar19 + -0x48) = uVar14;
      *(undefined8 *)(lVar19 + -0x40) = uVar15;
      *(undefined8 *)(lVar19 + -0x38) = uVar1;
      uVar1 = *(undefined8 *)(lVar20 + 0x48);
      uVar14 = *(undefined8 *)(lVar20 + 0x38);
      uVar15 = *(undefined8 *)(lVar20 + 0x40);
      *(undefined8 *)(lVar20 + 0x38) = *(undefined8 *)(lVar19 + -0x30);
      *(undefined8 *)(lVar20 + 0x40) = uVar13;
      *(undefined8 *)(lVar20 + 0x48) = *(undefined8 *)(lVar19 + -0x20);
      uVar2 = *(undefined4 *)(lVar19 + -0x14);
      uVar3 = *(undefined4 *)(lVar19 + -0x10);
      uVar4 = *(undefined4 *)(lVar19 + -0xc);
      *(undefined8 *)(lVar19 + -0x30) = uVar14;
      *(undefined8 *)(lVar19 + -0x28) = uVar15;
      *(undefined8 *)(lVar19 + -0x20) = uVar1;
      uVar1 = *(undefined8 *)(lVar20 + 0x60);
      uVar5 = *(undefined4 *)(lVar20 + 0x50);
      uVar6 = *(undefined4 *)(lVar20 + 0x54);
      uVar7 = *(undefined4 *)(lVar20 + 0x58);
      uVar8 = *(undefined4 *)(lVar20 + 0x5c);
      *(undefined4 *)(lVar20 + 0x50) = *(undefined4 *)(lVar19 + -0x18);
      *(undefined4 *)(lVar20 + 0x54) = uVar2;
      *(undefined4 *)(lVar20 + 0x58) = uVar3;
      *(undefined4 *)(lVar20 + 0x5c) = uVar4;
      *(undefined8 *)(lVar20 + 0x60) = *(undefined8 *)(lVar19 + -8);
      *(undefined4 *)(lVar19 + -0x18) = uVar5;
      *(undefined4 *)(lVar19 + -0x14) = uVar6;
      *(undefined4 *)(lVar19 + -0x10) = uVar7;
      *(undefined4 *)(lVar19 + -0xc) = uVar8;
      *(undefined8 *)(lVar19 + -8) = uVar1;
      lVar19 = lVar18;
      lVar17 = lVar20 + 0x68;
    } while (lVar20 + 0x68 != lVar18);
  }
  lVar19 = *(longlong *)(param_1 + 0x81a8);
  lVar17 = *(longlong *)(param_1 + 0x81a0);
  if (*(longlong *)(param_1 + 0x81a0) != *(longlong *)(param_1 + 0x81a8)) {
    do {
      param_3 = lVar19;
      lVar19 = param_3 + -0x28;
      if (lVar17 == lVar19) break;
      lVar18 = lVar17 + 0x28;
      uVar1 = *(undefined8 *)(lVar17 + 8);
      *(undefined8 *)(lVar17 + 8) = *(undefined8 *)(param_3 + -0x20);
      *(undefined8 *)(param_3 + -0x20) = uVar1;
      uVar1 = *(undefined8 *)(lVar17 + 0x10);
      *(undefined8 *)(lVar17 + 0x10) = *(undefined8 *)(param_3 + -0x18);
      *(undefined8 *)(param_3 + -0x18) = uVar1;
      uVar1 = *(undefined8 *)(lVar17 + 0x18);
      *(undefined8 *)(lVar17 + 0x18) = *(undefined8 *)(param_3 + -0x10);
      *(undefined8 *)(param_3 + -0x10) = uVar1;
      lVar20 = *(longlong *)(param_3 + -8);
      uVar1 = *(undefined8 *)(lVar17 + 0x20);
      *(longlong *)(lVar17 + 0x20) = lVar20;
      *(undefined8 *)(param_3 + -8) = uVar1;
      lVar17 = lVar18;
    } while (lVar18 != lVar19);
  }
  FUN_14021e7c0(param_1,lVar20,param_3);
  return;
}



/* 14021eb70  FUN_14021eb70  size=204 */

/* [analysis] engine; 204 bytes, 47 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_14021eb70(longlong param_1)

{
  double *pdVar1;
  ulonglong uVar2;
  double dVar3;
  
  if ((*(byte *)(param_1 + 0x8528) & 1) != 0) {
    *(byte *)(param_1 + 0x8528) = *(byte *)(param_1 + 0x8528) & 0xfe;
    FUN_14021e7c0();
    pdVar1 = *(double **)(param_1 + 0x81b8);
    uVar2 = (*(longlong *)(param_1 + 0x81c0) - (longlong)pdVar1) / 0x48;
    if (uVar2 < 2) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = pdVar1[uVar2 * 9 + -9] - *pdVar1;
    }
    *(double *)(param_1 + 0x82e8) = dVar3;
    if (DAT_140eaf148 != param_1 + 0x72c0) {
      FUN_140361440();
    }
  }
  if ((*(byte *)(param_1 + 0x8528) & 2) == 0) {
    return;
  }
  *(byte *)(param_1 + 0x8528) = *(byte *)(param_1 + 0x8528) & 0xfd;
  DAT_1419d5cc8 = 1;
  DAT_1419d5c18 = 1;
  DAT_1419d5b0c = 0;
  FUN_1402bbe80(&DAT_140d96220,1,0);
  return;
}



/* 14021ec50  FUN_14021ec50  size=89 */

/* [analysis] engine; 89 bytes, 20 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14021ec50(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x8528) & 2) == 0) {
    FUN_1402ba8c0(&DAT_140d96220);
    if (DAT_140da2571 != '\0') {
      FUN_140574f40();
      *(byte *)(param_1 + 0x8528) = *(byte *)(param_1 + 0x8528) | 8;
    }
  }
  return;
}



/* 14021ecb0  FUN_14021ecb0  size=68 */

/* [analysis] engine; 68 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_14021ecb0(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x8528) & 2) == 0) {
    FUN_140574f40(param_1,param_1 + 0x8168,*(undefined8 *)(param_1 + 0x82e8),
                  (*(char *)(param_1 + 0x82fc) != '\0') + '\x01');
    *(byte *)(param_1 + 0x8528) = *(byte *)(param_1 + 0x8528) & 0xf7;
  }
  return;
}



/* 14021ed00  FUN_14021ed00  size=171 */

/* [analysis] engine; 171 bytes, 34 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14021ed00(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x8528) & 1) == 0) {
    *(byte *)(param_1 + 0x8528) = *(byte *)(param_1 + 0x8528) | 1;
    if (*(longlong *)(param_1 + 0x81b8) != *(longlong *)(param_1 + 0x81c0)) {
      *(longlong *)(param_1 + 0x81c0) = *(longlong *)(param_1 + 0x81b8);
    }
    if (*(longlong *)(param_1 + 0x8178) != *(longlong *)(param_1 + 0x8180)) {
      *(longlong *)(param_1 + 0x8180) = *(longlong *)(param_1 + 0x8178);
    }
    *(undefined4 *)(param_1 + 0x816c) = 0;
    if (*(longlong *)(param_1 + 0x81a0) != *(longlong *)(param_1 + 0x81a8)) {
      *(longlong *)(param_1 + 0x81a8) = *(longlong *)(param_1 + 0x81a0);
    }
    *(undefined4 *)(param_1 + 0x8194) = 0;
    if (*(int *)(param_1 + 0x81d8) != 0) {
      FUN_140331260();
    }
    *(double *)(param_1 + 0x8520) = *(double *)(param_1 + 0x82e0) * 1000.0 + DAT_1408550c0;
  }
  return;
}



/* 14021edc0  sePathEditor::vfunction6  size=92 */

/* [analysis] engine; 92 bytes, 29 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall sePathEditor::vfunction6(sePathEditor *this)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 != '\0') {
    return;
  }
  if (DAT_1419ef520 != 0) {
    pcVar2 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar2 != '\0') {
      (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])
                (&(this->seDialogWindow_data).offset_0x8);
      DAT_140850628 = this;
      return;
    }
  }
  FUN_140585360();
  return;
}



/* 14021ee30  sePathEditor::deleting_destructor  size=6211 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6211 bytes, 1239 instrs, 88 branches; api: FUN_14014aa00; text: "Name edit"
   "PosSpline" "Linear" "Hermite" "RotSpline" "Slerp"; callers: 0, callees: 20 */

void __thiscall sePathEditor::deleting_destructor(sePathEditor *this)

{
  undefined ***pppuVar1;
  undefined ***pppuVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 ****ppppuVar13;
  longlong *plVar14;
  undefined **ppuVar15;
  longlong lVar16;
  undefined **ppuVar17;
  longlong lVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined1 auStackY_218 [32];
  longlong local_170 [4];
  undefined8 ****local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 ****local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 ****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined2 local_f0;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  ulonglong uStack_d8;
  undefined2 local_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  ulonglong uStack_b8;
  undefined2 local_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  
  local_90 = DAT_140759980 ^ (ulonglong)auStackY_218;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44020000,0x439b0000,&DAT_1407f1dbc,0);
  DAT_14080b520 = *(undefined4 *)&(this->seDialogWindow_data).field_0xe8;
  DAT_14080b50c = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  fVar21 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 250.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar21;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar19;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar21 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar21) - fVar19;
  DAT_14075f6c8 = 0.333;
  FUN_140351bb0(&this[2].seDialogWindow_data.offset_0x8,pppuVar1,0,0);
  fVar21 = DAT_140eaf574;
  pppuVar2 = &this[3].seDialogWindow_data.offset_0x8;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd0;
  fVar22 = (1.0 - DAT_14075f6c8) * fVar19;
  auVar20 = ZEXT416((uint)(fVar19 * DAT_14075f6c8));
  if (*(longlong *)&this[3].seDialogWindow_data.field_0xf0 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0xf0 = pppuVar1;
    FUN_140362120(pppuVar2);
    *(float *)&this[3].seDialogWindow_data.field_0x1b8 =
         auVar20._0_4_ + *(float *)&(this->seDialogWindow_data).field_0xe8;
    *(float *)&this[3].seDialogWindow_data.field_0x1bc =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[3].seDialogWindow_data.field_0x1c0 = fVar22;
    *(float *)&this[3].seDialogWindow_data.field_0x1c4 = fVar21;
  }
  puVar3 = &this[3].seDialogWindow_data.field_0x324;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[3].seDialogWindow_data.field_0x324;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined1 **)&this[3].seDialogWindow_data.field_0x2b0 =
       &this[0x16].seDialogWindow_data.field_0x388;
  if ((undefined ***)DAT_140eaf148 != pppuVar2) {
    FUN_140361440(pppuVar2);
  }
  FUN_1403629f0(pppuVar2,L"Name edit");
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  local_170[0] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  FUN_14001f2d0(local_170,L"PosSpline",9);
  FUN_140351e30(&this[4].seDialogWindow_data.field_0x340,pppuVar1);
  if (7 < (ulonglong)local_170[3]) {
    if ((0xfff < local_170[3] * 2 + 2U) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) goto LAB_1402205e7;
    thunk_FUN_14014aa00();
  }
  lVar18 = 0;
  ppuVar17 = &PTR_s_Linear_140675a50;
  ppuVar15 = &PTR_s_Linear_140675a50;
  do {
    local_170[0] = 0;
    local_170[1] = 0;
    local_170[2] = 0;
    local_170[3] = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while ((*ppuVar15)[lVar16] != '\0');
    FUN_14001ae90(local_170);
    FUN_1402549e0(&local_f0,local_170);
    plVar14 = (longlong *)(*(longlong *)&this[4].seDialogWindow_data.field_0x590 + lVar18);
    if (plVar14 == (longlong *)&local_f0) {
      if (7 < uStack_d8) {
        lVar16 = CONCAT44(uStack_ec,CONCAT22(uStack_ee,local_f0));
        if ((0xfff < uStack_d8 * 2 + 2) && (0x1f < (lVar16 - *(longlong *)(lVar16 + -8)) - 8U))
        goto LAB_1402205fc;
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (7 < (ulonglong)plVar14[3]) {
        lVar16 = *plVar14;
        lVar12 = lVar16;
        if ((0xfff < plVar14[3] * 2 + 2U) &&
           (lVar12 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar12) - 8U)) {
LAB_1402205fc:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar12);
      }
      plVar14[2] = 0;
      plVar14[3] = 7;
      *(undefined2 *)plVar14 = 0;
      *(uint *)plVar14 = CONCAT22(uStack_ee,local_f0);
      *(undefined4 *)((longlong)plVar14 + 4) = uStack_ec;
      *(undefined4 *)(plVar14 + 1) = uStack_e8;
      *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_e4;
      auVar20._8_8_ = uStack_d8;
      auVar20._0_8_ = local_e0;
      *(undefined1 (*) [16])(plVar14 + 2) = auVar20;
    }
    local_e0 = 0;
    uStack_d8 = 7;
    local_f0 = 0;
    if (0xf < (ulonglong)local_170[3]) {
      if ((0xfff < local_170[3] + 1U) &&
         (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    ppuVar15 = ppuVar15 + 1;
    lVar18 = lVar18 + 0x28;
  } while ((longlong)ppuVar15 < 0x140675a78);
  *(undefined4 *)((longlong)&this[4].seDialogWindow_data.offset_0x598 + 4) = 2;
  lVar18 = *(longlong *)&this[4].seDialogWindow_data.field_0x490;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::~seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>
                        */
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_14021eaf0;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x490 = puVar11;
  local_170[0] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  FUN_14001f2d0(local_170,L"RotSpline",9);
  FUN_140351e30(&this[6].seDialogWindow_data.field_0x48,pppuVar1);
  if (7 < (ulonglong)local_170[3]) {
    if ((0xfff < local_170[3] * 2 + 2U) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) goto LAB_1402205e7;
    thunk_FUN_14014aa00();
  }
  lVar18 = 0;
  ppuVar15 = &PTR_s_Slerp_140675a20;
  do {
    local_170[0] = 0;
    local_170[1] = 0;
    local_170[2] = 0;
    local_170[3] = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while ((*ppuVar15)[lVar16] != '\0');
    FUN_14001ae90(local_170);
    FUN_1402549e0(&local_d0,local_170);
    plVar14 = (longlong *)(*(longlong *)&this[6].seDialogWindow_data.field_0x298 + lVar18);
    if (plVar14 == (longlong *)&local_d0) {
      if (7 < uStack_b8) {
        lVar16 = CONCAT44(uStack_cc,CONCAT22(uStack_ce,local_d0));
        if ((0xfff < uStack_b8 * 2 + 2) && (0x1f < (lVar16 - *(longlong *)(lVar16 + -8)) - 8U))
        goto LAB_140220626;
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (7 < (ulonglong)plVar14[3]) {
        lVar16 = *plVar14;
        lVar12 = lVar16;
        if ((0xfff < plVar14[3] * 2 + 2U) &&
           (lVar12 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar12) - 8U)) {
LAB_140220626:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar12);
      }
      plVar14[2] = 0;
      plVar14[3] = 7;
      *(undefined2 *)plVar14 = 0;
      *(uint *)plVar14 = CONCAT22(uStack_ce,local_d0);
      *(undefined4 *)((longlong)plVar14 + 4) = uStack_cc;
      *(undefined4 *)(plVar14 + 1) = uStack_c8;
      *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_c4;
      auVar9._8_8_ = uStack_b8;
      auVar9._0_8_ = local_c0;
      *(undefined1 (*) [16])(plVar14 + 2) = auVar9;
    }
    local_c0 = 0;
    uStack_b8 = 7;
    local_d0 = 0;
    if (0xf < (ulonglong)local_170[3]) {
      if ((0xfff < local_170[3] + 1U) &&
         (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    ppuVar15 = ppuVar15 + 1;
    lVar18 = lVar18 + 0x28;
  } while ((longlong)ppuVar15 < 0x140675a40);
  *(undefined4 *)&this[6].seDialogWindow_data.field_0x2a4 = 1;
  lVar18 = *(longlong *)&this[6].seDialogWindow_data.field_0x198;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_14021eaf0;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x198 = puVar11;
  local_170[0] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  FUN_14001f2d0(local_170,L"StereoSpline",0xc);
  FUN_140351e30(&this[7].seDialogWindow_data.field_0x310,pppuVar1);
  if (7 < (ulonglong)local_170[3]) {
    if ((0xfff < local_170[3] * 2 + 2U) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) goto LAB_1402205e7;
    thunk_FUN_14014aa00();
  }
  lVar18 = 0;
  do {
    local_170[0] = 0;
    local_170[1] = 0;
    local_170[2] = 0;
    local_170[3] = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while ((*ppuVar17)[lVar16] != '\0');
    FUN_14001ae90(local_170);
    FUN_1402549e0(&local_b0,local_170);
    plVar14 = (longlong *)(*(longlong *)&this[7].seDialogWindow_data.field_0x560 + lVar18);
    if (plVar14 == (longlong *)&local_b0) {
      if (7 < uStack_98) {
        lVar16 = CONCAT44(uStack_ac,CONCAT22(uStack_ae,local_b0));
        if ((0xfff < uStack_98 * 2 + 2) && (0x1f < (lVar16 - *(longlong *)(lVar16 + -8)) - 8U))
        goto LAB_140220650;
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (7 < (ulonglong)plVar14[3]) {
        lVar16 = *plVar14;
        lVar12 = lVar16;
        if ((0xfff < plVar14[3] * 2 + 2U) &&
           (lVar12 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar12) - 8U)) {
LAB_140220650:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar12);
      }
      plVar14[2] = 0;
      plVar14[3] = 7;
      *(undefined2 *)plVar14 = 0;
      *(uint *)plVar14 = CONCAT22(uStack_ae,local_b0);
      *(undefined4 *)((longlong)plVar14 + 4) = uStack_ac;
      *(undefined4 *)(plVar14 + 1) = uStack_a8;
      *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_a4;
      auVar10._8_8_ = uStack_98;
      auVar10._0_8_ = local_a0;
      *(undefined1 (*) [16])(plVar14 + 2) = auVar10;
    }
    local_a0 = 0;
    uStack_98 = 7;
    local_b0 = 0;
    if (0xf < (ulonglong)local_170[3]) {
      if ((0xfff < local_170[3] + 1U) &&
         (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    ppuVar17 = ppuVar17 + 1;
    lVar18 = lVar18 + 0x28;
  } while ((longlong)ppuVar17 < 0x140675a78);
  *(undefined4 *)&this[7].seDialogWindow_data.field_0x56c = 2;
  lVar18 = *(longlong *)&this[7].seDialogWindow_data.field_0x460;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_14021eaf0;
  *(undefined8 **)&this[7].seDialogWindow_data.field_0x460 = puVar11;
  puVar3 = &this[0x10].seDialogWindow_data.field_0x560;
  local_150 = (undefined8 ****)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  FUN_14001f2d0(&local_150,L"SyncRot");
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x88 == 0) {
    *(undefined ****)&this[0x11].seDialogWindow_data.field_0x88 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  puVar4 = &this[0x16].seDialogWindow_data.field_0x474;
  *(undefined1 **)&this[0x11].seDialogWindow_data.field_0x220 = puVar4;
  if (puVar4 != (undefined1 *)0x0) {
    puVar4 = &this[0x11].seDialogWindow_data.field_0x228;
    *puVar4 = *puVar4 & 0xfd;
    puVar4 = &this[0x11].seDialogWindow_data.field_0x228;
    *puVar4 = *puVar4 | 1;
  }
  FUN_140348f70(puVar3);
  uVar23 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x588;
  uVar6 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x58c;
  uVar7 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x590;
  uVar8 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x594;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x578 = uVar23;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x57c = uVar6;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x580 = uVar7;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x584 = uVar8;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x568 = uVar23;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x56c = uVar6;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x570 = uVar7;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x574 = uVar8;
  *(float *)&this[0x11].seDialogWindow_data.field_0x23c = DAT_140eaf56c;
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x1f0 = 0;
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x148 = 0;
  puVar4 = &this[0x11].seDialogWindow_data.field_0x200;
  if ((undefined8 *****)puVar4 != &local_150) {
    ppppuVar13 = &local_150;
    if (7 < local_138) {
      ppppuVar13 = local_150;
    }
    FUN_140018ff0(puVar4,ppppuVar13);
  }
  FUN_140364300(puVar3,&local_150);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
    goto LAB_1402205e7;
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0xe8 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0xe8 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x10].seDialogWindow_data);
  }
  FUN_1403492f0(&this[0x10].seDialogWindow_data,&DAT_1407f1e0c,0);
  puVar3 = &this[0x10].seDialogWindow_data.field_0x288;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x398 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x398 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x10].seDialogWindow_data.field_0x2b0);
  }
  FUN_1403492f0(&this[0x10].seDialogWindow_data.field_0x2b0,&DAT_1407f1e14,0);
  *(undefined4 *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  fVar21 = (*(float *)&(this->seDialogWindow_data).field_0xd4 - 250.0) + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar21;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 0.0 + 250.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar19;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar21 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar21) - fVar19;
  FUN_140353040(this + 1,pppuVar1,0,0);
  lVar18 = *(longlong *)&this[1].seDialogWindow_data.field_0x150;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021dee0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x150 = puVar11;
  FUN_140353040(&this[1].seDialogWindow_data.field_0x2e0,pppuVar1,0x42dc0000,0);
  lVar18 = *(longlong *)&this[1].seDialogWindow_data.field_0x438;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021dde0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x438 = puVar11;
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x3f8 == 0) {
    *(undefined ****)&this[0xf].seDialogWindow_data.field_0x3f8 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xf].seDialogWindow_data.field_0x310);
  }
  FUN_1403492f0(&this[0xf].seDialogWindow_data.field_0x310,&DAT_1407f1dfc,0);
  puVar11 = &this[0xf].seDialogWindow_data.offset_0x598;
  *(byte *)puVar11 = *(byte *)puVar11 | 4;
  FUN_140351bb0(&this[0x11].seDialogWindow_data.offset_0x250,pppuVar1,0,0);
  fVar19 = DAT_140eaf574;
  pbVar5 = &this[0x12].seDialogWindow_data.offset_0x250;
  fVar21 = *(float *)&(this->seDialogWindow_data).field_0xd0 - 190.0;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x338 == 0) {
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x338 = pppuVar1;
    FUN_140362120(pbVar5);
    *(float *)&this[0x12].seDialogWindow_data.field_0x400 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + 180.0;
    *(float *)&this[0x12].seDialogWindow_data.field_0x404 =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[0x12].seDialogWindow_data.field_0x408 = fVar21;
    *(float *)&this[0x12].seDialogWindow_data.field_0x40c = fVar19;
  }
  puVar3 = &this[0x12].seDialogWindow_data.field_0x56c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffb;
  puVar3 = &this[0x12].seDialogWindow_data.field_0x56c;
  *(uint *)puVar3 = *(uint *)puVar3 | 3;
  *(undefined1 **)&this[0x12].seDialogWindow_data.field_0x4f8 =
       &this[0x16].seDialogWindow_data.field_0x458;
  if (DAT_140eaf148 != pbVar5) {
    FUN_140361440(pbVar5);
  }
  FUN_1403629f0(pbVar5,L"Points interval edit");
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar19 + 20.0) - fVar19) + fVar19 + *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0x12].seDialogWindow_data.field_0x578,pppuVar1,0,0);
  fVar19 = DAT_140eaf574;
  puVar3 = &this[0x13].seDialogWindow_data.field_0x578;
  fVar21 = *(float *)&(this->seDialogWindow_data).field_0xd0 - 190.0;
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0xa0 == 0) {
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0xa0 = pppuVar1;
    FUN_140362120(puVar3);
    *(float *)&this[0x14].seDialogWindow_data.field_0x168 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + 180.0;
    *(float *)&this[0x14].seDialogWindow_data.field_0x16c =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[0x14].seDialogWindow_data.field_0x170 = fVar21;
    *(float *)&this[0x14].seDialogWindow_data.field_0x174 = fVar19;
  }
  puVar4 = &this[0x14].seDialogWindow_data.field_0x2d4;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffb;
  puVar4 = &this[0x14].seDialogWindow_data.field_0x2d4;
  *(uint *)puVar4 = *(uint *)puVar4 | 3;
  this[0x14].seDialogWindow_data.offset_0x260 = &this[0x16].seDialogWindow_data.field_0x460;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Replay duration edit");
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar19 + 20.0) * 1.2 - fVar19) + fVar19 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  puVar3 = &this[0x14].seDialogWindow_data.field_0x2e0;
  local_130 = (undefined8 ****)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  FUN_14001f2d0(&local_130,L"Status");
  uVar23 = *(undefined4 *)&(this->seDialogWindow_data).field_0xd0;
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x3c8 == 0) {
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0x3c8 = pppuVar1;
    FUN_140362120(puVar3);
    *(float *)&this[0x14].seDialogWindow_data.field_0x490 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + 0.0;
    *(float *)&this[0x14].seDialogWindow_data.field_0x494 =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x498 = uVar23;
    *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x49c = 0x42200000;
  }
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x488 = 0;
  puVar4 = &this[0x14].seDialogWindow_data.field_0x550;
  if ((undefined8 *****)puVar4 != &local_130) {
    ppppuVar13 = &local_130;
    if (7 < local_118) {
      ppppuVar13 = local_130;
    }
    FUN_140018ff0(puVar4,ppppuVar13);
  }
  uVar23 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x498;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x4c4 = uVar23;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x4d4 = uVar23;
  uVar23 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x49c;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x4c8 = uVar23;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x4d8 = uVar23;
  uVar23 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x348;
  uVar6 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x34c;
  uVar7 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x350;
  uVar8 = *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x354;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x328 = uVar23;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x32c = uVar6;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x330 = uVar7;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x334 = uVar8;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x338 = uVar23;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x33c = uVar6;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x340 = uVar7;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x344 = uVar8;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x398 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x3a0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x388 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x390 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x378 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x380 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x368 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x370 = 0x3f8000003f800000;
  FUN_140364300(puVar3,&local_130);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_118) {
    if ((0xfff < local_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
    goto LAB_1402205e7;
    thunk_FUN_14014aa00();
  }
  this[0x14].seDialogWindow_data.field_0x51e = 0x11;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar19 + 20.0 + fVar19 + 20.0) - fVar19) + fVar19 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar22 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar22;
  fVar21 = *(float *)&(this->seDialogWindow_data).field_0xd8 - 250.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar21;
  fVar19 = fVar22 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = fVar19;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar22) - fVar21;
  uVar23 = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  FUN_14034fa30(&this[9].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f1d5c,fVar19);
  this[0xb].seDialogWindow_data.field_0x4d6 = 0x21;
  lVar18 = this[9].seDialogWindow_data.offset_0x280;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_14021ea80;
  this[9].seDialogWindow_data.offset_0x280 = puVar11;
  puVar3 = &this[0x15].seDialogWindow_data.field_0x2e0;
  local_110 = (undefined8 ****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  FUN_14001f2d0(&local_110,L"Coordinates");
  fVar22 = 150.0;
  fVar21 = ((*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar19) - 150.0) - 10.0;
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0x3c8 == 0) {
    *(undefined ****)&this[0x15].seDialogWindow_data.field_0x3c8 =
         &(this->seDialogWindow_data).offset_0x8;
    fVar21 = (float)FUN_140362120(puVar3);
  }
  *(float *)&this[0x15].seDialogWindow_data.field_0x490 = fVar19 + fVar22;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x494 = uVar23;
  *(float *)&this[0x15].seDialogWindow_data.field_0x498 = fVar21;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x49c = 0x41c80000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x488 = 0;
  puVar4 = &this[0x15].seDialogWindow_data.field_0x550;
  if ((undefined8 *****)puVar4 != &local_110) {
    ppppuVar13 = &local_110;
    if (7 < local_f8) {
      ppppuVar13 = local_110;
    }
    FUN_140018ff0(puVar4,ppppuVar13);
  }
  uVar23 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x498;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x4c4 = uVar23;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x4d4 = uVar23;
  uVar23 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x49c;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x4c8 = uVar23;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x4d8 = uVar23;
  uVar23 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x348;
  uVar6 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x34c;
  uVar7 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x350;
  uVar8 = *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x354;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x328 = uVar23;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x32c = uVar6;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x330 = uVar7;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x334 = uVar8;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x338 = uVar23;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x33c = uVar6;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x340 = uVar7;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x344 = uVar8;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x398 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3a0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x388 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x390 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x378 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x380 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x368 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x370 = 0x3f8000003f800000;
  FUN_140364300(puVar3,&local_110);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
LAB_1402205e7:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  this[0x15].seDialogWindow_data.field_0x51e = 0x24;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf56c + 30.0 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar19 = DAT_140eaf578;
  FUN_14034a6e0(&this[0xc].seDialogWindow_data.field_0x2e0,&(this->seDialogWindow_data).offset_0x8,0
                ,0);
  lVar18 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x438;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021ed00;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x438 = puVar11;
  FUN_14034a6e0(&this[0xd].seDialogWindow_data.offset_0x8,&(this->seDialogWindow_data).offset_0x8,
                fVar19 + 0.0,0);
  lVar18 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x160;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021eb70;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x160 = puVar11;
  fVar21 = fVar19 + 0.0 + fVar19;
  FUN_14034a6e0(&this[0xd].seDialogWindow_data.field_0x2f0,&(this->seDialogWindow_data).offset_0x8,
                fVar21,0);
  lVar18 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x448;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_14021eb40;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x448 = puVar11;
  fVar21 = fVar21 + fVar19;
  FUN_14034a6e0(&this[0xe].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,
                fVar21,0);
  lVar18 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x170;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021ecb0;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0x170 = puVar11;
  fVar21 = fVar21 + fVar19;
  FUN_14034a6e0(&this[0xe].seDialogWindow_data.field_0x300,&(this->seDialogWindow_data).offset_0x8,
                fVar21,0);
  lVar18 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x458;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021ec50;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0x458 = puVar11;
  fVar21 = fVar21 + fVar19;
  FUN_14034a6e0(&this[0xf].seDialogWindow_data.field_0x28,&(this->seDialogWindow_data).offset_0x8,
                fVar21,0);
  lVar18 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x180;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::~seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>
                        */
  *puVar11 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable;
  puVar11[1] = &DAT_140d96220;
  puVar11[2] = &LAB_1400373dc;
  *(undefined8 **)&this[0xf].seDialogWindow_data.field_0x180 = puVar11;
  fVar21 = fVar21 + fVar19 + 10.0;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  FUN_140353040(&this[3].seDialogWindow_data.field_0x330,&(this->seDialogWindow_data).offset_0x8,
                fVar21,0);
  lVar18 = *(longlong *)&this[3].seDialogWindow_data.field_0x488;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021e430;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x488 = puVar11;
  FUN_140353040(&this[4].seDialogWindow_data.field_0x58,&(this->seDialogWindow_data).offset_0x8,
                ((fVar19 - 30.0) - fVar21) * 0.5 + 10.0 + fVar21,0);
  lVar18 = this[4].seDialogWindow_data.offset_0x1b0;
  if (lVar18 != 0) {
    thunk_FUN_14014aa00(lVar18,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_14021e870;
  this[4].seDialogWindow_data.offset_0x1b0 = puVar11;
  return;
}



