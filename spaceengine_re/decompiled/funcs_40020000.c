/* SpaceEngine decompilation, addresses 0x140020000-0x14002ffff */

/* 1400209a0  FUN_1400209a0  size=1336 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1336 bytes, 314 instrs, 48 branches; api: FUN_14014aa00; text: "%s with the
   same name but different parent name: "%s" (parent "%s") --..."; callers: 2, callees: 6 */

undefined8 FUN_1400209a0(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_108 [32];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar4 = DAT_1407628a8;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (param_2 != param_3) {
    lVar7 = (longlong)param_2;
    plVar8 = (longlong *)(lVar7 * 0x158 + DAT_1407628a8);
    lVar9 = (longlong)param_3;
    plVar6 = (longlong *)(lVar9 * 0x158 + DAT_1407628a8);
    cVar3 = (**(code **)(DAT_140762730 + 0x10))(&DAT_140762730,plVar8,plVar6);
    if (cVar3 == '\0') {
      cVar3 = FUN_1400210e0(extraout_XMM0_Qa,*(undefined2 *)((longlong)plVar8 + 0xac));
      if (cVar3 != '\0') {
        (**(code **)(*plVar6 + 8))(plVar6,local_58);
        (**(code **)*plVar6)(plVar6,&local_78);
        (**(code **)(*plVar8 + 8))(plVar8,&local_98);
        (**(code **)*plVar8)(plVar8,&local_b8);
        plVar6 = (longlong *)
                 (DAT_1407628c0 + (ulonglong)*(ushort *)((longlong)plVar8 + 0xac) * 0x28);
        if (0xf < (ulonglong)plVar6[3]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029d9b0(plVar6,*(undefined4 *)((longlong)plVar8 + 0xbc));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             (0x1f < (CONCAT71(uStack_97,local_98) -
                     *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_88 = 0;
        uStack_80 = 0xf;
        local_98 = 0;
        if (0xf < uStack_60) {
          if ((0xfff < uStack_60 + 1) &&
             (0x1f < (CONCAT71(uStack_77,local_78) -
                     *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_68 = 0;
        uStack_60 = 0xf;
        local_78 = 0;
        if (0xf < local_40) {
          if ((0xfff < local_40 + 1) &&
             (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
    else {
      cVar3 = FUN_140021060(extraout_XMM0_Qa,plVar8,plVar6);
      lVar5 = lVar9;
      if (cVar3 == '\0') {
        lVar5 = lVar7;
      }
      lVar5 = lVar5 * 0x158 + lVar4;
      if (cVar3 == '\0') {
        lVar7 = lVar9;
      }
      lVar4 = lVar7 * 0x158 + lVar4;
      lVar7 = lVar4;
      for (lVar9 = *(longlong *)(lVar4 + 0x148); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x148)) {
        lVar7 = lVar9;
      }
      for (lVar9 = *(longlong *)(lVar4 + 0x150); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x150)) {
        lVar4 = lVar9;
      }
      lVar9 = lVar5;
      for (lVar1 = *(longlong *)(lVar5 + 0x148); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x148)) {
        lVar9 = lVar1;
      }
      for (lVar1 = *(longlong *)(lVar5 + 0x150); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x150)) {
        lVar5 = lVar1;
      }
      if ((lVar7 != lVar9) && (lVar4 != lVar5)) {
        cVar3 = FUN_140021060(lVar4,lVar7,lVar9);
        if (cVar3 == '\0') {
          lVar1 = *(longlong *)(lVar9 + 0x150);
          lVar4 = lVar9;
          lVar5 = lVar7;
        }
        else {
          lVar1 = lVar9;
          lVar4 = lVar7;
          lVar5 = *(longlong *)(lVar7 + 0x150);
          lVar9 = lVar7;
        }
        do {
          lVar7 = lVar1;
          if (lVar5 == 0) {
            if (lVar7 != 0) {
              *(longlong *)(lVar4 + 0x150) = lVar7;
            }
LAB_140020e41:
            if (lVar9 != 0) {
              while (lVar4 = *(longlong *)(lVar9 + 0x150), lVar4 != 0) {
                *(longlong *)(lVar4 + 0x148) = lVar9;
                lVar9 = lVar4;
              }
            }
            return 1;
          }
          if (lVar7 == 0) {
            *(longlong *)(lVar4 + 0x150) = lVar5;
            goto LAB_140020e41;
          }
          lVar1 = *(longlong *)(lVar7 + 0xb0);
          lVar2 = *(longlong *)(lVar5 + 0xb0);
          bVar11 = SBORROW8(lVar2,lVar1);
          bVar10 = lVar2 - lVar1 < 0;
          if (lVar2 == lVar1) {
            if (*(ushort *)(lVar5 + 0xaa) == *(ushort *)(lVar7 + 0xaa)) {
              bVar11 = SBORROW4(*(int *)(lVar5 + 0xb8),*(int *)(lVar7 + 0xb8));
              bVar10 = *(int *)(lVar5 + 0xb8) - *(int *)(lVar7 + 0xb8) < 0;
              goto LAB_140020dbd;
            }
            cVar3 = *(char *)(DAT_1407628c0 + 0x24 + (ulonglong)*(ushort *)(lVar5 + 0xac) * 0x28);
            if (cVar3 == *(char *)(DAT_1407628c0 + 0x24 +
                                  (ulonglong)*(ushort *)(lVar7 + 0xac) * 0x28)) {
              cVar3 = FUN_14001ea90(DAT_1407628c0 + (ulonglong)*(ushort *)(lVar5 + 0xaa) * 0x28,
                                    DAT_1407628c0 + (ulonglong)*(ushort *)(lVar7 + 0xaa) * 0x28);
            }
          }
          else {
LAB_140020dbd:
            cVar3 = bVar11 != bVar10;
          }
          if (cVar3 == '\0') {
            *(longlong *)(lVar4 + 0x150) = lVar7;
            lVar1 = *(longlong *)(lVar7 + 0x150);
            lVar4 = lVar7;
          }
          else {
            *(longlong *)(lVar4 + 0x150) = lVar5;
            lVar1 = lVar7;
            lVar4 = lVar5;
            lVar5 = *(longlong *)(lVar5 + 0x150);
          }
        } while( true );
      }
    }
  }
  return 0;
}



/* 140020ee0  FUN_140020ee0  size=371 */

/* [analysis] engine; 371 bytes, 102 instrs, 5 branches; callers: 2, callees: 6 */

undefined8 * FUN_140020ee0(longlong *param_1,seCatObject<seCatNebula> *param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  seCatObject<seCatNebula> *this;
  longlong lVar6;
  seCatObject<seCatNebula> *psVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
  lVar5 = *param_1;
  lVar6 = ((longlong)param_2 - lVar5) / 0x56 + ((longlong)param_2 - lVar5 >> 0x3f);
  lVar3 = (param_1[1] - lVar5) / 0x158;
  if (lVar3 == 0xbe82fa0be82fa0) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar3 + 1;
  uVar13 = (param_1[2] - lVar5) / 0x158;
  if (0xbe82fa0be82fa0 - (uVar13 >> 1) < uVar13) {
    uVar8 = 0xbe82fa0be82fa0;
  }
  else {
    uVar13 = (uVar13 >> 1) + uVar13;
    uVar8 = uVar1;
    if (uVar1 <= uVar13) {
      uVar8 = uVar13;
    }
    if (0xbe82fa0be82fa0 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = uVar8 * 0x158;
  puVar4 = (undefined8 *)FUN_14001ae20();
  puVar9 = puVar4 + ((lVar6 >> 2) - (lVar6 >> 0x3f)) * 0x2b;
  puVar2 = puVar9 + 0x2b;
  plVar11 = param_1;
  puVar12 = puVar4;
  uVar13 = uVar8;
  puVar14 = puVar2;
  puVar15 = puVar2;
  seCatObject<seCatNebula>::seCatObject<seCatNebula>_Constructor_or_Destructor(lVar5,puVar9,param_3)
  ;
  psVar7 = (seCatObject<seCatNebula> *)param_1[1];
  this = (seCatObject<seCatNebula> *)*param_1;
  puVar10 = puVar4;
  if (param_2 != psVar7) {
    seCatObject<seCatNebula>::seCatObject<seCatNebula>
              ((seCatObject<seCatNebula> *)*param_1,param_2,puVar4);
    psVar7 = (seCatObject<seCatNebula> *)param_1[1];
    this = param_2;
    puVar10 = puVar2;
  }
  seCatObject<seCatNebula>::seCatObject<seCatNebula>(this,psVar7,puVar10);
  FUN_1400215e0(param_1,puVar4,uVar1,uVar8,plVar11,puVar12,uVar13,puVar14,puVar15);
  return puVar9;
}



/* 140021060  FUN_140021060  size=123 */

/* [analysis] engine; 123 bytes, 26 instrs, 3 branches; callers: 2, callees: 1 */

ulonglong FUN_140021060(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = *(ulonglong *)(param_3 + 0xb0);
  uVar3 = *(ulonglong *)(param_2 + 0xb0);
  bVar6 = SBORROW8(uVar3,uVar4);
  bVar5 = (longlong)(uVar3 - uVar4) < 0;
  if (uVar3 == uVar4) {
    if (*(ushort *)(param_2 + 0xaa) != *(ushort *)(param_3 + 0xaa)) {
      bVar1 = *(byte *)(DAT_1407628c0 + 0x24 + (ulonglong)*(ushort *)(param_2 + 0xac) * 0x28);
      if (bVar1 == *(byte *)(DAT_1407628c0 + 0x24 + (ulonglong)*(ushort *)(param_3 + 0xac) * 0x28))
      {
        uVar4 = FUN_14001ea90(DAT_1407628c0 + (ulonglong)*(ushort *)(param_2 + 0xaa) * 0x28,
                              DAT_1407628c0 + (ulonglong)*(ushort *)(param_3 + 0xaa) * 0x28);
        return uVar4;
      }
      return (ulonglong)bVar1;
    }
    uVar2 = *(uint *)(param_3 + 0xb8);
    uVar4 = (ulonglong)uVar2;
    bVar6 = SBORROW4(*(int *)(param_2 + 0xb8),uVar2);
    bVar5 = (int)(*(int *)(param_2 + 0xb8) - uVar2) < 0;
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar6 != bVar5);
}



/* 1400210e0  FUN_1400210e0  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_1400210e0(undefined8 param_1,int param_2)

{
  ulonglong in_RAX;
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(DAT_1407628c0 + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return CONCAT71((int7)((ulonglong)DAT_1407628c0 >> 8),1 < iVar1);
    }
    if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140021130  seCatObject<seCatNebula>::seCatObject<seCatNebula>_Constructor_or_Destructor  size=380 */

/* [analysis] engine; 380 bytes, 73 instrs, 0 branches; callers: 3, callees: 2 */

void seCatObject<seCatNebula>::seCatObject<seCatNebula>_Constructor_or_Destructor
               (undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_2 = &vftable;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  param_2[1] = *(undefined8 *)(param_3 + 8);
  param_2[2] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x20);
  param_2[3] = *(undefined8 *)(param_3 + 0x18);
  param_2[4] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x30);
  param_2[5] = *(undefined8 *)(param_3 + 0x28);
  param_2[6] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x40);
  param_2[7] = *(undefined8 *)(param_3 + 0x38);
  param_2[8] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x50);
  param_2[9] = *(undefined8 *)(param_3 + 0x48);
  param_2[10] = uVar4;
  uVar1 = *(undefined4 *)(param_3 + 0x5c);
  uVar2 = *(undefined4 *)(param_3 + 0x60);
  uVar3 = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  *(undefined4 *)((longlong)param_2 + 100) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 0x6c);
  uVar2 = *(undefined4 *)(param_3 + 0x70);
  uVar3 = *(undefined4 *)(param_3 + 0x74);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(param_3 + 0x68);
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar1;
  *(undefined4 *)(param_2 + 0xe) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar3;
  FUN_14001a040(param_2 + 0xf,param_3 + 0x78);
  *(undefined4 *)(param_2 + 0x13) = *(undefined4 *)(param_3 + 0x98);
  *(undefined4 *)((longlong)param_2 + 0x9c) = *(undefined4 *)(param_3 + 0x9c);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_3 + 0xa0);
  *(undefined2 *)(param_2 + 0x15) = *(undefined2 *)(param_3 + 0xa8);
  *(undefined2 *)((longlong)param_2 + 0xaa) = *(undefined2 *)(param_3 + 0xaa);
  *(undefined2 *)((longlong)param_2 + 0xac) = *(undefined2 *)(param_3 + 0xac);
  param_2[0x16] = *(undefined8 *)(param_3 + 0xb0);
  *(undefined4 *)(param_2 + 0x17) = *(undefined4 *)(param_3 + 0xb8);
  *(undefined4 *)((longlong)param_2 + 0xbc) = *(undefined4 *)(param_3 + 0xbc);
  param_2[0x18] = *(undefined8 *)(param_3 + 0xc0);
  FUN_14001a040(param_2 + 0x19,param_3 + 200);
  FUN_14001a730(param_2 + 0x1d,param_3 + 0xe8);
  FUN_14001a040(param_2 + 0x21,param_3 + 0x108);
  FUN_14001a730(param_2 + 0x25,param_3 + 0x128);
  param_2[0x29] = *(undefined8 *)(param_3 + 0x148);
  param_2[0x2a] = *(undefined8 *)(param_3 + 0x150);
  return;
}



/* 1400212b0  seCatObject<seCatNebula>::seCatObject<seCatNebula>  size=651 */

/* [analysis] engine; 651 bytes, 114 instrs, 2 branches; callers: 3, callees: 0 */

seCatObject<seCatNebula> * __thiscall
seCatObject<seCatNebula>::seCatObject<seCatNebula>
          (seCatObject<seCatNebula> *this,seCatObject<seCatNebula> *param_1,undefined8 *param_2)

{
  seCatObject<seCatNebula> *psVar1;
  undefined8 *puVar2;
  seCatObject<seCatNebula>_vftable *psVar3;
  seCatObject<seCatNebula> *psVar4;
  longlong lVar5;
  
  if (this != param_1) {
    lVar5 = (longlong)param_2 - (longlong)this;
    psVar4 = this + 0xf;
    do {
      ((seCatObject<seCatNebula> *)param_2)->vftablePtr = &vftable;
      psVar3 = psVar4[-0xd].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x70);
      *puVar2 = psVar4[-0xe].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-0xb].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x60);
      *puVar2 = psVar4[-0xc].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-9].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x50);
      *puVar2 = psVar4[-10].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-7].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x40);
      *puVar2 = psVar4[-8].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-5].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x30);
      *puVar2 = psVar4[-6].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-3].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x20);
      *puVar2 = psVar4[-4].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-1].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x10);
      *puVar2 = psVar4[-2].vftablePtr;
      puVar2[1] = psVar3;
      *(undefined8 *)((longlong)psVar4 + lVar5) = 0;
      ((undefined8 *)((longlong)psVar4 + lVar5))[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x10) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x18) = 0;
      psVar3 = psVar4[1].vftablePtr;
      *(undefined8 *)((longlong)psVar4 + lVar5) = psVar4->vftablePtr;
      ((undefined8 *)((longlong)psVar4 + lVar5))[1] = psVar3;
      psVar3 = psVar4[3].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x10);
      *puVar2 = psVar4[2].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[2].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x0;
      psVar4[3].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x7;
      *(undefined2 *)&psVar4->vftablePtr = 0;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x20) = *(undefined4 *)&psVar4[4].vftablePtr;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x24) =
           *(undefined4 *)((longlong)&psVar4[4].vftablePtr + 4);
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x28) = *(undefined2 *)&psVar4[5].vftablePtr;
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x30) = *(undefined2 *)&psVar4[6].vftablePtr;
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x32) =
           *(undefined2 *)((longlong)&psVar4[6].vftablePtr + 2);
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x34) =
           *(undefined2 *)((longlong)&psVar4[6].vftablePtr + 4);
      *(seCatObject<seCatNebula>_vftable **)((longlong)psVar4 + lVar5 + 0x38) = psVar4[7].vftablePtr
      ;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x40) = *(undefined4 *)&psVar4[8].vftablePtr;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x44) =
           *(undefined4 *)((longlong)&psVar4[8].vftablePtr + 4);
      *(seCatObject<seCatNebula>_vftable **)((longlong)psVar4 + lVar5 + 0x48) = psVar4[9].vftablePtr
      ;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x50);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x60) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x68) = 0;
      psVar3 = psVar4[0xb].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x50);
      *puVar2 = psVar4[10].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0xd].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x60);
      *puVar2 = psVar4[0xc].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0xc].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x0;
      psVar4[0xd].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x7;
      *(undefined2 *)&psVar4[10].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x70);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x80) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x88) = 0;
      psVar3 = psVar4[0xf].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x70);
      *puVar2 = psVar4[0xe].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x11].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x80);
      *puVar2 = psVar4[0x10].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x10].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x0;
      psVar4[0x11].vftablePtr = (seCatObject<seCatNebula>_vftable *)0xf;
      *(undefined1 *)&psVar4[0xe].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x90);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xa0) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xa8) = 0;
      psVar3 = psVar4[0x13].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x90);
      *puVar2 = psVar4[0x12].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x15].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xa0);
      *puVar2 = psVar4[0x14].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x14].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x0;
      psVar4[0x15].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x7;
      *(undefined2 *)&psVar4[0x12].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xb0);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xc0) = 0;
      param_2 = param_2 + 0x2b;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 200) = 0;
      psVar3 = psVar4[0x17].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xb0);
      *puVar2 = psVar4[0x16].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x19].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xc0);
      *puVar2 = psVar4[0x18].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x18].vftablePtr = (seCatObject<seCatNebula>_vftable *)0x0;
      psVar4[0x19].vftablePtr = (seCatObject<seCatNebula>_vftable *)0xf;
      *(undefined1 *)&psVar4[0x16].vftablePtr = 0;
      *(seCatObject<seCatNebula>_vftable **)((longlong)psVar4 + lVar5 + 0xd0) =
           psVar4[0x1a].vftablePtr;
      *(seCatObject<seCatNebula>_vftable **)((longlong)psVar4 + lVar5 + 0xd8) =
           psVar4[0x1b].vftablePtr;
      psVar1 = psVar4 + 0x1c;
      psVar4 = psVar4 + 0x2b;
    } while (psVar1 != param_1);
  }
  return (seCatObject<seCatNebula> *)param_2;
}



/* 140021540  FUN_140021540  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140021540(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x158) {
    FUN_140021a40(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x158)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 1400215e0  FUN_1400215e0  size=238 */

/* [analysis] engine; 238 bytes, 64 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_1400215e0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x158) {
      FUN_140021a40(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x158) * 0x158)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x158 + param_2;
  param_1[2] = param_4 * 0x158 + param_2;
  return;
}



/* 1400216d0  seCatObject<seCatNebula>::vfunction2  size=199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 199 bytes, 49 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 __thiscall
seCatObject<seCatNebula>::vfunction2(seCatObject<seCatNebula> *this,undefined8 param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (this[0x27].vftablePtr == (seCatObject<seCatNebula>_vftable *)0x0) {
    FUN_1402542a0(local_38,this + 0x21);
    FUN_14001b050(this + 0x25,local_38);
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_14001a730(param_1,this + 0x25);
  return param_1;
}



/* 140021810  FUN_140021810  size=163 */

/* [analysis] engine; 163 bytes, 31 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140021810(undefined8 *param_1)

{
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfc;
  *param_1 = &DAT_140807c20;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0x3f800000;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 1) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0xfe967699;
  param_1[5] = 0;
  *(uint *)((longlong)param_1 + 0x44) = *(uint *)((longlong)param_1 + 0x44) & 0xf0ffffff | 0xffffff;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xfffffffffe967699;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  *(undefined4 *)(param_1 + 6) = 0xfe967699;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 7;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0x12] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x13) = 0xffff;
  return param_1;
}



/* 1400218c0  seCatObject<seCatNebula>::vfunction1  size=265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 265 bytes, 61 instrs, 6 branches; api: FUN_14014aa00; text: "[DELETED]";
   callers: 0, callees: 5 */

undefined8 * __thiscall
seCatObject<seCatNebula>::vfunction1(seCatObject<seCatNebula> *this,undefined8 *param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (((ulonglong)this[0x15].vftablePtr & 2) == 0) {
    if (this[0x1f].vftablePtr == (seCatObject<seCatNebula>_vftable *)0x0) {
      FUN_1402542a0(local_38,this + 0x19);
      FUN_14001b050(this + 0x1d,local_38);
      if (0xf < local_20) {
        if (0xfff < local_20 + 1) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    FUN_14001a730(param_1,this + 0x1d);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 9;
    param_1[3] = 0xf;
    *param_1 = 0x444554454c45445b;
    *(undefined1 *)(param_1 + 1) = 0x5d;
    *(undefined1 *)((longlong)param_1 + 9) = 0;
  }
  return param_1;
}



/* 1400219d0  seCatalog<seCatNebula>::vfunction10  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 0 branches; callers: 0, callees: 0 */

longlong __thiscall seCatalog<seCatNebula>::vfunction10(seCatalog<seCatNebula> *this)

{
  return ((longlong)*(int *)&this[1].vftablePtr * 0x50 + (longlong)*(int *)&this[0x39].vftablePtr) *
         2;
}



/* 140021a10  FUN_140021a10  size=48 */

/* [analysis] engine; 48 bytes, 15 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_140021a10(longlong param_1)

{
  FUN_14001b890(param_1 + 0x70);
  if (*(longlong *)(param_1 + 0x68) == 0) {
    return;
  }
  thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x68),8);
  return;
}



/* 140021a40  FUN_140021a40  size=96 */

/* [analysis] engine; 96 bytes, 23 instrs, 1 branches; api: FUN_14014aa00; callers: 6, callees: 2 */

void FUN_140021a40(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x128);
  FUN_14001b890(param_1 + 0x108);
  FUN_14001b7b0(param_1 + 0xe8);
  FUN_14001b890(param_1 + 200);
  FUN_14001b890(param_1 + 0x78);
  if (*(longlong *)(param_1 + 0x70) == 0) {
    return;
  }
  thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x70),8);
  return;
}



/* 140021aa0  FUN_140021aa0  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140021aa0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x158) {
      FUN_140021a40(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x158) * 0x158)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140021b70  FUN_140021b70  size=95 */

/* [analysis] engine; 95 bytes, 26 instrs, 3 branches; callers: 46, callees: 2 */

undefined8 FUN_140021b70(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  longlong *plVar2;
  
  puVar1 = param_3 + 2;
  plVar2 = param_2 + 2;
  if (0x7fffffffffffffffU - *plVar2 < *puVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_140019400(param_1,param_2,param_3,param_2,*plVar2,param_3,*puVar1);
  return param_1;
}



/* 140021bd0  FUN_140021bd0  size=362 */

/* [analysis] engine; 362 bytes, 100 instrs, 13 branches; callers: 1, callees: 6 */

void FUN_140021bd0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar1 = param_1[1];
  lVar3 = *param_1;
  lVar2 = (lVar1 - lVar3) / 0x12 + (lVar1 - lVar3 >> 0x3f);
  uVar5 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (param_2 < uVar5) {
    param_1[1] = param_2 * 0x90 + lVar3;
  }
  else if (uVar5 < param_2) {
    uVar4 = (param_1[2] - lVar3) / 0x90;
    if (uVar4 < param_2) {
      if (0x1c71c71c71c71c7 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_140019a30();
      }
      if (0x1c71c71c71c71c7 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0x1c71c71c71c71c7;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
        if (uVar4 < param_2) {
          uVar4 = param_2;
        }
        else if (0x1c71c71c71c71c7 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      lVar1 = FUN_14001ae20(uVar4 * 0x90);
      if (param_2 - uVar5 != 0) {
        FUN_1405f43a0(uVar5 * 0x90 + lVar1,0,(param_2 - uVar5) * 0x90);
      }
      FUN_1405f3b80(lVar1,*param_1,param_1[1] - *param_1);
      FUN_140021f00(param_1,lVar1,param_2,uVar4);
    }
    else {
      if (param_2 - uVar5 != 0) {
        lVar3 = (param_2 - uVar5) * 0x90;
        FUN_1405f43a0(lVar1,0,lVar3);
        lVar1 = lVar1 + lVar3;
      }
      param_1[1] = lVar1;
    }
  }
  return;
}



/* 140021d40  FUN_140021d40  size=439 */

/* [analysis] engine; 439 bytes, 113 instrs, 6 branches; callers: 1, callees: 5 */

undefined8 * FUN_140021d40(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  
  lVar3 = *param_1;
  lVar10 = (param_2 - lVar3) / 0x12 + (param_2 - lVar3 >> 0x3f);
  lVar13 = (param_1[1] - lVar3) / 0x90;
  if (lVar13 == 0x1c71c71c71c71c7) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar13 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x90;
  if (0x1c71c71c71c71c7 - (uVar2 >> 1) < uVar2) {
    uVar11 = 0x1c71c71c71c71c7;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar11 = uVar1;
    if (uVar1 <= uVar2) {
      uVar11 = uVar2;
    }
    if (0x1c71c71c71c71c7 < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined8 *)FUN_14001ae20(uVar11 * 0x90);
  uVar7 = param_3[1];
  puVar12 = puVar8 + ((lVar10 >> 3) - (lVar10 >> 0x3f)) * 0x12;
  *puVar12 = *param_3;
  puVar12[1] = uVar7;
  uVar7 = param_3[3];
  puVar12[2] = param_3[2];
  puVar12[3] = uVar7;
  uVar7 = param_3[5];
  puVar12[4] = param_3[4];
  puVar12[5] = uVar7;
  uVar7 = param_3[7];
  puVar12[6] = param_3[6];
  puVar12[7] = uVar7;
  uVar7 = param_3[9];
  puVar12[8] = param_3[8];
  puVar12[9] = uVar7;
  uVar7 = param_3[0xb];
  puVar12[10] = param_3[10];
  puVar12[0xb] = uVar7;
  uVar7 = param_3[0xd];
  puVar12[0xc] = param_3[0xc];
  puVar12[0xd] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x74);
  uVar5 = *(undefined4 *)(param_3 + 0xf);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x7c);
  *(undefined4 *)(puVar12 + 0xe) = *(undefined4 *)(param_3 + 0xe);
  *(undefined4 *)((longlong)puVar12 + 0x74) = uVar4;
  *(undefined4 *)(puVar12 + 0xf) = uVar5;
  *(undefined4 *)((longlong)puVar12 + 0x7c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x84);
  uVar5 = *(undefined4 *)(param_3 + 0x11);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x8c);
  *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)((longlong)puVar12 + 0x84) = uVar4;
  *(undefined4 *)(puVar12 + 0x11) = uVar5;
  *(undefined4 *)((longlong)puVar12 + 0x8c) = uVar6;
  lVar3 = *param_1;
  if (param_2 == param_1[1]) {
    lVar13 = param_1[1] - lVar3;
    puVar9 = puVar8;
    param_2 = lVar3;
  }
  else {
    FUN_1405f3b80(puVar8,lVar3,param_2 - lVar3);
    puVar9 = puVar12 + 0x12;
    lVar13 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar9,param_2,lVar13);
  FUN_140021f00(param_1,puVar8,uVar1,uVar11);
  return puVar12;
}



/* 140021f00  FUN_140021f00  size=200 */

/* [analysis] engine; 200 bytes, 53 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_140021f00(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x90) * 0x90)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x90 + param_2;
  param_1[2] = param_4 * 0x90 + param_2;
  return;
}



/* 140021fd0  seiAnalyticalOrbit::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seiAnalyticalOrbit * __thiscall
seiAnalyticalOrbit::scalar_deleting_destructor(seiAnalyticalOrbit *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x78);
  }
  return this;
}



/* 140022010  seOrbitDEA::scalar_deleting_destructor  size=97 */

/* [analysis] engine; 97 bytes, 24 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seOrbitDEA * __thiscall seOrbitDEA::scalar_deleting_destructor(seOrbitDEA *this,uint param_1)

{
                    /* inlined destructor: seOrbitDEA::~seOrbitDEA */
  this->vftablePtr = &vftable;
  _eh_vector_destructor_iterator_(&(this->seOrbitDEA_data).field_0x160,0x18,6,FUN_1400220a0);
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitDEA_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x280);
  }
  return this;
}



/* 1400220a0  FUN_1400220a0  size=138 */

/* [analysis] engine; 138 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_1400220a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x90) * 0x90)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140022130  seOrbitDEA::seOrbitDEA  size=222 */

/* [analysis] engine; 222 bytes, 46 instrs, 0 branches; callers: 8, callees: 1 */

seOrbitDEA * __thiscall seOrbitDEA::seOrbitDEA(seOrbitDEA *this,undefined4 param_1)

{
  (this->seOrbitDEA_data).offset_0x0 = 0;
  (this->seOrbitDEA_data).offset_0x8 = 0;
  (this->seOrbitDEA_data).offset_0x10 = 0;
  (this->seOrbitDEA_data).offset_0x18 = 0;
  (this->seOrbitDEA_data).offset_0x60 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x40 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x20 = 0x3ff0000000000000;
  (this->seOrbitDEA_data).offset_0x58 = 0;
  (this->seOrbitDEA_data).offset_0x50 = 0;
  (this->seOrbitDEA_data).offset_0x48 = 0;
  (this->seOrbitDEA_data).offset_0x38 = 0;
  (this->seOrbitDEA_data).offset_0x30 = 0;
  (this->seOrbitDEA_data).offset_0x28 = 0;
  this->vftablePtr = &vftable;
  _eh_vector_constructor_iterator_
            (&(this->seOrbitDEA_data).field_0x160,0x18,6,(_func_void_void_ptr *)&LAB_140022080,
             FUN_1400220a0);
  (this->seOrbitDEA_data).offset_0x1f0 = param_1;
  (this->seOrbitDEA_data).offset_0x238 = 0;
  (this->seOrbitDEA_data).offset_0x240 = 0;
  (this->seOrbitDEA_data).offset_0x248 = 0;
  (this->seOrbitDEA_data).offset_0x250 = 0;
  (this->seOrbitDEA_data).offset_0x258 = 0;
  (this->seOrbitDEA_data).offset_0x260 = 0;
  (this->seOrbitDEA_data).offset_0x268 = 0;
  (this->seOrbitDEA_data).offset_0x270 = 0;
  return this;
}



/* 140022210  FUN_140022210  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 4, callees: 0 */

undefined * FUN_140022210(void)

{
  return &DAT_140807b88;
}



/* 140022220  FUN_140022220  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 0 branches; callers: 21, callees: 2 */

void FUN_140022220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_140022210();
  FUN_14013e40c(*puVar1 | 1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  return;
}



/* 140022280  FUN_140022280  size=41 */

/* [analysis] engine; 41 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140022280(longlong param_1)

{
  FUN_14001b890(param_1 + 0x50);
  FUN_14001b7b0(param_1 + 0x30);
  FUN_14001b7b0(param_1 + 0x10);
  return;
}



/* 1400222b0  FUN_1400222b0  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400222b0(longlong param_1)

{
  FUN_14001b890(param_1 + 0x100);
  FUN_14001b7b0(param_1 + 0xe0);
  FUN_14001b7b0(param_1 + 0xc0);
  return;
}



/* 1400222f0  seOrbitHTC20::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitHTC20 * __thiscall
seOrbitHTC20::scalar_deleting_destructor(seOrbitHTC20 *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitHTC20_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xd0);
  }
  return this;
}



/* 140022320  FUN_140022320  size=409 */

/* [analysis] engine; 409 bytes, 90 instrs, 0 branches; callers: 76, callees: 0 */

double * FUN_140022320(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar1 = param_2[1];
  dVar2 = *param_2;
  dVar3 = param_2[2];
  dVar4 = param_2[3];
  dVar5 = param_3[4];
  dVar6 = param_3[7];
  *param_1 = *param_3 * dVar2 + dVar1 * param_3[3] + dVar3 * param_3[6];
  dVar7 = param_3[5];
  dVar8 = param_2[4];
  dVar9 = param_3[8];
  dVar10 = param_2[5];
  param_1[1] = param_3[1] * dVar2 + dVar5 * dVar1 + dVar6 * dVar3;
  dVar5 = param_3[1];
  dVar6 = param_3[3];
  dVar11 = param_3[6];
  param_1[2] = param_3[2] * dVar2 + dVar7 * dVar1 + dVar9 * dVar3;
  dVar1 = param_3[2];
  dVar2 = param_3[4];
  dVar3 = param_3[5];
  dVar7 = param_3[7];
  dVar9 = param_3[8];
  dVar12 = param_2[7];
  param_1[3] = dVar4 * *param_3 + dVar8 * dVar6 + dVar10 * dVar11;
  dVar6 = param_3[3];
  dVar11 = param_2[8];
  param_1[4] = dVar4 * dVar5 + dVar8 * dVar2 + dVar10 * dVar7;
  dVar2 = param_3[6];
  param_1[5] = dVar4 * dVar1 + dVar8 * dVar3 + dVar10 * dVar9;
  dVar1 = param_2[6];
  dVar3 = param_3[1];
  dVar4 = param_3[2];
  dVar5 = param_3[4];
  dVar7 = param_3[5];
  dVar8 = param_3[7];
  param_1[6] = dVar1 * *param_3 + dVar12 * dVar6 + dVar11 * dVar2;
  param_1[7] = dVar1 * dVar3 + dVar12 * dVar5 + dVar11 * dVar8;
  param_1[8] = dVar1 * dVar4 + dVar12 * dVar7 + dVar11 * param_3[8];
  return param_1;
}



/* 1400224c0  FUN_1400224c0  size=143 */

/* [analysis] engine; 143 bytes, 33 instrs, 0 branches; callers: 1, callees: 0 */

double * FUN_1400224c0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar3 = param_3[4];
  dVar4 = param_3[5];
  dVar5 = param_2[2];
  dVar6 = param_3[1];
  dVar7 = param_3[2];
  dVar8 = param_3[8];
  dVar9 = param_3[7];
  *param_1 = dVar2 * param_3[3] + dVar1 * *param_3 + dVar5 * param_3[6];
  param_1[2] = dVar2 * dVar4 + dVar1 * dVar7 + dVar5 * dVar8;
  param_1[1] = dVar2 * dVar3 + dVar1 * dVar6 + dVar5 * dVar9;
  return param_1;
}



/* 140022550  seOrbitNoy::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitNoy * __thiscall seOrbitNoy::scalar_deleting_destructor(seOrbitNoy *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitNoy_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x128);
  }
  return this;
}



/* 140022580  FUN_140022580  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_140022580(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(param_2 + lVar1 * 2) != 0);
  FUN_1400225a0();
  return;
}



/* 1400225a0  FUN_1400225a0  size=365 */

/* [analysis] engine; 365 bytes, 103 instrs, 10 branches; callers: 708, callees: 5 */

longlong * FUN_1400225a0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  
  uVar3 = param_1[3];
  lVar4 = param_1[2];
  if (uVar3 - lVar4 < param_3) {
    uVar9 = 0x7ffffffffffffffe;
    if (0x7ffffffffffffffeU - lVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    uVar1 = lVar4 + param_3;
    uVar7 = uVar1 | 7;
    if ((uVar7 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
      uVar2 = uVar3 + (uVar3 >> 1);
      uVar9 = uVar7;
      if (uVar7 < uVar2) {
        uVar9 = uVar2;
      }
      uVar7 = uVar9 + 1;
      if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    lVar6 = FUN_14001ae20(uVar7 * 2);
    param_1[2] = uVar1;
    param_1[3] = uVar9;
    lVar4 = lVar4 * 2 + lVar6;
    if (uVar3 < 8) {
      FUN_1405f3b80(lVar6,param_1);
      FUN_1405f3b80(lVar4,param_2,param_3 * 2);
      *(undefined2 *)(lVar6 + uVar1 * 2) = 0;
    }
    else {
      lVar5 = *param_1;
      FUN_1405f3b80(lVar6,lVar5);
      FUN_1405f3b80(lVar4,param_2,param_3 * 2);
      *(undefined2 *)(lVar6 + uVar1 * 2) = 0;
      FUN_14001b830(param_1,lVar5,uVar3);
    }
    *param_1 = lVar6;
  }
  else {
    param_1[2] = lVar4 + param_3;
    plVar8 = param_1;
    if (7 < uVar3) {
      plVar8 = (longlong *)*param_1;
    }
    FUN_1405f3b80((longlong)plVar8 + lVar4 * 2,param_2,param_3 * 2);
    *(undefined2 *)((longlong)plVar8 + (lVar4 + param_3) * 2) = 0;
  }
  return param_1;
}



/* 140022710  FUN_140022710  size=17 */

/* [analysis] engine; 17 bytes, 8 instrs, 1 branches; callers: 7, callees: 0 */

int FUN_140022710(int param_1,int param_2,int param_3)

{
  if (param_1 < param_2) {
    return param_2;
  }
  if (param_3 < param_1) {
    param_1 = param_3;
  }
  return param_1;
}



/* 140022740  FUN_140022740  size=16 */

/* [analysis] engine; 16 bytes, 7 instrs, 1 branches; callers: 1, callees: 0 */

undefined4 FUN_140022740(longlong param_1)

{
  if (*(undefined4 **)(param_1 + 0x20) == (undefined4 *)0x0) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  return **(undefined4 **)(param_1 + 0x20);
}



/* 140022760  FUN_140022760  size=84 */

/* [analysis] engine; 84 bytes, 28 instrs, 4 branches; callers: 1, callees: 1 */

ulonglong FUN_140022760(undefined8 *param_1,void *param_2)

{
  size_t _Size;
  int iVar1;
  size_t sVar2;
  uint7 uVar3;
  undefined4 extraout_var;
  
  sVar2 = 0xffffffffffffffff;
  do {
    sVar2 = sVar2 + 1;
  } while (*(char *)((longlong)param_2 + sVar2) != '\0');
  _Size = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  uVar3 = (uint7)(sVar2 >> 8);
  if (_Size != sVar2) {
    return (ulonglong)uVar3 << 8 ^ 1;
  }
  if (_Size == 0) {
    return (ulonglong)uVar3 << 8;
  }
  iVar1 = memcmp(param_1,param_2,_Size);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0) ^ 1;
}



/* 1400227c0  FUN_1400227c0  size=442 */

/* [analysis] engine; 442 bytes, 111 instrs, 17 branches; callers: 1, callees: 4 */

undefined8 FUN_1400227c0(undefined8 param_1,undefined8 *param_2,ulonglong param_3,longlong param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong local_res18;
  
  local_res18 = param_3;
  FUN_140023280(&local_res18);
  if ((longlong)local_res18 < 0x7ffffffed5fa0dff) {
    lVar5 = local_res18 + 5000000000;
  }
  else {
    lVar5 = 0x7fffffffffffffff;
  }
  do {
    if ((*(longlong *)(param_4 + 0x598) != 0) || (*(int *)(param_4 + 0x410) == 2)) {
      return 1;
    }
    do {
      lVar2 = FUN_1400a2fac();
      lVar3 = FUN_1400a2f90();
      if (lVar2 == 10000000) {
        lVar3 = lVar3 * 100;
      }
      else {
        if (lVar2 == 24000000) {
          lVar2 = lVar3 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar3),8);
          lVar6 = (lVar2 >> 0x18) - (lVar2 >> 0x3f);
          lVar2 = (lVar3 + lVar6 * -24000000) * 1000000000;
          lVar2 = lVar2 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar2),8);
          lVar3 = (lVar2 >> 0x18) - (lVar2 >> 0x3f);
        }
        else {
          lVar6 = lVar3 / lVar2;
          lVar3 = ((lVar3 % lVar2) * 1000000000) / lVar2;
        }
        lVar3 = lVar3 + lVar6 * 1000000000;
      }
      if (lVar5 <= lVar3) {
        if (*(longlong *)(param_4 + 0x598) != 0) {
          return 1;
        }
        if (*(int *)(param_4 + 0x410) == 2) {
          return 1;
        }
        return 0;
      }
      lVar3 = lVar5 - lVar3;
      if (lVar3 < 0x4e94914f0001) {
        uVar4 = lVar3 / 1000000;
        if ((longlong)(uVar4 * 1000000) < lVar3) {
          uVar4 = (ulonglong)((int)uVar4 + 1);
        }
      }
      else {
        uVar4 = 86400000;
      }
      iVar1 = FUN_1400a31d4(param_1,*param_2,uVar4 & 0xffffffff);
    } while (iVar1 != 0);
  } while( true );
}



/* 140022980  FUN_140022980  size=155 */

/* [analysis] engine; 155 bytes, 41 instrs, 2 branches; callers: 1, callees: 2 */

void FUN_140022980(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_140022ec0();
  }
  uVar5 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar5;
  uVar6 = *(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x18);
  lVar1 = (uVar6 & uVar5) * 8;
  if (*(longlong *)(lVar1 + *(longlong *)(param_1 + 8)) == 0) {
    pvVar4 = operator_new(0x10);
    *(void **)(lVar1 + *(longlong *)(param_1 + 8)) = pvVar4;
  }
  uVar3 = param_2[1];
  puVar2 = *(undefined8 **)
            (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar6) * 8);
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



/* 140022a20  FUN_140022a20  size=220 */

/* [analysis] engine; 220 bytes, 60 instrs, 8 branches; api: FUN_14014aa00; callers: 3, callees: 1
    */

void FUN_140022a20(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = param_1[4];
  if (lVar3 != 0) {
    do {
      lVar3 = lVar3 + -1;
      param_1[4] = lVar3;
    } while (lVar3 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar3 = param_1[2];
    while (0 < lVar3) {
      lVar3 = lVar3 + -1;
      lVar2 = *(longlong *)(param_1[1] + lVar3 * 8);
      if (lVar2 != 0) {
        thunk_FUN_14014aa00(lVar2,0x10);
      }
    }
    lVar3 = param_1[1];
    lVar2 = lVar3;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar1 = *param_1;
  *param_1 = 0;
  thunk_FUN_14014aa00(uVar1,0x10);
  return;
}



/* 140022b00  FUN_140022b00  size=281 */

/* [analysis] engine; 281 bytes, 82 instrs, 7 branches; callers: 4, callees: 5 */

void FUN_140022b00(longlong *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 != (undefined4 *)param_1[2]) {
    *puVar5 = *param_2;
    param_1[1] = param_1[1] + 4;
    return;
  }
  lVar7 = (longlong)puVar5 - *param_1 >> 2;
  if (lVar7 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar4 = param_1[2] - *param_1 >> 2;
  uVar1 = lVar7 + 1;
  if (0x3fffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar6 = 0x3fffffffffffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar6 = uVar1;
    if (uVar1 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x3fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar6 * 4);
  *(undefined4 *)(lVar3 + lVar7 * 4) = *param_2;
  puVar2 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)param_1[1]) {
    lVar8 = param_1[1] - (longlong)puVar2;
    lVar7 = lVar3;
    puVar5 = puVar2;
  }
  else {
    FUN_1405f3b80(lVar3,puVar2,(longlong)puVar5 - (longlong)puVar2);
    lVar8 = param_1[1] - (longlong)puVar5;
    lVar7 = lVar3 + (lVar7 + 1) * 4;
  }
  FUN_1405f3b80(lVar7,puVar5,lVar8);
  FUN_140019a50(param_1,lVar3,uVar1,uVar6);
  return;
}



/* 140022c20  FUN_140022c20  size=413 */

/* [analysis] engine; 413 bytes, 108 instrs, 14 branches; api: FUN_14014aa00; callers: 7, callees: 6
    */

void FUN_140022c20(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar3 = param_1[2];
  if (uVar3 <= param_2) {
    uVar4 = param_1[3];
    if (uVar4 != param_2) {
      if (uVar4 < param_2) {
        uVar8 = 0x7ffffffffffffffe;
        if (0x7ffffffffffffffe - uVar3 < param_2 - uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        uVar7 = param_2 | 7;
        if ((uVar7 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
          uVar1 = uVar4 + (uVar4 >> 1);
          uVar8 = uVar7;
          if (uVar7 < uVar1) {
            uVar8 = uVar1;
          }
          uVar7 = uVar8 + 1;
          if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
        lVar6 = FUN_14001ae20(uVar7 * 2);
        param_1[2] = param_2;
        param_1[3] = uVar8;
        lVar2 = uVar3 * 2 + 2;
        if (uVar4 < 8) {
          FUN_1405f3b80(lVar6,param_1,lVar2);
        }
        else {
          lVar5 = *param_1;
          FUN_1405f3b80(lVar6,lVar5,lVar2);
          FUN_14001b830(param_1,lVar5,uVar4);
        }
        *param_1 = lVar6;
        param_1[2] = uVar3;
      }
      else if ((param_2 < 8) && (7 < uVar4)) {
        lVar2 = *param_1;
        FUN_1405f3b80(param_1,lVar2);
        lVar6 = lVar2;
        if ((0xfff < param_1[3] * 2 + 2U) &&
           (lVar6 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar6);
        param_1[3] = 7;
        return;
      }
    }
  }
  return;
}



/* 140022dc0  FUN_140022dc0  size=83 */

/* [analysis] engine; 83 bytes, 26 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 *
FUN_140022dc0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if ((ulonglong)param_1[2] < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar1 = param_1[2] - param_3;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_14001ae90(param_2,(longlong)param_1 + param_3,param_4);
  return param_2;
}



/* 140022e20  FUN_140022e20  size=100 */

/* [analysis] engine; 100 bytes, 29 instrs, 2 branches; api: FUN_1400a3850; callers: 19, callees: 0
    */

longlong FUN_140022e20(undefined8 *param_1,undefined1 param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*puVar1 <= param_3) {
    return -1;
  }
  lVar2 = *puVar1 + (longlong)param_1;
  lVar3 = thunk_FUN_1400a3850((longlong)param_1 + param_3,lVar2,param_2);
  lVar4 = -1;
  if (lVar3 != lVar2) {
    lVar4 = lVar3 - (longlong)param_1;
  }
  return lVar4;
}



/* 140022e90  FUN_140022e90  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

undefined8 FUN_140022e90(undefined8 *param_1)

{
  FUN_14017b2a0(*param_1);
  FUN_1400a3044();
  thunk_FUN_14014aa00(param_1,8);
  return 0;
}



/* 140022ec0  FUN_140022ec0  size=446 */

/* [analysis] engine; 446 bytes, 116 instrs, 12 branches; api: FUN_14014aa00; callers: 3, callees: 6
    */

void FUN_140022ec0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar1 != 0) {
    uVar6 = uVar1;
  }
  for (; (uVar6 == uVar1 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0xfffffffffffffff - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140023260();
    }
  }
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ae00();
  }
  lVar2 = FUN_14001ae20(uVar6 * 8);
  lVar4 = uVar1 * 8;
  uVar3 = uVar6 >> 1;
  for (; uVar6 <= uVar3; uVar6 = uVar6 * 2) {
  }
  uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8) + lVar4;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar5) + *(longlong *)(param_1 + 8);
  FUN_1405f3b80(lVar4 + lVar2,lVar5,lVar7);
  lVar7 = lVar4 + lVar2 + lVar7;
  if (uVar6 < uVar1) {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),uVar6 * 8);
    lVar5 = uVar6 * 8 + *(longlong *)(param_1 + 8);
    lVar4 = (*(longlong *)(param_1 + 8) - lVar5) + lVar4;
    FUN_1405f3b80(lVar2,lVar5,lVar4);
    lVar4 = lVar4 + lVar2;
  }
  else {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),lVar4);
    FUN_1405f43a0(lVar4 + lVar7,0,(uVar6 - uVar1) * 8);
    lVar4 = lVar2;
  }
  FUN_1405f43a0(lVar4,0);
  lVar4 = *(longlong *)(param_1 + 8);
  if (lVar4 != 0) {
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(longlong *)(param_1 + 8) = lVar2;
  return;
}



/* 140023090  FUN_140023090  size=450 */

/* [analysis] engine; 450 bytes, 117 instrs, 12 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

void FUN_140023090(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = *(ulonglong *)(param_1 + 0x10);
  uVar5 = 1;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  for (; (uVar5 == uVar6 || (uVar5 < 8)); uVar5 = uVar5 * 2) {
    if (0xfffffffffffffff - uVar5 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_140023260();
    }
  }
  uVar6 = *(ulonglong *)(param_1 + 0x18) >> 2;
  if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ae00();
  }
  lVar1 = FUN_14001ae20(uVar5 * 8);
  lVar3 = uVar6 * 8;
  uVar2 = uVar5 >> 1;
  for (; uVar5 <= uVar2; uVar5 = uVar5 * 2) {
  }
  uVar5 = uVar5 - *(longlong *)(param_1 + 0x10);
  lVar4 = *(longlong *)(param_1 + 8) + lVar3;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar4) + *(longlong *)(param_1 + 8);
  FUN_1405f3b80(lVar3 + lVar1,lVar4,lVar7);
  lVar7 = lVar3 + lVar1 + lVar7;
  if (uVar5 < uVar6) {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),uVar5 * 8);
    lVar4 = uVar5 * 8 + *(longlong *)(param_1 + 8);
    lVar3 = (*(longlong *)(param_1 + 8) - lVar4) + lVar3;
    FUN_1405f3b80(lVar1,lVar4,lVar3);
    lVar3 = lVar3 + lVar1;
  }
  else {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),lVar3);
    FUN_1405f43a0(lVar3 + lVar7,0,(uVar5 - uVar6) * 8);
    lVar3 = lVar1;
  }
  FUN_1405f43a0(lVar3,0);
  lVar3 = *(longlong *)(param_1 + 8);
  if (lVar3 != 0) {
    lVar4 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar5;
  *(longlong *)(param_1 + 8) = lVar1;
  return;
}



/* 140023260  FUN_140023260  size=16 */

/* [analysis] engine; 16 bytes, 3 instrs, 0 branches; text: "deque<T> too long"; callers: 5,
   callees: 1 */

void FUN_140023260(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_1400a2ac4("deque<T> too long");
}



/* 140023280  FUN_140023280  size=216 */

/* [analysis] engine; 216 bytes, 59 instrs, 2 branches; callers: 3, callees: 2 */

longlong * FUN_140023280(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = FUN_1400a2fac();
  lVar2 = FUN_1400a2f90();
  if (lVar1 == 10000000) {
    *param_1 = lVar2 * 100;
    return param_1;
  }
  if (lVar1 == 24000000) {
    lVar1 = lVar2 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar2),8);
    lVar3 = (lVar1 >> 0x18) - (lVar1 >> 0x3f);
    lVar1 = (lVar2 + lVar3 * -24000000) * 1000000000;
    lVar1 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar1),8) + lVar1;
    *param_1 = ((lVar1 >> 0x18) - (lVar1 >> 0x3f)) + lVar3 * 1000000000;
    return param_1;
  }
  *param_1 = ((lVar2 % lVar1) * 1000000000) / lVar1 + (lVar2 / lVar1) * 1000000000;
  return param_1;
}



/* 140023360  FUN_140023360  size=103 */

/* [analysis] win32-platform; 103 bytes, 29 instrs, 3 branches; api: GetCurrentThreadId
   (KERNEL32.DLL); callers: 1, callees: 2 */

void FUN_140023360(undefined8 *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(1);
  }
  DVar1 = *(DWORD *)(param_1 + 1);
  DVar2 = GetCurrentThreadId();
  if (DVar1 == DVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)((longlong)param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 1);
  uStack_c = *(undefined4 *)((longlong)param_1 + 0xc);
  iVar3 = FUN_1400a2f20(&local_18,0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* 1400233e0  FUN_1400233e0  size=20 */

/* [analysis] engine; 20 bytes, 6 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400233e0(longlong param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  return;
}



/* 140023400  FUN_140023400  size=179 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 179 bytes, 55 instrs, 4 branches; callers: 6, callees: 2 */

undefined8 FUN_140023400(undefined8 param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar4;
  char *pcVar3;
  undefined1 auStack_58 [40];
  undefined8 local_30;
  char local_15 [5];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  pcVar3 = local_15 + 2;
  uVar2 = (ulonglong)param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
      *pcVar3 = (char)param_2 + (char)((ulonglong)param_2 / 10) * -10 + '0';
      param_2 = (uint)((ulonglong)param_2 / 10);
    } while (param_2 != 0);
    pcVar3 = pcVar4 + -2;
    *pcVar3 = '-';
  }
  else {
    do {
      pcVar3 = pcVar3 + -1;
      uVar1 = uVar2 / 10;
      *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
      uVar2 = uVar1;
    } while ((int)uVar1 != 0);
  }
  local_30 = param_1;
  FUN_1400234c0(param_1,pcVar3,local_15 + 2);
  return param_1;
}



/* 1400234c0  FUN_1400234c0  size=228 */

/* [analysis] engine; 228 bytes, 59 instrs, 6 branches; callers: 2, callees: 3 */

longlong * FUN_1400234c0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == param_3) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    uVar4 = param_3 - param_2;
    if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar4 < 0x10) {
      param_1[2] = uVar4;
      param_1[3] = 0xf;
      FUN_1405f3b80(0,param_2,uVar4);
      *(undefined1 *)(uVar4 + (longlong)param_1) = 0;
    }
    else {
      uVar1 = uVar4 | 0xf;
      uVar3 = 0x7fffffffffffffff;
      if ((uVar1 < 0x8000000000000000) && (uVar3 = uVar1, uVar1 < 0x16)) {
        uVar3 = 0x16;
      }
      lVar2 = FUN_14001ae20(uVar3 + 1);
      *param_1 = lVar2;
      param_1[2] = uVar4;
      param_1[3] = uVar3;
      FUN_1405f3b80(lVar2,param_2,uVar4);
      *(undefined1 *)(lVar2 + uVar4) = 0;
    }
  }
  return param_1;
}



/* 1400235b0  FUN_1400235b0  size=128 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 128 bytes, 35 instrs, 1 branches; callers: 9, callees: 2 */

undefined8 FUN_1400235b0(undefined8 param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined1 auStack_58 [40];
  undefined8 local_30;
  char local_14 [4];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  pcVar3 = local_14 + 1;
  uVar2 = (ulonglong)param_2;
  do {
    pcVar3 = pcVar3 + -1;
    uVar1 = uVar2 / 10;
    *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
    uVar2 = uVar1;
  } while ((int)uVar1 != 0);
  local_30 = param_1;
  FUN_1400234c0(param_1,pcVar3,local_14 + 1);
  return param_1;
}



/* 140023630  FUN_140023630  size=103 */

/* [analysis] engine; 103 bytes, 30 instrs, 1 branches; callers: 4, callees: 1 */

undefined8 * FUN_140023630(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  puVar2 = (undefined8 *)FUN_14001a5f0(param_2,param_3,*puVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  return param_1;
}



/* 1400236a0  FUN_1400236a0  size=115 */

/* [analysis] engine; 115 bytes, 37 instrs, 3 branches; callers: 2, callees: 0 */

undefined8 * FUN_1400236a0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *param_1 = uVar4;
  plVar6 = (longlong *)param_1[1];
  param_1[1] = uVar5;
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return param_1;
}



/* 140023720  std::_Ref_count_obj2<jpeg_error_mgr>::vfunction2  size=18 */

/* [analysis] engine; 18 bytes, 6 instrs, 2 branches; callers: 2, callees: 0 */

void __thiscall
std::_Ref_count_obj2<jpeg_error_mgr>::vfunction2(_Ref_count_obj2<jpeg_error_mgr> *this)

{
  if (this == (_Ref_count_obj2<jpeg_error_mgr> *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014002372d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->deleting_destructor)(this,1);
  return;
}



/* 140023740  std::_Ref_count_obj2<jpeg_error_mgr>::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

_Ref_count_obj2<jpeg_error_mgr> * __thiscall
std::_Ref_count_obj2<jpeg_error_mgr>::scalar_deleting_destructor
          (_Ref_count_obj2<jpeg_error_mgr> *this,ulonglong param_1)

{
                    /* inlined destructor:
                       std::_Ref_count_obj2<jpeg_error_mgr>::~_Ref_count_obj2<jpeg_error_mgr> */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xb8);
  }
  return this;
}



/* 140023780  FUN_140023780  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140023780(longlong param_1)

{
  FUN_140300ee0(param_1 + 0x38);
  FUN_14001b7b0(param_1 + 0x10);
  return;
}



/* 1400237b0  FUN_1400237b0  size=90 */

/* [analysis] engine; 90 bytes, 22 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1400237b0(longlong param_1)

{
  FUN_1403060e0();
  FUN_14001b890(param_1 + 0x1e08);
  FUN_140300ee0(param_1 + 0x1c28);
  FUN_140300ee0(param_1 + 0x1bc0);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1680),0xe0,6,FUN_140023780);
  return;
}



/* 140023810  FUN_140023810  size=59 */

/* [analysis] engine; 59 bytes, 20 instrs, 3 branches; callers: 8, callees: 0 */

void FUN_140023810(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((iVar3 <= iVar1) && (iVar3 = iVar1, *(int *)(param_1 + 0xc) < iVar1)) {
      iVar3 = *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0x28) = iVar3;
    return;
  }
  iVar1 = *piVar2;
  if ((iVar3 <= iVar1) && (iVar3 = iVar1, *(int *)(param_1 + 0xc) < iVar1)) {
    iVar3 = *(int *)(param_1 + 0xc);
  }
  *piVar2 = iVar3;
  return;
}



/* 140023850  FUN_140023850  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140023850(longlong param_1)

{
  FUN_14001b890(param_1 + 200);
  FUN_14001b7b0(param_1 + 0xa8);
  FUN_14001b7b0(param_1 + 0x88);
  return;
}



/* 140023890  FUN_140023890  size=29 */

/* [analysis] engine; 29 bytes, 10 instrs, 0 branches; callers: 60, callees: 1 */

undefined8 FUN_140023890(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140023d30(param_1,param_2,param_2,param_3);
  return param_1;
}



/* 1400238b0  FUN_1400238b0  size=112 */

/* [analysis] engine; 112 bytes, 31 instrs, 1 branches; callers: 44, callees: 1 */

undefined8 * FUN_1400238b0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_2 + lVar3 * 2) != 0);
  puVar2 = (undefined8 *)FUN_140023f10(param_3,0,param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  return param_1;
}



/* 140023920  FUN_140023920  size=1031 */

/* [analysis] engine; 1031 bytes, 230 instrs, 0 branches; callers: 254, callees: 0 */

double * FUN_140023920(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar1 = param_2[1];
  dVar2 = param_2[2];
  dVar3 = *param_2;
  dVar4 = param_2[3];
  dVar5 = param_2[4];
  dVar6 = param_3[9];
  dVar7 = param_3[1];
  dVar8 = param_3[6];
  dVar9 = param_3[2];
  dVar10 = param_3[5];
  dVar11 = param_3[10];
  dVar12 = param_3[7];
  dVar13 = param_3[3];
  dVar14 = param_3[0xb];
  dVar15 = param_3[0xf];
  *param_1 = *param_3 * dVar3 + dVar1 * param_3[4] + dVar2 * param_3[8] + dVar4 * param_3[0xc];
  param_1[1] = dVar7 * dVar3 + dVar10 * dVar1 + dVar6 * dVar2 + param_3[0xd] * dVar4;
  dVar6 = param_2[6];
  dVar10 = param_2[5];
  param_1[2] = dVar9 * dVar3 + dVar8 * dVar1 + dVar11 * dVar2 + param_3[0xe] * dVar4;
  dVar16 = param_2[7];
  dVar17 = param_3[8];
  dVar18 = param_3[4];
  param_1[3] = dVar13 * dVar3 + dVar12 * dVar1 + dVar14 * dVar2 + dVar15 * dVar4;
  dVar1 = param_3[9];
  dVar2 = param_3[5];
  param_1[4] = dVar5 * *param_3 + dVar10 * dVar18 + dVar6 * dVar17 + dVar16 * param_3[0xc];
  param_1[5] = dVar5 * dVar7 + dVar10 * dVar2 + dVar6 * dVar1 + dVar16 * param_3[0xd];
  dVar1 = param_2[9];
  dVar2 = param_2[10];
  dVar3 = param_3[8];
  dVar4 = param_3[4];
  dVar17 = param_2[0xb];
  param_1[6] = dVar5 * dVar9 + dVar10 * dVar8 + dVar6 * dVar11 + dVar16 * param_3[0xe];
  param_1[7] = dVar5 * dVar13 + dVar10 * dVar12 + dVar6 * dVar14 + dVar16 * dVar15;
  dVar5 = param_2[8];
  dVar6 = param_3[9];
  dVar10 = param_3[5];
  param_1[8] = dVar5 * *param_3 + dVar1 * dVar4 + dVar2 * dVar3 + dVar17 * param_3[0xc];
  param_1[9] = dVar5 * dVar7 + dVar1 * dVar10 + dVar2 * dVar6 + dVar17 * param_3[0xd];
  param_1[10] = dVar5 * dVar9 + dVar1 * dVar8 + dVar2 * dVar11 + dVar17 * param_3[0xe];
  dVar3 = param_2[0xd];
  dVar4 = param_2[0xe];
  dVar6 = param_3[4];
  dVar10 = param_3[8];
  dVar16 = param_2[0xf];
  param_1[0xb] = dVar5 * dVar13 + dVar1 * dVar12 + dVar2 * dVar14 + dVar17 * dVar15;
  dVar1 = param_2[0xc];
  dVar2 = param_3[9];
  dVar5 = param_3[5];
  param_1[0xc] = dVar1 * *param_3 + dVar3 * dVar6 + dVar4 * dVar10 + dVar16 * param_3[0xc];
  param_1[0xd] = dVar1 * dVar7 + dVar3 * dVar5 + dVar4 * dVar2 + dVar16 * param_3[0xd];
  param_1[0xe] = dVar1 * dVar9 + dVar3 * dVar8 + dVar4 * dVar11 + dVar16 * param_3[0xe];
  param_1[0xf] = dVar1 * dVar13 + dVar3 * dVar12 + dVar4 * dVar14 + dVar16 * dVar15;
  return param_1;
}



/* 140023d30  FUN_140023d30  size=476 */

/* [analysis] engine; 476 bytes, 126 instrs, 14 branches; callers: 499, callees: 4 */

longlong *
FUN_140023d30(longlong *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_3[2];
  uVar3 = param_4[2];
  uVar1 = uVar3 + uVar2;
  if ((param_3[3] - uVar2 < uVar3) || ((ulonglong)param_3[3] < (ulonglong)param_4[3])) {
    if (param_4[3] - uVar3 < uVar2) {
      if (0x7ffffffffffffffe - uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar8 = uVar1 | 7;
      if (uVar8 < 0x7fffffffffffffff) {
        if (uVar8 < 10) {
          uVar8 = 10;
        }
        uVar10 = uVar8 + 1;
        if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
        uVar8 = 0x7ffffffffffffffe;
      }
      lVar9 = FUN_14001ae20(uVar10 * 2);
      *param_1 = lVar9;
      param_1[2] = uVar1;
      param_1[3] = uVar8;
      if (7 < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_1405f3b80(lVar9,param_3,uVar2 * 2);
      if (7 < (ulonglong)param_4[3]) {
        param_4 = (undefined8 *)*param_4;
      }
      FUN_1405f3b80(uVar2 * 2 + lVar9,param_4,uVar3 * 2 + 2);
    }
    else {
      uVar4 = *(undefined4 *)((longlong)param_4 + 4);
      uVar5 = *(undefined4 *)(param_4 + 1);
      uVar6 = *(undefined4 *)((longlong)param_4 + 0xc);
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar4;
      *(undefined4 *)(param_1 + 1) = uVar5;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
      uVar4 = *(undefined4 *)((longlong)param_4 + 0x14);
      uVar5 = *(undefined4 *)(param_4 + 3);
      uVar6 = *(undefined4 *)((longlong)param_4 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_4 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
      *(undefined4 *)(param_1 + 3) = uVar5;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
      param_4[2] = 0;
      *(undefined2 *)param_4 = 0;
      param_4[3] = 7;
      lVar9 = *param_1;
      FUN_1405f3b80(uVar2 * 2 + lVar9,lVar9,uVar3 * 2 + 2);
      if (7 < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_1405f3b80(lVar9,param_3,uVar2 * 2);
      param_1[2] = uVar1;
    }
  }
  else {
    uVar4 = *(undefined4 *)((longlong)param_3 + 4);
    uVar5 = *(undefined4 *)(param_3 + 1);
    uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_3;
    *(undefined4 *)((longlong)param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 1) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar6;
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar5 = *(undefined4 *)(param_3 + 3);
    uVar6 = *(undefined4 *)((longlong)param_3 + 0x1c);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 3) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
    param_3[2] = 0;
    param_3[3] = 7;
    *(undefined2 *)param_3 = 0;
    plVar7 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      plVar7 = (longlong *)*param_1;
    }
    if (7 < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_1405f3b80((longlong)plVar7 + uVar2 * 2,param_4,uVar3 * 2 + 2);
    param_1[2] = uVar1;
  }
  return param_1;
}



/* 140023f10  FUN_140023f10  size=266 */

/* [analysis] engine; 266 bytes, 77 instrs, 8 branches; callers: 105, callees: 3 */

undefined8 *
FUN_140023f10(undefined8 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (param_1[3] - uVar2 < param_4) {
    puVar3 = (undefined8 *)FUN_140024020(param_1,param_4,uVar2,param_2,param_3,param_4);
    return puVar3;
  }
  param_1[2] = uVar2 + param_4;
  puVar3 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
  }
  uVar1 = (longlong)puVar3 + param_2 * 2;
  if ((uVar1 < param_3 + param_4 * 2) && (param_3 <= (longlong)puVar3 + uVar2 * 2)) {
    if (param_3 < uVar1) {
      uVar4 = (longlong)(uVar1 - param_3) >> 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = param_4;
  }
  FUN_1405f3b80(param_4 * 2 + uVar1,uVar1,(uVar2 - param_2) * 2 + 2);
  FUN_1405f3b80(uVar1,param_3,uVar4 * 2);
  FUN_1405f3b80(uVar4 * 2 + uVar1,param_3 + (uVar4 + param_4) * 2,(param_4 - uVar4) * 2);
  return param_1;
}



/* 140024020  FUN_140024020  size=390 */

/* [analysis] engine; 390 bytes, 98 instrs, 7 branches; callers: 1, callees: 5 */

longlong *
FUN_140024020(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5,longlong param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar3 = param_1[2];
  uVar9 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar4 = param_1[3];
  uVar8 = lVar3 + param_2 | 7;
  if ((uVar8 < 0x7fffffffffffffff) && (uVar4 <= 0x7ffffffffffffffe - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar8 = uVar9 + 1;
    if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  else {
    uVar8 = 0x7fffffffffffffff;
  }
  lVar7 = FUN_14001ae20(uVar8 * 2);
  param_1[2] = lVar3 + param_2;
  param_1[3] = uVar9;
  lVar6 = param_4 * 2;
  lVar2 = (lVar3 - param_4) * 2 + 2;
  lVar3 = lVar7 + (param_6 + param_4) * 2;
  if (uVar4 < 8) {
    FUN_1405f3b80(lVar7,param_1,lVar6);
    FUN_1405f3b80(lVar6 + lVar7,param_5,param_6 * 2);
    FUN_1405f3b80(lVar3,lVar6 + (longlong)param_1,lVar2);
  }
  else {
    lVar5 = *param_1;
    FUN_1405f3b80(lVar7,lVar5,lVar6);
    FUN_1405f3b80(lVar6 + lVar7,param_5,param_6 * 2);
    FUN_1405f3b80(lVar3,lVar5 + lVar6,lVar2);
    FUN_14001b830(param_1,lVar5,uVar4);
  }
  *param_1 = lVar7;
  return param_1;
}



/* 1400241b0  FUN_1400241b0  size=63 */

/* [analysis] engine; 63 bytes, 13 instrs, 1 branches; text: "Attempt to change read-only variable
   %s "; callers: 1, callees: 2 */

void FUN_1400241b0(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                        &seVariable::RTTI_Type_Descriptor,0);
  plVar2 = (longlong *)(lVar1 + 0x30);
  if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
  return;
}



/* 1400241f0  FUN_1400241f0  size=332 */

/* [analysis] engine; 332 bytes, 81 instrs, 14 branches; text: "Attempt to change read-only variable
   %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 94, callees: 2
    */

void FUN_1400241f0(undefined8 *param_1,undefined4 param_2)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (param_1[4] == 0) {
    if (((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) ||
       (*(undefined4 *)(param_1 + (longlong)DAT_14075ebb0 * 3 + 8) = param_2,
       (*(byte *)(param_1 + 0x15) & 4) != 0)) {
      *(undefined4 *)(param_1 + 5) = param_2;
    }
  }
  else {
    if (*(int *)PTR_DAT_14075eba8 == 0) {
      lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar3 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar3);
    }
    *(undefined4 *)param_1[4] = param_2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar2 = (float *)(param_1 + 5);
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar2 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar2) {
      (*(code *)param_1[0x14])();
      pfVar2 = (float *)(param_1 + 5);
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar2 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140024339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140024340  FUN_140024340  size=170 */

/* [analysis] engine; 170 bytes, 43 instrs, 7 branches; text: "seVariable::GetForUI(): Reading
   attachment in GM_MENU mode: %s "; callers: 110, callees: 2 */

undefined4 FUN_140024340(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    if (((DAT_14075e8a8 != '\0') && ((*(byte *)(param_1 + 0xa8) & 4) == 0)) &&
       (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar2 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_14029dfe0("seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s\n",plVar2);
    }
    return **(undefined4 **)(param_1 + 0x20);
  }
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  return *(undefined4 *)(param_1 + 0x40 + (longlong)DAT_14075ebb0 * 0x18);
}



/* 1400243f0  FUN_1400243f0  size=517 */

/* [analysis] engine; 517 bytes, 83 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 * FUN_1400243f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x11] = 0x3ff0000000000000;
  param_1[0xd] = 0x3ff0000000000000;
  param_1[9] = 0x3ff0000000000000;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  FUN_14057a940(param_1 + 0x12);
  param_1[0x2dd] = 0;
  param_1[0x2de] = 0;
  param_1[0x2df] = 0;
  param_1[0x2e0] = 0;
  param_1[0x2e1] = 0;
  param_1[0x2e2] = 0;
  param_1[0x2e6] = 0;
  param_1[0x2e7] = 0;
  param_1[0x2e8] = 0;
  *(undefined8 *)((longlong)param_1 + 0x174c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x179c) = 0;
  *(undefined4 *)(param_1 + 0x2f3) = 0;
  *(undefined4 *)(param_1 + 0x2e9) = 0;
  *(undefined8 *)((longlong)param_1 + 0x175c) = 0;
  param_1[0x2ee] = 0;
  *(undefined8 *)((longlong)param_1 + 0x1764) = 0;
  param_1[0x2ef] = 0;
  param_1[0x2f0] = 0;
  param_1[0x2f2] = 0;
  param_1[0x2f1] = 0;
  *(undefined8 *)((longlong)param_1 + 0x17a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1754) = 0x812d;
  *(undefined4 *)((longlong)param_1 + 0x176c) = 1;
  param_1[0x2f7] = 0xffffffffffffffff;
  param_1[0x2f8] = 0xffffffffffffffff;
  param_1[0x2f9] = 0xffffffffffffffff;
  param_1[0x2fa] = 0xffffffffffffffff;
  param_1[0x2fb] = 0xffffffffffffffff;
  param_1[0x2fc] = 0xffffffffffffffff;
  param_1[0x2ff] = 0x3ff0000000000000;
  param_1[0x301] = 0;
  param_1[0x302] = 0;
  param_1[0x311] = 0;
  param_1[0x310] = 0;
  param_1[0x30f] = 0;
  param_1[0x30e] = 0;
  param_1[0x30c] = 0;
  param_1[0x30b] = 0;
  param_1[0x30a] = 0;
  param_1[0x309] = 0;
  param_1[0x307] = 0;
  param_1[0x306] = 0;
  param_1[0x305] = 0;
  param_1[0x304] = 0;
  param_1[0x312] = 0x3ff0000000000000;
  param_1[0x30d] = 0x3ff0000000000000;
  param_1[0x308] = 0x3ff0000000000000;
  param_1[0x303] = 0x3ff0000000000000;
  param_1[0x313] = 0;
  param_1[0x314] = 0;
  return param_1;
}



/* 140024600  FUN_140024600  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140024600(longlong param_1)

{
  FUN_140300ee0(param_1 + 0x1748);
  *(undefined8 *)(param_1 + 0x18a0) = 0;
  *(undefined8 *)(param_1 + 0x1898) = 0;
  FUN_140300ee0(param_1 + 0x1748);
  return;
}



/* 140024650  FUN_140024650  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140024650(longlong param_1)

{
  FUN_14001b890(param_1 + 0x160);
  FUN_14001b7b0(param_1 + 0x140);
  FUN_14001b7b0(param_1 + 0x120);
  return;
}



/* 140024690  FUN_140024690  size=1023 */

/* [analysis] engine; 1023 bytes, 177 instrs, 0 branches; callers: 1, callees: 6 */

void FUN_140024690(longlong param_1)

{
  FUN_1403016f0(param_1 + 0x3d78);
  FUN_140300ee0(param_1 + 0x3e08);
  FUN_140300ee0(param_1 + 0x3da0);
  FUN_140300ee0(param_1 + 0x3d10);
  FUN_1402d3150(param_1 + 0x3b98);
  FUN_1402d3150(param_1 + 0x3a90);
  FUN_1402d3150(param_1 + 0x3988);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x3670),0x108,3,FUN_1402d3150);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x3358),0x108,3,FUN_1402d3150);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x26f8),0x108,0xc,FUN_1402d3150);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1a98),0x108,0xc,FUN_1402d3150);
  FUN_14001b890(param_1 + 0x1a28);
  FUN_14001b7b0(param_1 + 0x1a08);
  FUN_14001b7b0(param_1 + 0x19e8);
  FUN_14001b890(param_1 + 0x18f8);
  FUN_14001b7b0(param_1 + 0x18d8);
  FUN_14001b7b0(param_1 + 0x18b8);
  FUN_14001b890(param_1 + 0x1800);
  FUN_14001b7b0(param_1 + 0x17e0);
  FUN_14001b7b0(param_1 + 0x17c0);
  FUN_14001b890(param_1 + 0x1708);
  FUN_14001b7b0(param_1 + 0x16e8);
  FUN_14001b7b0(param_1 + 0x16c8);
  FUN_14001b890(param_1 + 0x1578);
  FUN_14001b7b0(param_1 + 0x1558);
  FUN_14001b7b0(param_1 + 0x1538);
  FUN_14001b890(param_1 + 0x13e8);
  FUN_14001b7b0(param_1 + 0x13c8);
  FUN_14001b7b0(param_1 + 0x13a8);
  FUN_14001b890(param_1 + 0x1258);
  FUN_14001b7b0(param_1 + 0x1238);
  FUN_14001b7b0(param_1 + 0x1218);
  FUN_14001b890(param_1 + 0x10c8);
  FUN_14001b7b0(param_1 + 0x10a8);
  FUN_14001b7b0(param_1 + 0x1088);
  FUN_14001b890(param_1 + 0xfd0);
  FUN_14001b7b0(param_1 + 0xfb0);
  FUN_14001b7b0(param_1 + 0xf90);
  FUN_14001b890(param_1 + 0xed8);
  FUN_14001b7b0(param_1 + 0xeb8);
  FUN_14001b7b0(param_1 + 0xe98);
  FUN_14001b890(param_1 + 0xda8);
  FUN_14001b7b0(param_1 + 0xd88);
  FUN_14001b7b0(param_1 + 0xd68);
  FUN_14001b890(param_1 + 0xc78);
  FUN_14001b7b0(param_1 + 0xc58);
  FUN_14001b7b0(param_1 + 0xc38);
  FUN_14001b890(param_1 + 0xb48);
  FUN_14001b7b0(param_1 + 0xb28);
  FUN_14001b7b0(param_1 + 0xb08);
  FUN_14001b890(param_1 + 0xa18);
  FUN_14001b7b0(param_1 + 0x9f8);
  FUN_14001b7b0(param_1 + 0x9d8);
  FUN_14001b890(param_1 + 0x920);
  FUN_14001b7b0(param_1 + 0x900);
  FUN_14001b7b0(param_1 + 0x8e0);
  FUN_14001b890(param_1 + 0x828);
  FUN_14001b7b0(param_1 + 0x808);
  FUN_14001b7b0(param_1 + 0x7e8);
  FUN_14001b890(param_1 + 0x730);
  FUN_14001b7b0(param_1 + 0x710);
  FUN_14001b7b0(param_1 + 0x6f0);
  FUN_14001b890(param_1 + 0x600);
  FUN_14001b7b0(param_1 + 0x5e0);
  FUN_14001b7b0(param_1 + 0x5c0);
  FUN_14001b890(param_1 + 0x4d0);
  FUN_14001b7b0(param_1 + 0x4b0);
  FUN_14001b7b0(param_1 + 0x490);
  FUN_14001b890(param_1 + 0x3a0);
  FUN_14001b7b0(param_1 + 0x380);
  FUN_14001b7b0(param_1 + 0x360);
  FUN_14001b890(param_1 + 0x270);
  FUN_14001b7b0(param_1 + 0x250);
  FUN_14001b7b0(param_1 + 0x230);
  FUN_14001b890(param_1 + 0x140);
  FUN_14001b7b0(param_1 + 0x120);
  FUN_14001b7b0(param_1 + 0x100);
  return;
}



/* 140024aa0  FUN_140024aa0  size=138 */

/* [analysis] engine; 138 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 3, callees: 1
    */

void FUN_140024aa0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x18) * 0x18)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140024b30  FUN_140024b30  size=472 */

/* [analysis] engine; 472 bytes, 132 instrs, 9 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

undefined4 * FUN_140024b30(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar4 = *param_1;
  lVar11 = (param_2 - lVar4) / 6 + (param_2 - lVar4 >> 0x3f);
  lVar12 = (param_1[1] - lVar4) / 0x18;
  if (lVar12 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar12 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x18;
  if (0xaaaaaaaaaaaaaaa - (uVar3 >> 1) < uVar3) {
    uVar9 = 0xaaaaaaaaaaaaaaa;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar9 = uVar1;
    if (uVar1 <= uVar3) {
      uVar9 = uVar3;
    }
    if (0xaaaaaaaaaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined4 *)FUN_14001ae20(uVar9 * 0x18);
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  puVar2 = puVar8 + ((lVar11 >> 2) - (lVar11 >> 0x3f)) * 6;
  *puVar2 = *param_3;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_3 + 4);
  lVar4 = *param_1;
  if (param_2 == param_1[1]) {
    lVar12 = param_1[1] - lVar4;
    puVar10 = puVar8;
    param_2 = lVar4;
  }
  else {
    FUN_1405f3b80(puVar8,lVar4,param_2 - lVar4);
    puVar10 = puVar2 + 6;
    lVar12 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar10,param_2,lVar12);
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar12 = lVar4;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x18) * 0x18)) &&
       (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 6);
  param_1[2] = (longlong)(puVar8 + uVar9 * 6);
  return puVar2;
}



/* 140024d10  FUN_140024d10  size=47 */

/* [analysis] engine; 47 bytes, 12 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 * FUN_140024d10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  return param_1;
}



/* 140024d40  FUN_140024d40  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_140024d40(longlong param_1)

{
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 140024d60  FUN_140024d60  size=100 */

/* [analysis] engine; 100 bytes, 32 instrs, 4 branches; callers: 40, callees: 1 */

uint FUN_140024d60(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar1 = param_2[2];
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar2 = param_1[2];
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  uVar4 = uVar2;
  if (uVar1 < uVar2) {
    uVar4 = uVar1;
  }
  uVar3 = FUN_14001eda0(param_1,param_2,uVar4);
  if (uVar3 == 0) {
    if (uVar2 < uVar1) {
      return 1;
    }
    uVar3 = 0;
  }
  return uVar3 >> 0x1f;
}



/* 140024dd0  FUN_140024dd0  size=79 */

/* [analysis] engine; 79 bytes, 25 instrs, 4 branches; callers: 19, callees: 1 */

bool FUN_140024dd0(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_2 + lVar3 * 2) != 0);
  plVar1 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar1 != lVar3) {
    return false;
  }
  if (*plVar1 == 0) {
    return true;
  }
  iVar2 = FUN_14001eda0(param_1);
  return iVar2 == 0;
}



/* 140024e20  FUN_140024e20  size=99 */

/* [analysis] engine; 99 bytes, 26 instrs, 3 branches; callers: 9, callees: 2 */

undefined8 FUN_140024e20(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (*(short *)(param_2 + uVar2 * 2) != 0);
  plVar1 = param_3 + 2;
  if (0x7ffffffffffffffeU - *plVar1 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_140025080(param_1,param_2,param_3,param_2,uVar2,param_3,*plVar1);
  return param_1;
}



/* 140024e90  FUN_140024e90  size=19 */

/* [analysis] engine; 19 bytes, 5 instrs, 1 branches; callers: 8, callees: 1 */

void FUN_140024e90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_2 + 2;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1400225a0(param_1,param_2,*puVar1);
  return;
}



/* 140024eb0  FUN_140024eb0  size=337 */

/* [analysis] engine; 337 bytes, 92 instrs, 9 branches; callers: 11, callees: 5 */

void FUN_140024eb0(longlong *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (7 < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)param_1 + uVar2 * 2) = param_2;
    *(undefined2 *)((longlong)param_1 + uVar2 * 2 + 2) = 0;
    return;
  }
  uVar8 = 0x7ffffffffffffffe;
  if (uVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar7 = uVar2 + 1 | 7;
  if ((uVar7 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar8 = uVar7;
    if (uVar7 < uVar1) {
      uVar8 = uVar1;
    }
    uVar7 = uVar8 + 1;
    if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  else {
    uVar7 = 0x7fffffffffffffff;
  }
  lVar6 = FUN_14001ae20(uVar7 * 2);
  lVar5 = uVar2 * 2;
  param_1[2] = uVar2 + 1;
  param_1[3] = uVar8;
  if (uVar3 < 8) {
    FUN_1405f3b80(lVar6,param_1,lVar5);
    *(undefined2 *)(lVar5 + lVar6) = param_2;
    *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_1405f3b80(lVar6,lVar4,lVar5);
    *(undefined2 *)(lVar5 + lVar6) = param_2;
    *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
    FUN_14001b830(param_1,lVar4,uVar3);
  }
  *param_1 = lVar6;
  return;
}



/* 140025010  FUN_140025010  size=110 */

/* [analysis] engine; 110 bytes, 31 instrs, 1 branches; callers: 232, callees: 1 */

undefined8 * FUN_140025010(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_3 + lVar3 * 2) != 0);
  puVar2 = (undefined8 *)FUN_1400225a0(param_2,param_3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  return param_1;
}



/* 140025080  FUN_140025080  size=250 */

/* [analysis] engine; 250 bytes, 65 instrs, 3 branches; callers: 80, callees: 3 */

undefined8 *
FUN_140025080(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5,undefined8 param_6,longlong param_7)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = 7;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_5 + param_7;
  puVar2 = param_1;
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
      uVar3 = 0x7fffffffffffffff;
      uVar4 = 0x7ffffffffffffffe;
    }
    puVar2 = (undefined8 *)FUN_14001ae20(uVar3 * 2);
    *param_1 = puVar2;
  }
  param_1[3] = uVar4;
  param_1[2] = uVar1;
  FUN_1405f3b80(puVar2,param_4,param_5 * 2);
  FUN_1405f3b80(param_5 * 2 + (longlong)puVar2,param_6,param_7 * 2);
  *(undefined2 *)((longlong)puVar2 + uVar1 * 2) = 0;
  return param_1;
}



/* 140025180  seButton::~seButton  size=1079 */

/* [analysis] engine; 1079 bytes, 195 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void __thiscall seButton::~seButton(seButton *this)

{
  undefined1 *this_00;
  longlong lVar1;
  
  seGallery::~seGallery((seGallery *)&this[0x1f].seButton_data.field_0x2e0);
  seLabel::~seLabel((seLabel *)&this[0x1e].seButton_data.field_0xb88);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x1e].seButton_data.field_0x8a0 = &vftable;
  lVar1 = *(longlong *)&this[0x1e].seButton_data.field_0xb80;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1e].seButton_data.field_0xb38);
  FUN_14001b890(&this[0x1e].seButton_data.field_0xaf0);
  seWidget::~seWidget((seWidget *)&this[0x1e].seButton_data.field_0x8a0);
  *(seButton_vftable **)&this[0x1e].seButton_data.field_0x5b8 = &vftable;
  lVar1 = *(longlong *)&this[0x1e].seButton_data.field_0x898;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1e].seButton_data.field_0x850);
  FUN_14001b890(&this[0x1e].seButton_data.field_0x808);
  seWidget::~seWidget((seWidget *)&this[0x1e].seButton_data.field_0x5b8);
  *(seButton_vftable **)&this[0x1e].seButton_data.field_0x2d0 = &vftable;
  lVar1 = *(longlong *)&this[0x1e].seButton_data.field_0x5b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1e].seButton_data.field_0x568);
  FUN_14001b890(&this[0x1e].seButton_data.field_0x520);
  seWidget::~seWidget((seWidget *)&this[0x1e].seButton_data.field_0x2d0);
  seListBox::~seListBox((seListBox *)&this[0x1d].seButton_data.field_0x8b0);
  *(seButton_vftable **)&this[0x1d].seButton_data.field_0x5c8 = &vftable;
  lVar1 = *(longlong *)&this[0x1d].seButton_data.field_0x8a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1d].seButton_data.field_0x860);
  FUN_14001b890(&this[0x1d].seButton_data.field_0x818);
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0x5c8);
  seSlider::~seSlider((seSlider *)&this[0x1c].seButton_data.offset_0x28);
  seSlider::~seSlider((seSlider *)&this[0x1a].seButton_data.field_0x8f0);
  seSlider::~seSlider((seSlider *)&this[0x19].seButton_data.field_0x350);
  seLabel::~seLabel((seLabel *)&this[0x18].seButton_data.field_0xbf8);
  seGallery::~seGallery((seGallery *)&this[0x15].seButton_data.field_0x6c8);
  _eh_vector_destructor_iterator_(&this[0x14].seWidget_data.offset_0x70,0x5c0,4,seLabel::~seLabel);
  seSlider::~seSlider((seSlider *)&this[0x12].seButton_data.field_0x6e8);
  seSlider::~seSlider((seSlider *)&this[0x11].seButton_data.field_0x148);
  seSlider::~seSlider((seSlider *)&this[0xf].seButton_data.field_0xa10);
  seSlider::~seSlider((seSlider *)&this[0xe].seButton_data.field_0x470);
  seLabel::~seLabel((seLabel *)&this[0xe].seWidget_data.offset_0xf0);
  _eh_vector_destructor_iterator_
            (&this[0xb].seButton_data.field_0xc00,0x2b8,0xb,seColorBar::~seColorBar);
  seLabel::~seLabel((seLabel *)&this[0xb].seButton_data.field_0x640);
  seLabel::~seLabel((seLabel *)&this[0xb].seButton_data.offset_0x80);
  seLabel::~seLabel((seLabel *)&this[10].seButton_data.field_0x928);
  seListBox::~seListBox((seListBox *)&this[10].seButton_data.field_0xa0);
  seListBox::~seListBox((seListBox *)&this[9].seButton_data.field_0x680);
  seInput::~seInput((seInput *)&this[9].seButton_data.field_0x358);
  seInput::~seInput((seInput *)&this[9].seButton_data.offset_0x30);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[8].seButton_data.field_0xbe8 = &seCheckBox::vftable;
  FUN_14001b890(&this[9].seWidget_data.offset_0x220);
  lVar1 = *(longlong *)((longlong)&this[9].seWidget_data.offset_0x214 + 4);
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0xbe8);
  seListBox::~seListBox((seListBox *)&this[8].seButton_data.field_0x360);
  seListBox::~seListBox((seListBox *)&this[7].seButton_data.field_0x940);
  seListBox::~seListBox((seListBox *)&this[7].seButton_data.field_0xb8);
  seListBox::~seListBox((seListBox *)&this[6].seButton_data.field_0x698);
  seListBox::~seListBox((seListBox *)&this[6].seWidget_data.offset_0x50);
  seListBox::~seListBox((seListBox *)&this[5].seButton_data.field_0x3f0);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0xc8);
  seInput::~seInput((seInput *)&this[4].seButton_data.field_0xc08);
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.field_0x648);
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.offset_0x88);
  seInput::~seInput((seInput *)&this[3].seButton_data.field_0xbc8);
  *(seButton_vftable **)&this[3].seButton_data.field_0x8e0 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xbc0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xb78);
  FUN_14001b890(&this[3].seButton_data.field_0xb30);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x8e0);
  *(seButton_vftable **)&this[3].seButton_data.field_0x5f8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x8d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x890);
  FUN_14001b890(&this[3].seButton_data.field_0x848);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x5f8);
  *(seButton_vftable **)&this[3].seButton_data.field_0x310 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x5f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x5a8);
  FUN_14001b890(&this[3].seButton_data.field_0x560);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x310);
  this_00 = &(this->seButton_data).field_0x370;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)this_00 = &seForm::vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x2e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[1].seButton_data.field_0xb80);
  seSlider::~seSlider((seSlider *)&(this->seButton_data).field_0x5e0);
  FUN_14001b890(&(this->seButton_data).field_0x5c0);
  seWidget::~seWidget((seWidget *)this_00);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 1400255c0  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 16, callees: 1
    */

void seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
     seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  puVar1[1] = param_2;
  *puVar1 = &vftable;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
  return;
}



/* 140025620  FUN_140025620  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 1 branches; callers: 195, callees: 1 */

void FUN_140025620(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(param_2 + lVar1 * 2) != 0);
  FUN_140018ff0();
  return;
}



/* 140025650  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction4  size=18 */

/* [analysis] engine; 18 bytes, 5 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction4
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
           *this)

{
                    /* WARNING: Could not recover jumptable at 0x00014002565f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,*(undefined4 *)&this[3].vftablePtr,
             *(undefined4 *)((longlong)&this[3].vftablePtr + 4));
  return;
}



/* 140025670  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction3  size=78 */

/* [analysis] engine; 78 bytes, 22 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction3
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,int,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400256b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0xc),
             this[2].vftablePtr);
  return;
}



/* 1400256c0  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction2  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 * __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction2
          (void)

{
  undefined1 local_28 [40];
  
  return local_28;
}



/* 1400256d0  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction1  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 0 branches; callers: 11, callees: 1 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::vfunction1
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,int,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  *(undefined4 *)((longlong)&this[3].vftablePtr + 4) = *(undefined4 *)(lVar1 + 0xc);
  return;
}



/* 140025710  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction4  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction4
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> *this
          )

{
                    /* WARNING: Could not recover jumptable at 0x00014002571b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)&this[3].vftablePtr);
  return;
}



/* 140025720  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction3
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> *this
          ,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140025761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140025770  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction2  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 * __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction2
          (void)

{
  undefined1 local_18 [24];
  
  return local_18;
}



/* 140025780  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 29, callees: 1 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vfunction1
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> *this
          ,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 1400257c0  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::vfunction3  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::vfunction3
          (seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>
           *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001400257c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr);
  return;
}



/* 1400257d0  seArguments<int,int,int>::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seArguments<int,int,seNIL> * __thiscall
seArguments<int,int,int>::scalar_deleting_destructor
          (seArguments<int,int,int> *this,ulonglong param_1)

{
                    /* inlined destructor: seIArguments::~seIArguments */
  this->vftablePtr = (seArguments<int,int,int>_vftable *)&seIArguments::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x18);
  }
  return (seArguments<int,int,seNIL> *)this;
}



/* 140025800  seArguments<seChartMode::cmFilterMode,seNIL,seNIL>::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seArguments<int,seNIL,seNIL> * __thiscall
seArguments<seChartMode::cmFilterMode,seNIL,seNIL>::scalar_deleting_destructor
          (seArguments<seChartMode::cmFilterMode,seNIL,seNIL> *this,ulonglong param_1)

{
                    /* inlined destructor: seIArguments::~seIArguments */
  this->vftablePtr =
       (seArguments<seChartMode::cmFilterMode,seNIL,seNIL>_vftable *)&seIArguments::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x10);
  }
  return (seArguments<int,seNIL,seNIL> *)this;
}



/* 140025830  seIArguments::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seIArguments * __thiscall
seIArguments::scalar_deleting_destructor(seIArguments *this,ulonglong param_1)

{
                    /* inlined destructor: seIArguments::~seIArguments */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,8);
  }
  return this;
}



/* 140025860  FUN_140025860  size=87 */

/* [analysis] engine; 87 bytes, 28 instrs, 0 branches; callers: 125, callees: 2 */

int FUN_140025860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_140135898(*puVar2,param_1,param_2,param_3,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 1400258c0  seDialogWindow::vfunction3  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seDialogWindow::vfunction3(seDialogWindow *this)

{
  FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1400258d0  seDialogWindow::vfunction8  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seDialogWindow::vfunction8(seDialogWindow *this)

{
  FUN_14035ad90(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1400258e0  seDialogWindow::vfunction10  size=99 */

/* [analysis] engine; 99 bytes, 30 instrs, 5 branches; callers: 0, callees: 0 */

ulonglong __thiscall seDialogWindow::vfunction10(seDialogWindow *this)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  
  bVar1 = (this->seDialogWindow_data).offset_0x5b0;
  if (((bVar1 & 8) == 0) || (0.0 < DAT_140eaf584)) {
    uVar2 = (this->seDialogWindow_data).offset_0x244;
    uVar3 = uVar2 & 0x1c0;
    in_RAX = (ulonglong)uVar3;
    if ((bVar1 & 4) != 0) {
      if ((uVar2 & 0x140) == 0) {
        uVar4 = (ulonglong)(this->seDialogWindow_data).offset_0x5ac & 0xffffffffffffff03;
        return CONCAT71((int7)(uVar4 >> 8),(char)uVar4 == '\x01');
      }
      return CONCAT71((uint7)(byte)(uVar3 >> 8),1);
    }
    if (uVar3 != 0x80) {
      return (ulonglong)((this->seDialogWindow_data).offset_0x250 >> 3 & 1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140025950  seDialogWindow::vfunction9  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seDialogWindow::vfunction9(seDialogWindow *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140025958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[3])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140025960  seDialogWindow::vfunction7  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seDialogWindow::vfunction7(seDialogWindow *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140025968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140025970  seDialogWindow::vfunction6  size=36 */

/* [analysis] engine; 36 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seDialogWindow::vfunction6(seDialogWindow *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 1400259a0  seDialogWindow::vfunction11  size=43 */

/* [analysis] engine; 43 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seDialogWindow::vfunction11(seDialogWindow *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001400259c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400259be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1400259d0  seDialogWindow::vfunction12  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seDialogWindow::vfunction12(void)

{
  return 1;
}



/* 1400259e0  seDialogWindow::vfunction15  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seDialogWindow::vfunction15(seDialogWindow *this)

{
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1b8;
}



/* 1400259f0  seDialogWindow::vfunction16  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seDialogWindow::vfunction16(seDialogWindow *this)

{
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1bc;
}



/* 140025a00  seDialogWindow::vfunction17  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seDialogWindow::vfunction17(seDialogWindow *this)

{
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 140025a10  seDialogWindow::vfunction18  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seDialogWindow::vfunction18(seDialogWindow *this)

{
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c4;
}



/* 140025a20  seDialog::seDialog  size=276 */

/* [analysis] engine; 276 bytes, 51 instrs, 2 branches; callers: 51, callees: 2 */

seDialog * __thiscall seDialog::seDialog(seDialog *this)

{
  undefined1 *puVar1;
  ushort *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  bool bVar6;
  
                    /* inlined constructor: seDialogWindow::seDialogWindow */
  this->vftablePtr = (seDialog_vftable *)&seDialogWindow::vftable;
  seWidget::seWidget((seWidget *)&this->seWidget_data);
  (this->seWidget_data).offset_0x0 = &vftable;
  (this->seDialog_data).offset_0x10 = 0;
  (this->seDialog_data).offset_0x18 = 0;
  (this->seDialog_data).offset_0x28 = 7;
  (this->seDialog_data).offset_0x20 = 0;
  *(undefined2 *)&(this->seDialog_data).offset_0x10 = 0;
  seButton::seButton((seButton *)&(this->seDialog_data).field_0x40);
  puVar1 = &(this->seDialog_data).field_0x4;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffff5;
  puVar2 = (ushort *)((longlong)&(this->seWidget_data).offset_0x23b + 1);
  *puVar2 = *puVar2 & 0xfffa;
  bVar5 = this[1].seWidgetProperties.field_0x1;
  puVar3 = (uint *)((longlong)&this[1].vftablePtr + 4);
  *puVar3 = *puVar3 & 0xfffffffc;
  puVar2 = (ushort *)((longlong)&(this->seWidget_data).offset_0x23b + 1);
  *puVar2 = *puVar2 | 2;
  puVar1 = &(this->seDialog_data).field_0x4;
  *(uint *)puVar1 = *(uint *)puVar1 | 5;
  puVar4 = &(this->seDialog_data).offset_0x8;
  *(byte *)puVar4 = *(byte *)puVar4 & 0xf7;
  bVar6 = DAT_140808430 == (seDialog *)0x0;
  this[1].seWidgetProperties.field_0x1 = bVar5 & 0xf9 | 1;
  *(undefined4 *)&(this->seWidget_data).offset_0x180 = 2;
  *(undefined8 *)&(this->seWidget_data).offset_0x1a8 = 0;
  *(undefined1 *)&this[1].seWidgetProperties = 0xd0;
  (this->seWidget_data).offset_0x110 = 0;
  *(undefined8 *)((longlong)&(this->seDialog_data).offset_0x34c + 4) = 0;
  *(undefined8 *)&(this->seDialog_data).field_0x35c = 0;
  (this->seDialog_data).offset_0x358 = 0;
  (this->seDialog_data).offset_0x359 = 0;
  *(undefined2 *)&(this->seDialog_data).field_0x35a = 0;
  (this->seDialog_data).offset_0x30 = (undefined **)0x0;
  *(undefined8 *)&(this->seDialog_data).field_0x38 = 0;
  this->seWidgetProperties = (seWidgetProperties)0x0;
  if (bVar6) {
    DAT_140808430 = this;
  }
  else {
    *(seDialog **)((longlong)DAT_140808438 + 8) = this;
  }
  DAT_140808438 = this;
  return this;
}



/* 140025b80  FUN_140025b80  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140025b80(longlong param_1)

{
  FUN_140026330(param_1 + 0x38);
  FUN_14001b7b0(param_1);
  return;
}



/* 140025ba0  FUN_140025ba0  size=1122 */

/* [analysis] engine; 1122 bytes, 238 instrs, 19 branches; callers: 2, callees: 1 */

double * FUN_140025ba0(uint *param_1,double *param_2,double param_3)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  bool bVar15;
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  double local_138;
  undefined1 local_128 [96];
  undefined1 local_c8 [192];
  
  uVar3 = param_1[1];
  lVar11 = (longlong)(int)uVar3;
  if (uVar3 == 0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[8] = 0.0;
    param_2[9] = 0.0;
    param_2[10] = 0.0;
    return param_2;
  }
  pdVar10 = *(double **)(param_1 + 4);
  dVar1 = *pdVar10;
  if ((*param_1 & 0x10) == 0) {
    if (param_3 <= dVar1) {
      dVar2 = pdVar10[(longlong)(int)(uVar3 - 1) * 0x2d];
      bVar15 = dVar2 < param_3;
      goto LAB_140025c91;
    }
  }
  else if (dVar1 <= param_3) {
    dVar2 = pdVar10[lVar11 * 0x2d + -0x2d];
    bVar15 = param_3 < pdVar10[lVar11 * 0x2d + -0x2d];
LAB_140025c91:
    iVar14 = uVar3 - 1;
    if (!bVar15 && param_3 != dVar2) {
      *param_2 = pdVar10[lVar11 * 0x2d + -0x2c];
      param_2[1] = pdVar10[lVar11 * 0x2d + -0x2b];
      param_2[2] = pdVar10[lVar11 * 0x2d + -0x2a];
      param_2[3] = pdVar10[lVar11 * 0x2d + -0x29];
      param_2[4] = pdVar10[lVar11 * 0x2d + -0x28];
      param_2[5] = pdVar10[lVar11 * 0x2d + -0x27];
      param_2[6] = pdVar10[lVar11 * 0x2d + -0x26];
      param_2[7] = pdVar10[lVar11 * 0x2d + -0x25];
      param_2[8] = pdVar10[lVar11 * 0x2d + -0x24];
      param_2[9] = pdVar10[lVar11 * 0x2d + -0x23];
      param_2[10] = pdVar10[lVar11 * 0x2d + -0x22];
      return param_2;
    }
    if ((*param_1 & 0x40) == 0) {
      iVar12 = (int)((param_3 - dVar1) * *(double *)(param_1 + 2));
      if (iVar12 < 0) {
        iVar12 = 0;
      }
      else if ((int)(uVar3 - 2) < iVar12) {
        iVar12 = uVar3 - 2;
      }
    }
    else if ((*param_1 & 0x10) == 0) {
      iVar8 = 0;
      iVar12 = uVar3 - 1;
      if (uVar3 != 2) {
        do {
          iVar9 = (iVar8 + iVar12) / 2;
          iVar7 = iVar9;
          iVar14 = iVar12;
          if (pdVar10[(longlong)iVar9 * 0x2d] < param_3) {
            iVar7 = iVar8;
            iVar14 = iVar9;
          }
          iVar8 = iVar7;
          iVar12 = iVar14;
        } while (iVar8 != iVar14 + -1);
      }
      iVar12 = iVar14 + -1;
    }
    else {
      iVar12 = 0;
      if (uVar3 != 2) {
        do {
          iVar8 = (iVar14 + iVar12) / 2;
          if (pdVar10[(longlong)iVar8 * 0x2d] < param_3) {
            iVar12 = iVar8;
            iVar8 = iVar14;
          }
          iVar14 = iVar8;
        } while (iVar12 != iVar14 + -1);
      }
    }
    lVar11 = (longlong)iVar12;
    lVar13 = lVar11 * 0x168;
    param_3 = param_3 - pdVar10[lVar11 * 0x2d];
    dVar6 = (pdVar10 + lVar11 * 0x2d + 0x22)[1] * param_3;
    dVar5 = (pdVar10 + lVar11 * 0x2d + 0x24)[1] * param_3;
    dVar4 = (pdVar10 + lVar11 * 0x2d + 0x26)[1] * param_3;
    dVar2 = (pdVar10 + lVar11 * 0x2d + 0x28)[1] * param_3;
    dVar1 = (pdVar10 + lVar11 * 0x2d + 0x2a)[1] * param_3;
    local_188._8_4_ = SUB84(dVar6,0);
    local_188._0_8_ = pdVar10[lVar11 * 0x2d + 0x22] * param_3;
    local_188._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
    local_138 = param_3 * pdVar10[lVar11 * 0x2d + 0x2c];
    local_178._8_4_ = SUB84(dVar5,0);
    local_178._0_8_ = pdVar10[lVar11 * 0x2d + 0x24] * param_3;
    local_178._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    local_168._8_4_ = SUB84(dVar4,0);
    local_168._0_8_ = pdVar10[lVar11 * 0x2d + 0x26] * param_3;
    local_168._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
    local_158._8_4_ = SUB84(dVar2,0);
    local_158._0_8_ = pdVar10[lVar11 * 0x2d + 0x28] * param_3;
    local_158._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    local_148._8_4_ = SUB84(dVar1,0);
    local_148._0_8_ = pdVar10[lVar11 * 0x2d + 0x2a] * param_3;
    local_148._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
    pdVar10 = (double *)FUN_140026230(local_128,pdVar10 + lVar11 * 0x2d + 0x17,local_188);
    local_138 = param_3 * pdVar10[10];
    local_188._8_4_ = SUB84(pdVar10[1] * param_3,0);
    local_188._0_8_ = *pdVar10 * param_3;
    local_188._12_4_ = (int)((ulonglong)(pdVar10[1] * param_3) >> 0x20);
    local_178._8_4_ = SUB84(pdVar10[3] * param_3,0);
    local_178._0_8_ = pdVar10[2] * param_3;
    local_178._12_4_ = (int)((ulonglong)(pdVar10[3] * param_3) >> 0x20);
    local_168._8_4_ = SUB84(pdVar10[5] * param_3,0);
    local_168._0_8_ = pdVar10[4] * param_3;
    local_168._12_4_ = (int)((ulonglong)(pdVar10[5] * param_3) >> 0x20);
    local_158._8_4_ = SUB84(pdVar10[7] * param_3,0);
    local_158._0_8_ = pdVar10[6] * param_3;
    local_158._12_4_ = (int)((ulonglong)(pdVar10[7] * param_3) >> 0x20);
    local_148._8_4_ = SUB84(pdVar10[9] * param_3,0);
    local_148._0_8_ = pdVar10[8] * param_3;
    local_148._12_4_ = (int)((ulonglong)(pdVar10[9] * param_3) >> 0x20);
    pdVar10 = (double *)FUN_140026230(local_c8,*(longlong *)(param_1 + 4) + 0x60 + lVar13,local_188)
    ;
    local_138 = param_3 * pdVar10[10];
    local_188._8_4_ = SUB84(pdVar10[1] * param_3,0);
    local_188._0_8_ = *pdVar10 * param_3;
    local_188._12_4_ = (int)((ulonglong)(pdVar10[1] * param_3) >> 0x20);
    local_178._8_4_ = SUB84(pdVar10[3] * param_3,0);
    local_178._0_8_ = pdVar10[2] * param_3;
    local_178._12_4_ = (int)((ulonglong)(pdVar10[3] * param_3) >> 0x20);
    local_168._8_4_ = SUB84(pdVar10[5] * param_3,0);
    local_168._0_8_ = pdVar10[4] * param_3;
    local_168._12_4_ = (int)((ulonglong)(pdVar10[5] * param_3) >> 0x20);
    local_158._8_4_ = SUB84(pdVar10[7] * param_3,0);
    local_158._0_8_ = pdVar10[6] * param_3;
    local_158._12_4_ = (int)((ulonglong)(pdVar10[7] * param_3) >> 0x20);
    local_148._8_4_ = SUB84(pdVar10[9] * param_3,0);
    local_148._0_8_ = pdVar10[8] * param_3;
    local_148._12_4_ = (int)((ulonglong)(pdVar10[9] * param_3) >> 0x20);
    FUN_140026230(param_2,*(longlong *)(param_1 + 4) + 8 + lVar13,local_188);
    return param_2;
  }
  *param_2 = pdVar10[1];
  param_2[1] = pdVar10[2];
  param_2[2] = pdVar10[3];
  param_2[3] = pdVar10[4];
  param_2[4] = pdVar10[5];
  param_2[5] = pdVar10[6];
  param_2[6] = pdVar10[7];
  param_2[7] = pdVar10[8];
  param_2[8] = pdVar10[9];
  param_2[9] = pdVar10[10];
  param_2[10] = pdVar10[0xb];
  return param_2;
}



/* 140026010  FUN_140026010  size=535 */

/* [analysis] engine; 535 bytes, 128 instrs, 7 branches; callers: 2, callees: 3 */

void FUN_140026010(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar5 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  uVar2 = (lVar3 - lVar5) / 0x168;
  if (uVar2 < 0x5c) {
    if (uVar2 < 0x5b) {
      if ((ulonglong)((*(longlong *)(param_1 + 0x20) - lVar5) / 0x168) < 0x5b) {
        FUN_140028740();
      }
      else {
        if (0x5b - uVar2 != 0) {
          lVar5 = (0x5b - uVar2) * 0x168;
          FUN_1405f43a0(lVar3,0,lVar5);
          lVar3 = lVar3 + lVar5;
        }
        *(longlong *)(param_1 + 0x18) = lVar3;
      }
    }
  }
  else {
    *(longlong *)(param_1 + 0x18) = lVar5 + 0x7ff8;
  }
  lVar5 = *(longlong *)(param_1 + 0x10);
  lVar3 = 0;
  puVar4 = (undefined8 *)(param_3 + 0x10);
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *(undefined8 *)(lVar3 + lVar5) = uVar1;
    lVar5 = *(longlong *)(param_1 + 0x10);
    *(undefined8 *)(lVar3 + 8 + lVar5) = puVar4[-2];
    *(undefined8 *)(lVar3 + 0x10 + lVar5) = puVar4[-1];
    *(undefined8 *)(lVar3 + 0x18 + lVar5) = *puVar4;
    *(undefined8 *)(lVar3 + 0x20 + lVar5) = puVar4[1];
    *(undefined8 *)(lVar3 + 0x28 + lVar5) = puVar4[2];
    *(undefined8 *)(lVar3 + 0x30 + lVar5) = puVar4[3];
    *(undefined8 *)(lVar3 + 0x38 + lVar5) = puVar4[4];
    *(undefined8 *)(lVar3 + 0x40 + lVar5) = puVar4[5];
    *(undefined8 *)(lVar3 + 0x48 + lVar5) = puVar4[6];
    *(undefined8 *)(lVar3 + 0x50 + lVar5) = puVar4[7];
    *(undefined8 *)(lVar3 + 0x58 + lVar5) = puVar4[8];
    lVar3 = lVar3 + 0x168;
    puVar4 = puVar4 + 0xb;
  } while (lVar3 < 0x7ff8);
  local_e0 = *param_7;
  uStack_d8 = param_7[1];
  local_d0 = param_7[2];
  uStack_c8 = param_7[3];
  local_c0 = param_7[4];
  uStack_b8 = param_7[5];
  local_b0 = param_7[6];
  uStack_a8 = param_7[7];
  local_a0 = param_7[8];
  uStack_98 = param_7[9];
  local_90 = param_7[10];
  local_88 = *param_6;
  uStack_80 = param_6[1];
  local_78 = param_6[2];
  uStack_70 = param_6[3];
  local_68 = param_6[4];
  uStack_60 = param_6[5];
  local_58 = param_6[6];
  uStack_50 = param_6[7];
  local_48 = param_6[8];
  uStack_40 = param_6[9];
  local_38 = param_6[10];
  FUN_1400263c0(param_1,0x950,&local_88,&local_e0);
  return;
}



/* 140026230  FUN_140026230  size=245 */

/* [analysis] engine; 245 bytes, 47 instrs, 0 branches; callers: 3, callees: 0 */

double * FUN_140026230(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar1 = param_2[5];
  dVar2 = param_2[6];
  dVar3 = param_2[7];
  dVar4 = param_2[8];
  dVar5 = param_2[9];
  dVar6 = param_2[10];
  dVar7 = param_3[5];
  dVar8 = param_3[6];
  dVar9 = param_3[7];
  dVar10 = param_3[8];
  dVar11 = param_3[9];
  dVar12 = param_3[10];
  dVar13 = param_2[4];
  dVar14 = param_3[4];
  dVar15 = param_2[2];
  dVar16 = *param_2;
  dVar17 = param_2[1];
  dVar18 = *param_3;
  dVar19 = param_3[1];
  dVar20 = param_3[2];
  param_1[3] = param_2[3] + param_3[3];
  *param_1 = dVar16 + dVar18;
  param_1[1] = dVar17 + dVar19;
  param_1[2] = dVar15 + dVar20;
  param_1[4] = dVar13 + dVar14;
  param_1[5] = dVar1 + dVar7;
  param_1[6] = dVar2 + dVar8;
  param_1[7] = dVar3 + dVar9;
  param_1[8] = dVar4 + dVar10;
  param_1[9] = dVar5 + dVar11;
  param_1[10] = dVar6 + dVar12;
  return param_1;
}



/* 140026330  FUN_140026330  size=137 */

/* [analysis] engine; 137 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_140026330(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x168) * 0x168)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400263c0  FUN_1400263c0  size=6563 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 6563 bytes, 1299 instrs, 24 branches; api: operator_new, FUN_14014aa00;
   callers: 1, callees: 6 */

ulonglong FUN_1400263c0(uint *param_1,undefined8 param_2,double *param_3,double *param_4)

{
  __uint64 *p_Var1;
  __uint64 *p_Var2;
  __uint64 *p_Var3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  ulonglong uVar52;
  __uint64 _Var53;
  __uint64 *p_Var54;
  __uint64 *p_Var55;
  __uint64 *p_Var56;
  __uint64 *p_Var57;
  double *pdVar58;
  double *pdVar59;
  longlong lVar60;
  double *pdVar61;
  uint uVar62;
  longlong lVar63;
  undefined1 *puVar64;
  ulonglong uVar65;
  longlong lVar66;
  int iVar67;
  longlong lVar68;
  longlong lVar69;
  int iVar70;
  double dVar71;
  double dVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  double dVar75;
  undefined1 auVar76 [16];
  double dVar77;
  undefined1 auVar78 [16];
  double dVar79;
  undefined1 auVar80 [16];
  undefined4 uVar81;
  undefined4 uVar82;
  undefined4 uVar83;
  undefined4 uVar84;
  undefined1 auStackY_398 [32];
  undefined1 local_268 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  double local_218;
  double local_208;
  double dStack_200;
  double local_1f8;
  double dStack_1f0;
  double local_1e8;
  double dStack_1e0;
  double local_1d8;
  double dStack_1d0;
  double local_1c8;
  double dStack_1c0;
  double local_1b8;
  undefined1 local_1a8 [96];
  undefined1 local_148 [96];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_398;
  lVar63 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4);
  uVar62 = (int)(lVar63 / 0x168) + (int)(lVar63 >> 0x3f) + (int)-(lVar63 >> 0x3f);
  param_1[1] = uVar62;
  if ((int)uVar62 < 3) {
    return -(lVar63 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x953;
  uVar65 = (ulonglong)(int)uVar62;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uVar65;
  uVar52 = SUB168(ZEXT816(0x58) * auVar42,0);
  if (SUB168(ZEXT816(0x58) * auVar42,8) != 0) {
    uVar52 = 0xffffffffffffffff;
  }
  _Var53 = uVar52 + 8;
  if (0xfffffffffffffff7 < uVar52) {
    _Var53 = 0xffffffffffffffff;
  }
  p_Var54 = operator_new(_Var53);
  *p_Var54 = uVar65;
  p_Var1 = p_Var54 + 1;
  _eh_vector_constructor_iterator_
            (p_Var1,0x58,uVar65,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
             seCatObject<seGalaxy>::vfunction4);
  uVar65 = (ulonglong)(int)param_1[1];
  auVar43._8_8_ = 0;
  auVar43._0_8_ = uVar65;
  uVar52 = SUB168(ZEXT816(0x58) * auVar43,0);
  if (SUB168(ZEXT816(0x58) * auVar43,8) != 0) {
    uVar52 = 0xffffffffffffffff;
  }
  _Var53 = uVar52 + 8;
  if (0xfffffffffffffff7 < uVar52) {
    _Var53 = 0xffffffffffffffff;
  }
  p_Var55 = operator_new(_Var53);
  *p_Var55 = uVar65;
  p_Var2 = p_Var55 + 1;
  _eh_vector_constructor_iterator_
            (p_Var2,0x58,uVar65,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
             seCatObject<seGalaxy>::vfunction4);
  uVar65 = (ulonglong)(int)param_1[1];
  auVar44._8_8_ = 0;
  auVar44._0_8_ = uVar65;
  uVar52 = SUB168(ZEXT816(0x58) * auVar44,0);
  if (SUB168(ZEXT816(0x58) * auVar44,8) != 0) {
    uVar52 = 0xffffffffffffffff;
  }
  _Var53 = uVar52 + 8;
  if (0xfffffffffffffff7 < uVar52) {
    _Var53 = 0xffffffffffffffff;
  }
  p_Var56 = operator_new(_Var53);
  *p_Var56 = uVar65;
  p_Var3 = p_Var56 + 1;
  _eh_vector_constructor_iterator_
            (p_Var3,0x58,uVar65,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
             seCatObject<seGalaxy>::vfunction4);
  uVar65 = (ulonglong)(int)param_1[1];
  auVar45._8_8_ = 0;
  auVar45._0_8_ = uVar65;
  uVar52 = SUB168(ZEXT816(0x58) * auVar45,0);
  if (SUB168(ZEXT816(0x58) * auVar45,8) != 0) {
    uVar52 = 0xffffffffffffffff;
  }
  _Var53 = uVar52 + 8;
  if (0xfffffffffffffff7 < uVar52) {
    _Var53 = 0xffffffffffffffff;
  }
  p_Var57 = operator_new(_Var53);
  *p_Var57 = uVar65;
  pdVar61 = (double *)(p_Var57 + 1);
  _eh_vector_constructor_iterator_
            (pdVar61,0x58,uVar65,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
             seCatObject<seGalaxy>::vfunction4);
  pdVar59 = param_4;
  if ((param_1[1] == 2) && ((*param_1 & 0x900) == 0x900)) {
    *param_1 = *param_1 & 0xfffff6ff | 0x400;
    local_268 = ZEXT816(0);
    local_258 = ZEXT816(0);
    local_248 = ZEXT816(0);
    local_238 = ZEXT816(0);
    local_228 = ZEXT816(0);
    local_218 = 0.0;
    FUN_140027d70(param_3,&local_208,local_268);
    local_268 = ZEXT816(0);
    local_258 = ZEXT816(0);
    local_248 = ZEXT816(0);
    local_238 = ZEXT816(0);
    local_228 = ZEXT816(0);
    local_218 = 0.0;
    FUN_140027d70(param_4,&local_208,local_268);
  }
  auVar42 = _DAT_1406d6a20;
  uVar62 = *param_1;
  iVar67 = 0;
  _Var53 = 0x3ff0000000000000;
  uVar83 = (undefined4)DAT_1406d6a20;
  uVar84 = DAT_1406d6a20._4_4_;
  if ((uVar62 >> 8 & 1) == 0) {
    if ((uVar62 >> 9 & 1) == 0) {
      if ((uVar62 >> 10 & 1) != 0) {
        *p_Var1 = 0;
        p_Var54[2] = 0;
        p_Var54[3] = 0;
        p_Var54[4] = 0;
        p_Var54[5] = 0;
        p_Var54[6] = 0;
        p_Var54[7] = 0;
        p_Var54[8] = 0;
        p_Var54[9] = 0;
        p_Var54[10] = 0;
        p_Var54[0xb] = 0;
        local_268._8_8_ = 0x4000000000000000;
        local_268._0_8_ = 0x4000000000000000;
        local_258._8_8_ = 0x4000000000000000;
        local_258._0_8_ = 0x4000000000000000;
        local_248._8_8_ = 0x4000000000000000;
        local_248._0_8_ = 0x4000000000000000;
        local_238._8_8_ = 0x4000000000000000;
        local_238._0_8_ = 0x4000000000000000;
        local_228._8_8_ = 0x4000000000000000;
        local_228._0_8_ = 0x4000000000000000;
        local_218 = 2.0;
        FUN_140027d70(p_Var2,local_1a8,local_268);
        *p_Var3 = _Var53;
        p_Var56[2] = _Var53;
        p_Var56[3] = _Var53;
        p_Var56[4] = _Var53;
        p_Var56[5] = _Var53;
        p_Var56[6] = _Var53;
        p_Var56[7] = _Var53;
        p_Var56[8] = _Var53;
        p_Var56[9] = _Var53;
        p_Var56[10] = _Var53;
        p_Var56[0xb] = _Var53;
        pdVar58 = *(double **)(param_1 + 4);
        dVar71 = pdVar58[0x2d] - *pdVar58;
        uVar81 = SUB84(dVar71,0);
        uVar82 = (undefined4)((ulonglong)dVar71 >> 0x20);
        dVar5 = auVar42._0_8_;
        dVar6 = auVar42._8_8_;
        local_208 = *param_3 * dVar5 * dVar71;
        dStack_200 = param_3[1] * dVar6 * dVar71;
        local_1f8 = param_3[2] * dVar5 * dVar71;
        dStack_1f0 = param_3[3] * dVar6 * dVar71;
        local_1e8 = param_3[4] * dVar5 * dVar71;
        dStack_1e0 = param_3[5] * dVar6 * dVar71;
        local_1d8 = param_3[6] * dVar5 * dVar71;
        dStack_1d0 = param_3[7] * dVar6 * dVar71;
        local_1c8 = param_3[8] * dVar5 * dVar71;
        dStack_1c0 = param_3[9] * dVar6 * dVar71;
        local_1b8 = param_3[10] * dVar5 * dVar71;
        pdVar58 = (double *)FUN_140027e70(local_1a8,pdVar58 + 0x2e,pdVar58 + 1);
        auVar80._0_8_ = *pdVar58 * 3.0;
        auVar80._8_8_ = pdVar58[1] * 3.0;
        auVar46._8_4_ = uVar81;
        auVar46._0_8_ = dVar71;
        auVar46._12_4_ = uVar82;
        local_268 = divpd(auVar80,auVar46);
        auVar78._0_8_ = pdVar58[2] * 3.0;
        auVar78._8_8_ = pdVar58[3] * 3.0;
        auVar47._8_4_ = uVar81;
        auVar47._0_8_ = dVar71;
        auVar47._12_4_ = uVar82;
        local_258 = divpd(auVar78,auVar47);
        auVar76._0_8_ = pdVar58[4] * 3.0;
        auVar76._8_8_ = pdVar58[5] * 3.0;
        auVar48._8_4_ = uVar81;
        auVar48._0_8_ = dVar71;
        auVar48._12_4_ = uVar82;
        local_248 = divpd(auVar76,auVar48);
        auVar74._0_8_ = pdVar58[6] * 3.0;
        auVar74._8_8_ = pdVar58[7] * 3.0;
        auVar49._8_4_ = uVar81;
        auVar49._0_8_ = dVar71;
        auVar49._12_4_ = uVar82;
        local_238 = divpd(auVar74,auVar49);
        auVar73._0_8_ = pdVar58[8] * 3.0;
        auVar73._8_8_ = pdVar58[9] * 3.0;
        auVar50._8_4_ = uVar81;
        auVar50._0_8_ = dVar71;
        auVar50._12_4_ = uVar82;
        local_228 = divpd(auVar73,auVar50);
        local_218 = (pdVar58[10] * 3.0) / dVar71;
        pdVar58 = (double *)FUN_140027e70(local_148,local_268,&local_208);
        puVar64 = local_268;
        goto LAB_140026b2b;
      }
    }
    else {
      *p_Var1 = 0;
      p_Var54[2] = 0;
      p_Var54[3] = 0;
      p_Var54[4] = 0;
      p_Var54[5] = 0;
      p_Var54[6] = 0;
      p_Var54[7] = 0;
      p_Var54[8] = 0;
      p_Var54[9] = 0;
      p_Var54[10] = 0;
      p_Var54[0xb] = 0;
      *p_Var2 = 0x3ff0000000000000;
      p_Var55[2] = 0x3ff0000000000000;
      p_Var55[3] = 0x3ff0000000000000;
      p_Var55[4] = 0x3ff0000000000000;
      p_Var55[5] = 0x3ff0000000000000;
      p_Var55[6] = 0x3ff0000000000000;
      p_Var55[7] = 0x3ff0000000000000;
      p_Var55[8] = 0x3ff0000000000000;
      p_Var55[9] = 0x3ff0000000000000;
      p_Var55[10] = 0x3ff0000000000000;
      p_Var55[0xb] = 0x3ff0000000000000;
      *p_Var3 = 0;
      p_Var56[2] = 0;
      p_Var56[3] = 0;
      p_Var56[4] = 0;
      p_Var56[5] = 0;
      p_Var56[6] = 0;
      p_Var56[7] = 0;
      p_Var56[8] = 0;
      p_Var56[9] = 0;
      p_Var56[10] = 0;
      p_Var56[0xb] = 0;
      *pdVar61 = *param_3;
      p_Var57[2] = (__uint64)param_3[1];
      p_Var57[3] = (__uint64)param_3[2];
      p_Var57[4] = (__uint64)param_3[3];
      p_Var57[5] = (__uint64)param_3[4];
      p_Var57[6] = (__uint64)param_3[5];
      p_Var57[7] = (__uint64)param_3[6];
      p_Var57[8] = (__uint64)param_3[7];
      p_Var57[9] = (__uint64)param_3[8];
      p_Var57[10] = (__uint64)param_3[9];
      p_Var57[0xb] = (__uint64)param_3[10];
    }
  }
  else {
    *p_Var1 = 0;
    p_Var54[2] = 0;
    p_Var54[3] = 0;
    p_Var54[4] = 0;
    p_Var54[5] = 0;
    p_Var54[6] = 0;
    p_Var54[7] = 0;
    p_Var54[8] = 0;
    p_Var54[9] = 0;
    p_Var54[10] = 0;
    p_Var54[0xb] = 0;
    *p_Var2 = 0x3ff0000000000000;
    p_Var55[2] = 0x3ff0000000000000;
    p_Var55[3] = 0x3ff0000000000000;
    p_Var55[4] = 0x3ff0000000000000;
    p_Var55[5] = 0x3ff0000000000000;
    p_Var55[6] = 0x3ff0000000000000;
    p_Var55[7] = 0x3ff0000000000000;
    p_Var55[8] = 0x3ff0000000000000;
    p_Var55[9] = 0x3ff0000000000000;
    p_Var55[10] = 0x3ff0000000000000;
    p_Var55[0xb] = 0x3ff0000000000000;
    *p_Var3 = 0x3ff0000000000000;
    p_Var56[2] = 0x3ff0000000000000;
    p_Var56[3] = 0x3ff0000000000000;
    p_Var56[4] = 0x3ff0000000000000;
    p_Var56[5] = 0x3ff0000000000000;
    p_Var56[6] = 0x3ff0000000000000;
    p_Var56[7] = 0x3ff0000000000000;
    p_Var56[8] = 0x3ff0000000000000;
    p_Var56[9] = 0x3ff0000000000000;
    p_Var56[10] = 0x3ff0000000000000;
    p_Var56[0xb] = 0x3ff0000000000000;
    pdVar58 = *(double **)(param_1 + 4);
    dVar71 = pdVar58[0x2d] - *pdVar58;
    pdVar58 = (double *)FUN_140027e70(local_268,pdVar58 + 0x2e,pdVar58 + 1);
    local_208 = (*pdVar58 + *pdVar58) / dVar71;
    dStack_200 = (pdVar58[1] + pdVar58[1]) / dVar71;
    local_1f8 = (pdVar58[2] + pdVar58[2]) / dVar71;
    dStack_1f0 = (pdVar58[3] + pdVar58[3]) / dVar71;
    local_1e8 = (pdVar58[4] + pdVar58[4]) / dVar71;
    dStack_1e0 = (pdVar58[5] + pdVar58[5]) / dVar71;
    local_1d8 = (pdVar58[6] + pdVar58[6]) / dVar71;
    dStack_1d0 = (pdVar58[7] + pdVar58[7]) / dVar71;
    local_1c8 = (pdVar58[8] + pdVar58[8]) / dVar71;
    dStack_1c0 = (pdVar58[9] + pdVar58[9]) / dVar71;
    local_1b8 = (pdVar58[10] + pdVar58[10]) / dVar71;
    pdVar58 = &local_208;
    puVar64 = local_1a8;
LAB_140026b2b:
    FUN_140027d70(pdVar61,puVar64,pdVar58);
  }
  uVar62 = param_1[1];
  if (1 < (int)(uVar62 - 1)) {
    lVar63 = *(longlong *)(param_1 + 4);
    pdVar59 = (double *)(p_Var54 + 0xe);
    lVar68 = (longlong)p_Var2 - (longlong)p_Var1;
    lVar69 = (longlong)p_Var3 - (longlong)p_Var1;
    lVar66 = (longlong)pdVar61 - (longlong)p_Var1;
    iVar70 = 1;
    lVar60 = 0;
    do {
      dVar71 = *(double *)(lVar60 + 0x2d0 + lVar63) - *(double *)(lVar60 + 0x168 + lVar63);
      pdVar59[-2] = dVar71;
      pdVar59[-1] = dVar71;
      *pdVar59 = dVar71;
      pdVar59[1] = dVar71;
      pdVar59[2] = dVar71;
      pdVar59[3] = dVar71;
      pdVar59[4] = dVar71;
      pdVar59[5] = dVar71;
      pdVar59[6] = dVar71;
      pdVar59[7] = dVar71;
      pdVar59[8] = dVar71;
      dVar71 = *(double *)(lVar60 + 0x2d0 + lVar63) - *(double *)(lVar60 + lVar63);
      dVar71 = dVar71 + dVar71;
      pdVar58 = (double *)(lVar68 + -0x10 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      *(double *)(lVar68 + (longlong)pdVar59) = dVar71;
      ((double *)(lVar68 + (longlong)pdVar59))[1] = dVar71;
      pdVar58 = (double *)(lVar68 + 0x10 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      pdVar58 = (double *)(lVar68 + 0x20 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      pdVar58 = (double *)(lVar68 + 0x30 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      *(double *)(lVar68 + 0x40 + (longlong)pdVar59) = dVar71;
      dVar71 = *(double *)(lVar60 + 0x168 + lVar63) - *(double *)(lVar60 + lVar63);
      pdVar58 = (double *)(lVar69 + -0x10 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      *(double *)(lVar69 + (longlong)pdVar59) = dVar71;
      ((double *)(lVar69 + (longlong)pdVar59))[1] = dVar71;
      pdVar58 = (double *)(lVar69 + 0x10 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      pdVar58 = (double *)(lVar69 + 0x20 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      pdVar58 = (double *)(lVar69 + 0x30 + (longlong)pdVar59);
      *pdVar58 = dVar71;
      pdVar58[1] = dVar71;
      *(double *)(lVar69 + 0x40 + (longlong)pdVar59) = dVar71;
      dVar71 = *(double *)(lVar60 + 0x168 + lVar63);
      dVar51 = dVar71 - *(double *)(lVar60 + lVar63);
      dVar71 = *(double *)(lVar60 + 0x2d0 + lVar63) - dVar71;
      lVar4 = lVar60 + 0x168;
      dVar5 = *(double *)(lVar63 + 0x2e0 + lVar60);
      dVar6 = *(double *)(lVar60 + 0x178 + lVar63);
      dVar7 = *(double *)(lVar63 + 0x10 + lVar4);
      dVar8 = *(double *)(lVar60 + 0x10 + lVar63);
      dVar9 = *(double *)(lVar63 + 0x2e8 + lVar60);
      dVar10 = *(double *)(lVar60 + 0x180 + lVar63);
      dVar11 = *(double *)(lVar63 + 0x18 + lVar4);
      dVar12 = *(double *)(lVar60 + 0x18 + lVar63);
      dVar13 = *(double *)(lVar63 + 0x2f0 + lVar60);
      dVar14 = *(double *)(lVar60 + 0x188 + lVar63);
      dVar15 = *(double *)(lVar63 + 0x20 + lVar4);
      dVar72 = *(double *)(lVar60 + 0x20 + lVar63);
      dVar79 = *(double *)(lVar63 + 0x2f8 + lVar60);
      dVar16 = *(double *)(lVar60 + 400 + lVar63);
      dVar17 = *(double *)(lVar63 + 0x28 + lVar4);
      dVar18 = *(double *)(lVar60 + 0x28 + lVar63);
      dVar19 = *(double *)(lVar63 + 0x300 + lVar60);
      dVar20 = *(double *)(lVar60 + 0x198 + lVar63);
      dVar75 = *(double *)(lVar63 + 0x30 + lVar4);
      dVar77 = *(double *)(lVar60 + 0x30 + lVar63);
      dVar21 = *(double *)(lVar63 + 0x308 + lVar60);
      dVar22 = *(double *)(lVar60 + 0x1a0 + lVar63);
      dVar23 = *(double *)(lVar63 + 0x38 + lVar4);
      dVar24 = *(double *)(lVar60 + 0x38 + lVar63);
      dVar25 = *(double *)(lVar63 + 0x310 + lVar60);
      dVar26 = *(double *)(lVar60 + 0x1a8 + lVar63);
      dVar27 = *(double *)(lVar63 + 0x40 + lVar4);
      dVar28 = *(double *)(lVar60 + 0x40 + lVar63);
      dVar29 = *(double *)(lVar63 + 0x318 + lVar60);
      dVar30 = *(double *)(lVar60 + 0x1b0 + lVar63);
      dVar31 = *(double *)(lVar63 + 0x48 + lVar4);
      dVar32 = *(double *)(lVar60 + 0x48 + lVar63);
      dVar33 = *(double *)(lVar63 + 800 + lVar60);
      dVar34 = *(double *)(lVar60 + 0x1b8 + lVar63);
      dVar35 = *(double *)(lVar63 + 0x50 + lVar4);
      dVar36 = *(double *)(lVar60 + 0x50 + lVar63);
      dVar37 = *(double *)(lVar63 + 0x328 + lVar60);
      dVar38 = *(double *)(lVar60 + 0x1c0 + lVar63);
      dVar39 = *(double *)(lVar63 + 0x58 + lVar4);
      dVar40 = *(double *)(lVar60 + 0x58 + lVar63);
      *(double *)(lVar66 + -0x10 + (longlong)pdVar59) =
           (((*(double *)(lVar63 + 8 + lVar4) - *(double *)(lVar60 + 8 + lVar63)) * 3.0) / dVar51) *
           dVar71 + (((*(double *)(lVar63 + 0x2d8 + lVar60) - *(double *)(lVar60 + 0x170 + lVar63))
                     * 3.0) / dVar71) * dVar51;
      *(double *)(lVar66 + -8 + (longlong)pdVar59) =
           (((dVar5 - dVar6) * 3.0) / dVar71) * dVar51 + (((dVar7 - dVar8) * 3.0) / dVar51) * dVar71
      ;
      *(double *)(lVar66 + (longlong)pdVar59) =
           (((dVar9 - dVar10) * 3.0) / dVar71) * dVar51 +
           (((dVar11 - dVar12) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 8 + (longlong)pdVar59) =
           (((dVar13 - dVar14) * 3.0) / dVar71) * dVar51 +
           (((dVar15 - dVar72) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x10 + (longlong)pdVar59) =
           (((dVar79 - dVar16) * 3.0) / dVar71) * dVar51 +
           (((dVar17 - dVar18) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x18 + (longlong)pdVar59) =
           (((dVar19 - dVar20) * 3.0) / dVar71) * dVar51 +
           (((dVar75 - dVar77) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x20 + (longlong)pdVar59) =
           (((dVar21 - dVar22) * 3.0) / dVar71) * dVar51 +
           (((dVar23 - dVar24) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x28 + (longlong)pdVar59) =
           (((dVar25 - dVar26) * 3.0) / dVar71) * dVar51 +
           (((dVar27 - dVar28) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x30 + (longlong)pdVar59) =
           (((dVar29 - dVar30) * 3.0) / dVar71) * dVar51 +
           (((dVar31 - dVar32) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x38 + (longlong)pdVar59) =
           (((dVar33 - dVar34) * 3.0) / dVar71) * dVar51 +
           (((dVar35 - dVar36) * 3.0) / dVar51) * dVar71;
      *(double *)(lVar66 + 0x40 + (longlong)pdVar59) =
           (((dVar37 - dVar38) * 3.0) / dVar71) * dVar51 +
           (((dVar39 - dVar40) * 3.0) / dVar51) * dVar71;
      iVar70 = iVar70 + 1;
      pdVar59 = pdVar59 + 0xb;
      lVar60 = lVar4;
    } while (iVar70 < (int)(param_1[1] - 1));
    uVar83 = 0;
    uVar84 = 0x3fe00000;
    uVar62 = param_1[1];
    _Var53 = 0x3ff0000000000000;
    pdVar59 = param_4;
  }
  uVar41 = *param_1;
  if ((uVar41 >> 0xb & 1) == 0) {
    if ((uVar41 >> 0xc & 1) != 0) {
      lVar63 = (longlong)(int)uVar62;
      p_Var1[lVar63 * 0xb + -0xb] = 0;
      p_Var1[lVar63 * 0xb + -10] = 0;
      p_Var1[lVar63 * 0xb + -9] = 0;
      p_Var1[lVar63 * 0xb + -8] = 0;
      p_Var1[lVar63 * 0xb + -7] = 0;
      p_Var1[lVar63 * 0xb + -6] = 0;
      p_Var1[lVar63 * 0xb + -5] = 0;
      p_Var1[lVar63 * 0xb + -4] = 0;
      p_Var1[lVar63 * 0xb + -3] = 0;
      p_Var1[lVar63 * 0xb + -2] = 0;
      p_Var1[lVar63 * 0xb + -1] = 0;
      lVar63 = (longlong)(int)param_1[1];
      p_Var2[lVar63 * 0xb + -0xb] = _Var53;
      p_Var2[lVar63 * 0xb + -10] = _Var53;
      p_Var2[lVar63 * 0xb + -9] = _Var53;
      p_Var2[lVar63 * 0xb + -8] = _Var53;
      p_Var2[lVar63 * 0xb + -7] = _Var53;
      p_Var2[lVar63 * 0xb + -6] = _Var53;
      p_Var2[lVar63 * 0xb + -5] = _Var53;
      p_Var2[lVar63 * 0xb + -4] = _Var53;
      p_Var2[lVar63 * 0xb + -3] = _Var53;
      p_Var2[lVar63 * 0xb + -2] = _Var53;
      p_Var2[lVar63 * 0xb + -1] = _Var53;
      lVar63 = (longlong)(int)param_1[1];
      p_Var3[lVar63 * 0xb + -0xb] = 0;
      p_Var3[lVar63 * 0xb + -10] = 0;
      p_Var3[lVar63 * 0xb + -9] = 0;
      p_Var3[lVar63 * 0xb + -8] = 0;
      p_Var3[lVar63 * 0xb + -7] = 0;
      p_Var3[lVar63 * 0xb + -6] = 0;
      p_Var3[lVar63 * 0xb + -5] = 0;
      p_Var3[lVar63 * 0xb + -4] = 0;
      p_Var3[lVar63 * 0xb + -3] = 0;
      p_Var3[lVar63 * 0xb + -2] = 0;
      p_Var3[lVar63 * 0xb + -1] = 0;
      lVar63 = (longlong)(int)param_1[1];
      pdVar61[lVar63 * 0xb + -0xb] = *pdVar59;
      pdVar61[lVar63 * 0xb + -10] = pdVar59[1];
      pdVar61[lVar63 * 0xb + -9] = pdVar59[2];
      pdVar61[lVar63 * 0xb + -8] = pdVar59[3];
      pdVar61[lVar63 * 0xb + -7] = pdVar59[4];
      pdVar61[lVar63 * 0xb + -6] = pdVar59[5];
      pdVar61[lVar63 * 0xb + -5] = pdVar59[6];
      pdVar61[lVar63 * 0xb + -4] = pdVar59[7];
      pdVar61[lVar63 * 0xb + -3] = pdVar59[8];
      pdVar61[lVar63 * 0xb + -2] = pdVar59[9];
      pdVar61[lVar63 * 0xb + -1] = pdVar59[10];
      goto LAB_1400275cf;
    }
    if ((uVar41 >> 0xd & 1) == 0) goto LAB_1400275cf;
    lVar63 = (longlong)(int)uVar62;
    p_Var1[lVar63 * 0xb + -0xb] = _Var53;
    p_Var1[lVar63 * 0xb + -10] = _Var53;
    p_Var1[lVar63 * 0xb + -9] = _Var53;
    p_Var1[lVar63 * 0xb + -8] = _Var53;
    p_Var1[lVar63 * 0xb + -7] = _Var53;
    p_Var1[lVar63 * 0xb + -6] = _Var53;
    p_Var1[lVar63 * 0xb + -5] = _Var53;
    p_Var1[lVar63 * 0xb + -4] = _Var53;
    p_Var1[lVar63 * 0xb + -3] = _Var53;
    p_Var1[lVar63 * 0xb + -2] = _Var53;
    p_Var1[lVar63 * 0xb + -1] = _Var53;
    lVar63 = (longlong)(int)param_1[1];
    p_Var2[lVar63 * 0xb + -0xb] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -10] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -9] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -8] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -7] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -6] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -5] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -4] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -3] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -2] = 0x4000000000000000;
    p_Var2[lVar63 * 0xb + -1] = 0x4000000000000000;
    lVar63 = (longlong)(int)param_1[1];
    p_Var3[lVar63 * 0xb + -0xb] = 0;
    p_Var3[lVar63 * 0xb + -10] = 0;
    p_Var3[lVar63 * 0xb + -9] = 0;
    p_Var3[lVar63 * 0xb + -8] = 0;
    p_Var3[lVar63 * 0xb + -7] = 0;
    p_Var3[lVar63 * 0xb + -6] = 0;
    p_Var3[lVar63 * 0xb + -5] = 0;
    p_Var3[lVar63 * 0xb + -4] = 0;
    p_Var3[lVar63 * 0xb + -3] = 0;
    p_Var3[lVar63 * 0xb + -2] = 0;
    p_Var3[lVar63 * 0xb + -1] = 0;
    lVar66 = (longlong)(int)param_1[1] * 0x168;
    lVar63 = *(longlong *)(param_1 + 4);
    lVar60 = ((longlong)(int)param_1[1] + -2) * 0x168;
    dVar77 = *(double *)(lVar63 + -0x168 + lVar66) - *(double *)(lVar60 + lVar63);
    dVar71 = *pdVar59;
    dVar5 = pdVar59[1];
    dVar6 = pdVar59[2];
    dVar7 = pdVar59[3];
    dVar8 = pdVar59[4];
    dVar9 = pdVar59[5];
    dVar10 = pdVar59[6];
    dVar11 = pdVar59[7];
    dVar12 = pdVar59[8];
    dVar13 = pdVar59[9];
    dVar14 = pdVar59[10];
    pdVar59 = (double *)FUN_140027e70(local_148,lVar63 + -0x160 + lVar66,lVar63 + 8 + lVar60);
    dVar15 = pdVar59[1];
    dVar72 = pdVar59[2];
    dVar79 = pdVar59[3];
    dVar16 = pdVar59[4];
    dVar75 = (pdVar59[5] * 3.0) / dVar77 + dVar9 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    dVar9 = pdVar59[6];
    dVar17 = pdVar59[7];
    dVar18 = pdVar59[8];
    dVar19 = pdVar59[9];
    dVar20 = pdVar59[10];
    lVar63 = (longlong)(int)param_1[1];
    pdVar61[lVar63 * 0xb + -0xb] =
         (*pdVar59 * 3.0) / dVar77 + dVar71 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -10] =
         (dVar15 * 3.0) / dVar77 + dVar5 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -9] =
         (dVar72 * 3.0) / dVar77 + dVar6 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -8] =
         (dVar79 * 3.0) / dVar77 + dVar7 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -7] =
         (dVar16 * 3.0) / dVar77 + dVar8 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -5] =
         (dVar9 * 3.0) / dVar77 + dVar10 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -4] =
         (dVar17 * 3.0) / dVar77 + dVar11 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -3] =
         (dVar18 * 3.0) / dVar77 + dVar12 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -2] =
         (dVar19 * 3.0) / dVar77 + dVar13 * (double)CONCAT44(uVar84,uVar83) * dVar77;
    pdVar61[lVar63 * 0xb + -1] =
         (dVar20 * 3.0) / dVar77 + dVar14 * (double)CONCAT44(uVar84,uVar83) * dVar77;
  }
  else {
    lVar63 = (longlong)(int)uVar62;
    p_Var1[lVar63 * 0xb + -0xb] = _Var53;
    p_Var1[lVar63 * 0xb + -10] = _Var53;
    p_Var1[lVar63 * 0xb + -9] = _Var53;
    p_Var1[lVar63 * 0xb + -8] = _Var53;
    p_Var1[lVar63 * 0xb + -7] = _Var53;
    p_Var1[lVar63 * 0xb + -6] = _Var53;
    p_Var1[lVar63 * 0xb + -5] = _Var53;
    p_Var1[lVar63 * 0xb + -4] = _Var53;
    p_Var1[lVar63 * 0xb + -3] = _Var53;
    p_Var1[lVar63 * 0xb + -2] = _Var53;
    p_Var1[lVar63 * 0xb + -1] = _Var53;
    lVar63 = (longlong)(int)param_1[1];
    p_Var2[lVar63 * 0xb + -0xb] = _Var53;
    p_Var2[lVar63 * 0xb + -10] = _Var53;
    p_Var2[lVar63 * 0xb + -9] = _Var53;
    p_Var2[lVar63 * 0xb + -8] = _Var53;
    p_Var2[lVar63 * 0xb + -7] = _Var53;
    p_Var2[lVar63 * 0xb + -6] = _Var53;
    p_Var2[lVar63 * 0xb + -5] = _Var53;
    p_Var2[lVar63 * 0xb + -4] = _Var53;
    p_Var2[lVar63 * 0xb + -3] = _Var53;
    p_Var2[lVar63 * 0xb + -2] = _Var53;
    p_Var2[lVar63 * 0xb + -1] = _Var53;
    lVar63 = (longlong)(int)param_1[1];
    p_Var3[lVar63 * 0xb + -0xb] = 0;
    p_Var3[lVar63 * 0xb + -10] = 0;
    p_Var3[lVar63 * 0xb + -9] = 0;
    p_Var3[lVar63 * 0xb + -8] = 0;
    p_Var3[lVar63 * 0xb + -7] = 0;
    p_Var3[lVar63 * 0xb + -6] = 0;
    p_Var3[lVar63 * 0xb + -5] = 0;
    p_Var3[lVar63 * 0xb + -4] = 0;
    p_Var3[lVar63 * 0xb + -3] = 0;
    p_Var3[lVar63 * 0xb + -2] = 0;
    p_Var3[lVar63 * 0xb + -1] = 0;
    lVar66 = (longlong)(int)param_1[1] * 0x168;
    lVar63 = *(longlong *)(param_1 + 4);
    lVar60 = ((longlong)(int)param_1[1] + -2) * 0x168;
    dVar13 = *(double *)(lVar63 + -0x168 + lVar66) - *(double *)(lVar60 + lVar63);
    pdVar59 = (double *)FUN_140027e70(local_148,lVar63 + -0x160 + lVar66,lVar63 + 8 + lVar60);
    dVar71 = pdVar59[1];
    dVar5 = pdVar59[2];
    dVar6 = pdVar59[3];
    dVar7 = pdVar59[4];
    dVar8 = pdVar59[6];
    dVar9 = pdVar59[7];
    dVar10 = pdVar59[8];
    dVar11 = pdVar59[9];
    dVar12 = pdVar59[10];
    dVar75 = (pdVar59[5] + pdVar59[5]) / dVar13;
    lVar63 = (longlong)(int)param_1[1];
    pdVar61[lVar63 * 0xb + -0xb] = (*pdVar59 + *pdVar59) / dVar13;
    pdVar61[lVar63 * 0xb + -10] = (dVar71 + dVar71) / dVar13;
    pdVar61[lVar63 * 0xb + -9] = (dVar5 + dVar5) / dVar13;
    pdVar61[lVar63 * 0xb + -8] = (dVar6 + dVar6) / dVar13;
    pdVar61[lVar63 * 0xb + -7] = (dVar7 + dVar7) / dVar13;
    pdVar61[lVar63 * 0xb + -5] = (dVar8 + dVar8) / dVar13;
    pdVar61[lVar63 * 0xb + -4] = (dVar9 + dVar9) / dVar13;
    pdVar61[lVar63 * 0xb + -3] = (dVar10 + dVar10) / dVar13;
    pdVar61[lVar63 * 0xb + -2] = (dVar11 + dVar11) / dVar13;
    pdVar61[lVar63 * 0xb + -1] = (dVar12 + dVar12) / dVar13;
  }
  pdVar61[lVar63 * 0xb + -6] = dVar75;
LAB_1400275cf:
  FUN_140027f70(param_1,p_Var1,p_Var2,p_Var3);
  if (p_Var1 != (__uint64 *)0x0) {
    _eh_vector_destructor_iterator_(p_Var1,0x58,*p_Var54,seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(p_Var54,*p_Var54 * 0x58 + 8);
  }
  if (p_Var2 != (__uint64 *)0x0) {
    _eh_vector_destructor_iterator_(p_Var2,0x58,*p_Var55,seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(p_Var55,*p_Var55 * 0x58 + 8);
  }
  if (p_Var3 != (__uint64 *)0x0) {
    _eh_vector_destructor_iterator_(p_Var3,0x58,*p_Var56,seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(p_Var56,*p_Var56 * 0x58 + 8);
  }
  if (pdVar61 != (double *)0x0) {
    _eh_vector_destructor_iterator_(pdVar61,0x58,*p_Var57,seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(p_Var57,*p_Var57 * 0x58 + 8);
  }
  uVar62 = param_1[1];
  if (0 < (int)(uVar62 - 1)) {
    pdVar61 = (double *)(*(longlong *)(param_1 + 4) + 0x180);
    do {
      dVar79 = pdVar61[-3] - pdVar61[-0x30];
      dVar15 = dVar79 * dVar79;
      dVar72 = dVar79 * dVar15;
      dVar71 = pdVar61[-0x24];
      dVar5 = pdVar61[-0x23];
      dVar6 = pdVar61[-0x22];
      dVar7 = pdVar61[-0x21];
      dVar8 = pdVar61[-0x20];
      dVar9 = pdVar61[-0x1f];
      dVar10 = pdVar61[-0x1e];
      dVar11 = pdVar61[-0x1d];
      dVar12 = pdVar61[-0x1c];
      dVar13 = pdVar61[-0x1b];
      dVar14 = pdVar61[-0x1a];
      pdVar61[-0x19] =
           ((pdVar61[-2] - pdVar61[-0x2f]) * 3.0 - (dVar71 + dVar71 + pdVar61[9]) * dVar79) / dVar15
      ;
      pdVar61[-0x18] =
           ((pdVar61[-1] - pdVar61[-0x2e]) * 3.0 - (dVar5 + dVar5 + pdVar61[10]) * dVar79) / dVar15;
      pdVar61[-0x17] =
           ((*pdVar61 - pdVar61[-0x2d]) * 3.0 - (dVar6 + dVar6 + pdVar61[0xb]) * dVar79) / dVar15;
      pdVar61[-0x16] =
           ((pdVar61[1] - pdVar61[-0x2c]) * 3.0 - (dVar7 + dVar7 + pdVar61[0xc]) * dVar79) / dVar15;
      pdVar61[-0x15] =
           ((pdVar61[2] - pdVar61[-0x2b]) * 3.0 - (dVar8 + dVar8 + pdVar61[0xd]) * dVar79) / dVar15;
      pdVar61[-0x14] =
           ((pdVar61[3] - pdVar61[-0x2a]) * 3.0 - (dVar9 + dVar9 + pdVar61[0xe]) * dVar79) / dVar15;
      pdVar61[-0x13] =
           ((pdVar61[4] - pdVar61[-0x29]) * 3.0 - (dVar10 + dVar10 + pdVar61[0xf]) * dVar79) /
           dVar15;
      pdVar61[-0x12] =
           ((pdVar61[5] - pdVar61[-0x28]) * 3.0 - (dVar11 + dVar11 + pdVar61[0x10]) * dVar79) /
           dVar15;
      pdVar61[-0x11] =
           ((pdVar61[6] - pdVar61[-0x27]) * 3.0 - (dVar12 + dVar12 + pdVar61[0x11]) * dVar79) /
           dVar15;
      pdVar61[-0x10] =
           ((pdVar61[7] - pdVar61[-0x26]) * 3.0 - (dVar13 + dVar13 + pdVar61[0x12]) * dVar79) /
           dVar15;
      pdVar61[-0xf] =
           ((pdVar61[8] - pdVar61[-0x25]) * 3.0 - (dVar14 + dVar14 + pdVar61[0x13]) * dVar79) /
           dVar15;
      pdVar61[-0xe] =
           ((dVar71 + pdVar61[9]) * dVar79 - (pdVar61[-2] - pdVar61[-0x2f]) * 2.0) / dVar72;
      pdVar61[-0xd] =
           ((dVar5 + pdVar61[10]) * dVar79 - (pdVar61[-1] - pdVar61[-0x2e]) * 2.0) / dVar72;
      pdVar61[-0xc] = ((dVar6 + pdVar61[0xb]) * dVar79 - (*pdVar61 - pdVar61[-0x2d]) * 2.0) / dVar72
      ;
      pdVar61[-0xb] =
           ((dVar7 + pdVar61[0xc]) * dVar79 - (pdVar61[1] - pdVar61[-0x2c]) * 2.0) / dVar72;
      pdVar61[-10] = ((dVar8 + pdVar61[0xd]) * dVar79 - (pdVar61[2] - pdVar61[-0x2b]) * 2.0) /
                     dVar72;
      pdVar61[-9] = ((dVar9 + pdVar61[0xe]) * dVar79 - (pdVar61[3] - pdVar61[-0x2a]) * 2.0) / dVar72
      ;
      pdVar61[-8] = ((dVar10 + pdVar61[0xf]) * dVar79 - (pdVar61[4] - pdVar61[-0x29]) * 2.0) /
                    dVar72;
      pdVar61[-7] = ((dVar11 + pdVar61[0x10]) * dVar79 - (pdVar61[5] - pdVar61[-0x28]) * 2.0) /
                    dVar72;
      pdVar61[-6] = ((dVar12 + pdVar61[0x11]) * dVar79 - (pdVar61[6] - pdVar61[-0x27]) * 2.0) /
                    dVar72;
      pdVar61[-5] = ((dVar13 + pdVar61[0x12]) * dVar79 - (pdVar61[7] - pdVar61[-0x26]) * 2.0) /
                    dVar72;
      pdVar61[-4] = ((dVar14 + pdVar61[0x13]) * dVar79 - (pdVar61[8] - pdVar61[-0x25]) * 2.0) /
                    dVar72;
      iVar67 = iVar67 + 1;
      pdVar61 = pdVar61 + 0x2d;
      uVar62 = param_1[1];
    } while (iVar67 < (int)(uVar62 - 1));
  }
  *(double *)(param_1 + 2) =
       (double)(int)(uVar62 - 1) /
       ((*(double **)(param_1 + 4))[(longlong)(int)uVar62 * 0x2d + -0x2d] -
       **(double **)(param_1 + 4));
                    /* WARNING: Read-only address (ram,0x0001406d6a20) is written */
  return CONCAT71((int7)(int3)(uVar62 >> 8),1);
}



/* 140027d70  FUN_140027d70  size=245 */

/* [analysis] engine; 245 bytes, 47 instrs, 0 branches; callers: 5, callees: 0 */

undefined8 * FUN_140027d70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar1 = *param_3;
  *param_1 = uVar1;
  uVar2 = param_3[1];
  param_1[1] = uVar2;
  uVar3 = param_3[2];
  param_1[2] = uVar3;
  uVar4 = param_3[3];
  param_1[3] = uVar4;
  uVar5 = param_3[4];
  param_1[4] = uVar5;
  uVar6 = param_3[5];
  param_1[5] = uVar6;
  uVar7 = param_3[6];
  param_1[6] = uVar7;
  uVar8 = param_3[7];
  param_1[7] = uVar8;
  uVar9 = param_3[8];
  param_1[8] = uVar9;
  uVar10 = param_3[9];
  param_1[9] = uVar10;
  uVar11 = param_3[10];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_1[10] = uVar11;
  param_2[10] = uVar11;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  param_2[8] = uVar9;
  param_2[9] = uVar10;
  return param_2;
}



/* 140027e70  FUN_140027e70  size=245 */

/* [analysis] engine; 245 bytes, 47 instrs, 0 branches; callers: 5, callees: 0 */

double * FUN_140027e70(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar1 = param_2[5];
  dVar2 = param_2[6];
  dVar3 = param_2[7];
  dVar4 = param_2[8];
  dVar5 = param_2[9];
  dVar6 = param_2[10];
  dVar7 = param_3[5];
  dVar8 = param_3[6];
  dVar9 = param_3[7];
  dVar10 = param_3[8];
  dVar11 = param_3[9];
  dVar12 = param_3[10];
  dVar13 = param_2[4];
  dVar14 = param_3[4];
  dVar15 = param_2[2];
  dVar16 = *param_2;
  dVar17 = param_2[1];
  dVar18 = *param_3;
  dVar19 = param_3[1];
  dVar20 = param_3[2];
  param_1[3] = param_2[3] - param_3[3];
  *param_1 = dVar16 - dVar18;
  param_1[1] = dVar17 - dVar19;
  param_1[2] = dVar15 - dVar20;
  param_1[4] = dVar13 - dVar14;
  param_1[5] = dVar1 - dVar7;
  param_1[6] = dVar2 - dVar8;
  param_1[7] = dVar3 - dVar9;
  param_1[8] = dVar4 - dVar10;
  param_1[9] = dVar5 - dVar11;
  param_1[10] = dVar6 - dVar12;
  return param_1;
}



/* 140027f70  FUN_140027f70  size=1979 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1979 bytes, 367 instrs, 5 branches; callers: 1, callees: 2 */

void FUN_140027f70(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int iVar31;
  longlong lVar32;
  double *pdVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  longlong lVar37;
  undefined1 auStack_228 [32];
  int local_208;
  longlong local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  longlong local_1c0;
  double local_1b8;
  double local_1b0;
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  double local_168;
  undefined1 local_158 [96];
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_228;
  local_208 = 1;
  lVar36 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  lVar32 = (longlong)*(int *)(param_1 + 4) * 0x58;
  *(undefined8 *)(lVar32 + -0x58 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x50 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x48 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x40 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x38 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x30 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x28 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x20 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x18 + param_4) = 0;
  *(undefined8 *)(lVar32 + -0x10 + param_4) = 0;
  *(undefined8 *)(lVar32 + -8 + param_4) = 0;
  iVar31 = *(int *)(param_1 + 4);
  if (1 < iVar31) {
    pdVar33 = (double *)(param_3 + 0x60);
    lVar34 = param_5 - param_3;
    lVar32 = -param_3;
    lVar37 = lVar32 + -0x60;
    lVar35 = -param_3;
    local_1c0 = lVar35 + -8;
    local_200 = 0x58;
    do {
      local_1c8 = *(double *)((longlong)pdVar33 + (longlong)param_2 + (-8 - param_3)) /
                  *(double *)((longlong)pdVar33 + (param_3 - param_4) + (param_4 - param_3) + -0x60)
      ;
      local_1f8 = *(double *)((longlong)param_2 + lVar35 + 0x20 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x28 + lVar37);
      dVar30 = *(double *)((longlong)param_2 + local_200 + 8) / *(double *)(param_3 + 8 + lVar36);
      dVar27 = *(double *)((longlong)param_2 + lVar35 + 8 + (longlong)pdVar33) /
               *(double *)((longlong)pdVar33 + param_3 + 0x10 + lVar37);
      local_1f0 = *(double *)((longlong)param_2 + lVar35 + 0x28 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x30 + lVar37);
      local_1e8 = *(double *)((longlong)param_2 + lVar35 + 0x30 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x38 + lVar37);
      local_1e0 = *(double *)((longlong)param_2 + lVar35 + 0x38 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x40 + lVar37);
      local_1d8 = *(double *)((longlong)param_2 + lVar35 + 0x40 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x48 + lVar37);
      local_1d0 = *(double *)((longlong)param_2 + lVar35 + 0x48 + (longlong)pdVar33) /
                  *(double *)((longlong)pdVar33 + param_3 + 0x50 + lVar37);
      dVar28 = *(double *)((longlong)param_2 + lVar35 + 0x10 + (longlong)pdVar33) /
               *(double *)((longlong)pdVar33 + param_3 + 0x18 + lVar37);
      dVar29 = *(double *)((longlong)param_2 + lVar35 + 0x18 + (longlong)pdVar33) /
               *(double *)((longlong)pdVar33 + param_3 + 0x20 + lVar37);
      dVar3 = *(double *)((longlong)pdVar33 + param_4 + 8 + lVar37);
      dVar4 = *(double *)((longlong)pdVar33 + param_4 + 0x10 + lVar37);
      dVar5 = *(double *)((longlong)pdVar33 + param_4 + 0x18 + lVar37);
      dVar6 = *(double *)((longlong)pdVar33 + param_4 + 0x20 + lVar37);
      dVar7 = *(double *)((longlong)pdVar33 + param_4 + 0x28 + lVar37);
      dVar8 = *(double *)((longlong)pdVar33 + param_4 + 0x30 + lVar37);
      dVar9 = *(double *)((longlong)pdVar33 + param_4 + 0x38 + lVar37);
      dVar10 = *(double *)((longlong)pdVar33 + param_4 + 0x40 + lVar37);
      dVar11 = *(double *)((longlong)pdVar33 + param_4 + 0x48 + lVar37);
      dVar12 = *(double *)((longlong)pdVar33 + param_4 + 0x50 + lVar37);
      pdVar33[-1] = pdVar33[-1] -
                    local_1c8 * *(double *)((longlong)pdVar33 + (param_4 - param_3) + -0x60);
      *pdVar33 = *pdVar33 - dVar30 * dVar3;
      pdVar33[1] = pdVar33[1] - dVar27 * dVar4;
      pdVar33[2] = pdVar33[2] - dVar28 * dVar5;
      pdVar33[3] = pdVar33[3] - dVar29 * dVar6;
      pdVar33[4] = pdVar33[4] - local_1f8 * dVar7;
      pdVar33[5] = pdVar33[5] - local_1f0 * dVar8;
      pdVar33[6] = pdVar33[6] - local_1e8 * dVar9;
      pdVar33[7] = pdVar33[7] - local_1e0 * dVar10;
      pdVar33[8] = pdVar33[8] - local_1d8 * dVar11;
      pdVar33[9] = pdVar33[9] - local_1d0 * dVar12;
      dVar3 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x58);
      lVar36 = lVar36 + 0x58;
      dVar4 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x50);
      local_208 = local_208 + 1;
      local_200 = local_200 + 0x58;
      dVar5 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x48);
      dVar6 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x40);
      dVar7 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x38);
      dVar8 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x30);
      dVar9 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x28);
      dVar10 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x20);
      dVar11 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x18);
      dVar12 = *(double *)((longlong)pdVar33 + param_5 + lVar32 + -0x10);
      *(double *)((longlong)pdVar33 + lVar34 + -8) =
           *(double *)((longlong)pdVar33 + lVar34 + -8) -
           local_1c8 * *(double *)((longlong)pdVar33 + lVar34 + -0x60);
      *(double *)((longlong)pdVar33 + lVar34) =
           *(double *)((longlong)pdVar33 + lVar34) - dVar30 * dVar3;
      *(double *)((longlong)pdVar33 + lVar34 + 8) =
           *(double *)((longlong)pdVar33 + lVar34 + 8) - dVar27 * dVar4;
      *(double *)((longlong)pdVar33 + lVar34 + 0x10) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x10) - dVar28 * dVar5;
      *(double *)((longlong)pdVar33 + lVar34 + 0x18) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x18) - dVar29 * dVar6;
      *(double *)((longlong)pdVar33 + lVar34 + 0x20) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x20) - local_1f8 * dVar7;
      *(double *)((longlong)pdVar33 + lVar34 + 0x28) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x28) - local_1f0 * dVar8;
      *(double *)((longlong)pdVar33 + lVar34 + 0x30) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x30) - local_1e8 * dVar9;
      *(double *)((longlong)pdVar33 + lVar34 + 0x38) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x38) - local_1e0 * dVar10;
      *(double *)((longlong)pdVar33 + lVar34 + 0x40) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x40) - local_1d8 * dVar11;
      *(double *)((longlong)pdVar33 + lVar34 + 0x48) =
           *(double *)((longlong)pdVar33 + lVar34 + 0x48) - local_1d0 * dVar12;
      pdVar33 = pdVar33 + 0xb;
      iVar31 = *(int *)(param_1 + 4);
    } while (local_208 < iVar31);
  }
  lVar32 = ((longlong)iVar31 + -1) * 0x58;
  local_1b8 = *(double *)(param_5 + lVar32) / *(double *)(param_3 + lVar32);
  local_1b0 = *(double *)(param_5 + 8 + lVar32) / *(double *)(param_3 + 8 + lVar32);
  local_1a8 = divpd(*(undefined1 (*) [16])(param_5 + 0x10 + lVar32),
                    *(undefined1 (*) [16])(param_3 + 0x10 + lVar32));
  local_198 = divpd(*(undefined1 (*) [16])(param_5 + 0x20 + lVar32),
                    *(undefined1 (*) [16])(param_3 + 0x20 + lVar32));
  local_188 = divpd(*(undefined1 (*) [16])(param_5 + 0x30 + lVar32),
                    *(undefined1 (*) [16])(param_3 + 0x30 + lVar32));
  local_178 = divpd(*(undefined1 (*) [16])(param_5 + 0x40 + lVar32),
                    *(undefined1 (*) [16])(param_3 + 0x40 + lVar32));
  local_168 = *(double *)(param_5 + 0x50 + lVar32) / *(double *)(param_3 + 0x50 + lVar32);
  FUN_140027d70(((longlong)iVar31 + -1) * 0x168 + *(longlong *)(param_1 + 0x10) + 0x60,local_158,
                &local_1b8);
  iVar31 = *(int *)(param_1 + 4) + -2;
  lVar32 = (longlong)iVar31;
  if (-1 < iVar31) {
    lVar37 = lVar32 * 0x58;
    lVar36 = param_4 + lVar37;
    lVar35 = param_3 + lVar37;
    pdVar33 = (double *)(*(longlong *)(param_1 + 0x10) + 0x1d8 + lVar32 * 0x168);
    lVar34 = param_5 + lVar37;
    dVar3 = *pdVar33;
    do {
      pdVar1 = (double *)(lVar34 + (param_4 - param_5));
      pdVar2 = (double *)(param_5 + lVar37);
      lVar34 = lVar34 + -0x58;
      dVar4 = pdVar2[1];
      dVar5 = pdVar2[3];
      dVar6 = pdVar2[4];
      dVar7 = *(double *)(lVar36 + 8);
      lVar36 = lVar36 + -0x58;
      dVar8 = pdVar2[5];
      dVar9 = pdVar2[6];
      dVar10 = pdVar2[7];
      dVar11 = pdVar2[8];
      dVar12 = pdVar2[9];
      dVar27 = pdVar2[10];
      dVar28 = *(double *)(lVar35 + 8);
      lVar35 = lVar35 + -0x58;
      dVar29 = *(double *)(param_4 + 0x18 + lVar37);
      dVar3 = (pdVar2[2] - dVar3 * *(double *)(param_4 + 0x10 + lVar37)) /
              *(double *)(param_3 + 0x10 + lVar37);
      dVar30 = *(double *)(param_4 + 0x20 + lVar37);
      dVar13 = *(double *)(param_3 + 0x18 + lVar37);
      dVar14 = *(double *)(param_4 + 0x28 + lVar37);
      dVar15 = *(double *)(param_3 + 0x20 + lVar37);
      dVar16 = *(double *)(param_4 + 0x30 + lVar37);
      dVar17 = *(double *)(param_3 + 0x28 + lVar37);
      dVar18 = *(double *)(param_4 + 0x38 + lVar37);
      dVar19 = *(double *)(param_3 + 0x30 + lVar37);
      dVar20 = *(double *)(param_4 + 0x40 + lVar37);
      dVar21 = *(double *)(param_3 + 0x38 + lVar37);
      dVar22 = *(double *)(param_4 + 0x48 + lVar37);
      dVar23 = *(double *)(param_3 + 0x40 + lVar37);
      dVar24 = *(double *)(param_4 + 0x50 + lVar37);
      dVar25 = *(double *)(param_3 + 0x48 + lVar37);
      dVar26 = *(double *)(param_3 + 0x50 + lVar37);
      lVar37 = lVar37 + -0x58;
      pdVar33[-0x2f] =
           (*pdVar2 - *pdVar1 * pdVar33[-2]) / *(double *)((longlong)pdVar2 + (param_3 - param_5));
      pdVar33[-0x25] = (dVar27 - pdVar33[8] * dVar24) / dVar26;
      pdVar33[-0x2e] = (dVar4 - pdVar33[-1] * dVar7) / dVar28;
      pdVar33[-0x2d] = dVar3;
      pdVar33[-0x2c] = (dVar5 - pdVar33[1] * dVar29) / dVar13;
      pdVar33[-0x2b] = (dVar6 - pdVar33[2] * dVar30) / dVar15;
      pdVar33[-0x2a] = (dVar8 - pdVar33[3] * dVar14) / dVar17;
      pdVar33[-0x29] = (dVar9 - pdVar33[4] * dVar16) / dVar19;
      pdVar33[-0x28] = (dVar10 - pdVar33[5] * dVar18) / dVar21;
      pdVar33[-0x27] = (dVar11 - pdVar33[6] * dVar20) / dVar23;
      pdVar33[-0x26] = (dVar12 - pdVar33[7] * dVar22) / dVar25;
      pdVar33 = pdVar33 + -0x2d;
      lVar32 = lVar32 + -1;
    } while (-1 < lVar32);
  }
  return;
}



/* 140028740  FUN_140028740  size=927 */

/* [analysis] engine; 927 bytes, 197 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_140028740(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  lVar3 = (param_1[1] - *param_1) / 0x168;
  uVar4 = (param_1[2] - *param_1) / 0x168;
  if (0xb60b60b60b60b6 - (uVar4 >> 1) < uVar4) {
    uVar4 = 0xb60b60b60b60b6;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    if (uVar4 < 0x5b) {
      uVar4 = 0x5b;
    }
    else if (0xb60b60b60b60b6 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = FUN_14001ae20(uVar4 * 0x168);
  lVar8 = 0x5b - lVar3;
  if (lVar8 != 0) {
    FUN_1405f43a0(lVar3 * 0x168 + lVar5,0,lVar8 * 0x168);
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 != puVar2) {
    puVar7 = (undefined8 *)(lVar5 + 0x18);
    do {
      puVar7[-3] = *puVar6;
      puVar7[-2] = puVar6[1];
      puVar7[-1] = puVar6[2];
      *puVar7 = puVar6[3];
      puVar7[1] = puVar6[4];
      puVar7[2] = puVar6[5];
      puVar7[3] = puVar6[6];
      puVar7[4] = puVar6[7];
      puVar7[5] = puVar6[8];
      puVar7[6] = puVar6[9];
      puVar7[7] = puVar6[10];
      puVar7[8] = puVar6[0xb];
      puVar7[9] = puVar6[0xc];
      puVar7[10] = puVar6[0xd];
      puVar7[0xb] = puVar6[0xe];
      puVar7[0xc] = puVar6[0xf];
      puVar7[0xd] = puVar6[0x10];
      puVar7[0xe] = puVar6[0x11];
      puVar7[0xf] = puVar6[0x12];
      puVar7[0x10] = puVar6[0x13];
      puVar7[0x11] = puVar6[0x14];
      puVar7[0x12] = puVar6[0x15];
      puVar7[0x13] = puVar6[0x16];
      puVar7[0x14] = puVar6[0x17];
      puVar7[0x15] = puVar6[0x18];
      puVar7[0x16] = puVar6[0x19];
      puVar7[0x17] = puVar6[0x1a];
      puVar7[0x18] = puVar6[0x1b];
      puVar7[0x19] = puVar6[0x1c];
      puVar7[0x1a] = puVar6[0x1d];
      puVar7[0x1b] = puVar6[0x1e];
      puVar7[0x1c] = puVar6[0x1f];
      puVar7[0x1d] = puVar6[0x20];
      puVar7[0x1e] = puVar6[0x21];
      puVar7[0x1f] = puVar6[0x22];
      puVar7[0x20] = puVar6[0x23];
      puVar7[0x21] = puVar6[0x24];
      puVar7[0x22] = puVar6[0x25];
      puVar7[0x23] = puVar6[0x26];
      puVar7[0x24] = puVar6[0x27];
      puVar7[0x25] = puVar6[0x28];
      puVar7[0x26] = puVar6[0x29];
      puVar7[0x27] = puVar6[0x2a];
      puVar7[0x28] = puVar6[0x2b];
      puVar1 = puVar6 + 0x2c;
      puVar6 = puVar6 + 0x2d;
      puVar7[0x29] = *puVar1;
      puVar7 = puVar7 + 0x2d;
    } while (puVar6 != puVar2);
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar8 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x168) * 0x168)) &&
       (lVar8 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  *param_1 = lVar5;
  param_1[1] = lVar5 + 0x7ff8;
  param_1[2] = uVar4 * 0x168 + lVar5;
  return;
}



/* 140028af0  FUN_140028af0  size=70 */

/* [analysis] engine; 70 bytes, 17 instrs, 0 branches; callers: 1, callees: 3 */

void FUN_140028af0(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = (float)FUN_140024340();
  fVar2 = (float)FUN_1405eb2b0((fVar2 - fVar1) / fVar1 + 0.5);
  FUN_140028bb0(param_1,fVar2 * fVar1);
  return;
}



/* 140028b40  FUN_140028b40  size=103 */

/* [analysis] engine; 103 bytes, 30 instrs, 1 branches; callers: 170, callees: 1 */

undefined8 * FUN_140028b40(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = param_3 + 2;
  if (7 < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  puVar2 = (undefined8 *)FUN_1400225a0(param_2,param_3,*puVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 7;
  *(undefined2 *)puVar2 = 0;
  return param_1;
}



/* 140028bb0  FUN_140028bb0  size=463 */

/* [analysis] engine; 463 bytes, 117 instrs, 22 branches; text: "Attempt to change read-only
   variable %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 10,
   callees: 2 */

void FUN_140028bb0(undefined8 *param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  float *pfVar3;
  longlong *plVar4;
  float *pfVar5;
  float fVar6;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar2 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar4 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar4);
    return;
  }
  pfVar3 = (float *)param_1[4];
  if (pfVar3 == (float *)0x0) {
    if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
      fVar6 = *(float *)(param_1 + 1);
      if ((*(float *)(param_1 + 1) <= param_2) &&
         (fVar6 = *(float *)((longlong)param_1 + 0xc),
         param_2 <= *(float *)((longlong)param_1 + 0xc))) {
        fVar6 = param_2;
      }
      *(float *)(param_1 + (longlong)DAT_14075ebb0 * 3 + 8) = fVar6;
      if ((*(byte *)(param_1 + 0x15) & 4) == 0) goto LAB_140028cec;
    }
    fVar6 = *(float *)(param_1 + 1);
    if ((*(float *)(param_1 + 1) <= param_2) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), param_2 <= *(float *)((longlong)param_1 + 0xc))
       ) {
      fVar6 = param_2;
    }
    *(float *)(param_1 + 5) = fVar6;
  }
  else {
    if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar2 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar4 = (longlong *)(lVar2 + 0x30);
      if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar4);
      pfVar3 = (float *)param_1[4];
    }
    fVar6 = *(float *)(param_1 + 1);
    if ((*(float *)(param_1 + 1) <= param_2) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), param_2 <= *(float *)((longlong)param_1 + 0xc))
       ) {
      fVar6 = param_2;
    }
    *pfVar3 = fVar6;
  }
LAB_140028cec:
  pfVar5 = (float *)(param_1 + 5);
  pfVar3 = (float *)param_1[4];
  fVar6 = *(float *)(param_1 + 1);
  *(undefined4 *)(param_1 + 7) = 0;
  if (pfVar3 == (float *)0x0) {
    fVar1 = *pfVar5;
    if ((fVar6 <= fVar1) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), fVar1 <= *(float *)((longlong)param_1 + 0xc)))
    {
      fVar6 = fVar1;
    }
    *pfVar5 = fVar6;
  }
  else {
    fVar1 = *pfVar3;
    if ((fVar6 <= fVar1) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), fVar1 <= *(float *)((longlong)param_1 + 0xc)))
    {
      fVar6 = fVar1;
    }
    *pfVar3 = fVar6;
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar3 = pfVar5;
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar3 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar3) {
      (*(code *)param_1[0x14])();
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar5 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar5;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140028d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140028d80  FUN_140028d80  size=70 */

/* [analysis] engine; 70 bytes, 17 instrs, 0 branches; callers: 1, callees: 3 */

void FUN_140028d80(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = (float)FUN_140024340();
  fVar2 = (float)FUN_1405eb2b0((fVar2 + fVar1) / fVar1 + 0.5);
  FUN_140028bb0(param_1,fVar2 * fVar1);
  return;
}



/* 140028dd0  FUN_140028dd0  size=24 */

/* [analysis] engine; 24 bytes, 7 instrs, 1 branches; callers: 3, callees: 0 */

float FUN_140028dd0(float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = param_1;
  }
  return fVar1;
}



/* 140028df0  FUN_140028df0  size=39 */

/* [analysis] engine; 39 bytes, 13 instrs, 2 branches; callers: 8, callees: 0 */

int FUN_140028df0(float param_1)

{
  if (1.0 <= param_1) {
    return 0xff;
  }
  if (param_1 < 0.0) {
    return 0;
  }
  return (int)(param_1 * 255.0);
}



/* 140028e30  FUN_140028e30  size=1032 */

/* [analysis] engine; 1032 bytes, 230 instrs, 0 branches; callers: 80, callees: 0 */

float * FUN_140028e30(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  fVar6 = param_3[9];
  fVar7 = param_3[1];
  fVar8 = param_3[6];
  fVar9 = param_3[5];
  fVar10 = param_3[2];
  fVar11 = param_3[10];
  fVar12 = param_3[7];
  fVar13 = param_3[3];
  fVar14 = param_3[0xb];
  fVar15 = param_3[0xf];
  *param_1 = *param_3 * fVar3 + param_3[4] * fVar1 + fVar2 * param_3[8] + fVar4 * param_3[0xc];
  param_1[1] = fVar7 * fVar3 + fVar9 * fVar1 + fVar6 * fVar2 + param_3[0xd] * fVar4;
  fVar6 = param_2[5];
  fVar9 = param_2[6];
  param_1[2] = fVar10 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + param_3[0xe] * fVar4;
  fVar16 = param_2[7];
  fVar17 = param_3[8];
  fVar18 = param_3[4];
  param_1[3] = fVar13 * fVar3 + fVar12 * fVar1 + fVar14 * fVar2 + fVar15 * fVar4;
  fVar1 = param_3[9];
  fVar2 = param_3[5];
  param_1[4] = fVar5 * *param_3 + fVar6 * fVar18 + fVar9 * fVar17 + fVar16 * param_3[0xc];
  param_1[5] = fVar5 * fVar7 + fVar6 * fVar2 + fVar9 * fVar1 + fVar16 * param_3[0xd];
  fVar1 = param_2[9];
  fVar2 = param_2[10];
  fVar3 = param_3[8];
  fVar4 = param_3[4];
  fVar17 = param_2[0xb];
  param_1[6] = fVar5 * fVar10 + fVar6 * fVar8 + fVar9 * fVar11 + fVar16 * param_3[0xe];
  param_1[7] = fVar5 * fVar13 + fVar6 * fVar12 + fVar9 * fVar14 + fVar16 * fVar15;
  fVar5 = param_2[8];
  fVar6 = param_3[9];
  fVar9 = param_3[5];
  param_1[8] = fVar5 * *param_3 + fVar1 * fVar4 + fVar2 * fVar3 + fVar17 * param_3[0xc];
  param_1[9] = fVar5 * fVar7 + fVar1 * fVar9 + fVar2 * fVar6 + fVar17 * param_3[0xd];
  param_1[10] = fVar5 * fVar10 + fVar1 * fVar8 + fVar2 * fVar11 + fVar17 * param_3[0xe];
  fVar3 = param_2[0xd];
  fVar4 = param_2[0xe];
  fVar6 = param_3[4];
  fVar9 = param_3[8];
  fVar16 = param_2[0xf];
  param_1[0xb] = fVar5 * fVar13 + fVar1 * fVar12 + fVar2 * fVar14 + fVar17 * fVar15;
  fVar1 = param_2[0xc];
  fVar2 = param_3[9];
  fVar5 = param_3[5];
  param_1[0xc] = fVar1 * *param_3 + fVar3 * fVar6 + fVar4 * fVar9 + fVar16 * param_3[0xc];
  param_1[0xd] = fVar1 * fVar7 + fVar3 * fVar5 + fVar4 * fVar2 + fVar16 * param_3[0xd];
  param_1[0xe] = fVar1 * fVar10 + fVar3 * fVar8 + fVar4 * fVar11 + fVar16 * param_3[0xe];
  param_1[0xf] = fVar1 * fVar13 + fVar3 * fVar12 + fVar4 * fVar14 + fVar16 * fVar15;
  return param_1;
}



/* 140029240  FUN_140029240  size=56 */

/* [analysis] engine; 56 bytes, 16 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140029240(longlong param_1)

{
  FUN_1402af240();
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140029280  FUN_140029280  size=305 */

/* [analysis] engine; 305 bytes, 63 instrs, 3 branches; callers: 3, callees: 0 */

undefined8 * FUN_140029280(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  puVar1 = param_1 + 4;
  *puVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x18] = 0;
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0xcc) = *(byte *)((longlong)param_1 + 0xcc) & 0xfe;
  param_1[2] = 0;
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar2 = 0;
  param_1[6] = 0;
  if (0xf < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[8] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  if (param_1[0x18] != 0) {
    (*DAT_140800db8)();
    param_1[0x18] = 0;
  }
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) & 0xc8000000;
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) | 0x8000000;
  *(byte *)((longlong)param_1 + 0xcc) = *(byte *)((longlong)param_1 + 0xcc) & 0xfe;
  return param_1;
}



/* 1400293d0  FUN_1400293d0  size=194 */

/* [analysis] engine; 194 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1400293d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x30) {
      FUN_14001b890(lVar1 + 0x10);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x30) * 0x30)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400294a0  FUN_1400294a0  size=565 */

/* [analysis] engine; 565 bytes, 153 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

undefined8 * FUN_1400294a0(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar7 = *param_1;
  lVar5 = (param_2 - lVar7) / 6 + (param_2 - lVar7 >> 0x3f);
  lVar4 = (param_1[1] - lVar7) / 0x30;
  if (lVar4 == 0x555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar4 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x30;
  if (0x555555555555555 - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x555555555555555;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x555555555555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 0x30);
  puVar9 = puVar3 + ((lVar5 >> 3) - (lVar5 >> 0x3f)) * 6;
  *puVar9 = *param_3;
  *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_3 + 1);
  *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)((longlong)param_3 + 0xc);
  FUN_14001a040(puVar9 + 2,param_3 + 2);
  lVar7 = param_1[1];
  lVar4 = *param_1;
  puVar8 = puVar3;
  if (param_2 != lVar7) {
    FUN_1400296e0(*param_1,param_2,puVar3);
    lVar7 = param_1[1];
    lVar4 = param_2;
    puVar8 = puVar9 + 6;
  }
  FUN_1400296e0(lVar4,lVar7,puVar8);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar4 = param_1[1];
    for (; lVar7 != lVar4; lVar7 = lVar7 + 0x30) {
      FUN_14001b890(lVar7 + 0x10);
    }
    lVar7 = *param_1;
    lVar4 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x30) * 0x30)) &&
       (lVar4 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar3 + uVar1 * 6);
  param_1[2] = (longlong)(puVar3 + uVar6 * 6);
  return puVar9;
}



/* 1400296e0  FUN_1400296e0  size=136 */

/* [analysis] engine; 136 bytes, 32 instrs, 2 branches; callers: 2, callees: 0 */

undefined8 * FUN_1400296e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = param_3;
  if (param_1 != param_2) {
    puVar5 = param_1 + 5;
    do {
      puVar1 = puVar5 + 6;
      *puVar6 = puVar5[-5];
      puVar2 = puVar5 + 1;
      *(undefined4 *)((longlong)param_3 + (-0x50 - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)(puVar5 + -4);
      puVar6 = puVar6 + 6;
      *(undefined4 *)((longlong)param_3 + (-0x4c - (longlong)param_1) + (longlong)puVar1) =
           *(undefined4 *)((longlong)puVar5 + -0x1c);
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x48 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_3 + (-0x38 - (longlong)param_1) + (longlong)puVar1) = 0;
      *(undefined8 *)((longlong)param_3 + (-0x30 - (longlong)param_1) + (longlong)puVar1) = 0;
      uVar4 = puVar5[-2];
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x48 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar5[-3];
      puVar3[1] = uVar4;
      uVar4 = *puVar5;
      puVar3 = (undefined8 *)((longlong)param_3 + (-0x38 - (longlong)param_1) + (longlong)puVar1);
      *puVar3 = puVar5[-1];
      puVar3[1] = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 7;
      *(undefined2 *)(puVar5 + -3) = 0;
      puVar5 = puVar1;
    } while (puVar2 != param_2);
  }
  return puVar6;
}



/* 140029770  FUN_140029770  size=156 */

/* [analysis] engine; 156 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140029770(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
    FUN_14001b890(lVar2 + 0x10);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x30)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140029820  FUN_140029820  size=60 */

/* [analysis] engine; 60 bytes, 15 instrs, 1 branches; callers: 7, callees: 0 */

float FUN_140029820(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (param_1 - param_2) / (param_3 - param_2);
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  return (3.0 - (fVar2 + fVar2)) * fVar2 * fVar2;
}



/* 140029860  FUN_140029860  size=340 */

/* [analysis] engine; 340 bytes, 86 instrs, 16 branches; callers: 2, callees: 1 */

undefined8 * FUN_140029860(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1,puVar2,param_2[2]);
  }
  plVar3 = param_2 + 4;
  if (param_1 + 4 != plVar3) {
    if (7 < (ulonglong)param_2[7]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 4,plVar3,param_2[6]);
  }
  plVar3 = param_2 + 8;
  if (param_1 + 8 != plVar3) {
    if (7 < (ulonglong)param_2[0xb]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 8,plVar3,param_2[10]);
  }
  plVar3 = param_2 + 0xc;
  if (param_1 + 0xc != plVar3) {
    if (7 < (ulonglong)param_2[0xf]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 0xc,plVar3,param_2[0xe]);
  }
  plVar3 = param_2 + 0x10;
  if (param_1 + 0x10 != plVar3) {
    if (7 < (ulonglong)param_2[0x13]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 0x10,plVar3,param_2[0x12]);
  }
  plVar3 = param_2 + 0x14;
  if (param_1 + 0x14 != plVar3) {
    if (7 < (ulonglong)param_2[0x17]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 0x14,plVar3,param_2[0x16]);
  }
  plVar3 = param_2 + 0x18;
  if (param_1 + 0x18 != plVar3) {
    if (7 < (ulonglong)param_2[0x1b]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 0x18,plVar3,param_2[0x1a]);
  }
  plVar3 = param_2 + 0x1c;
  if (param_1 + 0x1c != plVar3) {
    if (7 < (ulonglong)param_2[0x1f]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_1 + 0x1c,plVar3,param_2[0x1e]);
  }
  uVar1 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar1;
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)((longlong)param_2 + 0x114);
  return param_1;
}



/* 1400299c0  FUN_1400299c0  size=80 */

/* [analysis] engine; 80 bytes, 26 instrs, 5 branches; callers: 4, callees: 0 */

bool FUN_1400299c0(longlong param_1,int param_2)

{
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x3918) + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return 0 < iVar1;
    }
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
      return true;
    }
  }
  return false;
}



/* 140029a10  FUN_140029a10  size=104 */

/* [analysis] engine; 104 bytes, 30 instrs, 2 branches; callers: 10, callees: 2 */

undefined8 * FUN_140029a10(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (uVar2 - param_2 < param_3) {
    param_3 = uVar2 - param_2;
  }
  puVar3 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
  }
  lVar1 = (longlong)puVar3 + param_2 * 2;
  FUN_1405f3b80(lVar1,lVar1 + param_3 * 2,((uVar2 - param_3) - param_2) * 2 + 2);
  param_1[2] = uVar2 - param_3;
  return param_1;
}



/* 140029a80  FUN_140029a80  size=620 */

/* [analysis] engine; 620 bytes, 164 instrs, 12 branches; api: FUN_14014aa00; callers: 7, callees: 7
    */

longlong FUN_140029a80(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = *param_1;
  lVar6 = (param_1[1] - lVar7) / 0x118;
  uVar5 = 0xea0ea0ea0ea0ea;
  if (lVar6 == 0xea0ea0ea0ea0ea) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x118;
  if (uVar2 <= 0xea0ea0ea0ea0ea - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0xea0ea0ea0ea0ea < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0x118);
  lVar8 = ((param_2 - lVar7) / 0x118) * 0x118 + lVar4;
  FUN_140029e00(lVar8,param_3);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar3 = lVar4;
  if (param_2 == lVar7) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x118) {
      FUN_140029e00(lVar3,lVar6);
      lVar3 = lVar3 + 0x118;
    }
  }
  else {
    FUN_140029cf0(lVar6,param_2,lVar4,param_1);
    FUN_140029cf0(param_2,param_1[1],lVar8 + 0x118);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar6 = param_1[1];
    for (; lVar7 != lVar6; lVar7 = lVar7 + 0x118) {
      FUN_14002a0d0(lVar7);
    }
    lVar7 = *param_1;
    lVar6 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x118) * 0x118)) &&
       (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x118 + lVar4;
  param_1[2] = uVar5 * 0x118 + lVar4;
  return lVar8;
}



/* 140029cf0  FUN_140029cf0  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140029cf0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x118) {
    FUN_140029e00(param_3,param_1);
    param_3 = param_3 + 0x118;
  }
  return param_3;
}



/* 140029d60  FUN_140029d60  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140029d60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x118) {
    FUN_14002a0d0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x118)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140029e00  FUN_140029e00  size=200 */

/* [analysis] engine; 200 bytes, 46 instrs, 0 branches; callers: 10, callees: 1 */

longlong FUN_140029e00(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_14001a040();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  FUN_14001a040(param_1 + 0x40,param_2 + 0x40);
  FUN_14001a040(param_1 + 0x60,param_2 + 0x60);
  FUN_14001a040(param_1 + 0x80,param_2 + 0x80);
  FUN_14001a040(param_1 + 0xa0,param_2 + 0xa0);
  FUN_14001a040(param_1 + 0xc0,param_2 + 0xc0);
  FUN_14001a040(param_1 + 0xe0,param_2 + 0xe0);
  uVar1 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x114);
  return param_1;
}



/* 140029ed0  FUN_140029ed0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140029ed0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x118) {
    FUN_14002a0d0(lVar2);
  }
  return;
}



/* 140029f10  FUN_140029f10  size=20 */

/* [analysis] engine; 20 bytes, 7 instrs, 1 branches; callers: 1, callees: 0 */

longlong FUN_140029f10(longlong *param_1,longlong param_2)

{
  if ((ulonglong)param_1[3] < 8) {
    return (longlong)param_1 + param_2 * 2;
  }
  return *param_1 + param_2 * 2;
}



/* 140029f30  FUN_140029f30  size=242 */

/* [analysis] engine; 242 bytes, 39 instrs, 0 branches; callers: 3, callees: 0 */

undefined8 * FUN_140029f30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 7;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 7;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 7;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 7;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 7;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 7;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x20) = 2000;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0xc0101;
  return param_1;
}



/* 14002a070  FUN_14002a070  size=81 */

/* [analysis] engine; 81 bytes, 23 instrs, 0 branches; callers: 48, callees: 2 */

void FUN_14002a070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_140022210();
  FUN_14013e530(*puVar1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  return;
}



/* 14002a0d0  FUN_14002a0d0  size=97 */

/* [analysis] engine; 97 bytes, 21 instrs, 0 branches; callers: 7, callees: 1 */

void FUN_14002a0d0(longlong param_1)

{
  FUN_14001b890(param_1 + 0xe0);
  FUN_14001b890(param_1 + 0xc0);
  FUN_14001b890(param_1 + 0xa0);
  FUN_14001b890(param_1 + 0x80);
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 14002a140  FUN_14002a140  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_14002a140(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x118) {
      FUN_14002a0d0(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x118) * 0x118)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14002a210  FUN_14002a210  size=520 */

/* [analysis] engine; 520 bytes, 98 instrs, 10 branches; callers: 34, callees: 2 */

longlong FUN_14002a210(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  FUN_14002a420();
  plVar2 = (longlong *)(param_2 + 0x200);
  if ((longlong *)(param_1 + 0x200) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 0x218)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x200),plVar2,*(undefined8 *)(param_2 + 0x210));
  }
  plVar2 = (longlong *)(param_2 + 0x220);
  if ((longlong *)(param_1 + 0x220) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 0x238)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x220),plVar2,*(undefined8 *)(param_2 + 0x230));
  }
  plVar2 = (longlong *)(param_2 + 0x240);
  if ((longlong *)(param_1 + 0x240) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 600)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x240),plVar2,*(undefined8 *)(param_2 + 0x250));
  }
  plVar2 = (longlong *)(param_2 + 0x260);
  if ((longlong *)(param_1 + 0x260) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 0x278)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x260),plVar2,*(undefined8 *)(param_2 + 0x270));
  }
  plVar2 = (longlong *)(param_2 + 0x280);
  if ((longlong *)(param_1 + 0x280) != plVar2) {
    if (7 < *(ulonglong *)(param_2 + 0x298)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x280),plVar2,*(undefined8 *)(param_2 + 0x290));
  }
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 0x2a0);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_2 + 0x2b0);
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_2 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_2 + 0x2c0);
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_2 + 0x2c8);
  uVar1 = *(undefined8 *)(param_2 + 0x2d8);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_2 + 0x2d0);
  *(undefined8 *)(param_1 + 0x2d8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x2e8);
  *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_2 + 0x2e0);
  *(undefined8 *)(param_1 + 0x2e8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x2f8);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_2 + 0x2f0);
  *(undefined8 *)(param_1 + 0x2f8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x308);
  *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_2 + 0x300);
  *(undefined8 *)(param_1 + 0x308) = uVar1;
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_2 + 0x310);
  uVar1 = *(undefined8 *)(param_2 + 800);
  *(undefined8 *)(param_1 + 0x318) = *(undefined8 *)(param_2 + 0x318);
  *(undefined8 *)(param_1 + 800) = uVar1;
  *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_2 + 0x328);
  *(undefined1 *)(param_1 + 0x330) = *(undefined1 *)(param_2 + 0x330);
  uVar1 = *(undefined8 *)(param_2 + 0x340);
  *(undefined8 *)(param_1 + 0x338) = *(undefined8 *)(param_2 + 0x338);
  *(undefined8 *)(param_1 + 0x340) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x350);
  *(undefined8 *)(param_1 + 0x348) = *(undefined8 *)(param_2 + 0x348);
  *(undefined8 *)(param_1 + 0x350) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x360);
  *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_2 + 0x358);
  *(undefined8 *)(param_1 + 0x360) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x370);
  *(undefined8 *)(param_1 + 0x368) = *(undefined8 *)(param_2 + 0x368);
  *(undefined8 *)(param_1 + 0x370) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x380);
  *(undefined8 *)(param_1 + 0x378) = *(undefined8 *)(param_2 + 0x378);
  *(undefined8 *)(param_1 + 0x380) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x390);
  *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(param_2 + 0x388);
  *(undefined8 *)(param_1 + 0x390) = uVar1;
  *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_2 + 0x398);
  return param_1;
}



/* 14002a420  FUN_14002a420  size=571 */

/* [analysis] engine; 571 bytes, 102 instrs, 4 branches; callers: 5, callees: 2 */

longlong FUN_14002a420(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  puVar5 = (undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  if ((undefined8 *)(param_1 + 0x48) != puVar5) {
    if (7 < *(ulonglong *)(param_2 + 0x60)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x48),puVar5,*(undefined8 *)(param_2 + 0x58));
  }
  plVar6 = (longlong *)(param_2 + 0x68);
  if ((longlong *)(param_1 + 0x68) != plVar6) {
    if (0xf < *(ulonglong *)(param_2 + 0x80)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140019160((longlong *)(param_1 + 0x68),plVar6,*(undefined8 *)(param_2 + 0x78));
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 200) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0xd8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  uVar4 = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x120) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x140);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(param_1 + 0x140) = uVar4;
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  uVar4 = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x158) = uVar4;
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  uVar4 = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x170) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x180);
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_2 + 0x178);
  *(undefined8 *)(param_1 + 0x180) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 400) = uVar4;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_2 + 0x198);
  uVar4 = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  *(undefined8 *)(param_1 + 0x1a8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1c8);
  *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_2 + 0x1c0);
  *(undefined8 *)(param_1 + 0x1c8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1d8);
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_2 + 0x1e0);
  *(undefined1 *)(param_1 + 0x1e8) = *(undefined1 *)(param_2 + 0x1e8);
  *(undefined1 *)(param_1 + 0x1e9) = *(undefined1 *)(param_2 + 0x1e9);
  *(undefined1 *)(param_1 + 0x1ea) = *(undefined1 *)(param_2 + 0x1ea);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_2 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(param_2 + 0x1f8);
  return param_1;
}



/* 14002a660  FUN_14002a660  size=101 */

/* [analysis] engine; 101 bytes, 31 instrs, 3 branches; api: FUN_1400a36f0; callers: 1, callees: 0
    */

longlong FUN_14002a660(undefined8 *param_1,undefined2 param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  plVar1 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar1 != 0) {
    uVar3 = *plVar1 - 1;
    if (uVar3 < param_3) {
      param_3 = uVar3;
    }
    lVar2 = (longlong)param_1 + (param_3 + 1) * 2;
    lVar4 = thunk_FUN_1400a36f0(param_1,lVar2,param_2);
    if (lVar4 != lVar2) {
      return lVar4 - (longlong)param_1 >> 1;
    }
  }
  return -1;
}



/* 14002a6d0  FUN_14002a6d0  size=463 */

/* [analysis] engine; 463 bytes, 128 instrs, 14 branches; callers: 3, callees: 3 */

undefined8 *
FUN_14002a6d0(undefined8 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar7 = param_1[2];
  if (uVar7 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar5 = uVar7 - param_2;
  uVar6 = param_3;
  if (uVar5 < param_3) {
    uVar6 = uVar5;
  }
  if (uVar6 == param_5) {
    puVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    FUN_1405f3b80((longlong)puVar4 + param_2 * 2,param_4,param_5 * 2);
    return param_1;
  }
  uVar3 = param_1[3];
  if (param_5 < uVar6) {
    puVar4 = param_1;
    if (7 < uVar3) {
      puVar4 = (undefined8 *)*param_1;
    }
    lVar1 = (longlong)puVar4 + param_2 * 2;
    FUN_1405f3b80(lVar1,param_4,param_5 * 2);
    FUN_1405f3b80(lVar1 + param_5 * 2,lVar1 + uVar6 * 2,(uVar5 - uVar6) * 2 + 2);
    param_1[2] = (uVar7 - uVar6) + param_5;
  }
  else {
    uVar8 = param_5 - uVar6;
    if (uVar3 - uVar7 < uVar8) {
      param_1 = (undefined8 *)FUN_14002a8a0(param_1,uVar8,param_3,param_2,uVar6,param_4,param_5);
    }
    else {
      param_1[2] = uVar7 + uVar8;
      puVar4 = param_1;
      if (7 < uVar3) {
        puVar4 = (undefined8 *)*param_1;
      }
      uVar3 = (longlong)puVar4 + param_2 * 2;
      uVar2 = uVar3 + uVar6 * 2;
      if ((uVar3 < param_4 + param_5 * 2) && (param_4 <= (longlong)puVar4 + uVar7 * 2)) {
        if (param_4 < uVar2) {
          uVar7 = (longlong)(uVar2 - param_4) >> 1;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = param_5;
      }
      FUN_1405f3b80(uVar2 + uVar8 * 2,uVar2,(uVar5 - uVar6) * 2 + 2);
      FUN_1405f3b80(uVar3,param_4,uVar7 * 2);
      FUN_1405f3b80(uVar7 * 2 + uVar3,param_4 + (uVar7 + uVar8) * 2,(param_5 - uVar7) * 2);
    }
  }
  return param_1;
}



/* 14002a8a0  FUN_14002a8a0  size=385 */

/* [analysis] engine; 385 bytes, 100 instrs, 7 branches; callers: 1, callees: 5 */

longlong *
FUN_14002a8a0(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined8 param_6,longlong param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  lVar4 = param_1[2];
  uVar10 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar5 = param_1[3];
  uVar9 = lVar4 + param_2 | 7;
  if ((uVar9 < 0x7fffffffffffffff) && (uVar5 <= 0x7ffffffffffffffe - (uVar5 >> 1))) {
    uVar1 = uVar5 + (uVar5 >> 1);
    uVar10 = uVar9;
    if (uVar9 < uVar1) {
      uVar10 = uVar1;
    }
    uVar9 = uVar10 + 1;
    if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  else {
    uVar9 = 0x7fffffffffffffff;
  }
  lVar8 = FUN_14001ae20(uVar9 * 2);
  param_1[3] = uVar10;
  param_1[2] = lVar4 + param_2;
  lVar2 = param_4 * 2 + lVar8;
  lVar3 = ((lVar4 - param_4) - param_5) * 2 + 2;
  lVar7 = (param_4 + param_5) * 2;
  lVar4 = lVar8 + (param_4 + param_7) * 2;
  if (uVar5 < 8) {
    FUN_1405f3b80(lVar8,param_1);
    FUN_1405f3b80(lVar2,param_6,param_7 * 2);
    FUN_1405f3b80(lVar4,lVar7 + (longlong)param_1,lVar3);
  }
  else {
    lVar6 = *param_1;
    FUN_1405f3b80(lVar8,lVar6);
    FUN_1405f3b80(lVar2,param_6,param_7 * 2);
    FUN_1405f3b80(lVar4,lVar6 + lVar7,lVar3);
    FUN_14001b830(param_1,lVar6,uVar5);
  }
  *param_1 = lVar8;
  return param_1;
}



/* 14002aa30  FUN_14002aa30  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 0 branches; callers: 185, callees: 2 */

int FUN_14002aa30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_14013563c(*puVar2,param_1,0x7fffffff,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 14002aa90  FUN_14002aa90  size=81 */

/* [analysis] engine; 81 bytes, 23 instrs, 0 branches; callers: 315, callees: 2 */

void FUN_14002aa90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_140022210();
  FUN_14013e40c(*puVar1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  return;
}



/* 14002aaf0  FUN_14002aaf0  size=410 */

/* [analysis] engine; 410 bytes, 90 instrs, 0 branches; callers: 2, callees: 0 */

float * FUN_14002aaf0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_3[4];
  fVar6 = param_3[7];
  *param_1 = *param_3 * fVar2 + param_3[3] * fVar1 + fVar3 * param_3[6];
  fVar7 = param_3[5];
  fVar8 = param_2[5];
  fVar9 = param_3[8];
  fVar10 = param_2[4];
  param_1[1] = param_3[1] * fVar2 + fVar5 * fVar1 + fVar6 * fVar3;
  fVar5 = param_3[1];
  fVar6 = param_3[3];
  fVar11 = param_3[6];
  param_1[2] = param_3[2] * fVar2 + fVar7 * fVar1 + fVar9 * fVar3;
  fVar1 = param_3[2];
  fVar2 = param_3[4];
  fVar3 = param_3[5];
  fVar7 = param_3[7];
  fVar9 = param_3[8];
  fVar12 = param_2[7];
  param_1[3] = fVar4 * *param_3 + fVar10 * fVar6 + fVar8 * fVar11;
  fVar6 = param_3[3];
  fVar11 = param_2[8];
  param_1[4] = fVar4 * fVar5 + fVar10 * fVar2 + fVar8 * fVar7;
  fVar2 = param_3[6];
  param_1[5] = fVar4 * fVar1 + fVar10 * fVar3 + fVar8 * fVar9;
  fVar1 = param_2[6];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_3[5];
  fVar7 = param_3[4];
  fVar8 = param_3[7];
  param_1[6] = fVar1 * *param_3 + fVar12 * fVar6 + fVar11 * fVar2;
  param_1[7] = fVar1 * fVar3 + fVar12 * fVar7 + fVar11 * fVar8;
  param_1[8] = fVar1 * fVar4 + fVar12 * fVar5 + fVar11 * param_3[8];
  return param_1;
}



/* 14002ac90  FUN_14002ac90  size=121 */

/* [analysis] engine; 121 bytes, 30 instrs, 0 branches; callers: 1, callees: 2 */

undefined8 * FUN_14002ac90(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = FUN_1405ea080(param_2);
  uVar2 = FUN_1405ed8d0(param_2);
  *param_1 = 0x3ff0000000000000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = uVar1;
  param_1[8] = uVar1;
  param_1[5] = uVar2 ^ 0x8000000000000000;
  param_1[7] = uVar2;
  return param_1;
}



/* 14002ad10  FUN_14002ad10  size=137 */

/* [analysis] engine; 137 bytes, 33 instrs, 0 branches; callers: 2, callees: 0 */

double * FUN_14002ad10(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar3 = param_2[4];
  dVar4 = param_2[7];
  dVar5 = param_3[2];
  dVar6 = param_2[3];
  dVar7 = param_2[6];
  dVar8 = param_2[8];
  dVar9 = param_2[5];
  *param_1 = dVar2 * param_2[1] + dVar1 * *param_2 + dVar5 * param_2[2];
  param_1[2] = dVar2 * dVar4 + dVar1 * dVar7 + dVar5 * dVar8;
  param_1[1] = dVar2 * dVar3 + dVar1 * dVar6 + dVar5 * dVar9;
  return param_1;
}



/* 14002ada0  FUN_14002ada0  size=146 */

/* [analysis] engine; 146 bytes, 33 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_14002ada0(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0xc0,0);
  uVar1 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar1;
  uVar1 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar1;
  uVar1 = param_2[5];
  puVar2[4] = param_2[4];
  puVar2[5] = uVar1;
  uVar1 = param_2[7];
  puVar2[6] = param_2[6];
  puVar2[7] = uVar1;
  uVar1 = param_2[9];
  puVar2[8] = param_2[8];
  puVar2[9] = uVar1;
  uVar1 = param_2[0xb];
  puVar2[10] = param_2[10];
  puVar2[0xb] = uVar1;
  uVar1 = param_2[0xd];
  puVar2[0xc] = param_2[0xc];
  puVar2[0xd] = uVar1;
  uVar1 = param_2[0xf];
  puVar2[0xe] = param_2[0xe];
  puVar2[0xf] = uVar1;
  uVar1 = param_2[0x11];
  puVar2[0x10] = param_2[0x10];
  puVar2[0x11] = uVar1;
  uVar1 = param_2[0x13];
  puVar2[0x12] = param_2[0x12];
  puVar2[0x13] = uVar1;
  uVar1 = param_2[0x15];
  puVar2[0x14] = param_2[0x14];
  puVar2[0x15] = uVar1;
  uVar1 = param_2[0x17];
  puVar2[0x16] = param_2[0x16];
  puVar2[0x17] = uVar1;
  return;
}



/* 14002ae40  FUN_14002ae40  size=195 */

/* [analysis] engine; 195 bytes, 48 instrs, 0 branches; callers: 1, callees: 0 */

float * FUN_14002ae40(float *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  float fStack_c;
  
  dVar1 = param_2[1];
  dVar2 = param_2[2];
  *param_1 = (float)*param_2;
  param_1[1] = (float)dVar1;
  param_1[2] = (float)dVar2;
  param_1[3] = fStack_c;
  dVar1 = param_2[4];
  dVar2 = param_2[5];
  param_1[4] = (float)param_2[3];
  param_1[5] = (float)dVar1;
  param_1[6] = (float)dVar2;
  param_1[7] = fStack_c;
  dVar1 = param_2[7];
  dVar2 = param_2[8];
  param_1[8] = (float)param_2[6];
  param_1[9] = (float)dVar1;
  param_1[10] = (float)dVar2;
  param_1[0xb] = fStack_c;
  return param_1;
}



/* 14002af10  FUN_14002af10  size=226 */

/* [analysis] engine; 226 bytes, 50 instrs, 0 branches; callers: 16, callees: 0 */

float * FUN_14002af10(float *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = param_2[1];
  dVar2 = param_2[2];
  dVar3 = param_2[3];
  *param_1 = (float)*param_2;
  param_1[1] = (float)dVar1;
  param_1[2] = (float)dVar2;
  param_1[3] = (float)dVar3;
  dVar1 = param_2[5];
  dVar2 = param_2[6];
  dVar3 = param_2[7];
  param_1[4] = (float)param_2[4];
  param_1[5] = (float)dVar1;
  param_1[6] = (float)dVar2;
  param_1[7] = (float)dVar3;
  dVar1 = param_2[9];
  dVar2 = param_2[10];
  dVar3 = param_2[0xb];
  param_1[8] = (float)param_2[8];
  param_1[9] = (float)dVar1;
  param_1[10] = (float)dVar2;
  param_1[0xb] = (float)dVar3;
  dVar1 = param_2[0xd];
  dVar2 = param_2[0xe];
  dVar3 = param_2[0xf];
  param_1[0xc] = (float)param_2[0xc];
  param_1[0xd] = (float)dVar1;
  param_1[0xe] = (float)dVar2;
  param_1[0xf] = (float)dVar3;
  return param_1;
}



/* 14002b000  FUN_14002b000  size=69 */

/* [analysis] engine; 69 bytes, 16 instrs, 1 branches; callers: 2, callees: 1 */

double FUN_14002b000(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405e90f0(-param_1);
  if (0.0 <= param_1) {
    return dVar1 + 1.5707963267948966;
  }
  return dVar1 - 1.5707963267948966;
}



/* 14002b050  seSplinePathList::scalar_deleting_destructor  size=99 */

/* [analysis] engine; 99 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seNamedObjectList<seSplinePath> * __thiscall
seSplinePathList::scalar_deleting_destructor(seSplinePathList *this,ulonglong param_1)

{
  seSplinePathList_vftable *psVar1;
  
                    /* inlined destructor:
                       seNamedObjectList<seSplinePath>::~seNamedObjectList<seSplinePath> */
  this->vftablePtr = (seSplinePathList_vftable *)&seNamedObjectList<seSplinePath>::vftable;
  FUN_14002f890(this + 1);
  psVar1 = this[1].vftablePtr;
  this[1].vftablePtr = (seSplinePathList_vftable *)0x0;
  thunk_FUN_14014aa00(psVar1,0x10);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x30);
  }
  return (seNamedObjectList<seSplinePath> *)this;
}



/* 14002b0c0  FUN_14002b0c0  size=307 */

/* [analysis] engine; 307 bytes, 68 instrs, 0 branches; callers: 17, callees: 0 */

double * FUN_14002b0c0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *param_2;
  dVar2 = param_2[3];
  dVar3 = param_3[3];
  dVar4 = param_2[1];
  dVar5 = param_3[2];
  dVar6 = param_2[2];
  dVar7 = *param_3;
  dVar8 = param_3[1];
  *param_1 = ((dVar1 * dVar7 - dVar4 * dVar8) - dVar6 * dVar5) - dVar2 * dVar3;
  param_1[1] = (dVar7 * dVar4 + dVar1 * dVar8 + dVar6 * dVar3) - dVar5 * dVar2;
  param_1[2] = (dVar7 * dVar6 + dVar1 * dVar5 + dVar8 * dVar2) - dVar4 * dVar3;
  param_1[3] = (dVar7 * dVar2 + dVar1 * dVar3 + dVar4 * dVar5) - dVar8 * dVar6;
  return param_1;
}



/* 14002b200  FUN_14002b200  size=944 */

/* [analysis] engine; 944 bytes, 210 instrs, 9 branches; callers: 12, callees: 4 */

double * FUN_14002b200(double *param_1,double *param_2,double *param_3,double param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  
  dVar4 = *param_2;
  dVar2 = param_2[1];
  dVar11 = param_2[2];
  dVar10 = param_2[3];
  dVar3 = *param_3;
  dVar12 = param_3[1];
  auVar1 = *(undefined1 (*) [16])(param_3 + 2);
  dVar9 = dVar2 * dVar2 + dVar4 * dVar4 + dVar11 * dVar11 + dVar10 * dVar10;
  if (dVar9 < 0.0) {
    dVar9 = (double)FUN_14014eb10(dVar9);
  }
  else {
    dVar9 = SQRT(dVar9);
  }
  dVar9 = 1.0 / dVar9;
  dVar7 = auVar1._8_8_;
  dVar11 = dVar9 * dVar11;
  dVar4 = dVar9 * dVar4;
  dVar2 = dVar9 * dVar2;
  dVar9 = dVar9 * dVar10;
  dVar5 = auVar1._0_8_;
  dVar10 = dVar12 * dVar12 + dVar3 * dVar3 + dVar5 * dVar5 + dVar7 * dVar7;
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10(dVar10);
  }
  else {
    dVar10 = SQRT(dVar10);
  }
  dVar10 = 1.0 / dVar10;
  dVar5 = dVar10 * dVar5;
  uVar14 = (uint)((ulonglong)dVar5 >> 0x20);
  dVar3 = dVar10 * dVar3;
  uVar16 = (uint)((ulonglong)dVar3 >> 0x20);
  dVar12 = dVar10 * dVar12;
  uVar15 = (uint)((ulonglong)dVar12 >> 0x20);
  dVar10 = dVar10 * dVar7;
  uVar13 = (uint)((ulonglong)dVar10 >> 0x20);
  dVar7 = dVar12 * dVar2 + dVar3 * dVar4 + dVar5 * dVar11 + dVar10 * dVar9;
  uVar17 = SUB84(dVar7,0);
  uVar18 = (uint)((ulonglong)dVar7 >> 0x20);
  if (dVar7 < 0.0) {
    uVar18 = uVar18 ^ 0x80000000;
    uVar13 = uVar13 ^ 0x80000000;
    uVar14 = uVar14 ^ 0x80000000;
    uVar15 = uVar15 ^ 0x80000000;
    uVar16 = uVar16 ^ 0x80000000;
  }
  if ((double)CONCAT44(uVar18,uVar17) < 0.9995 || (double)CONCAT44(uVar18,uVar17) == 0.9995) {
    dVar6 = (double)FUN_1405e8740(CONCAT44(uVar18,uVar17));
    dVar7 = (double)FUN_1405ed8d0(dVar6 * param_4);
    dVar8 = (double)FUN_1405ed8d0(dVar6);
    dVar7 = dVar7 / dVar8;
    dVar6 = (double)FUN_1405ea080(dVar6 * param_4);
    dVar6 = dVar6 - dVar7 * (double)CONCAT44(uVar18,uVar17);
    *param_1 = dVar7 * (double)CONCAT44(uVar16,SUB84(dVar3,0)) + dVar6 * dVar4;
    param_1[1] = dVar7 * (double)CONCAT44(uVar15,SUB84(dVar12,0)) + dVar6 * dVar2;
    param_1[2] = dVar7 * (double)CONCAT44(uVar14,SUB84(dVar5,0)) + dVar6 * dVar11;
    param_1[3] = dVar7 * (double)CONCAT44(uVar13,SUB84(dVar10,0)) + dVar6 * dVar9;
  }
  else {
    dVar11 = ((double)CONCAT44(uVar14,SUB84(dVar5,0)) - dVar11) * param_4 + dVar11;
    dVar2 = ((double)CONCAT44(uVar15,SUB84(dVar12,0)) - dVar2) * param_4 + dVar2;
    dVar4 = ((double)CONCAT44(uVar16,SUB84(dVar3,0)) - dVar4) * param_4 + dVar4;
    dVar9 = ((double)CONCAT44(uVar13,SUB84(dVar10,0)) - dVar9) * param_4 + dVar9;
    dVar12 = dVar2 * dVar2 + dVar4 * dVar4 + dVar11 * dVar11 + dVar9 * dVar9;
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_14014eb10(dVar12);
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    dVar12 = 1.0 / dVar12;
    *param_1 = dVar12 * dVar4;
    param_1[1] = dVar12 * dVar2;
    param_1[2] = dVar12 * dVar11;
    param_1[3] = dVar12 * dVar9;
  }
  return param_1;
}



/* 14002b5b0  FUN_14002b5b0  size=211 */

/* [analysis] engine; 211 bytes, 60 instrs, 11 branches; callers: 2, callees: 1 */

undefined8 FUN_14002b5b0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  plVar1 = DAT_140798f78;
  lVar7 = 0;
  uVar6 = DAT_140798f90;
  uVar8 = DAT_140798f90;
  do {
    if (uVar6 == DAT_140798f98 + uVar8) {
      return 0;
    }
    if (plVar1 == (longlong *)0x0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *plVar1;
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 8) + (*(longlong *)(lVar3 + 0x10) - 1U & uVar6) * 8)
    ;
    puVar4 = (undefined8 *)(lVar3 + 0xa8);
    puVar5 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    if (7 < *(ulonglong *)(lVar3 + 0xc0)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    if (*(longlong *)(lVar3 + 0xb8) == param_2[2]) {
      if ((*(longlong *)(lVar3 + 0xb8) == 0) || (iVar2 = FUN_14001eda0(puVar4,puVar5), iVar2 == 0))
      {
        if (plVar1 != (longlong *)0x0) {
          lVar7 = *plVar1;
        }
        return *(undefined8 *)
                (*(longlong *)(lVar7 + 8) + (*(longlong *)(lVar7 + 0x10) - 1U & uVar6) * 8);
      }
      uVar8 = DAT_140798f90;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



/* 14002b690  FUN_14002b690  size=2610 */

/* [analysis] engine; 2610 bytes, 565 instrs, 14 branches; api: operator_new, FUN_14014aa00;
   callers: 1, callees: 0 */

ulonglong FUN_14002b690(undefined4 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  __uint64 _Var14;
  void *pvVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *puVar17;
  longlong lVar18;
  undefined1 (*pauVar19) [16];
  double *pdVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  longlong lVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  
  iVar25 = (int)((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4)) / 0x68);
  param_1[1] = iVar25;
  if (iVar25 < 6) {
    uVar24 = -(*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4) >> 0x3f) & 0xffffffffffffff00
    ;
  }
  else {
    *param_1 = 0x54;
    uVar24 = (ulonglong)(iVar25 + -2);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar24;
    _Var14 = SUB168(ZEXT816(0x18) * auVar3,0);
    if (SUB168(ZEXT816(0x18) * auVar3,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    pvVar15 = operator_new(_Var14);
    iVar25 = 0;
    if (uVar24 != 0) {
      puVar17 = (undefined8 *)((longlong)pvVar15 + 0x10);
      do {
        puVar17[-2] = 0;
        puVar17[-1] = 0;
        *puVar17 = 0;
        puVar17 = puVar17 + 3;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    uVar24 = (ulonglong)(param_1[1] + -1);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar24;
    _Var14 = SUB168(ZEXT816(0x18) * auVar4,0);
    if (SUB168(ZEXT816(0x18) * auVar4,8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    pauVar16 = operator_new(_Var14);
    if (uVar24 != 0) {
      pauVar19 = pauVar16 + 1;
      do {
        *(undefined8 *)pauVar19[-1] = 0;
        *(undefined8 *)(pauVar19[-1] + 8) = 0;
        *(undefined8 *)*pauVar19 = 0;
        pauVar19 = (undefined1 (*) [16])(pauVar19[1] + 8);
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    iVar27 = 0;
    iVar22 = param_1[1];
    if (0 < iVar22 + -1) {
      lVar18 = 0;
      pauVar19 = pauVar16;
      do {
        lVar21 = *(longlong *)(param_1 + 4);
        dVar35 = *(double *)(lVar18 + 0x68 + lVar21) - *(double *)(lVar18 + lVar21);
        dVar28 = (*(double *)(lVar18 + 0x78 + lVar21) - *(double *)(lVar18 + 0x10 + lVar21)) /
                 dVar35;
        dVar29 = *(double *)(lVar18 + 0x80 + lVar21);
        dVar34 = *(double *)(lVar18 + 0x18 + lVar21);
        auVar5._8_4_ = SUB84(dVar28,0);
        auVar5._0_8_ = (*(double *)(lVar18 + 0x70 + lVar21) - *(double *)(lVar18 + 8 + lVar21)) /
                       dVar35;
        auVar5._12_4_ = (int)((ulonglong)dVar28 >> 0x20);
        *pauVar19 = auVar5;
        *(double *)pauVar19[1] = (dVar29 - dVar34) / dVar35;
        iVar27 = iVar27 + 1;
        lVar18 = lVar18 + 0x68;
        pauVar19 = (undefined1 (*) [16])(pauVar19[1] + 8);
        iVar22 = param_1[1];
      } while (iVar27 < iVar22 + -1);
    }
    iVar27 = 1;
    if (1 < iVar22 + -1) {
      pauVar19 = pauVar16 + 1;
      do {
        dVar28 = *(double *)pauVar19[1] - *(double *)(pauVar19[-1] + 8);
        dVar29 = *(double *)(pauVar19[1] + 8);
        dVar34 = *(double *)*pauVar19;
        pdVar20 = (double *)(((longlong)pvVar15 - (longlong)pauVar16) + -0x10 + (longlong)pauVar19);
        *pdVar20 = ABS(*(double *)(*pauVar19 + 8) - *(double *)pauVar19[-1]);
        *(int *)(pdVar20 + 1) = SUB84(dVar28,0);
        *(uint *)((longlong)pdVar20 + 0xc) = (uint)((ulonglong)dVar28 >> 0x20) & 0x7fffffff;
        *(double *)(((longlong)pvVar15 - (longlong)pauVar16) + (longlong)pauVar19) =
             ABS(dVar29 - dVar34);
        iVar27 = iVar27 + 1;
        pauVar19 = (undefined1 (*) [16])(pauVar19[1] + 8);
        iVar22 = param_1[1];
      } while (iVar27 < iVar22 + -1);
    }
    iVar27 = 2;
    if (2 < iVar22 + -2) {
      lVar18 = 0xd0;
      pdVar20 = (double *)((longlong)pvVar15 + 0x10);
      do {
        dVar29 = pdVar20[6];
        dVar36 = (pdVar20[5] *
                  *(double *)((longlong)pauVar16 + (0x10 - (longlong)pvVar15) + (longlong)pdVar20) +
                 pdVar20[-1] *
                 *(double *)((longlong)pauVar16 + (0x28 - (longlong)pvVar15) + (longlong)pdVar20)) /
                 (pdVar20[5] + pdVar20[-1]);
        dVar34 = *(double *)((longlong)pauVar16 + (0x18 - (longlong)pvVar15) + (longlong)pdVar20);
        dVar28 = *pdVar20;
        dVar35 = *(double *)((longlong)pauVar16 + (0x30 - (longlong)pvVar15) + (longlong)pdVar20);
        dVar37 = *pdVar20;
        lVar21 = *(longlong *)(param_1 + 4);
        auVar8._8_4_ = SUB84(dVar36,0);
        auVar8._0_8_ = (pdVar20[4] *
                        *(double *)
                         ((longlong)pauVar16 + (8 - (longlong)pvVar15) + (longlong)pdVar20) +
                       pdVar20[-2] *
                       *(double *)
                        ((longlong)pauVar16 + (0x20 - (longlong)pvVar15) + (longlong)pdVar20)) /
                       (pdVar20[4] + pdVar20[-2]);
        auVar8._12_4_ = (int)((ulonglong)dVar36 >> 0x20);
        *(undefined1 (*) [16])(lVar18 + 0x20 + lVar21) = auVar8;
        *(double *)(lVar18 + 0x30 + lVar21) =
             (dVar29 * dVar34 + dVar28 * dVar35) / (dVar29 + dVar37);
        iVar27 = iVar27 + 1;
        pdVar20 = pdVar20 + 3;
        lVar18 = lVar18 + 0x68;
      } while (iVar27 < param_1[1] + -2);
    }
    pdVar20 = *(double **)(param_1 + 4);
    dVar29 = *pdVar20;
    dVar37 = dVar29 - dVar29;
    dVar28 = pdVar20[0xd] - dVar29;
    dVar29 = pdVar20[0x1a] - dVar29;
    dVar35 = pdVar20[0xe] - pdVar20[1];
    dVar31 = pdVar20[0xf] - pdVar20[2];
    dVar34 = dVar29 / dVar28;
    dVar36 = dVar29 * dVar29 - dVar29 * dVar28;
    dVar30 = ((pdVar20[0x1b] - pdVar20[1]) - dVar34 * dVar35) / dVar36;
    dVar29 = ((pdVar20[0x1c] - pdVar20[2]) - dVar34 * dVar31) / dVar36;
    dVar36 = ((pdVar20[0x1d] - pdVar20[3]) - dVar34 * (pdVar20[0x10] - pdVar20[3])) / dVar36;
    dVar29 = (dVar31 - dVar29 * dVar28 * dVar28) / dVar28 + (dVar29 + dVar29) * dVar37;
    auVar11._8_4_ = SUB84(dVar29,0);
    auVar11._0_8_ = (dVar35 - dVar30 * dVar28 * dVar28) / dVar28 + (dVar30 + dVar30) * dVar37;
    auVar11._12_4_ = (int)((ulonglong)dVar29 >> 0x20);
    *(undefined1 (*) [16])(pdVar20 + 4) = auVar11;
    pdVar20[6] = ((pdVar20[0x10] - pdVar20[3]) - dVar36 * dVar28 * dVar28) / dVar28 +
                 (dVar36 + dVar36) * dVar37;
    pdVar20 = *(double **)(param_1 + 4);
    dVar35 = pdVar20[0xd] - *pdVar20;
    dVar28 = pdVar20[0x1a] - *pdVar20;
    dVar34 = pdVar20[0xe] - pdVar20[1];
    dVar36 = pdVar20[0xf] - pdVar20[2];
    dVar29 = dVar28 / dVar35;
    dVar37 = dVar28 * dVar28 - dVar28 * dVar35;
    dVar31 = ((pdVar20[0x1b] - pdVar20[1]) - dVar29 * dVar34) / dVar37;
    dVar28 = ((pdVar20[0x1c] - pdVar20[2]) - dVar29 * dVar36) / dVar37;
    dVar37 = ((pdVar20[0x1d] - pdVar20[3]) - dVar29 * (pdVar20[0x10] - pdVar20[3])) / dVar37;
    dVar29 = (dVar36 - dVar28 * dVar35 * dVar35) / dVar35 + (dVar28 + dVar28) * dVar35;
    auVar9._8_4_ = SUB84(dVar29,0);
    auVar9._0_8_ = (dVar34 - dVar31 * dVar35 * dVar35) / dVar35 + (dVar31 + dVar31) * dVar35;
    auVar9._12_4_ = (int)((ulonglong)dVar29 >> 0x20);
    *(undefined1 (*) [16])(pdVar20 + 0x11) = auVar9;
    pdVar20[0x13] =
         ((pdVar20[0x10] - pdVar20[3]) - dVar37 * dVar35 * dVar35) / dVar35 +
         (dVar37 + dVar37) * dVar35;
    lVar21 = (longlong)(int)param_1[1];
    lVar18 = *(longlong *)(param_1 + 4);
    lVar23 = lVar21 * 0x68;
    lVar26 = (lVar21 + -2) * 0x68;
    lVar21 = (lVar21 + -3) * 0x68;
    pdVar20 = (double *)(lVar23 + -0x60 + lVar18);
    dVar30 = pdVar20[1];
    pdVar1 = (double *)(lVar26 + 8 + lVar18);
    pdVar2 = (double *)(lVar21 + 8 + lVar18);
    dVar28 = *pdVar2;
    dVar38 = pdVar2[1];
    dVar35 = *(double *)(lVar26 + lVar18) - *(double *)(lVar21 + lVar18);
    dVar37 = *(double *)(lVar23 + -0x68 + lVar18) - *(double *)(lVar21 + lVar18);
    dVar34 = *pdVar1 - dVar28;
    dVar36 = pdVar1[1] - dVar38;
    dVar31 = *(double *)(lVar26 + 0x18 + lVar18) - *(double *)(lVar21 + 0x18 + lVar18);
    dVar29 = dVar37 / dVar35;
    dVar37 = dVar37 * dVar37 - dVar37 * dVar35;
    dVar32 = ((*pdVar20 - dVar28) - dVar29 * dVar34) / dVar37;
    dVar28 = ((dVar30 - dVar38) - dVar29 * dVar36) / dVar37;
    dVar37 = ((*(double *)(lVar23 + -0x50 + lVar18) - *(double *)(lVar21 + 0x18 + lVar18)) -
             dVar29 * dVar31) / dVar37;
    dVar29 = (dVar36 - dVar28 * dVar35 * dVar35) / dVar35 + (dVar28 + dVar28) * dVar35;
    auVar10._8_4_ = SUB84(dVar29,0);
    auVar10._0_8_ = (dVar34 - dVar32 * dVar35 * dVar35) / dVar35 + (dVar32 + dVar32) * dVar35;
    auVar10._12_4_ = (int)((ulonglong)dVar29 >> 0x20);
    *(undefined1 (*) [16])(lVar26 + 0x20 + lVar18) = auVar10;
    *(double *)(lVar26 + 0x30 + lVar18) =
         (dVar31 - dVar37 * dVar35 * dVar35) / dVar35 + (dVar37 + dVar37) * dVar35;
    lVar21 = (longlong)(int)param_1[1];
    lVar18 = *(longlong *)(param_1 + 4);
    lVar26 = lVar21 * 0x68;
    lVar23 = (lVar21 + -2) * 0x68;
    lVar21 = (lVar21 + -3) * 0x68;
    pdVar20 = (double *)(lVar26 + -0x60 + lVar18);
    pdVar1 = (double *)(lVar23 + 8 + lVar18);
    auVar3 = *(undefined1 (*) [16])(lVar21 + 8 + lVar18);
    dVar37 = *(double *)(lVar26 + -0x68 + lVar18) - *(double *)(lVar21 + lVar18);
    dVar34 = *(double *)(lVar23 + lVar18) - *(double *)(lVar21 + lVar18);
    dVar28 = *pdVar1 - auVar3._0_8_;
    auVar13._4_8_ = dVar30;
    auVar13._0_4_ = auVar3._4_4_;
    auVar33._0_8_ = auVar13._0_8_ << 0x20;
    auVar33._8_4_ = auVar3._8_4_;
    auVar33._12_4_ = auVar3._12_4_;
    dVar31 = pdVar1[1] - auVar33._8_8_;
    dVar30 = *(double *)(lVar23 + 0x18 + lVar18) - *(double *)(lVar21 + 0x18 + lVar18);
    dVar38 = dVar37 / dVar34;
    dVar36 = dVar37 * dVar37 - dVar34 * dVar37;
    dVar29 = ((*pdVar20 - auVar3._0_8_) - dVar38 * dVar28) / dVar36;
    dVar35 = ((pdVar20[1] - auVar33._8_8_) - dVar38 * dVar31) / dVar36;
    dVar36 = ((*(double *)(lVar26 + -0x50 + lVar18) - *(double *)(lVar21 + 0x18 + lVar18)) -
             dVar38 * dVar30) / dVar36;
    dVar35 = (dVar31 - dVar35 * dVar34 * dVar34) / dVar34 + (dVar35 + dVar35) * dVar37;
    auVar12._8_4_ = SUB84(dVar35,0);
    auVar12._0_8_ = (dVar28 - dVar29 * dVar34 * dVar34) / dVar34 + (dVar29 + dVar29) * dVar37;
    auVar12._12_4_ = (int)((ulonglong)dVar35 >> 0x20);
    *(undefined1 (*) [16])(lVar26 + -0x48 + lVar18) = auVar12;
    *(double *)(lVar26 + -0x38 + lVar18) =
         (dVar30 - dVar36 * dVar34 * dVar34) / dVar34 + (dVar36 + dVar36) * dVar37;
    if (0 < param_1[1] + -1) {
      lVar18 = 0;
      do {
        lVar21 = *(longlong *)(param_1 + 4);
        dVar35 = *(double *)(lVar18 + 0x70 + lVar21) - *(double *)(lVar18 + 8 + lVar21);
        dVar37 = *(double *)(lVar18 + 0x78 + lVar21) - *(double *)(lVar18 + 0x10 + lVar21);
        dVar30 = *(double *)(lVar18 + 0x80 + lVar21) - *(double *)(lVar18 + 0x18 + lVar21);
        dVar36 = *(double *)(lVar18 + 0x68 + lVar21) - *(double *)(lVar18 + lVar21);
        dVar38 = dVar36 * dVar36;
        dVar31 = dVar36 * dVar38;
        dVar29 = *(double *)(lVar18 + 0x20 + lVar21);
        dVar34 = *(double *)(lVar18 + 0x28 + lVar21);
        dVar28 = *(double *)(lVar18 + 0x30 + lVar21);
        dVar34 = (dVar37 * 3.0 - (dVar34 + dVar34 + *(double *)(lVar18 + 0x90 + lVar21)) * dVar36) /
                 dVar38;
        auVar7._8_4_ = SUB84(dVar34,0);
        auVar7._0_8_ = (dVar35 * 3.0 -
                       (dVar29 + dVar29 + *(double *)(lVar18 + 0x88 + lVar21)) * dVar36) / dVar38;
        auVar7._12_4_ = (int)((ulonglong)dVar34 >> 0x20);
        *(undefined1 (*) [16])(lVar18 + 0x38 + lVar21) = auVar7;
        *(double *)(lVar18 + 0x48 + lVar21) =
             (dVar30 * 3.0 - (dVar28 + dVar28 + *(double *)(lVar18 + 0x98 + lVar21)) * dVar36) /
             dVar38;
        lVar21 = *(longlong *)(param_1 + 4);
        dVar29 = ((*(double *)(lVar18 + 0x28 + lVar21) + *(double *)(lVar18 + 0x90 + lVar21)) *
                  dVar36 - dVar37 * 2.0) / dVar31;
        auVar6._8_4_ = SUB84(dVar29,0);
        auVar6._0_8_ = ((*(double *)(lVar18 + 0x88 + lVar21) + *(double *)(lVar18 + 0x20 + lVar21))
                        * dVar36 - dVar35 * 2.0) / dVar31;
        auVar6._12_4_ = (int)((ulonglong)dVar29 >> 0x20);
        *(undefined1 (*) [16])(lVar18 + 0x50 + lVar21) = auVar6;
        *(double *)(lVar18 + 0x60 + lVar21) =
             ((*(double *)(lVar18 + 0x30 + lVar21) + *(double *)(lVar18 + 0x98 + lVar21)) * dVar36 -
             dVar30 * 2.0) / dVar31;
        iVar25 = iVar25 + 1;
        lVar18 = lVar18 + 0x68;
      } while (iVar25 < param_1[1] + -1);
    }
    thunk_FUN_14014aa00(pvVar15);
    thunk_FUN_14014aa00(pauVar16);
    iVar25 = param_1[1] + -1;
    *(double *)(param_1 + 2) =
         (double)iVar25 /
         ((*(double **)(param_1 + 4))[(longlong)(int)param_1[1] * 0xd + -0xd] -
         **(double **)(param_1 + 4));
    uVar24 = CONCAT71((uint7)(uint3)((uint)iVar25 >> 8),1);
  }
  return uVar24;
}



/* 14002c0d0  FUN_14002c0d0  size=2513 */

/* [analysis] engine; 2513 bytes, 549 instrs, 26 branches; api: operator_new, FUN_14014aa00;
   callers: 1, callees: 1 */

ulonglong FUN_14002c0d0(uint *param_1,undefined8 param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  __uint64 _Var17;
  undefined8 *puVar18;
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  undefined1 (*pauVar21) [16];
  undefined8 *puVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  uint uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  undefined1 (*pauVar33) [16];
  longlong lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  
  lVar26 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4);
  uVar25 = (int)(lVar26 / 0x68) + (int)(lVar26 >> 0x3f) + (int)-(lVar26 >> 0x3f);
  param_1[1] = uVar25;
  if ((int)uVar25 < 3) {
    return -(lVar26 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x953;
  uVar31 = (ulonglong)(int)uVar25;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar31;
  _Var17 = SUB168(ZEXT816(0x18) * auVar4,0);
  if (SUB168(ZEXT816(0x18) * auVar4,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  puVar18 = operator_new(_Var17);
  puVar20 = puVar18 + 2;
  do {
    puVar20[-2] = 0;
    puVar20[-1] = 0;
    *puVar20 = 0;
    puVar20 = puVar20 + 3;
    uVar31 = uVar31 - 1;
  } while (uVar31 != 0);
  uVar31 = (ulonglong)(int)param_1[1];
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar31;
  _Var17 = SUB168(ZEXT816(0x18) * auVar5,0);
  if (SUB168(ZEXT816(0x18) * auVar5,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  pauVar19 = operator_new(_Var17);
  if (uVar31 != 0) {
    pauVar21 = pauVar19 + 1;
    do {
      *(undefined8 *)pauVar21[-1] = 0;
      *(undefined8 *)(pauVar21[-1] + 8) = 0;
      *(undefined8 *)*pauVar21 = 0;
      pauVar21 = (undefined1 (*) [16])(pauVar21[1] + 8);
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  uVar31 = (ulonglong)(int)param_1[1];
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar31;
  _Var17 = SUB168(ZEXT816(0x18) * auVar6,0);
  if (SUB168(ZEXT816(0x18) * auVar6,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  puVar20 = operator_new(_Var17);
  if (uVar31 != 0) {
    puVar22 = puVar20 + 2;
    do {
      puVar22[-2] = 0;
      puVar22[-1] = 0;
      *puVar22 = 0;
      puVar22 = puVar22 + 3;
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  uVar31 = (ulonglong)(int)param_1[1];
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar31;
  _Var17 = SUB168(ZEXT816(0x18) * auVar7,0);
  if (SUB168(ZEXT816(0x18) * auVar7,8) != 0) {
    _Var17 = 0xffffffffffffffff;
  }
  pauVar21 = operator_new(_Var17);
  if (uVar31 != 0) {
    pauVar23 = pauVar21 + 1;
    do {
      *(undefined8 *)pauVar23[-1] = 0;
      *(undefined8 *)(pauVar23[-1] + 8) = 0;
      *(undefined8 *)*pauVar23 = 0;
      pauVar23 = (undefined1 (*) [16])(pauVar23[1] + 8);
      uVar31 = uVar31 - 1;
    } while (uVar31 != 0);
  }
  if ((param_1[1] == 2) && ((*param_1 & 0x900) == 0x900)) {
    *param_1 = *param_1 & 0xfffff6ff | 0x400;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    *param_4 = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
  }
  uVar25 = *param_1;
  if ((uVar25 >> 8 & 1) == 0) {
    if ((uVar25 >> 9 & 1) == 0) {
      if ((uVar25 >> 10 & 1) == 0) goto LAB_14002c47f;
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      *(undefined8 *)*pauVar19 = 0x4000000000000000;
      *(undefined8 *)(*pauVar19 + 8) = 0x4000000000000000;
      *(undefined8 *)pauVar19[1] = 0x4000000000000000;
      *puVar20 = 0x3ff0000000000000;
      puVar20[1] = 0x3ff0000000000000;
      puVar20[2] = 0x3ff0000000000000;
      pdVar3 = *(double **)(param_1 + 4);
      dVar36 = pdVar3[0xd] - *pdVar3;
      dVar37 = ((pdVar3[0xe] - pdVar3[1]) * 3.0) / dVar36 - *param_3 * 0.5 * dVar36;
      dVar35 = ((pdVar3[0xf] - pdVar3[2]) * 3.0) / dVar36 - param_3[1] * 0.5 * dVar36;
      dVar36 = ((pdVar3[0x10] - pdVar3[3]) * 3.0) / dVar36 - dVar36 * param_3[2] * 0.5;
    }
    else {
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      *(undefined8 *)*pauVar19 = 0x3ff0000000000000;
      *(undefined8 *)(*pauVar19 + 8) = 0x3ff0000000000000;
      *(undefined8 *)pauVar19[1] = 0x3ff0000000000000;
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      dVar37 = *param_3;
      dVar35 = param_3[1];
      dVar36 = param_3[2];
    }
    auVar15._8_4_ = SUB84(dVar35,0);
    auVar15._0_8_ = dVar37;
    auVar15._12_4_ = (int)((ulonglong)dVar35 >> 0x20);
    *pauVar21 = auVar15;
    *(double *)pauVar21[1] = dVar36;
  }
  else {
    *puVar18 = 0;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *(undefined8 *)*pauVar19 = 0x3ff0000000000000;
    *(undefined8 *)(*pauVar19 + 8) = 0x3ff0000000000000;
    *(undefined8 *)pauVar19[1] = 0x3ff0000000000000;
    *puVar20 = 0x3ff0000000000000;
    puVar20[1] = 0x3ff0000000000000;
    puVar20[2] = 0x3ff0000000000000;
    pdVar3 = *(double **)(param_1 + 4);
    dVar38 = pdVar3[0xd] - *pdVar3;
    dVar36 = pdVar3[0x10];
    dVar37 = pdVar3[3];
    dVar35 = ((pdVar3[0xf] - pdVar3[2]) + (pdVar3[0xf] - pdVar3[2])) / dVar38;
    auVar8._8_4_ = SUB84(dVar35,0);
    auVar8._0_8_ = ((pdVar3[0xe] - pdVar3[1]) + (pdVar3[0xe] - pdVar3[1])) / dVar38;
    auVar8._12_4_ = (int)((ulonglong)dVar35 >> 0x20);
    *pauVar21 = auVar8;
    *(double *)pauVar21[1] = ((dVar36 - dVar37) + (dVar36 - dVar37)) / dVar38;
  }
LAB_14002c47f:
  uVar25 = param_1[1];
  if (1 < (int)(uVar25 - 1)) {
    lVar32 = 0;
    lVar34 = 0x68;
    iVar28 = 1;
    lVar26 = 0xd0;
    pauVar23 = pauVar19;
    do {
      pauVar33 = (undefined1 (*) [16])(pauVar23[1] + 8);
      dVar36 = *(double *)(*(longlong *)(param_1 + 4) + lVar26) -
               *(double *)(*(longlong *)(param_1 + 4) + lVar34);
      auVar9._8_4_ = SUB84(dVar36,0);
      auVar9._0_8_ = dVar36;
      auVar9._12_4_ = (int)((ulonglong)dVar36 >> 0x20);
      *(undefined1 (*) [16])(((longlong)puVar18 - (longlong)pauVar19) + (longlong)pauVar33) = auVar9
      ;
      *(double *)(((longlong)puVar18 - (longlong)pauVar19) + 0x10 + (longlong)pauVar33) = dVar36;
      dVar36 = *(double *)(lVar32 + 0xd0 + *(longlong *)(param_1 + 4)) -
               *(double *)(lVar32 + *(longlong *)(param_1 + 4));
      dVar36 = dVar36 + dVar36;
      auVar10._8_4_ = SUB84(dVar36,0);
      auVar10._0_8_ = dVar36;
      auVar10._12_4_ = (int)((ulonglong)dVar36 >> 0x20);
      *pauVar33 = auVar10;
      *(double *)(pauVar23[2] + 8) = dVar36;
      dVar36 = *(double *)(lVar32 + 0x68 + *(longlong *)(param_1 + 4)) -
               *(double *)(lVar32 + *(longlong *)(param_1 + 4));
      auVar11._8_4_ = SUB84(dVar36,0);
      auVar11._0_8_ = dVar36;
      auVar11._12_4_ = (int)((ulonglong)dVar36 >> 0x20);
      *(undefined1 (*) [16])(((longlong)puVar20 - (longlong)pauVar19) + (longlong)pauVar33) =
           auVar11;
      *(double *)(((longlong)puVar20 - (longlong)pauVar19) + 0x10 + (longlong)pauVar33) = dVar36;
      lVar24 = *(longlong *)(param_1 + 4);
      dVar41 = *(double *)(lVar32 + 0x68 + lVar24) - *(double *)(lVar32 + lVar24);
      dVar39 = *(double *)(lVar32 + 0xd0 + lVar24) - *(double *)(lVar32 + 0x68 + lVar24);
      dVar36 = *(double *)(lVar32 + 0x70 + lVar24);
      dVar37 = *(double *)(lVar32 + 0x78 + lVar24);
      dVar35 = *(double *)(lVar32 + 0x80 + lVar24);
      dVar38 = *(double *)(lVar32 + 0xe0 + lVar24);
      dVar40 = *(double *)(lVar32 + 0xe8 + lVar24);
      dVar1 = *(double *)(lVar32 + 0x10 + lVar24);
      dVar2 = *(double *)(lVar32 + 0x18 + lVar24);
      pdVar3 = (double *)(((longlong)pauVar21 - (longlong)pauVar19) + (longlong)pauVar33);
      *pdVar3 = (((dVar36 - *(double *)(lVar32 + 8 + lVar24)) * 3.0) / dVar41) * dVar39 +
                (((*(double *)(lVar32 + 0xd8 + lVar24) - dVar36) * 3.0) / dVar39) * dVar41;
      pdVar3[1] = (((dVar37 - dVar1) * 3.0) / dVar41) * dVar39 +
                  (((dVar38 - dVar37) * 3.0) / dVar39) * dVar41;
      *(double *)(((longlong)pauVar21 - (longlong)pauVar19) + 0x10 + (longlong)pauVar33) =
           (((dVar35 - dVar2) * 3.0) / dVar41) * dVar39 +
           (((dVar40 - dVar35) * 3.0) / dVar39) * dVar41;
      iVar28 = iVar28 + 1;
      lVar32 = lVar32 + 0x68;
      uVar25 = param_1[1];
      lVar26 = lVar26 + 0x68;
      lVar34 = lVar34 + 0x68;
      pauVar23 = pauVar33;
    } while (iVar28 < (int)(uVar25 - 1));
  }
  uVar31 = 0;
  lVar26 = 0x68;
  uVar29 = *param_1;
  if ((uVar29 >> 0xb & 1) == 0) {
    if ((uVar29 >> 0xc & 1) == 0) {
      if ((uVar29 >> 0xd & 1) != 0) {
        puVar18[(longlong)(int)uVar25 * 3 + -3] = 0x3ff0000000000000;
        (puVar18 + (longlong)(int)uVar25 * 3 + -3)[1] = 0x3ff0000000000000;
        puVar18[(longlong)(int)uVar25 * 3 + -1] = 0x3ff0000000000000;
        uVar25 = param_1[1];
        puVar22 = (undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -0x18);
        *puVar22 = 0x4000000000000000;
        puVar22[1] = 0x4000000000000000;
        *(undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -8) = 0x4000000000000000
        ;
        uVar25 = param_1[1];
        puVar20[(longlong)(int)uVar25 * 3 + -3] = 0;
        (puVar20 + (longlong)(int)uVar25 * 3 + -3)[1] = 0;
        puVar20[(longlong)(int)uVar25 * 3 + -1] = 0;
        lVar32 = (longlong)(int)param_1[1] + -1;
        lVar34 = *(longlong *)(param_1 + 4);
        lVar27 = lVar32 * 0x68;
        lVar24 = ((longlong)(int)param_1[1] + -2) * 0x68;
        dVar40 = *(double *)(lVar27 + lVar34) - *(double *)(lVar24 + lVar34);
        dVar36 = param_4[2];
        dVar38 = ((*(double *)(lVar27 + 0x10 + lVar34) - *(double *)(lVar24 + 0x10 + lVar34)) * 3.0)
                 / dVar40 + param_4[1] * 0.5 * dVar40;
        dVar37 = *(double *)(lVar27 + 0x18 + lVar34);
        dVar35 = *(double *)(lVar24 + 0x18 + lVar34);
        auVar14._8_4_ = SUB84(dVar38,0);
        auVar14._0_8_ =
             ((*(double *)(lVar27 + 8 + lVar34) - *(double *)(lVar24 + 8 + lVar34)) * 3.0) / dVar40
             + *param_4 * 0.5 * dVar40;
        auVar14._12_4_ = (int)((ulonglong)dVar38 >> 0x20);
        *(undefined1 (*) [16])((longlong)pauVar21 + lVar32 * 0x18) = auVar14;
        *(double *)((longlong)pauVar21 + lVar32 * 0x18 + 0x10) =
             ((dVar37 - dVar35) * 3.0) / dVar40 + dVar40 * dVar36 * 0.5;
      }
    }
    else {
      puVar18[(longlong)(int)uVar25 * 3 + -3] = 0;
      (puVar18 + (longlong)(int)uVar25 * 3 + -3)[1] = 0;
      puVar18[(longlong)(int)uVar25 * 3 + -1] = 0;
      uVar25 = param_1[1];
      puVar22 = (undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -0x18);
      *puVar22 = 0x3ff0000000000000;
      puVar22[1] = 0x3ff0000000000000;
      *(undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -8) = 0x3ff0000000000000;
      uVar25 = param_1[1];
      puVar20[(longlong)(int)uVar25 * 3 + -3] = 0;
      (puVar20 + (longlong)(int)uVar25 * 3 + -3)[1] = 0;
      puVar20[(longlong)(int)uVar25 * 3 + -1] = 0;
      uVar25 = param_1[1];
      dVar36 = param_4[1];
      pdVar3 = (double *)((longlong)pauVar21 + (longlong)(int)uVar25 * 0x18 + -0x18);
      *pdVar3 = *param_4;
      pdVar3[1] = dVar36;
      *(double *)((longlong)pauVar21 + (longlong)(int)uVar25 * 0x18 + -8) = param_4[2];
    }
  }
  else {
    puVar18[(longlong)(int)uVar25 * 3 + -3] = 0x3ff0000000000000;
    (puVar18 + (longlong)(int)uVar25 * 3 + -3)[1] = 0x3ff0000000000000;
    puVar18[(longlong)(int)uVar25 * 3 + -1] = 0x3ff0000000000000;
    uVar25 = param_1[1];
    puVar22 = (undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -0x18);
    *puVar22 = 0x3ff0000000000000;
    puVar22[1] = 0x3ff0000000000000;
    *(undefined8 *)((longlong)pauVar19 + (longlong)(int)uVar25 * 0x18 + -8) = 0x3ff0000000000000;
    uVar25 = param_1[1];
    puVar20[(longlong)(int)uVar25 * 3 + -3] = 0;
    (puVar20 + (longlong)(int)uVar25 * 3 + -3)[1] = 0;
    puVar20[(longlong)(int)uVar25 * 3 + -1] = 0;
    lVar32 = (longlong)(int)param_1[1] + -1;
    lVar34 = *(longlong *)(param_1 + 4);
    lVar27 = lVar32 * 0x68;
    lVar24 = ((longlong)(int)param_1[1] + -2) * 0x68;
    dVar35 = *(double *)(lVar27 + lVar34) - *(double *)(lVar24 + lVar34);
    dVar36 = *(double *)(lVar27 + 8 + lVar34) - *(double *)(lVar24 + 8 + lVar34);
    dVar37 = *(double *)(lVar27 + 0x10 + lVar34) - *(double *)(lVar24 + 0x10 + lVar34);
    dVar38 = *(double *)(lVar27 + 0x18 + lVar34) - *(double *)(lVar24 + 0x18 + lVar34);
    dVar37 = (dVar37 + dVar37) / dVar35;
    auVar12._8_4_ = SUB84(dVar37,0);
    auVar12._0_8_ = (dVar36 + dVar36) / dVar35;
    auVar12._12_4_ = (int)((ulonglong)dVar37 >> 0x20);
    *(undefined1 (*) [16])((longlong)pauVar21 + lVar32 * 0x18) = auVar12;
    *(double *)((longlong)pauVar21 + lVar32 * 0x18 + 0x10) = (dVar38 + dVar38) / dVar35;
  }
  FUN_14002e770(param_1,puVar18,pauVar19,puVar20,pauVar21);
  thunk_FUN_14014aa00(puVar18);
  thunk_FUN_14014aa00(pauVar19);
  thunk_FUN_14014aa00(puVar20);
  thunk_FUN_14014aa00(pauVar21);
  uVar25 = param_1[1];
  if (0 < (int)(uVar25 - 1)) {
    uVar30 = uVar31;
    do {
      lVar32 = *(longlong *)(param_1 + 4);
      dVar38 = *(double *)(lVar32 + 8 + lVar26) - *(double *)(uVar31 + 8 + lVar32);
      dVar2 = *(double *)(lVar32 + 0x10 + lVar26) - *(double *)(uVar31 + 0x10 + lVar32);
      dVar39 = *(double *)(lVar32 + 0x18 + lVar26) - *(double *)(uVar31 + 0x18 + lVar32);
      dVar40 = *(double *)(uVar31 + 0x68 + lVar32) - *(double *)(uVar31 + lVar32);
      dVar41 = dVar40 * dVar40;
      dVar1 = dVar40 * dVar41;
      dVar36 = *(double *)(uVar31 + 0x20 + lVar32);
      dVar37 = *(double *)(uVar31 + 0x28 + lVar32);
      dVar35 = *(double *)(uVar31 + 0x30 + lVar32);
      dVar37 = (dVar2 * 3.0 - (dVar37 + dVar37 + *(double *)(uVar31 + 0x90 + lVar32)) * dVar40) /
               dVar41;
      auVar16._8_4_ = SUB84(dVar37,0);
      auVar16._0_8_ =
           (dVar38 * 3.0 - (dVar36 + dVar36 + *(double *)(uVar31 + 0x88 + lVar32)) * dVar40) /
           dVar41;
      auVar16._12_4_ = (int)((ulonglong)dVar37 >> 0x20);
      *(undefined1 (*) [16])(uVar31 + 0x38 + lVar32) = auVar16;
      *(double *)(uVar31 + 0x48 + lVar32) =
           (dVar39 * 3.0 - (dVar35 + dVar35 + *(double *)(uVar31 + 0x98 + lVar32)) * dVar40) /
           dVar41;
      lVar32 = *(longlong *)(param_1 + 4);
      dVar36 = ((*(double *)(uVar31 + 0x90 + lVar32) + *(double *)(uVar31 + 0x28 + lVar32)) * dVar40
               - dVar2 * 2.0) / dVar1;
      auVar13._8_4_ = SUB84(dVar36,0);
      auVar13._0_8_ =
           ((*(double *)(uVar31 + 0x88 + lVar32) + *(double *)(uVar31 + 0x20 + lVar32)) * dVar40 -
           dVar38 * 2.0) / dVar1;
      auVar13._12_4_ = (int)((ulonglong)dVar36 >> 0x20);
      *(undefined1 (*) [16])(uVar31 + 0x50 + lVar32) = auVar13;
      *(double *)(uVar31 + 0x60 + lVar32) =
           ((*(double *)(uVar31 + 0x98 + lVar32) + *(double *)(uVar31 + 0x30 + lVar32)) * dVar40 -
           dVar39 * 2.0) / dVar1;
      uVar29 = (int)uVar30 + 1;
      uVar30 = (ulonglong)uVar29;
      uVar31 = uVar31 + 0x68;
      uVar25 = param_1[1];
      lVar26 = lVar26 + 0x68;
    } while ((int)uVar29 < (int)(uVar25 - 1));
  }
  *(double *)(param_1 + 2) =
       (double)(int)(uVar25 - 1) /
       ((*(double **)(param_1 + 4))[(longlong)(int)uVar25 * 0xd + -0xd] - **(double **)(param_1 + 4)
       );
  return CONCAT71((int7)(int3)(uVar25 >> 8),1);
}



/* 14002cab0  FUN_14002cab0  size=809 */

/* [analysis] engine; 809 bytes, 171 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_14002cab0(undefined4 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  
  lVar10 = *(longlong *)(param_1 + 4);
  lVar13 = *(longlong *)(param_1 + 6) - lVar10;
  iVar11 = (int)(lVar13 / 0x68) + (int)(lVar13 >> 0x3f) + (int)-(lVar13 >> 0x3f);
  param_1[1] = iVar11;
  if (iVar11 < 3) {
    return -(lVar13 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x52;
  *(undefined8 *)(lVar10 + 0x20) = 0;
  iVar12 = 1;
  *(undefined8 *)(lVar10 + 0x28) = 0;
  *(undefined8 *)(lVar10 + 0x30) = 0;
  iVar11 = param_1[1];
  if (1 < iVar11 + -1) {
    lVar10 = 0x68;
    do {
      lVar13 = *(longlong *)(param_1 + 4);
      iVar12 = iVar12 + 1;
      dVar14 = *(double *)(lVar13 + 0x68 + lVar10) - *(double *)(lVar13 + -0x68 + lVar10);
      pdVar1 = (double *)(lVar13 + 0x78 + lVar10);
      pdVar2 = (double *)(lVar13 + -0x58 + lVar10);
      auVar15._0_8_ = *pdVar1 - *pdVar2;
      auVar15._8_8_ = pdVar1[1] - pdVar2[1];
      *(double *)(lVar13 + 0x20 + lVar10) =
           (*(double *)(lVar13 + 0x70 + lVar10) - *(double *)(lVar13 + -0x60 + lVar10)) / dVar14;
      auVar16._8_4_ = SUB84(dVar14,0);
      auVar16._0_8_ = dVar14;
      auVar16._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
      auVar16 = divpd(auVar15,auVar16);
      *(undefined1 (*) [16])(lVar13 + 0x28 + lVar10) = auVar16;
      iVar11 = param_1[1];
      lVar10 = lVar10 + 0x68;
    } while (iVar12 < iVar11 + -1);
  }
  iVar12 = 0;
  lVar13 = (longlong)iVar11 * 0x68;
  lVar10 = *(longlong *)(param_1 + 4);
  *(undefined8 *)(lVar13 + -0x48 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -0x40 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -0x38 + lVar10) = 0;
  iVar11 = param_1[1];
  if (0 < iVar11 + -1) {
    lVar10 = 0;
    do {
      lVar13 = *(longlong *)(param_1 + 4);
      iVar12 = iVar12 + 1;
      dVar14 = *(double *)(lVar10 + 0x28 + lVar13);
      dVar5 = *(double *)(lVar10 + 0x78 + lVar13) - *(double *)(lVar10 + 0x10 + lVar13);
      dVar7 = *(double *)(lVar10 + 0x68 + lVar13) - *(double *)(lVar10 + lVar13);
      dVar3 = *(double *)(lVar10 + 0x30 + lVar13);
      dVar9 = *(double *)(lVar10 + 0x70 + lVar13) - *(double *)(lVar10 + 8 + lVar13);
      dVar6 = *(double *)(lVar10 + 0x80 + lVar13) - *(double *)(lVar10 + 0x18 + lVar13);
      dVar4 = *(double *)(lVar10 + 0x20 + lVar13);
      dVar17 = dVar7 * dVar7;
      dVar8 = dVar17 * dVar7;
      *(double *)(lVar10 + 0x38 + lVar13) =
           (dVar9 * 3.0 - (dVar4 + dVar4 + *(double *)(lVar10 + 0x88 + lVar13)) * dVar7) / dVar17;
      *(double *)(lVar10 + 0x40 + lVar13) =
           (dVar5 * 3.0 - (dVar14 + dVar14 + *(double *)(lVar10 + 0x90 + lVar13)) * dVar7) / dVar17;
      *(double *)(lVar10 + 0x48 + lVar13) =
           (dVar6 * 3.0 - (dVar3 + dVar3 + *(double *)(lVar10 + 0x98 + lVar13)) * dVar7) / dVar17;
      lVar13 = *(longlong *)(param_1 + 4);
      *(double *)(lVar10 + 0x50 + lVar13) =
           ((*(double *)(lVar10 + 0x20 + lVar13) + *(double *)(lVar10 + 0x88 + lVar13)) * dVar7 -
           dVar9 * 2.0) / dVar8;
      *(double *)(lVar10 + 0x58 + lVar13) =
           ((*(double *)(lVar10 + 0x90 + lVar13) + *(double *)(lVar10 + 0x28 + lVar13)) * dVar7 -
           dVar5 * 2.0) / dVar8;
      *(double *)(lVar10 + 0x60 + lVar13) =
           ((*(double *)(lVar10 + 0x98 + lVar13) + *(double *)(lVar10 + 0x30 + lVar13)) * dVar7 -
           dVar6 * 2.0) / dVar8;
      lVar10 = lVar10 + 0x68;
      iVar11 = param_1[1];
    } while (iVar12 < iVar11 + -1);
  }
  lVar13 = (longlong)iVar11 * 0x68;
  lVar10 = *(longlong *)(param_1 + 4);
  *(undefined8 *)(lVar13 + -0x30 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -0x28 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -0x20 + lVar10) = 0;
  lVar13 = (longlong)(int)param_1[1] * 0x68;
  lVar10 = *(longlong *)(param_1 + 4);
  *(undefined8 *)(lVar13 + -0x18 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -0x10 + lVar10) = 0;
  *(undefined8 *)(lVar13 + -8 + lVar10) = 0;
  iVar11 = param_1[1] + -1;
  *(double *)(param_1 + 2) =
       (double)iVar11 /
       ((*(double **)(param_1 + 4))[(longlong)(int)param_1[1] * 0xd + -0xd] -
       **(double **)(param_1 + 4));
  return CONCAT71((uint7)(uint3)((uint)iVar11 >> 8),1);
}



/* 14002cde0  FUN_14002cde0  size=208 */

/* [analysis] engine; 208 bytes, 69 instrs, 8 branches; callers: 4, callees: 0 */

int FUN_14002cde0(uint *param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    return 0;
  }
  if ((*param_1 & 0x40) == 0) {
    iVar4 = (int)((param_2 - **(double **)(param_1 + 4)) * *(double *)(param_1 + 2));
    if (iVar4 < 0) {
      return 0;
    }
    if ((int)(uVar1 - 2) < iVar4) {
      iVar4 = uVar1 - 2;
    }
  }
  else {
    iVar4 = 0;
    iVar5 = uVar1 - 1;
    if ((*param_1 & 0x10) == 0) {
      if (uVar1 != 2) {
        do {
          iVar2 = (iVar4 + iVar5) / 2;
          iVar3 = iVar2;
          if (*(double *)((longlong)iVar2 * 0x68 + *(longlong *)(param_1 + 4)) < param_2) {
            iVar3 = iVar4;
            iVar5 = iVar2;
          }
          iVar4 = iVar3;
        } while (iVar3 != iVar5 + -1);
      }
      return iVar5 + -1;
    }
    if (uVar1 != 2) {
      do {
        iVar2 = (iVar5 + iVar4) / 2;
        iVar3 = iVar2;
        if (*(double *)((longlong)iVar2 * 0x68 + *(longlong *)(param_1 + 4)) < param_2) {
          iVar3 = iVar5;
          iVar4 = iVar2;
        }
        iVar5 = iVar3;
      } while (iVar4 != iVar3 + -1);
      return iVar4;
    }
  }
  return iVar4;
}



/* 14002ceb0  FUN_14002ceb0  size=1302 */

/* [analysis] engine; 1302 bytes, 316 instrs, 12 branches; api: operator_new, FUN_14014aa00;
   callers: 1, callees: 0 */

ulonglong FUN_14002ceb0(undefined4 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __uint64 _Var6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar12 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4);
  iVar11 = (int)(lVar12 / 0x28) + (int)(lVar12 >> 0x3f) + (int)-(lVar12 >> 0x3f);
  param_1[1] = iVar11;
  if (iVar11 < 6) {
    return -(lVar12 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x54;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)iVar11 - 2;
  _Var6 = SUB168(ZEXT816(8) * auVar4,0);
  if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pdVar7 = operator_new(_Var6);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (longlong)(param_1[1] + -1);
  _Var6 = SUB168(ZEXT816(8) * auVar5,0);
  if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pdVar8 = operator_new(_Var6);
  iVar11 = param_1[1];
  iVar16 = 0;
  iVar15 = 0;
  if (0 < iVar11 + -1) {
    pdVar9 = (double *)(*(longlong *)(param_1 + 4) + 8);
    pdVar10 = pdVar8;
    do {
      pdVar1 = pdVar9 + 5;
      iVar15 = iVar15 + 1;
      pdVar2 = pdVar9 + 4;
      dVar18 = *pdVar9;
      pdVar3 = pdVar9 + -1;
      pdVar9 = pdVar9 + 5;
      *pdVar10 = (*pdVar1 - dVar18) / (*pdVar2 - *pdVar3);
      pdVar10 = pdVar10 + 1;
      iVar11 = param_1[1];
    } while (iVar15 < iVar11 + -1);
  }
  iVar15 = 1;
  if (1 < iVar11 + -1) {
    pdVar10 = pdVar7;
    do {
      iVar15 = iVar15 + 1;
      *pdVar10 = ABS(*(double *)(((longlong)pdVar8 - (longlong)pdVar7) + 8 + (longlong)pdVar10) -
                     *(double *)(((longlong)pdVar8 - (longlong)pdVar7) + (longlong)pdVar10));
      pdVar10 = pdVar10 + 1;
      iVar11 = param_1[1];
    } while (iVar15 < iVar11 + -1);
  }
  iVar15 = 2;
  if (2 < iVar11 + -2) {
    lVar12 = 0x50;
    pdVar10 = pdVar8;
    do {
      pdVar9 = pdVar10 + 1;
      dVar18 = *(double *)((longlong)pdVar7 + (-8 - (longlong)pdVar8) + (longlong)pdVar9);
      dVar17 = *(double *)((longlong)pdVar7 + (8 - (longlong)pdVar8) + (longlong)pdVar9);
      lVar14 = *(longlong *)(param_1 + 4);
      if (ABS(dVar17) + ABS(dVar18) == 0.0) {
        *(double *)(lVar14 + 0x10 + lVar12) =
             ((*(double *)(lVar14 + 0x28 + lVar12) - *(double *)(lVar14 + lVar12)) * *pdVar9 +
             (*(double *)(lVar14 + lVar12) - *(double *)(lVar14 + -0x28 + lVar12)) * pdVar10[2]) /
             (*(double *)(lVar14 + 0x28 + lVar12) - *(double *)(lVar14 + -0x28 + lVar12));
      }
      else {
        *(double *)(lVar14 + 0x10 + lVar12) =
             (dVar18 * pdVar10[2] + dVar17 * *pdVar9) / (dVar17 + dVar18);
      }
      iVar15 = iVar15 + 1;
      lVar12 = lVar12 + 0x28;
      pdVar10 = pdVar9;
    } while (iVar15 < param_1[1] + -2);
  }
  pdVar10 = *(double **)(param_1 + 4);
  dVar18 = *pdVar10;
  dVar17 = pdVar10[10] - dVar18;
  dVar19 = pdVar10[5] - dVar18;
  dVar17 = ((pdVar10[0xb] - pdVar10[1]) - (dVar17 / dVar19) * (pdVar10[6] - pdVar10[1])) /
           (dVar17 * dVar17 - dVar17 * dVar19);
  pdVar10[2] = ((pdVar10[6] - pdVar10[1]) - dVar17 * dVar19 * dVar19) / dVar19 +
               (dVar18 - dVar18) * (dVar17 + dVar17);
  pdVar10 = *(double **)(param_1 + 4);
  dVar18 = pdVar10[10] - *pdVar10;
  dVar17 = pdVar10[5] - *pdVar10;
  dVar18 = ((pdVar10[0xb] - pdVar10[1]) - (dVar18 / dVar17) * (pdVar10[6] - pdVar10[1])) /
           (dVar18 * dVar18 - dVar18 * dVar17);
  pdVar10[7] = ((pdVar10[6] - pdVar10[1]) - dVar18 * dVar17 * dVar17) / dVar17 +
               (dVar18 + dVar18) * dVar17;
  lVar14 = *(longlong *)(param_1 + 4);
  lVar13 = (longlong)(int)param_1[1];
  lVar12 = lVar13 + -2;
  dVar18 = *(double *)(lVar14 + 8 + (lVar13 + -3) * 0x28);
  dVar17 = *(double *)(lVar14 + (lVar13 + -3) * 0x28);
  dVar19 = *(double *)(lVar14 + 8 + lVar12 * 0x28) - dVar18;
  dVar20 = *(double *)(lVar14 + lVar12 * 0x28) - dVar17;
  dVar17 = *(double *)(lVar14 + -0x28 + lVar13 * 0x28) - dVar17;
  dVar18 = ((*(double *)(lVar14 + -0x20 + lVar13 * 0x28) - dVar18) - (dVar17 / dVar20) * dVar19) /
           (dVar17 * dVar17 - dVar17 * dVar20);
  *(double *)(lVar14 + 0x10 + lVar12 * 0x28) =
       (dVar19 - dVar18 * dVar20 * dVar20) / dVar20 + (dVar18 + dVar18) * dVar20;
  lVar12 = *(longlong *)(param_1 + 4);
  lVar14 = (longlong)(int)param_1[1];
  dVar18 = *(double *)(lVar12 + 8 + (lVar14 + -3) * 0x28);
  dVar17 = *(double *)(lVar12 + (lVar14 + -3) * 0x28);
  dVar19 = *(double *)(lVar12 + 8 + (lVar14 + -2) * 0x28) - dVar18;
  dVar20 = *(double *)(lVar12 + (lVar14 + -2) * 0x28) - dVar17;
  dVar17 = *(double *)(lVar12 + -0x28 + lVar14 * 0x28) - dVar17;
  dVar18 = ((*(double *)(lVar12 + -0x20 + lVar14 * 0x28) - dVar18) - (dVar17 / dVar20) * dVar19) /
           (dVar17 * dVar17 - dVar17 * dVar20);
  *(double *)(lVar12 + -0x18 + lVar14 * 0x28) =
       (dVar19 - dVar18 * dVar20 * dVar20) / dVar20 + (dVar18 + dVar18) * dVar17;
  if (0 < param_1[1] + -1) {
    lVar12 = 0;
    do {
      lVar14 = *(longlong *)(param_1 + 4);
      iVar16 = iVar16 + 1;
      dVar18 = *(double *)(lVar12 + 0x10 + lVar14);
      dVar19 = *(double *)(lVar12 + 0x30 + lVar14) - *(double *)(lVar12 + 8 + lVar14);
      dVar17 = *(double *)(lVar12 + 0x28 + lVar14) - *(double *)(lVar12 + lVar14);
      *(double *)(lVar12 + 0x18 + lVar14) =
           (dVar19 * 3.0 - (dVar18 + dVar18 + *(double *)(lVar12 + 0x38 + lVar14)) * dVar17) /
           (dVar17 * dVar17);
      lVar14 = *(longlong *)(param_1 + 4);
      *(double *)(lVar12 + 0x20 + lVar14) =
           ((*(double *)(lVar12 + 0x38 + lVar14) + *(double *)(lVar12 + 0x10 + lVar14)) * dVar17 -
           (dVar19 + dVar19)) / (dVar17 * dVar17 * dVar17);
      lVar12 = lVar12 + 0x28;
    } while (iVar16 < param_1[1] + -1);
  }
  thunk_FUN_14014aa00(pdVar7);
  thunk_FUN_14014aa00(pdVar8);
  iVar11 = param_1[1] + -1;
  *(double *)(param_1 + 2) =
       (double)iVar11 /
       ((*(double **)(param_1 + 4))[(longlong)(int)param_1[1] * 5 + -5] - **(double **)(param_1 + 4)
       );
  return CONCAT71((uint7)(uint3)((uint)iVar11 >> 8),1);
}



/* 14002d3d0  FUN_14002d3d0  size=1256 */

/* [analysis] engine; 1256 bytes, 291 instrs, 18 branches; api: operator_new, FUN_14014aa00;
   callers: 1, callees: 1 */

ulonglong FUN_14002d3d0(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  __uint64 _Var13;
  undefined8 *puVar14;
  double *pdVar15;
  undefined8 *puVar16;
  double *pdVar17;
  longlong lVar18;
  double *pdVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  double *pdVar23;
  int iVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  
  lVar21 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4);
  uVar28 = (undefined4)param_3;
  uVar29 = (undefined4)((ulonglong)param_3 >> 0x20);
  uVar30 = (undefined4)param_4;
  uVar31 = (undefined4)((ulonglong)param_4 >> 0x20);
  uVar20 = (int)(lVar21 / 0x28) + (int)(lVar21 >> 0x3f) + (int)-(lVar21 >> 0x3f);
  param_1[1] = uVar20;
  if ((int)uVar20 < 3) {
    return -(lVar21 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x953;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)(int)uVar20;
  _Var13 = SUB168(ZEXT816(8) * auVar9,0);
  if (SUB168(ZEXT816(8) * auVar9,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  puVar14 = operator_new(_Var13);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)(int)param_1[1];
  _Var13 = SUB168(ZEXT816(8) * auVar10,0);
  if (SUB168(ZEXT816(8) * auVar10,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  pdVar15 = operator_new(_Var13);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = (longlong)(int)param_1[1];
  _Var13 = SUB168(ZEXT816(8) * auVar11,0);
  if (SUB168(ZEXT816(8) * auVar11,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  puVar16 = operator_new(_Var13);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = (longlong)(int)param_1[1];
  _Var13 = SUB168(ZEXT816(8) * auVar12,0);
  if (SUB168(ZEXT816(8) * auVar12,8) != 0) {
    _Var13 = 0xffffffffffffffff;
  }
  pdVar17 = operator_new(_Var13);
  if ((param_1[1] == 2) && ((*param_1 & 0x900) == 0x900)) {
    uVar30 = 0;
    uVar31 = 0;
    uVar28 = 0;
    uVar29 = 0;
    *param_1 = *param_1 & 0xfffff6ff | 0x400;
  }
  uVar20 = *param_1;
  iVar22 = 0;
  if ((uVar20 >> 8 & 1) == 0) {
    if ((uVar20 >> 9 & 1) == 0) {
      if ((uVar20 >> 10 & 1) != 0) {
        pdVar23 = *(double **)(param_1 + 4);
        *puVar14 = 0;
        *pdVar15 = 2.0;
        *puVar16 = 0x3ff0000000000000;
        dVar25 = ((pdVar23[6] - pdVar23[1]) * 3.0) / (pdVar23[5] - *pdVar23) -
                 (double)CONCAT44(uVar29,uVar28) * 0.5 * (pdVar23[5] - *pdVar23);
        goto LAB_14002d598;
      }
    }
    else {
      *puVar14 = 0;
      *pdVar15 = 1.0;
      *puVar16 = 0;
      *pdVar17 = (double)CONCAT44(uVar29,uVar28);
    }
  }
  else {
    pdVar23 = *(double **)(param_1 + 4);
    *puVar14 = 0;
    *pdVar15 = 1.0;
    *puVar16 = 0x3ff0000000000000;
    dVar25 = ((pdVar23[6] - pdVar23[1]) + (pdVar23[6] - pdVar23[1])) / (pdVar23[5] - *pdVar23);
LAB_14002d598:
    *pdVar17 = dVar25;
  }
  uVar20 = param_1[1];
  iVar24 = 1;
  if (1 < (int)(uVar20 - 1)) {
    pdVar19 = (double *)(*(longlong *)(param_1 + 4) + 0x50);
    pdVar23 = pdVar15;
    do {
      pdVar23 = pdVar23 + 1;
      iVar24 = iVar24 + 1;
      *(double *)((longlong)pdVar23 + ((longlong)puVar14 - (longlong)pdVar15)) =
           *pdVar19 - pdVar19[-5];
      *pdVar23 = (*pdVar19 - pdVar19[-10]) + (*pdVar19 - pdVar19[-10]);
      *(double *)((longlong)pdVar23 + ((longlong)puVar16 - (longlong)pdVar15)) =
           pdVar19[-5] - pdVar19[-10];
      pdVar1 = pdVar19 + -4;
      pdVar2 = pdVar19 + -9;
      pdVar3 = pdVar19 + 1;
      pdVar4 = pdVar19 + -4;
      pdVar5 = pdVar19 + -5;
      pdVar6 = pdVar19 + -10;
      dVar25 = *pdVar19;
      pdVar7 = pdVar19 + -5;
      pdVar19 = pdVar19 + 5;
      *(double *)((longlong)pdVar23 + ((longlong)pdVar17 - (longlong)pdVar15)) =
           (((*pdVar1 - *pdVar2) * 3.0) / (*pdVar5 - *pdVar6)) * (dVar25 - *pdVar7) +
           (((*pdVar3 - *pdVar4) * 3.0) / (dVar25 - *pdVar7)) * (*pdVar5 - *pdVar6);
      uVar20 = param_1[1];
    } while (iVar24 < (int)(uVar20 - 1));
  }
  uVar8 = *param_1;
  if ((uVar8 >> 0xb & 1) == 0) {
    if ((uVar8 >> 0xc & 1) != 0) {
      puVar14[(longlong)(int)uVar20 + -1] = 0;
      pdVar15[(longlong)(int)param_1[1] + -1] = 1.0;
      puVar16[(longlong)(int)param_1[1] + -1] = 0;
      pdVar17[(longlong)(int)param_1[1] + -1] = (double)CONCAT44(uVar31,uVar30);
      goto LAB_14002d775;
    }
    if ((uVar8 >> 0xd & 1) == 0) goto LAB_14002d775;
    lVar21 = *(longlong *)(param_1 + 4);
    puVar14[(longlong)(int)uVar20 + -1] = 0x3ff0000000000000;
    pdVar15[(longlong)(int)param_1[1] + -1] = 2.0;
    puVar16[(longlong)(int)param_1[1] + -1] = 0;
    lVar18 = (longlong)(int)param_1[1];
    dVar25 = *(double *)(lVar21 + -0x28 + lVar18 * 0x28) -
             *(double *)(lVar21 + (lVar18 + -2) * 0x28);
    dVar25 = ((*(double *)(lVar21 + -0x20 + lVar18 * 0x28) -
              *(double *)(lVar21 + 8 + (lVar18 + -2) * 0x28)) * 3.0) / dVar25 +
             (double)CONCAT44(uVar31,uVar30) * 0.5 * dVar25;
  }
  else {
    lVar21 = *(longlong *)(param_1 + 4);
    puVar14[(longlong)(int)uVar20 + -1] = 0x3ff0000000000000;
    pdVar15[(longlong)(int)param_1[1] + -1] = 1.0;
    puVar16[(longlong)(int)param_1[1] + -1] = 0;
    lVar18 = (longlong)(int)param_1[1];
    dVar25 = *(double *)(lVar21 + -0x20 + lVar18 * 0x28) -
             *(double *)(lVar21 + 8 + (lVar18 + -2) * 0x28);
    dVar25 = (dVar25 + dVar25) /
             (*(double *)(lVar21 + -0x28 + lVar18 * 0x28) -
             *(double *)(lVar21 + (lVar18 + -2) * 0x28));
  }
  pdVar17[lVar18 + -1] = dVar25;
LAB_14002d775:
  FUN_14002ebd0(param_1,puVar14,pdVar15,puVar16,pdVar17);
  thunk_FUN_14014aa00(puVar14);
  thunk_FUN_14014aa00(pdVar15);
  thunk_FUN_14014aa00(puVar16);
  thunk_FUN_14014aa00(pdVar17);
  uVar20 = param_1[1];
  if (0 < (int)(uVar20 - 1)) {
    lVar21 = 0;
    do {
      lVar18 = *(longlong *)(param_1 + 4);
      iVar22 = iVar22 + 1;
      dVar25 = *(double *)(lVar18 + 0x10 + lVar21);
      dVar27 = *(double *)(lVar18 + 0x30 + lVar21) - *(double *)(lVar18 + 8 + lVar21);
      dVar26 = *(double *)(lVar18 + 0x28 + lVar21) - *(double *)(lVar18 + lVar21);
      *(double *)(lVar18 + 0x18 + lVar21) =
           (dVar27 * 3.0 - (dVar25 + dVar25 + *(double *)(lVar18 + 0x38 + lVar21)) * dVar26) /
           (dVar26 * dVar26);
      lVar18 = *(longlong *)(param_1 + 4);
      *(double *)(lVar18 + 0x20 + lVar21) =
           ((*(double *)(lVar18 + 0x38 + lVar21) + *(double *)(lVar18 + 0x10 + lVar21)) * dVar26 -
           (dVar27 + dVar27)) / (dVar26 * dVar26 * dVar26);
      lVar21 = lVar21 + 0x28;
      uVar20 = param_1[1];
    } while (iVar22 < (int)(uVar20 - 1));
  }
  *(double *)(param_1 + 2) =
       (double)(int)(uVar20 - 1) /
       ((*(double **)(param_1 + 4))[(longlong)(int)uVar20 * 5 + -5] - **(double **)(param_1 + 4));
  return CONCAT71((int7)(int3)(uVar20 >> 8),1);
}



/* 14002d8c0  FUN_14002d8c0  size=427 */

/* [analysis] engine; 427 bytes, 101 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_14002d8c0(undefined4 *param_1)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  
  lVar5 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4);
  iVar3 = (int)(lVar5 / 0x28) + (int)(lVar5 >> 0x3f) + (int)-(lVar5 >> 0x3f);
  param_1[1] = iVar3;
  if (iVar3 < 3) {
    return -(lVar5 >> 0x3f) & 0xffffffffffffff00;
  }
  *param_1 = 0x52;
  *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x10) = 0;
  iVar4 = 1;
  iVar3 = param_1[1];
  if (1 < iVar3 + -1) {
    lVar5 = 0x28;
    do {
      lVar2 = *(longlong *)(param_1 + 4);
      iVar4 = iVar4 + 1;
      *(double *)(lVar2 + 0x10 + lVar5) =
           (*(double *)(lVar2 + 0x30 + lVar5) - *(double *)(lVar2 + -0x20 + lVar5)) /
           (*(double *)(lVar2 + 0x28 + lVar5) - *(double *)(lVar2 + -0x28 + lVar5));
      lVar5 = lVar5 + 0x28;
      iVar3 = param_1[1];
    } while (iVar4 < iVar3 + -1);
  }
  iVar4 = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 4) + -0x18 + (longlong)iVar3 * 0x28) = 0;
  iVar3 = param_1[1];
  if (0 < iVar3 + -1) {
    lVar5 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 4);
      iVar4 = iVar4 + 1;
      dVar1 = *(double *)(lVar2 + 0x10 + lVar5);
      dVar7 = *(double *)(lVar2 + 0x30 + lVar5) - *(double *)(lVar2 + 8 + lVar5);
      dVar6 = *(double *)(lVar2 + 0x28 + lVar5) - *(double *)(lVar2 + lVar5);
      *(double *)(lVar2 + 0x18 + lVar5) =
           (dVar7 * 3.0 - (dVar1 + dVar1 + *(double *)(lVar2 + 0x38 + lVar5)) * dVar6) /
           (dVar6 * dVar6);
      lVar2 = *(longlong *)(param_1 + 4);
      *(double *)(lVar2 + 0x20 + lVar5) =
           ((*(double *)(lVar2 + 0x38 + lVar5) + *(double *)(lVar2 + 0x10 + lVar5)) * dVar6 -
           (dVar7 + dVar7)) / (dVar6 * dVar6 * dVar6);
      lVar5 = lVar5 + 0x28;
      iVar3 = param_1[1];
    } while (iVar4 < iVar3 + -1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 4) + -0x10 + (longlong)iVar3 * 0x28) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 4) + -8 + (longlong)(int)param_1[1] * 0x28) = 0;
  iVar3 = param_1[1] + -1;
  *(double *)(param_1 + 2) =
       (double)iVar3 /
       ((*(double **)(param_1 + 4))[(longlong)(int)param_1[1] * 5 + -5] - **(double **)(param_1 + 4)
       );
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}



/* 14002da70  FUN_14002da70  size=314 */

/* [analysis] engine; 314 bytes, 70 instrs, 0 branches; callers: 31, callees: 0 */

double * FUN_14002da70(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = param_1[3];
  dVar2 = param_1[2];
  dVar6 = *param_1 + *param_1;
  dVar3 = param_1[1];
  dVar9 = dVar3 + dVar3;
  dVar7 = (dVar1 + dVar1) * dVar1;
  dVar4 = (dVar2 + dVar2) * dVar2;
  dVar5 = (dVar2 + dVar2) * dVar1;
  dVar8 = 1.0 - dVar9 * dVar3;
  param_2[2] = dVar9 * dVar1 + dVar6 * dVar2;
  *param_2 = (1.0 - dVar4) - dVar7;
  param_2[6] = dVar9 * dVar1 - dVar6 * dVar2;
  param_2[7] = dVar5 + dVar6 * dVar3;
  param_2[1] = dVar9 * dVar2 - dVar6 * dVar1;
  param_2[3] = dVar9 * dVar2 + dVar6 * dVar1;
  param_2[5] = dVar5 - dVar6 * dVar3;
  param_2[8] = dVar8 - dVar4;
  param_2[4] = dVar8 - dVar7;
  return param_2;
}



/* 14002dbb0  FUN_14002dbb0  size=998 */

/* [analysis] engine; 998 bytes, 227 instrs, 8 branches; callers: 4, callees: 5 */

undefined8 FUN_14002dbb0(undefined8 param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 local_e8;
  double dStack_e0;
  undefined1 local_d8 [16];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  dVar5 = *param_4;
  dVar8 = param_4[1];
  dVar9 = param_4[2];
  dVar10 = param_4[3];
  dVar1 = *param_3;
  dVar2 = param_3[3];
  dVar3 = param_3[1];
  dVar14 = param_3[2];
  dVar7 = -dVar2;
  dVar15 = (double)FUN_1405e8740(SUB84(((dVar1 * dVar5 - -dVar3 * dVar8) - -dVar14 * dVar9) -
                                       -dVar2 * dVar10,0));
  dVar12 = (double)FUN_1405ed8d0();
  dVar4 = 0.0;
  if (dVar12 <= 0.0) {
    dVar6 = 0.0;
    dVar12 = 0.0;
    dVar15 = 0.0;
  }
  else {
    dVar15 = dVar15 / dVar12;
    dVar6 = dVar15 * ((dVar1 * dVar9 + -dVar14 * dVar5 + -dVar2 * dVar8) - -dVar3 * dVar10);
    dVar12 = dVar15 * ((-dVar3 * dVar5 + dVar1 * dVar8 + -dVar14 * dVar10) - -dVar2 * dVar9);
    dVar15 = dVar15 * ((dVar1 * dVar10 + -dVar2 * dVar5 + -dVar3 * dVar9) - -dVar14 * dVar8);
  }
  dVar8 = *param_2;
  dVar9 = param_2[1];
  dVar10 = param_2[2];
  dVar11 = param_2[3];
  dVar5 = (double)FUN_1405e8740(SUB84(((dVar1 * dVar8 - dVar9 * -dVar3) - dVar10 * -dVar14) -
                                      dVar11 * dVar7,0));
  dVar13 = (double)FUN_1405ed8d0();
  if (dVar13 <= 0.0) {
    dVar13 = 0.0;
    dVar2 = 0.0;
    dVar5 = 0.0;
  }
  else {
    dVar5 = dVar5 / dVar13;
    dVar13 = dVar5 * ((dVar1 * dVar10 + dVar8 * -dVar14 + dVar9 * dVar7) - dVar11 * -dVar3);
    dVar2 = dVar5 * ((dVar1 * dVar9 + dVar8 * -dVar3 + dVar11 * -dVar14) - dVar10 * -dVar2);
    dVar5 = dVar5 * ((dVar1 * dVar11 + dVar8 * dVar7 + dVar10 * -dVar3) - dVar9 * -dVar14);
  }
  dVar3 = (dVar12 + dVar2) * -0.25;
  dVar1 = (dVar13 + dVar6) * -0.25;
  dVar2 = (dVar15 + dVar5) * -0.25;
  dVar14 = dVar1 * dVar1 + dVar3 * dVar3 + dVar2 * dVar2;
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
  }
  else {
    dVar14 = SQRT(dVar14);
  }
  local_e8 = FUN_1405ea080(SUB84(dVar14,0));
  if (dVar14 <= 0.0) {
    dVar15 = 0.0;
    dVar1 = 0.0;
  }
  else {
    dVar15 = (double)FUN_1405ed8d0(SUB84(dVar14,0));
    dVar15 = dVar15 / dVar14;
    dVar4 = dVar15 * dVar3;
    dVar1 = dVar15 * dVar1;
    dVar15 = dVar15 * dVar2;
  }
  local_c8 = *(undefined4 *)param_3;
  uStack_c4 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_c0 = *(undefined4 *)(param_3 + 1);
  uStack_bc = *(undefined4 *)((longlong)param_3 + 0xc);
  local_d8._8_4_ = SUB84(dVar15,0);
  local_d8._0_8_ = dVar1;
  local_d8._12_4_ = (int)((ulonglong)dVar15 >> 0x20);
  local_b8 = *(undefined4 *)(param_3 + 2);
  uStack_b4 = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_b0 = *(undefined4 *)(param_3 + 3);
  uStack_ac = *(undefined4 *)((longlong)param_3 + 0x1c);
  dStack_e0 = dVar4;
  FUN_14002b0c0(param_1,&local_c8,&local_e8);
  return param_1;
}



/* 14002dfa0  FUN_14002dfa0  size=921 */

/* [analysis] engine; 921 bytes, 203 instrs, 9 branches; callers: 9, callees: 4 */

double * FUN_14002dfa0(double *param_1,double *param_2,double *param_3,double param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  
  dVar5 = *param_2;
  dVar2 = param_2[1];
  dVar1 = param_2[2];
  dVar12 = param_2[3];
  dVar9 = *param_3;
  dVar3 = param_3[1];
  auVar10 = *(undefined1 (*) [16])(param_3 + 2);
  dVar11 = dVar2 * dVar2 + dVar5 * dVar5 + dVar1 * dVar1 + dVar12 * dVar12;
  if (dVar11 < 0.0) {
    dVar11 = (double)FUN_14014eb10();
  }
  else {
    dVar11 = SQRT(dVar11);
  }
  dVar11 = 1.0 / dVar11;
  dVar4 = auVar10._8_8_;
  dVar1 = dVar11 * dVar1;
  dVar5 = dVar11 * dVar5;
  dVar2 = dVar11 * dVar2;
  dVar11 = dVar11 * dVar12;
  dVar6 = auVar10._0_8_;
  dVar12 = dVar3 * dVar3 + dVar9 * dVar9 + dVar6 * dVar6 + dVar4 * dVar4;
  if (dVar12 < 0.0) {
    dVar12 = (double)FUN_14014eb10();
  }
  else {
    dVar12 = SQRT(dVar12);
  }
  dVar12 = 1.0 / dVar12;
  dVar6 = dVar12 * dVar6;
  dVar9 = dVar12 * dVar9;
  dVar3 = dVar12 * dVar3;
  dVar12 = dVar12 * dVar4;
  dVar4 = dVar3 * dVar2 + dVar9 * dVar5 + dVar6 * dVar1 + dVar12 * dVar11;
  if ((dVar4 < -0.9995) || (0.9995 < dVar4)) {
    dVar1 = (dVar6 - dVar1) * param_4 + dVar1;
    dVar2 = (dVar3 - dVar2) * param_4 + dVar2;
    dVar5 = (dVar9 - dVar5) * param_4 + dVar5;
    dVar11 = (dVar12 - dVar11) * param_4 + dVar11;
    dVar9 = dVar2 * dVar2 + dVar5 * dVar5 + dVar1 * dVar1 + dVar11 * dVar11;
    if (dVar9 < 0.0) {
      dVar9 = (double)FUN_14014eb10();
    }
    else {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = dVar9;
      auVar10 = sqrtpd(ZEXT816(0),auVar10);
      dVar9 = auVar10._0_8_;
    }
    dVar9 = 1.0 / dVar9;
    *param_1 = dVar9 * dVar5;
    param_1[1] = dVar9 * dVar2;
    param_1[2] = dVar9 * dVar1;
    param_1[3] = dVar9 * dVar11;
  }
  else {
    FUN_1405e8740();
    dVar7 = (double)FUN_1405ed8d0();
    dVar8 = (double)FUN_1405ed8d0();
    dVar7 = dVar7 / dVar8;
    dVar8 = (double)FUN_1405ea080();
    dVar8 = dVar8 - dVar7 * dVar4;
    *param_1 = dVar8 * dVar5 + dVar7 * dVar9;
    param_1[1] = dVar8 * dVar2 + dVar7 * dVar3;
    param_1[2] = dVar8 * dVar1 + dVar7 * dVar6;
    param_1[3] = dVar8 * dVar11 + dVar7 * dVar12;
  }
  return param_1;
}



/* 14002e340  FUN_14002e340  size=355 */

/* [analysis] engine; 355 bytes, 95 instrs, 8 branches; callers: 1, callees: 5 */

void FUN_14002e340(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar1 = *param_1;
  uVar5 = (param_1[2] - lVar1) / 0x48;
  if (uVar5 < param_3) {
    if (0x38e38e38e38e38e < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar2 = uVar5 >> 1;
    if (0x38e38e38e38e38e - uVar2 < uVar5) {
      uVar4 = 0x38e38e38e38e38e;
    }
    else {
      uVar4 = uVar5 + uVar2;
      if (uVar5 + uVar2 < param_3) {
        uVar4 = param_3;
      }
    }
    if (lVar1 != 0) {
      FUN_14002f6e0(uVar2,lVar1,uVar5);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x38e38e38e38e38e < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
    lVar1 = FUN_14001ae20(uVar4 * 0x48);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar4 * 0x48;
  }
  else {
    lVar3 = (param_1[1] - lVar1) / 0x12 + (param_1[1] - lVar1 >> 0x3f);
    uVar5 = (lVar3 >> 2) - (lVar3 >> 0x3f);
    if (uVar5 < param_3) {
      FUN_1405f3b80(lVar1,param_2,uVar5 * 0x48);
      lVar1 = param_1[1];
      param_2 = uVar5 * 0x48 + param_2;
      param_3 = param_3 - uVar5;
    }
  }
  FUN_1405f3b80(lVar1,param_2,param_3 * 0x48);
  param_1[1] = param_3 * 0x48 + lVar1;
  return;
}



/* 14002e4b0  FUN_14002e4b0  size=355 */

/* [analysis] engine; 355 bytes, 95 instrs, 8 branches; callers: 1, callees: 5 */

void FUN_14002e4b0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  uVar1 = (param_1[2] - lVar2) / 0x28;
  if (uVar1 < param_3) {
    if (0x666666666666666 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar3 = uVar1 >> 1;
    if (0x666666666666666 - uVar3 < uVar1) {
      uVar4 = 0x666666666666666;
    }
    else {
      uVar4 = uVar1 + uVar3;
      if (uVar1 + uVar3 < param_3) {
        uVar4 = param_3;
      }
    }
    if (lVar2 != 0) {
      FUN_14001b130(uVar3,lVar2,uVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x666666666666666 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
    lVar2 = FUN_14001ae20(uVar4 * 0x28);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar4 * 0x28;
  }
  else {
    uVar1 = (param_1[1] - lVar2) / 0x28;
    if (uVar1 < param_3) {
      FUN_1405f3b80(lVar2,param_2,uVar1 * 0x28);
      lVar2 = param_1[1];
      param_2 = uVar1 * 0x28 + param_2;
      param_3 = param_3 - uVar1;
    }
  }
  FUN_1405f3b80(lVar2,param_2,param_3 * 0x28);
  param_1[1] = param_3 * 0x28 + lVar2;
  return;
}



/* 14002e620  FUN_14002e620  size=328 */

/* [analysis] engine; 328 bytes, 92 instrs, 8 branches; callers: 1, callees: 5 */

void FUN_14002e620(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  uVar1 = (param_1[2] - lVar2) / 0x68;
  if (uVar1 < param_3) {
    if (0x276276276276276 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar3 = uVar1 >> 1;
    if (0x276276276276276 - uVar3 < uVar1) {
      uVar4 = 0x276276276276276;
    }
    else {
      uVar4 = uVar1 + uVar3;
      if (uVar1 + uVar3 < param_3) {
        uVar4 = param_3;
      }
    }
    if (lVar2 != 0) {
      FUN_14002f5d0(uVar3,lVar2,uVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x276276276276276 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
    lVar2 = FUN_14001ae20(uVar4 * 0x68);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar4 * 0x68;
  }
  else {
    uVar1 = (param_1[1] - lVar2) / 0x68;
    if (uVar1 < param_3) {
      FUN_1405f3b80(lVar2,param_2,uVar1 * 0x68);
      lVar2 = param_1[1];
      param_2 = uVar1 * 0x68 + param_2;
      param_3 = param_3 - uVar1;
    }
  }
  FUN_1405f3b80(lVar2,param_2,param_3 * 0x68);
  param_1[1] = param_3 * 0x68 + lVar2;
  return;
}



/* 14002e770  FUN_14002e770  size=1119 */

/* [analysis] engine; 1119 bytes, 216 instrs, 7 branches; callers: 1, callees: 0 */

void FUN_14002e770(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longlong lVar7;
  double dVar8;
  int iVar9;
  longlong lVar10;
  double *pdVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar10 = (longlong)*(int *)(param_1 + 4);
  *(undefined8 *)(param_4 + -0x18 + lVar10 * 0x18) = 0;
  *(undefined8 *)(param_4 + -0x10 + lVar10 * 0x18) = 0;
  *(undefined8 *)(param_4 + -8 + lVar10 * 0x18) = 0;
  iVar15 = 1;
  iVar9 = *(int *)(param_1 + 4);
  if (1 < iVar9) {
    pdVar11 = (double *)(param_2 + 4);
    lVar10 = param_3 - (longlong)param_2;
    lVar14 = param_4 - (longlong)param_2;
    lVar12 = param_5 - (longlong)param_2;
    do {
      iVar15 = iVar15 + 1;
      dVar18 = pdVar11[-1] / *(double *)((longlong)pdVar11 + lVar10 + -0x20);
      dVar17 = *pdVar11 / *(double *)((longlong)pdVar11 + lVar10 + -0x18);
      dVar8 = pdVar11[1] / *(double *)((longlong)pdVar11 + lVar10 + -0x10);
      dVar4 = *(double *)((longlong)pdVar11 + lVar14 + -0x18);
      dVar5 = *(double *)((longlong)pdVar11 + lVar14 + -0x10);
      *(double *)((longlong)pdVar11 + lVar10 + -8) =
           *(double *)((longlong)pdVar11 + lVar10 + -8) -
           dVar18 * *(double *)((longlong)pdVar11 + lVar14 + -0x20);
      *(double *)((longlong)pdVar11 + lVar10) =
           *(double *)((longlong)pdVar11 + lVar10) - dVar17 * dVar4;
      *(double *)((longlong)pdVar11 + lVar10 + 8) =
           *(double *)((longlong)pdVar11 + lVar10 + 8) - dVar8 * dVar5;
      *(double *)((longlong)pdVar11 + lVar12 + -8) =
           *(double *)((longlong)pdVar11 + lVar12 + -8) -
           dVar18 * *(double *)((longlong)pdVar11 + lVar12 + -0x20);
      *(double *)((longlong)pdVar11 + lVar12) =
           *(double *)((longlong)pdVar11 + lVar12) -
           dVar17 * *(double *)((longlong)pdVar11 + lVar12 + -0x18);
      *(double *)((longlong)pdVar11 + lVar12 + 8) =
           *(double *)((longlong)pdVar11 + lVar12 + 8) -
           dVar8 * *(double *)((longlong)pdVar11 + lVar12 + -0x10);
      pdVar11 = pdVar11 + 3;
      iVar9 = *(int *)(param_1 + 4);
    } while (iVar15 < iVar9);
  }
  lVar12 = (longlong)iVar9;
  lVar10 = *(longlong *)(param_1 + 0x10);
  auVar16 = divpd(*(undefined1 (*) [16])(param_5 + -0x10 + lVar12 * 0x18),
                  *(undefined1 (*) [16])(param_3 + -0x10 + lVar12 * 0x18));
  *(double *)(lVar12 * 0x68 + -0x48 + lVar10) =
       *(double *)(param_5 + -0x18 + lVar12 * 0x18) / *(double *)(param_3 + -0x18 + lVar12 * 0x18);
  *(undefined1 (*) [16])(lVar12 * 0x68 + -0x40 + lVar10) = auVar16;
  iVar9 = *(int *)(param_1 + 4) + -2;
  lVar10 = (longlong)iVar9;
  if (-1 < iVar9) {
    param_5 = param_5 - param_4;
    if (2 < lVar10) {
      lVar14 = param_3 - param_4;
      uVar13 = lVar10 + 1U >> 2;
      pdVar11 = (double *)(param_4 + lVar10 * 0x18 + 0x10);
      lVar12 = lVar10 * 0x68;
      lVar10 = lVar10 + uVar13 * -4;
      do {
        lVar7 = *(longlong *)(param_1 + 0x10);
        dVar4 = *(double *)((longlong)pdVar11 + param_5 + -8);
        dVar5 = *(double *)((longlong)pdVar11 + param_5);
        dVar8 = pdVar11[-1];
        dVar17 = *pdVar11;
        dVar18 = *(double *)((longlong)pdVar11 + lVar14 + -8);
        dVar6 = *(double *)((longlong)pdVar11 + lVar14);
        *(double *)(lVar12 + 0x20 + lVar7) =
             (*(double *)((longlong)pdVar11 + param_5 + -0x10) -
             pdVar11[-2] * *(double *)(lVar12 + 0x88 + lVar7)) /
             *(double *)((longlong)pdVar11 + lVar14 + -0x10);
        *(double *)(lVar12 + 0x28 + lVar7) =
             (dVar4 - *(double *)(lVar12 + 0x90 + lVar7) * dVar8) / dVar18;
        *(double *)(lVar12 + 0x30 + lVar7) =
             (dVar5 - *(double *)(lVar12 + 0x98 + lVar7) * dVar17) / dVar6;
        lVar7 = *(longlong *)(param_1 + 0x10);
        dVar4 = *(double *)((longlong)pdVar11 + param_5 + -0x20);
        dVar5 = *(double *)((longlong)pdVar11 + param_5 + -0x18);
        dVar8 = pdVar11[-4];
        dVar17 = pdVar11[-3];
        dVar18 = *(double *)((longlong)pdVar11 + lVar14 + -0x20);
        dVar6 = *(double *)((longlong)pdVar11 + lVar14 + -0x18);
        *(double *)(lVar12 + -0x48 + lVar7) =
             (*(double *)((longlong)pdVar11 + param_5 + -0x28) -
             pdVar11[-5] * *(double *)(lVar12 + 0x20 + lVar7)) /
             *(double *)((longlong)pdVar11 + lVar14 + -0x28);
        *(double *)(lVar12 + -0x40 + lVar7) =
             (dVar4 - *(double *)(lVar12 + 0x28 + lVar7) * dVar8) / dVar18;
        *(double *)(lVar12 + -0x38 + lVar7) =
             (dVar5 - *(double *)(lVar12 + 0x30 + lVar7) * dVar17) / dVar6;
        lVar7 = *(longlong *)(param_1 + 0x10);
        dVar4 = *(double *)((longlong)pdVar11 + param_5 + -0x38);
        dVar5 = *(double *)((longlong)pdVar11 + param_5 + -0x30);
        dVar8 = pdVar11[-7];
        dVar17 = pdVar11[-6];
        dVar18 = *(double *)((longlong)pdVar11 + lVar14 + -0x38);
        dVar6 = *(double *)((longlong)pdVar11 + lVar14 + -0x30);
        *(double *)(lVar12 + -0xb0 + lVar7) =
             (*(double *)((longlong)pdVar11 + param_5 + -0x40) -
             pdVar11[-8] * *(double *)(lVar12 + -0x48 + lVar7)) /
             *(double *)((longlong)pdVar11 + lVar14 + -0x40);
        *(double *)(lVar12 + -0xa8 + lVar7) =
             (dVar4 - *(double *)(lVar12 + -0x40 + lVar7) * dVar8) / dVar18;
        *(double *)(lVar12 + -0xa0 + lVar7) =
             (dVar5 - *(double *)(lVar12 + -0x38 + lVar7) * dVar17) / dVar6;
        lVar7 = *(longlong *)(param_1 + 0x10);
        dVar4 = *(double *)((longlong)pdVar11 + param_5 + -0x50);
        dVar5 = *(double *)((longlong)pdVar11 + param_5 + -0x48);
        pdVar2 = (double *)((longlong)pdVar11 + param_5 + -0x58);
        dVar8 = pdVar11[-10];
        dVar17 = pdVar11[-9];
        dVar18 = *(double *)((longlong)pdVar11 + lVar14 + -0x50);
        pdVar1 = pdVar11 + -0xb;
        dVar6 = *(double *)((longlong)pdVar11 + lVar14 + -0x48);
        pdVar3 = (double *)((longlong)pdVar11 + lVar14 + -0x58);
        pdVar11 = pdVar11 + -0xc;
        *(double *)(lVar12 + -0x118 + lVar7) =
             (*pdVar2 - *pdVar1 * *(double *)(lVar12 + -0xb0 + lVar7)) / *pdVar3;
        *(double *)(lVar12 + -0x110 + lVar7) =
             (dVar4 - *(double *)(lVar12 + -0xa8 + lVar7) * dVar8) / dVar18;
        *(double *)(lVar12 + -0x108 + lVar7) =
             (dVar5 - *(double *)(lVar12 + -0xa0 + lVar7) * dVar17) / dVar6;
        lVar12 = lVar12 + -0x1a0;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      if (lVar10 < 0) {
        return;
      }
    }
    lVar12 = lVar10 * 0x68;
    pdVar11 = (double *)(param_4 + lVar10 * 0x18 + 0x10);
    param_3 = param_3 - param_4;
    do {
      lVar14 = *(longlong *)(param_1 + 0x10);
      dVar4 = pdVar11[-1];
      dVar5 = *(double *)((longlong)pdVar11 + param_5 + -8);
      dVar8 = *(double *)((longlong)pdVar11 + param_5);
      pdVar2 = (double *)((longlong)pdVar11 + param_5 + -0x10);
      dVar17 = *pdVar11;
      dVar18 = *(double *)((longlong)pdVar11 + param_3 + -8);
      pdVar1 = pdVar11 + -2;
      dVar6 = *(double *)((longlong)pdVar11 + param_3);
      pdVar3 = (double *)((longlong)pdVar11 + param_3 + -0x10);
      pdVar11 = pdVar11 + -3;
      *(double *)(lVar12 + 0x20 + lVar14) =
           (*pdVar2 - *pdVar1 * *(double *)(lVar12 + 0x88 + lVar14)) / *pdVar3;
      *(double *)(lVar12 + 0x28 + lVar14) =
           (dVar5 - dVar4 * *(double *)(lVar12 + 0x90 + lVar14)) / dVar18;
      *(double *)(lVar12 + 0x30 + lVar14) =
           (dVar8 - *(double *)(lVar12 + 0x98 + lVar14) * dVar17) / dVar6;
      lVar12 = lVar12 + -0x68;
      lVar10 = lVar10 + -1;
    } while (-1 < lVar10);
  }
  return;
}



/* 14002ebd0  FUN_14002ebd0  size=529 */

/* [analysis] engine; 529 bytes, 119 instrs, 7 branches; callers: 1, callees: 0 */

void FUN_14002ebd0(longlong param_1,undefined8 *param_2,longlong param_3,double *param_4,
                  longlong param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  
  *param_2 = 0;
  iVar9 = 1;
  param_4[(longlong)*(int *)(param_1 + 4) + -1] = 0.0;
  iVar4 = *(int *)(param_1 + 4);
  lVar11 = param_5 - (longlong)param_4;
  if (1 < iVar4) {
    lVar6 = param_3 - (longlong)param_4;
    pdVar5 = param_4;
    do {
      iVar9 = iVar9 + 1;
      dVar12 = *(double *)((longlong)pdVar5 + (longlong)param_2 + (8 - (longlong)param_4)) /
               *(double *)((longlong)pdVar5 + lVar6);
      *(double *)((longlong)pdVar5 + lVar6 + 8) =
           *(double *)((longlong)pdVar5 + lVar6 + 8) - dVar12 * *pdVar5;
      *(double *)((longlong)pdVar5 + lVar11 + 8) =
           *(double *)((longlong)pdVar5 + lVar11 + 8) -
           dVar12 * *(double *)((longlong)pdVar5 + lVar11);
      pdVar5 = pdVar5 + 1;
      iVar4 = *(int *)(param_1 + 4);
    } while (iVar9 < iVar4);
  }
  lVar6 = (longlong)iVar4;
  *(double *)(*(longlong *)(param_1 + 0x10) + -0x18 + lVar6 * 0x28) =
       *(double *)(param_5 + -8 + lVar6 * 8) / *(double *)(param_3 + -8 + lVar6 * 8);
  iVar4 = *(int *)(param_1 + 4) + -2;
  lVar6 = (longlong)iVar4;
  if (-1 < iVar4) {
    if (2 < lVar6) {
      lVar10 = lVar6 * 0x28;
      uVar7 = lVar6 + 1U >> 2;
      pdVar5 = param_4 + lVar6 + -1;
      lVar8 = param_3 - (longlong)param_4;
      lVar6 = lVar6 + uVar7 * -4;
      do {
        *(double *)(lVar10 + 0x10 + *(longlong *)(param_1 + 0x10)) =
             (*(double *)(lVar11 + 8 + (longlong)pdVar5) -
             pdVar5[1] * *(double *)(lVar10 + 0x38 + *(longlong *)(param_1 + 0x10))) /
             *(double *)(lVar8 + 8 + (longlong)pdVar5);
        *(double *)(lVar10 + -0x18 + *(longlong *)(param_1 + 0x10)) =
             (*(double *)(lVar11 + (longlong)pdVar5) -
             *(double *)(lVar10 + 0x10 + *(longlong *)(param_1 + 0x10)) * *pdVar5) /
             *(double *)(lVar8 + (longlong)pdVar5);
        *(double *)(lVar10 + -0x40 + *(longlong *)(param_1 + 0x10)) =
             (*(double *)(lVar11 + -8 + (longlong)pdVar5) -
             pdVar5[-1] * *(double *)(lVar10 + -0x18 + *(longlong *)(param_1 + 0x10))) /
             *(double *)(lVar8 + -8 + (longlong)pdVar5);
        pdVar1 = pdVar5 + -2;
        pdVar2 = (double *)(lVar11 + -0x10 + (longlong)pdVar5);
        pdVar3 = (double *)(lVar8 + -0x10 + (longlong)pdVar5);
        pdVar5 = pdVar5 + -4;
        *(double *)(lVar10 + -0x68 + *(longlong *)(param_1 + 0x10)) =
             (*pdVar2 - *pdVar1 * *(double *)(lVar10 + -0x40 + *(longlong *)(param_1 + 0x10))) /
             *pdVar3;
        lVar10 = lVar10 + -0xa0;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      lVar11 = param_5 - (longlong)param_4;
    }
    if (-1 < lVar6) {
      lVar8 = lVar6 * 0x28;
      pdVar5 = param_4 + lVar6;
      do {
        pdVar1 = (double *)(lVar11 + (longlong)pdVar5);
        dVar12 = *pdVar5;
        pdVar2 = (double *)((param_3 - (longlong)param_4) + (longlong)pdVar5);
        pdVar5 = pdVar5 + -1;
        *(double *)(lVar8 + 0x10 + *(longlong *)(param_1 + 0x10)) =
             (*pdVar1 - *(double *)(lVar8 + 0x38 + *(longlong *)(param_1 + 0x10)) * dVar12) /
             *pdVar2;
        lVar8 = lVar8 + -0x28;
        lVar6 = lVar6 + -1;
      } while (-1 < lVar6);
    }
  }
  return;
}



/* 14002edf0  FUN_14002edf0  size=515 */

/* [analysis] engine; 515 bytes, 138 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 * FUN_14002edf0(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar4 = *param_1;
  lVar12 = (param_2 - lVar4) / 0x12 + (param_2 - lVar4 >> 0x3f);
  lVar13 = (param_1[1] - lVar4) / 0x48;
  if (lVar13 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar13 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x48;
  if (0x38e38e38e38e38e - (uVar3 >> 1) < uVar3) {
    uVar10 = 0x38e38e38e38e38e;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar10 = uVar1;
    if (uVar1 <= uVar3) {
      uVar10 = uVar3;
    }
    if (0x38e38e38e38e38e < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar9 = (undefined8 *)FUN_14001ae20(uVar10 * 0x48);
  uVar8 = param_3[1];
  puVar2 = puVar9 + ((lVar12 >> 2) - (lVar12 >> 0x3f)) * 9;
  *puVar2 = *param_3;
  puVar2[1] = uVar8;
  uVar8 = param_3[3];
  puVar2[2] = param_3[2];
  puVar2[3] = uVar8;
  uVar8 = param_3[5];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar8;
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar6 = *(undefined4 *)(param_3 + 7);
  uVar7 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((longlong)puVar2 + 0x34) = uVar5;
  *(undefined4 *)(puVar2 + 7) = uVar6;
  *(undefined4 *)((longlong)puVar2 + 0x3c) = uVar7;
  puVar2[8] = param_3[8];
  lVar4 = *param_1;
  if (param_2 == param_1[1]) {
    lVar13 = param_1[1] - lVar4;
    puVar11 = puVar9;
    param_2 = lVar4;
  }
  else {
    FUN_1405f3b80(puVar9,lVar4,param_2 - lVar4);
    puVar11 = puVar2 + 9;
    lVar13 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar11,param_2,lVar13);
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar13 = lVar4;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x48) * 0x48)) &&
       (lVar13 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar13) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar13);
  }
  *param_1 = (longlong)puVar9;
  param_1[1] = (longlong)(puVar9 + uVar1 * 9);
  param_1[2] = (longlong)(puVar9 + uVar10 * 9);
  return puVar2;
}



/* 14002f000  FUN_14002f000  size=494 */

/* [analysis] engine; 494 bytes, 134 instrs, 9 branches; api: FUN_14014aa00; callers: 5, callees: 5
    */

undefined8 * FUN_14002f000(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  lVar4 = *param_1;
  lVar12 = (param_1[1] - lVar4) / 0x28;
  if (lVar12 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar12 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x28;
  if (0x666666666666666 - (uVar3 >> 1) < uVar3) {
    uVar10 = 0x666666666666666;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar10 = uVar1;
    if (uVar1 <= uVar3) {
      uVar10 = uVar3;
    }
    if (0x666666666666666 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar9 = (undefined8 *)FUN_14001ae20(uVar10 * 0x28);
  uVar8 = param_3[1];
  puVar2 = puVar9 + ((param_2 - lVar4) / 0x28) * 5;
  *puVar2 = *param_3;
  puVar2[1] = uVar8;
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar6 = *(undefined4 *)(param_3 + 3);
  uVar7 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar2 + 0x14) = uVar5;
  *(undefined4 *)(puVar2 + 3) = uVar6;
  *(undefined4 *)((longlong)puVar2 + 0x1c) = uVar7;
  puVar2[4] = param_3[4];
  lVar4 = *param_1;
  if (param_2 == param_1[1]) {
    lVar12 = param_1[1] - lVar4;
    puVar11 = puVar9;
    param_2 = lVar4;
  }
  else {
    FUN_1405f3b80(puVar9,lVar4,param_2 - lVar4);
    puVar11 = puVar2 + 5;
    lVar12 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar11,param_2,lVar12);
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar12 = lVar4;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x28) * 0x28)) &&
       (lVar12 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  *param_1 = (longlong)puVar9;
  param_1[1] = (longlong)(puVar9 + uVar1 * 5);
  param_1[2] = (longlong)(puVar9 + uVar10 * 5);
  return puVar2;
}



/* 14002f200  FUN_14002f200  size=504 */

/* [analysis] engine; 504 bytes, 140 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 * FUN_14002f200(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  lVar3 = *param_1;
  lVar12 = (param_1[1] - lVar3) / 0x68;
  if (lVar12 == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar12 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x68;
  if (0x276276276276276 - (uVar2 >> 1) < uVar2) {
    uVar9 = 0x276276276276276;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar9 = uVar1;
    if (uVar1 <= uVar2) {
      uVar9 = uVar2;
    }
    if (0x276276276276276 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined8 *)FUN_14001ae20(uVar9 * 0x68);
  uVar7 = param_3[1];
  puVar11 = puVar8 + ((param_2 - lVar3) / 0x68) * 0xd;
  *puVar11 = *param_3;
  puVar11[1] = uVar7;
  uVar7 = param_3[3];
  puVar11[2] = param_3[2];
  puVar11[3] = uVar7;
  uVar7 = param_3[5];
  puVar11[4] = param_3[4];
  puVar11[5] = uVar7;
  uVar7 = param_3[7];
  puVar11[6] = param_3[6];
  puVar11[7] = uVar7;
  uVar7 = param_3[9];
  puVar11[8] = param_3[8];
  puVar11[9] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x54);
  uVar5 = *(undefined4 *)(param_3 + 0xb);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x5c);
  *(undefined4 *)(puVar11 + 10) = *(undefined4 *)(param_3 + 10);
  *(undefined4 *)((longlong)puVar11 + 0x54) = uVar4;
  *(undefined4 *)(puVar11 + 0xb) = uVar5;
  *(undefined4 *)((longlong)puVar11 + 0x5c) = uVar6;
  puVar11[0xc] = param_3[0xc];
  lVar3 = *param_1;
  if (param_2 == param_1[1]) {
    lVar12 = param_1[1] - lVar3;
    puVar10 = puVar8;
    param_2 = lVar3;
  }
  else {
    FUN_1405f3b80(puVar8,lVar3,param_2 - lVar3);
    puVar10 = puVar11 + 0xd;
    lVar12 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar10,param_2,lVar12);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar12 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x68) * 0x68)) &&
       (lVar12 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 0xd);
  param_1[2] = (longlong)(puVar8 + uVar9 * 0xd);
  return puVar11;
}



/* 14002f420  seNamedObjectList<seSplinePath>::vfunction2  size=337 */

/* [analysis] engine; 337 bytes, 98 instrs, 16 branches; callers: 0, callees: 2 */

ulonglong __thiscall
seNamedObjectList<seSplinePath>::vfunction2
          (seNamedObjectList<seSplinePath> *this,undefined8 *param_1,undefined8 param_2,
          undefined4 param_3)

{
  double dVar1;
  seNamedObjectList<seSplinePath>_vftable *psVar2;
  deleting_destructor *pdVar3;
  ulonglong uVar4;
  longlong *plVar5;
  seNamedObjectList<seSplinePath>_vftable *psVar6;
  longlong lVar7;
  seNamedObjectList<seSplinePath>_vftable *psVar8;
  double dVar9;
  
  lVar7 = 0;
  psVar8 = this[4].vftablePtr;
  dVar1 = 1.7976931348623157e+308;
  if (this + 1 == (seNamedObjectList<seSplinePath> *)0x0) {
    psVar6 = (seNamedObjectList<seSplinePath>_vftable *)0x0;
  }
  else {
    psVar6 = this[1].vftablePtr;
    dVar1 = 1.7976931348623157e+308;
  }
  for (; psVar2 = (seNamedObjectList<seSplinePath>_vftable *)
                  ((longlong)&(this[4].vftablePtr)->deleting_destructor +
                  (longlong)&(this[5].vftablePtr)->deleting_destructor), psVar8 != psVar2;
      psVar8 = (seNamedObjectList<seSplinePath>_vftable *)
               ((longlong)&psVar8->deleting_destructor + 1)) {
    if (psVar6 == (seNamedObjectList<seSplinePath>_vftable *)0x0) {
      pdVar3 = (deleting_destructor *)0x0;
    }
    else {
      pdVar3 = psVar6->deleting_destructor;
    }
    if (*(char *)(*(longlong *)
                   (*(longlong *)(pdVar3 + 8) +
                   (*(longlong *)(pdVar3 + 0x10) - 1U & (ulonglong)psVar8) * 8) + 0x195) != '\0') {
      if (psVar6 == (seNamedObjectList<seSplinePath>_vftable *)0x0) {
        pdVar3 = (deleting_destructor *)0x0;
      }
      else {
        pdVar3 = psVar6->deleting_destructor;
      }
      dVar9 = (double)FUN_140440020(*(longlong *)
                                     (*(longlong *)(pdVar3 + 8) +
                                     (*(longlong *)(pdVar3 + 0x10) - 1U & (ulonglong)psVar8) * 8) +
                                    0x148,param_2);
      if (dVar9 < dVar1) {
        if (psVar6 == (seNamedObjectList<seSplinePath>_vftable *)0x0) {
          pdVar3 = (deleting_destructor *)0x0;
        }
        else {
          pdVar3 = psVar6->deleting_destructor;
        }
        lVar7 = *(longlong *)
                 (*(longlong *)(pdVar3 + 8) +
                 (*(longlong *)(pdVar3 + 0x10) - 1U & (ulonglong)psVar8) * 8);
        dVar1 = dVar9;
      }
    }
  }
  if (lVar7 == 0) {
    return (ulonglong)psVar2 & 0xffffffffffffff00;
  }
  plVar5 = (longlong *)(lVar7 + 0xa8);
  *(undefined4 *)(param_1 + 1) = 8;
  *(undefined4 *)((longlong)param_1 + 0x44) = param_3;
  if (param_1 + 9 != plVar5) {
    if (7 < *(ulonglong *)(lVar7 + 0xc0)) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_140018ff0(param_1 + 9,plVar5,*(undefined8 *)(lVar7 + 0xb8));
  }
                    /* WARNING: Could not recover jumptable at 0x00014002f56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)*param_1)(param_1,1);
  return uVar4;
}



/* 14002f580  seNamedObjectList<seSplinePath>::vfunction3  size=70 */

/* [analysis] engine; 70 bytes, 21 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall
seNamedObjectList<seSplinePath>::vfunction3
          (seNamedObjectList<seSplinePath> *this,undefined8 *param_1,undefined8 *param_2,
          undefined4 param_3)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 1) = 8;
  *(undefined4 *)((longlong)param_1 + 0x44) = param_3;
  if (param_1 + 9 != param_2) {
    puVar1 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1 + 9,param_2,*puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00014002f5c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,1);
  return;
}



/* 14002f5d0  FUN_14002f5d0  size=80 */

/* [analysis] engine; 80 bytes, 21 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

void FUN_14002f5d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x68)) &&
     (lVar1 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14002f630  FUN_14002f630  size=134 */

/* [analysis] engine; 134 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_14002f630(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x68) * 0x68)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14002f6e0  FUN_14002f6e0  size=84 */

/* [analysis] engine; 84 bytes, 22 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

void FUN_14002f6e0(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x48)) &&
     (lVar1 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14002f740  FUN_14002f740  size=138 */

/* [analysis] engine; 138 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_14002f740(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x48) * 0x48)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14002f7e0  FUN_14002f7e0  size=15 */

/* [analysis] engine; 15 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14002f7e0(void)

{
  FUN_140331260();
  return;
}



/* 14002f7f0  seSelectionBasic::~seSelectionBasic  size=150 */

/* [analysis] engine; 150 bytes, 33 instrs, 1 branches; callers: 5, callees: 6 */

void __thiscall seSelectionBasic::~seSelectionBasic(seSelectionBasic *this)

{
  if ((this->seSelectionBasic_data).offset_0x68 != 0) {
    FUN_140331260((undefined1 *)((longlong)&(this->seSelectionBasic_data).offset_0x60 + 4));
  }
  (this->seSelectionBasic_data).offset_0x190 = &vftable.vfunction1;
  FUN_14001b7b0(&(this->seSelectionBasic_data).field_0x1f8);
  FUN_14001b890(&(this->seSelectionBasic_data).offset_0x1d8);
  FUN_14001b890(&(this->seSelectionBasic_data).offset_0xe0);
  FUN_14001b890(&(this->seSelectionBasic_data).offset_0xc0);
  FUN_14001b890(&(this->seSelectionBasic_data).offset_0xa0);
  FUN_140331260((undefined1 *)((longlong)&(this->seSelectionBasic_data).offset_0x60 + 4));
  FUN_14002f740(&(this->seSelectionBasic_data).offset_0x48);
  FUN_14001b190(&(this->seSelectionBasic_data).offset_0x30);
  FUN_14002f630(&(this->seSelectionBasic_data).offset_0x8);
  return;
}



/* 14002f890  FUN_14002f890  size=237 */

/* [analysis] engine; 237 bytes, 65 instrs, 8 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14002f890(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    do {
      seSelectionBasic::~seSelectionBasic
                (*(seSelectionBasic **)
                  (*(longlong *)(param_1 + 8) +
                  (*(longlong *)(param_1 + 0x18) + -1 + lVar1 & *(longlong *)(param_1 + 0x10) - 1U)
                  * 8));
      lVar1 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar1;
    } while (lVar1 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar1) {
      lVar1 = lVar1 + -1;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar1 * 8);
      if (lVar2 != 0) {
        thunk_FUN_14014aa00(lVar2,0x398);
      }
    }
    lVar1 = *(longlong *)(param_1 + 8);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* 14002f980  FUN_14002f980  size=17 */

/* [analysis] engine; 17 bytes, 5 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 FUN_14002f980(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24) & 0x7800;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x5800);
}



/* 14002f9a0  FUN_14002f9a0  size=161 */

/* [analysis] engine; 161 bytes, 48 instrs, 5 branches; callers: 4, callees: 1 */

void FUN_14002f9a0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined8 *)param_1[1];
  uVar1 = ((longlong)puVar2 - *param_1) / 0x110;
  if (param_2 < uVar1) {
    param_1[1] = param_2 * 0x110 + *param_1;
    return;
  }
  if (uVar1 < param_2) {
    if ((ulonglong)((param_1[2] - *param_1) / 0x110) < param_2) {
      FUN_14002fb50(param_1,param_2);
      return;
    }
    for (lVar3 = param_2 - uVar1; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar2 = 2;
      puVar2[0x21] = 0;
      puVar2 = puVar2 + 0x22;
    }
    param_1[1] = (longlong)puVar2;
  }
  return;
}



/* 14002fa50  FUN_14002fa50  size=137 */

/* [analysis] engine; 137 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_14002fa50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x110) * 0x110)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14002fae0  FUN_14002fae0  size=107 */

/* [analysis] engine; 107 bytes, 33 instrs, 3 branches; api: FUN_14014aa00; callers: 7, callees: 1
    */

void FUN_14002fae0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffff8U)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14002fb50  FUN_14002fb50  size=434 */

/* [analysis] engine; 434 bytes, 113 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_14002fb50(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (0xf0f0f0f0f0f0f0 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  lVar4 = (param_1[1] - *param_1) / 0x110;
  uVar1 = (param_1[2] - *param_1) / 0x110;
  if (0xf0f0f0f0f0f0f0 - (uVar1 >> 1) < uVar1) {
    uVar1 = 0xf0f0f0f0f0f0f0;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    if (uVar1 < param_2) {
      uVar1 = param_2;
    }
    else if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar1 * 0x110);
  puVar3 = (undefined8 *)(lVar4 * 0x110 + lVar2);
  for (lVar4 = param_2 - lVar4; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar3 = 2;
    puVar3[0x21] = 0;
    puVar3 = puVar3 + 0x22;
  }
  FUN_1405f3b80(lVar2,*param_1,param_1[1] - *param_1);
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x110) * 0x110)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = param_2 * 0x110 + lVar2;
  param_1[2] = uVar1 * 0x110 + lVar2;
  return;
}



/* 14002fd10  FUN_14002fd10  size=394 */

/* [analysis] engine; 394 bytes, 106 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

void FUN_14002fd10(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  lVar3 = (param_1[1] - *param_1) / 6 + (param_1[1] - *param_1 >> 0x3f);
  lVar3 = (lVar3 >> 2) - (lVar3 >> 0x3f);
  uVar1 = (param_1[2] - *param_1) / 0x18;
  if (0xaaaaaaaaaaaaaaa - (uVar1 >> 1) < uVar1) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    if (uVar1 < param_2) {
      uVar1 = param_2;
    }
    else if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar1 * 0x18);
  FUN_14002fea0(lVar2 + lVar3 * 0x18,param_2 - lVar3);
  FUN_1405f3b80(lVar2,*param_1,param_1[1] - *param_1);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar4 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x18) * 0x18)) &&
       (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = lVar2 + param_2 * 0x18;
  param_1[2] = uVar1 * 0x18 + lVar2;
  return;
}



/* 14002fea0  FUN_14002fea0  size=89 */

/* [analysis] win32-platform; 89 bytes, 25 instrs, 2 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 3, callees: 0 */

_struct_19 * FUN_14002fea0(_struct_19 *param_1,longlong param_2,LARGE_INTEGER param_3)

{
  LARGE_INTEGER local_res18 [2];
  
  local_res18[0].s = param_3.s;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    QueryPerformanceFrequency(local_res18);
    *param_1 = local_res18[0].s;
    param_1[1].LowPart = 0;
    param_1[1].HighPart = 0;
    param_1[2].LowPart = 0;
    param_1[2].HighPart = 0;
    param_1 = param_1 + 3;
  }
  return param_1;
}



/* 14002ff00  FUN_14002ff00  size=366 */

/* [analysis] engine; 366 bytes, 102 instrs, 9 branches; api: FUN_14014aa00; callers: 62, callees: 5
    */

longlong FUN_14002ff00(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar2 = *param_1;
  lVar7 = param_2 - lVar2 >> 3;
  lVar3 = param_1[1] - lVar2 >> 3;
  if (lVar3 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar5 = param_1[2] - lVar2 >> 3;
  uVar1 = lVar3 + 1;
  if (0x1fffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar6 = 0x1fffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar1;
    if (uVar1 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 8);
  *(undefined8 *)(lVar4 + lVar7 * 8) = *param_3;
  lVar3 = *param_1;
  lVar2 = lVar4 + lVar7 * 8;
  lVar7 = lVar4;
  if (param_2 != param_1[1]) {
    FUN_1405f3b80(lVar4,lVar3,param_2 - lVar3);
    lVar7 = lVar2 + 8;
    lVar3 = param_2;
  }
  FUN_1405f3b80(lVar7,lVar3);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar7 = lVar3;
    if ((0xfff < (param_1[2] - lVar3 & 0xfffffffffffffff8U)) &&
       (lVar7 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 8;
  param_1[2] = uVar6 * 8 + lVar4;
  return lVar2;
}



