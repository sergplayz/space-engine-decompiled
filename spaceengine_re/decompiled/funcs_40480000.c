/* SpaceEngine decompilation, addresses 0x140480000-0x14048ffff */

/* 140480fe0  seClusterCatalog::vfunction4  size=76 */

/* [analysis] engine; 76 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seClusterCatalog::vfunction4(seClusterCatalog *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * 0x158 + *(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x170
  ;
  if (*(longlong *)(lVar1 + 0xd8) != 0) {
    FUN_1401a9d80(*(undefined8 *)&this[1].seCatalog<seCatCluster>_data.field_0x30,lVar1 + 200,
                  param_1,*(undefined8 *)(lVar1 + 0xb0),*(undefined4 *)(lVar1 + 0xb8));
  }
  return;
}



/* 140481040  seClusterCatalog::vfunction9  size=43 */

/* [analysis] engine; 43 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seClusterCatalog::vfunction9(seClusterCatalog *this,int param_1)

{
  return *(undefined1 *)
          (*(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x188 + 0x24 +
          (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0x9c + 0x98 +
           *(longlong *)&this[1].seCatalog<seCatCluster>_data.field_0x50) * 0x28);
}



/* 140481080  seClusterCatalog::vfunction3  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seClusterCatalog::vfunction3(void)

{
  return 1;
}



/* 140481090  seClusterCatalog::vfunction2  size=1402 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1402 bytes, 353 instrs, 49 branches; api: FUN_14014aa00; text: "Cluster "%s"
   has too displaced RA (%g) compared to the original RA (%g..." "Cluster "%s" has too displaced Dec
   (%g) compared to the original Dec (..."; callers: 0, callees: 5 */

undefined8 __thiscall
seClusterCatalog::vfunction2(seClusterCatalog *this,undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStackY_138 [32];
  undefined8 local_e8;
  undefined4 local_e0;
  float local_d8;
  float local_d4;
  float local_c8;
  float local_c4;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  longlong local_98 [3];
  ulonglong local_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_138;
  iVar3 = (*(int *)((longlong)param_2 + 0x54) << 4) >> 0x1c;
  if (iVar3 != 0) {
    uVar4 = iVar3 << 0x18;
    *(uint *)((longlong)param_1 + 0x54) =
         (uVar4 ^ *(uint *)((longlong)param_1 + 0x54)) & 0xf0ffffff ^ uVar4;
  }
  if (param_2[0x11] != 0) {
    plVar2 = param_2 + 0xf;
    if (param_1 + 0xf != plVar2) {
      if (7 < (ulonglong)param_2[0x12]) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_140018ff0(param_1 + 0xf,plVar2,param_2[0x11]);
    }
  }
  if (*(float *)((longlong)param_2 + 0x2c) != -1e+38) {
    *(float *)((longlong)param_1 + 0x2c) = *(float *)((longlong)param_2 + 0x2c);
  }
  if (*(float *)(param_2 + 6) != -1e+38) {
    *(float *)(param_1 + 6) = *(float *)(param_2 + 6);
  }
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar3 = *(int *)(*(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x188 + 0x20 +
                      (ulonglong)*(ushort *)((longlong)param_2 + 0xa6) * 0x28);
      if (DAT_140807ba0 < iVar3) {
        iVar3 = DAT_140807ba0;
      }
      if (iVar3 < 1) goto LAB_1404814f8;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_1404814f8;
    if ((*(float *)(param_1 + 2) != -1e+38) && (*(float *)(param_2 + 2) != -1e+38)) {
      local_e8 = param_1[2];
      local_e0 = *(undefined4 *)(param_1 + 3);
      FUN_140444510(&local_d8,&local_e8);
      local_e8 = param_2[2];
      local_e0 = *(undefined4 *)(param_2 + 3);
      FUN_140444510(&local_c8,&local_e8);
      if (ABS(local_d8 + local_c8) * 0.01 < ABS(local_d8 - local_c8)) {
        (**(code **)*param_1)(param_1,local_98);
        (**(code **)*param_2)(param_2,&local_b8);
        plVar2 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x188 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 0xa6) * 0x28);
        if (0xf < (ulonglong)plVar2[3]) {
          plVar2 = (longlong *)*plVar2;
        }
        FUN_14029d9b0(plVar2,*(undefined4 *)(param_2 + 0x17));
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
        if (0xf < local_80) {
          if ((0xfff < local_80 + 1) &&
             (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      if (ABS(local_d4 + local_c4) * 0.01 < ABS(local_d4 - local_c4)) {
        (**(code **)*param_1)(param_1,local_98);
        (**(code **)*param_2)(param_2,&local_b8);
        plVar2 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x188 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 0xa6) * 0x28);
        if (0xf < (ulonglong)plVar2[3]) {
          plVar2 = (longlong *)*plVar2;
        }
        FUN_14029d9b0(plVar2,*(undefined4 *)(param_2 + 0x17));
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
        if (0xf < local_80) {
          if ((0xfff < local_80 + 1) &&
             (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
LAB_1404814f8:
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x24);
  *(undefined8 *)((longlong)param_1 + 0x1c) = *(undefined8 *)((longlong)param_2 + 0x1c);
  *(undefined8 *)((longlong)param_1 + 0x24) = uVar1;
  if (*(float *)((longlong)param_2 + 0x34) != -1e+38) {
    *(undefined8 *)((longlong)param_1 + 0x34) = *(undefined8 *)((longlong)param_2 + 0x34);
    *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  }
  if (*(float *)(param_2 + 8) != -1e+38) {
    *(float *)(param_1 + 8) = *(float *)(param_2 + 8);
  }
  if (*(float *)((longlong)param_2 + 0x44) != -1e+38) {
    *(float *)((longlong)param_1 + 0x44) = *(float *)((longlong)param_2 + 0x44);
  }
  if (*(float *)((longlong)param_2 + 0x4c) != -1e+38) {
    *(float *)((longlong)param_1 + 0x4c) = *(float *)((longlong)param_2 + 0x4c);
  }
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(byte *)(param_1 + 0xb) = *(int *)(param_2 + 10) == 0 | *(byte *)(param_1 + 0xb) & 0xfe;
  return 1;
}



/* 140481620  seClusterCatalog::vfunction1  size=195 */

/* [analysis] engine; 195 bytes, 44 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seClusterCatalog::vfunction1(seClusterCatalog *this,undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  param_1[2] = *(undefined8 *)(param_2 + 0x18);
  param_1[3] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  param_1[4] = *(undefined8 *)(param_2 + 0x28);
  param_1[5] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x40);
  param_1[6] = *(undefined8 *)(param_2 + 0x38);
  param_1[7] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  param_1[8] = *(undefined8 *)(param_2 + 0x48);
  param_1[9] = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  uVar2 = *(undefined4 *)(param_2 + 0x60);
  uVar3 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0xb) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x6c);
  uVar2 = *(undefined4 *)(param_2 + 0x70);
  uVar3 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((longlong)param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  plVar5 = (longlong *)(param_2 + 0x78);
  if (param_1 + 0xe != plVar5) {
    if (7 < *(ulonglong *)(param_2 + 0x90)) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_140018ff0(param_1 + 0xe,plVar5,*(undefined8 *)(param_2 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0xa0);
  *param_1 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0xa8);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(param_2 + 0xbc);
  return;
}



/* 1404816f0  seCatalog<seCatCluster>::~seCatalog<seCatCluster>  size=57 */

/* [analysis] engine; 57 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seCatalog<seCatCluster>::~seCatalog<seCatCluster>(seCatalog<seCatCluster> *this)

{
  this->vftablePtr = &vftable;
  FUN_14001ce40(&(this->seCatalog<seCatCluster>_data).field_0x188);
  FUN_14005eeb0(&(this->seCatalog<seCatCluster>_data).field_0x170);
  FUN_14005ee30(&(this->seCatalog<seCatCluster>_data).field_0x18);
  return;
}



/* 140481730  FUN_140481730  size=284 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 284 bytes, 42 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140481730(void)

{
                    /* inlined constructor or destructor (approx location) for
                       seCatalog<seCatCluster> */
  DAT_1407fab60 = &seCatalog<seCatCluster>::vftable;
                    /* inlined constructor or destructor (approx location) for
                       seCatObject<seCatCluster> */
  PTR_vftable_1407fab80 = (undefined *)&seCatObject<seCatCluster>::vftable;
  FUN_140060c00();
  _DAT_1407fac60 = 7;
  _DAT_1407fac58 = 0;
                    /* inlined constructor or destructor (approx location) for seClusterCatalog */
  _DAT_1407fac78 = 0;
  DAT_1407fab60 = (seCatalog<seCatCluster>_vftable *)&seClusterCatalog::vftable;
  uRam00000001407fac50 = 0;
  _DAT_1407fac48 = 0;
  uRam00000001407fac70 = 0;
  _DAT_1407fac68 = 0;
  uRam00000001407fac90 = 0;
  _DAT_1407fac88 = 0;
  uRam00000001407facb0 = 0;
  _DAT_1407faca8 = 0;
  _DAT_1407fac80 = 0xf;
  _DAT_1407fac98 = 0;
  _DAT_1407faca0 = 7;
  _DAT_1407facb8 = 0;
  _DAT_1407facc0 = 0xf;
  DAT_1407facd8 = 0;
  DAT_1407face0 = 0;
  DAT_1407face8 = 0;
  DAT_1407facf0 = 0;
  uRam00000001407facf8 = 0;
  _DAT_1407fad00 = 0;
  _DAT_1407fad0a = 1;
  _DAT_1407fad20 = 0;
  DAT_1407fad28 = 0;
  DAT_1407fad30 = 0;
  DAT_1407fad38 = 0;
  DAT_1407fad48 = 0;
  DAT_1407fad50 = 0;
  DAT_1407fad40 = 0;
  return &DAT_1407fab60;
}



/* 1404818b0  FUN_1404818b0  size=145 */

/* [analysis] engine; 145 bytes, 39 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1404818b0(longlong param_1,longlong param_2,longlong param_3)

{
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    return;
  }
  if (((*(uint *)(param_1 + 0x68) & 0x7ffffff) == 0) || (*(longlong *)(param_1 + 0x54) == 0)) {
    FUN_140483210(param_1,*(undefined8 *)(param_2 + 0x68));
  }
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    *(undefined1 *)(param_3 + 0x148) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    FUN_140544730(*(undefined8 *)(param_1 + 0x54),param_2,param_3);
  }
  return;
}



/* 140481950  FUN_140481950  size=136 */

/* [analysis] engine; 136 bytes, 37 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140481950(longlong param_1,longlong param_2,undefined8 param_3)

{
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    return;
  }
  if (((*(uint *)(param_1 + 0x68) & 0x7ffffff) == 0) || (*(longlong *)(param_1 + 0x54) == 0)) {
    FUN_140483210(param_1,*(undefined8 *)(param_2 + 0x68));
  }
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    FUN_140544000(*(undefined8 *)(param_1 + 0x54),param_2,param_3);
  }
  return;
}



/* 1404819e0  FUN_1404819e0  size=2479 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2479 bytes, 536 instrs, 43 branches; callers: 1, callees: 9 */

void FUN_1404819e0(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_e8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  
  if (DAT_141a06c09 == '\0') {
    if (DAT_141a06c0a == '\0') {
      fVar7 = 0.0;
      local_e8 = 0.0;
      if (DAT_141a06c08 == '\0') {
        fVar18 = 5.0;
        if (DAT_141a06b29 != '\0') {
          fVar7 = 5.0;
          local_e8 = 5.0;
        }
        fVar8 = 5.0;
      }
      else {
        fVar18 = 0.1;
        if (DAT_141a06b29 != '\0') {
          fVar7 = 0.1;
          local_e8 = 0.1;
        }
        fVar8 = 0.1;
      }
      if (DAT_141a06b2a != '\0') {
        local_e8 = fVar7 - fVar8;
      }
      fVar7 = 0.0;
      if (DAT_141a06b2e != '\0') {
        fVar7 = fVar18;
      }
      if (DAT_141a06b30 != '\0') {
        fVar7 = fVar7 - fVar8;
      }
      fVar9 = 0.0;
      if (DAT_141a06b2f != '\0') {
        fVar9 = fVar18;
      }
      if (DAT_141a06b2d != '\0') {
        fVar9 = fVar9 - fVar8;
      }
      fVar28 = 0.0;
      if (DAT_141a06bc4 != '\0') {
        fVar28 = fVar18;
      }
      if (DAT_141a06bc6 != '\0') {
        fVar28 = fVar28 - fVar8;
      }
      pfVar1 = (float *)(param_1 + 0x14);
      lVar2 = FUN_140057bf0(pfVar1,&local_d0);
      fVar18 = fVar9 * 0.017453292 * 0.5;
      fVar3 = (float)FUN_1405ee1b0(fVar18);
      fVar4 = (float)FUN_1405ea8a0(fVar18);
      fVar5 = (float)DAT_1419d4c48 * fVar3;
      fVar18 = fVar7 * 0.017453292 * 0.5;
      fVar6 = (float)DAT_1419d4c50 * fVar3;
      fVar3 = (float)DAT_1419d4c58 * fVar3;
      fVar7 = (float)FUN_1405ee1b0(fVar18);
      fVar18 = (float)FUN_1405ea8a0(fVar18);
      fVar8 = (float)DAT_1419d4c30 * fVar7;
      fVar28 = fVar28 * 0.017453292 * 0.5;
      fVar31 = (float)DAT_1419d4c38 * fVar7;
      fVar7 = (float)DAT_1419d4c40 * fVar7;
      fVar9 = (float)FUN_1405ee1b0(fVar28);
      fVar28 = (float)FUN_1405ea8a0(fVar28);
      fVar30 = (float)DAT_1419d4c60 * fVar9;
      fVar29 = (float)DAT_1419d4c68 * fVar9;
      fVar9 = (float)DAT_1419d4c70 * fVar9;
      fVar24 = local_e8 * 0.017453292 * 0.5;
      fVar10 = (float)FUN_1405ee1b0(fVar24);
      fVar24 = (float)FUN_1405ea8a0(fVar24);
      fVar19 = fVar10 * *(float *)(lVar2 + 8);
      fVar21 = fVar10 * *(float *)(lVar2 + 0x14);
      fVar10 = fVar10 * *(float *)(lVar2 + 0x20);
      fVar27 = ((fVar24 * fVar28 - fVar30 * fVar19) - fVar29 * fVar21) - fVar9 * fVar10;
      fVar25 = (fVar19 * fVar28 + fVar30 * fVar24 + fVar9 * fVar21) - fVar29 * fVar10;
      fVar22 = (fVar21 * fVar28 + fVar29 * fVar24 + fVar30 * fVar10) - fVar9 * fVar19;
      fVar9 = (fVar10 * fVar28 + fVar9 * fVar24 + fVar29 * fVar19) - fVar30 * fVar21;
      fVar29 = ((fVar27 * fVar18 - fVar25 * fVar8) - fVar22 * fVar31) - fVar9 * fVar7;
      fVar10 = (fVar27 * fVar8 + fVar25 * fVar18 + fVar22 * fVar7) - fVar9 * fVar31;
      fVar24 = (fVar27 * fVar7 + fVar9 * fVar18 + fVar25 * fVar31) - fVar22 * fVar8;
      fVar28 = (fVar27 * fVar31 + fVar22 * fVar18 + fVar9 * fVar8) - fVar25 * fVar7;
      fVar22 = ((fVar29 * fVar4 - fVar10 * fVar5) - fVar28 * fVar6) - fVar24 * fVar3;
      fVar21 = (fVar29 * fVar5 + fVar10 * fVar4 + fVar28 * fVar3) - fVar24 * fVar6;
      fVar7 = *pfVar1;
      fVar18 = *(float *)(param_1 + 0x18);
      fVar8 = *(float *)(param_1 + 0x1c);
      fVar9 = *(float *)(param_1 + 0x20);
      fVar19 = (fVar29 * fVar6 + fVar28 * fVar4 + fVar24 * fVar5) - fVar10 * fVar3;
      fVar5 = (fVar29 * fVar3 + fVar24 * fVar4 + fVar10 * fVar6) - fVar28 * fVar5;
      fVar6 = (fVar7 * fVar21 + fVar18 * fVar22 + fVar8 * fVar5) - fVar9 * fVar19;
      fVar4 = (fVar7 * fVar19 + fVar8 * fVar22 + fVar9 * fVar21) - fVar18 * fVar5;
      fVar28 = (fVar7 * fVar5 + fVar9 * fVar22 + fVar18 * fVar19) - fVar8 * fVar21;
      *pfVar1 = ((fVar7 * fVar22 - fVar18 * fVar21) - fVar8 * fVar19) - fVar9 * fVar5;
      *(float *)(param_1 + 0x18) = fVar6;
      *(float *)(param_1 + 0x1c) = fVar4;
      *(float *)(param_1 + 0x20) = fVar28;
      fVar7 = fVar6 * fVar6 + *pfVar1 * *pfVar1 + fVar4 * fVar4 + fVar28 * fVar28;
      if (fVar7 < 0.0) {
        fVar7 = (float)FUN_1405eeca0(CONCAT44(fVar18,fVar7));
      }
      else {
        fVar7 = SQRT(fVar7);
      }
      fVar7 = 1.0 / fVar7;
      *pfVar1 = fVar7 * *pfVar1;
      *(float *)(param_1 + 0x18) = fVar7 * *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 0x1c) = fVar7 * *(float *)(param_1 + 0x1c);
      *(float *)(param_1 + 0x20) = fVar7 * *(float *)(param_1 + 0x20);
    }
  }
  else if (DAT_141a06c0a == '\0') {
    dVar11 = (double)FUN_140440790(&DAT_1419f8b58);
    dVar12 = (double)FUN_140440790(&DAT_1419f8b68);
    dVar13 = (double)FUN_140440790(&DAT_1419f8b78);
    dVar20 = dVar12 * dVar12 + dVar11 * dVar11 + dVar13 * dVar13;
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10(dVar20);
    }
    else {
      dVar20 = SQRT(dVar20);
    }
    if (dVar20 != 0.0) {
      dVar14 = (double)FUN_1405e8c40(dVar12 / dVar20);
      dVar15 = (double)FUN_1405e9340(dVar11,SUB84(dVar13,0));
      if (6.283185307179586 <= dVar15) {
        dVar15 = dVar15 + -6.283185307179586;
      }
      if (dVar15 < 0.0) {
        dVar15 = dVar15 + 6.283185307179586;
      }
      if (DAT_141a06c08 == '\0') {
        if (DAT_141a06b2f != '\0') {
          dVar15 = dVar15 + 0.002908882086657216;
        }
        if (DAT_141a06b2d != '\0') {
          dVar15 = dVar15 + -0.002908882086657216;
        }
        if (DAT_141a06b2e != '\0') {
          dVar14 = dVar14 + 0.002908882086657216;
        }
        uVar26 = SUB84(dVar14,0);
        if (DAT_141a06b30 != '\0') {
          uVar26 = SUB84(dVar14 + -0.002908882086657216,0);
        }
        uVar16 = 0x9999999a;
        uVar17 = 0x3ff19999;
      }
      else {
        if (DAT_141a06b2f != '\0') {
          dVar15 = dVar15 + 4.84813681109536e-05;
        }
        if (DAT_141a06b2d != '\0') {
          dVar15 = dVar15 + -4.84813681109536e-05;
        }
        if (DAT_141a06b2e != '\0') {
          dVar14 = dVar14 + 4.84813681109536e-05;
        }
        uVar26 = SUB84(dVar14,0);
        if (DAT_141a06b30 != '\0') {
          uVar26 = SUB84(dVar14 + -4.84813681109536e-05,0);
        }
        uVar16 = 0x9374bc6a;
        uVar17 = 0x3ff00418;
      }
      if (DAT_141a06bc4 != '\0') {
        dVar20 = dVar20 * (double)CONCAT44(uVar17,uVar16);
      }
      uVar23 = SUB84(dVar20,0);
      if (DAT_141a06bc6 != '\0') {
        uVar23 = SUB84(dVar20 / (double)CONCAT44(uVar17,uVar16),0);
      }
      local_c0 = 0.0;
      local_d0 = 0.0;
      dStack_c8 = 0.0;
      FUN_140444890(dVar15,uVar26,uVar23,&local_d0);
      dStack_c8 = dStack_c8 - dVar12;
      local_d0 = local_d0 - dVar11;
      local_c0 = local_c0 - dVar13;
      dVar14 = dStack_c8 * _DAT_1419f8bc8;
      dVar12 = dStack_c8 * _DAT_1419f8b98;
      dVar11 = local_d0 * _DAT_1419f8b90;
      dVar13 = local_d0 * _DAT_1419f8bc0;
      dVar20 = local_c0 * _DAT_1419f8bd0;
      dVar15 = local_c0 * _DAT_1419f8ba0;
      *(float *)(param_1 + 0xc) =
           (float)(dStack_c8 * _DAT_1419f8bb0 + local_d0 * _DAT_1419f8ba8 +
                  local_c0 * _DAT_1419f8bb8) + *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = (float)(dVar14 + dVar13 + dVar20) + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 8) = (float)(dVar12 + dVar11 + dVar15) + *(float *)(param_1 + 8);
    }
  }
  else {
    if (DAT_141a06b2f != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * 1.01;
    }
    if (DAT_141a06b2d != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) / 1.01;
    }
    if (DAT_141a06b2e != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * 1.01;
    }
    if (DAT_141a06b30 != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) / 1.01;
    }
    if (DAT_141a06bc4 != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * 1.01;
    }
    if (DAT_141a06bc6 != '\0') {
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) / 1.01;
    }
  }
  return;
}



/* 140482480  FUN_140482480  size=532 */

/* [analysis] engine; 532 bytes, 98 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_140482480(longlong param_1,longlong param_2)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf3ffffff;
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x3000000;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  FUN_1404415a0(param_1 + 0x14);
  fVar5 = DAT_14075f770;
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar2 = (float)FUN_1405ec030((float)uVar1 * 0.999999 * 2.3283064e-10 + 1e-06);
  fVar5 = fVar5 - fVar2 * 0.07238241 * (DAT_14075f76c - fVar5);
  *(float *)(param_1 + 0x28) = fVar5;
  fVar2 = (float)FUN_140443d50(0x3ecccccd,0x3ca3d70a);
  fVar2 = fVar2 * *(float *)(param_2 + 0x34);
  fVar4 = 1.0;
  if (fVar2 < fVar5) {
    *(float *)(param_1 + 0x28) = fVar2;
    fVar4 = fVar2 / fVar5;
  }
  fVar5 = DAT_14075f730;
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar2 = (float)FUN_1405ec030((float)uVar1 * 0.999999 * 2.3283064e-10 + 1e-06);
  fVar5 = fVar5 - fVar2 * 0.07238241 * (DAT_14075f72c - fVar5);
  *(float *)(param_1 + 0x24) = fVar5;
  if (fVar4 < 1.0) {
    *(float *)(param_1 + 0x24) = fVar4 * fVar4 * fVar4 * fVar5;
  }
  uVar3 = FUN_140443fd0(0x3ca3d70a,0x3ba3d70a,0x3a83126f,0x3dcccccd);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  fVar5 = (float)FUN_140443fd0(0x3fc00000,0x3e99999a,0x3f000000,0x40200000);
  *(float *)(param_1 + 0x44) = fVar5 * 10.0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x30) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0x3e800000;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



/* 1404826a0  FUN_1404826a0  size=842 */

/* [analysis] engine; 842 bytes, 176 instrs, 39 branches; callers: 4, callees: 3 */

void FUN_1404826a0(longlong param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  
  *(uint *)(param_1 + 0x4c) =
       (param_2 << 0x18 ^ *(uint *)(param_1 + 0x4c)) & 0xf0ffffff ^ param_2 << 0x18;
  if (*(float *)(param_1 + 0x14) == -1e+38) {
    FUN_1404415a0(param_1 + 0x14);
  }
  if (param_2 == 1) {
    if (*(float *)(param_1 + 0x28) == -1e+38) {
      fVar2 = (float)FUN_140444350(DAT_14075f760,DAT_14075f75c);
      *(float *)(param_1 + 0x28) = fVar2 * 0.3 * param_3;
    }
    if (*(float *)(param_1 + 0x24) == -1e+38) {
      fVar2 = (float)FUN_140444350(DAT_14075f720,DAT_14075f71c);
      *(float *)(param_1 + 0x24) = fVar2 * param_3 * param_3 * param_3;
    }
    if (*(float *)(param_1 + 0x3c) == -1e+38) {
      uVar1 = FUN_140443fd0(0x3dcccccd,0x3cf5c28f,0x3c23d70a,0x41500000);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
    }
    if (*(float *)(param_1 + 0x44) == -1e+38) {
      fVar2 = (float)FUN_140443fd0(0x3fc00000,0x3e99999a,0x3f000000,0x40200000);
      fVar2 = fVar2 * 1.5;
LAB_140482995:
      *(float *)(param_1 + 0x44) = fVar2;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      if (*(float *)(param_1 + 0x28) == -1e+38) {
        uVar1 = FUN_140444350(DAT_14075f770,DAT_14075f76c);
        *(undefined4 *)(param_1 + 0x28) = uVar1;
      }
      if (*(float *)(param_1 + 0x24) == -1e+38) {
        uVar1 = FUN_140444350(DAT_14075f730,DAT_14075f72c);
        *(undefined4 *)(param_1 + 0x24) = uVar1;
      }
      if (*(float *)(param_1 + 0x3c) == -1e+38) {
        uVar1 = FUN_140443fd0(0x3e19999a,0x3dcccccd,0x3a83126f,0x40600000);
        *(undefined4 *)(param_1 + 0x3c) = uVar1;
      }
      if (*(float *)(param_1 + 0x44) == -1e+38) {
        uVar1 = FUN_140443fd0(0x3fc00000,0x3e99999a,0x3f000000,0x40200000);
        *(undefined4 *)(param_1 + 0x44) = uVar1;
      }
      if (*(float *)(param_1 + 0x2c) == -1e+38) {
        *(undefined4 *)(param_1 + 0x2c) = 0x3f333333;
        *(undefined4 *)(param_1 + 0x30) = 0x3f4ccccd;
        *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
      }
      if (*(float *)(param_1 + 0x38) == -1e+38) {
        *(undefined4 *)(param_1 + 0x38) = 0x3e800000;
      }
      goto LAB_1404829ce;
    }
    if (*(float *)(param_1 + 0x28) == -1e+38) {
      uVar1 = FUN_140444350(DAT_14075f780,DAT_14075f77c);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
    if (*(float *)(param_1 + 0x24) == -1e+38) {
      uVar1 = FUN_140444350(DAT_14075f750,DAT_14075f74c);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
    }
    if (*(float *)(param_1 + 0x3c) == -1e+38) {
      uVar1 = FUN_140443fd0(0x41300000,0x40400000,0,0x41500000);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
    }
    if (*(float *)(param_1 + 0x44) == -1e+38) {
      fVar2 = (float)FUN_140443fd0(0x3fc00000,0x3e99999a,0x3f000000,0x40200000);
      goto LAB_140482995;
    }
  }
  if (*(float *)(param_1 + 0x2c) == -1e+38) {
    *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x30) = 0x3f666666;
    *(undefined4 *)(param_1 + 0x34) = 0x3f333333;
  }
  if (*(float *)(param_1 + 0x38) == -1e+38) {
    *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  }
LAB_1404829ce:
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



/* 1404829f0  FUN_1404829f0  size=532 */

/* [analysis] engine; 532 bytes, 104 instrs, 6 branches; callers: 1, callees: 3 */

void FUN_1404829f0(longlong param_1,int param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  fVar1 = DAT_14075f750;
  fVar5 = DAT_14075f730;
  fVar3 = DAT_14075f720;
  if (param_2 == 1) {
    uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
    fVar5 = (float)FUN_1405ec030((float)uVar2 * 0.999999 * 2.3283064e-10 + 1e-06);
    fVar5 = (fVar3 - fVar5 * 0.07238241 * (DAT_14075f71c - fVar3)) * param_3 * param_3 * param_3;
  }
  else {
    if (param_2 == 2) {
      uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
      fVar3 = (float)FUN_1405ec030((float)uVar2 * 0.999999 * 2.3283064e-10 + 1e-06);
      *(float *)(param_1 + 0x24) = fVar1 - fVar3 * 0.07238241 * (DAT_14075f74c - fVar1);
      fVar3 = (float)FUN_140443fd0(DAT_14075f748,DAT_14075f744,DAT_14075f740,DAT_14075f73c);
      if (fVar3 == -1e+38) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        return;
      }
      uVar4 = FUN_1405eca10(0x41200000,(4.83 - fVar3) * 0.4);
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      return;
    }
    if (param_2 != 3) {
      return;
    }
    uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
    fVar3 = (float)FUN_1405ec030((float)uVar2 * 0.999999 * 2.3283064e-10 + 1e-06);
    fVar5 = fVar5 - fVar3 * 0.07238241 * (DAT_14075f72c - fVar5);
  }
  *(float *)(param_1 + 0x24) = fVar5;
  return;
}



/* 140482c40  FUN_140482c40  size=51 */

/* [analysis] engine; 51 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 FUN_140482c40(longlong param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_140483080(param_2);
  uVar2 = iVar1 << 0x18;
  uVar3 = (uVar2 ^ *(uint *)(param_1 + 0x4c)) & 0xf0ffffff ^ uVar2;
  *(uint *)(param_1 + 0x4c) = uVar3;
  return CONCAT31((int3)(uVar2 >> 8),(uVar3 & 0xf000000) != 0);
}



/* 140482c80  FUN_140482c80  size=295 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 295 bytes, 61 instrs, 8 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 6, callees: 0 */

void FUN_140482c80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xf8000010;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x10;
  lVar1 = *(longlong *)(param_1 + 0x54);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
  lVar2 = *(longlong *)(lVar1 + 0x124);
  lVar3 = *(longlong *)(lVar1 + 300);
  if (lVar2 == 0) {
    if (lVar3 == 0) {
      DAT_1419c0e34 = 0;
      DAT_1419c0e2c = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x124) = 0;
      DAT_1419c0e34 = *(undefined8 *)(lVar1 + 300);
    }
  }
  else if (lVar3 == 0) {
    *(undefined8 *)(lVar2 + 300) = 0;
    DAT_1419c0e2c = *(undefined8 *)(lVar1 + 0x124);
  }
  else {
    *(longlong *)(lVar2 + 300) = lVar3;
    *(undefined8 *)(*(longlong *)(lVar1 + 300) + 0x124) = *(undefined8 *)(lVar1 + 0x124);
  }
  *(longlong *)(lVar1 + 0x134) = DAT_1419c0e24;
  DAT_1419c0e24 = lVar1;
  if (DAT_1419c0e78 != (code *)0x0) {
    (*DAT_1419c0e78)(lVar1);
  }
  _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
  DAT_1419c0dfc = DAT_1419c0dfc + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
  *(undefined8 *)(param_1 + 0x54) = 0;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xc8000000;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x8000000;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfe;
  return;
}



/* 140482e20  FUN_140482e20  size=63 */

/* [analysis] engine; 63 bytes, 20 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140482e20(longlong param_1)

{
  if ((DAT_1419c0e18 != '\0') && (*(longlong *)(param_1 + 0x54) != 0)) {
    FUN_140543b20();
    FUN_140482c80(param_1);
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140482e70  FUN_140482e70  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_140482e70(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_DAT_1406c2ad8)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 140482ec0  FUN_140482ec0  size=115 */

/* [analysis] engine; 115 bytes, 32 instrs, 4 branches; callers: 1, callees: 2 */

void FUN_140482ec0(longlong param_1,longlong param_2)

{
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    return;
  }
  if (((*(uint *)(param_1 + 0x68) & 0x7ffffff) == 0) || (*(longlong *)(param_1 + 0x54) == 0)) {
    FUN_140483210(param_1,*(undefined8 *)(param_2 + 0x68));
  }
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = DAT_140855110;
    FUN_1405442d0(*(undefined8 *)(param_1 + 0x54),param_2);
  }
  return;
}



/* 140482f40  FUN_140482f40  size=299 */

/* [analysis] engine; 299 bytes, 82 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 * FUN_140482f40(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = DAT_1407f143c;
  lVar2 = DAT_1407f1434;
  lVar3 = DAT_1407f13f4;
  if (param_2 == 1) {
    lVar3 = -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar2 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  if (param_2 == 2) {
    lVar3 = -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar2 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  if (param_2 == 3) {
    lVar3 = -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar1 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  if (param_2 == 4) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
    return param_1;
  }
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar3 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140483080  FUN_140483080  size=378 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 378 bytes, 98 instrs, 17 branches; api: FUN_14014aa00; callers: 4, callees: 3
    */

undefined8 FUN_140483080(undefined8 param_1)

{
  char cVar1;
  longlong ****pppplVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  longlong ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppplVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)pppplVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)pppplVar2 == 0x4e52454b)) {
    uVar4 = 1;
  }
  else {
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if ((local_20 == 8) && (*pppplVar2 == (longlong ***)0x52414c55424f4c47)) {
      uVar4 = 2;
    }
    else {
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      if ((local_20 == 4) && (*(int *)pppplVar2 == 0x4e45504f)) {
        uVar4 = 3;
      }
      else {
        pppplVar2 = (longlong ****)local_30;
        if (0xf < local_18) {
          pppplVar2 = local_30[0];
        }
        if ((local_20 == 4) && (*(int *)pppplVar2 == 0x54524150)) {
          uVar4 = 4;
        }
        else {
          uVar4 = 0;
        }
      }
    }
  }
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 140483210  FUN_140483210  size=211 */

/* [analysis] engine; 211 bytes, 48 instrs, 0 branches; callers: 9, callees: 2 */

void FUN_140483210(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  double dVar3;
  longlong lVar4;
  
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xf8000008;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  lVar4 = FUN_14005ec50();
  *(longlong *)(param_1 + 0x54) = lVar4;
  *(longlong *)(lVar4 + 0x48) = param_1;
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x54) + 0xc0);
  *pbVar1 = *pbVar1 | 8;
  *(undefined4 *)(*(longlong *)(param_1 + 0x54) + 0x9c) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x54) + 0x98) = 0;
  lVar4 = *(longlong *)(param_1 + 0x54);
  *(undefined8 *)(lVar4 + 0x70) = 0;
  *(undefined8 *)(lVar4 + 0x68) = 0;
  *(undefined8 *)(lVar4 + 0x60) = 0;
  lVar4 = *(longlong *)(param_1 + 0x54);
  dVar3 = (double)*(float *)(param_1 + 0x28);
  auVar2._8_4_ = SUB84(dVar3,0);
  auVar2._0_8_ = dVar3;
  auVar2._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
  *(undefined1 (*) [16])(lVar4 + 0x78) = auVar2;
  *(double *)(lVar4 + 0x88) = dVar3;
  *(double *)(*(longlong *)(param_1 + 0x54) + 0x90) =
       (double)*(float *)(param_1 + 0x28) * 1.7320508075688772;
  *(undefined8 *)(*(longlong *)(param_1 + 0x54) + 0x50) = param_2;
  *(longlong *)(*(longlong *)(param_1 + 0x54) + 0x58) = param_1;
  FUN_140543c70(*(undefined8 *)(param_1 + 0x54),0,0xffffffff);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xffffff63;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 3;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfe;
  return;
}



/* 1404832f0  seClusterCatalog::vfunction6  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seClusterCatalog::vfunction6(seClusterCatalog *this,int param_1)

{
  return *(undefined8 *)
          ((longlong)param_1 * 0x9c + *(longlong *)&this[1].seCatalog<seCatCluster>_data.field_0x50)
  ;
}



/* 140483310  seClusterCatalog::vfunction8  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seClusterCatalog::vfunction8(seClusterCatalog *this,int param_1)

{
  return *(undefined4 *)
          ((longlong)param_1 * 0x9c + 0x94 +
          *(longlong *)&this[1].seCatalog<seCatCluster>_data.field_0x50);
}



/* 140483330  seClusterCatalog::vfunction7  size=52 */

/* [analysis] engine; 52 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

longlong * __thiscall seClusterCatalog::vfunction7(seClusterCatalog *this,int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0x9c + 0x98 +
           *(longlong *)&this[1].seCatalog<seCatCluster>_data.field_0x50);
  lVar1 = *(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x188;
  plVar2 = (longlong *)(lVar1 + uVar3 * 0x28);
  if (0xf < *(ulonglong *)(lVar1 + 0x18 + uVar3 * 0x28)) {
    plVar2 = (longlong *)*plVar2;
  }
  return plVar2;
}



/* 140483370  FUN_140483370  size=4220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001404838a9) */
/* WARNING: Removing unreachable block (ram,0x000140483a42) */
/* [analysis] opengl-renderer; 4220 bytes, 782 instrs, 43 branches; api: glBlendFunc (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "seShader::Unbind"; callers: 4, callees:
   29 */

void FUN_140483370(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  char cVar5;
  double *pdVar6;
  float *pfVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [12];
  undefined1 auVar17 [16];
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined1 auStack_4a8 [32];
  ulonglong local_488;
  undefined4 local_480;
  double *local_478;
  char local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  double local_408;
  double local_400;
  double local_3f8;
  double local_3f0;
  double local_3e8;
  double local_3e0;
  double local_3d8;
  double local_3d0;
  double local_3c8;
  double local_3c0;
  double local_3b8;
  double local_3b0;
  double local_3a8 [2];
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  undefined1 local_318 [16];
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  undefined1 local_2a8 [8];
  undefined8 uStack_2a0;
  double local_268;
  double dStack_260;
  double dStack_258;
  double dStack_250;
  double dStack_248;
  double local_240;
  double local_238;
  double dStack_230;
  double local_228;
  double dStack_220;
  double local_218;
  double dStack_210;
  double dStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  double local_1e8 [6];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  double local_198;
  undefined8 uStack_190;
  double local_188;
  double dStack_180;
  double local_178;
  undefined8 uStack_170;
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_4a8;
  cVar5 = FUN_1405d2f90(&DAT_1407fb080);
  lVar9 = DAT_14080b510;
  if ((cVar5 != '\0') && (0 < *(int *)(param_1 + 0x4c))) {
    fVar46 = 0.1;
    uVar10 = param_5 & 2;
    if ((uVar10 != 0) || (fVar46 = *(float *)(DAT_14080b510 + 0x35a0), fVar46 != 0.0)) {
      local_1f0 = 0x3ff0000000000000;
      local_218 = 1.0;
      local_240 = 1.0;
      local_268 = 1.0;
      dVar15 = (double)(*(float *)(param_1 + 4) * 3.0);
      dStack_200 = 0.0;
      uStack_1f8 = 0;
      dStack_210 = 0.0;
      dStack_208 = 0.0;
      local_228 = 0.0;
      dStack_220 = 0.0;
      local_238 = 0.0;
      dStack_230 = 0.0;
      dStack_250 = 0.0;
      dStack_248 = 0.0;
      dStack_260 = 0.0;
      dStack_258 = 0.0;
      if (DAT_14080817c == 0) {
        fVar27 = (float)(dVar15 * 0.0001);
        fVar18 = (float)(*(double *)(param_2 + 0x220) - dVar15);
        fVar12 = (float)(*(double *)(param_2 + 0x220) + dVar15);
        fVar40 = fVar27;
        if (fVar27 <= fVar18) {
          fVar40 = fVar18;
        }
        if (fVar27 <= fVar12) {
          fVar27 = fVar12;
        }
        dVar14 = (double)fVar40;
        dVar30 = (double)fVar27;
        if (uVar10 == 0) {
          pdVar6 = (double *)FUN_140574720(&DAT_1419d46d0,local_1e8,dVar14,SUB84(dVar30,0));
          lVar9 = DAT_14080b510;
        }
        else {
          dVar13 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
          local_1e8[1] = 0.0;
          pdVar6 = local_1e8;
          local_1e8[4] = 0.0;
          uStack_170 = 0;
          local_1e8[0] = 1.0 / (dVar13 * DAT_1419d5aa0);
          local_1b8 = 0;
          uStack_1b0 = 0;
          local_1e8[5] = 1.0 / dVar13;
          local_1e8[2] = 0.0;
          local_1e8[3] = 0.0;
          local_1a8 = 0;
          uStack_1a0 = 0;
          local_188 = 0.0;
          dStack_180 = 0.0;
          local_198 = (dVar30 + dVar14) / (dVar14 - dVar30);
          local_178 = ((dVar30 + dVar30) * dVar14) / (dVar14 - dVar30);
          uStack_190 = 0xbff0000000000000;
        }
        local_268 = *pdVar6;
        dStack_260 = pdVar6[1];
        dStack_258 = pdVar6[2];
        dStack_250 = pdVar6[3];
        dStack_248 = pdVar6[4];
        local_240 = pdVar6[5];
        local_238 = pdVar6[6];
        dStack_230 = pdVar6[7];
        local_228 = pdVar6[8];
        dStack_220 = pdVar6[9];
        local_218 = pdVar6[10];
        dStack_210 = pdVar6[0xb];
        dStack_208 = pdVar6[0xc];
        dStack_200 = pdVar6[0xd];
        uVar19 = *(undefined4 *)(pdVar6 + 0xe);
        uVar21 = *(undefined4 *)((longlong)pdVar6 + 0x74);
        uVar23 = *(undefined4 *)(pdVar6 + 0xf);
        uVar24 = *(undefined4 *)((longlong)pdVar6 + 0x7c);
      }
      else {
        local_268 = DAT_1419d5080;
        dStack_260 = DAT_1419d5088;
        dStack_258 = DAT_1419d5090;
        dStack_250 = DAT_1419d5098;
        dStack_248 = DAT_1419d50a0;
        local_240 = DAT_1419d50a8;
        local_238 = DAT_1419d50b0;
        dStack_230 = DAT_1419d50b8;
        local_228 = DAT_1419d50c0;
        dStack_220 = DAT_1419d50c8;
        local_218 = DAT_1419d50d0;
        dStack_210 = DAT_1419d50d8;
        dStack_208 = DAT_1419d50e0;
        dStack_200 = DAT_1419d50e8;
        uVar19 = (undefined4)DAT_1419d50f0;
        uVar21 = DAT_1419d50f0._4_4_;
        uVar23 = (undefined4)DAT_1419d50f8;
        uVar24 = DAT_1419d50f8._4_4_;
      }
      local_3e0 = *(double *)(param_2 + 0xb0);
      dVar14 = *(double *)(param_2 + 0xd0);
      dVar30 = *(double *)(param_2 + 0xe0);
      local_3d8 = *(double *)(param_2 + 0xb8);
      local_3d0 = *(double *)(param_2 + 0xc0);
      local_3c0 = *(double *)(param_2 + 0xf0);
      local_3b8 = *(double *)(param_2 + 0xf8);
      local_3b0 = *(double *)(param_2 + 0x100);
      uStack_1f8 = CONCAT44(uVar21,uVar19);
      local_1f0 = CONCAT44(uVar24,uVar23);
      local_408 = *(double *)(param_2 + 0xd8);
      uVar19 = SUB84(local_408,0);
      uVar21 = (undefined4)((ulonglong)local_408 >> 0x20);
      local_400 = dVar30;
      local_3c8 = dVar14;
      local_460 = (float)FUN_1404dcd30(param_3);
      iVar11 = 0;
      fVar40 = (float)(((double)CONCAT44(uVar21,uVar19) * *(double *)(param_2 + 0x58) +
                        dVar14 * *(double *)(param_2 + 0x50) + dVar30 * *(double *)(param_2 + 0x60))
                      / *(double *)(param_2 + 0x1b0));
      if (fVar40 < 0.0 == ((param_5 & 0x10) != 0)) {
        local_464 = 1.0;
      }
      else {
        local_464 = -1.0;
      }
      local_44c = local_460 * 15.0;
      dVar30 = (double)(local_44c * local_464);
      local_3f8 = dVar30 * dVar14 + *(double *)(param_2 + 0x110);
      local_3e8 = dVar30 * local_400 + *(double *)(param_2 + 0x120);
      local_3f0 = dVar30 * local_408 + *(double *)(param_2 + 0x118);
      fVar27 = (float)FUN_1405eb800((float)*(double *)(param_2 + 0x1b0) / local_460);
      fVar27 = (fVar27 - 0.5) * 0.5;
      if (0.0 <= fVar27) {
        fVar12 = 1.0;
        if (fVar27 <= 1.0) {
          fVar12 = fVar27;
        }
      }
      else {
        fVar12 = 0.0;
      }
      fVar40 = (local_464 * 0.95 * fVar40 + 1.0) / 0.31224993;
      if (0.0 < fVar40) {
        dVar14 = (double)FUN_1405ec200((double)fVar40,0);
        DAT_14082c21f = 0;
        if ((((uVar10 != 0) ||
             (dVar15 < *(double *)(param_2 + 0x1b0) || dVar15 == *(double *)(param_2 + 0x1b0))) ||
            (DAT_14082c219 == '\0')) || (DAT_14082c210 == '\0')) {
          local_468 = '\0';
          DAT_14082c224 = 0;
        }
        else {
          local_468 = '\x01';
          DAT_14082c224 = 2;
        }
        DAT_14082c228 = 1;
        fVar40 = DAT_1419fb924 * DAT_1419fb924 * *(float *)(lVar9 + 0x3628);
        fVar46 = fVar46 * fVar40;
        fVar40 = (SUB124(ZEXT812(0x40400000),0) - (fVar12 + fVar12)) * fVar12 * fVar12 * fVar40;
        if (DAT_14082c224 == 0) {
          fVar40 = fVar40 * fVar46;
        }
        local_488 = local_488 & 0xffffffffffffff00;
        local_448 = fVar46;
        pfVar7 = (float *)FUN_1401a51b0(&DAT_140764770,local_3a8,
                                        (float)(dVar14 * (double)*(float *)(param_3 + 0x1b48)));
        local_45c = fVar40 * *pfVar7;
        local_458 = fVar40 * pfVar7[1];
        auVar31._0_4_ = fVar40 * pfVar7[2];
        auVar31._4_8_ = SUB128(ZEXT812(0x40400000),4);
        auVar31._12_4_ = 0;
        local_454 = auVar31._0_4_;
        if (((*(uint *)(param_3 + 0x1620) & 0x7800) == 0x5800) &&
           ((*(uint *)(param_3 + 0x1620) & 0x780) < 0x600)) {
          dVar15 = (double)*(float *)(param_3 + 0x1af0) * 6.6845871222684464e-09;
          dVar15 = dVar15 * dVar15 * dVar15;
          if (dVar15 < 0.0) {
            dVar15 = (double)FUN_14014eb10();
            dVar15 = dVar15 * 31556925.20304;
          }
          else {
            auVar1._8_8_ = 0;
            auVar1._0_8_ = dVar15;
            auVar31 = sqrtpd(auVar31,auVar1);
            dVar15 = auVar31._0_8_ * 31556925.20304;
          }
        }
        else {
          auVar31 = sqrtpd(ZEXT816(0),ZEXT816(0x3fe0000000000000));
          dVar15 = ((double)local_460 * 18.84955592153876) / (auVar31._0_8_ * 299792448.0 * 0.001);
        }
        uStack_430 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - *(longlong *)(param_3 + 0x16d0);
        local_438 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - *(longlong *)(param_3 + 0x16c8);
        if (*(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) < uStack_430) {
          local_438 = local_438 + -1;
        }
        dVar14 = (double)FUN_140440790(&local_438);
        local_3a8[0] = (double)FUN_1405eb1f0();
        local_3a8[0] = dVar14 / (dVar15 * 0.003) - local_3a8[0];
        local_460 = *(float *)(param_1 + 4) * 10.0;
        local_488 = 0x3fe999999999999a;
        FUN_140061120(local_460,5,0x3fe0000000000000,0x8b145703);
        dVar14 = dVar14 / (dVar15 * 0.003 * 13.0);
        dVar15 = (double)FUN_1405eb1f0((dVar14 / 100.0) * 0.5 + 0.5);
        uStack_420 = 0;
        uStack_418 = 0;
        dVar15 = (dVar15 + dVar15) * 100.0;
        local_428 = dVar14 - dVar15;
        dVar15 = (double)FUN_140060dd0(dVar15,&local_428);
        local_450 = (float)(dVar15 + dVar15);
        FUN_1401e3df0(&PTR_s_RenderCometTailsTime_140799c60);
        glBlendFunc(1);
        glDisable(0xb44);
        if (0 < DAT_14082c228) {
          uVar19 = uStack_420._4_4_;
          do {
            cVar5 = FUN_14018f450(&DAT_14082c210,iVar11);
            if (cVar5 != '\0') {
              FUN_14018f300(&DAT_14082c210,iVar11);
              if (DAT_14082c224 == 3) {
                uVar28 = SUB84(DAT_1419d5080,0);
                uVar29 = (undefined4)((ulonglong)DAT_1419d5080 >> 0x20);
                uVar20 = SUB84(DAT_1419d5090,0);
                uVar22 = (undefined4)((ulonglong)DAT_1419d5090 >> 0x20);
                uVar34 = SUB84(DAT_1419d50a0,0);
                uVar35 = (undefined4)((ulonglong)DAT_1419d50a0 >> 0x20);
                uVar25 = SUB84(DAT_1419d50a8,0);
                uVar26 = (undefined4)((ulonglong)DAT_1419d50a8 >> 0x20);
                uVar43 = SUB84(DAT_1419d50c0,0);
                uVar44 = (undefined4)((ulonglong)DAT_1419d50c0 >> 0x20);
                uVar32 = SUB84(DAT_1419d50c8,0);
                uVar33 = (undefined4)((ulonglong)DAT_1419d50c8 >> 0x20);
                uVar36 = SUB84(DAT_1419d50d0,0);
                uVar37 = (undefined4)((ulonglong)DAT_1419d50d0 >> 0x20);
                uVar38 = SUB84(DAT_1419d50d8,0);
                uVar39 = (undefined4)((ulonglong)DAT_1419d50d8 >> 0x20);
                uVar47 = SUB84(DAT_1419d50e0,0);
                uVar48 = (undefined4)((ulonglong)DAT_1419d50e0 >> 0x20);
                uVar41 = SUB84(DAT_1419d50e8,0);
                uVar42 = (undefined4)((ulonglong)DAT_1419d50e8 >> 0x20);
                dVar30 = DAT_1419d5098;
                dVar13 = DAT_1419d50b0;
                uVar21 = (undefined4)DAT_1419d50f0;
                uVar23 = DAT_1419d50f0._4_4_;
                uVar24 = (undefined4)DAT_1419d50f8;
                uVar45 = DAT_1419d50f8._4_4_;
                dVar15 = DAT_1419d5088;
                dVar14 = DAT_1419d50b8;
              }
              else {
                uVar28 = SUB84(local_268,0);
                uVar29 = (undefined4)((ulonglong)local_268 >> 0x20);
                uVar20 = SUB84(dStack_258,0);
                uVar22 = (undefined4)((ulonglong)dStack_258 >> 0x20);
                uVar34 = SUB84(dStack_248,0);
                uVar35 = (undefined4)((ulonglong)dStack_248 >> 0x20);
                uVar25 = SUB84(local_240,0);
                uVar26 = (undefined4)((ulonglong)local_240 >> 0x20);
                uVar43 = SUB84(local_228,0);
                uVar44 = (undefined4)((ulonglong)local_228 >> 0x20);
                uVar32 = SUB84(dStack_220,0);
                uVar33 = (undefined4)((ulonglong)dStack_220 >> 0x20);
                uVar36 = SUB84(local_218,0);
                uVar37 = (undefined4)((ulonglong)local_218 >> 0x20);
                uVar38 = SUB84(dStack_210,0);
                uVar39 = (undefined4)((ulonglong)dStack_210 >> 0x20);
                uVar47 = SUB84(dStack_208,0);
                uVar48 = (undefined4)((ulonglong)dStack_208 >> 0x20);
                uVar41 = SUB84(dStack_200,0);
                uVar42 = (undefined4)((ulonglong)dStack_200 >> 0x20);
                uVar21 = (undefined4)uStack_1f8;
                uVar23 = (undefined4)((ulonglong)uStack_1f8 >> 0x20);
                uVar24 = (undefined4)local_1f0;
                uVar45 = (undefined4)((ulonglong)local_1f0 >> 0x20);
                dVar30 = dStack_250;
                dVar13 = local_238;
                dVar15 = dStack_260;
                dVar14 = dStack_230;
              }
              local_398 = (float)(double)CONCAT44(uVar29,uVar28);
              local_368 = (float)(double)CONCAT44(uVar48,uVar47);
              local_378 = (float)(double)CONCAT44(uVar44,uVar43);
              local_388 = (float)(double)CONCAT44(uVar35,uVar34);
              fStack_394 = (float)dVar15;
              local_1e8[2] = 0.0;
              local_1e8[3] = 0.0;
              local_1b8 = 0;
              uStack_1b0 = 0;
              fStack_38c = (float)dVar30;
              local_188 = local_3f8;
              fStack_390 = (float)(double)CONCAT44(uVar22,uVar20);
              fStack_384 = (float)(double)CONCAT44(uVar26,uVar25);
              dStack_180 = local_3f0;
              local_178 = local_3e8;
              local_1e8[0] = (double)*(float *)(param_1 + 4);
              fStack_364 = (float)(double)CONCAT44(uVar42,uVar41);
              fStack_374 = (float)(double)CONCAT44(uVar33,uVar32);
              fStack_360 = (float)(double)CONCAT44(uVar23,uVar21);
              fStack_370 = (float)(double)CONCAT44(uVar37,uVar36);
              fStack_380 = (float)dVar13;
              fStack_35c = (float)(double)CONCAT44(uVar45,uVar24);
              fStack_36c = (float)(double)CONCAT44(uVar39,uVar38);
              fStack_37c = (float)dVar14;
              local_1e8[1] = 0.0;
              local_1e8[4] = 0.0;
              uStack_190 = 0;
              uStack_170 = 0x3ff0000000000000;
              local_2a8._4_4_ = fStack_394;
              local_2a8._0_4_ = local_398;
              uStack_2a0._0_4_ = fStack_390;
              uStack_2a0._4_4_ = fStack_38c;
              local_1a8 = 0;
              uStack_1a0 = 0;
              local_1e8[5] = local_1e8[0];
              local_198 = local_1e8[0];
              pdVar6 = (double *)FUN_140023920(local_168,local_1e8,&DAT_1419d4810);
              local_358 = (float)*pdVar6;
              fStack_354 = (float)pdVar6[1];
              fStack_350 = (float)pdVar6[2];
              fStack_334 = (float)pdVar6[9];
              local_338 = (float)pdVar6[8];
              local_348 = (float)pdVar6[4];
              local_328 = (float)pdVar6[0xc];
              fStack_34c = (float)pdVar6[3];
              fStack_340 = (float)pdVar6[6];
              fStack_33c = (float)pdVar6[7];
              auVar4._4_8_ = uStack_2a0;
              auVar4._0_4_ = fStack_354;
              local_2a8 = (undefined1  [8])(auVar4._0_8_ << 0x20);
              uStack_2a0._0_4_ = fStack_350;
              local_308 = (float)local_3c8;
              uStack_2a0._4_4_ = uVar19;
              fStack_344 = (float)pdVar6[5];
              fStack_324 = (float)pdVar6[0xd];
              fStack_330 = (float)pdVar6[10];
              fStack_320 = (float)pdVar6[0xe];
              fStack_304 = (float)local_408;
              fStack_32c = (float)pdVar6[0xb];
              fStack_31c = (float)pdVar6[0xf];
              fStack_300 = (float)local_400;
              local_438 = CONCAT44(fStack_304,local_308);
              uStack_430 = CONCAT44(uStack_430._4_4_,fStack_300);
              local_2f8 = (float)local_3c0;
              uStack_2dc = 0x3dcccccd;
              uStack_2cc = uVar19;
              local_2b8 = 0x40c00000;
              uStack_2b4 = 0x3d4ccccd;
              uStack_2bc = uVar19;
              fStack_2f4 = (float)local_3b8;
              uStack_2fc = uStack_430._4_4_;
              auVar2._4_8_ = local_2a8._8_8_;
              auVar2._0_4_ = (float)local_3e0;
              auVar17._0_8_ = auVar2._0_8_ << 0x20;
              auVar17._8_4_ = fStack_350;
              auVar17._12_4_ = uVar19;
              auVar3._4_8_ = auVar17._8_8_;
              auVar3._0_4_ = (float)local_3e0;
              auVar16._0_8_ = auVar3._0_8_ << 0x20;
              auVar16._8_4_ = (float)local_3d8;
              local_318._0_8_ = auVar16._4_8_;
              local_318._8_4_ = (float)local_3d0;
              local_318._12_4_ = uVar19;
              local_2e8 = local_460;
              fStack_2e4 = (float)local_3a8[0];
              fStack_2f0 = (float)local_3b0;
              fStack_2e0 = local_464;
              local_2d8 = local_45c;
              fStack_2d4 = local_458;
              fStack_2d0 = local_454;
              fStack_2b0 = local_450;
              fStack_2ac = local_44c / *(float *)(param_1 + 4);
              local_2c8 = (float)(*(double *)(param_2 + 0x50) * 6.6845871222684464e-09);
              local_428 = (double)CONCAT44(fStack_2f4,local_2f8);
              uStack_420 = CONCAT44(uStack_420._4_4_,fStack_2f0);
              fStack_2c4 = (float)(*(double *)(param_2 + 0x58) * 6.6845871222684464e-09);
              uStack_2ec = uStack_420._4_4_;
              fStack_2c0 = (float)(*(double *)(param_2 + 0x60) * 6.6845871222684464e-09);
              _local_2a8 = local_318;
              puVar8 = (undefined8 *)FUN_140195db0();
              *puVar8 = CONCAT44(fStack_394,local_398);
              puVar8[1] = CONCAT44(fStack_38c,fStack_390);
              puVar8[2] = CONCAT44(fStack_384,local_388);
              puVar8[3] = CONCAT44(fStack_37c,fStack_380);
              puVar8[4] = CONCAT44(fStack_374,local_378);
              puVar8[5] = CONCAT44(fStack_36c,fStack_370);
              puVar8[6] = CONCAT44(fStack_364,local_368);
              puVar8[7] = CONCAT44(fStack_35c,fStack_360);
              puVar8[8] = CONCAT44(fStack_354,local_358);
              puVar8[9] = CONCAT44(fStack_34c,fStack_350);
              puVar8[10] = CONCAT44(fStack_344,local_348);
              puVar8[0xb] = CONCAT44(fStack_33c,fStack_340);
              puVar8[0xc] = CONCAT44(fStack_334,local_338);
              puVar8[0xd] = CONCAT44(fStack_32c,fStack_330);
              puVar8[0xe] = CONCAT44(fStack_324,local_328);
              puVar8[0xf] = CONCAT44(fStack_31c,fStack_320);
              puVar8[0x10] = local_318._0_8_;
              puVar8[0x11] = local_318._8_8_;
              puVar8[0x12] = CONCAT44(fStack_304,local_308);
              puVar8[0x13] = CONCAT44(uStack_2fc,fStack_300);
              puVar8[0x14] = CONCAT44(fStack_2f4,local_2f8);
              puVar8[0x15] = CONCAT44(uStack_2ec,fStack_2f0);
              puVar8[0x16] = CONCAT44(fStack_2e4,local_2e8);
              puVar8[0x17] = CONCAT44(uStack_2dc,fStack_2e0);
              puVar8[0x18] = CONCAT44(fStack_2d4,local_2d8);
              puVar8[0x19] = CONCAT44(uStack_2cc,fStack_2d0);
              *(float *)(puVar8 + 0x1a) = local_2c8;
              *(float *)((longlong)puVar8 + 0xd4) = fStack_2c4;
              *(float *)(puVar8 + 0x1b) = fStack_2c0;
              *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2bc;
              puVar8[0x1c] = CONCAT44(uStack_2b4,local_2b8);
              puVar8[0x1d] = CONCAT44(fStack_2ac,fStack_2b0);
              (*DAT_1408026a0)(DAT_1407fb040);
              FUN_140331a00(param_1 + 0x30);
              if ((DAT_1407fb050 & 4) != 0) {
                DAT_1407fb050 = DAT_1407fb050 & 0xfffffffb;
              }
              FUN_14030fb00(L"seShader::Unbind");
              if ((DAT_1407fb050 & 0x10) != 0) {
                lVar9 = FUN_1402d2860(&DAT_1407fb040);
                if (lVar9 != DAT_1407fb078) {
                  DAT_1407fb078 = lVar9;
                  FUN_1402cc690(&DAT_1407fb040);
                  DAT_1407fb088 = DAT_1407fb088 & 0xf8000008 | 8;
                  FUN_1402cd450(&DAT_1407fb040);
                }
                DAT_1407fb050 = DAT_1407fb050 & 0xffffffef;
              }
              FUN_14018ef10(&DAT_14082c210,iVar11);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < DAT_14082c228);
          fVar46 = local_448;
        }
        if (local_468 != '\0') {
          FUN_14032b890(DAT_14080b510,0);
          if (DAT_14082d008 == (undefined4 *)0x0) {
            local_480 = DAT_14082d010;
          }
          else {
            local_480 = *DAT_14082d008;
          }
          if (DAT_14082cda8 == (undefined4 *)0x0) {
            uVar19 = DAT_14082cdb0;
          }
          else {
            uVar19 = *DAT_14082cda8;
          }
          local_478 = &local_268;
          local_488 = CONCAT44(local_488._4_4_,uVar19);
          FUN_14018e7a0(&DAT_14082c210,0,fVar46,0x3f800000);
          FUN_14032b8f0(DAT_14080b510);
        }
        glEnable(0xb44);
        FUN_1401e3e70(&PTR_s_RenderCometTailsTime_140799c60);
      }
    }
  }
  return;
}



/* 140484400  FUN_140484400  size=4933 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 4933 bytes, 911 instrs, 54 branches; api: glBlendFunc (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2, callees:
   31 */

void FUN_140484400(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,uint param_5
                  )

{
  undefined *puVar1;
  char cVar2;
  double *pdVar3;
  double *pdVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  float *pfVar8;
  int *piVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined1 auVar17 [12];
  double dVar16;
  undefined1 auVar18 [16];
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  double dVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  double dVar35;
  float fVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 auStack_4f8 [32];
  undefined8 local_4d8;
  undefined4 *local_4d0;
  double *local_4c8;
  char local_4b8;
  undefined4 local_4b4;
  longlong *local_4b0;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined8 local_49c;
  undefined8 local_494;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  double local_460;
  double local_458;
  double local_450;
  undefined1 local_448 [16];
  double local_438;
  undefined1 local_428 [16];
  undefined8 local_418;
  double local_408;
  double local_400;
  double local_3f8;
  undefined8 local_3f0;
  double local_3e8;
  double local_3e0;
  undefined8 local_3d8;
  double local_3d0;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  undefined4 local_348;
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  undefined4 uStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  undefined1 local_2d8 [32];
  longlong local_2b8;
  ulonglong uStack_2b0;
  longlong local_2a8;
  ulonglong uStack_2a0;
  longlong local_298;
  ulonglong uStack_290;
  double local_278;
  double dStack_270;
  double dStack_268;
  double dStack_260;
  double dStack_258;
  double local_250;
  double local_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  double local_228;
  double dStack_220;
  double dStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  double local_1f8 [6];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  double local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  double local_188;
  undefined8 uStack_180;
  undefined1 local_178 [128];
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_4f8;
  local_4b0 = param_4;
  cVar2 = FUN_1405d2f90(&DAT_1407faf70);
  if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x4c))) {
    param_5 = param_5 & 2;
    if (param_5 == 0) {
      fVar45 = *(float *)(DAT_14080b510 + 0x35a0);
      if (fVar45 == 0.0) {
        return;
      }
    }
    else {
      fVar45 = 0.1;
    }
    local_494 = 0;
    local_49c = 0;
    uStack_4a4 = 0;
    uStack_4a0 = 0;
    local_4a8 = 0;
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      local_418 = *(undefined8 *)(param_3 + 0x12c8);
      local_428._8_4_ = SUB84(*(undefined8 *)(param_3 + 0x12c0),0);
      local_428._12_4_ = SUB84((ulonglong)*(undefined8 *)(param_3 + 0x12c0) >> 0x20,0);
      local_428._0_8_ = *(undefined8 *)(param_3 + 0x12b8);
    }
    else {
      local_418 = *(undefined8 *)(param_3 + 0x13c8);
      local_428._8_4_ = SUB84(*(undefined8 *)(param_3 + 0x13c0),0);
      local_428._12_4_ = SUB84((ulonglong)*(undefined8 *)(param_3 + 0x13c0) >> 0x20,0);
      local_428._0_8_ = *(undefined8 *)(param_3 + 0x13b8);
    }
    local_4d0 = &local_4a8;
    local_4c8 = (double *)CONCAT71(local_4c8._1_7_,1);
    local_4d8 = param_2 + 0x80;
    FUN_1404da600(param_3,*param_4 + 8,*(undefined4 *)(*param_4 + 0xc98),local_428);
    *(float *)(param_2 + 0x1e8) = (float)local_494;
    fVar26 = (float)local_494 * DAT_14080b578;
    *(undefined4 *)(param_2 + 0x1e4) = (undefined4)local_49c;
    *(ulonglong *)(param_2 + 500) = CONCAT44(uStack_4a4,local_4a8);
    *(undefined4 *)(param_2 + 0x1ec) = local_494._4_4_;
    *(undefined4 *)(param_2 + 0x1fc) = uStack_4a0;
    fVar26 = (fVar26 - DAT_14075f80c) * 5.0;
    if (0.0 <= fVar26) {
      fVar36 = 1.0;
      if (fVar26 <= 1.0) {
        fVar36 = fVar26;
      }
    }
    else {
      fVar36 = 0.0;
    }
    fVar36 = fVar36 * *(float *)(param_3 + 0x1d88);
    if (fVar36 != 0.0) {
      iVar12 = *(int *)(param_3 + 0x1d0c);
      lVar7 = *(longlong *)(param_2 + 0x48);
      fVar26 = *(float *)(param_1 + 4) * 3.0;
      local_408 = 0.0;
      local_400 = 0.0;
      local_3f8 = 0.0;
      local_460 = 0.0;
      local_458 = 0.0;
      local_450 = 0.0;
      if (-1 < iVar12) {
        if (iVar12 < *(int *)(lVar7 + 0xa8)) {
          lVar11 = (longlong)iVar12 * 0x37a0 + *(longlong *)(lVar7 + 0xe0);
        }
        else {
          lVar11 = param_3;
        }
        pdVar3 = (double *)FUN_140515430(lVar7,local_2d8,lVar11,PTR_DAT_14075eba8 + 0x1750);
        pdVar4 = (double *)FUN_140515430(lVar7,&local_4a8,param_3,PTR_DAT_14075eba8 + 0x1750);
        local_460 = (*pdVar4 - *pdVar3) / 3.240779289444365e-14;
        local_458 = (pdVar4[1] - pdVar3[1]) / 3.240779289444365e-14;
        local_450 = (pdVar4[2] - pdVar3[2]) / 3.240779289444365e-14;
        if (lVar11 != 0) {
          if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
            local_3f8 = *(double *)(lVar11 + 0x12c8);
            local_400 = *(double *)(lVar11 + 0x12c0);
            uVar20 = (undefined4)*(undefined8 *)(lVar11 + 0x12b8);
            uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar11 + 0x12b8) >> 0x20);
          }
          else {
            local_3f8 = *(double *)(lVar11 + 0x13c8);
            local_400 = *(double *)(lVar11 + 0x13c0);
            uVar20 = (undefined4)*(undefined8 *)(lVar11 + 0x13b8);
            uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar11 + 0x13b8) >> 0x20);
          }
          local_408 = (double)CONCAT44(uVar22,uVar20) * 206264.80624709636;
          local_400 = local_400 * 206264.80624709636;
          local_3f8 = local_3f8 * 206264.80624709636;
        }
        param_4 = local_4b0;
      }
      local_200 = 0x3ff0000000000000;
      local_228 = 1.0;
      local_250 = 1.0;
      local_278 = 1.0;
      dStack_210 = 0.0;
      uStack_208 = 0;
      dStack_220 = 0.0;
      dStack_218 = 0.0;
      local_238 = 0.0;
      dStack_230 = 0.0;
      local_248 = 0.0;
      dStack_240 = 0.0;
      dStack_260 = 0.0;
      dStack_258 = 0.0;
      dStack_270 = 0.0;
      dStack_268 = 0.0;
      if (DAT_14080817c == 0) {
        dVar15 = (double)fVar26;
        fVar32 = (float)(dVar15 * 0.0001);
        fVar19 = (float)(*(double *)(param_2 + 0x220) - dVar15);
        fVar13 = (float)(*(double *)(param_2 + 0x220) + dVar15);
        fVar14 = fVar32;
        if (fVar32 <= fVar19) {
          fVar14 = fVar19;
        }
        if (fVar32 <= fVar13) {
          fVar32 = fVar13;
        }
        dVar15 = (double)fVar14;
        dVar35 = (double)fVar32;
        if (param_5 == 0) {
          pdVar3 = (double *)FUN_140574720(&DAT_1419d46d0,local_1f8);
        }
        else {
          dVar27 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
          local_1f8[1] = 0.0;
          pdVar3 = local_1f8;
          local_1f8[4] = 0.0;
          uStack_180 = 0;
          local_1f8[0] = 1.0 / (dVar27 * DAT_1419d5aa0);
          local_1c8 = 0;
          uStack_1c0 = 0;
          local_1f8[5] = 1.0 / dVar27;
          local_1f8[2] = 0.0;
          local_1f8[3] = 0.0;
          local_1b8 = 0;
          uStack_1b0 = 0;
          local_198 = 0;
          uStack_190 = 0;
          local_1a8 = (dVar35 + dVar15) / (dVar15 - dVar35);
          local_188 = ((dVar35 + dVar35) * dVar15) / (dVar15 - dVar35);
          uStack_1a0 = 0xbff0000000000000;
        }
        local_278 = *pdVar3;
        dStack_270 = pdVar3[1];
        dStack_268 = pdVar3[2];
        dStack_260 = pdVar3[3];
        dStack_258 = pdVar3[4];
        local_250 = pdVar3[5];
        local_248 = pdVar3[6];
        dStack_240 = pdVar3[7];
        local_238 = pdVar3[8];
        dStack_230 = pdVar3[9];
        local_228 = pdVar3[10];
        dStack_220 = pdVar3[0xb];
        dStack_218 = pdVar3[0xc];
        dStack_210 = pdVar3[0xd];
        uVar20 = *(undefined4 *)(pdVar3 + 0xe);
        uVar22 = *(undefined4 *)((longlong)pdVar3 + 0x74);
        uVar24 = *(undefined4 *)(pdVar3 + 0xf);
        uVar25 = *(undefined4 *)((longlong)pdVar3 + 0x7c);
      }
      else {
        local_278 = DAT_1419d5080;
        dStack_270 = DAT_1419d5088;
        dStack_268 = DAT_1419d5090;
        dStack_260 = DAT_1419d5098;
        dStack_258 = DAT_1419d50a0;
        local_250 = DAT_1419d50a8;
        local_248 = DAT_1419d50b0;
        dStack_240 = DAT_1419d50b8;
        local_238 = DAT_1419d50c0;
        dStack_230 = DAT_1419d50c8;
        local_228 = DAT_1419d50d0;
        dStack_220 = DAT_1419d50d8;
        dStack_218 = DAT_1419d50e0;
        dStack_210 = DAT_1419d50e8;
        uVar20 = (undefined4)DAT_1419d50f0;
        uVar22 = DAT_1419d50f0._4_4_;
        uVar24 = (undefined4)DAT_1419d50f8;
        uVar25 = DAT_1419d50f8._4_4_;
      }
      local_448 = *(undefined1 (*) [16])(param_2 + 0x68);
      local_3f0 = *(undefined8 *)(param_2 + 0x110);
      local_438 = *(double *)(param_2 + 0x78);
      local_3d8 = *(undefined8 *)(param_2 + 0x118);
      local_3d0 = *(double *)(param_2 + 0x120);
      uStack_208 = CONCAT44(uVar22,uVar20);
      local_200 = CONCAT44(uVar25,uVar24);
      DAT_14082c21f = 0;
      dVar15 = local_448._0_8_ * 6.684587122268446e-09;
      dVar27 = (double)local_448._8_8_ * 6.684587122268446e-09;
      dVar35 = local_438 * 6.684587122268446e-09;
      local_428._8_4_ = local_448._8_4_;
      local_428._0_8_ = dVar15;
      local_428._12_4_ = local_448._12_4_;
      local_3e8 = dVar27;
      local_3e0 = dVar35;
      fVar14 = (float)FUN_1405e9de0(fVar26 / (float)*(double *)(param_2 + 0x1b0));
      iVar12 = 0;
      fVar14 = fVar14 * DAT_1419d5ab8;
      if (((param_5 != 0) || (DAT_14082c210 == '\0')) || (fVar14 <= 100.0)) {
        local_4b8 = '\0';
        DAT_14082c224 = 0;
        DAT_14082c228 = 1;
      }
      else {
        local_4b8 = '\x01';
        plVar5 = (longlong *)FUN_140440660(local_448,SUB84(dVar15 * 4.84813681109536e-06,0));
        local_2b8 = *plVar5;
        uVar10 = plVar5[1];
        uStack_2b0 = uVar10;
        plVar5 = (longlong *)FUN_140440660(local_448,SUB84(dVar27 * 4.84813681109536e-06,0));
        local_2a8 = *plVar5;
        uStack_2a0 = plVar5[1];
        plVar5 = (longlong *)FUN_140440660(local_448,SUB84(dVar35 * 4.84813681109536e-06,0));
        local_2b8 = local_2b8 + *(longlong *)(lVar7 + 0x58);
        uStack_2b0 = *(longlong *)(lVar7 + 0x60) + uVar10;
        if (uStack_2b0 < uVar10) {
          local_2b8 = local_2b8 + 1;
        }
        local_2a8 = local_2a8 + *(longlong *)(lVar7 + 0x68);
        uVar10 = *(longlong *)(lVar7 + 0x70) + uStack_2a0;
        if (uVar10 < uStack_2a0) {
          local_2a8 = local_2a8 + 1;
        }
        local_298 = *plVar5 + *(longlong *)(lVar7 + 0x78);
        uStack_290 = *(longlong *)(lVar7 + 0x80) + plVar5[1];
        if (uStack_290 < (ulonglong)plVar5[1]) {
          local_298 = local_298 + 1;
        }
        local_4d8 = param_2 + 8;
        local_4d0 = (undefined4 *)0x3f46c16c16c16c17;
        local_4b4 = 3;
        uStack_2a0 = uVar10;
        FUN_14018f9f0(&DAT_14082c210,&local_2b8,(double)fVar26,&local_4b4);
      }
      puVar1 = PTR_DAT_14075eba8;
      fVar45 = fVar45 * *(float *)(DAT_14080b510 + 0x3620);
      local_4b0 = (longlong *)CONCAT44(local_4b0._4_4_,fVar45);
      if (DAT_14082c224 == 0) {
        fVar36 = fVar36 * fVar45;
      }
      pfVar8 = (float *)&DAT_1419b3218;
      if (DAT_1419b3210 != (float *)0x0) {
        pfVar8 = DAT_1419b3210;
      }
      local_448._8_8_ = *(longlong *)(PTR_DAT_14075eba8 + 0x1758) - *(longlong *)(param_3 + 0x16d0);
      local_448._0_8_ = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - *(longlong *)(param_3 + 0x16c8);
      fVar45 = (float)*(int *)(param_1 + 0x4c) * *(float *)(param_1 + 0xc);
      local_480 = 1.0;
      if (1.0 <= fVar45) {
        local_480 = fVar45;
      }
      fVar36 = DAT_1419fb7e4 * DAT_1419fb7e4 * *pfVar8 * 5000.0 * fVar36;
      fVar45 = (float)*(int *)(param_1 + 0x4c) - local_480;
      local_480 = (fVar36 * *(float *)(param_1 + 0x10)) / local_480;
      local_484 = local_480 * *(float *)(param_1 + 0x18);
      local_47c = local_480 * *(float *)(param_1 + 0x20);
      local_480 = local_480 * *(float *)(param_1 + 0x1c);
      auVar17 = ZEXT812(0x3f800000);
      if (auVar17._0_4_ <= fVar45) {
        auVar17._4_8_ = auVar17._4_8_;
        auVar17._0_4_ = fVar45;
      }
      local_470 = (fVar36 * *(float *)(param_1 + 0x14)) / auVar17._0_4_;
      local_478 = local_470 * *(float *)(param_1 + 0x24);
      local_474 = local_470 * *(float *)(param_1 + 0x28);
      local_470 = local_470 * *(float *)(param_1 + 0x2c);
      if (*(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) < (ulonglong)local_448._8_8_) {
        local_448._0_8_ = local_448._0_8_ + -1;
      }
      dVar15 = (double)FUN_140440790(local_448);
      dVar35 = (double)FUN_1405eb1f0();
      local_448._0_8_ = dVar15 / 0.6 - dVar35;
      pdVar3 = (double *)FUN_1401cf080(param_3 + 0x16c8,&local_4a8,puVar1 + 0x1750);
      dVar15 = pdVar3[2];
      dVar35 = *pdVar3;
      dVar27 = pdVar3[1];
      dVar16 = (double)FUN_1401cda00(param_3 + 0x16c8);
      dVar15 = dVar27 * dVar27 + dVar35 * dVar35 + dVar15 * dVar15;
      if (dVar15 < 0.0) {
        dVar15 = (double)FUN_14014eb10();
      }
      else {
        auVar18._8_8_ = 0;
        auVar18._0_8_ = dVar15;
        auVar18 = sqrtpd(ZEXT816(0),auVar18);
        dVar15 = auVar18._0_8_;
      }
      local_488 = (float)FUN_1405eca10((float)(ABS(dVar16) / dVar15),0x3e800000);
      local_488 = 1.0 - local_488;
      local_4b4 = *(undefined4 *)(param_1 + 4);
      piVar9 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar9 = DAT_140e63db0;
      }
      if (*piVar9 == 0) {
        fVar45 = 1.0;
      }
      else {
        fVar45 = 0.0001;
      }
      lVar7 = *param_4;
      fVar26 = (float)FUN_1404be340(lVar7 + 8,fVar14);
      fVar45 = fVar45 / fVar26;
      local_46c = fVar45 * *(float *)(lVar7 + 0x38);
      local_468 = fVar45 * *(float *)(lVar7 + 0x3c);
      local_464 = fVar45 * *(float *)(lVar7 + 0x40);
      FUN_1401e3df0(&PTR_s_RenderCometTailsTime_140799c60);
      glBlendFunc(1);
      glDisable(0xb44);
      if (DAT_14080817c != 0) {
        glDisable(0xb71);
      }
      if (0 < DAT_14082c228) {
        uVar20 = local_428._12_4_;
        do {
          cVar2 = FUN_14018f450(&DAT_14082c210,iVar12);
          if (cVar2 != '\0') {
            FUN_14018f300(&DAT_14082c210,iVar12);
            if (DAT_14082c224 == 3) {
              uVar30 = SUB84(DAT_1419d5080,0);
              uVar31 = (undefined4)((ulonglong)DAT_1419d5080 >> 0x20);
              uVar21 = SUB84(DAT_1419d5090,0);
              uVar23 = (undefined4)((ulonglong)DAT_1419d5090 >> 0x20);
              uVar37 = SUB84(DAT_1419d50a0,0);
              uVar38 = (undefined4)((ulonglong)DAT_1419d50a0 >> 0x20);
              uVar28 = SUB84(DAT_1419d50a8,0);
              uVar29 = (undefined4)((ulonglong)DAT_1419d50a8 >> 0x20);
              uVar33 = SUB84(DAT_1419d50b8,0);
              uVar34 = (undefined4)((ulonglong)DAT_1419d50b8 >> 0x20);
              uVar46 = SUB84(DAT_1419d50c0,0);
              uVar47 = (undefined4)((ulonglong)DAT_1419d50c0 >> 0x20);
              uVar39 = SUB84(DAT_1419d50d0,0);
              uVar40 = (undefined4)((ulonglong)DAT_1419d50d0 >> 0x20);
              uVar41 = SUB84(DAT_1419d50d8,0);
              uVar42 = (undefined4)((ulonglong)DAT_1419d50d8 >> 0x20);
              uVar49 = SUB84(DAT_1419d50e0,0);
              uVar50 = (undefined4)((ulonglong)DAT_1419d50e0 >> 0x20);
              uVar43 = SUB84(DAT_1419d50e8,0);
              uVar44 = (undefined4)((ulonglong)DAT_1419d50e8 >> 0x20);
              dVar16 = DAT_1419d50b0;
              uVar22 = (undefined4)DAT_1419d50f0;
              uVar24 = DAT_1419d50f0._4_4_;
              uVar25 = (undefined4)DAT_1419d50f8;
              uVar48 = DAT_1419d50f8._4_4_;
              dVar15 = DAT_1419d5088;
              dVar35 = DAT_1419d5098;
              dVar27 = DAT_1419d50c8;
            }
            else {
              uVar30 = SUB84(local_278,0);
              uVar31 = (undefined4)((ulonglong)local_278 >> 0x20);
              uVar21 = SUB84(dStack_268,0);
              uVar23 = (undefined4)((ulonglong)dStack_268 >> 0x20);
              uVar37 = SUB84(dStack_258,0);
              uVar38 = (undefined4)((ulonglong)dStack_258 >> 0x20);
              uVar28 = SUB84(local_250,0);
              uVar29 = (undefined4)((ulonglong)local_250 >> 0x20);
              uVar33 = SUB84(dStack_240,0);
              uVar34 = (undefined4)((ulonglong)dStack_240 >> 0x20);
              uVar46 = SUB84(local_238,0);
              uVar47 = (undefined4)((ulonglong)local_238 >> 0x20);
              uVar39 = SUB84(local_228,0);
              uVar40 = (undefined4)((ulonglong)local_228 >> 0x20);
              uVar41 = SUB84(dStack_220,0);
              uVar42 = (undefined4)((ulonglong)dStack_220 >> 0x20);
              uVar49 = SUB84(dStack_218,0);
              uVar50 = (undefined4)((ulonglong)dStack_218 >> 0x20);
              uVar43 = SUB84(dStack_210,0);
              uVar44 = (undefined4)((ulonglong)dStack_210 >> 0x20);
              uVar22 = (undefined4)uStack_208;
              uVar24 = (undefined4)((ulonglong)uStack_208 >> 0x20);
              uVar25 = (undefined4)local_200;
              uVar48 = (undefined4)((ulonglong)local_200 >> 0x20);
              dVar16 = local_248;
              dVar15 = dStack_270;
              dVar35 = dStack_260;
              dVar27 = dStack_230;
            }
            local_3c8 = (float)(double)CONCAT44(uVar31,uVar30);
            local_398 = (float)(double)CONCAT44(uVar50,uVar49);
            local_3a8 = (float)(double)CONCAT44(uVar47,uVar46);
            local_3b8 = (float)(double)CONCAT44(uVar38,uVar37);
            fStack_3c4 = (float)dVar15;
            local_1f8[2] = 0.0;
            local_1f8[3] = 0.0;
            local_1c8 = 0;
            uStack_1c0 = 0;
            fStack_3bc = (float)dVar35;
            local_198 = local_3f0;
            fStack_3c0 = (float)(double)CONCAT44(uVar23,uVar21);
            fStack_3b4 = (float)(double)CONCAT44(uVar29,uVar28);
            uStack_190 = local_3d8;
            local_188 = local_3d0;
            local_1f8[0] = (double)*(float *)(param_1 + 4);
            fStack_394 = (float)(double)CONCAT44(uVar44,uVar43);
            fStack_3a4 = (float)dVar27;
            fStack_390 = (float)(double)CONCAT44(uVar24,uVar22);
            fStack_3a0 = (float)(double)CONCAT44(uVar40,uVar39);
            fStack_3b0 = (float)dVar16;
            fStack_38c = (float)(double)CONCAT44(uVar48,uVar25);
            fStack_39c = (float)(double)CONCAT44(uVar42,uVar41);
            fStack_3ac = (float)(double)CONCAT44(uVar34,uVar33);
            local_1f8[1] = 0.0;
            local_1f8[4] = 0.0;
            uStack_1a0 = 0;
            uStack_180 = 0x3ff0000000000000;
            local_1b8 = 0;
            uStack_1b0 = 0;
            local_1f8[5] = local_1f8[0];
            local_1a8 = local_1f8[0];
            pdVar3 = (double *)FUN_140023920(local_178,local_1f8,&DAT_1419d4810);
            local_388 = (float)*pdVar3;
            fStack_384 = (float)pdVar3[1];
            fStack_380 = (float)pdVar3[2];
            local_378 = (float)pdVar3[4];
            uStack_33c = 0x3f800000;
            uStack_32c = uVar20;
            uStack_31c = uVar20;
            local_368 = (float)pdVar3[8];
            local_358 = (float)pdVar3[0xc];
            local_348 = local_4b4;
            fStack_344 = (float)(double)local_448._0_8_;
            fStack_340 = local_488;
            local_338 = local_484;
            fStack_334 = local_480;
            fStack_330 = local_47c;
            local_328 = local_478;
            fStack_324 = local_474;
            fStack_320 = local_470;
            fStack_374 = (float)pdVar3[5];
            fStack_364 = (float)pdVar3[9];
            fStack_354 = (float)pdVar3[0xd];
            fStack_370 = (float)pdVar3[6];
            fStack_360 = (float)pdVar3[10];
            fStack_350 = (float)pdVar3[0xe];
            fStack_37c = (float)pdVar3[3];
            fStack_36c = (float)pdVar3[7];
            fStack_35c = (float)pdVar3[0xb];
            fStack_34c = (float)pdVar3[0xf];
            local_318 = (float)local_460;
            dVar15 = (double)local_428._0_8_ - local_408;
            dVar35 = local_3e8 - local_400;
            fStack_310 = (float)local_450;
            uStack_30c = uVar20;
            uStack_2fc = uVar20;
            uStack_2dc = 0x3f800000;
            fStack_314 = (float)local_458;
            local_308 = (float)(*(double *)(param_2 + 0x50) * 6.6845871222684464e-09);
            fStack_304 = (float)(*(double *)(param_2 + 0x58) * 6.6845871222684464e-09);
            fStack_2f4 = (float)dVar35;
            fStack_300 = (float)(*(double *)(param_2 + 0x60) * 6.6845871222684464e-09);
            dVar27 = local_3e0 - local_3f8;
            local_2f8 = (float)dVar15;
            fStack_2f0 = (float)dVar27;
            dVar15 = 1.0 / ((dVar35 * dVar35 + dVar15 * dVar15 + dVar27 * dVar27) *
                            6.6845871222684464e-09 * 6.6845871222684464e-09);
            if (1.0 <= dVar15) {
              dVar15 = 1.0;
            }
            fStack_2ec = (float)dVar15;
            local_2e8 = local_46c;
            fStack_2e4 = local_468;
            fStack_2e0 = local_464;
            puVar6 = (undefined8 *)FUN_140195db0();
            *puVar6 = CONCAT44(fStack_3c4,local_3c8);
            puVar6[1] = CONCAT44(fStack_3bc,fStack_3c0);
            puVar6[2] = CONCAT44(fStack_3b4,local_3b8);
            puVar6[3] = CONCAT44(fStack_3ac,fStack_3b0);
            puVar6[4] = CONCAT44(fStack_3a4,local_3a8);
            puVar6[5] = CONCAT44(fStack_39c,fStack_3a0);
            puVar6[6] = CONCAT44(fStack_394,local_398);
            puVar6[7] = CONCAT44(fStack_38c,fStack_390);
            puVar6[8] = CONCAT44(fStack_384,local_388);
            puVar6[9] = CONCAT44(fStack_37c,fStack_380);
            puVar6[10] = CONCAT44(fStack_374,local_378);
            puVar6[0xb] = CONCAT44(fStack_36c,fStack_370);
            puVar6[0xc] = CONCAT44(fStack_364,local_368);
            puVar6[0xd] = CONCAT44(fStack_35c,fStack_360);
            puVar6[0xe] = CONCAT44(fStack_354,local_358);
            puVar6[0xf] = CONCAT44(fStack_34c,fStack_350);
            puVar6[0x10] = CONCAT44(fStack_344,local_348);
            puVar6[0x11] = CONCAT44(uStack_33c,fStack_340);
            puVar6[0x12] = CONCAT44(fStack_334,local_338);
            puVar6[0x13] = CONCAT44(uStack_32c,fStack_330);
            puVar6[0x14] = CONCAT44(fStack_324,local_328);
            puVar6[0x15] = CONCAT44(uStack_31c,fStack_320);
            puVar6[0x16] = CONCAT44(fStack_314,local_318);
            puVar6[0x17] = CONCAT44(uStack_30c,fStack_310);
            puVar6[0x18] = CONCAT44(fStack_304,local_308);
            puVar6[0x19] = CONCAT44(uStack_2fc,fStack_300);
            *(float *)(puVar6 + 0x1a) = local_2f8;
            *(float *)((longlong)puVar6 + 0xd4) = fStack_2f4;
            *(float *)(puVar6 + 0x1b) = fStack_2f0;
            *(float *)((longlong)puVar6 + 0xdc) = fStack_2ec;
            puVar6[0x1c] = CONCAT44(fStack_2e4,local_2e8);
            puVar6[0x1d] = CONCAT44(uStack_2dc,fStack_2e0);
            (*DAT_1408026a0)(DAT_1407faf30);
            FUN_140331a00(param_1 + 0x30);
            if ((DAT_1407faf40 & 4) != 0) {
              DAT_1407faf40 = DAT_1407faf40 & 0xfffffffb;
            }
            FUN_14030fb00(L"seShader::Unbind");
            if ((DAT_1407faf40 & 0x10) != 0) {
              lVar7 = FUN_1402d2860(&DAT_1407faf30);
              if (lVar7 != DAT_1407faf68) {
                DAT_1407faf68 = lVar7;
                FUN_1402cc690(&DAT_1407faf30);
                DAT_1407faf78 = DAT_1407faf78 & 0xf8000008 | 8;
                FUN_1402cd450(&DAT_1407faf30);
              }
              DAT_1407faf40 = DAT_1407faf40 & 0xffffffef;
            }
            FUN_14018ef10(&DAT_14082c210,iVar12);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < DAT_14082c228);
      }
      if (local_4b8 != '\0') {
        FUN_14032b890(DAT_14080b510,0);
        if (DAT_14082d008 == (undefined4 *)0x0) {
          uVar20 = DAT_14082d010;
        }
        else {
          uVar20 = *DAT_14082d008;
        }
        if (DAT_14082cda8 == (undefined4 *)0x0) {
          uVar22 = DAT_14082cdb0;
        }
        else {
          uVar22 = *DAT_14082cda8;
        }
        local_4c8 = &local_278;
        local_4d0 = (undefined4 *)CONCAT44(local_4d0._4_4_,uVar20);
        local_4d8 = CONCAT44(local_4d8._4_4_,uVar22) | 0x10;
        FUN_14018e7a0(&DAT_14082c210,0);
        FUN_14032b8f0(DAT_14080b510);
      }
      glEnable(0xb44);
      if (DAT_14080817c != 0) {
        glEnable(0xb71);
      }
      FUN_1401e3e70(&PTR_s_RenderCometTailsTime_140799c60);
    }
  }
  return;
}



/* 140485750  FUN_140485750  size=399 */

/* [analysis] engine; 399 bytes, 88 instrs, 15 branches; callers: 3, callees: 2 */

void FUN_140485750(float *param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  int iVar2;
  float fVar3;
  longlong lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (*(int *)(param_3 + 0x18a4) == 2) {
    fVar8 = *param_1;
    param_1[1] = fVar8 * 0.1;
    if (fVar8 <= *(float *)(param_3 + 0x1d68)) {
      fVar8 = *(float *)(param_3 + 0x1d68);
    }
    *(float *)(param_3 + 0x1d6c) = fVar8;
    return;
  }
  iVar2 = *(int *)(param_3 + 0x1d0c);
  if (-1 < iVar2) {
    if (iVar2 < *(int *)(param_2 + 0xa8)) {
      lVar4 = (longlong)iVar2 * 0x37a0 + *(longlong *)(param_2 + 0xe0);
    }
    else {
      lVar4 = param_3;
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar5 = *(double *)(param_3 + 0x12c8);
      dVar11 = *(double *)(param_3 + 0x12c0);
      dVar12 = *(double *)(param_3 + 0x12b8);
    }
    else {
      dVar5 = *(double *)(param_3 + 0x13c8);
      dVar11 = *(double *)(param_3 + 0x13c0);
      dVar12 = *(double *)(param_3 + 0x13b8);
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar1 = *(double *)(lVar4 + 0x12c8);
      uVar7 = (undefined4)*(undefined8 *)(lVar4 + 0x12c0);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x12c0) >> 0x20);
      dVar10 = *(double *)(lVar4 + 0x12b8);
    }
    else {
      dVar1 = *(double *)(lVar4 + 0x13c8);
      uVar7 = (undefined4)*(undefined8 *)(lVar4 + 0x13c0);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x13c0) >> 0x20);
      dVar10 = *(double *)(lVar4 + 0x13b8);
    }
    dVar11 = (double)CONCAT44(uVar9,uVar7) - dVar11;
    dVar5 = dVar11 * dVar11 + (dVar10 - dVar12) * (dVar10 - dVar12) +
            (dVar1 - dVar5) * (dVar1 - dVar5);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar6);
      dVar5 = auVar6._0_8_;
    }
    fVar8 = 0.0;
    if (0.0 < (float)dVar5) {
      fVar8 = (float)FUN_1405eca10(param_1[2] / (float)dVar5,*(undefined4 *)(param_3 + 0x11cc));
      fVar8 = fVar8 * *param_1;
    }
    param_1[1] = fVar8;
    fVar3 = *(float *)(param_3 + 0x1d68);
    if (*(float *)(param_3 + 0x1d68) <= fVar8) {
      fVar3 = fVar8;
    }
    *(float *)(param_3 + 0x1d6c) = fVar3;
  }
  return;
}



/* 1404858f0  FUN_1404858f0  size=1359 */

/* [analysis] engine; 1359 bytes, 298 instrs, 14 branches; api: FUN_14014aa00; callers: 4, callees:
   9 */

undefined8 FUN_1404858f0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char cVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined8 local_f8;
  float local_f0;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 < 1) {
    uVar4 = 0;
  }
  else {
    *(int *)(param_1 + 0x4c) = iVar1;
    uVar12 = (ulonglong)(iVar1 * 4);
    lVar15 = 0x10;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar12;
    uVar4 = SUB168(ZEXT816(0x10) * auVar25,0);
    if (SUB168(ZEXT816(0x10) * auVar25,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else if (uVar12 != 0) {
      puVar9 = (undefined4 *)(lVar5 + 8);
      do {
        *(undefined8 *)(puVar9 + -2) = 0;
        *puVar9 = 0;
        puVar9 = puVar9 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    *(longlong *)(param_1 + 0x60) = lVar5;
    FUN_140048fc0();
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    fVar27 = (float)uVar7 * 2.3283064e-10;
    uVar8 = uVar7 * 0x19660d + 0x3c6ef35f;
    uVar7 = uVar8 * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    fVar19 = (float)uVar7 * 2.3283064e-10;
    iVar1 = *(int *)(param_1 + 0x4c);
    iVar10 = (int)((float)iVar1 * *(float *)(param_1 + 0xc));
    iVar18 = 0;
    local_f0 = fVar19;
    if (0 < iVar1) {
      lVar5 = 0x20;
      lVar14 = 0;
      lVar13 = 0x30;
      do {
        lVar2 = *(longlong *)ThreadLocalStoragePointer;
        uVar7 = (*(int *)(lVar2 + 0x24) * 0x19660d + 0x3c6ef35f) * 0x19660d + 0x3c6ef35f;
        FUN_1405ec030((float)uVar7 * 0.999999 * 2.3283064e-10 + 1e-06);
        fVar20 = (float)FUN_140154280();
        uVar7 = uVar7 * 0x19660d + 0x3c6ef35f;
        fVar26 = (float)uVar7;
        fVar26 = 1.0 - (fVar26 + fVar26) * 2.3283064e-10;
        dVar24 = 1.0 - (double)(fVar26 * fVar26);
        if (dVar24 < 0.0) {
          dVar24 = (double)FUN_14014eb10();
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar24;
          auVar25 = sqrtpd(ZEXT816(0),auVar3);
          dVar24 = auVar25._0_8_;
        }
        fVar21 = (float)FUN_1405ea8a0();
        fVar21 = fVar21 * (float)dVar24 * fVar20;
        fVar22 = (float)FUN_1405ee1b0();
        fVar22 = fVar22 * (float)dVar24 * fVar20;
        fVar26 = fVar26 * fVar20;
        uVar7 = uVar7 * 0x19660d + 0x3c6ef35f;
        cVar11 = (char)(uVar7 / 0xff) + (char)uVar7;
        uVar17 = uVar7 * 0x19660d + 0x3c6ef35f;
        *(uint *)(lVar2 + 0x24) = uVar17;
        cVar16 = (char)uVar17 + (char)(uVar17 / 0xff);
        if (iVar18 < iVar10) {
          cVar6 = '\0';
        }
        else {
          local_f8 = CONCAT44((float)uVar8 * 2.3283064e-10,fVar27);
          local_f0 = fVar19;
          fVar20 = (float)FUN_1400497e0(uVar7,&local_f8);
          fVar20 = (fVar20 + 0.7) / 1.4;
          if (0.0 <= fVar20) {
            fVar23 = 1.0;
            if (fVar20 <= 1.0) {
              fVar23 = fVar20;
            }
          }
          else {
            fVar23 = 0.0;
          }
          cVar6 = (char)(int)(fVar23 * 254.0) + '\x01';
          fVar27 = fVar27 + 5.0 / (float)(iVar1 - iVar10);
        }
        lVar2 = *(longlong *)(param_1 + 0x60);
        *(float *)(lVar2 + lVar14) = fVar21;
        *(float *)(lVar2 + 4 + lVar14) = fVar22;
        *(float *)(lVar2 + 8 + lVar14) = fVar26;
        *(char *)(*(longlong *)(param_1 + 0x60) + -0x14 + lVar5) = cVar11;
        *(char *)(*(longlong *)(param_1 + 0x60) + -0x13 + lVar5) = cVar16;
        *(char *)(*(longlong *)(param_1 + 0x60) + -0x12 + lVar5) = cVar6;
        *(undefined1 *)(*(longlong *)(param_1 + 0x60) + -0x11 + lVar5) = 0;
        lVar2 = *(longlong *)(param_1 + 0x60);
        *(float *)(lVar2 + lVar15) = fVar21;
        *(float *)(lVar2 + 4 + lVar15) = fVar22;
        *(float *)(lVar2 + 8 + lVar15) = fVar26;
        *(char *)(*(longlong *)(param_1 + 0x60) + -4 + lVar5) = cVar11;
        *(char *)(*(longlong *)(param_1 + 0x60) + -3 + lVar5) = cVar16;
        *(char *)(*(longlong *)(param_1 + 0x60) + -2 + lVar5) = cVar6;
        *(undefined1 *)(*(longlong *)(param_1 + 0x60) + -1 + lVar5) = 0x40;
        lVar2 = *(longlong *)(param_1 + 0x60);
        *(float *)(lVar2 + lVar5) = fVar21;
        *(float *)(lVar2 + 4 + lVar5) = fVar22;
        *(float *)(lVar2 + 8 + lVar5) = fVar26;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0xc + lVar5) = cVar11;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0xd + lVar5) = cVar16;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0xe + lVar5) = cVar6;
        *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 0xf + lVar5) = 0x80;
        lVar2 = *(longlong *)(param_1 + 0x60);
        *(float *)(lVar2 + lVar13) = fVar21;
        *(float *)(lVar2 + 4 + lVar13) = fVar22;
        *(float *)(lVar2 + 8 + lVar13) = fVar26;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0x1c + lVar5) = cVar11;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0x1d + lVar5) = cVar16;
        *(char *)(*(longlong *)(param_1 + 0x60) + 0x1e + lVar5) = cVar6;
        *(undefined1 *)(*(longlong *)(param_1 + 0x60) + 0x1f + lVar5) = 0xc0;
        lVar5 = lVar5 + 0x40;
        iVar18 = iVar18 + 1;
        lVar14 = lVar14 + 0x40;
        lVar15 = lVar15 + 0x40;
        lVar13 = lVar13 + 0x40;
      } while (iVar18 < *(int *)(param_1 + 0x4c));
    }
    FUN_140331ab0(param_1 + 0x30);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x60));
    *(undefined8 *)(param_1 + 0x60) = 0;
    uVar4 = 1;
  }
  return uVar4;
}



/* 140485e50  FUN_140485e50  size=274 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 274 bytes, 65 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_140485e50(longlong param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_f8 [32];
  undefined1 local_d8 [128];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_f8;
  iVar3 = *(int *)(param_3 + 0x1d0c);
  if ((iVar3 < 0) || (*(int *)(param_2 + 0xa8) <= iVar3)) {
    lVar5 = param_3;
  }
  else {
    lVar5 = (longlong)iVar3 * 0x37a0 + *(longlong *)(param_2 + 0xe0);
  }
  lVar4 = FUN_1404ea7d0(param_2,local_d8,param_3,*(undefined8 *)(param_2 + 0xe0));
  dVar6 = *(double *)(lVar4 + 0x60);
  dVar1 = *(double *)(lVar4 + 0x68);
  dVar2 = *(double *)(lVar4 + 0x70);
  lVar5 = FUN_1404ea7d0(param_2,local_d8,lVar5,*(undefined8 *)(param_2 + 0xe0));
  dVar1 = dVar1 - *(double *)(lVar5 + 0x68);
  dVar6 = dVar6 - *(double *)(lVar5 + 0x60);
  dVar2 = dVar2 - *(double *)(lVar5 + 0x70);
  dVar6 = dVar1 * dVar1 + dVar6 * dVar6 + dVar2 * dVar2;
  if (dVar6 < 0.0) {
    dVar6 = (double)FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar6;
    auVar7 = sqrtpd(ZEXT816(0),auVar7);
    dVar6 = auVar7._0_8_;
  }
  *(float *)(param_1 + 8) = (float)dVar6;
  return;
}



/* 140485f70  FUN_140485f70  size=770 */

/* [analysis] engine; 770 bytes, 159 instrs, 28 branches; callers: 3, callees: 3 */

undefined8 FUN_140485f70(float *param_1,longlong param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  double dVar5;
  
  fVar2 = *param_1;
  if (fVar2 == -1e+38) {
    fVar2 = (float)FUN_1405eb800(*(undefined4 *)(param_2 + 0x11f8));
    fVar2 = fVar2 + 1.0 + param_3 * 10.0;
    if (0.0 <= fVar2) {
      fVar3 = 4.0;
      if (fVar2 <= 4.0) {
        fVar3 = fVar2;
      }
    }
    else {
      fVar3 = 0.0;
    }
    fVar2 = (fVar3 * 0.25 * 2.5 + 0.5) * 0.1 * 1.4959787e+08;
    *param_1 = fVar2;
  }
  if ((int)param_1[0x14] < 1) {
    fVar2 = ((fVar2 * 10.0 * 3.2407792e-14) / 4.848137e-06 - 0.5) / 2.5;
    if (0.0 <= fVar2) {
      if (fVar2 <= 1.0) {
        fVar2 = fVar2 * 3000.0 + 2000.0;
      }
      else {
        fVar2 = 5000.0;
      }
    }
    else {
      fVar2 = 2000.0;
    }
    param_1[0x14] = (float)(int)fVar2;
  }
  if (*(float *)(param_2 + 0x11cc) == -1e+38) {
    uVar4 = FUN_140443fd0(0x40800000,0x40000000,0x40000000,0x41a00000);
    *(undefined4 *)(param_2 + 0x11cc) = uVar4;
  }
  if (*(float *)(param_2 + 0x11c8) == -1e+38) {
    fVar2 = *(float *)(param_2 + 0x11d4);
    if (fVar2 == -1e+38) {
      fVar2 = 0.3;
    }
    dVar5 = ((double)*(float *)(param_2 + 0x1110) * 3.240779289444365e-14) / 4.84813681109536e-06;
    dVar5 = (double)FUN_14015e060(dVar5 * dVar5 * (double)fVar2);
    *(float *)(param_2 + 0x11c8) = (float)(-26.770000457763672 - dVar5 * 2.5);
  }
  if (param_1[3] == -1e+38) {
    fVar2 = *(float *)(param_2 + 0x1470) * 100.0;
    param_1[3] = fVar2;
    if (0.2 <= fVar2) {
      if (0.8 < fVar2) {
        param_1[3] = 1.0;
      }
    }
    else {
      param_1[3] = 0.0;
    }
  }
  if (param_1[4] == -1e+38) {
    uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
    param_1[4] = (float)uVar1 * 0.1 * 2.3283064e-10 + 0.05;
  }
  if (param_1[5] == -1e+38) {
    uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
    param_1[5] = (float)uVar1 * 0.1 * 2.3283064e-10 + 0.05;
  }
  if (param_1[6] == -1e+38) {
    param_1[6] = 0.002;
    param_1[7] = 0.006;
    param_1[8] = 0.01;
  }
  if (param_1[9] == -1e+38) {
    param_1[9] = 0.05;
    param_1[10] = 0.05;
    param_1[0xb] = 0.05;
  }
  return 1;
}



/* 140486280  FUN_140486280  size=762 */

/* [analysis] engine; 762 bytes, 160 instrs, 27 branches; callers: 2, callees: 2 */

undefined8 FUN_140486280(float *param_1,longlong param_2)

{
  double dVar1;
  undefined8 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  fVar4 = *param_1;
  if (fVar4 == -1e+38) {
    fVar4 = (float)FUN_1405eb800(*(undefined4 *)(param_2 + 0x11f8));
    fVar4 = fVar4 + 15.0;
    if (0.0 <= fVar4) {
      fVar5 = 8.0;
      if (fVar4 <= 8.0) {
        fVar5 = fVar4;
      }
    }
    else {
      fVar5 = 0.0;
    }
    fVar4 = (fVar5 * 0.125 * 0.99 + 0.01) * 14959787.0;
    *param_1 = fVar4;
  }
  if ((int)param_1[0x14] < 1) {
    fVar4 = ((fVar4 * 3.2407792e-14) / 4.848137e-07 - 0.01) / 0.99;
    if (0.0 <= fVar4) {
      if (fVar4 <= 1.0) {
        fVar4 = fVar4 * 2000.0 + 1000.0;
      }
      else {
        fVar4 = 3000.0;
      }
    }
    else {
      fVar4 = 1000.0;
    }
    param_1[0x14] = (float)(int)fVar4;
  }
  if (*(float *)(param_2 + 0x11cc) == -1e+38) {
    uVar6 = FUN_140443fd0(0x40800000,0x40000000,0x40000000,0x41a00000);
    *(undefined4 *)(param_2 + 0x11cc) = uVar6;
  }
  if (*(float *)(param_2 + 0x11c8) == -1e+38) {
    uVar6 = FUN_140443fd0(0x41000000,0x40800000,0xc0000000,0x41a00000);
    *(undefined4 *)(param_2 + 0x11c8) = uVar6;
  }
  if (param_1[3] == -1e+38) {
    param_1[3] = 0.25;
  }
  dVar1 = *(double *)(param_2 + 0x16e8);
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  fVar4 = (float)uVar3 * 0.5 * 2.3283064e-10;
  if (1.0 <= dVar1) {
    fVar4 = fVar4 + 0.5;
  }
  fVar5 = param_1[4];
  uVar3 = uVar3 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  fVar7 = ((float)uVar3 * 0.8 * 2.3283064e-10 + 0.2) / 20.0;
  if (fVar5 == -1e+38) {
    param_1[4] = fVar7 * fVar4;
  }
  if (param_1[5] == -1e+38) {
    param_1[5] = (1.0 - fVar4) * fVar7;
  }
  if (param_1[6] == -1e+38) {
    param_1[6] = 0.04;
    param_1[7] = 0.12;
    param_1[8] = 0.2;
  }
  if (param_1[9] == -1e+38) {
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    uVar2 = CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
    if (0.95 <= (float)uVar3 * 2.3283064e-10) {
      param_1[9] = 0.47;
      param_1[10] = 1.0;
      param_1[0xb] = 0.77;
    }
    else {
      param_1[9] = 1.0;
      param_1[10] = 1.0;
      param_1[0xb] = 1.0;
    }
  }
  else {
    uVar2 = CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
  }
  return uVar2;
}



/* 140486650  sePartVBO::~sePartVBO  size=50 */

/* [analysis] engine; 50 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall sePartVBO::~sePartVBO(sePartVBO *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->sePartVBO_data).offset_0x28;
  if ((this->sePartVBO_data).offset_0x48 != -1) {
    FUN_140335eb0(pppuVar1);
  }
  *pppuVar1 = &vftable.deleting_destructor;
  FUN_140335eb0(pppuVar1);
  return;
}



/* 1404866a0  FUN_1404866a0  size=233 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 233 bytes, 44 instrs, 3 branches; callers: 0, callees: 4 */

undefined8 FUN_1404866a0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [128];
  longlong local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  *(uint *)(param_2 + 0x518) = *(uint *)(param_2 + 0x518) & 0xf8000008;
  *(uint *)(param_2 + 0x518) = *(uint *)(param_2 + 0x518) | 8;
  *(undefined4 *)(param_2 + 0x508) = DAT_140855110;
  lVar2 = param_2;
  FUN_1405d2920(local_198);
  local_118 = lVar2;
  cVar1 = FUN_1405d2a80(&DAT_141a07500,0x16,local_198);
  if (cVar1 == '\0') {
    if (*(longlong *)(param_2 + 0x510) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_2 + 0x510) = 0;
    }
    *(uint *)(param_2 + 0x518) = *(uint *)(param_2 + 0x518) & 0xc8000000;
    *(uint *)(param_2 + 0x518) = *(uint *)(param_2 + 0x518) | 0x8000000;
    *(byte *)(param_2 + 0x51c) = *(byte *)(param_2 + 0x51c) & 0xfe;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_14001b7b0(local_40);
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  return uVar3;
}



/* 140486790  FUN_140486790  size=363 */

/* [analysis] win32-platform; 363 bytes, 71 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Loading custom model "%s" "; callers:
   2, callees: 2 */

undefined8 FUN_140486790(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  plVar1 = *(longlong **)(param_2 + 0x80);
  plVar2 = plVar1;
  if (0xf < (ulonglong)plVar1[3]) {
    plVar2 = (longlong *)*plVar1;
  }
  FUN_14029dec0("Loading custom model \"%s\"\n",plVar2);
  *(undefined4 *)(plVar1 + 0xa1) = DAT_140855110;
  if (DAT_1419b3320 <= DAT_1419b3324) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e63068 = DAT_140e63068 | 0x40;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    if (plVar1[0xa2] != 0) {
      (*DAT_140800db8)();
      plVar1[0xa2] = 0;
    }
    *(uint *)(plVar1 + 0xa3) = *(uint *)(plVar1 + 0xa3) & 0xc8000000;
    *(uint *)(plVar1 + 0xa3) = *(uint *)(plVar1 + 0xa3) | 0x8000000;
    *(byte *)((longlong)plVar1 + 0x51c) = *(byte *)((longlong)plVar1 + 0x51c) & 0xfe;
    return 0;
  }
  FUN_14048bcb0(plVar1);
  uVar3 = (ulonglong)*(uint *)((longlong)plVar1 + 0x524);
  uVar4 = (ulonglong)*(uint *)(plVar1 + 0xa4);
  if ((*(uint *)((longlong)plVar1 + 0x524) != 0) || (*(uint *)(plVar1 + 0xa4) != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    DAT_1419b3340 = DAT_1419b3340 + uVar3;
    DAT_1419b3338 = DAT_1419b3338 + uVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    if ((uVar3 != 0) || (uVar4 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar3;
      DAT_140e63028 = DAT_140e63028 + uVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
  DAT_1419b3324 = DAT_1419b3324 + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
  *(uint *)(plVar1 + 0xa3) = *(uint *)(plVar1 + 0xa3) & 0xffffff63;
  *(uint *)(plVar1 + 0xa3) = *(uint *)(plVar1 + 0xa3) | 3;
  *(byte *)((longlong)plVar1 + 0x51c) = *(byte *)((longlong)plVar1 + 0x51c) & 0xfe;
  return 1;
}



/* 140486910  FUN_140486910  size=545 */

/* [analysis] win32-platform; 545 bytes, 115 instrs, 14 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting custom model "%s" ";
   callers: 1, callees: 3 */

undefined8 FUN_140486910(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (((int)param_2 < 0) || (DAT_1419b3320 <= param_2)) {
    return 1;
  }
  puVar4 = (undefined8 *)((longlong)(int)param_2 * 0x558 + DAT_1419b3328);
  if ((*(uint *)(puVar4 + 0xa3) & 7) == 0) {
    return 2;
  }
  *(uint *)(puVar4 + 0xa3) = *(uint *)(puVar4 + 0xa3) & 0xf8000010 | 0x10;
  puVar3 = puVar4;
  if (0xf < (ulonglong)puVar4[3]) {
    puVar3 = (undefined8 *)*puVar4;
  }
  FUN_14029dec0("Deleting custom model \"%s\"\n",puVar3);
  puVar3 = puVar4 + 0x6b;
  puVar4[0x6d] = 0;
  if (0xf < (ulonglong)puVar4[0x6e]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x72;
  *(undefined4 *)(puVar4 + 0x6f) = 0;
  puVar4[0x74] = 0;
  if (0xf < (ulonglong)puVar4[0x75]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x79;
  *(undefined4 *)(puVar4 + 0x76) = 0;
  puVar4[0x7b] = 0;
  if (0xf < (ulonglong)puVar4[0x7c]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x80;
  *(undefined4 *)(puVar4 + 0x7d) = 0;
  puVar4[0x82] = 0;
  if (0xf < (ulonglong)puVar4[0x83]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x87;
  *(undefined4 *)(puVar4 + 0x84) = 0;
  puVar4[0x89] = 0;
  if (0xf < (ulonglong)puVar4[0x8a]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x8e;
  *(undefined4 *)(puVar4 + 0x8b) = 0;
  puVar4[0x90] = 0;
  if (0xf < (ulonglong)puVar4[0x91]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x95;
  *(undefined4 *)(puVar4 + 0x92) = 0;
  puVar4[0x97] = 0;
  if (0xf < (ulonglong)puVar4[0x98]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = puVar4 + 0x9c;
  *(undefined4 *)(puVar4 + 0x99) = 0;
  puVar4[0x9e] = 0;
  if (0xf < (ulonglong)puVar4[0x9f]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  *(undefined4 *)(puVar4 + 0xa0) = 0;
  uVar1 = *(uint *)((longlong)puVar4 + 0x524);
  uVar2 = *(uint *)(puVar4 + 0xa4);
  if ((uVar1 != 0) || (uVar2 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    DAT_1419b3340 = DAT_1419b3340 - (ulonglong)uVar1;
    DAT_1419b3338 = DAT_1419b3338 - (ulonglong)uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    FUN_14030bb00();
  }
  FUN_14048ad20(puVar4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
  DAT_1419b3324 = DAT_1419b3324 + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
  return 0;
}



/* 140486b40  FUN_140486b40  size=121 */

/* [analysis] engine; 121 bytes, 29 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140486b40(void)

{
  __uint64 *p_Var1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_1419b3320 != 0) {
    do {
      FUN_14048ad20((void *)((longlong)(int)uVar2 * 0x558 + (longlong)DAT_1419b3328));
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_1419b3320);
  }
  if (DAT_1419b3328 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1419b3328 + -8);
    _eh_vector_destructor_iterator_(DAT_1419b3328,0x558,*p_Var1,FUN_140036eb0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x558 + 8);
    DAT_1419b3328 = (void *)0x0;
  }
  return;
}



/* 140486bc0  FUN_140486bc0  size=86 */

/* [analysis] win32-platform; 86 bytes, 22 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_140486bc0(undefined8 param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    DAT_1419b3340 = DAT_1419b3340 - (ulonglong)param_2;
    DAT_1419b3338 = DAT_1419b3338 - (ulonglong)param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    FUN_14030bb00();
  }
  return;
}



/* 140486c20  FUN_140486c20  size=125 */

/* [analysis] win32-platform; 125 bytes, 29 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140486c20(undefined8 param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (ulonglong)param_3;
  uVar2 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    DAT_1419b3340 = DAT_1419b3340 + uVar2;
    DAT_1419b3338 = DAT_1419b3338 + uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
    if ((uVar2 != 0) || (uVar1 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar2;
      DAT_140e63028 = DAT_140e63028 + uVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 140486cb0  FUN_140486cb0  size=1013 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1013 bytes, 224 instrs, 38 branches; api: FUN_14014aa00; text: "Can't find
   object "%s" for the custom model "%s" in the catalog "
   "seCustomModelCache::GetObjectModelIndex(): Nebula "%S" have invalid pa..." "Duplicate model for
   the object "%s": line %i "; callers: 1, callees: 7 */

void FUN_140486cb0(void)

{
  uint uVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStackY_78 [32];
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (((DAT_1407611d0 & 0x1a000) == 0) && (DAT_1419b3320 != 0)) {
    lVar11 = 0;
    iVar9 = 0x4000;
    do {
      lVar8 = DAT_1419b3328 + lVar11;
      if (*(longlong *)(lVar8 + 0x30) != 0) {
        iVar4 = FUN_1401b49e0(&DAT_140798e20,lVar8 + 0x20);
        if (iVar4 == -1) {
          FUN_1402542a0(local_40,lVar8 + 0x20);
          plVar6 = (longlong *)(lVar8 + 0x528);
          if (0xf < *(ulonglong *)(lVar8 + 0x540)) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029d9b0(plVar6,*(undefined4 *)(lVar8 + 0x550));
          if (0xf < local_28) {
            if ((0xfff < local_28 + 1) &&
               (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          lVar10 = (longlong)iVar4 * 0x4c;
          plVar6 = (longlong *)(lVar10 + DAT_140798e24);
          iVar4 = (int)plVar6[8];
          if ((iVar4 == 0) || (iVar4 == 1)) {
            sVar3 = *(short *)((longlong)*(int *)((longlong)plVar6 + 0x44) * 0xb0 + 0x68 +
                              DAT_1408297a8);
LAB_140486e89:
            if (sVar3 != -1) {
              if (0x3fff < sVar3) {
                puVar5 = (undefined8 *)((longlong)sVar3 * 0x558 + DAT_1419b3328 + -0x155ffe0);
                lVar7 = lVar8 + 0x20;
                if (7 < *(ulonglong *)(lVar8 + 0x38)) {
                  lVar7 = *(longlong *)(lVar8 + 0x20);
                }
                lVar2 = puVar5[2];
                if (7 < (ulonglong)puVar5[3]) {
                  puVar5 = (undefined8 *)*puVar5;
                }
                if ((lVar2 == *(longlong *)(lVar8 + 0x30)) &&
                   ((lVar2 == 0 || (iVar4 = FUN_14001eda0(puVar5,lVar7,lVar2), iVar4 == 0)))) {
                  lVar7 = *(longlong *)(((longlong)sVar3 + -0x4000) * 0x558 + 0x548 + DAT_1419b3328)
                  ;
                  if (*(longlong *)(lVar8 + 0x548) == lVar7) {
                    FUN_1402542a0(local_40,lVar8 + 0x20);
                    plVar6 = (longlong *)(lVar8 + 0x528);
                    if (0xf < *(ulonglong *)(lVar8 + 0x540)) {
                      plVar6 = (longlong *)*plVar6;
                    }
                    FUN_14029d9b0(plVar6,*(undefined4 *)(lVar8 + 0x550));
                    if (0xf < local_28) {
                      if ((0xfff < local_28 + 1) &&
                         (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                      }
                      thunk_FUN_14014aa00();
                    }
                  }
                  else if (*(longlong *)(lVar8 + 0x548) < lVar7) goto LAB_140487033;
                }
              }
              iVar4 = *(int *)(lVar10 + 0x40 + DAT_140798e24);
              if ((iVar4 == 0) || (iVar4 == 1)) {
                *(short *)((longlong)*(int *)(lVar10 + 0x44 + DAT_140798e24) * 0xb0 + 0x68 +
                          DAT_1408297a8) = (short)iVar9;
              }
              else if (iVar4 == 3) {
                *(short *)(*(longlong *)
                            ((longlong)
                             *(short *)((longlong)
                                        *(int *)((longlong)*(int *)(lVar10 + 0x48 + DAT_140798e24) *
                                                 0x4c + 0x44 + DAT_140798e24) * 0xb0 + 0x6a +
                                       DAT_1408297a8) * 0x1b0 + 0x68 + DAT_1407fae98) + 0x40 +
                          (longlong)*(int *)(lVar10 + 0x44 + DAT_140798e24) * 0x70) = (short)iVar9;
              }
            }
          }
          else if (iVar4 == 3) {
            iVar4 = (int)plVar6[9];
            if (((-1 < iVar4) && (iVar4 < DAT_140798e20)) &&
               (*(int *)((longlong)iVar4 * 0x4c + 0x40 + DAT_140798e24) == 1)) {
              sVar3 = *(short *)(*(longlong *)
                                  ((longlong)
                                   *(short *)((longlong)
                                              *(int *)((longlong)iVar4 * 0x4c + 0x44 + DAT_140798e24
                                                      ) * 0xb0 + 0x6a + DAT_1408297a8) * 0x1b0 +
                                   0x68 + DAT_1407fae98) + 0x40 +
                                (longlong)*(int *)((longlong)plVar6 + 0x44) * 0x70);
              goto LAB_140486e89;
            }
            if (7 < (ulonglong)plVar6[3]) {
              plVar6 = (longlong *)*plVar6;
            }
            FUN_14029dca0("seCustomModelCache::GetObjectModelIndex(): Nebula \"%S\" have invalid parent object index %i\n"
                          ,plVar6,iVar4);
          }
        }
      }
LAB_140487033:
      lVar11 = lVar11 + 0x558;
      uVar1 = iVar9 - 0x3fff;
      iVar9 = iVar9 + 1;
    } while (uVar1 < DAT_1419b3320);
  }
  return;
}



/* 140487140  FUN_140487140  size=198 */

/* [analysis] engine; 198 bytes, 46 instrs, 7 branches; text:
   "seCustomModelCache::GetObjectModelIndex(): Nebula "%S" have invalid pa..."; callers: 0, callees:
   1 */

int FUN_140487140(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)((longlong)param_2 * 0x4c + DAT_140798e24);
  iVar1 = *(int *)(puVar2 + 8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    return (int)*(short *)((longlong)*(int *)((longlong)puVar2 + 0x44) * 0xb0 + 0x68 + DAT_1408297a8
                          );
  }
  if (iVar1 == 3) {
    iVar1 = *(int *)(puVar2 + 9);
    if (((-1 < iVar1) && (iVar1 < DAT_140798e20)) &&
       (*(int *)((longlong)iVar1 * 0x4c + 0x40 + DAT_140798e24) == 1)) {
      return (int)*(short *)(*(longlong *)
                              ((longlong)
                               *(short *)((longlong)
                                          *(int *)((longlong)iVar1 * 0x4c + 0x44 + DAT_140798e24) *
                                          0xb0 + 0x6a + DAT_1408297a8) * 0x1b0 + 0x68 +
                              DAT_1407fae98) + 0x40 +
                            (longlong)*(int *)((longlong)puVar2 + 0x44) * 0x70);
    }
    if (7 < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_14029dca0("seCustomModelCache::GetObjectModelIndex(): Nebula \"%S\" have invalid parent object index %i\n"
                  ,puVar2);
  }
  return -1;
}



/* 140487210  FUN_140487210  size=1341 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1341 bytes, 295 instrs, 30 branches; api: FUN_14014aa00; text: "Initializing
   custom models cache " "CustomModel" "seCustomModelCache::Init(): Can't allocate memory for the
   custom model..."; callers: 1, callees: 22 */

ulonglong FUN_140487210(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong *puVar11;
  undefined1 auStackY_a78 [32];
  longlong local_a48;
  longlong lStack_a40;
  longlong local_a38;
  int local_a30 [2];
  longlong local_a28;
  undefined8 uStack_a20;
  undefined8 local_a18;
  undefined4 local_a10;
  ulonglong *local_a08;
  longlong local_a00;
  undefined8 uStack_9f8;
  undefined8 local_9f0;
  ulonglong uStack_9e8;
  longlong local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  int local_9c0;
  undefined8 local_990;
  int local_984 [64];
  undefined4 local_884;
  int local_784;
  undefined1 local_684;
  undefined8 local_638;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined1 local_588 [1320];
  undefined8 local_60 [4];
  undefined8 local_40;
  undefined4 local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a78;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return local_28 & 0xffffffffffffff00;
  }
  DAT_1419b3348 = (longlong)DAT_1419b3330 << 0x14;
  FUN_14029dec0("Initializing custom models cache\n");
  local_9d8 = 0;
  uStack_9d0 = 0;
  local_9c8 = 0;
  local_638 = 0;
  local_610 = 0;
  uStack_608 = 0;
  uStack_5f8 = 0;
  local_5f0 = 0;
  local_5e8 = 0xf;
  local_600 = 0;
  uStack_5c8 = 0;
  local_5c0 = 0;
  local_5b8 = 0xf;
  local_5d0 = 0;
  uStack_5a8 = 0;
  local_5a0 = 0;
  local_598 = 0xf;
  local_5b0 = 0;
  local_590 = 0;
  local_a48 = 0;
  lStack_a40 = 0;
  local_a38 = 0;
  FUN_140036d10(local_588);
  local_a28 = 0;
  uStack_a20 = 0;
  local_a18 = 0;
  local_a30[0] = 0;
  uStack_9f8 = 0;
  local_9f0 = 5;
  uStack_9e8 = 0xf;
  local_a00 = 0x6766632e2a;
  local_a10 = 0;
  FUN_14028f8e0(local_a30,&DAT_140d94df8);
  FUN_14028f490(local_a30);
  if (0xf < uStack_9e8) {
    if ((0xfff < uStack_9e8 + 1) && (0x1f < (local_a00 - *(longlong *)(local_a00 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar10 = 0;
  if (0 < local_a30[0]) {
    lVar8 = 0;
    do {
      cVar4 = FUN_1402c7c70(&local_9d8,local_a28 + 0x40 + lVar8);
      if (cVar4 != '\0') {
        local_990 = 0;
        local_984[0] = -1;
        local_884 = 0;
        local_784 = local_9c0;
        local_684 = 1;
        cVar4 = FUN_1402c82d0(&local_9d8,"CustomModel");
        while (cVar4 != '\0') {
          FUN_14048af60(local_588);
          puVar6 = (undefined8 *)(local_a28 + 0x40 + lVar8);
          if (local_60 != puVar6) {
            if (0xf < (ulonglong)puVar6[3]) {
              puVar6 = (undefined8 *)*puVar6;
            }
            FUN_140019160(local_60,puVar6);
          }
          local_40 = local_590;
          iVar1 = local_984[local_990._4_4_];
          if ((iVar1 < 0) || (local_9c0 <= iVar1)) {
            local_38 = 0;
          }
          else {
            local_38 = *(undefined4 *)(local_9d8 + 0x1c + (longlong)iVar1 * 0x28);
          }
          FUN_140489460(local_588,&local_9d8);
          if (lStack_a40 == local_a38) {
            FUN_140061820(&local_a48,lStack_a40);
          }
          else {
            FUN_140061ba0(lStack_a40,local_588);
            lStack_a40 = lStack_a40 + 0x558;
          }
          cVar4 = FUN_1402c82d0(&local_9d8,"CustomModel");
        }
      }
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x78;
    } while (iVar10 < local_a30[0]);
  }
  uVar9 = (lStack_a40 - local_a48) / 0x558;
  DAT_1419b3320 = (uint)uVar9;
  if (DAT_1419b3320 != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar9 & 0xffffffff;
    uVar5 = SUB168(ZEXT816(0x558) * auVar2,0);
    if (SUB168(ZEXT816(0x558) * auVar2,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar8 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar8 = -1;
    }
    local_a08 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (local_a08 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *local_a08 = uVar9 & 0xffffffff;
      puVar11 = local_a08 + 1;
      _eh_vector_constructor_iterator_(puVar11,0x558,uVar9 & 0xffffffff,FUN_140036d10,FUN_140036eb0)
      ;
    }
    DAT_1419b3328 = puVar11;
    if (puVar11 != (ulonglong *)0x0) {
      uVar7 = 0;
      if (DAT_1419b3320 != 0) {
        do {
          FUN_14048b2c0(DAT_1419b3328 + (longlong)(int)uVar7 * 0xab,
                        local_a48 + (longlong)(int)uVar7 * 0x558);
          uVar7 = uVar7 + 1;
        } while (uVar7 < DAT_1419b3320);
      }
      uVar9 = 1;
      goto LAB_1404875d4;
    }
    FUN_14029dca0("seCustomModelCache::Init(): Can\'t allocate memory for the custom model cache\n")
    ;
    DAT_1419b3320 = 0;
  }
  uVar9 = 0;
LAB_1404875d4:
  FUN_140041f40(&local_a28);
  FUN_140036eb0(local_588);
  lVar3 = lStack_a40;
  lVar8 = local_a48;
  if (local_a48 != 0) {
    for (; lVar8 != lVar3; lVar8 = lVar8 + 0x558) {
      FUN_140036eb0(lVar8);
    }
    lVar8 = local_a48;
    if ((0xfff < (ulonglong)(((local_a38 - local_a48) / 0x558) * 0x558)) &&
       (lVar8 = *(longlong *)(local_a48 + -8), 0x1f < (local_a48 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
    local_a48 = 0;
    lStack_a40 = 0;
    local_a38 = 0;
  }
  FUN_1402c7bb0(&local_9d8);
  FUN_14001b7b0(&local_5b0);
  FUN_14001b7b0(&local_5d0);
  FUN_14001b7b0(&local_600);
  FUN_14001b190(&local_9d8);
  return uVar9;
}



/* 140487780  FUN_140487780  size=91 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 91 bytes, 14 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined4 * FUN_140487780(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b3358);
  DAT_1419b3330 = 0x10;
  _DAT_1419b3320 = 0;
  DAT_1419b3328 = 0;
  DAT_1419b3338 = 0;
  DAT_1419b3340 = 0;
  DAT_1419b3350 = 0x8000000;
  DAT_1419b3348 = 0x1000000;
  return &DAT_1419b3320;
}



/* 1404877f0  FUN_1404877f0  size=4648 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4648 bytes, 954 instrs, 109 branches; api: glEnable (OPENGL32.DLL),
   glCullFace (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glPolygonMode (OPENGL32.DLL), glLineWidth
   (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "seShader::Unbind" "seFBO::Unbind"
   "seCustomModel::Draw"; callers: 1, callees: 31 */

void FUN_1404877f0(longlong param_1,longlong param_2,byte param_3)

{
  undefined4 *puVar1;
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
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  bool bVar25;
  undefined4 uVar26;
  float fVar27;
  bool bVar28;
  void *pvVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  char cVar37;
  char cVar38;
  uint uVar39;
  undefined8 uVar40;
  longlong *plVar41;
  longlong lVar42;
  undefined8 *puVar43;
  float *pfVar44;
  double *pdVar45;
  char *pcVar46;
  int *piVar47;
  int iVar48;
  uint uVar49;
  float fVar50;
  double dVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  double dVar54;
  undefined1 auVar55 [12];
  undefined1 auVar56 [12];
  undefined1 auVar57 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  undefined1 auStack_448 [32];
  undefined8 local_428;
  double local_420;
  undefined8 *local_418;
  char local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  uint local_3f4;
  uint local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  undefined1 local_3d8 [8];
  float fStack_3d0;
  undefined4 uStack_3cc;
  float local_3c8;
  undefined8 local_3c4;
  float local_3bc;
  double local_3b8;
  double local_3b0;
  ulonglong local_3a8;
  double local_3a0;
  double local_398;
  double local_390;
  undefined1 local_388 [16];
  undefined1 local_378 [16];
  double local_368;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  double local_2d8 [6];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  double local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_448;
  local_3c4 = 0;
  local_3bc = 0.0;
  auVar52._0_8_ =
       *(double *)(param_2 + 0xb8) * *(double *)(param_2 + 0xb8) +
       *(double *)(param_2 + 0xb0) * *(double *)(param_2 + 0xb0) +
       *(double *)(param_2 + 0xc0) * *(double *)(param_2 + 0xc0);
  auVar52._8_8_ = 0;
  if (auVar52._0_8_ < 0.0) {
    dVar51 = (double)FUN_14014eb10();
  }
  else {
    auVar52 = sqrtpd(ZEXT816(0),auVar52);
    dVar51 = auVar52._0_8_;
  }
  FUN_140488a20(param_1,*(undefined8 *)(param_2 + 0x60),(float)dVar51,local_3d8);
  uVar26 = local_3d8._4_4_;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    fVar50 = local_3c8;
  }
  else {
    dVar51 = (DAT_1419efaf8 / (double)(float)local_3d8._4_4_ - 0.75) * 4.0;
    if (0.0 <= dVar51) {
      dVar54 = 1.0;
      if (dVar51 <= 1.0) {
        dVar54 = dVar51;
      }
    }
    else {
      dVar54 = 0.0;
    }
    fVar50 = (float)((3.0 - (dVar54 + dVar54)) * dVar54 * dVar54 * (double)local_3c8);
  }
  if (fVar50 == 0.0) {
    return;
  }
  fVar64 = fStack_3d0;
  if ((*(int *)(param_1 + 0x40) == 1) || (*(int *)(param_1 + 0x40) == 0)) {
    lVar42 = *(longlong *)(param_2 + 0x68);
    bVar25 = true;
    dVar54 = (double)*(float *)(lVar42 + 0x40) * *(double *)(param_1 + 0x50);
    dVar14 = (double)*(float *)(lVar42 + 0x44) * *(double *)(param_1 + 0x58);
    dVar51 = (double)*(float *)(lVar42 + 0x48) * *(double *)(param_1 + 0x60);
    fVar27 = _DAT_14075eba0;
  }
  else {
    dVar54 = *(double *)(param_1 + 0x50);
    dVar14 = *(double *)(param_1 + 0x58);
    bVar25 = false;
    dVar51 = *(double *)(param_1 + 0x60);
    local_368 = dVar51;
    fVar27 = _DAT_14075a684;
  }
  local_1e0 = 0x3ff0000000000000;
  local_248 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_1f8 = *(undefined8 *)(param_2 + 0xb0);
  uStack_1f0 = *(undefined8 *)(param_2 + 0xb8);
  local_218 = 0;
  uStack_210 = 0;
  local_338 = *(undefined8 *)(param_2 + 0x110);
  uStack_330 = *(undefined8 *)(param_2 + 0x118);
  local_1e8 = *(undefined8 *)(param_2 + 0xc0);
  local_358 = *(undefined8 *)(param_2 + 0xf8);
  uStack_350 = *(undefined8 *)(param_2 + 0x100);
  local_328 = *(undefined8 *)(param_2 + 0x120);
  local_348 = *(undefined8 *)(param_2 + 0x108);
  local_318 = *(undefined8 *)(param_2 + 0x128);
  uStack_310 = *(undefined8 *)(param_2 + 0x130);
  local_308 = *(undefined8 *)(param_2 + 0x138);
  local_2d8[2] = 0.0;
  local_2d8[3] = 0.0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_278 = 0;
  uStack_270 = 0;
  uStack_340 = 0;
  uStack_320 = 0;
  local_300 = 0;
  local_2d8[1] = 0.0;
  local_2d8[4] = 0.0;
  local_280 = 0;
  local_258 = 0x3ff0000000000000;
  uStack_250 = 0;
  local_238 = 0;
  uStack_230 = 0x3ff0000000000000;
  local_208 = 0x3ff0000000000000;
  uStack_200 = 0;
  local_2f8 = 0;
  uStack_2f0 = 0;
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  local_298 = 0;
  uStack_290 = 0;
  local_268 = 0;
  uStack_260 = 0x3ff0000000000000;
  local_400 = fVar50;
  local_2d8[0] = dVar54;
  local_2d8[5] = dVar14;
  local_288 = dVar51;
  uVar40 = FUN_140023920(local_1d8,local_2d8,&local_358);
  FUN_140023920(local_158,uVar40,&local_258);
  if (!bVar25) {
    dVar13 = (double)((float)uVar26 * (float)uVar26);
    dVar54 = dVar54 * dVar13;
    dVar14 = dVar14 * dVar13;
    dVar51 = dVar51 * dVar13;
  }
  dVar13 = *(double *)(param_2 + 0xb0);
  dVar2 = *(double *)(param_2 + 0xb8);
  dVar3 = *(double *)(param_2 + 0xc0);
  dVar15 = (dVar2 * *(double *)(param_2 + 0x158) + dVar13 * *(double *)(param_2 + 0x140) +
           dVar3 * *(double *)(param_2 + 0x170)) / -dVar54;
  dVar54 = *(double *)(param_1 + 0x80);
  uVar65 = SUB84(dVar54,0);
  uVar66 = (undefined4)((ulonglong)dVar54 >> 0x20);
  dVar14 = (dVar2 * *(double *)(param_2 + 0x160) + dVar13 * *(double *)(param_2 + 0x148) +
           dVar3 * *(double *)(param_2 + 0x178)) / -dVar14;
  dVar51 = (dVar2 * *(double *)(param_2 + 0x168) + dVar13 * *(double *)(param_2 + 0x150) +
           dVar3 * *(double *)(param_2 + 0x180)) / -dVar51;
  local_3a0 = dVar15;
  local_398 = dVar14;
  local_390 = dVar51;
  if (dVar54 == 0.0) {
    local_3b8 = 0.5;
  }
  else {
    plVar41 = (longlong *)FUN_140440660(local_378,(int)*(undefined8 *)(param_1 + 0x78));
    local_3a8 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - plVar41[1];
    local_3b0 = (double)(*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - *plVar41);
    if (*(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) < local_3a8) {
      local_3b0 = (double)((longlong)local_3b0 + -1);
    }
    dVar54 = *(double *)(param_1 + 0x80);
    uVar65 = SUB84(dVar54,0);
    uVar66 = (undefined4)((ulonglong)dVar54 >> 0x20);
    local_3b8 = (double)FUN_140440790(&local_3b0);
    local_3b8 = local_3b8 / dVar54;
  }
  if (((((*(byte *)(param_1 + 0x340) & 1) == 0) || ((param_3 & 2) != 0)) || (fVar64 <= fVar27)) ||
     (DAT_14082c210 == (param_3 & 2))) {
    bVar28 = false;
  }
  else {
    bVar28 = true;
  }
  iVar48 = *(int *)(param_1 + 0x88);
  fVar64 = 1.0;
  local_3f8 = 1.0;
  if (iVar48 == 0) {
    fVar64 = 1.0;
  }
  else if (iVar48 == 1) {
    fVar64 = 1.4142135;
  }
  else if (iVar48 == 2) {
    fVar64 = 1.7320508;
  }
  DAT_14082c21f = DAT_14082c21e;
  cVar37 = (**(code **)(DAT_140c7a5e0 + 0x18))(&DAT_140c7a5e0);
  if ((cVar37 != '\0') &&
     ((DAT_14082c21e == '\0' || (DAT_14082c21f = '\x01', (DAT_140c826d8 & 4) == 0)))) {
    DAT_14082c21f = '\0';
  }
  if (bVar28) {
    local_420 = (double)CONCAT44(uVar66,uVar65) * 0.0001;
    local_404 = (float)(uint)(*(int *)(param_1 + 0x40) == 3);
    local_428 = param_2 + 0x30;
    FUN_14018f9f0(&DAT_14082c210,param_2 + 0x80,(double)(fVar64 * (float)uVar26),&local_404);
  }
  else {
    DAT_14082c224 = 0;
    DAT_14082c228 = 1;
  }
  cVar37 = DAT_14082c224 != 0;
  if ((DAT_14082c224 != 0) || (lVar42 = 0x1f8, DAT_14082c21f == '\0')) {
    lVar42 = 0xf0;
  }
  puVar1 = (undefined4 *)(lVar42 + param_1);
  local_408 = cVar37;
  cVar38 = FUN_1405d2f90(puVar1 + 0x10);
  if (cVar38 == '\0') {
    return;
  }
  if (!bVar25) {
    DAT_1419d5aa8 = 0x3f096b0f1fbf7384;
    DAT_1419d5ab0 = 0x407e4d04d67bad48;
    puVar43 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1d8);
    DAT_1419d5080 = *puVar43;
    DAT_1419d5088 = puVar43[1];
    DAT_1419d5090 = puVar43[2];
    DAT_1419d5098 = puVar43[3];
    DAT_1419d50a0 = puVar43[4];
    DAT_1419d50a8 = puVar43[5];
    DAT_1419d50b0 = puVar43[6];
    DAT_1419d50b8 = puVar43[7];
    DAT_1419d50c0 = puVar43[8];
    DAT_1419d50c8 = puVar43[9];
    DAT_1419d50d0 = puVar43[10];
    DAT_1419d50d8 = puVar43[0xb];
    DAT_1419d50e0 = puVar43[0xc];
    DAT_1419d50e8 = puVar43[0xd];
    DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar43 + 0xe);
    DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar43 + 0x74);
    DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar43 + 0xf);
    DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar43 + 0x7c);
    FUN_14056f370(&DAT_1419d46d0);
  }
  glEnable(0xb44);
  glCullFace(0x404);
  cVar38 = (**(code **)(DAT_140c7a5e0 + 0x18))(&DAT_140c7a5e0);
  if (cVar38 != '\0') {
    pcVar46 = &DAT_140e81398;
    if (DAT_140e81390 != (char *)0x0) {
      pcVar46 = DAT_140e81390;
    }
    if (*pcVar46 != '\0') {
      glEnable(0xbe2);
      glBlendFunc(1,0x303);
      glPolygonMode(0x408,0x1b01);
      glLineWidth();
      FUN_14032b890(DAT_14080b510,0);
      (*DAT_1408026a0)(DAT_1407ee680);
      uVar40 = FUN_140023920(local_1d8,local_158,&DAT_1419d5180);
      FUN_14002af10(&local_358,uVar40);
      uVar36 = uStack_320;
      uVar35 = local_328;
      uVar34 = uStack_330;
      uVar33 = local_338;
      uVar32 = uStack_340;
      uVar31 = local_348;
      uVar30 = uStack_350;
      uVar40 = local_358;
      local_318 = _DAT_1407fb7d0;
      uStack_310 = _DAT_1407fb7d8;
      puVar43 = (undefined8 *)FUN_140195db0();
      *puVar43 = uVar40;
      puVar43[1] = uVar30;
      puVar43[2] = uVar31;
      puVar43[3] = uVar32;
      puVar43[4] = uVar33;
      puVar43[5] = uVar34;
      puVar43[6] = uVar35;
      puVar43[7] = uVar36;
      puVar43[8] = local_318;
      puVar43[9] = uStack_310;
      iVar48 = *(int *)(param_1 + 0x88);
      if (iVar48 == 0) {
        lVar42 = DAT_14080b548;
LAB_140487fc2:
        FUN_14032e910(lVar42 + 0x68);
      }
      else {
        if (iVar48 == 1) {
          lVar42 = DAT_14080b530;
          goto LAB_140487fc2;
        }
        if (iVar48 == 2) {
          FUN_140331400(&DAT_140e634cc);
        }
      }
      FUN_1402d3300(&DAT_1407ee680);
      FUN_14032b8f0(DAT_14080b510);
      glPolygonMode(0x408,0x1b02);
    }
  }
  if (((bool)cVar37) || ((*(byte *)(param_1 + 0x340) & 2) == 0)) {
    glDisable(0xbe2);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e62394);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_140e62184);
  if ((*(longlong *)(param_1 + 0x368) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x348), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x3a0) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x380), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x3d8) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x3b8), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c4,0xde1,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x410) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x3f0), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c5,0xde1,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x448) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x428), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x806f,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x480) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x460), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c7,0x806f,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x4b8) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x498), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c8,0x806f,*(undefined4 *)(lVar42 + 4));
  }
  if ((*(longlong *)(param_1 + 0x4f0) != 0) &&
     (lVar42 = FUN_1402e8cc0(param_1 + 0x4d0), lVar42 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c9,0x806f,*(undefined4 *)(lVar42 + 4));
  }
  if (!(bool)cVar37) {
    local_3f8 = fVar50;
  }
  local_3fc = *(float *)(param_1 + 0x48) * 10.0 * DAT_14080b5a4;
  if (bVar25) {
    pfVar44 = (float *)(DAT_14080b510 + 0x35f4);
  }
  else {
    pfVar44 = (float *)(DAT_14080b510 + 0x35f8);
  }
  local_404 = fVar50 * *(float *)(DAT_14080b510 + 0x35ac) * *pfVar44;
  if (!(bool)cVar37) {
    local_3fc = local_3fc * local_404;
  }
  lVar42 = ((longlong)*(int *)(*(longlong *)(param_1 + 0xe8) + 0x1c) + 3U & 0xfffffffffffffffc) * 4;
  puVar43 = (undefined8 *)
            FUN_140195db0(local_3fc,
                          (int)lVar42 +
                          ((*(int *)(*(longlong *)(param_1 + 0xe8) + 0x18) + 3U & 0xfffffffc) + 4) *
                          4,1);
  uVar40 = *(undefined8 *)(param_1 + 0x308);
  *puVar43 = *(undefined8 *)(param_1 + 0x300);
  puVar43[1] = uVar40;
  if (*(longlong *)(param_1 + 0x328) != *(longlong *)(param_1 + 0x330)) {
    FUN_1405f3b80(puVar43 + 2,*(longlong *)(param_1 + 0x328),
                  (longlong)*(int *)(*(longlong *)(param_1 + 0xe8) + 0x1c) << 2);
  }
  if (*(longlong *)(param_1 + 0x310) != *(longlong *)(param_1 + 0x318)) {
    FUN_1405f3b80(lVar42 + 0x10 + (longlong)puVar43,*(longlong *)(param_1 + 0x310),
                  (longlong)*(int *)(*(longlong *)(param_1 + 0xe8) + 0x18) << 2);
  }
  iVar48 = 0;
  if (0 < DAT_14082c228) {
    bVar25 = false;
    local_3e4 = local_3bc;
    local_3e8 = local_3c4._4_4_;
    local_3b0 = dVar14 * dVar14 + dVar15 * dVar15 + dVar51 * dVar51;
    local_3ec = (float)local_3c4;
    do {
      if ((DAT_14082c224 == 0) || (DAT_14082c224 == 2)) {
LAB_140488394:
        uVar40 = FUN_14018eff0(&DAT_14082c210,iVar48,&local_3f0,&local_3f4);
        bVar25 = true;
        pfVar44 = (float *)FUN_140195db0(uVar40,0xa0,0);
        pdVar45 = (double *)FUN_140023920(local_1d8,local_158,&DAT_1419d5180);
        dVar51 = pdVar45[4];
        dVar54 = pdVar45[1];
        dVar14 = pdVar45[8];
        dVar13 = pdVar45[5];
        dVar2 = pdVar45[0xc];
        dVar3 = pdVar45[9];
        dVar15 = pdVar45[0xd];
        dVar4 = pdVar45[2];
        dVar5 = pdVar45[6];
        dVar6 = pdVar45[10];
        dVar7 = pdVar45[0xe];
        dVar8 = pdVar45[3];
        dVar9 = pdVar45[7];
        dVar10 = pdVar45[0xb];
        dVar11 = pdVar45[0xf];
        auVar52 = ZEXT416((uint)(float)dVar13);
        *pfVar44 = (float)*pdVar45;
        pfVar44[1] = (float)dVar54;
        pfVar44[2] = (float)dVar4;
        pfVar44[3] = (float)dVar8;
        pfVar44[4] = (float)dVar51;
        pfVar44[5] = (float)dVar13;
        pfVar44[6] = (float)dVar5;
        pfVar44[7] = (float)dVar9;
        pfVar44[8] = (float)dVar14;
        pfVar44[9] = (float)dVar3;
        pfVar44[10] = (float)dVar6;
        pfVar44[0xb] = (float)dVar10;
        pfVar44[0xc] = (float)dVar2;
        pfVar44[0xd] = (float)dVar15;
        pfVar44[0xe] = (float)dVar7;
        pfVar44[0xf] = (float)dVar11;
        pfVar44[0x10] = (float)local_3a0;
        pfVar44[0x11] = (float)local_398;
        pfVar44[0x12] = (float)local_390;
        if (local_3b0 < 0.0) {
          dVar51 = (double)FUN_14014eb10();
        }
        else {
          auVar53._8_8_ = 0;
          auVar53._0_8_ = local_3b0;
          auVar53 = sqrtpd(ZEXT416((uint)(float)local_390),auVar53);
          dVar51 = auVar53._0_8_;
        }
        pfVar44[0x13] = (float)dVar51;
        pvVar29 = ThreadLocalStoragePointer;
        pfVar44[0x14] = (float)local_3f0;
        pfVar44[0x15] = (float)local_3f4;
        pfVar44[0x16] = local_3fc;
        pfVar44[0x17] = local_3f8;
        dVar51 = *(double *)(param_1 + 0x50);
        dVar54 = *(double *)(param_1 + 0x58);
        dVar14 = *(double *)(param_1 + 0x60);
        auVar16._4_8_ = auVar52._8_8_;
        auVar16._0_4_ = local_388._4_4_;
        auVar58._0_8_ = auVar16._0_8_ << 0x20;
        auVar58._8_4_ = local_388._8_4_;
        auVar58._12_4_ = local_388._12_4_;
        uVar49 = *(int *)(*(longlong *)pvVar29 + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)pvVar29 + 0x24) = uVar49;
        auVar17._4_8_ = auVar58._8_8_;
        auVar17._0_4_ = (float)dVar51;
        auVar59._0_8_ = auVar17._0_8_ << 0x20;
        auVar59._8_4_ = local_388._8_4_;
        auVar59._12_4_ = local_388._12_4_;
        auVar18._4_8_ = auVar59._8_8_;
        auVar18._0_4_ = (float)dVar51;
        auVar55._0_8_ = auVar18._0_8_ << 0x20;
        auVar55._8_4_ = (float)dVar54;
        local_388._0_8_ = auVar55._4_8_;
        local_388._8_4_ = (float)dVar14;
        *(undefined1 (*) [16])(pfVar44 + 0x18) = local_388;
        auVar19._4_8_ = local_388._8_8_;
        auVar19._0_4_ = local_3d8._4_4_;
        auVar60._0_8_ = auVar19._0_8_ << 0x20;
        auVar60._8_4_ = fStack_3d0;
        auVar60._12_4_ = uStack_3cc;
        auVar20._4_8_ = auVar60._8_8_;
        auVar20._0_4_ = *(undefined4 *)(param_1 + 0x8c);
        auVar61._0_8_ = auVar20._0_8_ << 0x20;
        auVar61._8_4_ = fStack_3d0;
        auVar61._12_4_ = uStack_3cc;
        auVar21._4_8_ = auVar61._8_8_;
        auVar21._0_4_ = *(undefined4 *)(param_1 + 0x8c);
        auVar56._0_8_ = auVar21._0_8_ << 0x20;
        auVar56._8_4_ = *(undefined4 *)(param_1 + 0x90);
        local_3d8 = auVar56._4_8_;
        fStack_3d0 = (float)*(undefined4 *)(param_1 + 0x94);
        *(undefined1 (*) [16])(pfVar44 + 0x1c) = _local_3d8;
        fVar50 = local_3ec + *(float *)(param_1 + 0x98);
        auVar22._4_8_ = local_3d8._8_8_;
        auVar22._0_4_ = local_378._4_4_;
        auVar62._0_8_ = auVar22._0_8_ << 0x20;
        auVar62._8_4_ = local_378._8_4_;
        auVar62._12_4_ = local_378._12_4_;
        auVar23._4_8_ = auVar62._8_8_;
        auVar23._0_4_ = fVar50;
        auVar63._0_8_ = auVar23._0_8_ << 0x20;
        auVar63._8_4_ = local_378._8_4_;
        auVar63._12_4_ = local_378._12_4_;
        auVar24._4_8_ = auVar63._8_8_;
        auVar24._0_4_ = fVar50;
        auVar57._0_8_ = auVar24._0_8_ << 0x20;
        auVar57._8_4_ = local_3e8 + *(float *)(param_1 + 0x9c);
        local_378._0_8_ = auVar57._4_8_;
        local_378._8_4_ = local_3e4 + *(float *)(param_1 + 0xa0);
        *(undefined1 (*) [16])(pfVar44 + 0x20) = local_378;
        uVar39 = DAT_140855110 & 0x3f;
        pfVar44[0x24] = (float)local_3b8;
        pfVar44[0x25] = (float)uVar39 * 0.015625;
        pfVar44[0x26] = (float)uVar49 * 2.3283064e-10;
        pfVar44[0x27] = 0.0;
        (*DAT_1408026a0)(*puVar1);
        iVar12 = *(int *)(param_1 + 0x88);
        if (iVar12 == 0) {
          lVar42 = DAT_14080b548;
LAB_140488724:
          FUN_14032e910(lVar42 + 0x68);
        }
        else {
          if (iVar12 == 1) {
            lVar42 = DAT_14080b530;
            goto LAB_140488724;
          }
          if (iVar12 == 2) {
            FUN_140331400(&DAT_140e634cc);
          }
        }
        if ((puVar1[4] & 4) != 0) {
          puVar1[4] = puVar1[4] & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((*(byte *)(puVar1 + 4) & 0x10) != 0) {
          lVar42 = FUN_1402d2860(puVar1);
          if (lVar42 != *(longlong *)(puVar1 + 0xe)) {
            *(longlong *)(puVar1 + 0xe) = lVar42;
            FUN_1402cc690(puVar1);
            puVar1[0x12] = puVar1[0x12] & 0xf8000008;
            puVar1[0x12] = puVar1[0x12] | 8;
            FUN_1402cd450(puVar1);
          }
          puVar1[4] = puVar1[4] & 0xffffffef;
        }
        FUN_14018ef10(&DAT_14082c210,iVar48);
      }
      else if (DAT_14082c224 == 3) {
        local_428 = DAT_14082ff08;
        cVar37 = FUN_140301880(DAT_1408300e8,&DAT_14082feb1,&DAT_14082fee8,DAT_14082ff00);
LAB_14048838c:
        if (cVar37 != '\0') goto LAB_140488394;
      }
      else if (DAT_14082c224 == 4) {
        local_428 = DAT_14082ff08;
        cVar37 = FUN_140301c00(DAT_1408300f0,iVar48,&DAT_14082fee8,DAT_14082ff00);
        goto LAB_14048838c;
      }
      iVar48 = iVar48 + 1;
    } while (iVar48 < DAT_14082c228);
    cVar37 = local_408;
    if (bVar25) {
      *(uint *)(param_1 + 0x508) = DAT_140855110;
    }
  }
  if ((cVar37 != '\0') || ((*(byte *)(param_1 + 0x340) & 2) == 0)) {
    glEnable(0xbe2);
  }
  glCullFace(0x405);
  glDisable(0xb44);
  if (cVar37 != '\0') {
    piVar47 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar47 == (int *)0x0) {
      piVar47 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar48 = *piVar47;
    if (iVar48 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar48 == 1) || (iVar48 == 2)) || (iVar48 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    if (DAT_14082d008 == (undefined4 *)0x0) {
      uVar26 = DAT_14082d010;
    }
    else {
      uVar26 = *DAT_14082d008;
    }
    if (DAT_14082cda8 == (undefined4 *)0x0) {
      uVar65 = DAT_14082cdb0;
    }
    else {
      uVar65 = *DAT_14082cda8;
    }
    local_418 = &DAT_1419d5080;
    local_420 = (double)CONCAT44(local_420._4_4_,uVar26);
    local_428 = CONCAT44(local_428._4_4_,uVar65) | 0x10;
    FUN_14018e7a0(&DAT_14082c210,0);
    piVar47 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar47 == (int *)0x0) {
      piVar47 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar48 = *piVar47;
    if (iVar48 == 0) {
      lVar42 = *(longlong *)(DAT_14080b510 + 0x7b40);
    }
    else {
      if (((iVar48 != 1) && (iVar48 != 2)) && (iVar48 != 3)) goto LAB_1404888fc;
      lVar42 = *(longlong *)(DAT_14080b510 + 0x7b48);
    }
    if (lVar42 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
LAB_1404888fc:
  DAT_1419d5aa8 = 0x3f847ae140000000;
  DAT_1419d5ab0 = 0x4202a05f20000000;
  puVar43 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1d8);
  DAT_1419d5080 = *puVar43;
  DAT_1419d5088 = puVar43[1];
  DAT_1419d5090 = puVar43[2];
  DAT_1419d5098 = puVar43[3];
  DAT_1419d50a0 = puVar43[4];
  DAT_1419d50a8 = puVar43[5];
  DAT_1419d50b0 = puVar43[6];
  DAT_1419d50b8 = puVar43[7];
  DAT_1419d50c0 = puVar43[8];
  DAT_1419d50c8 = puVar43[9];
  DAT_1419d50d0 = puVar43[10];
  DAT_1419d50d8 = puVar43[0xb];
  DAT_1419d50e0 = puVar43[0xc];
  DAT_1419d50e8 = puVar43[0xd];
  DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar43 + 0xe);
  DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar43 + 0x74);
  DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar43 + 0xf);
  DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar43 + 0x7c);
  FUN_14056f370(&DAT_1419d46d0);
  FUN_14030fb00(L"seCustomModel::Draw");
  return;
}



/* 140488a20  FUN_140488a20  size=975 */

/* [analysis] engine; 975 bytes, 206 instrs, 20 branches; callers: 1, callees: 2 */

void FUN_140488a20(longlong param_1,float *param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0:
  case 1:
    fVar2 = param_2[7];
    *param_4 = fVar2;
    fVar3 = param_2[8];
    param_4[1] = fVar3;
    fVar3 = (float)FUN_1405e9de0(fVar3 / param_3);
    fVar2 = fVar2 * DAT_14080b5a0;
    fVar3 = fVar3 * DAT_1419d5ab8;
    param_4[2] = fVar3;
    fVar2 = fVar2 / (param_3 * param_3);
    param_4[3] = fVar2;
    fVar2 = fVar2 - DAT_14075f7f4;
    if (0.0 <= fVar2) {
      fVar4 = 1.0;
      if (fVar2 <= 1.0) {
        fVar4 = fVar2;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar3 = (fVar3 - DAT_14075eb98) / 3.0;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
      fVar2 = fVar3;
    }
    param_4[4] = fVar2 * fVar4 * param_2[0x29];
    *(undefined8 *)(param_4 + 5) = *(undefined8 *)(param_2 + 0x15);
    param_4[7] = param_2[0x17];
    return;
  case 2:
    fVar2 = param_2[9];
    *param_4 = fVar2;
    fVar3 = param_2[10];
    param_4[1] = fVar3;
    fVar3 = (float)FUN_1405e9de0(fVar3 / param_3);
    fVar2 = fVar2 * DAT_14080b5b0;
    fVar3 = fVar3 * DAT_1419d5ab8;
    param_4[2] = fVar3;
    fVar2 = fVar2 / (param_3 * param_3);
    param_4[3] = fVar2;
    fVar2 = fVar2 - DAT_14075f804;
    if (0.0 <= fVar2) {
      fVar4 = 1.0;
      if (fVar2 <= 1.0) {
        fVar4 = fVar2;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar3 = (fVar3 - DAT_14075eb98) / 3.0;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
      fVar2 = fVar3;
    }
    param_4[4] = fVar2 * fVar4;
    param_4[5] = 0.0;
    break;
  case 3:
    fVar2 = param_2[0xc];
    *param_4 = fVar2;
    fVar3 = param_2[0xd];
    param_4[1] = fVar3;
    fVar3 = (float)FUN_1405e9de0(fVar3 / param_3);
    fVar2 = fVar2 * DAT_14080b5a8;
    fVar3 = fVar3 * DAT_1419d5ab8;
    param_4[2] = fVar3;
    fVar2 = fVar2 / (param_3 * param_3);
    param_4[3] = fVar2;
    fVar2 = fVar2 - DAT_14075f800;
    if (0.0 <= fVar2) {
      fVar4 = 1.0;
      if (fVar2 <= 1.0) {
        fVar4 = fVar2;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar3 = (fVar3 - DAT_14075a688) / 3.0;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
      fVar2 = fVar3;
    }
    param_4[4] = fVar2 * fVar4 * param_2[0x19];
    *(undefined8 *)(param_4 + 5) = *(undefined8 *)(param_2 + 9);
    param_4[7] = param_2[0xb];
    return;
  case 4:
  case 5:
    fVar3 = *param_2;
    *param_4 = fVar3;
    fVar2 = param_2[3];
    param_4[1] = fVar2;
    fVar2 = (float)FUN_1405e9de0(fVar2 / param_3);
    fVar3 = fVar3 * DAT_14080b5ac;
    param_4[2] = fVar2 * DAT_1419d5ab8;
    fVar3 = fVar3 / (param_3 * param_3);
    param_4[3] = fVar3;
    fVar3 = fVar3 - DAT_14075f808;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
      fVar2 = fVar3;
    }
    goto LAB_140488c9d;
  case 6:
    pfVar1 = param_4;
    fVar3 = (float)FUN_1404cfca0(param_2);
    *pfVar1 = fVar3;
    fVar2 = param_2[0x444];
    pfVar1[1] = fVar2;
    fVar2 = (float)FUN_1405e9de0(fVar2 / param_3);
    fVar3 = fVar3 * DAT_14080b578;
    param_4[2] = fVar2 * DAT_1419d5ab8;
    fVar3 = fVar3 / (param_3 * param_3);
    param_4[3] = fVar3;
    fVar3 = fVar3 - DAT_14075f80c;
    fVar2 = 0.0;
    if (0.0 <= fVar3) {
      fVar2 = 1.0;
      if (fVar3 <= 1.0) {
        fVar2 = fVar3;
      }
      param_4[4] = fVar2;
      param_4[5] = 0.0;
      break;
    }
LAB_140488c9d:
    param_4[4] = fVar2;
    param_4[5] = 0.0;
    break;
  case 7:
    *param_4 = 0.001;
    fVar2 = param_2[0x32];
    param_4[1] = fVar2 * 0.5;
    fVar2 = (float)FUN_1405e9de0((fVar2 * 0.5) / param_3);
    fVar3 = DAT_14080b578 * 0.001;
    param_4[2] = fVar2 * DAT_1419d5ab8;
    fVar3 = fVar3 / (param_3 * param_3);
    param_4[3] = fVar3;
    fVar3 = fVar3 - DAT_14075f80c;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
      fVar2 = fVar3;
    }
    param_4[4] = fVar2;
    param_4[5] = 0.0;
    break;
  default:
    *param_4 = 0.001;
    param_4[1] = 1.0;
    fVar2 = (float)FUN_1405e9de0(1.0 / param_3);
    fVar2 = fVar2 * DAT_1419d5ab8;
    param_4[3] = 1.0;
    param_4[4] = 1.0;
    param_4[5] = 0.0;
    param_4[2] = fVar2;
  }
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  return;
}



/* 140488e20  FUN_140488e20  size=1587 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1587 bytes, 378 instrs, 41 branches; api: FUN_14014aa00; text: "UseForObject"
   "UseForType" "EnableImpostors" "EnableBlend" "EnableDepthTest" "EnableDepthWrite"; callers: 2,
   callees: 15 */

undefined8 FUN_140488e20(longlong param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 *****pppppuVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 auStackY_d8 [32];
  byte local_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  undefined8 *****local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 *****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = (undefined8 *****)0x0;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_1402c2690(param_2,"UseForObject");
  }
  FUN_14048a210(param_1,&local_88);
  FUN_1402c3890(param_2,"UseForType");
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a8[0] = *(byte *)(param_1 + 0x340) & 1;
  FUN_1402c12a0(param_2,"EnableImpostors",local_a8);
  local_a8[0] = *(byte *)(param_1 + 0x340) >> 1 & 1;
  FUN_1402c12a0(param_2,"EnableBlend",local_a8);
  local_a8[0] = *(byte *)(param_1 + 0x340) >> 2 & 1;
  FUN_1402c12a0(param_2,"EnableDepthTest",local_a8);
  local_a8[0] = *(byte *)(param_1 + 0x340) >> 3 & 1;
  FUN_1402c12a0(param_2,"EnableDepthWrite",local_a8);
  FUN_1402c3890(param_2,"Shader",param_1 + 0xa8);
  FUN_1402c3890(param_2,"ShaderUniforms",param_1 + 200);
  local_88 = (undefined8 *****)0x0;
  uStack_80 = 0;
  if (*(uint *)(param_1 + 0x88) < 3) {
    local_78 = 0;
    uStack_70 = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while ((&PTR_s_sphere_14067a790)[(int)*(uint *)(param_1 + 0x88)][lVar9] != '\0');
    FUN_14001ae90(&local_88);
  }
  else {
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = (undefined8 *****)0x0;
  }
  FUN_1402c3890(param_2,"BaseShape");
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = (float)*(double *)(param_1 + 0x50);
  local_9c = (float)*(double *)(param_1 + 0x58);
  local_98 = (float)*(double *)(param_1 + 0x60);
  FUN_1402c1880(param_2,"BaseShapeDims",param_1 + 0x8c);
  FUN_1402c1880(param_2,"Randomize",param_1 + 0x98);
  FUN_1402c1880(param_2,"Scale",&local_a0);
  FUN_1402c3250(param_2,"Bright",param_1 + 0x48);
  FUN_1402c1880(param_2,"ParticleColor",param_1 + 0x68);
  FUN_1402c30b0(param_2,"ExpansionBegin",param_1 + 0x78);
  uVar11 = FUN_1402c30b0(param_2,"ExpansionDuration");
  plVar6 = (longlong *)FUN_1401ef390(uVar11,param_1 + 200);
  *(longlong **)(param_1 + 0xe8) = plVar6;
  if (plVar6 == (longlong *)0x0) {
    uVar11 = 0;
  }
  else {
    lVar9 = *plVar6;
    if (lVar9 != plVar6[1]) {
      do {
        FUN_1402542a0(&local_88,lVar9);
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = local_78;
        uStack_50 = uStack_70;
        if (*(int *)(lVar9 + 0x2c) == 1) {
          uVar3 = *(uint *)(lVar9 + 0x34);
          if (uVar3 < 0x80) {
            local_a8[0] = (*(uint *)(param_1 + 0x300 + (ulonglong)(uVar3 >> 5) * 4) >>
                           (uVar3 & 0x1f) & 1) != 0;
          }
          else {
            local_a8[0] = false;
          }
          pppppuVar8 = &local_68;
          if (0xf < uStack_70) {
            pppppuVar8 = local_88;
          }
          FUN_1402c12a0(param_2,pppppuVar8);
        }
        else if (0 < *(int *)(lVar9 + 0x3c)) {
          iVar2 = *(int *)(lVar9 + 0x38);
          if ((*(byte *)(lVar9 + 0x40) & 4) == 0) {
            lVar4 = *(longlong *)(param_1 + 0x310);
            pppppuVar8 = &local_68;
            if (0xf < uStack_70) {
              pppppuVar8 = local_88;
            }
            if (*(char *)((longlong)param_2 + (longlong)(int)param_2[0x341] + 0xc04) != '\0') {
              *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
              cVar5 = FUN_1402bf410(param_2,*(longlong *)ThreadLocalStoragePointer + 0x200);
              while (cVar5 != '\0') {
                pcVar7 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
                lVar10 = (longlong)pppppuVar8 - (longlong)pcVar7;
                do {
                  cVar5 = *pcVar7;
                  cVar1 = pcVar7[lVar10];
                  if (cVar5 != cVar1) break;
                  pcVar7 = pcVar7 + 1;
                } while (cVar1 != '\0');
                if (cVar5 == cVar1) {
                  FUN_1402bc820(param_2,lVar4 + (longlong)iVar2 * 4);
                  break;
                }
                cVar5 = FUN_1402bf410();
              }
            }
          }
          else {
            lVar4 = *(longlong *)(param_1 + 0x328);
            pppppuVar8 = &local_68;
            if (0xf < uStack_70) {
              pppppuVar8 = local_88;
            }
            if (*(char *)((longlong)param_2 + (longlong)(int)param_2[0x341] + 0xc04) != '\0') {
              *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
              cVar5 = FUN_1402bf410(param_2,*(longlong *)ThreadLocalStoragePointer + 0x200);
              while (cVar5 != '\0') {
                pcVar7 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
                lVar10 = (longlong)pppppuVar8 - (longlong)pcVar7;
                do {
                  cVar5 = *pcVar7;
                  cVar1 = pcVar7[lVar10];
                  if (cVar5 != cVar1) break;
                  pcVar7 = pcVar7 + 1;
                } while (cVar1 != '\0');
                if (cVar5 == cVar1) {
                  FUN_1402bc9f0(param_2,lVar4 + (longlong)iVar2 * 4);
                  break;
                }
                cVar5 = FUN_1402bf410();
              }
            }
          }
        }
        lVar9 = lVar9 + 0x48;
      } while (lVar9 != *(longlong *)(*(longlong *)(param_1 + 0xe8) + 8));
    }
    uVar11 = 1;
  }
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar11;
}



/* 140489460  FUN_140489460  size=1931 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1931 bytes, 478 instrs, 67 branches; api: FUN_14014aa00; text:
   "UseForObject" "UseForType" "seCustomModel::ReadFromScript(): Model "%s" has neither UseForObject
   n..." "EnableImpostors" "EnableBlend" "EnableDepthTest"; callers: 2, callees: 23 */

undefined8 FUN_140489460(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  int iVar10;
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
  undefined8 uVar11;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined1 auStackY_b8 [32];
  byte local_88 [8];
  undefined8 ****local_80;
  undefined8 uStack_78;
  longlong local_70;
  ulonglong uStack_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_1402c86e0(param_2,param_1,0);
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)0x0;
  cVar3 = FUN_1402c53c0(param_2,"UseForObject");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"UseForObject");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_1 + 4,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"UseForType");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"UseForType");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_00,&local_80,1);
  }
  if ((param_1[6] == 0) && (local_70 == 0)) {
    puVar8 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar8 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seCustomModel::ReadFromScript(): Model \"%s\" has neither UseForObject nor UseForType parameters\n"
                  ,puVar8);
  }
  FUN_14048a830(param_1,&local_80);
  cVar3 = FUN_1402c7a30(param_2,"EnableImpostors",local_88);
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfe;
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | local_88[0] & 1;
  }
  cVar3 = FUN_1402c7a30(param_2,"EnableBlend",local_88);
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfd;
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | (local_88[0] & 1) * '\x02';
  }
  cVar3 = FUN_1402c7a30(param_2,"EnableDepthTest",local_88);
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfb;
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | (local_88[0] & 1) << 2;
  }
  cVar3 = FUN_1402c7a30(param_2,"EnableDepthWrite");
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xf7;
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | (local_88[0] & 1) << 3;
  }
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 2;
  }
  cVar3 = FUN_1402c53c0(param_2,"Shader");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"Shader");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_01,param_1 + 0x15);
  }
  cVar3 = FUN_1402c53c0(param_2,"ShaderUniforms");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"ShaderUniforms");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_02,param_1 + 0x19);
  }
  cVar3 = FUN_1402c53c0(param_2,"BaseShape");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_03,"BaseShape");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_03,&local_80);
  }
  if ((cVar3 != '\0') && (cVar3 = FUN_14048a010(param_1,&local_80), cVar3 == '\0')) {
    iVar10 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar10 * 0x28);
    }
    plVar6 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029ddb0(plVar6,uVar7);
  }
  cVar3 = FUN_1402c53c0(param_2,"BaseShapeDims");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"BaseShapeDims");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_04,(longlong)param_1 + 0x8c);
  }
  cVar3 = FUN_1402c53c0(param_2,"Randomize");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"Randomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_05,param_1 + 0x13);
  }
  cVar3 = FUN_1402c53c0(param_2,"Scale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"Scale");
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_06,param_1 + 10);
  }
  cVar3 = FUN_1402c53c0(param_2,"Bright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"Bright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 9);
  }
  cVar3 = FUN_1402c53c0(param_2,"ParticleColor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"ParticleColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_08,param_1 + 0xd);
  }
  cVar3 = FUN_1402c53c0(param_2,"ExpansionBegin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"ExpansionBegin");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_09,param_1 + 0xf);
  }
  cVar3 = FUN_1402c53c0(param_2,"ExpansionDuration");
  if (cVar3 == '\0') {
    uVar11 = FUN_1402c4fd0(extraout_XMM0_Qa_10,"ExpansionDuration");
  }
  else {
    uVar11 = FUN_1402c7580(extraout_XMM0_Qa_10,param_1 + 0x10);
  }
  lVar5 = FUN_1401ef390(uVar11,param_1 + 0x19);
  param_1[0x1d] = lVar5;
  if (lVar5 == 0) {
    uVar11 = 0;
  }
  else {
    param_1[0x61] = 0;
    param_1[0x60] = 0;
    FUN_140061680(param_1 + 0x62,(longlong)*(int *)(lVar5 + 0x18));
    FUN_140018dc0(param_1 + 0x65,(longlong)*(int *)(param_1[0x1d] + 0x1c));
    lVar5 = *(longlong *)param_1[0x1d];
    if (lVar5 != ((longlong *)param_1[0x1d])[1]) {
      do {
        FUN_1402542a0(&local_60,lVar5);
        if (0xf < uStack_68) {
          if ((0xfff < uStack_68 + 1) &&
             (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_80 = local_60;
        uStack_78 = uStack_58;
        local_70 = local_50;
        uStack_68 = uStack_48;
        if (*(int *)(lVar5 + 0x2c) == 1) {
          ppppuVar9 = &local_80;
          if (0xf < uStack_48) {
            ppppuVar9 = local_60;
          }
          cVar3 = FUN_1402c7a30(param_2,ppppuVar9);
          if ((cVar3 != '\0') && (uVar1 = *(uint *)(lVar5 + 0x34), uVar1 < 0x80)) {
            uVar4 = *(uint *)((longlong)param_1 + (ulonglong)(uVar1 >> 5) * 4 + 0x300);
            if (local_88[0] == 0) {
              uVar4 = uVar4 & ~(1 << (uVar1 & 0x1f));
            }
            else {
              uVar4 = uVar4 | 1 << (uVar1 & 0x1f);
            }
            *(uint *)((longlong)param_1 + (ulonglong)(uVar1 >> 5) * 4 + 0x300) = uVar4;
          }
        }
        else if (0 < *(int *)(lVar5 + 0x3c)) {
          iVar10 = 0;
          if ((*(byte *)(lVar5 + 0x40) & 4) == 0) {
            lVar2 = param_1[0x62];
            do {
              *(undefined4 *)(lVar2 + (longlong)(*(int *)(lVar5 + 0x38) + iVar10) * 4) =
                   *(undefined4 *)(lVar5 + 0x20);
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(lVar5 + 0x3c));
            iVar10 = *(int *)(lVar5 + 0x38);
            ppppuVar9 = &local_80;
            if (0xf < uStack_48) {
              ppppuVar9 = local_60;
            }
            cVar3 = FUN_1402c53c0(param_2,ppppuVar9);
            if (cVar3 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa_12,ppppuVar9);
            }
            else {
              FUN_1402c6f00(extraout_XMM0_Qa_12,lVar2 + (longlong)iVar10 * 4);
            }
          }
          else {
            do {
              *(int *)(param_1[0x65] + (longlong)(*(int *)(lVar5 + 0x38) + iVar10) * 4) =
                   (int)*(float *)(lVar5 + 0x20);
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(lVar5 + 0x3c));
            iVar10 = *(int *)(lVar5 + 0x38);
            lVar2 = param_1[0x65];
            ppppuVar9 = &local_80;
            if (0xf < uStack_48) {
              ppppuVar9 = local_60;
            }
            cVar3 = FUN_1402c53c0(param_2,ppppuVar9);
            if (cVar3 == '\0') {
              FUN_1402c4fd0(extraout_XMM0_Qa_11,ppppuVar9);
            }
            else {
              FUN_1402c4640(extraout_XMM0_Qa_11,lVar2 + (longlong)iVar10 * 4);
            }
          }
        }
        lVar5 = lVar5 + 0x48;
      } while (lVar5 != *(longlong *)(param_1[0x1d] + 8));
    }
    uVar7 = *(undefined4 *)
             ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar7;
    cVar3 = FUN_1402c82d0(param_2,"Texture");
    while (cVar3 != '\0') {
      FUN_140489c00(param_1,param_2);
      cVar3 = FUN_1402c82d0(param_2,"Texture");
    }
    iVar10 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar10 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar10 * 4 + 0x150)
    ;
    uVar7 = *(undefined4 *)((longlong)param_2 + (longlong)iVar10 * 4 + 0x150);
    *(int *)((longlong)param_2 + 0x4c) = iVar10;
    *(undefined4 *)(param_2 + 9) = uVar7;
    cVar3 = FUN_1402c82d0(param_2,"Texture3D");
    while (cVar3 != '\0') {
      FUN_140489c00(param_1,param_2);
      cVar3 = FUN_1402c82d0(param_2,"Texture3D");
    }
    iVar10 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar10 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar10 * 4 + 0x150)
    ;
    uVar11 = 1;
  }
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar11;
}



/* 140489c00  FUN_140489c00  size=894 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 894 bytes, 219 instrs, 31 branches; api: FUN_14014aa00; text: "Repeat"
   "MirRepeat" "Mipmaps" "Linear" "Anisotropy" "seCustomModel::ReadFromScript(): Invalid texture
   index %d "; callers: 2, callees: 12 */

void FUN_140489c00(longlong param_1,longlong *param_2,char param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  undefined8 ****ppppuVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_b8 [32];
  char local_88 [4];
  uint local_84;
  undefined8 *local_80;
  uint *local_78;
  undefined8 *local_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uVar7 = 0;
  local_84 = 0xffffffff;
  if (*(char *)((longlong)*(int *)((longlong)param_2 + 0x4c) + 0x354 + (longlong)param_2) != '\0') {
    iVar2 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((-1 < iVar2) && (iVar2 < (int)param_2[3])) {
      lVar3 = param_2[9];
      *(int *)(param_2 + 9) = iVar2 + 1;
      if (*(int *)(*param_2 + (longlong)iVar2 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(*param_2 + 8 + (longlong)iVar2 * 0x28),&DAT_140691644,
                      &local_84);
      }
      *(int *)(param_2 + 9) = (int)lVar3;
      if (local_84 < 5) {
        if (param_3 == '\0') {
          lVar3 = param_1 + 0x378;
          param_1 = param_1 + 0x358;
        }
        else {
          lVar3 = param_1 + 0x458;
          param_1 = param_1 + 0x438;
        }
        local_78 = (uint *)(lVar3 + (longlong)(int)local_84 * 0x38);
        puVar9 = (undefined8 *)(param_1 + (longlong)(int)local_84 * 0x38);
        cVar4 = FUN_1402c53c0(param_2,&DAT_1406c2bac);
        if (cVar4 == '\0') {
          cVar4 = FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406c2bac);
        }
        else {
          cVar4 = FUN_1402c8860(extraout_XMM0_Da,puVar9,1);
        }
        lVar3 = DAT_140d94d68;
        if (cVar4 != '\0') {
          if (0x7fffffffffffffffU - DAT_140d94d68 < (ulonglong)puVar9[2]) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          local_70 = &DAT_140d94d58;
          if (0xf < DAT_140d94d70) {
            local_70 = DAT_140d94d58;
          }
          local_80 = puVar9;
          if (0xf < (ulonglong)puVar9[3]) {
            local_80 = (undefined8 *)*puVar9;
          }
          uVar1 = DAT_140d94d68 + puVar9[2];
          uVar8 = 0xf;
          ppppuVar5 = &local_68;
          local_68 = (undefined8 ****)0x0;
          uStack_60 = 0;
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
            ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
            local_68 = ppppuVar5;
          }
          local_58 = uVar1;
          local_50 = uVar8;
          FUN_1405f3b80(ppppuVar5,local_70,lVar3);
          FUN_1405f3b80(lVar3 + (longlong)ppppuVar5,local_80);
          *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
          FUN_14001b050(puVar9,&local_68);
          if (0xf < local_50) {
            if ((0xfff < local_50 + 1) &&
               (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        cVar4 = FUN_1402c7a30(param_2,"Repeat",local_88);
        if ((cVar4 != '\0') && (uVar7 = 0, local_88[0] != '\0')) {
          uVar7 = 1;
        }
        cVar4 = FUN_1402c7a30(param_2,"MirRepeat",local_88);
        if ((cVar4 != '\0') && (local_88[0] == '\0')) {
          uVar7 = uVar7 | 0x40000000;
        }
        cVar4 = FUN_1402c7a30(param_2,"Mipmaps",local_88);
        if ((cVar4 != '\0') && (local_88[0] == '\0')) {
          uVar7 = uVar7 | 8;
        }
        cVar4 = FUN_1402c7a30(param_2,"Linear",local_88);
        if ((cVar4 != '\0') && (local_88[0] == '\0')) {
          uVar7 = uVar7 | 0x40;
        }
        cVar4 = FUN_1402c7a30(param_2,"Anisotropy",local_88);
        if ((cVar4 != '\0') && (local_88[0] == '\0')) {
          uVar7 = uVar7 | 0x80;
        }
        *local_78 = uVar7;
        return;
      }
    }
  }
  iVar2 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((-1 < iVar2) && (iVar2 < (int)param_2[3])) {
    uVar7 = *(uint *)(*param_2 + 0x1c + (longlong)iVar2 * 0x28);
  }
  plVar6 = param_2 + 0x85;
  if (0xf < (ulonglong)param_2[0x88]) {
    plVar6 = (longlong *)*plVar6;
  }
  FUN_14029ddb0(plVar6,uVar7,"seCustomModel::ReadFromScript(): Invalid texture index %d\n");
  return;
}



/* 140489f90  FUN_140489f90  size=118 */

/* [analysis] engine; 118 bytes, 32 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 * FUN_140489f90(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  if (2 < uVar1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar2 = (&PTR_s_sphere_14067a790)[(int)uVar1];
  param_2[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (puVar2[lVar3] != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 14048a010  FUN_14048a010  size=491 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 491 bytes, 132 instrs, 19 branches; api: FUN_14014aa00; text: "sphere"
   "cylinder"; callers: 1, callees: 4 */

bool FUN_14048a010(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 ****ppppuVar4;
  size_t sVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  size_t _Size;
  longlong lVar9;
  bool bVar10;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14001a730(local_50);
  iVar6 = 0;
  _Size = local_40;
  if (local_40 != 0) {
    lVar9 = 0;
    do {
      ppppuVar4 = local_50;
      if (0xf < local_38) {
        ppppuVar4 = local_50[0];
      }
      cVar2 = *(char *)(lVar9 + (longlong)ppppuVar4);
      cVar3 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar3 = cVar2;
      }
      ppppuVar4 = local_50;
      if (0xf < local_38) {
        ppppuVar4 = local_50[0];
      }
      iVar6 = iVar6 + 1;
      *(char *)(lVar9 + (longlong)ppppuVar4) = cVar3;
      _Size = local_40;
      lVar9 = lVar9 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_40);
  }
  sVar7 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x88) = 3;
  sVar8 = 0xffffffffffffffff;
  do {
    sVar5 = sVar8 + 1;
    lVar9 = sVar8 + 1;
    sVar8 = sVar5;
  } while ("sphere"[lVar9] != '\0');
  ppppuVar4 = local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if ((_Size == sVar5) && ((_Size == 0 || (iVar6 = memcmp(ppppuVar4,"sphere",_Size), iVar6 == 0))))
  {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  sVar8 = 0xffffffffffffffff;
  do {
    sVar5 = sVar8 + 1;
    lVar9 = sVar8 + 1;
    sVar8 = sVar5;
  } while ("cylinder"[lVar9] != '\0');
  ppppuVar4 = local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if ((_Size == sVar5) && ((_Size == 0 || (iVar6 = memcmp(ppppuVar4,"cylinder",_Size), iVar6 == 0)))
     ) {
    *(undefined4 *)(param_1 + 0x88) = 1;
  }
  do {
    sVar8 = sVar7 + 1;
    pcVar1 = &DAT_1406c2b2d + sVar7;
    sVar7 = sVar8;
  } while (*pcVar1 != '\0');
  ppppuVar4 = local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
  }
  if ((_Size == sVar8) &&
     ((_Size == 0 || (iVar6 = memcmp(ppppuVar4,&DAT_1406c2b2c,_Size), iVar6 == 0)))) {
    *(undefined4 *)(param_1 + 0x88) = 2;
  }
  bVar10 = *(int *)(param_1 + 0x88) != 3;
  if (!bVar10) {
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (0xf < local_38) {
    ppppuVar4 = local_50[0];
    if ((0xfff < local_38 + 1) &&
       (ppppuVar4 = (undefined8 ****)local_50[0][-1],
       0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar4);
  }
  return bVar10;
}



/* 14048a210  FUN_14048a210  size=1509 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1509 bytes, 365 instrs, 34 branches; api: FUN_14014aa00; text: "Galaxy/"
   "Cluster/" "Nebula/" "Star/" "Body/" "Spacecraft/"; callers: 1, callees: 6 */

undefined8 * FUN_14048a210(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined1 auStackY_b8 [32];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined8 *local_58;
  longlong local_50 [7];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_58 = param_2;
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0:
  case 1:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((&PTR_DAT_1406863b0)[*(int *)(param_1 + 0x44)][lVar6] != '\0');
    FUN_14001ae90(local_50);
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 2:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((&PTR_DAT_1406c2ad8)[*(int *)(param_1 + 0x44)][lVar6] != '\0');
    FUN_14001ae90(local_50);
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 3:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((&PTR_DAT_14067f840)[*(int *)(param_1 + 0x44)][lVar6] != '\0');
    FUN_14001ae90(local_50);
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 4:
    local_78 = 0xfe967699;
    local_7c = 0xfe967699;
    local_80 = 0xfe967699;
    local_84 = 0xfe967699;
    local_88 = 0xfe967699;
    local_68 = 0xfe967699;
    local_6c = 0xfe967699;
    local_70 = 0xfe967699;
    local_74 = 0xfe967699;
    local_64 = (uint)*(ushort *)(param_1 + 0x44);
    uVar4 = FUN_1401dc7c0(&local_88,local_50 + 4);
    FUN_1402542a0(local_50,uVar4);
    if (7 < local_18) {
      if ((0xfff < local_18 * 2 + 2) &&
         (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  default:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  case 6:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((&PTR_s_Barycenter_140687370)[*(int *)(param_1 + 0x44)][lVar6] != '\0');
    FUN_14001ae90(local_50);
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 7:
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((&PTR_s_Astronaut_1406c84b0)[*(int *)(param_1 + 0x44)][lVar6] != '\0');
    FUN_14001ae90(local_50);
    puVar5 = (undefined4 *)FUN_140019750(local_50,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if ((ulonglong)local_50[3] < 0x10) {
      return param_2;
    }
    if ((0xfff < local_50[3] + 1U) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_2;
}



/* 14048a830  FUN_14048a830  size=1250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1250 bytes, 314 instrs, 56 branches; api: FUN_14014aa00; resolves: alaxy;
   text: "alaxy" "Cluster" "Nebula" "Spacecraft"; callers: 1, callees: 10 */

void FUN_14048a830(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auStackY_c8 [32];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50 [2];
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_140434810(local_50);
  FUN_140428dd0(local_70,param_2);
  ppppuVar7 = local_50;
  if (0xf < local_38) {
    ppppuVar7 = local_50[0];
  }
  if (local_40 == 6) {
    lVar6 = 0;
    do {
      lVar5 = lVar6 + 1;
      if (*(byte *)((longlong)ppppuVar7 + lVar6) != (&DAT_14067e2cc)[lVar6]) {
        uVar3 = -(uint)(*(byte *)((longlong)ppppuVar7 + lVar6) < (byte)(&DAT_14067e2cc)[lVar6]) | 1;
        goto LAB_14048a8c0;
      }
      lVar6 = lVar5;
    } while (lVar5 != 6);
    uVar3 = 0;
LAB_14048a8c0:
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      iVar9 = 0;
      puVar8 = (ushort *)CONCAT71(local_70[0]._1_7_,(undefined1)local_70[0]);
      if (1 < local_60) {
        puVar4 = (ushort *)local_70;
        if (0xf < local_58) {
          puVar4 = puVar8;
        }
        cVar1 = (char)*puVar4;
        if (cVar1 == 'E') {
          puVar4 = (ushort *)local_70;
          if (0xf < local_58) {
            puVar4 = puVar8;
          }
          if ('/' < *(char *)((longlong)puVar4 + 1)) {
            puVar4 = (ushort *)local_70;
            if (0xf < local_58) {
              puVar4 = puVar8;
            }
            if (*(char *)((longlong)puVar4 + 1) < '8') {
              puVar4 = (ushort *)local_70;
              if (0xf < local_58) {
                puVar4 = puVar8;
              }
              iVar9 = *(char *)((longlong)puVar4 + 1) + -0x2f;
            }
          }
        }
        else if (cVar1 == 'I') {
          puVar4 = (ushort *)local_70;
          if (0xf < local_58) {
            puVar4 = puVar8;
          }
          if (local_60 == 3) {
            iVar10 = *puVar4 - 0x7249;
            if (iVar10 == 0) {
              iVar10 = (byte)puVar4[1] - 0x72;
            }
            if (iVar10 == 0) {
              *(undefined4 *)(param_1 + 0x44) = 0x10;
              goto LAB_14048ac51;
            }
          }
        }
        else if (cVar1 == 'S') {
          puVar4 = (ushort *)local_70;
          if (0xf < local_58) {
            puVar4 = puVar8;
          }
          if (*(char *)((longlong)puVar4 + 1) == '0') {
            *(undefined4 *)(param_1 + 0x44) = 9;
            goto LAB_14048ac51;
          }
          if (*(char *)((longlong)puVar4 + 1) == 'B') {
            if (2 < local_60) {
              puVar4 = (ushort *)local_70;
              if (0xf < local_58) {
                puVar4 = puVar8;
              }
              if ('`' < (char)puVar4[1]) {
                puVar4 = (ushort *)local_70;
                if (0xf < local_58) {
                  puVar4 = puVar8;
                }
                if ((char)puVar4[1] < 'e') {
                  puVar4 = (ushort *)local_70;
                  if (0xf < local_58) {
                    puVar4 = puVar8;
                  }
                  *(int *)(param_1 + 0x44) = (char)puVar4[1] + -0x54;
                  goto LAB_14048ac51;
                }
              }
            }
          }
          else {
            puVar4 = (ushort *)local_70;
            if (0xf < local_58) {
              puVar4 = puVar8;
            }
            if ('`' < *(char *)((longlong)puVar4 + 1)) {
              puVar4 = (ushort *)local_70;
              if (0xf < local_58) {
                puVar4 = puVar8;
              }
              if (*(char *)((longlong)puVar4 + 1) < 'e') {
                puVar4 = (ushort *)local_70;
                if (0xf < local_58) {
                  puVar4 = puVar8;
                }
                *(int *)(param_1 + 0x44) = *(char *)((longlong)puVar4 + 1) + -0x57;
                goto LAB_14048ac51;
              }
            }
          }
        }
      }
      *(int *)(param_1 + 0x44) = iVar9;
      goto LAB_14048ac51;
    }
  }
  ppppuVar7 = local_50;
  if (0xf < local_38) {
    ppppuVar7 = local_50[0];
  }
  if (local_40 == 7) {
    iVar9 = memcmp(ppppuVar7,"Cluster",7);
    if (iVar9 != 0) goto LAB_14048aa9d;
    *(undefined4 *)(param_1 + 0x40) = 2;
    uVar2 = FUN_140483080(local_70);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  else {
LAB_14048aa9d:
    ppppuVar7 = local_50;
    if (0xf < local_38) {
      ppppuVar7 = local_50[0];
    }
    if (local_40 == 6) {
      lVar6 = 0;
      do {
        lVar5 = lVar6 + 1;
        if (*(byte *)((longlong)ppppuVar7 + lVar6) != "Nebula"[lVar6]) {
          uVar3 = -(uint)(*(byte *)((longlong)ppppuVar7 + lVar6) < (byte)"Nebula"[lVar6]) | 1;
          goto LAB_14048aade;
        }
        lVar6 = lVar5;
      } while (lVar5 != 6);
      uVar3 = 0;
LAB_14048aade:
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x40) = 3;
        uVar2 = FUN_1401709a0(local_70);
        *(undefined4 *)(param_1 + 0x44) = uVar2;
        goto LAB_14048ac49;
      }
    }
    ppppuVar7 = local_50;
    if (0xf < local_38) {
      ppppuVar7 = local_50[0];
    }
    if (local_40 == 4) {
      lVar6 = 0;
      do {
        lVar5 = lVar6 + 1;
        if (*(byte *)((longlong)ppppuVar7 + lVar6) != (&DAT_14068657c)[lVar6]) {
          uVar3 = -(uint)(*(byte *)((longlong)ppppuVar7 + lVar6) < (byte)(&DAT_14068657c)[lVar6]) |
                  1;
          goto LAB_14048ab3e;
        }
        lVar6 = lVar5;
      } while (lVar5 != 4);
      uVar3 = 0;
LAB_14048ab3e:
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x40) = 4;
        local_88 = 0xfe967699;
        local_8c = 0xfe967699;
        local_90 = 0xfe967699;
        local_94 = 0xfe967699;
        local_98 = 0xfe967699;
        local_78 = 0xfe967699;
        local_7c = 0xfe967699;
        local_80 = 0xfe967699;
        local_84 = 0xfe967699;
        local_74 = 0x7fff;
        FUN_1401da560(&local_98,local_70);
        *(undefined4 *)(param_1 + 0x44) = local_74;
        goto LAB_14048ac49;
      }
    }
    ppppuVar7 = local_50;
    if (0xf < local_38) {
      ppppuVar7 = local_50[0];
    }
    if (local_40 == 4) {
      lVar6 = 0;
      do {
        lVar5 = lVar6 + 1;
        if (*(byte *)((longlong)ppppuVar7 + lVar6) != (&DAT_140687bdc)[lVar6]) {
          uVar3 = -(uint)(*(byte *)((longlong)ppppuVar7 + lVar6) < (byte)(&DAT_140687bdc)[lVar6]) |
                  1;
          goto LAB_14048abee;
        }
        lVar6 = lVar5;
      } while (lVar5 != 4);
      uVar3 = 0;
LAB_14048abee:
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x40) = 6;
        uVar2 = FUN_1401c1cf0(local_70);
        *(undefined4 *)(param_1 + 0x44) = uVar2;
        goto LAB_14048ac49;
      }
    }
    ppppuVar7 = local_50;
    if (0xf < local_38) {
      ppppuVar7 = local_50[0];
    }
    if (local_40 == 10) {
      iVar9 = memcmp(ppppuVar7,"Spacecraft",10);
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 0x40) = 7;
        uVar2 = FUN_14052c8f0(local_70);
        *(undefined4 *)(param_1 + 0x44) = uVar2;
        goto LAB_14048ac49;
      }
    }
    *(undefined8 *)(param_1 + 0x40) = 9;
  }
LAB_14048ac49:
  puVar8 = (ushort *)CONCAT71(local_70[0]._1_7_,(undefined1)local_70[0]);
LAB_14048ac51:
  if (0xf < local_58) {
    if (0xfff < local_58 + 1) {
      if ((char *)0x1f < (char *)((longlong)puVar8 + (-8 - *(longlong *)(puVar8 + -4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70[0]._0_1_ = 0;
  if (0xf < local_38) {
    ppppuVar7 = local_50[0];
    if (0xfff < local_38 + 1) {
      ppppuVar7 = (undefined8 ****)local_50[0][-1];
      if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)ppppuVar7))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar7);
  }
  return;
}



/* 14048ad20  FUN_14048ad20  size=152 */

/* [analysis] engine; 152 bytes, 27 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_14048ad20(longlong param_1)

{
  FUN_1402cc690(param_1 + 0xf0);
  FUN_1402cc690(param_1 + 0x1f8);
  if (*(longlong *)(param_1 + 0x310) != *(longlong *)(param_1 + 0x318)) {
    *(longlong *)(param_1 + 0x318) = *(longlong *)(param_1 + 0x310);
  }
  if (*(longlong *)(param_1 + 0x328) != *(longlong *)(param_1 + 0x330)) {
    *(longlong *)(param_1 + 0x330) = *(longlong *)(param_1 + 0x328);
  }
  *(undefined8 *)(param_1 + 0x520) = 0;
  if (*(longlong *)(param_1 + 0x510) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  *(uint *)(param_1 + 0x518) = *(uint *)(param_1 + 0x518) & 0xc8000000;
  *(uint *)(param_1 + 0x518) = *(uint *)(param_1 + 0x518) | 0x8000000;
  *(byte *)(param_1 + 0x51c) = *(byte *)(param_1 + 0x51c) & 0xfe;
  return;
}



/* 14048adc0  FUN_14048adc0  size=290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 290 bytes, 65 instrs, 5 branches; callers: 2, callees: 7 */

void FUN_14048adc0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [128];
  longlong local_128;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [40];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  lVar3 = FUN_14048b690(param_1,param_3);
  if (lVar3 != 0) {
    plVar1 = (longlong *)(lVar3 + 0x510);
    if ((*(uint *)(lVar3 + 0x518) & 0x7ffffff) == 0) {
      *(uint *)(lVar3 + 0x518) = *(uint *)(lVar3 + 0x518) & 0xf8000008 | 8;
      *(undefined4 *)(lVar3 + 0x508) = DAT_140855110;
      FUN_1405d2920(local_1a8);
      local_128 = lVar3;
      cVar2 = FUN_1405d2a80(&DAT_141a07500,0x16,local_1a8);
      if (cVar2 == '\0') {
        if (*plVar1 != 0) {
          (*DAT_140800db8)();
          *plVar1 = 0;
        }
        *(uint *)(lVar3 + 0x518) = *(uint *)(lVar3 + 0x518) & 0xc8000000;
        *(uint *)(lVar3 + 0x518) = *(uint *)(lVar3 + 0x518) | 0x8000000;
        *(byte *)(lVar3 + 0x51c) = *(byte *)(lVar3 + 0x51c) & 0xfe;
      }
      FUN_14001b7b0(local_50);
      FUN_14001b7b0(local_70);
      FUN_14001b7b0(local_90);
    }
    cVar2 = FUN_1405d2f90(plVar1);
    if (cVar2 != '\0') {
      FUN_1404877f0(lVar3,param_2,param_4);
    }
  }
  return;
}



/* 14048af60  FUN_14048af60  size=852 */

/* [analysis] engine; 852 bytes, 141 instrs, 14 branches; callers: 4, callees: 1 */

void FUN_14048af60(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0;
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x15;
  param_1[0x17] = 0;
  param_1[8] = 9;
  if (0xf < (ulonglong)param_1[0x18]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x19;
  param_1[0x1b] = 0;
  if (0xf < (ulonglong)param_1[0x1c]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x12) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x11) = 2;
  *(undefined4 *)(param_1 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xe) = 0x3dcccccd;
  param_1[0xc] = 0x3ff0000000000000;
  param_1[0xb] = 0x3ff0000000000000;
  param_1[10] = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  uVar5 = FUN_140440790(&DAT_140855480);
  param_1[0xf] = uVar5;
  param_1[0x10] = uVar4;
  param_1[0x1d] = uVar4;
  if (param_1[0x62] != param_1[99]) {
    param_1[99] = param_1[0x62];
  }
  if (param_1[0x65] != param_1[0x66]) {
    param_1[0x66] = param_1[0x65];
  }
  param_1[0x61] = uVar4;
  puVar1 = param_1 + 0x6b;
  param_1[0x60] = uVar4;
  param_1[0x69] = uVar4;
  param_1[0x6d] = uVar4;
  if (0xf < (ulonglong)param_1[0x6e]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  uVar2 = (undefined1)uVar4;
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x87;
  param_1[0x6a] = 0xffffffffffffffff;
  uVar3 = (undefined4)uVar4;
  *(undefined4 *)(param_1 + 0x6f) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x37c) = 0x40000000;
  param_1[0x85] = uVar4;
  param_1[0x89] = uVar4;
  if (0xf < (ulonglong)param_1[0x8a]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x72;
  param_1[0x86] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x8b) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x45c) = 0x40000000;
  param_1[0x70] = uVar4;
  param_1[0x74] = uVar4;
  if (0xf < (ulonglong)param_1[0x75]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x8e;
  param_1[0x71] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x76) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x3b4) = 0x40000000;
  param_1[0x8c] = uVar4;
  param_1[0x90] = uVar4;
  if (0xf < (ulonglong)param_1[0x91]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x79;
  param_1[0x8d] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x92) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x494) = 0x40000000;
  param_1[0x77] = uVar4;
  param_1[0x7b] = uVar4;
  if (0xf < (ulonglong)param_1[0x7c]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x95;
  param_1[0x78] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x7d) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x3ec) = 0x40000000;
  param_1[0x93] = uVar4;
  param_1[0x97] = uVar4;
  if (0xf < (ulonglong)param_1[0x98]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x80;
  param_1[0x94] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x99) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x4cc) = 0x40000000;
  param_1[0x7e] = uVar4;
  param_1[0x82] = uVar4;
  if (0xf < (ulonglong)param_1[0x83]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  puVar1 = param_1 + 0x9c;
  param_1[0x7f] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0x40000000;
  param_1[0x9a] = uVar4;
  param_1[0x9e] = uVar4;
  if (0xf < (ulonglong)param_1[0x9f]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = uVar2;
  param_1[0x9b] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x504) = 0x40000000;
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xf0;
  param_1[0xa4] = uVar4;
  return;
}



/* 14048b2c0  FUN_14048b2c0  size=966 */

/* [analysis] engine; 966 bytes, 213 instrs, 26 branches; callers: 3, callees: 3 */

undefined8 * FUN_14048b2c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  if (param_1 != param_2) {
    puVar3 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar3 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar3,param_2[2]);
  }
  plVar4 = param_2 + 4;
  if (param_1 + 4 != plVar4) {
    if (7 < (ulonglong)param_2[7]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140018ff0(param_1 + 4,plVar4,param_2[6]);
  }
  plVar4 = param_2 + 0x15;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_2 + 0x94);
  param_1[0x13] = param_2[0x13];
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  uVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar1;
  param_1[0xc] = param_2[0xc];
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  param_1[0xd] = param_2[0xd];
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  if (param_1 + 0x15 != plVar4) {
    if (0xf < (ulonglong)param_2[0x18]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x15,plVar4,param_2[0x17]);
  }
  plVar4 = param_2 + 0x19;
  if (param_1 + 0x19 != plVar4) {
    if (0xf < (ulonglong)param_2[0x1c]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x19,plVar4,param_2[0x1b]);
  }
  param_1[0x1d] = param_2[0x1d];
  FUN_140061540(param_1 + 0x62,param_2 + 0x62);
  FUN_140061540(param_1 + 0x65,param_2 + 0x65);
  plVar4 = param_2 + 0x6b;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((longlong)param_1 + 0x304) = *(undefined4 *)((longlong)param_2 + 0x304);
  *(undefined4 *)(param_1 + 0x61) = *(undefined4 *)(param_2 + 0x61);
  *(undefined4 *)((longlong)param_1 + 0x30c) = *(undefined4 *)((longlong)param_2 + 0x30c);
  if (param_1 + 0x6b != plVar4) {
    if (0xf < (ulonglong)param_2[0x6e]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x6b,plVar4,param_2[0x6d]);
  }
  plVar4 = param_2 + 0x87;
  *(undefined4 *)(param_1 + 0x6f) = *(undefined4 *)(param_2 + 0x6f);
  if (param_1 + 0x87 != plVar4) {
    if (0xf < (ulonglong)param_2[0x8a]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x87,plVar4,param_2[0x89]);
  }
  plVar4 = param_2 + 0x72;
  *(undefined4 *)(param_1 + 0x8b) = *(undefined4 *)(param_2 + 0x8b);
  if (param_1 + 0x72 != plVar4) {
    if (0xf < (ulonglong)param_2[0x75]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x72,plVar4,param_2[0x74]);
  }
  plVar4 = param_2 + 0x8e;
  *(undefined4 *)(param_1 + 0x76) = *(undefined4 *)(param_2 + 0x76);
  if (param_1 + 0x8e != plVar4) {
    if (0xf < (ulonglong)param_2[0x91]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x8e,plVar4,param_2[0x90]);
  }
  plVar4 = param_2 + 0x79;
  *(undefined4 *)(param_1 + 0x92) = *(undefined4 *)(param_2 + 0x92);
  if (param_1 + 0x79 != plVar4) {
    if (0xf < (ulonglong)param_2[0x7c]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x79,plVar4,param_2[0x7b]);
  }
  plVar4 = param_2 + 0x95;
  *(undefined4 *)(param_1 + 0x7d) = *(undefined4 *)(param_2 + 0x7d);
  if (param_1 + 0x95 != plVar4) {
    if (0xf < (ulonglong)param_2[0x98]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x95,plVar4,param_2[0x97]);
  }
  plVar4 = param_2 + 0x80;
  *(undefined4 *)(param_1 + 0x99) = *(undefined4 *)(param_2 + 0x99);
  if (param_1 + 0x80 != plVar4) {
    if (0xf < (ulonglong)param_2[0x83]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x80,plVar4,param_2[0x82]);
  }
  plVar4 = param_2 + 0x9c;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  if (param_1 + 0x9c != plVar4) {
    if (0xf < (ulonglong)param_2[0x9f]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0x9c,plVar4,param_2[0x9e]);
  }
  plVar4 = param_2 + 0xa5;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  bVar2 = (*(byte *)(param_1 + 0x68) ^ *(byte *)(param_2 + 0x68)) & 1 ^ *(byte *)(param_1 + 0x68);
  *(byte *)(param_1 + 0x68) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_2 + 0x68)) & 2 ^ bVar2;
  *(byte *)(param_1 + 0x68) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_2 + 0x68)) & 4 ^ bVar2;
  *(byte *)(param_1 + 0x68) = bVar2;
  *(byte *)(param_1 + 0x68) = (bVar2 ^ *(byte *)(param_2 + 0x68)) & 8 ^ bVar2;
  if (param_1 + 0xa5 != plVar4) {
    if (0xf < (ulonglong)param_2[0xa8]) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140019160(param_1 + 0xa5,plVar4,param_2[0xa7]);
  }
  param_1[0xa9] = param_2[0xa9];
  *(undefined4 *)(param_1 + 0xaa) = *(undefined4 *)(param_2 + 0xaa);
  return param_1;
}



/* 14048b690  FUN_14048b690  size=274 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 274 bytes, 57 instrs, 6 branches; callers: 3, callees: 5 */

longlong FUN_14048b690(undefined8 param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  undefined1 auStack_1c8 [48];
  undefined1 local_198 [128];
  longlong local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  if (((int)(param_2 - 0x4000U) < 0) || (DAT_1419b3320 <= param_2 - 0x4000U)) {
    lVar3 = 0;
  }
  else {
    lVar3 = (longlong)param_2 * 0x558;
    uVar1 = *(uint *)(lVar3 + -0x155fae8 + DAT_1419b3328);
    if (((uVar1 & 4) == 0) && ((uVar1 & 0x7ffffff) != 0)) {
      *(undefined4 *)((longlong)param_2 * 0x558 + -0x155faf8 + DAT_1419b3328) = DAT_140855110;
    }
    lVar3 = lVar3 + -0x1560000 + DAT_1419b3328;
    cVar2 = FUN_1405d2f90(lVar3 + 0x510);
    if (cVar2 == '\0') {
      FUN_1405d2920(local_198);
      local_118 = lVar3;
      FUN_140486790();
      cVar2 = FUN_1405d2f90(lVar3 + 0x510);
      if (cVar2 == '\0') {
        lVar3 = 0;
      }
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      FUN_14001b7b0(local_80);
    }
  }
  return lVar3;
}



/* 14048b7b0  FUN_14048b7b0  size=1269 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1269 bytes, 270 instrs, 30 branches; api: FUN_14014aa00; text: "Reloading
   custom model "%s" " "seCustomModelCache::RecreateModel(): Can't load model script(s) "
   "CustomModel"; callers: 3, callees: 12 */

undefined8 FUN_14048b7b0(undefined8 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_4c8 [32];
  undefined8 ****local_498 [2];
  undefined8 local_488;
  ulonglong local_480;
  longlong local_478;
  longlong lStack_470;
  longlong local_468;
  int local_460;
  undefined8 local_430;
  int local_424 [64];
  undefined4 local_324;
  int local_224;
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
  undefined8 ***local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_4c8;
  ppppuVar5 = (undefined8 ****)(((longlong)param_2 + -0x4000) * 0x558 + DAT_1419b3328);
  *(undefined4 *)(ppppuVar5 + 0xa1) = DAT_140855110;
  ppppuVar4 = ppppuVar5;
  if ((undefined8 ***)0xf < ppppuVar5[3]) {
    ppppuVar4 = (undefined8 ****)*ppppuVar5;
  }
  FUN_14029dec0("Reloading custom model \"%s\"\n",ppppuVar4);
  if ((*(int *)(ppppuVar5 + 8) == 0) || ((*(int *)(ppppuVar5 + 8) - 1U & 0xfffffffd) == 0)) {
    FUN_14018e510();
  }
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
  local_30 = (undefined8 ***)0x0;
  cVar2 = FUN_1402c7c70(&local_478,ppppuVar5 + 0xa5,0);
  if (cVar2 == '\0') {
    FUN_14029dca0("seCustomModelCache::RecreateModel(): Can\'t load model script(s)\n");
    *(uint *)(ppppuVar5 + 0xa3) = *(uint *)(ppppuVar5 + 0xa3) & 0xf8000004;
    *(uint *)(ppppuVar5 + 0xa3) = *(uint *)(ppppuVar5 + 0xa3) | 4;
    uVar6 = 0;
  }
  else {
    FUN_140486910(extraout_XMM0_Da,param_2 + -0x4000);
    FUN_14001a730(local_498,ppppuVar5);
    FUN_14048af60(ppppuVar5);
    if ((undefined8 *****)ppppuVar5 != local_498) {
      ppppuVar4 = local_498;
      if (0xf < local_480) {
        ppppuVar4 = local_498[0];
      }
      FUN_140019160(ppppuVar5,ppppuVar4,local_488);
    }
    local_430 = 0;
    local_424[0] = -1;
    local_324 = 0;
    local_224 = local_460;
    local_124 = 1;
    ppppuVar4 = ppppuVar5;
    if ((undefined8 ***)0xf < ppppuVar5[3]) {
      ppppuVar4 = (undefined8 ****)*ppppuVar5;
    }
    cVar2 = FUN_1402c82d0(&local_478,"CustomModel",ppppuVar4);
    ppppuVar5[0xa9] = local_30;
    iVar1 = local_424[local_430._4_4_];
    if ((iVar1 < 0) || (local_460 <= iVar1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(local_478 + 0x1c + (longlong)iVar1 * 0x28);
    }
    *(undefined4 *)(ppppuVar5 + 0xaa) = uVar3;
    if (cVar2 == '\0') {
LAB_14048b9db:
      uVar6 = 0;
      *(uint *)(ppppuVar5 + 0xa3) = *(uint *)(ppppuVar5 + 0xa3) & 0xf8000004;
      *(uint *)(ppppuVar5 + 0xa3) = *(uint *)(ppppuVar5 + 0xa3) | 4;
    }
    else {
      cVar2 = FUN_140489460(ppppuVar5,&local_478);
      if (cVar2 == '\0') goto LAB_14048b9db;
      uVar6 = 1;
    }
    if (0xf < local_480) {
      if (0xfff < local_480 + 1) {
        if (0x1f < (ulonglong)((longlong)local_498[0] + (-8 - (longlong)local_498[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  local_40 = 0;
  ppppuVar4 = &local_50;
  if (0xf < local_38) {
    ppppuVar4 = local_50;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_30 = (undefined8 ***)0x0;
  local_430 = local_430 & 0xffffffff00000000;
  local_424[0] = -1;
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
      goto LAB_14048bc7d;
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  if (0xf < local_58) {
    if (0xfff < local_58 + 1) {
      if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) goto LAB_14048bc7d;
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = local_70 & 0xffffffffffffff00;
  if (0xf < local_88) {
    if (0xfff < local_88 + 1) {
      if (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8) goto LAB_14048bc7d;
    }
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (local_478 != 0) {
    lVar7 = local_478;
    if (0xfff < (ulonglong)(((local_468 - local_478) / 0x28) * 0x28)) {
      lVar7 = *(longlong *)(local_478 + -8);
      if (0x1f < (local_478 - lVar7) - 8U) {
LAB_14048bc7d:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar7);
  }
  return uVar6;
}



/* 14048bcb0  FUN_14048bcb0  size=989 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 989 bytes, 233 instrs, 21 branches; api: FUN_14014aa00; text: ",UNIFORMS "
   "CustomModelUniforms" "CustomModelUniforms2"
   "IqNoiseTex,DitherNoiseTex,Texture0,Texture1,Texture2,Texture3,Texture3..." "DBLEND"
   "IqNoiseTex,NoiseTex,Texture0,Texture1,Texture2,Texture3,Texture3D0,Tex..."; callers: 2, callees:
   8 */

void FUN_14048bcb0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 ******ppppppuVar3;
  int iVar4;
  undefined1 auStackY_f8 [32];
  ulonglong local_c0 [5];
  undefined8 ****local_98;
  char *local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  undefined4 local_5c;
  undefined8 ******local_58;
  undefined8 ******ppppppuStack_50;
  longlong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if ((*(uint *)(param_1 + 0x138) & 0x7ffffff) != 0) {
    FUN_1402cc690(param_1 + 0xf0);
  }
  if ((*(uint *)(param_1 + 0x240) & 0x7ffffff) != 0) {
    FUN_1402cc690(param_1 + 0x1f8);
  }
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0xf;
  local_c0[0] = 0;
  iVar4 = *(int *)(param_1 + 0x88);
  if (iVar4 == 0) {
    local_c0[0]._0_4_ = 0x48505342;
  }
  else if (iVar4 == 1) {
    local_c0[0]._0_4_ = 0x4c594342;
  }
  else {
    if (iVar4 != 2) goto LAB_14048bd68;
    local_c0[0]._0_4_ = 0x584f4242;
  }
  local_c0[2] = 4;
  local_c0[0] = (ulonglong)(uint)local_c0[0];
LAB_14048bd68:
  if (*(longlong *)(param_1 + 0xe8) != 0) {
    FUN_1401f0b70();
    FUN_140295fe0(&local_98,*(longlong *)(param_1 + 0xe8) + 0x68);
    plVar2 = (longlong *)FUN_140019750(&local_98,0,",UNIFORMS ");
    local_58 = (undefined8 ******)*plVar2;
    ppppppuStack_50 = (undefined8 ******)plVar2[1];
    local_48 = plVar2[2];
    uStack_40 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 0xf;
    *(undefined1 *)plVar2 = 0;
    ppppppuVar3 = &local_58;
    if (0xf < uStack_40) {
      ppppppuVar3 = local_58;
    }
    FUN_14001a5f0(local_c0,ppppppuVar3);
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < CONCAT44(uStack_7c,local_80)) {
      if ((0xfff < CONCAT44(uStack_7c,local_80) + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  iVar4 = 0x10;
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if (lVar1 != 0) {
    iVar4 = ((*(int *)(lVar1 + 0x1c) + 3U & 0xfffffffc) + (*(int *)(lVar1 + 0x18) + 3U & 0xfffffffc)
            ) * 4 + 0x10;
  }
  local_98 = (undefined8 ****)0x1406c3168;
  local_90 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CustomModelUniforms {\n    mat4x4 MVP; vec4 uParamsEye; vec4 uParamsImg; vec3 uParamsScale; vec3 uShapeDims; vec3 uRandomize; vec4 uParamsTime;\n};\n"
  ;
  local_88 = 0;
  local_80 = 0xa0;
  local_78 = "CustomModelUniforms2";
  local_70 = 0;
  local_68 = 0;
  local_5c = uStack_7c;
  local_58 = (undefined8 ******)&local_98;
  ppppppuStack_50 = &local_58;
  local_60 = iVar4;
  FUN_1402ccf50(param_1 + 0xf0,param_1 + 0xa8);
  if ((DAT_14075c678 != '\0') && (DAT_14075c679 != '\0')) {
    if (local_c0[2] != 0) {
      FUN_14001a5f0(local_c0,&DAT_14067e34c,1);
    }
    FUN_14001a5f0(local_c0,"DBLEND",6);
    local_98 = (undefined8 ****)0x1406c3168;
    local_90 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CustomModelUniforms {\n    mat4x4 MVP; vec4 uParamsEye; vec4 uParamsImg; vec3 uParamsScale; vec3 uShapeDims; vec3 uRandomize; vec4 uParamsTime;\n};\n"
    ;
    local_88 = 0;
    local_80 = 0xa0;
    local_78 = "CustomModelUniforms2";
    local_70 = 0;
    local_68 = 0;
    local_5c = uStack_7c;
    local_58 = (undefined8 ******)&local_98;
    ppppppuStack_50 = &local_58;
    local_60 = iVar4;
    FUN_1402ccf50(param_1 + 0x1f8,param_1 + 0xa8);
  }
  if (0xf < local_c0[3]) {
    if ((0xfff < local_c0[3] + 1) && (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14048c150  FUN_14048c150  size=310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 310 bytes, 69 instrs, 9 branches; api: FUN_14014aa00; text: "Saving custom
   model "%s" " "CustomModel" "seCustomModel::SaveToScript(): Model "%s" is not found in the script
   " "seCustomModel::SaveToScript(): Error generating the model scrip "; callers: 0, callees: 7 */

undefined1 FUN_14048c150(undefined8 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_d68 [32];
  undefined4 local_d48;
  undefined4 local_d44;
  undefined4 local_944;
  undefined4 local_544;
  undefined1 local_144;
  undefined8 local_3c;
  longlong local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_d68;
  puVar3 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
  }
  FUN_14029dec0("Saving custom model \"%s\"\n",puVar3);
  local_d48 = 0;
  local_d44 = 0xffffffff;
  local_944 = 0;
  local_544 = 0;
  local_144 = 0;
  local_3c = 0;
  local_30 = 0;
  local_28 = 0;
  cVar1 = FUN_1402c0830(&local_d48,param_1 + 0xa5,0);
  if (cVar1 != '\0') {
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    cVar1 = FUN_1402c14c0(&local_d48,"CustomModel",puVar3);
    if (cVar1 == '\0') {
      if (0xf < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      FUN_14029dca0("seCustomModel::SaveToScript(): Model \"%s\" is not found in the script\n",
                    param_1);
    }
    else {
      cVar1 = FUN_140488e20(param_1,&local_d48);
      if (cVar1 != '\0') {
        uVar2 = FUN_1402c1c10(&local_d48,param_1 + 0xa5);
        goto LAB_14048c21b;
      }
      FUN_14029dca0("seCustomModel::SaveToScript(): Error generating the model scrip\n");
    }
  }
  uVar2 = 0;
LAB_14048c21b:
  if (local_30 != 0) {
    thunk_FUN_14014aa00();
  }
  return uVar2;
}



/* 14048c290  FUN_14048c290  size=3600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3600 bytes, 682 instrs, 32 branches; callers: 2, callees: 10 */

void FUN_14048c290(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  int *piVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float fVar19;
  uint uVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_3e8 [36];
  float local_3c4;
  undefined8 local_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  undefined8 local_398;
  ulonglong uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  longlong local_368;
  uint uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  uint uStack_354;
  ulonglong uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  ulonglong uStack_310;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  ulonglong local_2f8 [2];
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8 [64];
  undefined1 local_178 [64];
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [64];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_3e8;
  uStack_1fc = 0x3f800000;
  uStack_210 = 0x3f800000;
  uStack_224 = 0x3f800000;
  uStack_220 = 0;
  local_238 = 0x3f800000;
  uStack_204 = 0;
  uStack_200 = 0;
  local_208 = 0;
  local_218 = 0;
  uStack_21c = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_27c = 0x3f800000;
  uStack_290 = 0x3f800000;
  uStack_2a4 = 0x3f800000;
  uStack_2a0 = 0;
  local_2b8 = 0x3f800000;
  uStack_284 = 0;
  uStack_280 = 0;
  local_288 = 0;
  local_298 = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  uStack_23c = 0x3f800000;
  uStack_250 = 0x3f800000;
  uStack_264 = 0x3f800000;
  uStack_260 = 0;
  local_278 = 0x3f800000;
  uStack_244 = 0;
  uStack_240 = 0;
  local_248 = 0;
  local_258 = 0;
  uStack_25c = 0;
  uStack_26c = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_2fc = 0x3f800000;
  uStack_310 = 0x3f800000;
  uStack_324 = 0x3f800000;
  uStack_320 = 0;
  local_338 = 0x3f800000;
  uStack_304 = 0;
  uStack_300 = 0;
  local_308 = 0;
  local_318 = 0;
  uStack_31c = 0;
  uStack_32c = 0;
  uStack_328 = 0;
  uStack_330 = 0;
  local_3c0 = param_4;
  cVar12 = (**(code **)(DAT_141048340 + 0x18))(&DAT_141048340);
  if ((cVar12 == '\0') || (DAT_1410488f0 != param_5)) {
    bVar9 = false;
    bVar11 = bVar9;
    if (2 < *(int *)(param_1 + 0x24)) goto LAB_14048c4ad;
LAB_14048c486:
    bVar9 = bVar11;
    bVar11 = false;
  }
  else {
    bVar9 = true;
    bVar11 = true;
    if ((DAT_1410488f0 == 0) || (DAT_141048930 != 5)) goto LAB_14048c486;
LAB_14048c4ad:
    bVar11 = true;
  }
  if ((((bVar9) && (DAT_1410488f0 != 0)) && (DAT_141048930 == 5)) && (DAT_141048918 == param_1)) {
    bVar10 = true;
LAB_14048c4b9:
    if ((DAT_1410488f0 != 0) && (DAT_141048930 == 6)) {
      bVar9 = true;
      goto LAB_14048c4cb;
    }
  }
  else {
    bVar10 = false;
    if (bVar9) goto LAB_14048c4b9;
  }
  bVar9 = false;
LAB_14048c4cb:
  fVar27 = *(float *)(param_5 + 0x11c0);
  if (bVar11) {
    local_2c8 = *(undefined8 *)(param_1 + 0x38);
    local_2f8[0] = 0x3f800000;
    local_2f8[1] = 0;
    local_2e8 = 0x3f80000000000000;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0x3f800000;
    uStack_2c0 = CONCAT44(0x3f800000,*(undefined4 *)(param_1 + 0x40));
    uVar13 = FUN_140062070(param_1 + 0x28,&local_1f8);
    local_378 = 0x3f800000;
    uStack_370 = 0;
    local_368 = 0x3f80000000000000;
    uStack_360 = 0;
    uStack_35c = 0;
    uStack_358 = 0;
    uStack_354 = 0;
    uStack_350 = 0x3f800000;
    local_348 = 0;
    uStack_340 = CONCAT44(0x3f800000,*(uint *)(param_1 + 0x4c) ^ 0x80000000);
    uVar13 = FUN_140028e30(&local_3b8,&local_378,uVar13);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,uVar13,local_2f8);
    local_238 = *puVar14;
    uStack_230 = (undefined4)puVar14[1];
    uStack_22c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_228 = (undefined4)puVar14[2];
    uStack_224 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_220 = (undefined4)puVar14[3];
    uStack_21c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_218 = puVar14[4];
    uStack_210 = puVar14[5];
    local_208 = (undefined4)puVar14[6];
    uStack_204 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_200 = (undefined4)puVar14[7];
    uStack_1fc = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    FUN_140443c30(param_4,&local_2b8);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_238,&local_2b8);
    local_2b8 = *puVar14;
    uStack_2b0 = (undefined4)puVar14[1];
    uStack_2ac = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_2a8 = (undefined4)puVar14[2];
    uStack_2a4 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_2a0 = (undefined4)puVar14[3];
    uStack_29c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_298 = puVar14[4];
    uStack_290 = puVar14[5];
    local_288 = (undefined4)puVar14[6];
    uStack_284 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_280 = (undefined4)puVar14[7];
    uStack_27c = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    FUN_140443c30(param_3,&local_278);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_2b8,&local_278);
    uStack_3b4 = 0;
    uStack_3b0 = 0;
    uStack_3ac = 0;
    uStack_3a8 = 0;
    uStack_3a0 = 0;
    local_278 = *puVar14;
    local_398 = 0;
    uStack_270 = (undefined4)puVar14[1];
    uStack_26c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_268 = (undefined4)puVar14[2];
    uStack_264 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_260 = (undefined4)puVar14[3];
    uStack_25c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_258 = puVar14[4];
    uStack_250 = puVar14[5];
    local_3b8 = *(undefined4 *)(param_1 + 0x44);
    uStack_3a4 = *(undefined4 *)(param_1 + 0x48);
    uStack_390 = (ulonglong)*(uint *)(param_1 + 0x4c);
    local_248 = (undefined4)puVar14[6];
    uStack_244 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_240 = (undefined4)puVar14[7];
    uStack_23c = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    local_388 = 0;
    uStack_380 = 0x3f80000000000000;
    uVar13 = FUN_140028e30(local_1b8,&local_3b8,&local_278);
    puVar14 = (undefined8 *)FUN_140028e30(&local_1f8,uVar13,&DAT_1419d5300);
    local_338 = *puVar14;
    uStack_330 = (undefined4)puVar14[1];
    uStack_32c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_328 = (undefined4)puVar14[2];
    uStack_324 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_320 = (undefined4)puVar14[3];
    uStack_31c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_318 = puVar14[4];
    uStack_310 = puVar14[5];
    local_308 = (undefined4)puVar14[6];
    uStack_304 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_300 = (undefined4)puVar14[7];
    uStack_2fc = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    if (*(int *)(param_1 + 0x24) == 3) {
      local_3c4 = 0.25;
    }
    else {
      local_3c4 = -0.25;
    }
    iVar18 = 0;
    do {
      fVar24 = (float)iVar18 / 9.0;
      fVar19 = fVar24 * local_3c4;
      dVar23 = DAT_1408550c0 * 0.0005000000237487257;
      dVar22 = (double)FUN_1405eb1f0();
      dVar22 = ((double)fVar19 + dVar23) - dVar22;
      dVar23 = 0.0;
      if ((0.0 <= dVar22) && (dVar23 = 1.0, dVar22 <= 1.0)) {
        dVar23 = dVar22;
      }
      if ((float)dVar23 < 0.0) {
        fVar19 = (float)FUN_1405eeca0();
      }
      else {
        fVar19 = SQRT((float)dVar23);
      }
      if (0.0 <= fVar19) {
        if (fVar19 <= 1.0) {
          fVar19 = 5.0 - fVar19 * 4.0;
        }
        else {
          fVar19 = 1.0;
        }
      }
      else {
        fVar19 = 5.0;
      }
      piVar15 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar15 = DAT_140e63db0;
      }
      if (*piVar15 == 0) {
        pfVar16 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar16 = DAT_1419b8210;
        }
        fVar26 = *pfVar16 / DAT_140e67364;
      }
      else {
        pfVar16 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar16 = DAT_1419b8210;
        }
        fVar26 = *pfVar16 / DAT_140e67370;
      }
      local_378 = 0x3f800000;
      uStack_370 = 0;
      local_348 = 0;
      local_368 = 0x3f80000000000000;
      uStack_360 = 0;
      uStack_35c = 0;
      uStack_340 = CONCAT44(0x3f800000,1.0 - (fVar24 + fVar24));
      fVar25 = fVar26 * _DAT_1407fb830 * fVar19 * fVar27;
      fVar24 = fVar26 * _DAT_1407fb834 * fVar19 * fVar27;
      fVar26 = fVar26 * _DAT_1407fb838 * fVar19 * fVar27;
      fVar19 = fVar19 * _DAT_1407fb83c * fVar27;
      uStack_358 = 0;
      uStack_354 = 0;
      uStack_350 = 0x3f800000;
      puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_378,&local_338);
      uVar13 = *puVar14;
      uVar1 = puVar14[1];
      local_3b8 = (undefined4)uVar13;
      uStack_3b4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uStack_3b0 = (undefined4)uVar1;
      uStack_3ac = (undefined4)((ulonglong)uVar1 >> 0x20);
      uVar2 = puVar14[2];
      uVar3 = puVar14[3];
      uStack_3a8 = (undefined4)uVar2;
      uStack_3a4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      uVar4 = puVar14[4];
      uVar5 = puVar14[5];
      uVar6 = puVar14[6];
      uVar7 = puVar14[7];
      uStack_3a0 = uVar3;
      local_398 = uVar4;
      uStack_390 = uVar5;
      local_388 = uVar6;
      uStack_380 = uVar7;
      puVar14 = (undefined8 *)FUN_140195db0();
      *puVar14 = uVar13;
      puVar14[1] = uVar1;
      puVar14[2] = uVar2;
      puVar14[3] = uVar3;
      puVar14[4] = uVar4;
      puVar14[5] = uVar5;
      puVar14[6] = uVar6;
      puVar14[7] = uVar7;
      *(float *)(puVar14 + 8) = fVar25;
      *(float *)((longlong)puVar14 + 0x44) = fVar24;
      *(float *)(puVar14 + 9) = fVar26;
      *(float *)((longlong)puVar14 + 0x4c) = fVar19;
      local_138 = fVar25;
      fStack_134 = fVar24;
      fStack_130 = fVar26;
      fStack_12c = fVar19;
      FUN_140331400(&DAT_140e6334c);
      iVar18 = iVar18 + 1;
    } while (iVar18 < 10);
    param_4 = local_3c0;
  }
  uVar5 = uStack_310;
  uVar1 = local_318;
  uVar13 = local_338;
  if (bVar10) {
    fVar25 = fVar27 * _DAT_1407fb7d0;
    fVar19 = fVar27 * _DAT_1407fb7d4;
    fVar24 = fVar27 * _DAT_1407fb7d8;
    fVar26 = fVar27 * DAT_1407fb7dc;
    local_3b8 = (undefined4)local_338;
    uStack_3b4 = (undefined4)((ulonglong)local_338 >> 0x20);
    uStack_3b0 = uStack_330;
    uStack_3ac = uStack_32c;
    uVar4 = CONCAT44(uStack_31c,uStack_320);
    uVar2 = CONCAT44(uStack_32c,uStack_330);
    uStack_3a8 = uStack_328;
    uStack_3a4 = uStack_324;
    uVar3 = CONCAT44(uStack_324,uStack_328);
    local_398 = local_318;
    uStack_390 = uStack_310;
    uVar6 = CONCAT44(uStack_304,local_308);
    uVar7 = CONCAT44(uStack_2fc,uStack_300);
    uStack_3a0 = uVar4;
    local_388 = uVar6;
    uStack_380 = uVar7;
    puVar14 = (undefined8 *)FUN_140195db0();
    *puVar14 = uVar13;
    puVar14[1] = uVar2;
    puVar14[2] = uVar3;
    puVar14[3] = uVar4;
    puVar14[4] = uVar1;
    puVar14[5] = uVar5;
    puVar14[6] = uVar6;
    puVar14[7] = uVar7;
    *(float *)(puVar14 + 8) = fVar25;
    *(float *)((longlong)puVar14 + 0x44) = fVar19;
    *(float *)(puVar14 + 9) = fVar24;
    *(float *)((longlong)puVar14 + 0x4c) = fVar26;
    local_138 = fVar25;
    fStack_134 = fVar19;
    fStack_130 = fVar24;
    fStack_12c = fVar26;
    FUN_140331400(&DAT_140e6337c);
  }
  if (bVar9) {
    local_348 = *(undefined8 *)(param_1 + 0x50);
    local_378 = 0x3f800000;
    uStack_370 = 0;
    local_368 = 0x3f80000000000000;
    uStack_360 = 0;
    uStack_35c = 0;
    uStack_358 = 0;
    uStack_354 = 0;
    uStack_350 = 0x3f800000;
    uStack_340 = CONCAT44(0x3f800000,*(undefined4 *)(param_1 + 0x58));
    uVar13 = FUN_140062070(param_1 + 0x5c,local_1b8);
    local_2c8 = 0;
    uStack_2c0 = 0x3f800000bc75c28f;
    local_2f8[0] = 0x3f800000;
    local_2f8[1] = 0;
    local_2e8 = 0x3f80000000000000;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0x3f800000;
    uVar13 = FUN_140028e30(&local_1f8,local_2f8,uVar13);
    puVar14 = (undefined8 *)FUN_140028e30(&local_3b8,uVar13,&local_378);
    local_238 = *puVar14;
    uStack_230 = (undefined4)puVar14[1];
    uStack_22c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_228 = (undefined4)puVar14[2];
    uStack_224 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_220 = (undefined4)puVar14[3];
    uStack_21c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_218 = puVar14[4];
    uStack_210 = puVar14[5];
    local_208 = (undefined4)puVar14[6];
    uStack_204 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_200 = (undefined4)puVar14[7];
    uStack_1fc = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    FUN_140443c30(param_4,&local_2b8);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_238,&local_2b8);
    local_2b8 = *puVar14;
    uStack_2b0 = (undefined4)puVar14[1];
    uStack_2ac = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_2a8 = (undefined4)puVar14[2];
    uStack_2a4 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_2a0 = (undefined4)puVar14[3];
    uStack_29c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_298 = puVar14[4];
    uStack_290 = puVar14[5];
    local_288 = (undefined4)puVar14[6];
    uStack_284 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_280 = (undefined4)puVar14[7];
    uStack_27c = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    FUN_140443c30(param_3,&local_278);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_2b8,&local_278);
    local_278 = *puVar14;
    uStack_270 = (undefined4)puVar14[1];
    uStack_26c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_268 = (undefined4)puVar14[2];
    uStack_264 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_260 = (undefined4)puVar14[3];
    uStack_25c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_258 = puVar14[4];
    uStack_250 = puVar14[5];
    local_248 = (undefined4)puVar14[6];
    uStack_244 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_240 = (undefined4)puVar14[7];
    uStack_23c = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_278,&DAT_1419d5300);
    pfVar16 = (float *)&DAT_1407fb850;
    local_338 = *puVar14;
    uStack_330 = (undefined4)puVar14[1];
    uStack_32c = (undefined4)((ulonglong)puVar14[1] >> 0x20);
    uStack_328 = (undefined4)puVar14[2];
    uStack_324 = (undefined4)((ulonglong)puVar14[2] >> 0x20);
    uStack_320 = (undefined4)puVar14[3];
    uStack_31c = (undefined4)((ulonglong)puVar14[3] >> 0x20);
    local_318 = puVar14[4];
    uStack_310 = puVar14[5];
    local_308 = (undefined4)puVar14[6];
    uStack_304 = (undefined4)((ulonglong)puVar14[6] >> 0x20);
    uStack_300 = (undefined4)puVar14[7];
    uStack_2fc = (undefined4)((ulonglong)puVar14[7] >> 0x20);
    if (DAT_141048918 == param_1) {
      pfVar16 = (float *)&DAT_1407fb7e0;
    }
    piVar15 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar15 = DAT_140e63db0;
    }
    if (*piVar15 == 0) {
      pfVar17 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar17 = DAT_1419b8210;
      }
      fVar19 = *pfVar17 / DAT_140e67364;
    }
    else {
      pfVar17 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar17 = DAT_1419b8210;
      }
      fVar19 = *pfVar17 / DAT_140e67370;
    }
    local_378 = 0x3a83126f;
    uStack_370 = 0;
    fVar26 = fVar19 * *pfVar16 * fVar27;
    fVar24 = fVar19 * pfVar16[1] * fVar27;
    fVar19 = fVar19 * pfVar16[2] * fVar27;
    fVar27 = fVar27 * pfVar16[3];
    uStack_358 = 0;
    uStack_354 = 0;
    uStack_350 = 0x3c75c28f;
    local_368 = 0x3b83126f00000000;
    uStack_360 = 0;
    uStack_35c = 0;
    local_348 = 0;
    uStack_340 = 0x3f80000000000000;
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,&local_378,&local_338);
    uVar13 = *puVar14;
    uVar1 = puVar14[1];
    local_3b8 = (undefined4)uVar13;
    uStack_3b4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_3b0 = (undefined4)uVar1;
    uStack_3ac = (undefined4)((ulonglong)uVar1 >> 0x20);
    uVar2 = puVar14[2];
    uVar3 = puVar14[3];
    uStack_3a8 = (undefined4)uVar2;
    uStack_3a4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar4 = puVar14[4];
    uVar6 = puVar14[5];
    uVar7 = puVar14[6];
    uVar8 = puVar14[7];
    uStack_3a0 = uVar3;
    local_398 = uVar4;
    uStack_390 = uVar6;
    local_388 = uVar7;
    uStack_380 = uVar8;
    puVar14 = (undefined8 *)FUN_140195db0();
    *puVar14 = uVar13;
    puVar14[1] = uVar1;
    puVar14[2] = uVar2;
    puVar14[3] = uVar3;
    puVar14[4] = uVar4;
    puVar14[5] = uVar6;
    puVar14[6] = uVar7;
    puVar14[7] = uVar8;
    *(float *)(puVar14 + 8) = fVar26;
    *(float *)((longlong)puVar14 + 0x44) = fVar24;
    *(float *)(puVar14 + 9) = fVar19;
    *(float *)((longlong)puVar14 + 0x4c) = fVar27;
    local_138 = fVar26;
    fStack_134 = fVar24;
    fStack_130 = fVar19;
    fStack_12c = fVar27;
    FUN_140331400(&DAT_140e6337c);
    uVar20 = FUN_1405ea8a0();
    uVar21 = FUN_1405ee1b0();
    local_2f8[0] = CONCAT44(uVar21,uVar20) ^ 0x8000000000000000;
    local_2e8 = CONCAT44(uVar20,uVar21);
    local_378 = 0x3f800000;
    uStack_370 = 0;
    local_368 = (ulonglong)uVar20 << 0x20;
    uStack_35c = 0;
    uStack_358 = 0;
    uStack_350 = (ulonglong)uVar20;
    local_348 = 0;
    uStack_340 = 0x3f80000000000000;
    local_2f8[1] = 0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0x3f800000;
    local_2c8 = 0;
    uStack_2c0 = 0x3f80000000000000;
    local_1f8 = 0x3ba3d70a;
    uStack_1f0 = 0;
    local_1e8 = 0x3b03126f00000000;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0x3f800000;
    local_1c8 = 0;
    uStack_1c0 = 0x3f80000000000000;
    uStack_360 = uVar21 ^ 0x80000000;
    uStack_354 = uVar21;
    uVar13 = FUN_140028e30(local_1b8,&local_1f8,local_2f8);
    uVar13 = FUN_140028e30(local_128,uVar13,&local_378);
    puVar14 = (undefined8 *)FUN_140028e30(local_178,uVar13,&local_338);
    uVar13 = *puVar14;
    uVar1 = puVar14[1];
    local_3b8 = (undefined4)uVar13;
    uStack_3b4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_3b0 = (undefined4)uVar1;
    uStack_3ac = (undefined4)((ulonglong)uVar1 >> 0x20);
    uVar2 = puVar14[2];
    uVar3 = puVar14[3];
    uStack_3a8 = (undefined4)uVar2;
    uStack_3a4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar4 = puVar14[4];
    uVar6 = puVar14[5];
    uVar7 = puVar14[6];
    uVar8 = puVar14[7];
    uStack_3a0 = uVar3;
    local_398 = uVar4;
    uStack_390 = uVar6;
    local_388 = uVar7;
    uStack_380 = uVar8;
    puVar14 = (undefined8 *)FUN_140195db0();
    *puVar14 = uVar13;
    puVar14[1] = uVar1;
    puVar14[2] = uVar2;
    puVar14[3] = uVar3;
    puVar14[4] = uVar4;
    puVar14[5] = uVar6;
    puVar14[6] = uVar7;
    puVar14[7] = uVar8;
    *(float *)(puVar14 + 8) = fVar26;
    *(float *)((longlong)puVar14 + 0x44) = fVar24;
    *(float *)(puVar14 + 9) = fVar19;
    *(float *)((longlong)puVar14 + 0x4c) = fVar27;
    FUN_140331400(&DAT_140e635bc);
    local_2c8 = 0;
    uStack_2c0 = 0x3f80000000000000;
    local_348 = 0;
    uStack_340 = 0x3f80000000000000;
    local_1f8 = 0x3ba3d70a;
    uStack_1f0 = 0;
    local_1e8 = 0x3ba3d70a00000000;
    uStack_1e0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0x3f80000000000000;
    local_2f8[0] = CONCAT44(uVar21,uVar20) ^ 0x8000000000000000;
    local_2e8 = CONCAT44(uVar20,uVar21);
    local_2f8[1] = 0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0x3f800000;
    local_378 = 0x3f800000;
    uStack_370 = 0;
    local_368 = (ulonglong)uVar20 << 0x20;
    uStack_35c = 0;
    uStack_358 = 0;
    uStack_350 = (ulonglong)uVar20;
    local_1d8 = 0;
    uStack_1d0 = 0x3f800000;
    uStack_360 = uVar21 ^ 0x80000000;
    uStack_354 = uVar21;
    uVar13 = FUN_140028e30(local_178,&local_1f8,&local_378);
    uVar13 = FUN_140028e30(local_128,uVar13,local_2f8);
    puVar14 = (undefined8 *)FUN_140028e30(local_1b8,uVar13,&local_338);
    uVar13 = *puVar14;
    uVar1 = puVar14[1];
    local_3b8 = (undefined4)uVar13;
    uStack_3b4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_3b0 = (undefined4)uVar1;
    uStack_3ac = (undefined4)((ulonglong)uVar1 >> 0x20);
    uVar2 = puVar14[2];
    uVar3 = puVar14[3];
    uStack_3a8 = (undefined4)uVar2;
    uStack_3a4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar4 = puVar14[4];
    uVar6 = puVar14[5];
    uVar7 = puVar14[6];
    uVar8 = puVar14[7];
    uStack_3a0 = uVar3;
    local_398 = uVar4;
    uStack_390 = uVar6;
    local_388 = uVar7;
    uStack_380 = uVar8;
    puVar14 = (undefined8 *)FUN_140195db0();
    *puVar14 = uVar13;
    puVar14[1] = uVar1;
    puVar14[2] = uVar2;
    puVar14[3] = uVar3;
    puVar14[4] = uVar4;
    puVar14[5] = uVar6;
    puVar14[6] = uVar7;
    puVar14[7] = uVar8;
    *(float *)(puVar14 + 8) = fVar26;
    *(float *)((longlong)puVar14 + 0x44) = fVar24;
    *(float *)(puVar14 + 9) = fVar19;
    *(float *)((longlong)puVar14 + 0x4c) = fVar27;
    FUN_140331400(&DAT_140e635bc);
  }
  return;
}



/* 14048d180  FUN_14048d180  size=2335 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2335 bytes, 454 instrs, 30 branches; callers: 2, callees: 11 */

void FUN_14048d180(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,int param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  float *pfVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  ulonglong uVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  undefined1 auStack_3a8 [32];
  float local_388;
  float local_384;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  float fStack_300;
  undefined8 uStack_2fc;
  undefined8 uStack_2f4;
  float fStack_2ec;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined1 local_248 [112];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [64];
  undefined1 local_158 [64];
  undefined1 local_118 [64];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_3a8;
  if (DAT_1407e9d58 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x60) < 0) {
    return;
  }
  if (DAT_1407e9d60 <= *(int *)(param_1 + 0x60)) {
    return;
  }
  cVar9 = (**(code **)(DAT_141048340 + 0x18))(&DAT_141048340);
  local_388 = 1.0;
  if ((((cVar9 == '\0') || (DAT_1410488f0 != param_5)) || (DAT_1410488f0 == 0)) ||
     (DAT_141048930 != 4)) {
    bVar8 = false;
    local_384 = param_7;
    if (param_7 == 0.0) {
      return;
    }
  }
  else {
    bVar8 = true;
    local_384 = local_388;
  }
  pcVar15 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar15 = DAT_141a00290;
  }
  if (*pcVar15 == '\0') {
    piVar17 = &DAT_1419ff758;
    if (DAT_1419ff750 != (int *)0x0) {
      piVar17 = DAT_1419ff750;
    }
    iVar14 = *piVar17;
  }
  else {
    iVar14 = DAT_1419ff73c;
  }
  if (iVar14 == 0) {
    local_388 = 0.2;
  }
  else if (iVar14 == 1) {
    local_388 = 0.1;
  }
  else if (iVar14 == 2) {
    local_388 = 0.05;
  }
  else if (iVar14 == 3) {
    local_388 = 0.02;
  }
  local_1d8 = 0x3f800000;
  uStack_1d0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0x3f800000;
  local_1a8 = *(undefined4 *)(param_1 + 0x30);
  local_1a0 = *(undefined4 *)(param_1 + 0x38);
  local_1c8 = 0x3f80000000000000;
  uStack_1c0 = 0;
  local_1a4 = *(undefined4 *)(param_1 + 0x34);
  local_19c = 0x3f800000;
  uVar10 = FUN_140062070(param_1 + 0x20,local_118);
  local_348 = 0x3f800000;
  uStack_344 = 0;
  uStack_340 = 0;
  uStack_33c = 0;
  local_328 = 0;
  uStack_320 = 0x3f800000;
  uStack_338 = 0;
  uStack_334 = 0x3f800000;
  uStack_330 = 0;
  local_318 = 0;
  uStack_310 = CONCAT44(0x3f800000,*(uint *)(param_1 + 0x44) ^ 0x80000000);
  uVar10 = FUN_140028e30(local_248,&local_348,uVar10);
  FUN_140028e30(local_198,uVar10,&local_1d8);
  uStack_28c = 0x3f800000;
  uStack_2a0 = 0x3f800000;
  uStack_2b4 = 0x3f800000;
  uStack_2b0 = 0;
  local_2c8 = 0x3f800000;
  uStack_294 = 0;
  uStack_290 = 0;
  local_298 = 0;
  local_2a8 = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  FUN_140443c30(param_4,&local_2c8);
  puVar11 = (undefined8 *)FUN_140028e30(local_248,local_198,&local_2c8);
  local_2c8 = *puVar11;
  uStack_2c0 = (undefined4)puVar11[1];
  uStack_2bc = (undefined4)((ulonglong)puVar11[1] >> 0x20);
  uStack_2b8 = (undefined4)puVar11[2];
  uStack_2b4 = (undefined4)((ulonglong)puVar11[2] >> 0x20);
  uStack_2b0 = (undefined4)puVar11[3];
  uStack_2ac = (undefined4)((ulonglong)puVar11[3] >> 0x20);
  local_2a8 = puVar11[4];
  uStack_2a0 = puVar11[5];
  uStack_2cc = 0x3f800000;
  uStack_2e0 = 0x3f800000;
  local_298 = (undefined4)puVar11[6];
  uStack_294 = (undefined4)((ulonglong)puVar11[6] >> 0x20);
  uStack_290 = (undefined4)puVar11[7];
  uStack_28c = (undefined4)((ulonglong)puVar11[7] >> 0x20);
  uStack_2f4 = 0x3f800000;
  local_308 = 0x3f800000;
  fStack_2d4 = 0.0;
  fStack_2d0 = 0.0;
  local_2d8 = 0.0;
  local_2e8 = 0;
  fStack_2ec = 0.0;
  uStack_2fc = 0;
  fStack_300 = 0.0;
  FUN_140443c30(param_3,&local_308);
  pfVar12 = (float *)FUN_140028e30(local_248,&local_2c8,&local_308);
  fVar4 = *pfVar12;
  fVar5 = pfVar12[1];
  local_308 = *(undefined8 *)pfVar12;
  fVar6 = pfVar12[2];
  fVar2 = pfVar12[4];
  uStack_2fc = *(undefined8 *)(pfVar12 + 3);
  local_378 = pfVar12[5];
  fVar7 = pfVar12[6];
  uStack_2f4 = *(undefined8 *)(pfVar12 + 5);
  fStack_2ec = pfVar12[7];
  fVar3 = pfVar12[8];
  local_358 = pfVar12[9];
  local_2e8 = *(undefined8 *)(pfVar12 + 8);
  fVar22 = pfVar12[10];
  uStack_2e0 = *(undefined8 *)(pfVar12 + 10);
  uStack_344 = 0;
  uStack_340 = 0;
  uStack_33c = 0;
  uStack_338 = 0;
  uStack_330 = 0;
  local_2d8 = (float)*(undefined8 *)(pfVar12 + 0xc);
  fStack_2d4 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 0xc) >> 0x20);
  fStack_2d0 = (float)*(undefined8 *)(pfVar12 + 0xe);
  uStack_2cc = (undefined4)((ulonglong)*(undefined8 *)(pfVar12 + 0xe) >> 0x20);
  local_348 = *(undefined4 *)(param_1 + 0x3c);
  uStack_334 = *(undefined4 *)(param_1 + 0x40);
  local_328 = 0;
  uStack_320 = (ulonglong)*(uint *)(param_1 + 0x44);
  local_318 = 0;
  uStack_310 = 0x3f80000000000000;
  fStack_374 = local_378;
  fStack_370 = local_378;
  fStack_36c = local_378;
  fStack_354 = local_358;
  fStack_350 = local_358;
  fStack_34c = local_358;
  fStack_300 = fVar6;
  uVar10 = FUN_140028e30(local_248,&local_348,&local_308);
  FUN_140028e30(local_158,uVar10,&DAT_1419d49c4);
  FUN_140028e30(&local_288,local_158,&DAT_1419d5280);
  local_364 = *(float *)(param_1 + 0x40);
  fVar21 = -fStack_2d4;
  fVar24 = -fStack_2d0;
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar25 = -local_2d8;
  local_360 = *(float *)(param_1 + 0x44);
  local_378 = (local_378 * fVar21 + fVar2 * fVar25 + fVar7 * fVar24) / local_364;
  fVar2 = local_364;
  if (fVar1 <= local_364) {
    fVar2 = fVar1;
  }
  fVar7 = local_360;
  if (fVar2 <= local_360) {
    fVar7 = fVar2;
  }
  local_358 = (local_358 * fVar21 + fVar3 * fVar25 + fVar22 * fVar24) / local_360;
  local_364 = local_364 / fVar7;
  local_360 = local_360 / fVar7;
  fVar2 = *(float *)(DAT_14080b510 + 0x3638);
  fVar3 = *(float *)(param_5 + 0x11c0);
  puVar20 = (undefined4 *)((longlong)*(int *)(param_1 + 0x60) * 0x108 + DAT_1407e9d58);
  cVar9 = FUN_1405d2f90(puVar20 + 0x10);
  if (cVar9 != '\0') {
    uVar18 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
    uVar19 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
    if (uVar18 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
      uVar19 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
    }
    uVar16 = uVar19;
    if (0x7fffffffffffffff < uVar19) {
      uVar18 = -uVar18;
      uVar16 = ~uVar19;
      if (uVar18 == 0) {
        uVar16 = uVar16 + 1;
      }
    }
    dVar26 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar16 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar16 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar19) {
      dVar26 = -dVar26;
    }
    iVar14 = *(int *)(param_1 + 0x5c);
    dVar23 = (double)FUN_1405eb1f0();
    local_368 = (float)((((double)(iVar14 + param_6) / 7314.7 + dVar26) * 86400.0 - dVar23) * 256.0)
    ;
    if (local_384 < 0.0) {
      fVar22 = (float)FUN_1405eeca0();
    }
    else {
      fVar22 = SQRT(local_384);
    }
    fVar22 = fVar22 * 15.0;
    fVar27 = 0.0;
    if ((0.0 <= fVar22) && (fVar27 = 20.0, fVar22 <= 20.0)) {
      fVar27 = fVar22;
    }
    piVar17 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar17 = DAT_140e63db0;
    }
    lVar13 = 0x54;
    if (*piVar17 != 0) {
      lVar13 = 0x58;
    }
    fVar27 = fVar27 * fVar2 * fVar3 * *(float *)(lVar13 + param_1);
    local_348 = (undefined4)local_288;
    uStack_344 = (undefined4)((ulonglong)local_288 >> 0x20);
    uStack_340 = (undefined4)uStack_280;
    uStack_33c = (undefined4)((ulonglong)uStack_280 >> 0x20);
    fVar2 = *(float *)(param_1 + 0x48);
    fVar3 = *(float *)(param_1 + 0x4c);
    fVar22 = *(float *)(param_1 + 0x50);
    uStack_338 = (undefined4)local_278;
    uStack_334 = (undefined4)((ulonglong)local_278 >> 0x20);
    uStack_330 = uStack_270;
    local_328 = local_268;
    uStack_320 = uStack_260;
    local_318 = local_258;
    uStack_310 = uStack_250;
    puVar11 = (undefined8 *)FUN_140195db0(piVar17,0x70,0);
    *puVar11 = local_288;
    puVar11[1] = uStack_280;
    puVar11[2] = local_278;
    puVar11[3] = uStack_270;
    puVar11[4] = local_268;
    puVar11[5] = uStack_260;
    puVar11[6] = local_258;
    puVar11[7] = uStack_250;
    *(float *)(puVar11 + 8) = (fVar4 * fVar25 + fVar5 * fVar21 + fVar6 * fVar24) / fVar1;
    *(float *)((longlong)puVar11 + 0x44) = local_378;
    *(float *)(puVar11 + 9) = local_358;
    *(float *)((longlong)puVar11 + 0x4c) = local_368;
    *(float *)(puVar11 + 10) = fVar1 / fVar7;
    *(float *)((longlong)puVar11 + 0x54) = local_364;
    *(float *)(puVar11 + 0xb) = local_360;
    *(float *)((longlong)puVar11 + 0x5c) = local_388;
    *(float *)(puVar11 + 0xc) = fVar27 * fVar2;
    *(float *)((longlong)puVar11 + 100) = fVar27 * fVar3;
    *(float *)(puVar11 + 0xd) = fVar27 * fVar22;
    *(float *)((longlong)puVar11 + 0x6c) = fVar27;
    (*DAT_1408026a0)(*puVar20);
    FUN_140331400(&DAT_140e634cc);
    FUN_1402d3300(puVar20);
  }
  if ((bVar8) && (DAT_141048910 == param_1)) {
    piVar17 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar17 = DAT_140e63db0;
    }
    if (*piVar17 == 0) {
      pfVar12 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar12 = DAT_1419b8210;
      }
      fStack_374 = *pfVar12 / DAT_140e67364;
    }
    else {
      pfVar12 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar12 = DAT_1419b8210;
      }
      fStack_374 = *pfVar12 / DAT_140e67370;
    }
    local_378 = fStack_374 * _DAT_1407fb7d0;
    fStack_370 = fStack_374 * _DAT_1407fb7d8;
    fStack_374 = fStack_374 * _DAT_1407fb7d4;
    fStack_36c = (float)DAT_1407fb7dc;
    FUN_140317af0(&local_288,&local_378);
  }
  return;
}



/* 14048dab0  FUN_14048dab0  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14048dab0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x68);
  FUN_14001b7b0(param_1);
  return;
}



/* 14048db80  FUN_14048db80  size=225 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 225 bytes, 41 instrs, 2 branches; callers: 0, callees: 7 */

void FUN_14048db80(longlong param_1)

{
  char *pcVar1;
  undefined1 auStack_288 [32];
  undefined4 local_268;
  undefined1 local_258 [128];
  undefined1 local_1d8 [48];
  undefined1 local_1a8 [72];
  undefined1 local_160 [328];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_288;
  pcVar1 = &DAT_1419faa68;
  if (DAT_1419faa60 != (char *)0x0) {
    pcVar1 = DAT_1419faa60;
  }
  if (*pcVar1 != '\0') {
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    FUN_14004a020(local_258);
    FUN_1404a57d0(local_258,&DAT_1419d46d0);
    FUN_14057bd40(&DAT_1419d46d0,local_1d8,local_160);
    local_268 = 0x42c80000;
    FUN_140599390(param_1 + 0x338,local_1a8,local_160,0x41200000);
    FUN_140491b30(DAT_14080b560,local_258,param_1);
  }
  return;
}



/* 14048dc70  FUN_14048dc70  size=240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 240 bytes, 48 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 0 */

void FUN_14048dc70(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = DAT_14080b560;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
  lVar1 = *(longlong *)(lVar3 + 0xf8);
  lVar2 = *(longlong *)(lVar3 + 0x100);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      DAT_1419b34e4 = 0;
      DAT_1419b34dc = 0;
    }
    else {
      *(undefined8 *)(lVar2 + 0xf8) = 0;
      DAT_1419b34e4 = *(undefined8 *)(lVar3 + 0x100);
    }
  }
  else if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0x100) = 0;
    DAT_1419b34dc = *(undefined8 *)(lVar3 + 0xf8);
  }
  else {
    *(longlong *)(lVar1 + 0x100) = lVar2;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x100) + 0xf8) = *(undefined8 *)(lVar3 + 0xf8);
  }
  *(longlong *)(lVar3 + 0x108) = DAT_1419b34d4;
  DAT_1419b34d4 = lVar3;
  if (DAT_1419b3528 != (code *)0x0) {
    (*DAT_1419b3528)(lVar3);
  }
  _DAT_1419b34b8 = _DAT_1419b34b8 - DAT_1419b34c0;
  DAT_1419b34ac = DAT_1419b34ac + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
  DAT_14080b560 = 0;
  return;
}



/* 14048dd70  FUN_14048dd70  size=8533 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 8533 bytes, 1603 instrs, 92 branches; api: glBlendFunc
   (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); text: "seShader::Unbind" "seFBO::Unbind"
   "GalNodeRenderList::Render"; callers: 1, callees: 12 */

void FUN_14048dd70(void)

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
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  char cVar21;
  undefined8 uVar22;
  double *pdVar23;
  float *pfVar24;
  undefined8 *puVar25;
  int *piVar26;
  undefined8 *puVar27;
  char *pcVar28;
  float *pfVar29;
  longlong lVar30;
  int iVar31;
  longlong lVar32;
  int iVar33;
  int iVar34;
  undefined4 *puVar35;
  float fVar36;
  undefined1 auVar37 [12];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auStack_6f8 [32];
  uint *local_6d8;
  undefined4 local_6d0;
  undefined4 uStack_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float fStack_6b4;
  float fStack_6b0;
  undefined4 uStack_6ac;
  float local_6a8;
  float fStack_6a4;
  float fStack_6a0;
  undefined4 uStack_69c;
  float local_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float local_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float local_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  float local_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float local_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float local_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float local_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float local_588;
  float fStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  float local_578;
  float fStack_574;
  float fStack_570;
  undefined4 uStack_56c;
  undefined8 local_568;
  undefined8 uStack_560;
  float local_558;
  float fStack_554;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  float local_538;
  float fStack_534;
  undefined8 uStack_530;
  undefined8 local_528;
  float fStack_520;
  float fStack_51c;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  float local_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_6f8;
  if (DAT_1407fad64 == 0) {
    return;
  }
  piVar26 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar31 = *piVar26;
  if (iVar31 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar31 == 1) || (iVar31 == 2)) || (iVar31 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  iVar31 = 0;
  if (DAT_140807ed4 != '\0') {
    pcVar28 = &DAT_140e80dc8;
    if (DAT_140e80dc0 != (char *)0x0) {
      pcVar28 = DAT_140e80dc0;
    }
    if ((*pcVar28 != '\0') && (cVar21 = FUN_1405d2f90(&DAT_1407ee6c0), cVar21 != '\0')) {
      glBlendFunc(0x302,0x303);
      (*DAT_1408026a0)(DAT_1407ee680);
      iVar33 = 0;
      if (0 < DAT_1407fad64) {
        lVar32 = 0;
        do {
          lVar30 = DAT_1407fad68;
          lVar17 = *(longlong *)(lVar32 + DAT_1407fad68);
          local_258 = *(undefined8 *)(lVar17 + 0x60);
          local_208 = *(undefined8 *)(lVar17 + 0x70);
          local_230 = *(undefined8 *)(lVar17 + 0x68);
          local_228 = 0;
          uStack_220 = 0;
          local_1f8 = 0;
          uStack_1f0 = 0;
          local_1e8 = 0;
          uStack_1e0 = 0x3ff0000000000000;
          local_250 = 0;
          local_238 = 0;
          local_200 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_218 = 0;
          uStack_210 = 0;
          uVar22 = FUN_140023920(local_158,&local_258,DAT_1407fad68 + 8 + lVar32);
          pdVar23 = (double *)FUN_140023920(local_1d8,uVar22,&DAT_1419d5080);
          dVar1 = *pdVar23;
          dVar2 = pdVar23[4];
          dVar3 = pdVar23[1];
          dVar4 = pdVar23[5];
          dVar5 = pdVar23[8];
          dVar6 = pdVar23[9];
          dVar7 = pdVar23[2];
          dVar8 = pdVar23[6];
          dVar9 = pdVar23[10];
          dVar10 = pdVar23[3];
          dVar11 = pdVar23[7];
          dVar12 = pdVar23[0xb];
          dVar13 = pdVar23[0xc];
          dVar14 = pdVar23[0xd];
          dVar15 = pdVar23[0xe];
          dVar16 = pdVar23[0xf];
          puVar25 = (undefined8 *)
                    (&DAT_14080b610)[*(int *)(*(longlong *)(lVar32 + lVar30) + 0x84) % 0xc];
          local_548 = *puVar25;
          uStack_540 = puVar25[1];
          pfVar24 = (float *)FUN_140195db0(puVar25,0x50,0);
          *pfVar24 = (float)dVar1;
          pfVar24[1] = (float)dVar3;
          pfVar24[2] = (float)dVar7;
          pfVar24[3] = (float)dVar10;
          pfVar24[4] = (float)dVar2;
          pfVar24[5] = (float)dVar4;
          pfVar24[6] = (float)dVar8;
          pfVar24[7] = (float)dVar11;
          pfVar24[8] = (float)dVar5;
          pfVar24[9] = (float)dVar6;
          pfVar24[10] = (float)dVar9;
          pfVar24[0xb] = (float)dVar12;
          pfVar24[0xc] = (float)dVar13;
          pfVar24[0xd] = (float)dVar14;
          pfVar24[0xe] = (float)dVar15;
          pfVar24[0xf] = (float)dVar16;
          *(undefined8 *)(pfVar24 + 0x10) = local_548;
          *(undefined8 *)(pfVar24 + 0x12) = uStack_540;
          FUN_140331400(&DAT_140e6337c);
          iVar33 = iVar33 + 1;
          lVar32 = lVar32 + 0x140;
        } while (iVar33 < DAT_1407fad64);
      }
      if ((DAT_1407ee690 & 4) != 0) {
        DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ee690 & 0x10) != 0) {
        lVar32 = FUN_1402d2860(&DAT_1407ee680);
        if (lVar32 != DAT_1407ee6b8) {
          DAT_1407ee6b8 = lVar32;
          FUN_1402cc690(&DAT_1407ee680);
          DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ee680);
        }
        DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
      }
    }
  }
  auVar37 = ZEXT812(0x3a83126f);
  iVar33 = 0;
  pfVar24 = (float *)&DAT_1419f9c58;
  if (DAT_1419f9c50 != (float *)0x0) {
    pfVar24 = DAT_1419f9c50;
  }
  if (auVar37._0_4_ <= *pfVar24) {
    auVar37._4_8_ = auVar37._4_8_;
    auVar37._0_4_ = *pfVar24;
  }
  dVar1 = DAT_1408550f0 / (double)auVar37._0_4_;
  if (0 < DAT_1407fad64) {
    lVar32 = 0;
    do {
      lVar17 = DAT_1407fad68;
      cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
      if (cVar21 == '\0') {
        fVar36 = 0.0;
      }
      else {
        fVar36 = (float)dVar1 + *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
        if (1.0 <= fVar36) {
          fVar36 = 1.0;
        }
      }
      iVar33 = iVar33 + 1;
      *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8) = fVar36;
      lVar32 = lVar32 + 0x140;
    } while (iVar33 < DAT_1407fad64);
  }
  iVar33 = 0;
  glBlendFunc(1);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    piVar26 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar26 = DAT_1419fa0e0;
    }
    if ((*piVar26 == 0) && (cVar21 = FUN_1405d2f90(&DAT_1407f5fb0), cVar21 != '\0')) {
      (*DAT_1408026a0)(DAT_1407f5f70);
      iVar34 = 0;
      pfVar24 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar24 = DAT_1419bc950;
      }
      local_548 = CONCAT44(DAT_1419d5abc,DAT_14075f6f0);
      local_538 = 500.0;
      uStack_540 = CONCAT44(DAT_140829598,1.0 / *pfVar24);
      uStack_530 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_528 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      fStack_534 = DAT_14075eb8c;
      fStack_51c = *(float *)(DAT_14080b510 + 0x357c);
      fStack_520 = *(float *)(DAT_14080b510 + 0x3578);
      local_3d8 = _DAT_1419d5280;
      uStack_3d0 = uRam00000001419d5288;
      local_3c8 = _DAT_1419d5290;
      uStack_3c0 = uRam00000001419d5298;
      local_3b8 = _DAT_1419d52a0;
      uStack_3b0 = uRam00000001419d52a8;
      local_3a8 = _DAT_1419d52b0;
      uStack_3a0 = uRam00000001419d52b8;
      local_518 = _DAT_1419d5280;
      uStack_510 = uRam00000001419d5288;
      local_508 = _DAT_1419d5290;
      uStack_500 = uRam00000001419d5298;
      local_4f8 = _DAT_1419d52a0;
      uStack_4f0 = uRam00000001419d52a8;
      local_4e8 = _DAT_1419d52b0;
      uStack_4e0 = uRam00000001419d52b8;
      if (0 < DAT_1407fad64) {
        lVar32 = 0;
        do {
          lVar17 = DAT_1407fad68;
          cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
          if (cVar21 != '\0') {
            local_558 = DAT_14080b5a0 * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
            local_4a8 = (float)*(double *)(lVar17 + 0x68 + lVar32);
            fStack_554 = DAT_14075f7f4;
            uStack_550 = CONCAT44(0x41a00000,DAT_14075f6ec);
            fStack_4a4 = (float)*(double *)(lVar17 + 0x70 + lVar32);
            fStack_4a0 = (float)*(double *)(lVar17 + 0x78 + lVar32);
            fStack_49c = (float)*(double *)(lVar17 + 0x80 + lVar32);
            local_4d8 = CONCAT44((float)*(double *)(lVar17 + 0x10 + lVar32),
                                 (float)*(double *)(lVar17 + 8 + lVar32));
            uStack_4d0 = CONCAT44((float)*(double *)(lVar17 + 0x20 + lVar32),
                                  (float)*(double *)(lVar17 + 0x18 + lVar32));
            local_4c8 = CONCAT44((float)*(double *)(lVar17 + 0x30 + lVar32),
                                 (float)*(double *)(lVar17 + 0x28 + lVar32));
            uStack_4c0 = CONCAT44((float)*(double *)(lVar17 + 0x40 + lVar32),
                                  (float)*(double *)(lVar17 + 0x38 + lVar32));
            local_4b8 = CONCAT44((float)*(double *)(lVar17 + 0x50 + lVar32),
                                 (float)*(double *)(lVar17 + 0x48 + lVar32));
            uStack_4b0 = CONCAT44((float)*(double *)(lVar17 + 0x60 + lVar32),
                                  (float)*(double *)(lVar17 + 0x58 + lVar32));
            puVar25 = (undefined8 *)FUN_140195db0();
            *puVar25 = CONCAT44(fStack_584,local_588);
            puVar25[1] = CONCAT44(uStack_57c,fStack_580);
            puVar25[2] = CONCAT44(fStack_574,local_578);
            puVar25[3] = CONCAT44(uStack_56c,fStack_570);
            puVar25[4] = local_568;
            puVar25[5] = uStack_560;
            puVar25[6] = CONCAT44(fStack_554,local_558);
            puVar25[7] = uStack_550;
            puVar25[8] = local_548;
            puVar25[9] = uStack_540;
            puVar25[10] = CONCAT44(fStack_534,local_538);
            puVar25[0xb] = uStack_530;
            puVar25[0xc] = local_528;
            puVar25[0xd] = CONCAT44(fStack_51c,fStack_520);
            puVar25[0xe] = local_518;
            puVar25[0xf] = uStack_510;
            puVar25[0x10] = local_508;
            puVar25[0x11] = uStack_500;
            puVar25[0x12] = local_4f8;
            puVar25[0x13] = uStack_4f0;
            puVar25[0x14] = local_4e8;
            puVar25[0x15] = uStack_4e0;
            puVar25[0x16] = local_4d8;
            puVar25[0x17] = uStack_4d0;
            puVar25[0x18] = local_4c8;
            puVar25[0x19] = uStack_4c0;
            *(undefined4 *)(puVar25 + 0x1a) = (undefined4)local_4b8;
            *(undefined4 *)((longlong)puVar25 + 0xd4) = local_4b8._4_4_;
            *(undefined4 *)(puVar25 + 0x1b) = (undefined4)uStack_4b0;
            *(undefined4 *)((longlong)puVar25 + 0xdc) = uStack_4b0._4_4_;
            puVar25[0x1c] = CONCAT44(fStack_4a4,local_4a8);
            puVar25[0x1d] = CONCAT44(fStack_49c,fStack_4a0);
            if (*(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(*(longlong *)(lVar17 + lVar32) + 0xd0));
              glDrawArrays(0,0);
            }
            iVar33 = iVar33 + *(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0);
          }
          iVar34 = iVar34 + 1;
          lVar32 = lVar32 + 0x140;
        } while (iVar34 < DAT_1407fad64);
      }
      if ((DAT_1407f5f80 & 4) != 0) {
        DAT_1407f5f80 = DAT_1407f5f80 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407f5f80 & 0x10) != 0) {
        lVar32 = FUN_1402d2860(&DAT_1407f5f70);
        if (lVar32 != DAT_1407f5fa8) {
          DAT_1407f5fa8 = lVar32;
          FUN_1402cc690(&DAT_1407f5f70);
          DAT_1407f5fb8 = DAT_1407f5fb8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407f5f70);
        }
        DAT_1407f5f80 = DAT_1407f5f80 & 0xffffffef;
      }
    }
    piVar26 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar26 = DAT_1419fa0e0;
    }
    if ((*piVar26 == 1) || (DAT_140807c3c != '\0')) {
      local_6d8 = (uint *)&DAT_1407f60c8;
      puVar35 = &DAT_1407f6080;
    }
    else {
      local_6d8 = &DAT_1407f61d8;
      puVar35 = &DAT_1407f6190;
    }
    piVar26 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar26 = DAT_1419fa0e0;
    }
    if ((*piVar26 != 0) && (cVar21 = FUN_1405d2f90(puVar35 + 0x10), cVar21 != '\0')) {
      (*DAT_1408026a0)(*puVar35);
      local_678 = DAT_14075f6f0;
      pfVar24 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar24 = DAT_1419bc950;
      }
      fStack_670 = 1.0 / *pfVar24;
      iVar34 = 0;
      fStack_66c = DAT_140829598;
      uStack_660 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_658 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      fStack_674 = DAT_1419d5abc;
      local_398 = _DAT_1419d5280;
      uStack_390 = uRam00000001419d5288;
      local_388 = _DAT_1419d5290;
      uStack_380 = uRam00000001419d5298;
      local_668 = CONCAT44(DAT_14075eb8c,0x43fa0000);
      uStack_650 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_378 = _DAT_1419d52a0;
      uStack_370 = uRam00000001419d52a8;
      local_368 = _DAT_1419d52b0;
      uStack_360 = uRam00000001419d52b8;
      local_648 = _DAT_1419d5280;
      uStack_640 = uRam00000001419d5288;
      local_638 = _DAT_1419d5290;
      uStack_630 = uRam00000001419d5298;
      local_628 = _DAT_1419d52a0;
      uStack_620 = uRam00000001419d52a8;
      local_618 = _DAT_1419d52b0;
      uStack_610 = uRam00000001419d52b8;
      if (0 < DAT_1407fad64) {
        lVar32 = 0;
        do {
          lVar17 = DAT_1407fad68;
          cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
          if (cVar21 != '\0') {
            local_688 = DAT_14080b5a0 * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
            piVar26 = &DAT_1419fa0e8;
            if (DAT_1419fa0e0 != (int *)0x0) {
              piVar26 = DAT_1419fa0e0;
            }
            fStack_67c = 20.0;
            fStack_684 = DAT_14075f7f4;
            fStack_680 = DAT_14075f6ec;
            local_608 = CONCAT44((float)*(double *)(lVar17 + 0x10 + lVar32),
                                 (float)*(double *)(lVar17 + 8 + lVar32));
            uStack_600 = CONCAT44((float)*(double *)(lVar17 + 0x20 + lVar32),
                                  (float)*(double *)(lVar17 + 0x18 + lVar32));
            local_5f8 = CONCAT44((float)*(double *)(lVar17 + 0x30 + lVar32),
                                 (float)*(double *)(lVar17 + 0x28 + lVar32));
            uStack_5f0 = CONCAT44((float)*(double *)(lVar17 + 0x40 + lVar32),
                                  (float)*(double *)(lVar17 + 0x38 + lVar32));
            local_5e8 = CONCAT44((float)*(double *)(lVar17 + 0x50 + lVar32),
                                 (float)*(double *)(lVar17 + 0x48 + lVar32));
            uStack_5e0 = CONCAT44((float)*(double *)(lVar17 + 0x60 + lVar32),
                                  (float)*(double *)(lVar17 + 0x58 + lVar32));
            local_5d8 = CONCAT44((float)*(double *)(lVar17 + 0x70 + lVar32),
                                 (float)*(double *)(lVar17 + 0x68 + lVar32));
            uStack_5d0 = CONCAT44((float)*(double *)(lVar17 + 0x80 + lVar32),
                                  (float)*(double *)(lVar17 + 0x78 + lVar32));
            if (*piVar26 != 1) {
              local_5c8 = (float)*(double *)(lVar17 + 0x88 + lVar32);
              local_5b8 = (float)*(double *)(lVar17 + 0xa8 + lVar32);
              local_5a8 = (float)*(double *)(lVar17 + 200 + lVar32);
              local_598 = (float)*(double *)(lVar17 + 0xe8 + lVar32);
              fStack_5c4 = (float)*(double *)(lVar17 + 0x90 + lVar32);
              fStack_5b4 = (float)*(double *)(lVar17 + 0xb0 + lVar32);
              fStack_5a4 = (float)*(double *)(lVar17 + 0xd0 + lVar32);
              fStack_594 = (float)*(double *)(lVar17 + 0xf0 + lVar32);
              fStack_5c0 = (float)*(double *)(lVar17 + 0x98 + lVar32);
              fStack_5b0 = (float)*(double *)(lVar17 + 0xb8 + lVar32);
              fStack_5a0 = (float)*(double *)(lVar17 + 0xd8 + lVar32);
              fStack_590 = (float)*(double *)(lVar17 + 0xf8 + lVar32);
              fStack_5bc = (float)*(double *)(lVar17 + 0xa0 + lVar32);
              fStack_5ac = (float)*(double *)(lVar17 + 0xc0 + lVar32);
              fStack_59c = (float)*(double *)(lVar17 + 0xe0 + lVar32);
              fStack_58c = (float)*(double *)(lVar17 + 0x100 + lVar32);
            }
            puVar25 = (undefined8 *)FUN_140195db0(piVar26,0x130,0);
            lVar30 = 2;
            pfVar24 = &local_6b8;
            do {
              pfVar29 = pfVar24;
              puVar27 = puVar25;
              uVar22 = *(undefined8 *)(pfVar29 + 2);
              uVar18 = *(undefined8 *)(pfVar29 + 4);
              uVar19 = *(undefined8 *)(pfVar29 + 6);
              *puVar27 = *(undefined8 *)pfVar29;
              puVar27[1] = uVar22;
              uVar22 = *(undefined8 *)(pfVar29 + 8);
              uVar20 = *(undefined8 *)(pfVar29 + 10);
              puVar27[2] = uVar18;
              puVar27[3] = uVar19;
              uVar18 = *(undefined8 *)(pfVar29 + 0xc);
              uVar19 = *(undefined8 *)(pfVar29 + 0xe);
              puVar27[4] = uVar22;
              puVar27[5] = uVar20;
              uVar22 = *(undefined8 *)(pfVar29 + 0x10);
              uVar20 = *(undefined8 *)(pfVar29 + 0x12);
              puVar27[6] = uVar18;
              puVar27[7] = uVar19;
              uVar18 = *(undefined8 *)(pfVar29 + 0x14);
              uVar19 = *(undefined8 *)(pfVar29 + 0x16);
              puVar27[8] = uVar22;
              puVar27[9] = uVar20;
              uVar22 = *(undefined8 *)(pfVar29 + 0x18);
              uVar20 = *(undefined8 *)(pfVar29 + 0x1a);
              puVar27[10] = uVar18;
              puVar27[0xb] = uVar19;
              uVar18 = *(undefined8 *)(pfVar29 + 0x1c);
              uVar19 = *(undefined8 *)(pfVar29 + 0x1e);
              puVar27[0xc] = uVar22;
              puVar27[0xd] = uVar20;
              puVar27[0xe] = uVar18;
              puVar27[0xf] = uVar19;
              lVar30 = lVar30 + -1;
              puVar25 = puVar27 + 0x10;
              pfVar24 = pfVar29 + 0x20;
            } while (lVar30 != 0);
            uVar22 = *(undefined8 *)(pfVar29 + 0x22);
            fVar36 = pfVar29[0x24];
            fVar38 = pfVar29[0x25];
            fVar39 = pfVar29[0x26];
            fVar40 = pfVar29[0x27];
            puVar27[0x10] = *(undefined8 *)(pfVar29 + 0x20);
            puVar27[0x11] = uVar22;
            uVar22 = *(undefined8 *)(pfVar29 + 0x28);
            uVar18 = *(undefined8 *)(pfVar29 + 0x2a);
            *(float *)(puVar27 + 0x12) = fVar36;
            *(float *)((longlong)puVar27 + 0x94) = fVar38;
            *(float *)(puVar27 + 0x13) = fVar39;
            *(float *)((longlong)puVar27 + 0x9c) = fVar40;
            puVar27[0x14] = uVar22;
            puVar27[0x15] = uVar18;
            if (*(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(*(longlong *)(lVar17 + lVar32) + 0xd0));
              glDrawArrays(0,0);
            }
            iVar31 = iVar31 + *(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0);
          }
          iVar34 = iVar34 + 1;
          lVar32 = lVar32 + 0x140;
        } while (iVar34 < DAT_1407fad64);
      }
      if ((puVar35[4] & 4) != 0) {
        puVar35[4] = puVar35[4] & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((*(byte *)(puVar35 + 4) & 0x10) != 0) {
        lVar32 = FUN_1402d2860(puVar35);
        if (lVar32 != *(longlong *)(puVar35 + 0xe)) {
          *(longlong *)(puVar35 + 0xe) = lVar32;
          FUN_1402cc690(puVar35);
          *local_6d8 = *local_6d8 & 0xf8000008 | 8;
          FUN_1402cd450(puVar35);
        }
        puVar35[4] = puVar35[4] & 0xffffffef;
      }
    }
  }
  else {
    fVar36 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4 * _DAT_1419f036c;
    fVar38 = fVar36 * (float)DAT_140eaf3e4;
    fVar39 = fVar36 * DAT_140eaf3e4._4_4_;
    fVar40 = fVar36 * (float)DAT_140eaf3ec;
    fVar41 = fVar36 * DAT_140eaf3ec._4_4_;
    local_6d8 = (uint *)CONCAT44(local_6d8._4_4_,fVar41);
    local_6c8 = fVar36;
    local_6c4 = fVar38;
    local_6c0 = fVar39;
    local_6bc = fVar40;
    if ((DAT_1419f02b8 & 3) != 0) {
      if ((DAT_1419f0358 & 3) != 0) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar21 = DAT_1419efcb8;
        }
        else {
          cVar21 = *DAT_1419efcb0;
        }
        if (((cVar21 == '\0') && (0.0 < fVar36)) &&
           (cVar21 = FUN_1405d2f90(&DAT_1407f63f0), cVar21 != '\0')) {
          (*DAT_1408026a0)(DAT_1407f63b0);
          iVar34 = 0;
          local_578 = DAT_14075f6f0;
          uStack_56c = uStack_6cc;
          fStack_570 = DAT_1419d5abc;
          fStack_574 = 1.0 / (DAT_14075f6f0 - 1.0);
          local_548 = CONCAT44((float)DAT_1419efc70,(float)DAT_1419efc68);
          fStack_534 = *(float *)(DAT_14080b510 + 0x3574);
          local_538 = *(float *)(DAT_14080b510 + 0x3570);
          local_498 = _DAT_1419d5280;
          uStack_490 = uRam00000001419d5288;
          local_488 = _DAT_1419d5290;
          uStack_480 = uRam00000001419d5298;
          local_478 = _DAT_1419d52a0;
          uStack_470 = uRam00000001419d52a8;
          local_468 = _DAT_1419d52b0;
          uStack_460 = uRam00000001419d52b8;
          uStack_530 = CONCAT44(*(float *)(DAT_14080b510 + 0x357c) /
                                *(float *)(DAT_14080b510 + 0x356c),
                                *(float *)(DAT_14080b510 + 0x3578) /
                                *(float *)(DAT_14080b510 + 0x3568));
          local_4e8 = _DAT_1419d5280;
          uStack_4e0 = uRam00000001419d5288;
          local_4d8 = _DAT_1419d5290;
          uStack_4d0 = uRam00000001419d5298;
          local_4c8 = _DAT_1419d52a0;
          uStack_4c0 = uRam00000001419d52a8;
          local_568 = CONCAT44(fVar39,fVar38);
          uStack_560 = CONCAT44(fVar41,fVar40);
          uStack_540 = CONCAT44(fVar36,(float)DAT_1419efc78);
          local_4b8 = _DAT_1419d52b0;
          uStack_4b0 = uRam00000001419d52b8;
          if (0 < DAT_1407fad64) {
            lVar32 = 0;
            do {
              lVar17 = DAT_1407fad68;
              cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
              if (cVar21 != '\0') {
                local_588 = DAT_14080b5a0 * DAT_14075f7f0 *
                            *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
                uStack_57c = 0;
                fStack_584 = DAT_1407611f4;
                fStack_580 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
                local_558 = (float)*(double *)(lVar17 + 0x108 + lVar32);
                fStack_554 = (float)*(double *)(lVar17 + 0x110 + lVar32);
                uStack_550 = CONCAT44((float)*(double *)(lVar17 + 0x138 + lVar32),
                                      (float)*(double *)(lVar17 + 0x118 + lVar32));
                fStack_520 = (float)*(double *)(lVar17 + 0x18 + lVar32);
                fStack_51c = (float)*(double *)(lVar17 + 0x20 + lVar32);
                local_528 = CONCAT44((float)*(double *)(lVar17 + 0x10 + lVar32),
                                     (float)*(double *)(lVar17 + 8 + lVar32));
                local_518 = CONCAT44((float)*(double *)(lVar17 + 0x30 + lVar32),
                                     (float)*(double *)(lVar17 + 0x28 + lVar32));
                uStack_510 = CONCAT44((float)*(double *)(lVar17 + 0x40 + lVar32),
                                      (float)*(double *)(lVar17 + 0x38 + lVar32));
                local_508 = CONCAT44((float)*(double *)(lVar17 + 0x50 + lVar32),
                                     (float)*(double *)(lVar17 + 0x48 + lVar32));
                uStack_500 = CONCAT44((float)*(double *)(lVar17 + 0x60 + lVar32),
                                      (float)*(double *)(lVar17 + 0x58 + lVar32));
                local_4f8 = CONCAT44((float)*(double *)(lVar17 + 0x70 + lVar32),
                                     (float)*(double *)(lVar17 + 0x68 + lVar32));
                uStack_4f0 = CONCAT44((float)*(double *)(lVar17 + 0x80 + lVar32),
                                      (float)*(double *)(lVar17 + 0x78 + lVar32));
                puVar25 = (undefined8 *)FUN_140195db0();
                *puVar25 = CONCAT44(fStack_584,local_588);
                puVar25[1] = CONCAT44(uStack_57c,fStack_580);
                puVar25[2] = CONCAT44(fStack_574,local_578);
                puVar25[3] = CONCAT44(uStack_56c,fStack_570);
                puVar25[4] = local_568;
                puVar25[5] = uStack_560;
                puVar25[6] = CONCAT44(fStack_554,local_558);
                puVar25[7] = uStack_550;
                puVar25[8] = local_548;
                puVar25[9] = uStack_540;
                puVar25[10] = CONCAT44(fStack_534,local_538);
                puVar25[0xb] = uStack_530;
                puVar25[0xc] = local_528;
                puVar25[0xd] = CONCAT44(fStack_51c,fStack_520);
                puVar25[0xe] = local_518;
                puVar25[0xf] = uStack_510;
                puVar25[0x10] = local_508;
                puVar25[0x11] = uStack_500;
                puVar25[0x12] = local_4f8;
                puVar25[0x13] = uStack_4f0;
                puVar25[0x14] = local_4e8;
                puVar25[0x15] = uStack_4e0;
                puVar25[0x16] = local_4d8;
                puVar25[0x17] = uStack_4d0;
                puVar25[0x18] = local_4c8;
                puVar25[0x19] = uStack_4c0;
                *(undefined4 *)(puVar25 + 0x1a) = (undefined4)local_4b8;
                *(undefined4 *)((longlong)puVar25 + 0xd4) = local_4b8._4_4_;
                *(undefined4 *)(puVar25 + 0x1b) = (undefined4)uStack_4b0;
                *(undefined4 *)((longlong)puVar25 + 0xdc) = uStack_4b0._4_4_;
                if (*(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0) != 0) {
                  (*DAT_1408011f8)(*(undefined4 *)(*(longlong *)(lVar17 + lVar32) + 0xd0));
                  glDrawArrays(0,0);
                }
              }
              iVar34 = iVar34 + 1;
              lVar32 = lVar32 + 0x140;
            } while (iVar34 < DAT_1407fad64);
            fVar36 = local_6c8;
            fVar38 = local_6c4;
            fVar39 = local_6c0;
            fVar40 = local_6bc;
            fVar41 = local_6d8._0_4_;
          }
          if ((DAT_1407f63c0 & 4) != 0) {
            DAT_1407f63c0 = DAT_1407f63c0 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407f63c0 & 0x10) != 0) {
            lVar32 = FUN_1402d2860(&DAT_1407f63b0);
            if (lVar32 != DAT_1407f63e8) {
              DAT_1407f63e8 = lVar32;
              FUN_1402cc690(&DAT_1407f63b0);
              DAT_1407f63f8 = DAT_1407f63f8 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407f63b0);
            }
            DAT_1407f63c0 = DAT_1407f63c0 & 0xffffffef;
          }
        }
      }
      if (((DAT_1419f02b8 & 3) != 0) && ((DAT_1419f0358 & 3) != 0)) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar21 = DAT_1419efcb8;
        }
        else {
          cVar21 = *DAT_1419efcb0;
        }
        if (((cVar21 == '\0') && (0.0 < fVar36)) &&
           (cVar21 = FUN_1405d2f90(&DAT_1407f6500), cVar21 != '\0')) {
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f83d4);
          (*DAT_1408026a0)(DAT_1407f64c0);
          iVar34 = 0;
          local_6a8 = DAT_14075f6f0;
          uStack_69c = uStack_6cc;
          fStack_6a0 = DAT_1419d5abc;
          fStack_6a4 = 1.0 / (DAT_14075f6f0 - 1.0);
          local_678 = (float)DAT_1419efc68;
          fStack_674 = (float)DAT_1419efc70;
          fStack_670 = (float)DAT_1419efc78;
          local_668 = *(undefined8 *)(DAT_14080b510 + 0x3570);
          uStack_660 = *(undefined8 *)(DAT_14080b510 + 0x3578);
          uStack_650 = CONCAT44(uStack_6cc,local_6d0);
          local_458 = _DAT_1419d5280;
          uStack_450 = uRam00000001419d5288;
          local_448 = _DAT_1419d5290;
          uStack_440 = uRam00000001419d5298;
          local_438 = _DAT_1419d52a0;
          uStack_430 = uRam00000001419d52a8;
          local_428 = _DAT_1419d52b0;
          uStack_420 = uRam00000001419d52b8;
          local_608 = _DAT_1419d5280;
          uStack_600 = uRam00000001419d5288;
          local_5e8 = _DAT_1419d52a0;
          uStack_5e0 = uRam00000001419d52a8;
          local_5f8 = _DAT_1419d5290;
          uStack_5f0 = uRam00000001419d5298;
          local_658 = CONCAT44(DAT_1419f0370 * _DAT_1419f0380,DAT_1419f0370);
          local_5d8 = _DAT_1419d52b0;
          uStack_5d0 = uRam00000001419d52b8;
          local_698 = fVar38;
          fStack_694 = fVar39;
          fStack_690 = fVar40;
          fStack_68c = fVar41;
          fStack_66c = fVar36;
          if (0 < DAT_1407fad64) {
            lVar32 = 0;
            do {
              lVar17 = DAT_1407fad68;
              cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
              if (cVar21 != '\0') {
                pdVar23 = (double *)(lVar17 + 8 + lVar32);
                uStack_6ac = 0;
                local_6b8 = DAT_14080b5a0 * DAT_14075f7f0 *
                            *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
                fStack_6b4 = DAT_1407611f4;
                fStack_6b0 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
                local_688 = (float)*(double *)(lVar17 + 0x108 + lVar32);
                fStack_684 = (float)*(double *)(lVar17 + 0x110 + lVar32);
                fStack_680 = (float)*(double *)(lVar17 + 0x118 + lVar32);
                fStack_67c = (float)*(double *)(lVar17 + 0x138 + lVar32);
                local_648 = CONCAT44((float)pdVar23[1],(float)*pdVar23);
                uStack_640 = CONCAT44((float)pdVar23[3],(float)pdVar23[2]);
                local_638 = CONCAT44((float)pdVar23[5],(float)pdVar23[4]);
                uStack_630 = CONCAT44((float)pdVar23[7],(float)pdVar23[6]);
                local_628 = CONCAT44((float)pdVar23[9],(float)pdVar23[8]);
                uStack_620 = CONCAT44((float)pdVar23[0xb],(float)pdVar23[10]);
                local_618 = CONCAT44((float)pdVar23[0xd],(float)pdVar23[0xc]);
                uStack_610 = CONCAT44((float)pdVar23[0xf],(float)pdVar23[0xe]);
                pdVar23 = (double *)FUN_140023920(&local_588);
                local_5c8 = (float)*pdVar23;
                local_5b8 = (float)pdVar23[4];
                local_5a8 = (float)pdVar23[8];
                local_598 = (float)pdVar23[0xc];
                fStack_5c4 = (float)pdVar23[1];
                fStack_5b4 = (float)pdVar23[5];
                fStack_5a4 = (float)pdVar23[9];
                fStack_594 = (float)pdVar23[0xd];
                fStack_5c0 = (float)pdVar23[2];
                fStack_5b0 = (float)pdVar23[6];
                fStack_5a0 = (float)pdVar23[10];
                fStack_590 = (float)pdVar23[0xe];
                fStack_5bc = (float)pdVar23[3];
                fStack_5ac = (float)pdVar23[7];
                fStack_59c = (float)pdVar23[0xb];
                fStack_58c = (float)pdVar23[0xf];
                puVar25 = (undefined8 *)FUN_140195db0();
                lVar30 = 2;
                pfVar24 = &local_6b8;
                do {
                  pfVar29 = pfVar24;
                  puVar27 = puVar25;
                  uVar22 = *(undefined8 *)(pfVar29 + 2);
                  uVar18 = *(undefined8 *)(pfVar29 + 4);
                  uVar19 = *(undefined8 *)(pfVar29 + 6);
                  *puVar27 = *(undefined8 *)pfVar29;
                  puVar27[1] = uVar22;
                  uVar22 = *(undefined8 *)(pfVar29 + 8);
                  uVar20 = *(undefined8 *)(pfVar29 + 10);
                  puVar27[2] = uVar18;
                  puVar27[3] = uVar19;
                  uVar18 = *(undefined8 *)(pfVar29 + 0xc);
                  uVar19 = *(undefined8 *)(pfVar29 + 0xe);
                  puVar27[4] = uVar22;
                  puVar27[5] = uVar20;
                  uVar22 = *(undefined8 *)(pfVar29 + 0x10);
                  uVar20 = *(undefined8 *)(pfVar29 + 0x12);
                  puVar27[6] = uVar18;
                  puVar27[7] = uVar19;
                  uVar18 = *(undefined8 *)(pfVar29 + 0x14);
                  uVar19 = *(undefined8 *)(pfVar29 + 0x16);
                  puVar27[8] = uVar22;
                  puVar27[9] = uVar20;
                  uVar22 = *(undefined8 *)(pfVar29 + 0x18);
                  uVar20 = *(undefined8 *)(pfVar29 + 0x1a);
                  puVar27[10] = uVar18;
                  puVar27[0xb] = uVar19;
                  uVar18 = *(undefined8 *)(pfVar29 + 0x1c);
                  uVar19 = *(undefined8 *)(pfVar29 + 0x1e);
                  puVar27[0xc] = uVar22;
                  puVar27[0xd] = uVar20;
                  puVar27[0xe] = uVar18;
                  puVar27[0xf] = uVar19;
                  lVar30 = lVar30 + -1;
                  puVar25 = puVar27 + 0x10;
                  pfVar24 = pfVar29 + 0x20;
                } while (lVar30 != 0);
                uVar22 = *(undefined8 *)(pfVar29 + 0x22);
                fVar36 = pfVar29[0x24];
                fVar38 = pfVar29[0x25];
                fVar39 = pfVar29[0x26];
                fVar40 = pfVar29[0x27];
                puVar27[0x10] = *(undefined8 *)(pfVar29 + 0x20);
                puVar27[0x11] = uVar22;
                uVar22 = *(undefined8 *)(pfVar29 + 0x28);
                uVar18 = *(undefined8 *)(pfVar29 + 0x2a);
                *(float *)(puVar27 + 0x12) = fVar36;
                *(float *)((longlong)puVar27 + 0x94) = fVar38;
                *(float *)(puVar27 + 0x13) = fVar39;
                *(float *)((longlong)puVar27 + 0x9c) = fVar40;
                puVar27[0x14] = uVar22;
                puVar27[0x15] = uVar18;
                lVar17 = *(longlong *)(lVar17 + lVar32);
                if (*(int *)(lVar17 + 0xe0) != 0) {
                  (*DAT_1408011f8)(*(undefined4 *)(lVar17 + 0xd0));
                  glDrawArrays(0,0,*(undefined4 *)(lVar17 + 0xe0));
                }
              }
              iVar34 = iVar34 + 1;
              lVar32 = lVar32 + 0x140;
            } while (iVar34 < DAT_1407fad64);
          }
          if ((DAT_1407f64d0 & 4) != 0) {
            DAT_1407f64d0 = DAT_1407f64d0 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407f64d0 & 0x10) != 0) {
            lVar32 = FUN_1402d2860(&DAT_1407f64c0);
            if (lVar32 != DAT_1407f64f8) {
              DAT_1407f64f8 = lVar32;
              FUN_1402cc690(&DAT_1407f64c0);
              DAT_1407f6508 = DAT_1407f6508 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407f64c0);
            }
            DAT_1407f64d0 = DAT_1407f64d0 & 0xffffffef;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
        }
      }
    }
    cVar21 = FUN_1405d2f90(&DAT_1407f62e0);
    if (cVar21 != '\0') {
      (*DAT_1408026a0)(DAT_1407f62a0);
      iVar34 = 0;
      local_578 = DAT_14075f6f0;
      fStack_570 = DAT_1419d5abc;
      uStack_56c = uStack_6cc;
      fStack_574 = 1.0 / (DAT_14075f6f0 - 1.0);
      local_568 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_560 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      fStack_554 = *(float *)(DAT_14080b510 + 0x356c);
      local_558 = *(float *)(DAT_14080b510 + 0x3568);
      uStack_550 = CONCAT44(uStack_6cc,local_6d0);
      local_418 = _DAT_1419d5280;
      uStack_410 = uRam00000001419d5288;
      local_408 = _DAT_1419d5290;
      uStack_400 = uRam00000001419d5298;
      local_3f8 = _DAT_1419d52a0;
      uStack_3f0 = uRam00000001419d52a8;
      local_3e8 = _DAT_1419d52b0;
      uStack_3e0 = uRam00000001419d52b8;
      local_4f8 = _DAT_1419d5280;
      uStack_4f0 = uRam00000001419d5288;
      local_4e8 = _DAT_1419d5290;
      uStack_4e0 = uRam00000001419d5298;
      local_4d8 = _DAT_1419d52a0;
      uStack_4d0 = uRam00000001419d52a8;
      local_4c8 = _DAT_1419d52b0;
      uStack_4c0 = uRam00000001419d52b8;
      if (0 < DAT_1407fad64) {
        lVar32 = 0;
        do {
          lVar17 = DAT_1407fad68;
          cVar21 = FUN_1405d2f90(*(longlong *)(DAT_1407fad68 + lVar32) + 0x98);
          if (cVar21 != '\0') {
            local_588 = DAT_14080b5a0 * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar17 + lVar32) + 0xa8);
            uStack_57c = 0x41a00000;
            local_538 = (float)*(double *)(lVar17 + 8 + lVar32);
            fStack_584 = DAT_14075f7f4;
            fStack_580 = DAT_14075f6ec;
            local_548 = CONCAT44((float)*(double *)(lVar17 + 0x110 + lVar32),
                                 (float)*(double *)(lVar17 + 0x108 + lVar32));
            uStack_540 = CONCAT44((float)*(double *)(lVar17 + 0x138 + lVar32),
                                  (float)*(double *)(lVar17 + 0x118 + lVar32));
            fStack_534 = (float)*(double *)(lVar17 + 0x10 + lVar32);
            fStack_520 = (float)*(double *)(lVar17 + 0x38 + lVar32);
            fStack_51c = (float)*(double *)(lVar17 + 0x40 + lVar32);
            uStack_530 = CONCAT44((float)*(double *)(lVar17 + 0x20 + lVar32),
                                  (float)*(double *)(lVar17 + 0x18 + lVar32));
            local_528 = CONCAT44((float)*(double *)(lVar17 + 0x30 + lVar32),
                                 (float)*(double *)(lVar17 + 0x28 + lVar32));
            local_518 = CONCAT44((float)*(double *)(lVar17 + 0x50 + lVar32),
                                 (float)*(double *)(lVar17 + 0x48 + lVar32));
            uStack_510 = CONCAT44((float)*(double *)(lVar17 + 0x60 + lVar32),
                                  (float)*(double *)(lVar17 + 0x58 + lVar32));
            local_508 = CONCAT44((float)*(double *)(lVar17 + 0x70 + lVar32),
                                 (float)*(double *)(lVar17 + 0x68 + lVar32));
            uStack_500 = CONCAT44((float)*(double *)(lVar17 + 0x80 + lVar32),
                                  (float)*(double *)(lVar17 + 0x78 + lVar32));
            puVar25 = (undefined8 *)FUN_140195db0();
            *puVar25 = CONCAT44(fStack_584,local_588);
            puVar25[1] = CONCAT44(uStack_57c,fStack_580);
            puVar25[2] = CONCAT44(fStack_574,local_578);
            puVar25[3] = CONCAT44(uStack_56c,fStack_570);
            puVar25[4] = local_568;
            puVar25[5] = uStack_560;
            puVar25[6] = CONCAT44(fStack_554,local_558);
            puVar25[7] = uStack_550;
            puVar25[8] = local_548;
            puVar25[9] = uStack_540;
            puVar25[10] = CONCAT44(fStack_534,local_538);
            puVar25[0xb] = uStack_530;
            puVar25[0xc] = local_528;
            puVar25[0xd] = CONCAT44(fStack_51c,fStack_520);
            puVar25[0xe] = local_518;
            puVar25[0xf] = uStack_510;
            puVar25[0x10] = local_508;
            puVar25[0x11] = uStack_500;
            puVar25[0x12] = local_4f8;
            puVar25[0x13] = uStack_4f0;
            puVar25[0x14] = local_4e8;
            puVar25[0x15] = uStack_4e0;
            *(undefined4 *)(puVar25 + 0x16) = (undefined4)local_4d8;
            *(undefined4 *)((longlong)puVar25 + 0xb4) = local_4d8._4_4_;
            *(undefined4 *)(puVar25 + 0x17) = (undefined4)uStack_4d0;
            *(undefined4 *)((longlong)puVar25 + 0xbc) = uStack_4d0._4_4_;
            puVar25[0x18] = local_4c8;
            puVar25[0x19] = uStack_4c0;
            if (*(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(*(longlong *)(lVar17 + lVar32) + 0xd0));
              glDrawArrays(0,0);
            }
            iVar31 = iVar31 + *(int *)(*(longlong *)(lVar17 + lVar32) + 0xe0);
          }
          iVar34 = iVar34 + 1;
          lVar32 = lVar32 + 0x140;
        } while (iVar34 < DAT_1407fad64);
      }
      if ((DAT_1407f62b0 & 4) != 0) {
        DAT_1407f62b0 = DAT_1407f62b0 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407f62b0 & 0x10) != 0) {
        lVar32 = FUN_1402d2860(&DAT_1407f62a0);
        if (lVar32 != DAT_1407f62d8) {
          DAT_1407f62d8 = lVar32;
          FUN_1402cc690(&DAT_1407f62a0);
          DAT_1407f62e8 = DAT_1407f62e8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407f62a0);
        }
        DAT_1407f62b0 = DAT_1407f62b0 & 0xffffffef;
      }
    }
  }
  piVar26 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar34 = *piVar26;
  if (iVar34 == 0) {
    lVar32 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar34 != 1) && (iVar34 != 2)) && (iVar34 != 3)) goto LAB_14048fe77;
    lVar32 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar32 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14048fe77:
  if (iVar33 < iVar31) {
    iVar33 = iVar31;
  }
  DAT_1419b3540 = DAT_1419b3540 + DAT_1407fad64;
  DAT_1419b3534 = DAT_1419b3534 + iVar33;
  FUN_14030fb00(L"GalNodeRenderList::Render");
  return;
}



/* 14048ff10  FUN_14048ff10  size=346 */

/* [analysis] engine; 346 bytes, 71 instrs, 5 branches; text: "GalNodeRenderList.Init(): Can't
   allocate memory "; callers: 0, callees: 2 */

void FUN_14048ff10(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar2 = 0x4000;
    DAT_1407fad60 = 0x4000;
    DAT_1407fad68 = FUN_1400ca748(0x500000,&PTR_14062d8a0);
    if (DAT_1407fad68 == 0) {
      DAT_1407fad68 = 0;
    }
    else {
      puVar1 = (undefined8 *)(DAT_1407fad68 + 0x58);
      do {
        puVar1[5] = 0x3ff0000000000000;
        *puVar1 = 0x3ff0000000000000;
        puVar1[-5] = 0x3ff0000000000000;
        puVar1[-10] = 0x3ff0000000000000;
        puVar1[4] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        puVar1[1] = 0;
        puVar1[-1] = 0;
        puVar1[-2] = 0;
        puVar1[-3] = 0;
        puVar1[-4] = 0;
        puVar1[-6] = 0;
        puVar1[-7] = 0;
        puVar1[-8] = 0;
        puVar1[-9] = 0;
        puVar1[0x15] = 0x3ff0000000000000;
        puVar1[0x10] = 0x3ff0000000000000;
        puVar1[0xb] = 0x3ff0000000000000;
        puVar1[6] = 0x3ff0000000000000;
        puVar1[0x14] = 0;
        puVar1[0x13] = 0;
        puVar1[0x12] = 0;
        puVar1[0x11] = 0;
        puVar1[0xf] = 0;
        puVar1[0xe] = 0;
        puVar1[0xd] = 0;
        puVar1[0xc] = 0;
        puVar1[10] = 0;
        puVar1[9] = 0;
        puVar1[8] = 0;
        puVar1[7] = 0;
        puVar1[0x16] = 0;
        puVar1[0x17] = 0;
        puVar1[0x18] = 0;
        puVar1[0x19] = 0;
        puVar1[0x1a] = 0;
        puVar1[0x1b] = 0;
        puVar1 = puVar1 + 0x28;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    if (DAT_1407fad68 == 0) {
      FUN_14029dca0("GalNodeRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407fad60 = 0;
    }
  }
  return;
}



