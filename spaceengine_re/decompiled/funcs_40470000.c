/* SpaceEngine decompilation, addresses 0x140470000-0x14047ffff */

/* 140471950  FUN_140471950  size=634 */

/* [analysis] engine; 634 bytes, 143 instrs, 19 branches; text: "Composition" "@Hydrogen" "@Helium"
   "ASilicates" "BCarbides" "b BMetals"; callers: 1, callees: 4 */

undefined8 FUN_140471950(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  
  uVar1 = *(undefined4 *)(param_2 + 0x154 + (longlong)*(int *)(param_2 + 0x4c) * 4);
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  cVar3 = FUN_1402c82d0(param_2,"Composition",0);
  if (cVar3 != '\0') {
    cVar3 = FUN_1402c53c0(param_2,"Hydrogen");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da,"Hydrogen");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da,param_1 + 0x1468,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x1468) = *(float *)(param_1 + 0x1468) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
    cVar3 = FUN_1402c53c0(param_2,"Helium");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_00,"Helium");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x146c,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x146c) = *(float *)(param_1 + 0x146c) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
    cVar3 = FUN_1402c53c0(param_2,&DAT_140674d90);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_01,&DAT_140674d90);
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x1470,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x1470) = *(float *)(param_1 + 0x1470) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
    cVar3 = FUN_1402c53c0(param_2,"Silicates");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_02,"Silicates");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x1474,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x1474) = *(float *)(param_1 + 0x1474) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
    cVar3 = FUN_1402c53c0(param_2,"Carbides");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_03,"Carbides");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x1478,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x1478) = *(float *)(param_1 + 0x1478) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
    cVar3 = FUN_1402c53c0(param_2,"Metals");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_04,"Metals");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x147c,1);
    }
    if (cVar3 != '\0') {
      *(float *)(param_1 + 0x147c) = *(float *)(param_1 + 0x147c) * 0.01;
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000;
    }
  }
  iVar2 = *(int *)(param_2 + 0x4c);
  iVar4 = iVar2 + -1;
  *(int *)(param_2 + 0x4c) = iVar4;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + 0x150 + (longlong)iVar2 * 4);
  return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
}



/* 140471bd0  FUN_140471bd0  size=140 */

/* [analysis] engine; 140 bytes, 31 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_140471bd0(longlong param_1)

{
  undefined8 *puVar1;
  
  FUN_1404cfcf0();
  puVar1 = (undefined8 *)(param_1 + 0x3798);
  *(undefined8 *)(param_1 + 0x37a8) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x37b0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x37b8);
  *(undefined8 *)(param_1 + 0x37c8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x37d0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x37d8);
  *(undefined8 *)(param_1 + 0x37e8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x37f0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  *(undefined8 *)(param_1 + 0x37f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3804) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x3800) = 0xffff;
  *(undefined4 *)(param_1 + 0x1d88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d80) = 0;
  return;
}



/* 140471c70  sePlanetCatalog::vfunction6  size=31 */

/* [analysis] engine; 31 bytes, 8 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 * __thiscall sePlanetCatalog::vfunction6(sePlanetCatalog *this,int param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (*(longlong *)&this[0x106].seCatalog<seCatSpaceBody>_data.field_0x20 +
           (longlong)param_1 * 0x3810);
  if (7 < (ulonglong)puVar1[3]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  return puVar1;
}



/* 140471ca0  sePlanetCatalog::vfunction8  size=25 */

/* [analysis] engine; 25 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall sePlanetCatalog::vfunction8(sePlanetCatalog *this,int param_1)

{
  return *(undefined4 *)
          ((longlong)param_1 * 0x3810 + 0x37fc +
          *(longlong *)&this[0x106].seCatalog<seCatSpaceBody>_data.field_0x20);
}



/* 140471cc0  sePlanetCatalog::vfunction7  size=52 */

/* [analysis] engine; 52 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

sePlanetCatalog_vftable * __thiscall sePlanetCatalog::vfunction7(sePlanetCatalog *this,int param_1)

{
  sePlanetCatalog_vftable *psVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0x3810 + 0x3800 +
           *(longlong *)&this[0x106].seCatalog<seCatSpaceBody>_data.field_0x20);
  psVar1 = (sePlanetCatalog_vftable *)(&(this[0x105].vftablePtr)->vfunction1 + uVar2 * 5);
  if ((vfunction4 *)0xf < (&(this[0x105].vftablePtr)->vfunction4)[uVar2 * 5]) {
    psVar1 = (sePlanetCatalog_vftable *)psVar1->vfunction1;
  }
  return psVar1;
}



/* 140471d00  FUN_140471d00  size=226 */

/* [analysis] engine; 226 bytes, 47 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140471d00(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  undefined4 local_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  ulonglong local_18;
  
  pcVar1 = &DAT_1419faf68;
  if (DAT_1419faf60 != (char *)0x0) {
    pcVar1 = DAT_1419faf60;
  }
  if (*pcVar1 == '\0') {
    pcVar1 = &DAT_1419fb168;
    if (DAT_1419fb160 != (char *)0x0) {
      pcVar1 = DAT_1419fb160;
    }
    if (*pcVar1 == '\0') {
      pcVar1 = &DAT_1419fb368;
      if (DAT_1419fb360 != (char *)0x0) {
        pcVar1 = DAT_1419fb360;
      }
      if (*pcVar1 == '\0') {
        return;
      }
    }
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419b31c0,&DAT_1407fab10);
  uStack_24 = DAT_1419d4730._4_4_ ^ 0x80000000;
  uStack_1c = DAT_1419d4738._4_4_ ^ 0x80000000;
  local_18 = DAT_1419d4740 ^ 0x8000000000000000;
  local_28 = (undefined4)DAT_1419d4730;
  uStack_20 = (undefined4)DAT_1419d4738;
  FUN_140599390(param_2 + 0x338,&local_28,&DAT_1407fab10,0x41200000,0x41200000);
                    /* WARNING: Could not recover jumptable at 0x000140471dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_1419b2f80 + 0x68))(&DAT_1419b2f80,param_2);
  return;
}



/* 140471df0  FUN_140471df0  size=243 */

/* [analysis] engine; 243 bytes, 73 instrs, 14 branches; callers: 1, callees: 0 */

undefined4 FUN_140471df0(undefined8 param_1,uint param_2,int param_3,byte param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < DAT_1419b2f64) {
    lVar6 = 0;
    do {
      lVar4 = (longlong)*(int *)(lVar6 + DAT_1419b3080) * 0x5a;
      uVar2 = *(uint *)(lVar4 + 0x3c + DAT_1419b2f78);
      if (((byte)(uVar2 >> 0x19) & 1) == param_4) {
        uVar1 = uVar2 & 0x1000000;
        if (uVar1 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = uVar2 & 0xffffff;
          if (uVar2 == 0xffffff) {
            uVar2 = 0xffffffff;
          }
        }
        if (uVar2 == param_2) {
          if (param_5 == '\0') {
            if (uVar1 == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = *(int *)(lVar4 + 0x40 + DAT_1419b2f78);
            }
            bVar7 = iVar3 == param_3;
          }
          else if (uVar1 == 0) {
            bVar7 = true;
          }
          else {
            bVar7 = *(int *)(lVar4 + 0x40 + DAT_1419b2f78) == -1;
          }
          if (bVar7) {
            return *(undefined4 *)(DAT_1419b3080 + (longlong)iVar5 * 4);
          }
        }
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 4;
    } while (iVar5 < DAT_1419b2f64);
  }
  return 0xffffffff;
}



/* 140471ef0  FUN_140471ef0  size=184 */

/* [analysis] engine; 184 bytes, 43 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_140471ef0(undefined8 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_1407fa4a8;
  while (param_2 != -1) {
    lVar4 = (longlong)param_2 * 0x3810;
    DAT_1407fa4a8 = lVar3;
    if (3 < *(int *)(lVar4 + 0x20 + lVar3)) {
      fVar1 = *(float *)(lVar4 + 0x11f8 + lVar3);
      if (fVar1 != -1e+38) {
        *param_4 = fVar1 + *param_4;
      }
      fVar1 = *(float *)(lVar4 + 0x1110 + lVar3);
      if (*param_3 <= fVar1 && fVar1 != *param_3) {
        *param_3 = fVar1;
      }
    }
    iVar2 = *(int *)(lVar4 + 0x1d20 + lVar3);
    if (iVar2 != -1) {
      FUN_140471ef0(&DAT_1419b2dc0,iVar2,param_3,param_4);
    }
    param_2 = *(int *)(lVar4 + 0x1d1c + lVar3);
    lVar3 = DAT_1407fa4a8;
  }
  DAT_1407fa4a8 = lVar3;
  return;
}



/* 140471fb0  FUN_140471fb0  size=2633 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140472858) */
/* WARNING: Removing unreachable block (ram,0x000140472862) */
/* WARNING: Removing unreachable block (ram,0x000140472875) */
/* WARNING: Removing unreachable block (ram,0x0001404728d9) */
/* WARNING: Removing unreachable block (ram,0x00014047288a) */
/* WARNING: Removing unreachable block (ram,0x000140472789) */
/* WARNING: Removing unreachable block (ram,0x000140472796) */
/* WARNING: Removing unreachable block (ram,0x0001404727a9) */
/* WARNING: Removing unreachable block (ram,0x0001404729d3) */
/* WARNING: Removing unreachable block (ram,0x0001404727c2) */
/* [analysis] engine; 2633 bytes, 629 instrs, 92 branches; api: FUN_14014aa00; text: "Star system
   "%s" has multiple static objects in the center: (star itse..." "Star system "%s" has multiple
   static objects in the center: "%s" and "..." "Star system "%s" has %i stars or star barycenters
   orbiting primary cen..." "primary barycenter" "Star system "%s" has %i stars or star barycenters
   orbiting static obje..." "Star system "%s" has %i stars or star barycenters orbiting "%s" ";
   callers: 2, callees: 7 */

void FUN_140471fb0(undefined8 param_1,int param_2,longlong param_3,float *param_4,float *param_5,
                  char *param_6,undefined8 param_7,char param_8)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auStackY_198 [32];
  undefined1 local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  longlong local_d8 [3];
  ulonglong local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_198;
  iVar7 = -(uint)((*(uint *)(param_3 + 0x24) & 0x8000) != 0);
  fVar12 = -1.0;
  fVar13 = -1.0;
  iVar8 = 0;
  bVar3 = false;
  do {
    lVar6 = (longlong)param_2 * 0x3810 + DAT_1407fa4a8;
    if (*(int *)(lVar6 + 0x20) == 3) {
      fVar10 = *(float *)(lVar6 + 0x15fc);
      if (fVar10 == -1e+38) {
        fVar10 = 0.0;
      }
      else if ((*(int *)(lVar6 + 0x18a4) == 2) && (*(float *)(lVar6 + 0x1b40) != -1e+38)) {
        fVar10 = fVar10 * *(float *)(lVar6 + 0x123c) + *(float *)(lVar6 + 0x1b40);
      }
      else {
        fVar10 = fVar10 * *(float *)(lVar6 + 0x123c);
      }
      *param_5 = fVar10 + *param_5;
      if (*param_4 <= fVar10 && fVar10 != *param_4) {
        *param_4 = fVar10;
        param_4[5] = *(float *)(lVar6 + 0x1610);
        param_4[6] = *(float *)(lVar6 + 0x1614);
        if (*param_6 == '\0') {
          param_4[9] = *(float *)(lVar6 + 0x1620);
          param_4[2] = *(float *)(lVar6 + 0x1604);
        }
      }
      if ((*(float *)(lVar6 + 0x1610) != -1e+38) && (fVar12 < fVar10)) {
        param_4[5] = *(float *)(lVar6 + 0x1610);
        fVar12 = fVar10;
      }
      if ((*(float *)(lVar6 + 0x1614) != -1e+38) && (fVar13 < fVar10)) {
        param_4[6] = *(float *)(lVar6 + 0x1614);
        fVar13 = fVar10;
      }
      fVar10 = param_4[7];
      if (param_4[7] <= *(float *)(lVar6 + 0x1618)) {
        fVar10 = *(float *)(lVar6 + 0x1618);
      }
      param_4[7] = fVar10;
      fVar10 = *(float *)(lVar6 + 0x1620);
      if (((((uint)fVar10 & 0x7800) == 0x5800) && (((uint)fVar10 & 0x780) == 0x680)) &&
         (1000.0 < *(float *)(lVar6 + 0x1604))) {
        param_4[9] = fVar10;
        param_4[2] = *(float *)(lVar6 + 0x1604);
        *param_6 = '\x01';
      }
    }
    if ((*(int *)(lVar6 + 0x20) == 3) || (*(int *)(lVar6 + 0x20) == 0)) {
      if (((*(uint *)(lVar6 + 0x1620) & 0x7800) == 0x3800) &&
         (0x37f < (*(uint *)(lVar6 + 0x1620) & 0x780))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      iVar4 = iVar8 + 1;
      if (bVar2) {
        iVar4 = iVar8;
      }
      iVar8 = iVar4;
      if (((byte)*(undefined4 *)(lVar6 + 0x1728) & 0xf) < 2) {
        if (((*(double *)(lVar6 + 0x16d8) == 0.0) && (*(double *)(lVar6 + 0x16e0) == 0.0)) &&
           (*(double *)(lVar6 + 0x16e8) == 0.0)) {
          bVar3 = true;
          if ((param_8 != '\0') && (iVar7 != -1)) {
            if (iVar7 == 0) {
              FUN_1402542a0(&local_f8,lVar6);
              uVar5 = FUN_14047e500(param_3,&local_138);
              FUN_1402542a0(&local_118,uVar5);
              if (7 < uStack_120) {
                if ((0xfff < uStack_120 * 2 + 2) &&
                   (0x1f < (CONCAT71(uStack_137,local_138) -
                           *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              FUN_14029ddb0(param_7,*(undefined4 *)(param_3 + 0x4e));
              if (0xf < uStack_100) {
                if ((0xfff < uStack_100 + 1) &&
                   (0x1f < (CONCAT71(uStack_117,local_118) -
                           *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_108 = 0;
              uStack_100 = 0xf;
              local_118 = 0;
              if (0xf < uStack_e0) {
                if ((0xfff < uStack_e0 + 1) &&
                   (0x1f < (CONCAT71(uStack_f7,local_f8) -
                           *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                goto LAB_140472558;
              }
            }
            else {
              FUN_1402542a0(&local_138,lVar6);
              FUN_1402542a0(&local_f8,(longlong)iVar7 * 0x3810 + DAT_1407fa4a8);
              uVar5 = FUN_14047e500(param_3,local_d8);
              FUN_1402542a0(&local_118,uVar5);
              if (7 < local_c0) {
                if ((0xfff < local_c0 * 2 + 2) &&
                   (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              FUN_14029ddb0(param_7,*(undefined4 *)(param_3 + 0x4e));
              if (0xf < uStack_100) {
                if ((0xfff < uStack_100 + 1) &&
                   (0x1f < (CONCAT71(uStack_117,local_118) -
                           *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_108 = 0;
              uStack_100 = 0xf;
              local_118 = 0;
              if (0xf < uStack_e0) {
                if ((0xfff < uStack_e0 + 1) &&
                   (0x1f < (CONCAT71(uStack_f7,local_f8) -
                           *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_e8 = 0;
              uStack_e0 = 0xf;
              local_f8 = 0;
              if (0xf < uStack_120) {
                if ((0xfff < uStack_120 + 1) &&
                   (0x1f < (CONCAT71(uStack_137,local_138) -
                           *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
LAB_140472558:
                thunk_FUN_14014aa00();
              }
            }
          }
          iVar7 = param_2;
        }
      }
    }
    if (((byte)*(undefined4 *)(lVar6 + 0x1728) & 0xf) < 2) {
      auVar11._0_8_ = *(double *)(lVar6 + 0x16e8) * *(double *)(lVar6 + 0x16e8);
      auVar11._8_8_ = 0;
      dVar9 = *(double *)(lVar6 + 0x16d8) * *(double *)(lVar6 + 0x16d8) +
              *(double *)(lVar6 + 0x16e0) * *(double *)(lVar6 + 0x16e0) + auVar11._0_8_;
      if (dVar9 < 0.0) {
        dVar9 = (double)FUN_14014eb10(dVar9);
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = dVar9;
        auVar11 = sqrtpd(auVar11,auVar1);
        dVar9 = auVar11._0_8_;
      }
    }
    else {
      dVar9 = *(double *)(lVar6 + 0x16e0);
      if (*(double *)(lVar6 + 0x16e8) != 1.0) {
        dVar9 = dVar9 * (*(double *)(lVar6 + 0x16e8) + 1.0);
      }
    }
    fVar10 = (float)dVar9;
    if ((float)dVar9 <= param_4[3]) {
      fVar10 = param_4[3];
    }
    param_4[3] = fVar10;
    if (*(int *)(lVar6 + 0x1d20) != -1) {
      FUN_140471fb0(&DAT_1419b2dc0,*(int *)(lVar6 + 0x1d20),param_3);
    }
    param_2 = *(int *)(lVar6 + 0x1d1c);
    if (param_2 == -1) {
      if (param_8 != '\0') {
        if (((*(uint *)(param_3 + 0x24) & 0x8000) == 0) && (1 < iVar8)) {
          FUN_14047cb80(param_3,local_d8);
          FUN_14029ddb0(param_7,*(undefined4 *)(param_3 + 0x4e));
          if (0xf < local_c0) {
            if ((0xfff < local_c0 + 1) &&
               (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        if ((bVar3) && (1 < iVar8)) {
          FUN_14047cb80(param_3,&local_138);
          FUN_14029ddb0(param_7,*(undefined4 *)(param_3 + 0x4e));
          if (0xf < uStack_120) {
            if ((0xfff < uStack_120 + 1) &&
               (0x1f < (CONCAT71(uStack_137,local_138) -
                       *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_128 = 0;
          uStack_120 = 0xf;
          local_138 = 0;
        }
        if (2 < iVar8) {
          FUN_14047cb80(param_3,&local_138);
          FUN_14029ddb0(param_7,*(undefined4 *)(param_3 + 0x4e));
          if (0xf < uStack_120) {
            if ((0xfff < uStack_120 + 1) &&
               (0x1f < (CONCAT71(uStack_137,local_138) -
                       *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
      }
      return;
    }
  } while( true );
}



/* 140472a30  FUN_140472a30  size=97 */

/* [analysis] engine; 97 bytes, 22 instrs, 4 branches; api: FUN_14014aa00; text: "Destroying stars
   "; callers: 0, callees: 2 */

void FUN_140472a30(void)

{
  if (DAT_1419b2f23 == '\0') {
    return;
  }
  FUN_14029dec0("Destroying stars\n");
  if (DAT_1419b2f78 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1419b2f58 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_1419b3080 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140335eb0(&DAT_1419b3030);
  return;
}



/* 140472aa0  FUN_140472aa0  size=4570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014047318b) */
/* WARNING: Removing unreachable block (ram,0x0001404731b0) */
/* WARNING: Removing unreachable block (ram,0x0001404731b8) */
/* WARNING: Removing unreachable block (ram,0x0001404731bc) */
/* WARNING: Removing unreachable block (ram,0x0001404731cf) */
/* WARNING: Removing unreachable block (ram,0x0001404731e3) */
/* WARNING: Removing unreachable block (ram,0x0001404731e6) */
/* WARNING: Removing unreachable block (ram,0x000140473219) */
/* WARNING: Removing unreachable block (ram,0x000140473230) */
/* WARNING: Removing unreachable block (ram,0x000140473bdb) */
/* WARNING: Removing unreachable block (ram,0x000140473249) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4570 bytes, 1050 instrs, 174 branches; api: FUN_14014aa00; text: "INITIALIZING
   STARS" " INITIALIZING STARS " "No catalog stars found " "DONE " "Initializing catalog stars
   parameters " "Central system "%s" unknown parent object "%s" "; callers: 1, callees: 29 */

void FUN_140472aa0(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStackY_198 [32];
  undefined4 local_154;
  float local_150 [11];
  undefined4 local_124;
  undefined4 local_120 [2];
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  longlong local_f8 [3];
  ulonglong local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_198;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING STARS");
    FUN_14029dac0("\nINITIALIZING STARS\n");
    if (DAT_1419b2f60 < 1) {
      FUN_14029dec0("No catalog stars found\n");
      FUN_14029dac0("DONE\n");
    }
    else {
      FUN_14029dec0("Initializing catalog stars parameters\n");
      local_150[4] = -1e+38;
      local_150[3] = -1e+38;
      local_150[2] = -1e+38;
      local_150[1] = -1e+38;
      local_150[0] = -1e+38;
      local_150[8] = -1e+38;
      local_150[7] = -1e+38;
      local_150[6] = -1e+38;
      local_150[5] = -1e+38;
      local_150[9] = 4.59163e-41;
      iVar13 = 0;
      if (0 < DAT_1419b2f60) {
        lVar14 = 0;
        do {
          pfVar8 = (float *)(lVar14 * 0x5a + DAT_1419b2f78);
          if (DAT_140807ba0 == 0) {
LAB_140472c75:
            DAT_1419b2f20 = false;
          }
          else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
            iVar7 = *(int *)(DAT_1419b2f08 + 0x20 + (ulonglong)*(ushort *)(pfVar8 + 0x13) * 0x28);
            if (DAT_140807ba0 < iVar7) {
              iVar7 = DAT_140807ba0;
            }
            DAT_1419b2f20 = 1 < iVar7;
          }
          else {
            if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_140472c75;
            DAT_1419b2f20 = true;
          }
          if (DAT_140807ba0 == 0) {
LAB_140472cb5:
            DAT_1419b2f21 = false;
          }
          else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
            iVar7 = *(int *)(DAT_1419b2f08 + 0x20 + (ulonglong)*(ushort *)(pfVar8 + 0x13) * 0x28);
            if (DAT_140807ba0 < iVar7) {
              iVar7 = DAT_140807ba0;
            }
            DAT_1419b2f21 = 0 < iVar7;
          }
          else {
            if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_140472cb5;
            DAT_1419b2f21 = true;
          }
          plVar10 = (longlong *)(DAT_1419b2f08 + (ulonglong)*(ushort *)(pfVar8 + 0x13) * 0x28);
          if (0xf < (ulonglong)plVar10[3]) {
            plVar10 = (longlong *)*plVar10;
          }
          fVar20 = pfVar8[0xc];
          fVar24 = fVar20 * 100.0;
          fVar15 = (float)FUN_1405eb2b0(fVar24 * 4.656613e-10 * 0.5 + 0.5);
          fVar21 = pfVar8[0xd];
          fVar23 = fVar21 * 100.0;
          fVar16 = (float)FUN_1405eb2b0(fVar23 * 4.656613e-10 * 0.5 + 0.5);
          fVar19 = pfVar8[0xe];
          fVar22 = fVar19 * 100.0;
          auVar18._4_12_ = ZEXT812(0);
          auVar18._0_4_ = fVar22 * 4.656613e-10 * 0.5 + 0.5;
          fVar17 = (float)FUN_1405eb2b0(auVar18._0_8_);
          iVar7 = (int)(fVar24 - (fVar15 + fVar15) * 2.1474836e+09) * 0xd555 +
                  (int)(fVar23 - (fVar16 + fVar16) * 2.1474836e+09) * -0x45ff5a +
                  (int)(fVar22 - (fVar17 + fVar17) * 2.1474836e+09) * 0x6b053;
          lVar11 = *(longlong *)ThreadLocalStoragePointer;
          *(int *)(lVar11 + 0x24) = iVar7;
          *(int *)(lVar11 + 0x20) = iVar7;
          if (((uint)pfVar8[0xf] >> 0x18 & 1) == 0) {
            fVar19 = fVar19 - _DAT_141a0c1b0;
            fVar21 = fVar21 - DAT_141a0c1ac;
            fVar20 = fVar20 - DAT_141a0c1a8;
            fVar20 = fVar20 * fVar20 + fVar21 * fVar21 + fVar19 * fVar19;
            if (fVar20 < 0.0) {
              fVar20 = (float)FUN_1405eeca0();
            }
            else {
              fVar20 = SQRT(fVar20);
            }
            pfVar8[8] = fVar20 / _DAT_14080b55c;
          }
          else {
            pfVar8[8] = 0.0;
            uVar4 = (uint)pfVar8[0xf] & 0xffffff;
            if (uVar4 != 0xffffff) {
              lVar11 = (ulonglong)uVar4 * 0x20;
              iVar7 = FUN_1401b49e0(&DAT_140798e20,DAT_1419b3068 + lVar11);
              if (iVar7 == -1) {
                pfVar8[0x10] = -NAN;
                pfVar8[0xf] = (float)((uint)pfVar8[0xf] & 0xfdffffff | 0x1ffffff);
                if (DAT_1419b2f21 != '\0') {
                  FUN_1402542a0(local_f8,DAT_1419b3068 + lVar11);
                  FUN_14047e180(pfVar8,&local_118);
                  FUN_14029ddb0(plVar10,*(undefined4 *)((longlong)pfVar8 + 0x4e));
                  if (0xf < uStack_100) {
                    if ((0xfff < uStack_100 + 1) &&
                       (0x1f < (CONCAT71(uStack_117,local_118) -
                               *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_108 = 0;
                  uStack_100 = 0xf;
                  local_118 = 0;
                  if (0xf < local_e0) {
                    if ((0xfff < local_e0 + 1) &&
                       (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
              }
              else {
                fVar20 = -NAN;
                uVar4 = 0xffffffff;
                if ((-1 < iVar7) && (iVar7 < DAT_140798e20)) {
                  lVar11 = (longlong)iVar7 * 0x4c;
                  iVar1 = *(int *)(lVar11 + 0x40 + DAT_140798e24);
                  if (iVar1 == 1) {
                    uVar4 = *(uint *)(lVar11 + 0x44 + DAT_140798e24);
                  }
                  else if (iVar1 - 2U < 2) {
                    iVar1 = *(int *)(lVar11 + 0x48 + DAT_140798e24);
                    if (((-1 < iVar1) && (iVar1 < DAT_140798e20)) &&
                       (*(int *)((longlong)iVar1 * 0x4c + 0x40 + DAT_140798e24) == 1)) {
                      uVar4 = *(uint *)((longlong)iVar1 * 0x4c + 0x44 + DAT_140798e24);
                      fVar20 = *(float *)(lVar11 + 0x44 + DAT_140798e24);
                    }
                  }
                }
                pfVar8[0xf] = (float)((uint)pfVar8[0xf] & 0xff000000);
                uVar5 = 0xffffff;
                if (uVar4 != 0xffffffff) {
                  uVar5 = uVar4 & 0xffffff;
                }
                pfVar8[0xf] = (float)((uint)pfVar8[0xf] | uVar5 | 0x1000000);
                iVar7 = *(int *)((longlong)iVar7 * 0x4c + 0x40 + DAT_140798e24);
                pfVar8[0x10] = fVar20;
                fVar20 = (float)((uint)pfVar8[0xf] | 0x2000000);
                if (iVar7 != 3) {
                  fVar20 = (float)((uint)pfVar8[0xf] & 0xfdffffff);
                }
                pfVar8[0xf] = fVar20;
              }
            }
          }
          fVar20 = *pfVar8;
          local_150[3] = 4.8481368e-05;
          local_150[2] = pfVar8[2];
          if (local_150[2] == -1e+38) {
            local_150[2] = 0.0;
          }
          local_150[0] = *pfVar8;
          if ((local_150[0] == -1e+38) || (((uint)pfVar8[9] & 0x8000) != 0)) {
            local_150[0] = 0.0;
          }
          local_150[5] = -1000.0;
          local_150[6] = -1000.0;
          local_150[7] = -1000.0;
          local_150[9] = pfVar8[9];
          if (((uint)local_150[9] & 0x7fff) == 0x7fff) {
            local_150[9] = 3.44383e-41;
          }
          local_150[10] = local_150[0];
          if (pfVar8[0x12] == -NAN) {
            if (((uint)pfVar8[9] & 0x8000) != 0) {
              FUN_14047e180(pfVar8,&local_118);
              FUN_14029ddb0(plVar10,*(undefined4 *)((longlong)pfVar8 + 0x4e));
              if (0xf < uStack_100) {
                if ((0xfff < uStack_100 + 1) &&
                   (0x1f < (CONCAT71(uStack_117,local_118) -
                           *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (*pfVar8 == -1e+38) {
                *pfVar8 = 1e+09;
              }
            }
          }
          else {
            FUN_140471fb0(local_150[9],pfVar8[0x12],pfVar8,local_150);
          }
          if ((local_150[0] <= 0.0) && (*pfVar8 == -1e+38)) {
            if (local_150[9] == 3.44383e-41) {
              pfVar8[9] = (float)((uint)pfVar8[9] & 0x8000 ^ 0x6000);
              *pfVar8 = 0.0;
              fVar19 = 0.0;
              local_150[3] = 0.0;
              local_150[2] = 0.0;
              fVar21 = pfVar8[0x12];
              if (fVar21 != -NAN) {
                lVar11 = DAT_1407fa4a8;
                do {
                  lVar12 = (longlong)(int)fVar21 * 0x3810;
                  if (3 < *(int *)(lVar12 + 0x20 + lVar11)) {
                    fVar21 = *(float *)(lVar12 + 0x11f8 + lVar11);
                    if (fVar21 != -1e+38) {
                      local_150[2] = local_150[2] + fVar21;
                    }
                    fVar21 = *(float *)(lVar12 + 0x1110 + lVar11);
                    if (fVar19 < fVar21) {
                      fVar19 = fVar21;
                      local_150[3] = fVar21;
                    }
                  }
                  if (*(int *)(lVar12 + 0x1d20 + lVar11) != -1) {
                    FUN_140471ef0();
                    fVar19 = local_150[3];
                  }
                  fVar21 = *(float *)(lVar12 + 0x1d1c + lVar11);
                } while (fVar21 != -NAN);
                if (fVar19 != 0.0) {
                  pfVar8[3] = fVar19 / 695700.0;
                }
                if (local_150[2] != 0.0) {
                  pfVar8[2] = local_150[2] * 3.0034894e-06;
                }
              }
            }
            else {
              if ((((uint)pfVar8[9] & 0x7fff) == 0x7fff) &&
                 (pfVar8[9] = 2.11932e-41, DAT_1419b2f21 != '\0')) {
                FUN_1401dc7c0(pfVar8,local_f8,0);
                FUN_14047e180(pfVar8,&local_118);
                FUN_14029ddb0(plVar10,*(undefined4 *)((longlong)pfVar8 + 0x4e));
                if (0xf < uStack_100) {
                  if ((0xfff < uStack_100 + 1) &&
                     (0x1f < (CONCAT71(uStack_117,local_118) -
                             *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_108 = 0;
                uStack_100 = 0xf;
                local_118 = 0;
                if (7 < local_e0) {
                  if ((0xfff < local_e0 * 2 + 2) &&
                     (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
              }
              fVar21 = (float)FUN_1401d9e00(pfVar8);
              if (fVar21 == -1e+38) {
                fVar21 = 0.0;
              }
              else {
                fVar21 = (float)FUN_1405eca10();
              }
              *pfVar8 = fVar21;
              if (DAT_1419b2f21 != '\0') {
                FUN_1401dc7c0(pfVar8,local_f8,0);
                FUN_14047e180(pfVar8,&local_118);
                FUN_14029ddb0(plVar10,*(undefined4 *)((longlong)pfVar8 + 0x4e));
                if (0xf < uStack_100) {
                  if ((0xfff < uStack_100 + 1) &&
                     (0x1f < (CONCAT71(uStack_117,local_118) -
                             *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_108 = 0;
                uStack_100 = 0xf;
                local_118 = 0;
                if (7 < local_e0) {
                  if ((0xfff < local_e0 * 2 + 2) &&
                     (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
              }
            }
          }
          if ((0.0 < local_150[0]) && (local_150[0] != *pfVar8)) {
            if (((uint)pfVar8[0xf] & 0x20000000) == 0) {
              *pfVar8 = local_150[0];
            }
            if (0.0 < local_150[2]) {
              pfVar8[2] = local_150[2];
            }
            pfVar8[9] = (float)(((uint)local_150[9] ^ (uint)pfVar8[9]) & 0x8000 ^ (uint)local_150[9]
                               );
          }
          fVar21 = *pfVar8;
          FUN_1401de170(pfVar8);
          if ((((((uint)pfVar8[0xf] & 0x20000000) == 0) && (fVar21 != fVar20)) &&
              (0.0 < local_150[10])) && (local_150[10] != *pfVar8)) {
            *pfVar8 = local_150[10];
          }
          fVar20 = pfVar8[0xd] * pfVar8[0xd] + pfVar8[0xc] * pfVar8[0xc] + pfVar8[0xe] * pfVar8[0xe]
          ;
          if (fVar20 < 0.0) {
            fVar20 = (float)FUN_1405eeca0();
          }
          else {
            fVar20 = SQRT(fVar20);
          }
          fVar20 = fVar20 * 9.6962744e-08;
          if (0.004848137 <= fVar20) {
            fVar20 = 0.004848137;
          }
          fVar21 = local_150[3];
          if (0.00048481367 <= local_150[3]) {
            fVar21 = 0.00048481367;
          }
          fVar19 = pfVar8[3] * 695700.0 * 3.2407792e-14;
          if (fVar21 <= fVar19) {
            fVar21 = fVar19;
          }
          if (fVar20 <= fVar21) {
            fVar20 = fVar21;
          }
          pfVar8[0xb] = fVar20 * fVar20;
          fVar20 = pfVar8[7];
          if ((fVar20 == -1e+38) && (0.0 < local_150[7])) {
            pfVar8[7] = local_150[7];
            fVar20 = local_150[7];
          }
          if ((pfVar8[5] == -1e+38) && (0.0 < local_150[5])) {
            pfVar8[5] = local_150[5];
          }
          if ((pfVar8[6] == -1e+38) && (0.0 < local_150[6])) {
            pfVar8[6] = local_150[6];
          }
          if (((fVar20 == -1e+38) && (cVar3 = FUN_1401dd6b0(pfVar8), cVar3 == '\0')) &&
             (DAT_1419b2f20 != '\0')) {
            FUN_14047e180(pfVar8,&local_118);
            FUN_14029dbb0(plVar10,*(undefined4 *)((longlong)pfVar8 + 0x4e));
            if (0xf < uStack_100) {
              if ((0xfff < uStack_100 + 1) &&
                 (0x1f < (CONCAT71(uStack_117,local_118) -
                         *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          if (pfVar8[5] == -1e+38) {
            bVar2 = true;
LAB_1404737db:
            fVar20 = pfVar8[6];
            if (bVar2) {
              if (((uint)pfVar8[9] & 0x7800) == 0x5800) {
                fVar21 = (float)FUN_140443d50();
                pfVar8[5] = fVar21;
              }
              else {
                fVar21 = (float)FUN_140443d50();
                pfVar8[5] = fVar21;
              }
            }
            if (fVar20 == -1e+38) {
              fVar20 = (float)FUN_140443d50();
              pfVar8[6] = fVar20;
            }
          }
          else if (pfVar8[6] == -1e+38) {
            bVar2 = false;
            goto LAB_1404737db;
          }
          iVar13 = iVar13 + 1;
          lVar14 = lVar14 + 1;
        } while (iVar13 < DAT_1419b2f60);
      }
      lVar14 = DAT_1419b3070;
      lVar11 = DAT_1419b3068;
      if (DAT_1419b3068 != DAT_1419b3070) {
        do {
          FUN_14001b890(lVar11);
          lVar11 = lVar11 + 0x20;
        } while (lVar11 != lVar14);
        DAT_1419b3070 = DAT_1419b3068;
      }
      local_154 = 0xffffffff;
      local_120[0] = 0;
      (*(code *)*DAT_1419b2f80)(&DAT_1419b2f80,DAT_1419b2f88,&local_154,local_120);
      *(undefined4 *)((longlong)DAT_1419b2f88 * 0x68 + 0x5c + DAT_1419b3008) = local_154;
      local_154 = 0xffffffff;
      local_124 = 0;
      (*(code *)DAT_1419b2f80[1])(&DAT_1419b2f80,DAT_1419b2f88,&local_154,&local_124);
      *(undefined4 *)((longlong)DAT_1419b2f88 * 0x68 + 0x60 + DAT_1419b3008) = local_154;
      DAT_1419b3020 = 1;
      if (0 < DAT_1419b2f60) {
        if (DAT_1419b3040 == 0) {
          (*DAT_140801218)(1,&DAT_1419b3040);
          (*DAT_1408011f8)(DAT_1419b3040);
          (*DAT_140802078)(1,&DAT_1419b3044);
          (*DAT_140801fe0)(0x8892,DAT_1419b3044);
          FUN_14030be70(&DAT_140678550,3,0x18);
          (*DAT_140802078)(1,&DAT_1419b3048);
        }
        lVar14 = FUN_140332780(&DAT_1419b3030,DAT_1419b2f60,1);
        if (lVar14 == 0) {
          FUN_14029dca0("seStarOctree::InitParticles(): Unable to map the vertex buffer\n");
        }
        else {
          iVar13 = 0;
          if (0 < DAT_1419b2f60) {
            lVar11 = 0;
            puVar9 = (undefined4 *)(lVar14 + 0xc);
            do {
              puVar6 = (undefined4 *)(DAT_1419b2f78 + lVar11);
              *(undefined8 *)(puVar9 + -3) = *(undefined8 *)(puVar6 + 0xc);
              puVar9[-1] = puVar6[0xe];
              puVar9[1] = puVar6[0xb];
              if ((puVar6[0xf] & 0x4000000) == 0) {
                *puVar9 = *puVar6;
                FUN_1401dd5a0();
              }
              else {
                *puVar9 = 0;
                *(undefined2 *)((longlong)puVar9 + 10) = 0;
                *(undefined1 *)((longlong)puVar9 + 9) = 0;
                *(undefined1 *)(puVar9 + 2) = 0;
              }
              iVar13 = iVar13 + 1;
              lVar11 = lVar11 + 0x5a;
              puVar9 = puVar9 + 6;
            } while (iVar13 < DAT_1419b2f60);
          }
          (*DAT_140802180)(0x8892);
        }
      }
      FUN_14047bdc0(&DAT_1419b2f80);
      cVar3 = FUN_1401c8010(&DAT_1419b2f80);
      if (cVar3 != '\0') {
        FUN_14029dac0("DONE\n");
        return;
      }
      FUN_14029dca0("seStarCatalog::Init(): Error removing empty octree leafs\n");
      thunk_FUN_14014aa00(DAT_1419b2f78);
      DAT_1419b2f60 = 0;
    }
    FUN_14001f080(&DAT_1419faf50,0);
    FUN_14001f1c0(&DAT_1419faf50);
  }
  return;
}



/* 140473c90  FUN_140473c90  size=3997 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3997 bytes, 856 instrs, 89 branches; api: FUN_14014aa00; text: " LOADING STARS
   " "StarPointUniforms" "star_point.glsl" "StarSpriteUniforms" "star_sprite.glsl"
   "star_sprite_blur.glsl"; callers: 1, callees: 18 */

void FUN_140473c90(void)

{
  __uint64 *p_Var1;
  ushort uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  char cVar8;
  undefined8 uVar9;
  float *pfVar10;
  short sVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  longlong lVar16;
  short *psVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulonglong uVar24;
  longlong lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  char *local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  char *pcStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  char **local_88;
  char ***pppcStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  char **local_48 [4];
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_14029dac0("\nLOADING STARS\n");
  local_78 = 0;
  uStack_70 = 0xf0;
  uStack_6c = uStack_50._4_4_;
  local_b8 = 0xf;
  uStack_b0 = 0xf;
  local_c8 = (char *)0x696f705f72617473;
  pcStack_c0 = (char *)0x6c736c672e746e;
  local_a8 = "StarPointUniforms";
  pcStack_a0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarPointUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix;\n};\n"
  ;
  uStack_90 = CONCAT44(uStack_50._4_4_,0xf0);
  local_98 = 0;
  local_88 = &local_a8;
  pppcStack_80 = &local_88;
  FUN_1402ccf50(&DAT_1407fa4b0,&local_c8,&local_88,&DAT_140673b78,0);
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) && ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))))
    goto LAB_140474c19;
    thunk_FUN_14014aa00();
  }
  local_c8 = "StarSpriteUniforms";
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarSpriteUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; mat4x4 ModelViewOldMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_50._4_4_,0x130);
  local_a8 = (char *)0x0;
  pcStack_a0 = (char *)0x0;
  local_a8 = (char *)FUN_14001ae20(0x20);
  local_98 = 0x10;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"star_sprite.glsl",0x11);
  local_68 = local_c8;
  pcStack_60 = pcStack_c0;
  local_58 = local_b8;
  uStack_50 = uStack_b0;
  local_88 = &local_68;
  pppcStack_80 = local_48;
  FUN_1402ccf50(&DAT_1407fa5c0,&local_a8,&local_88,&DAT_140673b78,0);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    goto LAB_140474c19;
    thunk_FUN_14014aa00();
  }
  local_c8 = "StarSpriteUniforms";
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarSpriteUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; mat4x4 ModelViewOldMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_50._4_4_,0x130);
  local_a8 = (char *)0x0;
  pcStack_a0 = (char *)0x0;
  local_a8 = (char *)FUN_14001ae20(0x20);
  local_98 = 0x15;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"star_sprite_blur.glsl",0x16);
  local_68 = local_c8;
  pcStack_60 = pcStack_c0;
  local_58 = local_b8;
  uStack_50 = uStack_b0;
  local_88 = &local_68;
  pppcStack_80 = local_48;
  FUN_1402ccf50(&DAT_1407fa6d0,&local_a8,&local_88,&DAT_140673b78,0);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    goto LAB_140474c19;
    thunk_FUN_14014aa00();
  }
  local_c8 = "StarMapPointUniforms";
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarMapPointUniforms {\n    vec4 Param; vec2Packed Param2; vec2Packed Aspect; vec4 ViewPort; vec4 Clip; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_50._4_4_,0xc0);
  local_a8 = (char *)0x0;
  pcStack_a0 = (char *)0x0;
  local_a8 = (char *)FUN_14001ae20(0x20);
  local_98 = 0x13;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"star_map_point.glsl",0x14);
  local_68 = local_c8;
  pcStack_60 = pcStack_c0;
  local_58 = local_b8;
  uStack_50 = uStack_b0;
  local_88 = &local_68;
  pppcStack_80 = local_48;
  FUN_1402ccf50(&DAT_1407fa7e0,&local_a8,&local_88,&DAT_140673b78,0);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    goto LAB_140474c19;
    thunk_FUN_14014aa00();
  }
  local_c8 = "StarMapLineUniforms";
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarMapLineUniforms {\n    vec4 Param; vec4 Color; vec4 Clip; vec4 NormFade; vec4 ViewPort; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_50._4_4_,0xd0);
  local_a8 = (char *)0x0;
  pcStack_a0 = (char *)0x0;
  local_a8 = (char *)FUN_14001ae20(0x20);
  local_98 = 0x12;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"star_map_line.glsl",0x13);
  local_68 = local_c8;
  pcStack_60 = pcStack_c0;
  local_58 = local_b8;
  uStack_50 = uStack_b0;
  local_88 = &local_68;
  pppcStack_80 = local_48;
  FUN_1402ccf50(&DAT_1407fa8f0,&local_a8,&local_88,&DAT_140673b78,0);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    goto LAB_140474c19;
    thunk_FUN_14014aa00();
  }
  local_c8 = "StarMapMarkUniforms";
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarMapMarkUniforms {\n    vec4 Param; vec4 Color; vec4 Clip; vec4 NormFade; vec4 ViewPort; vec2 MarkRad; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix; mat4x4 ModelViewProjMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_50._4_4_,0x120);
  local_a8 = (char *)0x0;
  pcStack_a0 = (char *)0x0;
  local_a8 = (char *)FUN_14001ae20(0x20);
  local_98 = 0x12;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"star_map_mark.glsl",0x13);
  local_68 = local_c8;
  pcStack_60 = pcStack_c0;
  local_58 = local_b8;
  uStack_50 = uStack_b0;
  local_88 = &local_68;
  pppcStack_80 = local_48;
  FUN_1402ccf50(&DAT_1407faa00,&local_a8,&local_88,"Texture",0);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))))
    {
LAB_140474c19:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  _DAT_1419b2dd0 = 0;
  DAT_1419b2dcc = 0;
  _DAT_1419b2dd8 = 0;
  iVar19 = 2;
  _DAT_1419b2f38 = 0x200000002;
  _DAT_1419b2f20 = 0;
  DAT_1419b2f28 = &DAT_1406b78f8;
  DAT_1419b2f30 = "stars";
  DAT_1419b2f22 = 1;
  FUN_14005bb60(&DAT_1419b2ef0,0x400);
  (*(code *)DAT_1419b2dc0[4])(&DAT_1419b2dc0);
  if ((int)DAT_1419b2f60 < 1) {
    FUN_14029dfe0("LoadStars(): Stars catalog is empty\nDONE\n");
    DAT_1419b2f60 = 0;
    FUN_14001f080(&DAT_1419faf50,0);
    FUN_14001f1c0(&DAT_1419faf50);
    return;
  }
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING STARS:  Merging duplicates");
  FUN_14029dec0("Merging duplicate stars\n");
  FUN_14005bc20();
  iVar12 = 0;
  DAT_1419b2f40 = 0;
  lVar16 = (DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110;
  if (lVar16 != 0) {
    piVar13 = (int *)(DAT_1419b2ef0 + 0x90);
    do {
      if (((*(byte *)((longlong)piVar13 + -0x2e) & 3) == 0) && (1 < *piVar13 + 1)) {
        DAT_1419b2f40 = iVar12 + *piVar13 + 1;
        iVar12 = DAT_1419b2f40;
      }
      piVar13 = piVar13 + 0x44;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (iVar12 != 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)iVar12;
    uVar9 = SUB168(ZEXT816(2) * auVar4,0);
    if (SUB168(ZEXT816(2) * auVar4,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    lVar16 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    uVar24 = 0;
    DAT_1419b2f58 = lVar16;
    if ((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110 != 0) {
      lVar20 = 0;
      do {
        *(undefined2 **)(DAT_1419b2ef0 + 0x78 + lVar20) = &DAT_140807c20;
        if (((*(byte *)(DAT_1419b2ef0 + 0x62 + lVar20) & 3) == 0) &&
           (iVar12 = *(int *)(DAT_1419b2ef0 + 0x90 + lVar20) + 1, 1 < iVar12)) {
          *(longlong *)(DAT_1419b2ef0 + 0x78 + lVar20) = lVar16;
          puVar22 = (undefined8 *)(DAT_1419b2ef0 + 0x80 + lVar20);
          if (7 < *(ulonglong *)(DAT_1419b2ef0 + 0x98 + lVar20)) {
            puVar22 = (undefined8 *)*puVar22;
          }
          FUN_1401359b0(lVar16,(longlong)iVar12,puVar22);
          lVar16 = lVar16 + (longlong)iVar12 * 2;
        }
        uVar24 = uVar24 + 1;
        lVar20 = lVar20 + 0x110;
      } while (uVar24 < (ulonglong)((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110));
    }
  }
  FUN_14029dec0("Building stars octree\n");
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING STARS:  Building octree");
  uVar24 = (ulonglong)DAT_1419b2f60;
  if ((int)DAT_1419b2f60 < 0x7531) {
    dVar27 = 200.0;
  }
  else if ((int)DAT_1419b2f60 < 0x30d41) {
    iVar19 = 4;
    dVar27 = 300.0;
  }
  else if ((int)DAT_1419b2f60 < 0x927c1) {
    iVar19 = 5;
    dVar27 = 550.0;
  }
  else if ((int)DAT_1419b2f60 < 0x16e361) {
    iVar19 = 6;
    dVar27 = 1000.0;
  }
  else {
    iVar19 = 7;
    dVar27 = 1600.0;
  }
  if (DAT_1419b2ff8 < 1) {
    DAT_1419b2ff8 = iVar19;
  }
  if (((_DAT_1419b2fb0 <= 0.0) || (_DAT_1419b2fb8 <= 0.0)) || (_DAT_1419b2fc0 <= 0.0)) {
    _DAT_1419b2fb0 = dVar27;
    _DAT_1419b2fb8 = dVar27;
    _DAT_1419b2fc0 = dVar27;
  }
  if (((DAT_1419b2f98 == 0.0) && (DAT_1419b2fa0 == 0.0)) && (DAT_1419b2fa8 == 0.0)) {
    DAT_1419b2f98 = 1.0;
    DAT_1419b2fa0 = 1.0;
    DAT_1419b2fa8 = 1.0;
  }
  _DAT_1419b2ff0 = 1e+39;
  _DAT_1419b2fc8 = -1e+39;
  dVar29 = 1e+39;
  dVar27 = 1e+39;
  dVar26 = -1e+39;
  dVar28 = -1e+39;
  if (0 < (int)DAT_1419b2f60) {
    pfVar10 = (float *)(DAT_1419b2ef0 + 0x38);
    _DAT_1419b2ff0 = 1e+39;
    do {
      if ((*(byte *)((longlong)pfVar10 + 0x2a) & 3) == 0) {
        if ((double)*pfVar10 < dVar27) {
          dVar27 = (double)*pfVar10;
        }
        if ((double)pfVar10[1] < dVar29) {
          dVar29 = (double)pfVar10[1];
        }
        if ((double)pfVar10[2] < _DAT_1419b2ff0) {
          _DAT_1419b2ff0 = (double)pfVar10[2];
        }
        if (_DAT_1419b2fc8 < (double)*pfVar10) {
          _DAT_1419b2fc8 = (double)*pfVar10;
        }
        if (dVar28 < (double)pfVar10[1]) {
          dVar28 = (double)pfVar10[1];
        }
        if (dVar26 < (double)pfVar10[2]) {
          dVar26 = (double)pfVar10[2];
        }
      }
      pfVar10 = pfVar10 + 0x44;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  DAT_1419b2fe0 = dVar27 + -1.0;
  DAT_1419b2fe8 = dVar29 + -1.0;
  _DAT_1419b2ff0 = _DAT_1419b2ff0 + -1.0;
  _DAT_1419b2fc8 = _DAT_1419b2fc8 + 1.0;
  DAT_1419b2fd0 = dVar28 + 1.0;
  DAT_1419b2fd8 = dVar26 + 1.0;
  cVar8 = FUN_1401c5810(&DAT_1419b2f80);
  if (cVar8 == '\0') {
    pcVar14 = "seStarCatalog::Load(): Error building stars octree\n";
  }
  else {
    uVar23 = 0;
    uVar24 = 0;
    DAT_1419b2f64 = 0;
    iVar19 = 0;
    if (0 < (int)DAT_1419b2f60) {
      lVar16 = 0;
      uVar18 = DAT_1419b2f60;
      do {
        uVar2 = *(ushort *)(lVar16 + 0x62 + DAT_1419b2ef0);
        if ((uVar2 & 3) == 0) {
          if ((uVar2 & 0x20) != 0) {
            DAT_1419b2f64 = (int)uVar24 + 1;
            uVar24 = (ulonglong)DAT_1419b2f64;
          }
          iVar12 = FUN_1401c7f50(&DAT_1419b2f80,DAT_1419b2f88,DAT_1419b2ef0 + 0x38 + lVar16);
          if (iVar12 != 0x7fffffff) {
            piVar13 = (int *)((longlong)iVar12 * 0x50 + 0x40 + DAT_1419b3010);
            *piVar13 = *piVar13 + 1;
            uVar23 = uVar23 + 1;
            uVar24 = (ulonglong)DAT_1419b2f64;
            uVar18 = DAT_1419b2f60;
          }
        }
        iVar19 = iVar19 + 1;
        lVar16 = lVar16 + 0x110;
      } while (iVar19 < (int)uVar18);
    }
    iVar19 = 0;
    iVar12 = 0;
    if (0 < DAT_1419b3000) {
      lVar16 = 0;
      do {
        iVar3 = *(int *)(lVar16 + 0x40 + DAT_1419b3010);
        if (iVar3 == 0) {
          *(undefined4 *)(lVar16 + 0x3c + DAT_1419b3010) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x40 + DAT_1419b3010) = 0xffffffff;
        }
        else {
          *(int *)(lVar16 + 0x3c + DAT_1419b3010) = iVar19;
          *(int *)(lVar16 + 0x40 + DAT_1419b3010) = iVar19 + -1;
          iVar19 = iVar19 + iVar3;
        }
        iVar12 = iVar12 + 1;
        lVar16 = lVar16 + 0x50;
      } while (iVar12 < DAT_1419b3000);
    }
    uVar24 = (ulonglong)(int)uVar23;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar24;
    uVar9 = SUB168(ZEXT816(0x5a) * auVar5,0);
    if (SUB168(ZEXT816(0x5a) * auVar5,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    local_88 = (char **)FUN_1400ca748(uVar9,&PTR_14062d8a0);
    if (local_88 == (char **)0x0) {
      DAT_1419b2f78 = (char **)0x0;
    }
    else {
      DAT_1419b2f78 = local_88;
      if (uVar23 != 0) {
        puVar15 = (undefined4 *)((longlong)local_88 + 0xc);
        do {
          puVar15[1] = 0xfe967699;
          *puVar15 = 0xfe967699;
          puVar15[-1] = 0xfe967699;
          puVar15[-2] = 0xfe967699;
          puVar15[-3] = 0xfe967699;
          puVar15[5] = 0xfe967699;
          puVar15[4] = 0xfe967699;
          puVar15[3] = 0xfe967699;
          puVar15[2] = 0xfe967699;
          puVar15[6] = 0x7fff;
          *(undefined2 *)(puVar15 + 7) = 0xffff;
          *(undefined8 *)(puVar15 + 8) = 0;
          *(undefined8 *)(puVar15 + 10) = 0;
          *(undefined8 *)(puVar15 + 0xc) = 0;
          puVar15[0xe] = 0;
          puVar15[0xf] = 0xffffffff;
          *(undefined2 *)(puVar15 + 0x10) = 0xffff;
          *(undefined4 *)((longlong)puVar15 + 0x42) = 0xffffffff;
          *(undefined8 *)((longlong)puVar15 + 0x46) = 0;
          puVar15 = (undefined4 *)((longlong)puVar15 + 0x5a);
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
    }
    if (DAT_1419b2f78 != (char **)0x0) {
      if (0 < (int)DAT_1419b2f64) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = (longlong)(int)DAT_1419b2f64;
        uVar9 = SUB168(ZEXT816(4) * auVar6,0);
        if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        DAT_1419b3080 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      }
      iVar19 = 0;
      if (0 < (int)DAT_1419b2f60) {
        lVar20 = 0;
        lVar16 = 0;
        do {
          lVar21 = DAT_1419b2ef0 + lVar16;
          if (((*(byte *)(lVar21 + 0x62) & 3) == 0) &&
             (iVar12 = FUN_1401c7f50(&DAT_1419b2f80,DAT_1419b2f88,lVar21 + 0x38),
             iVar12 != 0x7fffffff)) {
            lVar25 = (longlong)iVar12 * 0x50;
            piVar13 = (int *)(DAT_1419b3010 + 0x40 + lVar25);
            *piVar13 = *piVar13 + 1;
            (*(code *)*DAT_1419b2dc0)
                      (&DAT_1419b2dc0,
                       (longlong)*(int *)(DAT_1419b3010 + 0x40 + lVar25) * 0x5a +
                       (longlong)DAT_1419b2f78,lVar21);
            if ((*(byte *)(lVar21 + 0x62) & 0x20) != 0) {
              *(undefined4 *)(lVar20 + DAT_1419b3080) =
                   *(undefined4 *)(DAT_1419b3010 + 0x40 + lVar25);
              lVar20 = lVar20 + 4;
            }
          }
          iVar19 = iVar19 + 1;
          lVar16 = lVar16 + 0x110;
        } while (iVar19 < (int)DAT_1419b2f60);
      }
      FUN_14029dec0("bin cat stars: %d\n",DAT_1419b3060);
      FUN_14029dec0("csv cat stars: %d\n",DAT_1419b3064);
      FUN_14029dec0("sc  cat stars: %d\n",_DAT_1419b2dd8 & 0xffffffff);
      FUN_14029dec0("sc  del stars: %d\n",DAT_1419b2ddc);
      FUN_14029dec0("Merged  stars: %d\n",DAT_1419b2dcc);
      FUN_14029dec0("Deleted stars: %d\n",_DAT_1419b2dd0 & 0xffffffff);
      FUN_14029dec0("Failed  stars: %d\n",DAT_1419b2dd4);
      FUN_14029dec0("Final   stars: %d\n",uVar23);
      FUN_14029dec0("Central stars: %d\n",DAT_1419b2f64);
      iVar19 = 0;
      DAT_140798e9c = 0;
      if (0 < (int)uVar23) {
        puVar22 = (undefined8 *)((longlong)DAT_1419b2f78 + 0x52);
        uVar24 = (ulonglong)uVar23;
        do {
          psVar17 = (short *)*puVar22;
          sVar11 = *psVar17;
          uVar18 = (uint)(sVar11 != 0);
          if (sVar11 != 0) {
            uVar18 = (uint)(sVar11 != 0);
            do {
              uVar7 = uVar18 + 1;
              if (sVar11 != 0x2f) {
                uVar7 = uVar18;
              }
              uVar18 = uVar7;
              psVar17 = psVar17 + 1;
              sVar11 = *psVar17;
            } while (sVar11 != 0);
          }
          iVar19 = iVar19 + uVar18;
          puVar22 = (undefined8 *)((longlong)puVar22 + 0x5a);
          uVar24 = uVar24 - 1;
          DAT_140798e9c = iVar19;
        } while (uVar24 != 0);
      }
      DAT_1419b2dc8 = uVar23;
      DAT_1419b2f60 = uVar23;
      if (DAT_1419b2f48 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)DAT_1419b2f48 + -8);
        _eh_vector_destructor_iterator_(DAT_1419b2f48,0x28,*p_Var1,FUN_1401a9b60);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
      }
      if (DAT_1419b2f50 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)DAT_1419b2f50 + -8);
        _eh_vector_destructor_iterator_(DAT_1419b2f50,0x28,*p_Var1,FUN_1401a9ba0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
      }
      _DAT_1419b2f38 = 0;
      if (DAT_1419b2ef0 != DAT_1419b2ef8) {
        FUN_14005c4d0();
        DAT_1419b2ef8 = DAT_1419b2ef0;
      }
      DAT_1419b2f23 = 1;
      goto LAB_140474be2;
    }
    pcVar14 = "seStarCatalog::Load(): Can\'t allocate memory for Star[] array\n";
  }
  FUN_14029dca0(pcVar14);
  if (DAT_1419b2ef0 != DAT_1419b2ef8) {
    FUN_14005c4d0();
    DAT_1419b2ef8 = DAT_1419b2ef0;
  }
  DAT_1419b2f60 = 0;
  FUN_14001f080(&DAT_1419faf50,0);
  FUN_14001f1c0(&DAT_1419faf50);
LAB_140474be2:
  FUN_14029dac0("DONE\n");
  return;
}



/* 140474c40  seStarCatalog::vfunction5  size=947 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 947 bytes, 233 instrs, 18 branches; api: FUN_14014aa00; text: "Loading star
   catalogs " "LOADING STARS:  "%S""; callers: 0, callees: 11 */

void __thiscall seStarCatalog::vfunction5(seStarCatalog *this)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 auStackY_a8 [32];
  int local_78 [2];
  longlong local_70 [3];
  undefined4 local_58;
  longlong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_14029dec0("Loading star catalogs\n");
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0x2ea84a7;
  local_70[0] = 0;
  local_70[1] = 0;
  iVar1 = 0;
  local_70[2] = 0;
  local_78[0] = 0;
  uStack_48 = 0;
  local_40 = 5;
  uStack_38 = 0xf;
  local_50 = 0x7461642e2a;
  local_58 = 0;
  FUN_14028f8e0(local_78,&DAT_140d94bb8);
  FUN_14028f490(local_78);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar4 = 0;
  if (0 < local_78[0]) {
    lVar2 = 0;
    do {
      puVar3 = (undefined8 *)(local_70[0] + 0x40 + lVar2);
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING STARS:  \"%S\"",puVar3);
      FUN_140475990(this,local_70[0] + 0x40 + lVar2);
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar4 < local_78[0]);
  }
  uStack_48 = 0;
  local_40 = 5;
  uStack_38 = 0xf;
  local_50 = 0x7673632e2a;
  local_58 = 0;
  FUN_140041ee0(local_70);
  FUN_14028f8e0(local_78,&DAT_140d94bb8);
  FUN_14028f490(local_78);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar4 = 0;
  if (0 < local_78[0]) {
    lVar2 = 0;
    do {
      puVar3 = (undefined8 *)(local_70[0] + 0x40 + lVar2);
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING STARS:  \"%S\"",puVar3);
      FUN_140475000(this,local_70[0] + 0x40 + lVar2);
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar4 < local_78[0]);
  }
  uStack_48 = 0;
  local_40 = 4;
  uStack_38 = 0xf;
  local_50 = 0x63732e2a;
  local_58 = 0;
  FUN_140041ee0(local_70);
  FUN_14028f8e0(local_78,&DAT_140d94bb8);
  FUN_14028f490(local_78);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) && (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0 < local_78[0]) {
    lVar2 = 0;
    do {
      puVar3 = (undefined8 *)(local_70[0] + 0x40 + lVar2);
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING STARS:  \"%S\"",puVar3);
      FUN_140475fb0(this,local_70[0] + 0x40 + lVar2);
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar1 < local_78[0]);
  }
  *(int *)&(this->seStarCatalog_data).field_0x50 =
       (int)((*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x130 -
             *(longlong *)&(this->seCatalog<seCatStar>_data).field_0x128) / 0x110);
  FUN_140041f40(local_70);
  return;
}



/* 140475000  FUN_140475000  size=2430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2430 bytes, 485 instrs, 37 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "SpecClass" "MassSol" "RadSol" "Temperature"
   "Loading csv file" "seStarCatalog::ReadCsvCatalog(): Error opening the file "; callers: 1,
   callees: 23 */

undefined8 FUN_140475000(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  float fVar3;
  ulonglong uVar4;
  longlong lVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 ***pppuVar10;
  undefined8 ***pppuVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStackY_7c8 [32];
  uint local_798;
  undefined4 local_794;
  longlong local_790;
  float local_788;
  float local_784;
  float local_780;
  float local_77c;
  longlong local_778;
  undefined4 local_770;
  undefined4 local_76c;
  undefined4 local_768;
  longlong local_760 [4];
  undefined8 local_740;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined8 local_730;
  ulonglong uStack_728;
  undefined8 *local_718;
  undefined8 ***local_710;
  undefined8 uStack_708;
  undefined8 local_700;
  ulonglong local_6f8;
  ulonglong local_6f0;
  undefined8 local_6e0;
  longlong local_6d8;
  longlong local_6d0;
  undefined8 local_6c8;
  longlong local_6c0;
  longlong local_6b8;
  ulonglong local_6b0;
  undefined4 local_6a8;
  undefined1 local_6a0;
  undefined2 local_69f;
  undefined8 local_29c;
  longlong local_290;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_7c8;
  uStack_270 = 0;
  local_268 = 4;
  uStack_260 = 0xf;
  local_278 = 0x656d614e;
  local_258 = 4;
  uStack_248 = 0;
  local_240 = 2;
  local_238 = 0xf;
  local_250 = 0x4152;
  local_230 = 2;
  uStack_220 = 0;
  local_218 = 3;
  uStack_210 = 0xf;
  local_228 = 0x636544;
  local_208 = 2;
  uStack_1f8 = 0;
  local_1f0 = 4;
  local_1e8 = 0xf;
  local_200 = 0x74736944;
  local_1e0 = 2;
  uStack_1d0 = 0;
  local_1c8 = 7;
  uStack_1c0 = 0xf;
  local_1d8 = 0x6e67614d707041;
  local_1b8 = 2;
  local_1a0 = 9;
  local_198 = 0xf;
  local_1b0 = 0x73616c4363657053;
  uStack_1a8 = 0x73;
  local_190 = 4;
  uStack_180 = 0;
  local_178 = 7;
  uStack_170 = 0xf;
  local_188 = 0x6c6f537373614d;
  local_168 = 2;
  uStack_158 = 0;
  local_150 = 6;
  local_148 = 0xf;
  local_160 = 0x6c6f53646152;
  local_140 = 2;
  local_128 = 0xb;
  uStack_120 = 0xf;
  local_138 = 0x74617265706d6554;
  uStack_130 = 0x657275;
  local_118 = 2;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = 0;
  local_f0 = 5;
  uStack_708 = 0;
  local_700 = 0;
  local_6f8 = 0xf;
  local_710 = (undefined8 ***)0x0;
  local_6f0 = 0;
  local_6e0 = 0;
  local_6d8 = DAT_140d946d8;
  local_6d0 = DAT_140d946d8;
  local_6b8 = 0;
  local_6b0 = 0x27ff;
  local_6a8 = 0xffffffff;
  local_6c8 = 0;
  local_6c0 = 0;
  local_6a0 = 0;
  local_29c = 0;
  local_290 = 0;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_718 = &local_278;
  local_69f = 0x2c00;
  cVar7 = FUN_1402955c0(&local_710,param_2,&DAT_1406800c8,"Loading csv file");
  if (cVar7 == '\0') {
    FUN_14029dca0("seStarCatalog::ReadCsvCatalog(): Error opening the file\n");
    uVar12 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x82) = 0;
    *(longlong *)(param_1 + 0x88) = local_6d8 + -0xbc191380;
    uVar2 = (undefined2)((*(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148)) / 0x28);
    *(undefined2 *)(param_1 + 0x86) = uVar2;
    *(undefined2 *)(param_1 + 0x84) = uVar2;
    FUN_14005c140(param_1,&local_710,DAT_14075eb88);
    FUN_14005bb60(param_1 + 0x130,100000);
    cVar7 = FUN_140289900(&local_718,&local_790);
    if (cVar7 != '\0') {
      plVar1 = (longlong *)(param_1 + 0xa0);
      do {
        lVar5 = local_790;
        *(undefined4 *)(param_1 + 0x94) = (undefined4)local_6c8;
        *(undefined4 *)(param_1 + 0x90) = (undefined4)local_6c8;
        local_760[0] = 0;
        local_760[1] = 0;
        local_760[2] = 0;
        local_760[3] = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (*(char *)(local_790 + lVar13) != '\0');
        FUN_14001ae90(local_760,local_790);
        FUN_1402549e0(&local_740,local_760);
        if (plVar1 != &local_740) {
          if (7 < *(ulonglong *)(param_1 + 0xb8)) {
            lVar13 = *plVar1;
            lVar9 = lVar13;
            if ((0xfff < *(ulonglong *)(param_1 + 0xb8) * 2 + 2) &&
               (lVar9 = *(longlong *)(lVar13 + -8), 0x1f < (lVar13 - lVar9) - 8U))
            goto LAB_140475957;
            thunk_FUN_14014aa00(lVar9);
          }
          *(uint *)plVar1 = CONCAT22(local_740._2_2_,(undefined2)local_740);
          *(undefined4 *)(param_1 + 0xa4) = local_740._4_4_;
          *(undefined4 *)(param_1 + 0xa8) = uStack_738;
          *(undefined4 *)(param_1 + 0xac) = uStack_734;
          *(undefined8 *)(param_1 + 0xb0) = local_730;
          *(ulonglong *)(param_1 + 0xb8) = uStack_728;
          local_730 = 0;
          uStack_728 = 7;
          local_740._0_2_ = 0;
        }
        if (7 < uStack_728) {
          lVar13 = CONCAT44(local_740._4_4_,CONCAT22(local_740._2_2_,(undefined2)local_740));
          if ((0xfff < uStack_728 * 2 + 2) && (0x1f < (lVar13 - *(longlong *)(lVar13 + -8)) - 8U)) {
LAB_140475957:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_730 = 0;
        uStack_728 = 7;
        local_740._0_2_ = 0;
        if (0xf < (ulonglong)local_760[3]) {
          if ((0xfff < local_760[3] + 1U) &&
             (0x1f < (local_760[0] - *(longlong *)(local_760[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        fVar6 = local_780;
        if (local_77c == -1e+38) {
          uVar14 = 0;
        }
        else {
          FUN_1405eb800(ABS(local_780));
          uVar14 = FUN_1405eca10(0x41200000);
        }
        *(undefined4 *)(param_1 + 0x28) = uVar14;
        *(undefined4 *)(param_1 + 0x30) = local_770;
        *(undefined4 *)(param_1 + 0x34) = local_76c;
        *(undefined4 *)(param_1 + 0x38) = local_768;
        local_760[0] = 0;
        local_760[1] = 0;
        local_760[2] = 0;
        local_760[3] = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (*(char *)(local_778 + lVar13) != '\0');
        FUN_14001ae90(local_760,local_778);
        cVar7 = FUN_1401da560(param_1 + 0x28,local_760);
        if (0xf < (ulonglong)local_760[3]) {
          if ((0xfff < local_760[3] + 1U) &&
             (0x1f < (local_760[0] - *(longlong *)(local_760[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pppuVar10 = (undefined8 ***)(param_1 + 0x28);
        if (cVar7 == '\0') {
          pppuVar11 = &local_710;
          if (0xf < local_6f8) {
            pppuVar11 = local_710;
          }
          cVar7 = FUN_1401d8980(pppuVar10,pppuVar11);
          uVar14 = extraout_XMM0_Da;
          if ((cVar7 == '\0') && (*(char *)(param_1 + 0x161) != '\0')) {
            pppuVar10 = &local_710;
            if (0xf < local_6f8) {
              pppuVar10 = local_710;
            }
            uVar14 = FUN_14029ddb0(pppuVar10,local_6c8 & 0xffffffff,
                                   "Star \"%s\"\tinvalid spectral class \"%s\"\n",lVar5);
          }
        }
        else {
          pppuVar11 = &local_710;
          if (0xf < local_6f8) {
            pppuVar11 = local_710;
          }
          uVar14 = FUN_1401d8470(pppuVar10,pppuVar11,local_6c8 & 0xffffffff,lVar5);
        }
        FUN_1401bb980(uVar14,plVar1,&local_794);
        *(undefined4 *)(param_1 + 0x68) = local_794;
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff000000;
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | local_798 & 0xffffff;
        fVar17 = local_784 * 0.017453292;
        fVar3 = local_788 * 0.2617994;
        fVar15 = (float)FUN_1405ea8a0(fVar17);
        fVar16 = (float)FUN_1405ee1b0(fVar3);
        *(float *)(param_1 + 0x58) = fVar16 * fVar6 * fVar15;
        fVar17 = (float)FUN_1405ee1b0(fVar17);
        *(float *)(param_1 + 0x5c) = fVar17 * fVar6;
        fVar17 = (float)FUN_1405ea8a0(fVar3);
        *(float *)(param_1 + 0x60) = fVar17 * fVar6 * fVar15;
        if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
          FUN_14005db70(param_1 + 0x130);
        }
        else {
          seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                    (pppuVar10,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
          *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
        }
        *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
        cVar7 = FUN_140289900(&local_718,&local_790);
      } while (cVar7 != '\0');
    }
    if ((int)local_6f0 != 0) {
      if (local_6b8 != 0) {
        thunk_FUN_14014aa00();
      }
      local_6b8 = 0;
      local_6b0 = local_6b0 & 0xffffffff;
      uVar4 = local_6c8 >> 0x20;
      local_6c8 = local_6c8 & 0xffffffff00000000;
      if ((int)local_6f0 == 2) {
        if ((local_6c0 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_6c0 + 0x38) + (longlong)(int)uVar4 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_6c0 + 0x38) + (longlong)local_6c8._4_4_ * 8));
        }
      }
      else if ((int)local_6f0 == 1) {
        FUN_1401405fc(local_6e0);
      }
      local_6c0 = 0;
      local_6f0 = local_6f0 & 0xffffffff00000000;
      local_6e0 = 0;
    }
    if (local_290 != 0) {
      thunk_FUN_14014aa00();
    }
    local_290 = 0;
    local_29c = 0;
    uVar12 = 1;
  }
  FUN_140289860(&local_718);
  _eh_vector_destructor_iterator_(&local_278,0x28,10,thunk_FUN_14001b7b0);
  return uVar12;
}



/* 140475990  FUN_140475990  size=1550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1550 bytes, 410 instrs, 64 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading star catalog" "seStarCatalog::ReadBinCatalog(): Can't allocate memory to reading the
   ..." "seStarCatalog::ReadBinCatalog(): Error reading file "%s" "
   "seStarCatalog::ReadBinCatalog(): File "%s" is corrupted or has unknown..."; callers: 1, callees:
   12 */

undefined8 FUN_140475990(longlong param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  void *_DstBuf;
  undefined8 *puVar7;
  uint uVar8;
  size_t sVar9;
  undefined4 *puVar10;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  FILE *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  undefined4 local_50;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_d8;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  local_98 = 0;
  local_88 = (FILE *)0x0;
  local_80 = DAT_140d946d8;
  local_78 = DAT_140d946d8;
  local_60 = 0;
  local_58 = 0x27ff;
  local_50 = 0xffffffff;
  local_70 = 0;
  local_68 = 0;
  cVar3 = FUN_1402974f0(&local_b8,0,&DAT_14067ff88,"Loading star catalog");
  iVar4 = (int)local_98;
  if (cVar3 != '\0') {
    if ((int)local_98 != 0) {
      if ((int)local_98 == 2) {
        iVar4 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8),
                           &local_48,8);
        uVar5 = (ulonglong)(longlong)iVar4 >> 3;
      }
      else {
        if ((int)local_98 != 1) goto LAB_140475e5a;
        uVar5 = fread(&local_48,8,1,local_88);
      }
      if ((((uVar5 == 1) && (local_48 == 'S')) && (local_47 == 'C')) &&
         ((local_46 == '0' && (local_45 == '0')))) {
        local_44 = *(int *)(param_1 + 0x2a0) + local_44;
        *(int *)(param_1 + 0x2a0) = local_44;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (longlong)local_44;
        uVar6 = SUB168(ZEXT816(0x1a) * auVar1,0);
        if (SUB168(ZEXT816(0x1a) * auVar1,8) != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        _DstBuf = (void *)FUN_1400ca748(uVar6,&PTR_14062d8a0);
        if (_DstBuf == (void *)0x0) {
          if (0xf < (ulonglong)param_2[3]) {
            param_2 = (undefined8 *)*param_2;
          }
          FUN_14029dca0("seStarCatalog::ReadBinCatalog(): Can\'t allocate memory to reading the file \"%s\"\n"
                        ,param_2);
          if ((int)local_98 != 0) {
            if (local_60 != 0) {
              thunk_FUN_14014aa00();
            }
            local_60 = 0;
            local_58 = local_58 & 0xffffffff;
            uVar5 = local_70 >> 0x20;
            local_70 = local_70 & 0xffffffff00000000;
            if ((int)local_98 == 2) {
              if ((local_68 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
                 iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
              }
            }
            else if ((int)local_98 == 1) {
              FUN_1401405fc(local_88);
            }
            local_68 = 0;
            local_98 = local_98 & 0xffffffff00000000;
            local_88 = (FILE *)0x0;
          }
          *(undefined4 *)(param_1 + 0x2a0) = 0;
          iVar4 = 0;
          goto LAB_140475eec;
        }
        if ((int)local_98 == 0) {
LAB_140475bfd:
          sVar9 = 0;
        }
        else if ((int)local_98 == 2) {
          iVar4 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8),
                             _DstBuf,*(int *)(param_1 + 0x2a0) * 0x1a);
          sVar9 = (ulonglong)(longlong)iVar4 / 0x1a;
        }
        else {
          if ((int)local_98 != 1) goto LAB_140475bfd;
          sVar9 = fread(_DstBuf,0x1a,(longlong)*(int *)(param_1 + 0x2a0),local_88);
        }
        if (sVar9 == (longlong)*(int *)(param_1 + 0x2a0)) {
          if ((int)local_98 != 0) {
            iVar4 = (int)local_98;
            if (local_60 != 0) {
              thunk_FUN_14014aa00(local_60);
              iVar4 = (int)local_98;
            }
            local_60 = 0;
            local_58 = local_58 & 0xffffffff;
            uVar5 = local_70 >> 0x20;
            local_70 = local_70 & 0xffffffff00000000;
            if (iVar4 == 2) {
              if ((local_68 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
                 iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
              }
            }
            else if (iVar4 == 1) {
              FUN_1401405fc(local_88);
            }
            local_68 = 0;
            local_98 = local_98 & 0xffffffff00000000;
            local_88 = (FILE *)0x0;
          }
          FUN_14005bb60(param_1 + 0x130,(longlong)*(int *)(param_1 + 0x2a0));
          puVar7 = (undefined8 *)(param_1 + 0xa0);
          *(undefined8 *)(param_1 + 0xb0) = 0;
          if (7 < *(ulonglong *)(param_1 + 0xb8)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          *(undefined2 *)puVar7 = 0;
          *(undefined2 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = local_80;
          uVar2 = (undefined2)
                  ((*(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148)) / 0x28);
          *(undefined2 *)(param_1 + 0x86) = uVar2;
          *(undefined2 *)(param_1 + 0x84) = uVar2;
          FUN_14005c140(param_1,&local_b8,2,1);
          iVar4 = 0;
          if (0 < *(int *)(param_1 + 0x2a0)) {
            puVar10 = (undefined4 *)((longlong)_DstBuf + 8);
            do {
              uVar8 = (puVar10[-2] ^ *(uint *)(param_1 + 100)) & 0xff000000 ^ puVar10[-2];
              *(uint *)(param_1 + 100) = uVar8;
              *(undefined4 *)(param_1 + 0x68) = puVar10[-1];
              *(undefined4 *)(param_1 + 0x58) = *puVar10;
              *(undefined4 *)(param_1 + 0x5c) = puVar10[1];
              *(undefined4 *)(param_1 + 0x60) = puVar10[2];
              *(undefined4 *)(param_1 + 0x28) = puVar10[3];
              *(int *)(param_1 + 0x4c) = (int)*(short *)(puVar10 + 4);
              if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
                FUN_14005db70(param_1 + 0x130);
              }
              else {
                seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                          ((ulonglong)uVar8,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
                *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
              }
              iVar4 = iVar4 + 1;
              puVar10 = (undefined4 *)((longlong)puVar10 + 0x1a);
            } while (iVar4 < *(int *)(param_1 + 0x2a0));
          }
          thunk_FUN_14014aa00(_DstBuf);
          FUN_1404787c0(param_1,param_2);
          uVar6 = 1;
          iVar4 = (int)local_98;
          goto LAB_140475eee;
        }
        if (0xf < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        FUN_14029dca0("seStarCatalog::ReadBinCatalog(): Error reading file \"%s\"\n",param_2);
        if ((int)local_98 != 0) {
          if (local_60 != 0) {
            thunk_FUN_14014aa00();
          }
          local_60 = 0;
          local_58 = local_58 & 0xffffffff;
          uVar5 = local_70 >> 0x20;
          local_70 = local_70 & 0xffffffff00000000;
          if ((int)local_98 == 2) {
            if ((local_68 != 0) &&
               (iVar4 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
               iVar4 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
            }
          }
          else if ((int)local_98 == 1) {
            FUN_1401405fc(local_88);
          }
          local_68 = 0;
          local_98 = local_98 & 0xffffffff00000000;
          local_88 = (FILE *)0x0;
        }
        thunk_FUN_14014aa00(_DstBuf);
        *(undefined4 *)(param_1 + 0x2a0) = 0;
        iVar4 = (int)local_98;
        goto LAB_140475eec;
      }
    }
LAB_140475e5a:
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14029dca0("seStarCatalog::ReadBinCatalog(): File \"%s\" is corrupted or has unknown format\n"
                  ,param_2);
    iVar4 = 0;
    if ((int)local_98 != 0) {
      if (local_60 != 0) {
        thunk_FUN_14014aa00();
      }
      uVar5 = local_70 >> 0x20;
      local_70 = local_70 & 0xffffffff00000000;
      local_58 = local_58 & 0xffffffff;
      local_60 = 0;
      if ((int)local_98 == 2) {
        if ((local_68 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8))
          ;
        }
      }
      else if ((int)local_98 == 1) {
        FUN_1401405fc(local_88);
      }
      local_68 = 0;
      iVar4 = 0;
      local_98 = local_98 & 0xffffffff00000000;
      local_88 = (FILE *)0x0;
    }
  }
LAB_140475eec:
  uVar6 = 0;
LAB_140475eee:
  if ((iVar4 != 0) && (iVar4 != 0)) {
    if (local_60 != 0) {
      thunk_FUN_14014aa00();
      iVar4 = (int)local_98;
    }
    local_60 = 0;
    local_58 = local_58 & 0xffffffff;
    uVar5 = local_70 >> 0x20;
    local_70 = local_70 & 0xffffffff00000000;
    if (iVar4 == 2) {
      if ((local_68 != 0) &&
         (iVar4 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar5 * 8)),
         iVar4 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
      }
    }
    else if (iVar4 == 1) {
      FUN_1401405fc(local_88);
    }
    local_68 = 0;
    local_98 = local_98 & 0xffffffff00000000;
    local_88 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_b8);
  return uVar6;
}



/* 140475fb0  FUN_140475fb0  size=3789 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3789 bytes, 777 instrs, 100 branches; api: FUN_14014aa00; text: "LogLevel"
   "Syntax error '%s' " "OctreeDepth" "Missing parameter %s (in the tag %s on line %d) " "Missing
   parameter %s (in the global section) " "OctreeSize"; callers: 1, callees: 18 */

void FUN_140475fb0(longlong param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined8 ****ppppuVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar10;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar11;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar12;
  double dVar13;
  undefined1 auStackY_528 [32];
  undefined4 local_4f8;
  uint local_4f4;
  undefined4 local_4f0;
  int local_4ec;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  double local_4d8;
  undefined8 uStack_4d0;
  double local_4c8;
  double dStack_4c0;
  double local_4b8;
  longlong local_4a8;
  longlong lStack_4a0;
  longlong local_498;
  int local_490;
  undefined8 local_460;
  int local_454 [64];
  undefined4 local_354;
  int local_254;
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
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_528;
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
  local_80 = (undefined8 ****)0x0;
  local_60 = 0;
  cVar3 = FUN_1402c7c70(&local_4a8,param_2,0);
  if (cVar3 != '\0') {
    local_4f0 = 2;
    cVar3 = FUN_1402c53c0(&local_4a8,"LogLevel");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4a8,"LogLevel");
    }
    else {
      lVar8 = (longlong)(int)local_460;
      if ((int)local_460 < local_490) {
        local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
        if (*(int *)(local_4a8 + lVar8 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar8 * 0x28),&DAT_140691644,&local_4f0);
        }
        else if ((local_100 & 2) == 0) {
          ppppuVar7 = &local_80;
          if (0xf < local_68) {
            ppppuVar7 = local_80;
          }
          FUN_14029ddb0(ppppuVar7,*(undefined4 *)(local_4a8 + 0x1c + lVar8 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar8 * 0x28));
        }
      }
    }
    uVar2 = (undefined2)((*(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148)) / 0x28);
    *(undefined2 *)(param_1 + 0x86) = uVar2;
    *(undefined2 *)(param_1 + 0x84) = uVar2;
    FUN_14005c140(param_1,&local_80,local_4f0);
    local_4c8 = 0.0;
    dStack_4c0 = 0.0;
    local_4b8 = 0.0;
    local_4ec = 0;
    cVar3 = FUN_1402c53c0(&local_4a8,"OctreeDepth");
    if (cVar3 == '\0') {
      if ((local_ff & 1) != 0) {
        if (local_154[local_460._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreeDepth");
        }
        else {
          local_4e8 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
          uStack_4e0 = CONCAT44(extraout_XMM0_Dd,extraout_XMM0_Dc);
          local_4d8 = 0.0;
          uStack_4d0 = 0xf;
          local_4e8 = local_4e8 & 0xffffffffffffff00;
          iVar4 = local_454[local_460._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_490)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreeDepth",
                          *(undefined8 *)(local_4a8 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar8 = (longlong)(int)local_460;
      if ((int)local_460 < local_490) {
        local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
        if (*(int *)(local_4a8 + lVar8 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar8 * 0x28),&DAT_140691644,&local_4ec);
        }
        else if ((local_100 & 2) == 0) {
          ppppuVar7 = &local_80;
          if (0xf < local_68) {
            ppppuVar7 = local_80;
          }
          FUN_14029ddb0(ppppuVar7,*(undefined4 *)(local_4a8 + 0x1c + lVar8 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_4a8 + 8 + lVar8 * 0x28));
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4a8,"OctreeSize");
    if (cVar3 == '\0') {
      if ((local_ff & 1) != 0) {
        if (local_154[local_460._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreeSize");
        }
        else {
          uStack_4e0 = 0;
          local_4d8 = 0.0;
          uStack_4d0 = 0xf;
          local_4e8 = 0;
          iVar4 = local_454[local_460._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_490)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreeSize",
                          *(undefined8 *)(local_4a8 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      FUN_1402c7670(&local_4a8,&local_4c8,3);
    }
    cVar3 = FUN_1402c53c0(&local_4a8,"OctreePos");
    if (cVar3 == '\0') {
      if ((local_ff & 1) != 0) {
        if (local_154[local_460._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreePos");
        }
        else {
          uStack_4e0 = 0;
          local_4d8 = 0.0;
          uStack_4d0 = 0xf;
          local_4e8 = 0;
          iVar4 = local_454[local_460._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_490)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreePos",
                          *(undefined8 *)(local_4a8 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      FUN_1402c7670(&local_4a8,param_1 + 0x1d8,3);
    }
    iVar4 = *(int *)(param_1 + 0x238);
    if (*(int *)(param_1 + 0x238) < local_4ec) {
      iVar4 = local_4ec;
    }
    *(int *)(param_1 + 0x238) = iVar4;
    auVar1 = *(undefined1 (*) [16])(param_1 + 0x1f0);
    uVar10 = auVar1._8_4_;
    uVar11 = auVar1._12_4_;
    local_4d8 = *(double *)(param_1 + 0x200);
    dVar13 = local_4d8;
    if (local_4d8 <= local_4b8) {
      dVar13 = local_4b8;
    }
    if (auVar1._8_8_ <= dStack_4c0) {
      uVar10 = SUB84(dStack_4c0,0);
      uVar11 = (undefined4)((ulonglong)dStack_4c0 >> 0x20);
    }
    dVar12 = auVar1._0_8_;
    if (auVar1._0_8_ <= local_4c8) {
      dVar12 = local_4c8;
    }
    *(double *)(param_1 + 0x1f0) = dVar12;
    *(ulonglong *)(param_1 + 0x1f8) = CONCAT44(uVar11,uVar10);
    *(double *)(param_1 + 0x200) = dVar13;
    local_460 = 0;
    local_454[0] = -1;
    local_354 = 0;
    local_254 = local_490;
    local_154[0] = '\x01';
    cVar3 = FUN_1402c82d0(&local_4a8,&DAT_14068657c,0);
    while (cVar3 != '\0') {
      *(undefined8 *)(param_1 + 0xb0) = 0;
      puVar5 = (undefined2 *)(param_1 + 0xa0);
      if (7 < *(ulonglong *)(param_1 + 0xb8)) {
        puVar5 = *(undefined2 **)(param_1 + 0xa0);
      }
      *puVar5 = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      puVar6 = (undefined1 *)(param_1 + 0xc0);
      if (0xf < *(ulonglong *)(param_1 + 0xd8)) {
        puVar6 = *(undefined1 **)(param_1 + 0xc0);
      }
      *puVar6 = 0;
      *(undefined8 *)(param_1 + 0xf0) = 0;
      puVar5 = (undefined2 *)(param_1 + 0xe0);
      if (7 < *(ulonglong *)(param_1 + 0xf8)) {
        puVar5 = *(undefined2 **)(param_1 + 0xe0);
      }
      *puVar5 = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      puVar6 = (undefined1 *)(param_1 + 0x100);
      if (0xf < *(ulonglong *)(param_1 + 0x118)) {
        puVar6 = *(undefined1 **)(param_1 + 0x100);
      }
      *puVar6 = 0;
      *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x34) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x2c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x28) = 0xfe967699;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x7fff;
      *(undefined8 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x74) = 0xffff;
      *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x7a) = 0;
      lVar8 = param_1;
      FUN_140476e90(param_1,&local_4a8,0);
      if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
        FUN_14005db70(param_1 + 0x130);
      }
      else {
        seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                  (lVar8,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
        *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      cVar3 = FUN_1402c82d0(&local_4a8,&DAT_14068657c);
    }
    local_460 = 0;
    local_454[0] = -1;
    local_354 = 0;
    local_154[0] = '\x01';
    cVar3 = FUN_1402c82d0(&local_4a8,"StarBarycenter",0);
    while (cVar3 != '\0') {
      *(undefined8 *)(param_1 + 0xb0) = 0;
      puVar5 = (undefined2 *)(param_1 + 0xa0);
      if (7 < *(ulonglong *)(param_1 + 0xb8)) {
        puVar5 = *(undefined2 **)(param_1 + 0xa0);
      }
      *puVar5 = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      puVar6 = (undefined1 *)(param_1 + 0xc0);
      if (0xf < *(ulonglong *)(param_1 + 0xd8)) {
        puVar6 = *(undefined1 **)(param_1 + 0xc0);
      }
      *puVar6 = 0;
      *(undefined8 *)(param_1 + 0xf0) = 0;
      puVar5 = (undefined2 *)(param_1 + 0xe0);
      if (7 < *(ulonglong *)(param_1 + 0xf8)) {
        puVar5 = *(undefined2 **)(param_1 + 0xe0);
      }
      *puVar5 = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      puVar6 = (undefined1 *)(param_1 + 0x100);
      if (0xf < *(ulonglong *)(param_1 + 0x118)) {
        puVar6 = *(undefined1 **)(param_1 + 0x100);
      }
      *puVar6 = 0;
      *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x34) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x2c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x28) = 0xfe967699;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x7fff;
      *(undefined8 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x74) = 0xffff;
      *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x7a) = 0;
      lVar8 = param_1;
      FUN_140476e90(param_1,&local_4a8,1);
      if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
        FUN_14005db70(param_1 + 0x130);
      }
      else {
        seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                  (lVar8,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
        *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      cVar3 = FUN_1402c82d0(&local_4a8,"StarBarycenter",0);
    }
    *(undefined2 *)(param_1 + 0x82) = 1;
    local_460 = 0;
    local_454[0] = -1;
    local_354 = 0;
    local_154[0] = '\x01';
    while (cVar3 = FUN_1402c52b0(&local_4a8,"Remove"), cVar3 != '\0') {
      plVar9 = &local_4a8;
      cVar3 = FUN_1402c7120(plVar9,param_1 + 0xa0,0);
      if (cVar3 == '\0') goto LAB_140476a0d;
      *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x34) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x2c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x28) = 0xfe967699;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x7fff;
      *(undefined8 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x74) = 0xffff;
      *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x7a) = 0;
      FUN_1401bb980(extraout_XMM0_Da_00,param_1 + 0xa0,&local_4f8);
      *(undefined4 *)(param_1 + 0x68) = local_4f8;
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff000000;
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | local_4f4 & 0xffffff;
      *(undefined8 *)(param_1 + 0x88) = local_60;
      iVar4 = (int)local_460 + -1;
      if ((iVar4 < 0) || (local_490 <= iVar4)) {
        uVar10 = 0;
      }
      else {
        plVar9 = (longlong *)((longlong)iVar4 * 5);
        uVar10 = *(undefined4 *)(local_4a8 + 0x1c + (longlong)iVar4 * 0x28);
      }
      *(undefined4 *)(param_1 + 0x94) = uVar10;
      *(undefined4 *)(param_1 + 0x90) = uVar10;
      if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
        FUN_14005db70(param_1 + 0x130);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
      else {
        seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                  (plVar9,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
        *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
    }
    if ((local_ff & 1) != 0) {
      if (local_154[local_460._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Remove");
      }
      else {
        uStack_4e0 = 0;
        local_4d8 = 0.0;
        uStack_4d0 = 0xf;
        local_4e8 = 0;
        iVar4 = local_454[local_460._4_4_];
        if ((-1 < iVar4) && (iVar4 < local_490)) {
          if (1 < iVar4) {
            iVar4 = iVar4 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Remove",
                        *(undefined8 *)(local_4a8 + (longlong)iVar4 * 0x28 + 8));
        }
      }
    }
LAB_140476a0d:
    local_460 = 0;
    local_454[0] = -1;
    local_354 = 0;
    local_254 = local_490;
    local_154[0] = '\x01';
    while (cVar3 = FUN_1402c52b0(&local_4a8,"RemoveStar"), cVar3 != '\0') {
      plVar9 = &local_4a8;
      cVar3 = FUN_1402c7120(plVar9,param_1 + 0xa0,0);
      if (cVar3 == '\0') goto LAB_140476c27;
      *(undefined4 *)(param_1 + 0x58) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x34) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x2c) = 0xfe967699;
      *(undefined4 *)(param_1 + 0x28) = 0xfe967699;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x7fff;
      *(undefined8 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x74) = 0xffff;
      *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x7a) = 0;
      FUN_1401bb980(extraout_XMM0_Da_01,param_1 + 0xa0,&local_4f8);
      *(undefined4 *)(param_1 + 0x68) = local_4f8;
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff000000;
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | local_4f4 & 0xffffff;
      *(undefined8 *)(param_1 + 0x88) = local_60;
      iVar4 = (int)local_460 + -1;
      if ((iVar4 < 0) || (local_490 <= iVar4)) {
        uVar10 = 0;
      }
      else {
        plVar9 = (longlong *)((longlong)iVar4 * 5);
        uVar10 = *(undefined4 *)(local_4a8 + 0x1c + (longlong)iVar4 * 0x28);
      }
      *(undefined4 *)(param_1 + 0x94) = uVar10;
      *(undefined4 *)(param_1 + 0x90) = uVar10;
      if (*(undefined8 **)(param_1 + 0x138) == *(undefined8 **)(param_1 + 0x140)) {
        FUN_14005db70(param_1 + 0x130);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
      else {
        seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
                  (plVar9,*(undefined8 **)(param_1 + 0x138),param_1 + 0x20);
        *(longlong *)(param_1 + 0x138) = *(longlong *)(param_1 + 0x138) + 0x110;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
    }
    if ((local_ff & 1) != 0) {
      if (local_154[local_460._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","RemoveStar");
      }
      else {
        uStack_4e0 = 0;
        local_4d8 = 0.0;
        uStack_4d0 = 0xf;
        local_4e8 = 0;
        iVar4 = local_454[local_460._4_4_];
        if ((-1 < iVar4) && (iVar4 < local_490)) {
          if (1 < iVar4) {
            iVar4 = iVar4 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","RemoveStar",
                        *(undefined8 *)(local_4a8 + (longlong)iVar4 * 0x28 + 8));
        }
      }
    }
  }
LAB_140476c27:
  local_70 = 0;
  ppppuVar7 = &local_80;
  if (0xf < local_68) {
    ppppuVar7 = local_80;
  }
  *(undefined1 *)ppppuVar7 = 0;
  local_60 = 0;
  local_460 = local_460 & 0xffffffff00000000;
  local_454[0] = -1;
  local_354 = 0;
  local_254 = 0;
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
    goto LAB_140476e69;
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
    goto LAB_140476e69;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (0xf < local_b8) {
    if ((0xfff < local_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8))
    goto LAB_140476e69;
    thunk_FUN_14014aa00();
  }
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = local_d0 & 0xffffffffffffff00;
  if (local_4a8 != 0) {
    lVar8 = local_4a8;
    if ((0xfff < (ulonglong)(((local_498 - local_4a8) / 0x28) * 0x28)) &&
       (lVar8 = *(longlong *)(local_4a8 + -8), 0x1f < (local_4a8 - lVar8) - 8U)) {
LAB_140476e69:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  return;
}



/* 140476e90  FUN_140476e90  size=6427 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6427 bytes, 1542 instrs, 268 branches; api: FUN_14014aa00; text: "Hidden"
   "NoPlanets" "ForceAppMagn" "MassKg" "Radius" "MassSol"; callers: 2, callees: 33 */

undefined8 FUN_140476e90(longlong param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float extraout_XMM0_Da;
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
  double dVar16;
  undefined8 uVar17;
  float fVar18;
  undefined1 auStackY_208 [32];
  double local_1c8;
  byte local_1c0;
  char local_1bf;
  int local_1bc;
  char local_1b8;
  char local_1b7;
  char local_1b6;
  char local_1b5;
  double local_1b0;
  double local_1a8 [6];
  uint local_178;
  double local_170;
  longlong local_168 [3];
  ulonglong local_150;
  longlong local_148 [12];
  ulonglong local_e8;
  
  plVar12 = local_148 + 8;
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_208;
  *(longlong *)(param_1 + 0x88) = param_2[0x89];
  iVar7 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
  }
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  *(undefined4 *)(param_1 + 0x90) = uVar5;
  *(undefined2 *)(param_1 + 0x82) = 0;
  local_1a8[3] = -9.999999680285692e+37;
  local_1a8[4] = 0.0;
  local_1a8[5] = 0.0;
  local_1a8[0] = -9.999999680285692e+37;
  local_1a8[1] = 0.0;
  local_1a8[2] = 0.0;
  local_1b0 = -9.999999680285692e+37;
  local_170 = -9.999999680285692e+37;
  local_1c8 = -9.999999680285692e+37;
  local_1c0 = 1;
  local_1b6 = '\0';
  local_1b8 = '\0';
  local_1b7 = '\0';
  local_1b5 = param_3;
  FUN_1402c7850(param_2,param_1 + 0xa0,0);
  FUN_1402c7a30(param_2,"Hidden",&local_1b8);
  FUN_1402c7a30(param_2,"NoPlanets",&local_1b6);
  FUN_1402c7a30(param_2,"ForceAppMagn",&local_1b7);
  cVar4 = FUN_1402c53c0(param_2,"MassKg");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa,"MassKg");
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa,param_1 + 0x30,1);
  }
  pfVar13 = (float *)(param_1 + 0x30);
  if (cVar4 != '\0') {
    *pfVar13 = *pfVar13 / 1.98847e+30;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_140694154);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_140694154);
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_00,pfVar13,1);
  }
  if (cVar4 != '\0') {
    *pfVar13 = *pfVar13 * 3.0034894e-06;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0200);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_01,&DAT_1406c0200);
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_01,param_1 + 0x30,1);
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) * 0.00095459423;
  }
  cVar4 = FUN_1402c53c0(param_2,"Radius");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"Radius");
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_02,param_1 + 0x34,1);
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) / 695700.0;
  }
  cVar4 = FUN_1402c53c0(param_2,"MassSol");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"MassSol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x30,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"RadSol");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"RadSol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0x34,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"RadiusSol");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"RadiusSol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_05,param_1 + 0x34,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0230);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_1406c0230);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_06,param_1 + 0x38,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Temperature");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"Temperature");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 0x38,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0224);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,&DAT_1406c0224);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,param_1 + 0x3c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0228);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,&DAT_1406c0228);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_09,param_1 + 0x40,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0398);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_1406c0398);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,param_1 + 0x44,1);
  }
  local_148[1] = 0;
  local_148[2] = 0;
  local_148[3] = 0xf;
  local_148[0] = 0;
  cVar4 = FUN_1402c53c0(param_2,"Class");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_11,"Class");
  }
  else {
    cVar4 = FUN_1402c8860(extraout_XMM0_Qa_11,local_148,1);
  }
  if (cVar4 == '\0') {
LAB_1404772cb:
    if (param_3 == '\0') {
      if ((local_148[2] != 0) && (*(char *)(param_1 + 0x161) != '\0')) {
        (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_168);
        uVar5 = FUN_1402c89b0(param_2);
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,uVar5,"Star \"%s\"\tinvalid Class \"%s\"\n");
        FUN_14001b7b0(local_168);
      }
      puVar8 = (undefined8 *)
               (*(code *)**(undefined8 **)(param_1 + 0x20))
                         ((undefined8 *)(param_1 + 0x20),local_168);
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      iVar7 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
      }
      plVar10 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar10 = (longlong *)*plVar10;
      }
      local_1c0 = FUN_1401d9250(param_1 + 0x28,plVar10,uVar5,puVar8);
      local_1c0 = local_1c0 ^ 1;
      FUN_14001b7b0(local_168);
    }
  }
  else {
    local_1c0 = FUN_1401da560(param_1 + 0x28,local_148);
    local_1c0 = local_1c0 ^ 1;
    if (local_1c0 != 0) goto LAB_1404772cb;
  }
  local_148[5] = 0;
  local_148[6] = 0;
  local_148[7] = 7;
  local_148[4] = 0;
  cVar4 = FUN_1402c53c0(param_2,"CenterOf");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"CenterOf");
  }
  else {
    cVar4 = FUN_1402c7120(extraout_XMM0_Qa_12,local_148 + 4,1);
  }
  if (cVar4 != '\0') {
    *(ushort *)(param_1 + 0x82) = *(ushort *)(param_1 + 0x82) | 0x20;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e00c);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,&DAT_14067e00c);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_13,local_1a8 + 3,3);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e010);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,&DAT_14067e010);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_14,local_1a8,3);
  }
  if (local_1a8[3] == -9.999999680285692e+37) {
    uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
    local_1a8[3] = (double)uVar6 * 24.0 * 2.3283064365386963e-10;
    if (*(char *)(param_1 + 0x161) != '\0') {
      puVar8 = (undefined8 *)
               (*(code *)**(undefined8 **)(param_1 + 0x20))
                         ((undefined8 *)(param_1 + 0x20),local_168);
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      iVar7 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
      }
      plVar10 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar10 = (longlong *)*plVar10;
      }
      FUN_14029ddb0(plVar10,uVar5,"Star \"%s\"\tno RA  value, random value %g assigned\n",puVar8);
      FUN_14001b7b0(local_168);
    }
  }
  if (local_1a8[0] == -9.999999680285692e+37) {
    uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
    local_1a8[0] = (double)uVar6 * 180.0 * 2.3283064365386963e-10 - 90.0;
    if (*(char *)(param_1 + 0x161) != '\0') {
      puVar8 = (undefined8 *)
               (*(code *)**(undefined8 **)(param_1 + 0x20))
                         ((undefined8 *)(param_1 + 0x20),local_168);
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      iVar7 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
      }
      plVar10 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar10 = (longlong *)*plVar10;
      }
      FUN_14029ddb0(plVar10,uVar5,"Star \"%s\"\tno Dec value, random value %g assigned\n",puVar8);
      FUN_14001b7b0(local_168);
    }
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e084);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,&DAT_14067e084);
  }
  else {
    iVar7 = (int)param_2[9];
    lVar9 = (longlong)iVar7;
    if (iVar7 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar7 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar9 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28),&DAT_1406800e0,&local_1b0);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar1 + 0x1c + lVar9 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28));
      }
    }
  }
  cVar4 = FUN_1402c53c0(param_2,"DistLy");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_16,"DistLy");
  }
  else {
    iVar7 = (int)param_2[9];
    lVar9 = (longlong)iVar7;
    if (iVar7 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar7 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar9 * 0x28) == 7) {
        iVar7 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28),&DAT_1406800e0,&local_1b0);
        cVar4 = iVar7 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar1 + 0x1c + lVar9 * 0x28),"Syntax error \'%s\'\n");
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    local_1b0 = local_1b0 * 0.3066011287849475;
  }
  cVar4 = FUN_1402c53c0(param_2,"Parallax");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_17,"Parallax");
  }
  else {
    iVar7 = (int)param_2[9];
    lVar9 = (longlong)iVar7;
    if (iVar7 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar7 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar9 * 0x28) == 7) {
        iVar7 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28),&DAT_1406800e0,&local_1b0);
        cVar4 = iVar7 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar1 + 0x1c + lVar9 * 0x28),"Syntax error \'%s\'\n");
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    local_1b0 = 1000.0 / local_1b0;
  }
  cVar4 = FUN_1402c53c0(param_2,"LumBol");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"LumBol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_18,param_1 + 0x2c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Bolometric");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"Bolometric");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_19,param_1 + 0x2c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,&DAT_14067e0c0);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_20,param_1 + 0x28,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Luminosity");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_21,"Luminosity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_21,param_1 + 0x28,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"AbsMagn");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_22,"AbsMagn");
  }
  else {
    iVar7 = (int)param_2[9];
    lVar9 = (longlong)iVar7;
    if (iVar7 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar7 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar9 * 0x28) == 7) {
        iVar7 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28),&DAT_1406800e0,&local_170);
        cVar4 = iVar7 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar1 + 0x1c + lVar9 * 0x28),"Syntax error \'%s\'\n");
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    if (local_170 == -9.999999680285692e+37) {
      dVar16 = 0.0;
    }
    else {
      dVar16 = (double)FUN_1405ec200(0x4024000000000000,(4.83 - local_170) * 0.4);
    }
    *(float *)(param_1 + 0x28) = (float)dVar16;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0b8);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_23,&DAT_14067e0b8);
  }
  else {
    iVar7 = (int)param_2[9];
    lVar9 = (longlong)iVar7;
    if (iVar7 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar7 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar9 * 0x28) == 7) {
        iVar7 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28),&DAT_1406800e0,&local_1c8);
        cVar4 = iVar7 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar1 + 0x1c + lVar9 * 0x28),"Syntax error \'%s\'\n");
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar9 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c53c0(param_2,"AppMagnR");
    if (cVar4 == '\0') {
      cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_24,"AppMagnR");
    }
    else {
      cVar4 = FUN_1402c7580(extraout_XMM0_Qa_24,&local_1c8,1);
    }
    if (cVar4 == '\0') {
      cVar4 = FUN_1402c53c0(param_2,"AppMagnr");
      if (cVar4 == '\0') {
        cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_25,"AppMagnr");
      }
      else {
        cVar4 = FUN_1402c7580(extraout_XMM0_Qa_25,&local_1c8,1);
      }
      if (cVar4 == '\0') {
        cVar4 = FUN_1402c53c0(param_2,"AppMagnI");
        if (cVar4 == '\0') {
          cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_26,"AppMagnI");
        }
        else {
          cVar4 = FUN_1402c7580(extraout_XMM0_Qa_26,&local_1c8,1);
        }
        if (cVar4 == '\0') {
          cVar4 = FUN_1402c53c0(param_2,"AppMagni");
          if (cVar4 == '\0') {
            cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_27,"AppMagni");
          }
          else {
            cVar4 = FUN_1402c7580(extraout_XMM0_Qa_27,&local_1c8,1);
          }
          if (cVar4 == '\0') {
            cVar4 = FUN_1402c53c0(param_2,"AppMagnJ");
            if (cVar4 == '\0') {
              cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_28,"AppMagnJ");
            }
            else {
              cVar4 = FUN_1402c7580(extraout_XMM0_Qa_28,&local_1c8,1);
            }
            if (cVar4 == '\0') {
              cVar4 = FUN_1402c53c0(param_2,"AppMagnH");
              if (cVar4 == '\0') {
                cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_29,"AppMagnH");
              }
              else {
                cVar4 = FUN_1402c7580(extraout_XMM0_Qa_29,&local_1c8,1);
              }
              if (cVar4 == '\0') {
                cVar4 = FUN_1402c53c0(param_2,"AppMagnKs");
                if (cVar4 == '\0') {
                  cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_30,"AppMagnKs");
                }
                else {
                  cVar4 = FUN_1402c7580(extraout_XMM0_Qa_30,&local_1c8,1);
                }
                if (cVar4 == '\0') {
                  cVar4 = FUN_1402c53c0(param_2,"AppMagnK");
                  if (cVar4 == '\0') {
                    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_31,"AppMagnK");
                  }
                  else {
                    cVar4 = FUN_1402c7580(extraout_XMM0_Qa_31,&local_1c8,1);
                  }
                  if (cVar4 == '\0') {
                    cVar4 = FUN_1402c53c0(param_2,"AppMagnW1");
                    if (cVar4 == '\0') {
                      cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_32,"AppMagnW1");
                    }
                    else {
                      cVar4 = FUN_1402c7580(extraout_XMM0_Qa_32,&local_1c8,1);
                    }
                    if (cVar4 == '\0') {
                      cVar4 = FUN_1402c53c0(param_2,"AppMagnW2");
                      if (cVar4 == '\0') {
                        cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_33,"AppMagnW2");
                      }
                      else {
                        cVar4 = FUN_1402c7580(extraout_XMM0_Qa_33,&local_1c8,1);
                      }
                      if (cVar4 == '\0') {
                        cVar4 = FUN_1402c53c0(param_2,"AppMagnW3");
                        if (cVar4 == '\0') {
                          cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_34,"AppMagnW3");
                        }
                        else {
                          cVar4 = FUN_1402c7580(extraout_XMM0_Qa_34,&local_1c8,1);
                        }
                        if (cVar4 == '\0') {
                          local_1c8 = -9.999999680285692e+37;
                        }
                        else {
                          local_1c8 = local_1c8 + 12.800000190734863;
                        }
                      }
                      else {
                        local_1c8 = local_1c8 + 12.0;
                      }
                    }
                    else {
                      local_1c8 = local_1c8 + 11.5;
                    }
                  }
                  else {
                    local_1c8 = local_1c8 + 11.0;
                  }
                }
                else {
                  local_1c8 = local_1c8 + 10.800000190734863;
                }
              }
              else {
                local_1c8 = local_1c8 + 10.300000190734863;
              }
            }
            else {
              local_1c8 = local_1c8 + 9.199999809265137;
            }
            goto LAB_140477d96;
          }
        }
        local_1c8 = local_1c8 + 2.700000047683716;
      }
      else {
        local_1c8 = local_1c8 + 1.5;
      }
    }
    else {
      local_1c8 = local_1c8 + 1.5;
    }
  }
LAB_140477d96:
  (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_168);
  plVar10 = param_2 + 0x85;
  if (0xf < (ulonglong)param_2[0x88]) {
    plVar10 = (longlong *)*plVar10;
  }
  FUN_1401d8470(param_1 + 0x28,plVar10);
  if (0xf < local_150) {
    if ((0xfff < local_150 + 1) && (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1bf = local_1c8 != -9.999999680285692e+37;
  local_1bc = 0;
  plVar10 = param_2 + 0x85;
  do {
    bVar2 = local_1b0 == -9.999999680285692e+37;
    if (*(float *)(param_1 + 0x28) == -1e+38) {
      bVar3 = false;
      if ((local_1bf == '\0') || (bVar2)) {
        if (local_1c0 == 0) {
          bVar3 = true;
          fVar14 = (float)FUN_1401d9e00(param_1 + 0x28);
          if (fVar14 == -1e+38) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_1405eca10();
          }
          *(undefined4 *)(param_1 + 0x28) = uVar5;
          if (*(char *)(param_1 + 0x160) != '\0') {
            FUN_1401dc7c0(param_1 + 0x28,plVar12,0);
            puVar8 = (undefined8 *)
                     (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_168);
            if (0xf < (ulonglong)puVar8[3]) {
              puVar8 = (undefined8 *)*puVar8;
            }
            iVar7 = *(int *)((longlong)param_2 +
                            (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
            if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
            }
            plVar11 = plVar10;
            if (0xf < (ulonglong)param_2[0x88]) {
              plVar11 = (longlong *)*plVar10;
            }
            FUN_14029dbb0(plVar11,uVar5,
                          "Star \"%s\"\tcomputing luminosity %g based on Class \"%S\"\n",puVar8);
            FUN_14001b7b0(local_168);
            FUN_14001b890(plVar12);
          }
        }
        goto LAB_140478107;
      }
      if (local_1c8 == -9.999999680285692e+37) {
        dVar16 = 0.0;
      }
      else {
        FUN_14015e060();
        dVar16 = (double)FUN_1405ec200(0x4024000000000000);
      }
      *(float *)(param_1 + 0x28) = (float)dVar16;
      if (*(char *)(param_1 + 0x160) != '\0') {
        puVar8 = (undefined8 *)
                 (*(code *)**(undefined8 **)(param_1 + 0x20))
                           ((undefined8 *)(param_1 + 0x20),local_168);
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        iVar7 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54
                        );
        if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
        }
        plVar11 = plVar10;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar11 = (longlong *)*plVar10;
        }
        FUN_14029dbb0(plVar11,uVar5,
                      "Star \"%s\"\tcomputing luminosity %g based on AppMagn %g and Dist %g\n",
                      puVar8);
        plVar11 = local_168;
LAB_140477fd7:
        FUN_14001b7b0(plVar11);
      }
    }
    else {
      bVar3 = true;
LAB_140478107:
      puVar8 = (undefined8 *)(param_1 + 0x20);
      if (bVar2) {
        if ((local_1bf == '\0') || (!bVar3)) {
          uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
          local_1b0 = (double)uVar6 * 900.0 * 2.3283064365386963e-10 + 100.0;
          if (*(char *)(param_1 + 0x161) != '\0') {
            (**(code **)*puVar8)(puVar8,local_168);
            iVar7 = *(int *)((longlong)param_2 +
                            (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
            if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
            }
            plVar11 = plVar10;
            if (0xf < (ulonglong)param_2[0x88]) {
              plVar11 = (longlong *)*plVar10;
            }
            FUN_14029ddb0(plVar11,uVar5);
            if (0xf < local_150) {
              if ((0xfff < local_150 + 1) &&
                 (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        else {
          FUN_14015e060();
          local_1b0 = (double)FUN_1405ec200(0x4024000000000000);
          if (*(char *)(param_1 + 0x160) != '\0') {
            puVar8 = (undefined8 *)(**(code **)*puVar8)(puVar8,plVar12);
            if (0xf < (ulonglong)puVar8[3]) {
              puVar8 = (undefined8 *)*puVar8;
            }
            iVar7 = *(int *)((longlong)param_2 +
                            (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
            if ((iVar7 < 0) || ((int)param_2[3] <= iVar7)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar7 * 0x28);
            }
            plVar11 = plVar10;
            if (0xf < (ulonglong)param_2[0x88]) {
              plVar11 = (longlong *)*plVar10;
            }
            FUN_14029dbb0(plVar11,uVar5,
                          "Star \"%s\"\tcomputing distance %g based on AppMagn %g and Luminosity %g\n"
                          ,puVar8);
            plVar11 = plVar12;
            goto LAB_140477fd7;
          }
        }
      }
    }
    local_1bc = local_1bc + 1;
    if (1 < local_1bc) {
      (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_168);
      plVar12 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar12 = (longlong *)*plVar12;
      }
      uVar17 = FUN_1401d8470(param_1 + 0x28,plVar12);
      if (0xf < local_150) {
        if ((0xfff < local_150 + 1) &&
           (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      cVar4 = local_1b5;
      if ((local_1b5 == '\0') && ((*(uint *)(param_1 + 0x4c) & 0x7fff) == 0x7fff)) {
        (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_168);
        plVar12 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar12 = (longlong *)*plVar12;
        }
        uVar17 = FUN_1401d9790(param_1 + 0x28,plVar12);
        if (0xf < local_150) {
          if ((0xfff < local_150 + 1) &&
             (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar17 = thunk_FUN_14014aa00();
        }
      }
      if ((*(byte *)(param_1 + 0x82) & 0x20) == 0) {
        FUN_1401bb980(uVar17,param_1 + 0xa0);
        *(int *)(param_1 + 0x68) = local_1bc;
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff000000 | local_178 & 0xffffff;
      }
      else {
        uVar6 = (uint)(*(longlong *)(param_1 + 0x2b0) - *(longlong *)(param_1 + 0x2a8) >> 5);
        *(uint *)(param_1 + 100) = (uVar6 ^ *(uint *)(param_1 + 100)) & 0xff000000 ^ uVar6;
        lVar9 = *(longlong *)(param_1 + 0x2b0);
        if (lVar9 == *(longlong *)(param_1 + 0x2b8)) {
          FUN_14005d6f0((longlong *)(param_1 + 0x2a8),lVar9);
        }
        else {
          FUN_14001a040(lVar9,local_148 + 4);
          *(longlong *)(param_1 + 0x2b0) = *(longlong *)(param_1 + 0x2b0) + 0x20;
        }
      }
      if (cVar4 != '\0') {
        uVar6 = *(uint *)(param_1 + 0x4c);
        if ((uVar6 & 0x7fff) == 0x7fff) {
          uVar6 = 0;
        }
        *(uint *)(param_1 + 0x4c) = uVar6 | 0x8000;
      }
      fVar18 = (float)local_1b0;
      FUN_140143000(local_1a8[0]);
      FUN_140143000(local_1a8[3]);
      fVar14 = (float)FUN_1405ea8a0();
      fVar15 = (float)FUN_1405ee1b0();
      *(float *)(param_1 + 0x58) = fVar15 * fVar18 * fVar14;
      fVar15 = (float)FUN_1405ee1b0();
      *(float *)(param_1 + 0x5c) = fVar15 * fVar18;
      FUN_1405ea8a0();
      *(float *)(param_1 + 0x60) = extraout_XMM0_Da * fVar18 * fVar14;
      if (local_1b8 != '\0') {
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x4000000;
      }
      if (local_1b7 != '\0') {
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000000;
      }
      if (local_1b6 != '\0') {
        *(ushort *)(param_1 + 0x82) = *(ushort *)(param_1 + 0x82) | 0x10;
      }
      if (7 < (ulonglong)local_148[7]) {
        if ((0xfff < local_148[7] * 2 + 2U) &&
           (0x1f < (local_148[4] - *(longlong *)(local_148[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < (ulonglong)local_148[3]) {
        if ((0xfff < local_148[3] + 1U) &&
           (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  } while( true );
}



/* 1404787c0  FUN_1404787c0  size=3699 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140478940) */
/* [analysis] media-codec-image; 3699 bytes, 856 instrs, 119 branches; api: FUN_14014aa00,
   Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Loading
   script" "seScript::Load(): Can't allocate memory (%f bytes) to read the script ..."
   "LogMissingParameters" "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s
   (in the global section) " "Syntax error '%s' "; callers: 1, callees: 25 */

void FUN_1404787c0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  longlong lVar13;
  undefined8 ****ppppuVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined1 auStackY_5b8 [32];
  int local_588 [2];
  char *local_580;
  undefined8 ****local_578;
  undefined8 uStack_570;
  ulonglong local_568;
  ulonglong local_560;
  ulonglong local_558;
  FILE *local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  longlong local_528;
  longlong local_520;
  ulonglong local_518;
  undefined4 local_510;
  undefined8 ****local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  ulonglong local_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  longlong local_4d8;
  ulonglong uStack_4d0;
  longlong local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  ulonglong uStack_4b0;
  undefined8 *local_4a8;
  undefined8 *puStack_4a0;
  undefined8 *local_498;
  int local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 local_468;
  undefined8 local_460;
  int local_454 [64];
  undefined4 local_354;
  int local_254;
  char local_154 [64];
  int local_114;
  int local_110;
  char *local_108;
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
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_5b8;
  uVar6 = FUN_140297250(&local_4c8);
  puVar7 = (undefined8 *)FUN_14001a5f0(uVar6,&DAT_140694a48);
  local_4e8 = *puVar7;
  uStack_4e0 = puVar7[1];
  local_4d8 = puVar7[2];
  uStack_4d0 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  if (0xf < uStack_4b0) {
    if ((0xfff < uStack_4b0 + 1) && (0x1f < (local_4c8 - *(longlong *)(local_4c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_4a8 = (undefined8 *)0x0;
  puStack_4a0 = (undefined8 *)0x0;
  local_498 = (undefined8 *)0x0;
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
  local_68 = 0xf;
  local_70 = 0;
  local_80 = (undefined8 ****)0x0;
  local_60 = 0;
  local_460 = (ulonglong)local_460._4_4_ << 0x20;
  local_454[0] = -1;
  local_354 = 0;
  local_254 = 0;
  local_154[0] = '\0';
  local_110 = 0;
  local_108 = (char *)0x0;
  local_f0 = 0;
  local_100 = local_100 & 7;
  local_ff = local_ff & 0xe4 | 4;
  local_fc = 0;
  local_f8 = 0xffffffff;
  if (local_4d8 == 0) goto LAB_140478abe;
  uStack_570 = 0;
  local_568 = 0;
  local_560 = 0xf;
  local_578 = (undefined8 ****)0x0;
  local_558 = 0;
  local_548 = (FILE *)0x0;
  local_540 = DAT_140d946d8;
  local_538 = DAT_140d946d8;
  local_520 = 0;
  local_518 = 0x27ff;
  local_510 = 0xffffffff;
  local_530 = 0;
  local_528 = 0;
  cVar4 = FUN_1402974f0(&local_578,&local_4e8);
  uVar3 = local_68;
  uVar8 = local_568;
  if (cVar4 == '\0') {
LAB_140478d7a:
    if (((int)local_558 != 0) && ((int)local_558 != 0)) {
      if (local_520 != 0) {
        thunk_FUN_14014aa00();
      }
      local_520 = 0;
      local_518 = local_518 & 0xffffffff;
      uVar8 = local_530 >> 0x20;
      local_530 = local_530 & 0xffffffff00000000;
      if ((int)local_558 == 2) {
        if ((local_528 != 0) &&
           (iVar5 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_528 + 0x38) + (longlong)(int)uVar8 * 8)),
           iVar5 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
        }
      }
      else if ((int)local_558 == 1) {
        FUN_1401405fc(local_548);
      }
      local_528 = 0;
      local_548 = (FILE *)0x0;
      local_558 = local_558 & 0xffffffff00000000;
    }
    if (local_560 < 0x10) goto LAB_140478abe;
    if (0xfff < local_560 + 1) {
      uVar8 = (longlong)local_578 + (-8 - (longlong)local_578[-1]);
joined_r0x000140478ab2:
      if (0x1f < uVar8) {
LAB_140479607:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    ppppuVar14 = &local_578;
    if (0xf < local_560) {
      ppppuVar14 = local_578;
    }
    if (local_68 < local_568) {
      if (0x7fffffffffffffff < local_568) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar11 = local_568 | 0xf;
      uVar15 = 0x7fffffffffffffff;
      if ((uVar11 < 0x8000000000000000) && (local_68 <= 0x7fffffffffffffff - (local_68 >> 1))) {
        uVar1 = (local_68 >> 1) + local_68;
        uVar15 = uVar11;
        if (uVar11 < uVar1) {
          uVar15 = uVar1;
        }
      }
      ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar15 + 1);
      local_70 = uVar8;
      local_68 = uVar15;
      FUN_1405f3b80(ppppuVar9,ppppuVar14);
      *(undefined1 *)((longlong)ppppuVar9 + uVar8) = 0;
      if (0xf < uVar3) {
        ppppuVar14 = local_80;
        if ((0xfff < uVar3 + 1) &&
           (ppppuVar14 = (undefined8 ****)local_80[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)local_80 + (-8 - (longlong)ppppuVar14)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar14);
      }
      local_80 = ppppuVar9;
    }
    else {
      ppppuVar9 = &local_80;
      if (0xf < local_68) {
        ppppuVar9 = local_80;
      }
      local_70 = local_568;
      FUN_1405f3b80(ppppuVar9,ppppuVar14);
      *(undefined1 *)((longlong)ppppuVar9 + uVar8) = 0;
    }
    local_60 = local_540;
    local_110 = FUN_140296dc0(&local_578);
    if (local_110 < 1) goto LAB_140478d7a;
    local_114 = (local_110 * 3) / 2;
    local_108 = (char *)FUN_1400ca748((longlong)local_114,&PTR_14062d8a0);
    if (local_108 == (char *)0x0) {
      FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                    ,local_114);
      goto LAB_140478d7a;
    }
    uVar8 = (ulonglong)local_110;
    if ((int)local_558 != 0) {
      if ((int)local_558 == 2) {
        iVar5 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
        uVar8 = (ulonglong)(longlong)iVar5 / uVar8;
      }
      else {
        if ((int)local_558 != 1) goto LAB_1404793e7;
        uVar8 = fread(local_108,uVar8,1,local_548);
      }
      if (uVar8 == 1) {
        if ((int)local_558 != 0) {
          if (local_520 != 0) {
            thunk_FUN_14014aa00();
          }
          local_520 = 0;
          local_518 = local_518 & 0xffffffff;
          uVar8 = local_530 >> 0x20;
          local_530 = local_530 & 0xffffffff00000000;
          if ((int)local_558 == 2) {
            if ((local_528 != 0) &&
               (iVar5 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_528 + 0x38) + (longlong)(int)uVar8 * 8)),
               iVar5 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
            }
          }
          else if ((int)local_558 == 1) {
            FUN_1401405fc(local_548);
          }
          local_528 = 0;
          local_558 = local_558 & 0xffffffff00000000;
          local_548 = (FILE *)0x0;
        }
        local_108[local_110] = '\0';
        uStack_46c = 1;
        local_100 = local_100 & 0xf9 | 1;
        local_580 = local_108;
        iVar5 = 0;
        pcVar12 = local_108;
        do {
          if (*pcVar12 != pcVar12[(longlong)&DAT_14067779c - (longlong)local_108]) break;
          iVar5 = iVar5 + 1;
          pcVar12 = pcVar12 + 1;
        } while ((longlong)pcVar12 - (longlong)local_108 < 3);
        if (iVar5 == 3) {
          local_580 = local_108 + 3;
        }
        cVar4 = *local_580;
        while (cVar4 != '\0') {
          cVar4 = FUN_1402c5f80(&local_4a8,&local_580);
          if (cVar4 != '\0') {
            if (puStack_4a0 == local_498) {
              FUN_140048240(&local_4a8,puStack_4a0,&local_488);
            }
            else {
              *puStack_4a0 = local_488;
              puStack_4a0[1] = uStack_480;
              puStack_4a0[2] = local_478;
              puStack_4a0[3] = CONCAT44(uStack_46c,uStack_470);
              puStack_4a0[4] = local_468;
              puStack_4a0 = puStack_4a0 + 5;
            }
          }
          cVar4 = *local_580;
        }
        local_490 = (int)(((longlong)puStack_4a0 - (longlong)local_4a8) / 0x28);
        iVar5 = 0;
        if (0 < local_490) {
          do {
            FUN_1402c6370(&local_4a8,local_4a8 + (longlong)iVar5 * 5);
            iVar5 = iVar5 + 1;
          } while (iVar5 < local_490);
        }
        local_460 = 0;
        local_454[0] = -1;
        local_354 = 0;
        local_154[0] = '\x01';
        bVar16 = false;
        local_254 = local_490;
        cVar4 = FUN_1402c53c0(&local_4a8,"LogMissingParameters");
        if (cVar4 == '\0') {
          if ((local_ff & 1) != 0) {
            if (local_154[(int)local_460._4_4_] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogMissingParameters"
                           );
            }
            else {
              uStack_4c0 = 0;
              local_4b8 = 0;
              uStack_4b0 = 0xf;
              local_4c8 = 0;
              if ((-1 < local_454[(int)local_460._4_4_]) &&
                 (local_454[(int)local_460._4_4_] < local_490)) {
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                              "LogMissingParameters");
              }
            }
          }
        }
        else {
          lVar13 = (longlong)(int)local_460;
          if ((int)local_460 < local_490) {
            local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
            if (*(int *)(local_4a8 + lVar13 * 5) == 8) {
              if ((*(char *)local_4a8[lVar13 * 5 + 1] == 't') ||
                 (*(char *)local_4a8[lVar13 * 5 + 1] == 'T')) {
                bVar16 = true;
              }
            }
            else if (*(int *)(local_4a8 + lVar13 * 5) == 7) {
              bVar16 = *(char *)local_4a8[lVar13 * 5 + 1] != '0';
            }
            else if ((local_100 & 2) == 0) {
              ppppuVar14 = &local_80;
              if (0xf < local_68) {
                ppppuVar14 = local_80;
              }
              FUN_14029ddb0(ppppuVar14,*(undefined4 *)((longlong)local_4a8 + lVar13 * 0x28 + 0x1c));
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",local_4a8[lVar13 * 5 + 1]);
            }
          }
        }
        local_ff = local_ff & 0xfe | bVar16;
        local_460 = 0;
        local_454[0] = -1;
        local_354 = 0;
        local_254 = local_490;
        local_154[0] = '\x01';
        if (((int)local_558 != 0) && ((int)local_558 != 0)) {
          if (local_520 != 0) {
            thunk_FUN_14014aa00();
          }
          local_520 = 0;
          local_518 = local_518 & 0xffffffff;
          uVar8 = local_530 >> 0x20;
          local_530 = local_530 & 0xffffffff00000000;
          if ((int)local_558 == 2) {
            if ((local_528 != 0) &&
               (iVar5 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_528 + 0x38) + (longlong)(int)uVar8 * 8)),
               iVar5 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
            }
          }
          else if ((int)local_558 == 1) {
            FUN_1401405fc(local_548);
          }
          local_528 = 0;
          local_558 = local_558 & 0xffffffff00000000;
          local_548 = (FILE *)0x0;
        }
        if (0xf < local_560) {
          if ((0xfff < local_560 + 1) &&
             (0x1f < (ulonglong)((longlong)local_578 + (-8 - (longlong)local_578[-1]))))
          goto LAB_140479607;
          thunk_FUN_14014aa00();
        }
        lVar13 = *(longlong *)(param_1 + 0x138);
        lVar2 = *(longlong *)(param_1 + 0x130);
        uStack_500 = 0;
        local_4f8 = 0;
        local_4f0 = 7;
        local_508 = (undefined8 ****)0x0;
        local_460._0_4_ = 0;
        local_460 = 0;
        local_454[0] = -1;
        local_354 = 0;
        local_254 = local_490;
        local_154[0] = '\x01';
        while ((int)local_460 < local_490) {
          lVar10 = (longlong)(int)local_460;
          local_460 = CONCAT44(local_460._4_4_,(int)local_460 + 1);
          if (((*(int *)(local_4a8 + lVar10 * 5) != 7) ||
              (iVar5 = FUN_14002aa90(local_4a8[lVar10 * 5 + 1],&DAT_140691644,local_588), iVar5 != 1
              )) || (cVar4 = FUN_1402c7120(&local_4a8,&local_508,0), cVar4 == '\0')) break;
          if (((local_588[0] < 0) || ((int)((lVar13 - lVar2) / 0x110) <= local_588[0])) ||
             (ppppuVar14 = (undefined8 ****)
                           ((longlong)local_588[0] * 0x110 + *(longlong *)(param_1 + 0x130) + 0x80),
             (undefined8 *****)ppppuVar14 == &local_508)) {
          }
          else {
            ppppuVar9 = &local_508;
            if (7 < local_4f0) {
              ppppuVar9 = local_508;
            }
            FUN_140018ff0(ppppuVar14,ppppuVar9,local_4f8);
          }
        }
        if (7 < local_4f0) {
          FUN_14001b830(&local_508,local_508);
        }
        goto LAB_140478abe;
      }
    }
LAB_1404793e7:
    ppppuVar14 = &local_578;
    if (0xf < local_560) {
      ppppuVar14 = local_578;
    }
    FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",ppppuVar14);
    if ((int)local_558 != 0) {
      if (local_520 != 0) {
        thunk_FUN_14014aa00();
      }
      local_520 = 0;
      local_518 = local_518 & 0xffffffff;
      uVar8 = local_530 >> 0x20;
      local_530 = local_530 & 0xffffffff00000000;
      if ((int)local_558 == 2) {
        if ((local_528 != 0) &&
           (iVar5 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_528 + 0x38) + (longlong)(int)uVar8 * 8)),
           iVar5 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
        }
      }
      else if ((int)local_558 == 1) {
        FUN_1401405fc(local_548);
      }
      local_528 = 0;
      local_558 = local_558 & 0xffffffff00000000;
      local_548 = (FILE *)0x0;
    }
    local_70 = 0;
    ppppuVar14 = &local_80;
    if (0xf < local_68) {
      ppppuVar14 = local_80;
    }
    *(undefined1 *)ppppuVar14 = 0;
    local_60 = 0;
    local_460 = local_460 & 0xffffffff00000000;
    local_454[0] = -1;
    local_354 = 0;
    local_254 = 0;
    local_154[0] = '\0';
    if (local_4a8 != puStack_4a0) {
      puStack_4a0 = local_4a8;
    }
    local_110 = 0;
    if (local_108 != (char *)0x0) {
      thunk_FUN_14014aa00();
    }
    local_108 = (char *)0x0;
    local_f0 = 0;
    local_100 = local_100 & 7;
    local_ff = local_ff & 0xe4 | 4;
    local_fc = 0;
    local_f8 = 0xffffffff;
    if (((int)local_558 != 0) && ((int)local_558 != 0)) {
      if (local_520 != 0) {
        thunk_FUN_14014aa00();
      }
      local_520 = 0;
      local_518 = local_518 & 0xffffffff;
      uVar8 = local_530 >> 0x20;
      local_530 = local_530 & 0xffffffff00000000;
      if ((int)local_558 == 2) {
        if ((local_528 != 0) &&
           (iVar5 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_528 + 0x38) + (longlong)(int)uVar8 * 8)),
           iVar5 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_528 + 0x38) + (longlong)local_530._4_4_ * 8));
        }
      }
      else if ((int)local_558 == 1) {
        FUN_1401405fc(local_548);
      }
      local_528 = 0;
      local_558 = local_558 & 0xffffffff00000000;
      local_548 = (FILE *)0x0;
    }
    if (local_560 < 0x10) goto LAB_140478abe;
    if (0xfff < local_560 + 1) {
      uVar8 = (longlong)local_578 + (-8 - (longlong)local_578[-1]);
      goto joined_r0x000140478ab2;
    }
  }
  thunk_FUN_14014aa00();
LAB_140478abe:
  local_70 = 0;
  ppppuVar14 = &local_80;
  if (0xf < local_68) {
    ppppuVar14 = local_80;
  }
  *(undefined1 *)ppppuVar14 = 0;
  local_60 = 0;
  local_460 = local_460 & 0xffffffff00000000;
  local_454[0] = -1;
  local_354 = 0;
  local_254 = 0;
  local_154[0] = '\0';
  if (local_4a8 != puStack_4a0) {
    puStack_4a0 = local_4a8;
  }
  local_110 = 0;
  if (local_108 != (char *)0x0) {
    thunk_FUN_14014aa00();
  }
  local_108 = (char *)0x0;
  local_f0 = 0;
  local_100 = local_100 & 7;
  local_ff = local_ff & 0xe4 | 4;
  local_fc = 0;
  local_f8 = 0xffffffff;
  if (0xf < local_68) {
    FUN_14001b750(&local_80,local_80);
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (0xf < local_88) {
    FUN_14001b750(&local_a0,local_a0);
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (0xf < local_b8) {
    FUN_14001b750(&local_d0,local_d0);
  }
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = local_d0 & 0xffffffffffffff00;
  if (local_4a8 != (undefined8 *)0x0) {
    FUN_14001b130((longlong)local_498 - (longlong)local_4a8,local_4a8,
                  ((longlong)local_498 - (longlong)local_4a8) / 0x28);
    local_4a8 = (undefined8 *)0x0;
    puStack_4a0 = (undefined8 *)0x0;
    local_498 = (undefined8 *)0x0;
  }
  if (0xf < uStack_4d0) {
    FUN_14001b750(&local_4e8,local_4e8);
  }
  return;
}



/* 140479640  seStarCatalog::vfunction9  size=37 */

/* [analysis] engine; 37 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seStarCatalog::vfunction9(seStarCatalog *this,int param_1)

{
  return *(undefined1 *)
          (*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140 + 0x24 +
          (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0x5a + 0x4c + *(longlong *)&(this->seStarCatalog_data).field_0x68) *
          0x28);
}



/* 140479670  seStarCatalog::vfunction3  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seStarCatalog::vfunction3(void)

{
  return 1;
}



/* 140479680  seStarCatalog::vfunction4  size=256 */

/* [analysis] engine; 256 bytes, 67 instrs, 5 branches; callers: 0, callees: 2 */

void __thiscall seStarCatalog::vfunction4(seStarCatalog *this,int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = (longlong)param_1 * 0x110;
  lVar6 = *(longlong *)&(this->seCatalog<seCatStar>_data).field_0x128 + lVar7;
  if (*(longlong *)(lVar6 + 0x90) != 0) {
    FUN_1401a9d80(*(undefined8 *)&(this->seStarCatalog_data).field_0x38,lVar6 + 0x80,param_1,
                  *(undefined8 *)(lVar6 + 0x68),*(undefined4 *)(lVar6 + 0x70));
  }
  uVar3 = *(uint *)(lVar6 + 0x44) & 0x1000000;
  uVar2 = *(uint *)(lVar6 + 0x44) & 0xffffff;
  uVar5 = 0;
  if ((*(byte *)(lVar6 + 0x62) & 0x20) == 0) {
    uVar4 = 0;
    if (uVar3 == 0) {
      uVar4 = uVar2;
    }
    FUN_14005c2e0(this,0,param_1,uVar4);
    if ((*(uint *)(lVar6 + 0x44) & 0x1000000) == 0) {
      uVar5 = *(undefined4 *)(lVar6 + 0x48);
    }
    FUN_14005c2e0(this,1,param_1,uVar5);
  }
  else {
    uVar4 = 0;
    if (uVar3 == 0) {
      uVar4 = uVar2;
    }
    lVar6 = (ulonglong)uVar4 * 0x20 + *(longlong *)&(this->seStarCatalog_data).field_0x158;
    if (*(longlong *)(lVar6 + 0x10) != 0) {
      lVar1 = *(longlong *)&(this->seCatalog<seCatStar>_data).field_0x128;
      FUN_1401a9d80(*(longlong *)&(this->seStarCatalog_data).field_0x38 + 0x28,lVar6,param_1,
                    *(undefined8 *)(lVar1 + 0x68 + lVar7),*(undefined4 *)(lVar1 + 0x70 + lVar7));
    }
  }
  return;
}



/* 140479790  seStarCatalog::vfunction2  size=1651 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1651 bytes, 416 instrs, 50 branches; api: FUN_14014aa00; text: "Star "%s"
   patching StarBarycenter "%s" ("%s", line %i), this will add ..." "Star "%s" has too displaced RA
   (%g) compared to the original RA (%g) o..." "Star "%s" has too displaced Dec (%g) compared to the
   original Dec (%f)..."; callers: 0, callees: 5 */

undefined8 __thiscall
seStarCatalog::vfunction2(seStarCatalog *this,undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  undefined1 auStackY_148 [32];
  undefined8 local_f8;
  undefined4 local_f0;
  float local_e8;
  float local_e4;
  float local_d8;
  float local_d4;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  longlong local_a8 [3];
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_148;
  uVar1 = *(uint *)((longlong)param_2 + 0x2c);
  uVar2 = *(uint *)((longlong)param_1 + 0x2c) & 0xffff7fff;
  *(uint *)((longlong)param_1 + 0x2c) = uVar2;
  if ((uVar1 >> 0xf & 1) != 0) {
    uVar2 = uVar2 | 0x8000;
    *(uint *)((longlong)param_1 + 0x2c) = uVar2;
  }
  if ((*(uint *)((longlong)param_2 + 0x2c) & 0x7fff) != 0x7fff) {
    if ((*(uint *)((longlong)param_2 + 0x2c) >> 0xf & 1) == 0) {
      if ((uVar2 >> 0xf & 1) != 0) {
        (**(code **)*param_1)(param_1,local_a8);
        (**(code **)*param_2)(param_2,&local_c8);
        plVar3 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 100) * 0x28);
        if (0xf < (ulonglong)plVar3[3]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029d9b0(plVar3,*(undefined4 *)(param_2 + 0xe));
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
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    }
    else {
      *(uint *)((longlong)param_1 + 0x2c) = uVar2 | 0x8000;
      *(uint *)((longlong)param_2 + 0x2c) = uVar2 | 0x8000;
    }
  }
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar4 = *(int *)(*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140 + 0x20 +
                      (ulonglong)*(ushort *)((longlong)param_2 + 100) * 0x28);
      if (DAT_140807ba0 < iVar4) {
        iVar4 = DAT_140807ba0;
      }
      if (iVar4 < 1) goto LAB_140479cf0;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_140479cf0;
    if ((*(float *)(param_1 + 7) != -1e+38) && (*(float *)(param_2 + 7) != -1e+38)) {
      local_f8 = param_1[7];
      local_f0 = *(undefined4 *)(param_1 + 8);
      FUN_140444510(&local_e8,&local_f8);
      local_f8 = param_2[7];
      local_f0 = *(undefined4 *)(param_2 + 8);
      FUN_140444510(&local_d8,&local_f8);
      if (ABS(local_e8 + local_d8) * 0.01 < ABS(local_e8 - local_d8)) {
        (**(code **)*param_1)(param_1,local_a8);
        (**(code **)*param_2)(param_2,&local_c8);
        plVar3 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 100) * 0x28);
        if (0xf < (ulonglong)plVar3[3]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029d9b0(plVar3,*(undefined4 *)(param_2 + 0xe));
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
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      if (ABS(local_e4 + local_d4) * 0.01 < ABS(local_e4 - local_d4)) {
        (**(code **)*param_1)(param_1,local_a8);
        (**(code **)*param_2)(param_2,&local_c8);
        plVar3 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 100) * 0x28);
        if (0xf < (ulonglong)plVar3[3]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029d9b0(plVar3,*(undefined4 *)(param_2 + 0xe));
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
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
LAB_140479cf0:
  if (*(float *)(param_2 + 7) != -1e+38) {
    param_1[7] = param_2[7];
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  }
  FUN_1401df180(param_1 + 1,param_2 + 1);
  uVar1 = *(uint *)((longlong)param_1 + 0x44);
  *(uint *)((longlong)param_1 + 0x44) = uVar1 & 0x1fffffff;
  uVar1 = (uVar1 ^ *(uint *)((longlong)param_2 + 0x44)) & 0xe0000000 ^ uVar1;
  *(uint *)((longlong)param_1 + 0x44) = uVar1;
  return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
}



/* 140479e10  seStarCatalog::vfunction1  size=227 */

/* [analysis] engine; 227 bytes, 56 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seStarCatalog::vfunction1(seStarCatalog *this,undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  param_1[2] = *(undefined8 *)(param_2 + 0x18);
  param_1[3] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  param_1[4] = *(undefined8 *)(param_2 + 0x28);
  param_1[5] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  param_1[6] = *(undefined8 *)(param_2 + 0x38);
  param_1[7] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  param_1[8] = *(undefined8 *)(param_2 + 0x48);
  param_1[9] = uVar2;
  param_1[10] = *(undefined8 *)(param_2 + 0x58);
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0x60);
  *(undefined8 *)((longlong)param_1 + 0x52) = *(undefined8 *)(param_2 + 0x78);
  *(undefined2 *)((longlong)param_1 + 0x4c) = *(undefined2 *)(param_2 + 0x66);
  *(undefined4 *)((longlong)param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x74);
  uVar1 = *(uint *)(param_2 + 0x44);
  if ((*(byte *)(param_2 + 0x62) & 0x20) == 0) {
    uVar4 = 0;
    uVar3 = 0;
    if ((uVar1 >> 0x18 & 1) == 0) {
      uVar3 = uVar1;
    }
    *(uint *)((longlong)param_1 + 0x3c) =
         (uVar3 ^ *(uint *)((longlong)param_1 + 0x3c)) & 0xff000000 ^ uVar3;
    if ((*(uint *)(param_2 + 0x44) & 0x1000000) == 0) {
      uVar4 = *(undefined4 *)(param_2 + 0x48);
    }
    *(undefined4 *)(param_1 + 8) = uVar4;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    uVar3 = *(uint *)((longlong)param_1 + 0x3c) & 0xff000000;
    if ((uVar1 >> 0x18 & 1) == 0) {
      uVar3 = (*(uint *)((longlong)param_1 + 0x3c) ^ uVar1) & 0xff000000 ^ uVar1;
    }
    *(uint *)((longlong)param_1 + 0x3c) = uVar3 & 0xfdffffff | 0x1000000;
  }
  *(ushort *)(param_1 + 5) = ~(*(ushort *)(param_2 + 0x62) >> 4) | 0xfffe;
  return;
}



/* 140479f00  seStarCatalog::~seStarCatalog  size=56 */

/* [analysis] engine; 56 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seStarCatalog::~seStarCatalog(seStarCatalog *this)

{
  this->vftablePtr = &vftable;
  FUN_14005bac0(&(this->seStarCatalog_data).field_0x158);
  FUN_14001b9c0(&(this->seStarCatalog_data).field_0x70);
  seCatalog<seCatStar>::~seCatalog<seCatStar>((seCatalog<seCatStar> *)this);
  return;
}



/* 140479f40  FUN_140479f40  size=595 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 595 bytes, 83 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140479f40(void)

{
                    /* inlined constructor or destructor (approx location) for
                       seCatObject<seCatStar> */
  _DAT_1419b2de0 = &seCatObject<seCatStar>::vftable;
  _DAT_1419b2e70 = 0;
  uRam00000001419b2e78 = 7;
  _DAT_1419b2e90 = 0;
  uRam00000001419b2e98 = 0xf;
  _DAT_1419b2e34 = 0xffff;
                    /* inlined constructor or destructor (approx location) for seStarCatalog */
  DAT_1419b2dc0 = &seStarCatalog::vftable;
                    /* inlined constructor or destructor (approx location) for seStarOctree */
  DAT_1419b2f80 = &seStarOctree::vftable;
                    /* inlined constructor or destructor (approx location) for seStarPartVBO */
  _DAT_1419b2eb0 = 0;
  uRam00000001419b2eb8 = 7;
  _DAT_1419b2ed0 = 0;
  uRam00000001419b2ed8 = 0xf;
  uRam00000001419b2e68 = 0;
  _DAT_1419b3030 = &seStarPartVBO::vftable;
  uRam00000001419b2e88 = 0;
  _DAT_1419b2df8 = 0xfe967699;
  uRam00000001419b2ea8 = 0;
  _DAT_1419b2df4 = 0xfe967699;
  uRam00000001419b2ec8 = 0;
  _DAT_1419b2df0 = 0xfe967699;
  DAT_1419b2f98 = 0;
  _DAT_1419b2ff0 = 0;
  _DAT_1419b2dec = 0xfe967699;
  _DAT_1419b2de8 = 0xfe967699;
  _DAT_1419b2e08 = 0xfe967699;
  _DAT_1419b2e04 = 0xfe967699;
  _DAT_1419b2e00 = 0xfe967699;
  _DAT_1419b2dfc = 0xfe967699;
  _DAT_1419b2e0c = 0x7fff;
  _DAT_1419b2e10 = 0xffff;
  _DAT_1419b2e14 = 0;
  _DAT_1419b2e1c = 0;
  _DAT_1419b2e24 = 0;
  _DAT_1419b2e2c = 0;
  _DAT_1419b2e30 = 0xffffffff;
  _DAT_1419b2e36 = 0xffffffff;
  _DAT_1419b2e3a = 0;
  _DAT_1419b2e60 = 0;
  _DAT_1419b2e80 = 0;
  _DAT_1419b2ea0 = 0;
  _DAT_1419b2ec0 = 0;
  DAT_1419b2ef0 = 0;
  DAT_1419b2ef8 = 0;
  _DAT_1419b2f00 = 0;
  DAT_1419b2f08 = 0;
  _DAT_1419b2f10 = 0;
  uRam00000001419b2f18 = 0;
  _DAT_1419b2f22 = 1;
  _DAT_1419b2f38 = 0;
  DAT_1419b2f40 = 0;
  DAT_1419b2f48 = 0;
  DAT_1419b2f50 = 0;
  DAT_1419b2fa0 = 0;
  DAT_1419b2fa8 = 0;
  _DAT_1419b2fb0 = 0;
  _DAT_1419b2fb8 = 0;
  _DAT_1419b2fc0 = 0;
  _DAT_1419b2fc8 = 0;
  DAT_1419b2fd0 = 0;
  DAT_1419b2fd8 = 0;
  DAT_1419b2fe0 = 0;
  DAT_1419b2fe8 = 0;
  _DAT_1419b2ff8 = 0;
  DAT_1419b3008 = 0;
  DAT_1419b3000 = 0;
  DAT_1419b3010 = 0;
  DAT_1419b3020 = 0;
  _DAT_1419b3038 = 0;
  _DAT_1419b3040 = 0;
  _DAT_1419b3048 = 0;
  DAT_1419b3050 = 0;
  DAT_1419b3058 = 0;
  DAT_1419b3068 = 0;
  DAT_1419b3070 = 0;
  uRam00000001419b3078 = 0;
  _DAT_1419b3060 = 0;
  DAT_1419b2f60 = 0;
  DAT_1419b2f78 = 0;
  DAT_1419b2f58 = 0;
  DAT_1419b3080 = 0;
  _DAT_1419b2f68 = 0;
  _DAT_1419b2f70 = 0;
  return &DAT_1419b2dc0;
}



/* 14047a1a0  FUN_14047a1a0  size=528 */

/* [analysis] engine; 528 bytes, 121 instrs, 15 branches; callers: 1, callees: 4 */

void FUN_14047a1a0(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  double local_38;
  double local_30;
  double local_28;
  
  lVar11 = DAT_1419b2f78;
  iVar1 = *(int *)(param_2 + 0x28);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    lVar10 = (longlong)iVar1 * 0x5a;
    local_38 = (double)*(float *)(lVar10 + 0x30 + DAT_1419b2f78);
    lVar7 = lVar10 + DAT_1419b2f78;
    local_30 = (double)*(float *)(lVar10 + 0x34 + DAT_1419b2f78);
    local_28 = (double)*(float *)(lVar7 + 0x38);
    cVar3 = FUN_1401c5240(local_28,0,&local_38);
    if (cVar3 != '\0') {
      lVar8 = 0;
      puVar9 = (undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x3c);
      do {
        uVar5 = FUN_1401c7f50(param_1,*puVar9,lVar7 + 0x30);
        if (uVar5 != 0x7fffffff) {
          if (-1 < (int)uVar5) goto LAB_14047a25c;
          goto LAB_14047a2ba;
        }
        lVar8 = lVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar8 < 8);
    }
    uVar5 = 0x7fffffff;
LAB_14047a25c:
    if (*(int *)(param_1 + 0x80) <= (int)uVar5) goto LAB_14047a2ba;
    lVar7 = *(longlong *)(param_1 + 0x90);
    uVar6 = (ulonglong)uVar5;
    iVar2 = *(int *)(lVar7 + 0x48 + uVar6 * 0x50);
    if ((iVar2 != -1) &&
       (*(float *)(lVar10 + 0x2c + lVar11) < *(float *)((longlong)iVar2 * 0x5a + 0x2c + lVar11)))
    goto LAB_14047a2ba;
    *(int *)(lVar7 + 0x48 + uVar6 * 0x50) = iVar1;
    if (*(int *)(lVar7 + 0x38 + uVar6 * 0x50) != 0x7fffffff) {
      FUN_14047c380(param_1,iVar1);
    }
  }
  lVar11 = DAT_1419b2f78;
LAB_14047a2ba:
  iVar1 = *(int *)(param_2 + 0x28);
  if ((iVar1 < DAT_1419b2f60) && (*(int *)(param_1 + 0xcc) != 0)) {
    lVar10 = (longlong)iVar1 * 0x5a;
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0xc4));
    lVar7 = (*DAT_140804ec0)(0x8892,(longlong)iVar1 * 0x18,0x18,2);
    if (lVar7 != 0) {
      *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)(lVar10 + 0x2c + lVar11);
      if ((*(uint *)(lVar10 + 0x3c + lVar11) & 0x4000000) == 0) {
        *(undefined4 *)(lVar7 + 0xc) = *(undefined4 *)(lVar10 + lVar11);
        uVar4 = FUN_140028df0(*(undefined4 *)(param_2 + 0x88));
        *(undefined1 *)(lVar7 + 0x14) = uVar4;
        uVar4 = FUN_140028df0(*(undefined4 *)(param_2 + 0x8c));
        *(undefined1 *)(lVar7 + 0x15) = uVar4;
        uVar4 = FUN_140028df0(*(undefined4 *)(param_2 + 0x90));
        *(undefined1 *)(lVar7 + 0x16) = uVar4;
      }
      else {
        *(undefined4 *)(lVar7 + 0xc) = 0;
        *(undefined4 *)(lVar7 + 0x14) = 0;
      }
    }
    (*DAT_140802180)(0x8892);
  }
  *(uint *)(param_2 + 0x198) = *(uint *)(param_2 + 0x198) & 0xfffffffe;
  return;
}



/* 14047a3c0  FUN_14047a3c0  size=218 */

/* [analysis] engine; 218 bytes, 50 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14047a3c0(longlong param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  if ((param_2 < DAT_1419b2f60) && (*(int *)(param_1 + 0xcc) != 0)) {
    puVar3 = (undefined4 *)((longlong)param_2 * 0x5a + DAT_1419b2f78);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0xc4));
    lVar2 = (*DAT_140804ec0)(0x8892,(longlong)param_2 * 0x18,0x18,2);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x10) = puVar3[0xb];
      if ((puVar3[0xf] & 0x4000000) == 0) {
        *(undefined4 *)(lVar2 + 0xc) = *puVar3;
        uVar1 = FUN_140028df0(*param_3);
        *(undefined1 *)(lVar2 + 0x14) = uVar1;
        uVar1 = FUN_140028df0(param_3[1]);
        *(undefined1 *)(lVar2 + 0x15) = uVar1;
        uVar1 = FUN_140028df0(param_3[2]);
        *(undefined1 *)(lVar2 + 0x16) = uVar1;
      }
      else {
        *(undefined4 *)(lVar2 + 0xc) = 0;
        *(undefined4 *)(lVar2 + 0x14) = 0;
      }
    }
    (*DAT_140802180)(0x8892);
  }
  return;
}



/* 14047a4c0  FUN_14047a4c0  size=347 */

/* [analysis] engine; 347 bytes, 85 instrs, 7 branches; text: "seStarOctree::InitParticles(): Unable
   to map the vertex buffer "; callers: 0, callees: 4 */

undefined8 FUN_14047a4c0(longlong param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_1419b2f60 < 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    (*DAT_140801218)(1,param_1 + 0xc0);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0xc0));
    (*DAT_140802078)(1,param_1 + 0xc4);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0xc4));
    FUN_14030be70(&DAT_140678550,3,0x18);
    (*DAT_140802078)(1,param_1 + 200);
  }
  lVar1 = FUN_140332780(param_1 + 0xb0,DAT_1419b2f60,1);
  if (lVar1 == 0) {
    FUN_14029dca0("seStarOctree::InitParticles(): Unable to map the vertex buffer\n");
    return 0;
  }
  iVar4 = 0;
  if (0 < DAT_1419b2f60) {
    puVar3 = (undefined4 *)(lVar1 + 0xc);
    lVar1 = 0;
    do {
      puVar2 = (undefined4 *)(DAT_1419b2f78 + lVar1);
      *(undefined8 *)(puVar3 + -3) = *(undefined8 *)(puVar2 + 0xc);
      puVar3[-1] = puVar2[0xe];
      puVar3[1] = puVar2[0xb];
      if ((puVar2[0xf] & 0x4000000) == 0) {
        *puVar3 = *puVar2;
        FUN_1401dd5a0();
      }
      else {
        *puVar3 = 0;
        *(undefined2 *)((longlong)puVar3 + 10) = 0;
        *(undefined1 *)((longlong)puVar3 + 9) = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
      }
      iVar4 = iVar4 + 1;
      lVar1 = lVar1 + 0x5a;
      puVar3 = puVar3 + 6;
    } while (iVar4 < DAT_1419b2f60);
  }
  (*DAT_140802180)(0x8892);
  return 1;
}



/* 14047a630  seStarOctree::vfunction16  size=72 */

/* [analysis] engine; 72 bytes, 22 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seStarOctree::vfunction16(seStarOctree *this,longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *(undefined4 *)&this->seOctree_data;
  this[1].vftablePtr = (seStarOctree_vftable *)0x0;
  cVar2 = FUN_1401c55c0(this,uVar1,param_1 + 0x60,param_1 + 0x100);
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014047a66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction15)(this,*(int *)&this->seOctree_data,param_1);
  return;
}



/* 14047a680  seStarOctree::vfunction15  size=686 */

/* [analysis] engine; 686 bytes, 150 instrs, 12 branches; callers: 0, callees: 3 */

void __thiscall seStarOctree::vfunction15(seStarOctree *this,int param_1,longlong param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  double *pdVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  longlong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  *(int *)&this[1].vftablePtr = *(int *)&this[1].vftablePtr + 1;
  local_118 = 8;
  lVar14 = (longlong)param_1 * 0x68 + 0x3c;
  do {
    uVar13 = *(uint *)((this->seOctree_data).offset_0x80 + lVar14);
    if (uVar13 != 0x7fffffff) {
      pdVar12 = (double *)(param_2 + 0x60);
      cVar8 = FUN_1401c55c0(this,uVar13,pdVar12,param_2 + 0x100);
      if (cVar8 != '\0') {
        if ((int)uVar13 < 0) {
          piVar1 = (int *)((longlong)&this[1].vftablePtr + 4);
          *piVar1 = *piVar1 + 1;
          lVar9 = (this->seOctree_data).offset_0x88;
          iVar4 = *(int *)(lVar9 + 0x40 + (longlong)(int)~uVar13 * 0x50);
          iVar5 = *(int *)(lVar9 + 0x3c + (longlong)(int)~uVar13 * 0x50);
          lVar9 = (longlong)iVar5;
          if (*(int *)(param_2 + 0x30c) < *(int *)(param_2 + 0x308)) {
            local_110 = 0xffffffffffffffff;
            local_108 = 0xffffffffffffffff;
            local_f0 = 0xffffffffffffffff;
            local_e8 = 0xffffffffffffffff;
            local_100 = 0xffffffffffffffff;
            uStack_f8 = 0xffffffffffffffff;
            if (lVar9 <= iVar4) {
              lVar11 = lVar9 * 0x5a;
              lVar9 = (iVar4 - lVar9) + 1;
              iVar15 = iVar5;
              do {
                lVar10 = DAT_1419b2f78 + lVar11;
                if ((*(char *)(param_2 + 0x314) == '\0') || (*(int *)(lVar10 + 0x48) != -1)) {
                  fVar2 = *(float *)(lVar10 + 0x34);
                  fVar3 = *(float *)(lVar10 + 0x38);
                  dVar7 = (double)fVar2 - *(double *)(param_2 + 0x68);
                  dVar16 = (double)*(float *)(lVar10 + 0x30) - *pdVar12;
                  dVar6 = (double)fVar3 - *(double *)(param_2 + 0x70);
                  dVar6 = dVar7 * dVar7 + dVar16 * dVar16 + dVar6 * dVar6;
                  if (dVar6 <= *(double *)(param_2 + 0x108)) {
                    local_e8 = CONCAT44(local_e8._4_4_,iVar15);
                    FUN_140440660(&local_e0);
                    local_b0 = local_e0;
                    uStack_ac = uStack_dc;
                    uStack_a8 = uStack_d8;
                    uStack_a4 = uStack_d4;
                    FUN_140440660(&local_d0,(double)fVar2);
                    local_a0 = local_d0;
                    uStack_9c = uStack_cc;
                    uStack_98 = uStack_c8;
                    uStack_94 = uStack_c4;
                    FUN_140440660(&local_c0,(double)fVar3);
                    local_90 = local_c0;
                    uStack_8c = uStack_bc;
                    uStack_88 = uStack_b8;
                    uStack_84 = uStack_b4;
                    FUN_140586520(param_2 + 0x308,lVar10,&local_110,&local_b0,dVar6);
                    pdVar12 = (double *)(param_2 + 0x60);
                  }
                }
                iVar15 = iVar15 + 1;
                lVar11 = lVar11 + 0x5a;
                lVar9 = lVar9 + -1;
              } while (lVar9 != 0);
            }
            LOCK();
            *(int *)(DAT_14080b510 + 0x9e70) =
                 *(int *)(DAT_14080b510 + 0x9e70) + (iVar4 - iVar5) + 1;
            UNLOCK();
          }
          else {
            *(undefined2 *)(param_2 + 0x148) = 0x101;
          }
        }
        else {
          (*this->vftablePtr->vfunction15)(this,uVar13,param_2);
        }
      }
    }
    lVar14 = lVar14 + 4;
    local_118 = local_118 + -1;
  } while (local_118 != 0);
  return;
}



/* 14047a940  seStarOctree::vfunction13  size=239 */

/* [analysis] engine; 239 bytes, 68 instrs, 8 branches; callers: 0, callees: 1 */

void __thiscall seStarOctree::vfunction13(seStarOctree *this,int param_1,undefined8 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  
  *(int *)&this[1].vftablePtr = *(int *)&this[1].vftablePtr + 1;
  lVar7 = 8;
  lVar8 = (longlong)param_1 * 0x68 + 0x3c;
  do {
    uVar9 = *(uint *)(lVar8 + (this->seOctree_data).offset_0x80);
    if (uVar9 != 0x7fffffff) {
      if ((int)uVar9 < 0) {
        uVar9 = ~uVar9;
        bVar5 = (*this->vftablePtr->vfunction4)(this,uVar9);
        if (bVar5) {
          bVar5 = (*this->vftablePtr->vfunction7)(this,uVar9);
          if (bVar5) {
            lVar6 = (longlong)(int)uVar9;
            lVar4 = (this->seOctree_data).offset_0x88;
            uVar2 = *(undefined4 *)(lVar4 + 0x3c + lVar6 * 0x50);
            uVar3 = *(undefined4 *)(lVar4 + 0x40 + lVar6 * 0x50);
            piVar1 = (int *)((longlong)&this[1].vftablePtr + 4);
            *piVar1 = *piVar1 + 1;
            FUN_14047bab0(lVar6 * 10,uVar2,uVar3,param_2);
          }
        }
      }
      else {
        bVar5 = (*this->vftablePtr->vfunction3)(this,uVar9);
        if (bVar5) {
          bVar5 = (*this->vftablePtr->vfunction5)(this,uVar9);
          if (bVar5) {
            (*this->vftablePtr->vfunction13)(this,uVar9,param_2);
          }
        }
      }
    }
    lVar8 = lVar8 + 4;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  return;
}



/* 14047aa40  seStarOctree::vfunction11  size=1252 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1252 bytes, 292 instrs, 42 branches; callers: 0, callees: 8 */

void __thiscall seStarOctree::vfunction11(seStarOctree *this,int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  float *pfVar13;
  float *pfVar14;
  char *pcVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined *puVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auStack_238 [32];
  char local_218;
  undefined1 local_208 [80];
  uint local_1b8;
  undefined8 local_198;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [40];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_238;
  if (DAT_140807ed4 != '\0') {
    pcVar15 = &DAT_140e80bd8;
    if (DAT_140e80bd0 != (char *)0x0) {
      pcVar15 = DAT_140e80bd0;
    }
    if (*pcVar15 != '\0') {
      (*this->vftablePtr->vfunction9)(this,param_1,&DAT_1407fb860);
    }
  }
  *(int *)&this[1].vftablePtr = *(int *)&this[1].vftablePtr + 1;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    local_218 = '\0';
  }
  else {
    local_218 = '\x01';
  }
  lVar20 = (longlong)param_1 * 0x68 + 0x3c;
  lVar21 = 8;
  do {
    uVar16 = *(uint *)(lVar20 + (this->seOctree_data).offset_0x80);
    if (uVar16 != 0x7fffffff) {
      if ((int)uVar16 < 0) {
        uVar22 = ~uVar16;
        bVar9 = (*this->vftablePtr->vfunction4)(this,uVar22);
        if ((bVar9) && (bVar9 = (*this->vftablePtr->vfunction7)(this,uVar22), bVar9)) {
          lVar12 = (longlong)(int)uVar22;
          lVar19 = (this->seOctree_data).offset_0x88;
          uVar6 = *(uint *)(lVar19 + 0x3c + lVar12 * 0x50);
          uVar7 = *(uint *)(lVar19 + 0x40 + lVar12 * 0x50);
          piVar1 = (int *)((longlong)&this[1].vftablePtr + 4);
          *piVar1 = *piVar1 + 1;
          lVar19 = DAT_14080b510;
          if (((*(char *)(DAT_14080b510 + 0x9e78) != '\0') &&
              (cVar10 = FUN_1401c5240(this,uVar16,&DAT_1419d4730), cVar10 != '\0')) ||
             ((*(char *)(lVar19 + 0x9e7a) != '\0' &&
              (bVar9 = (*this->vftablePtr->vfunction8)(this,uVar22), bVar9)))) {
            pcVar15 = &DAT_1419c0ce8;
            if (DAT_1419c0ce0 != (char *)0x0) {
              pcVar15 = DAT_1419c0ce0;
            }
            cVar10 = *pcVar15;
            if (((DAT_1419f1ec8 == '\0') ||
                (((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)) ||
                 (bVar9 = true, DAT_1419efaf8 < DAT_1419f0388)))) &&
               (bVar9 = true,
               *(int *)((this->seOctree_data).offset_0x88 + 0x3c + lVar12 * 0x50) != -1)) {
              FUN_1405d2920(local_208);
              local_198 = 0;
              local_1b8 = uVar22;
              if (cVar10 == '\0') {
                FUN_14047b670(this,local_208);
              }
              else {
                FUN_1405d2a80(&DAT_141a07500,0x21,local_208);
              }
              FUN_14001b7b0(local_b0);
              FUN_14001b7b0(local_d0);
              FUN_14001b7b0(local_f0);
              bVar9 = true;
            }
          }
          else {
            bVar9 = false;
          }
          lVar19 = DAT_1419b2f78;
          fVar8 = DAT_14080b5ac;
          pcVar15 = &DAT_1419faf68;
          if (DAT_1419faf60 != (char *)0x0) {
            pcVar15 = DAT_1419faf60;
          }
          if (*pcVar15 != '\0') {
            uVar17 = (ulonglong)uVar6;
            if (local_218 == '\0') {
              pfVar13 = (float *)&DAT_1419b30b8;
              if (DAT_1419b30b0 != (float *)0x0) {
                pfVar13 = DAT_1419b30b0;
              }
              uVar16 = uVar6;
              if (DAT_1419d5a10 <= (double)*pfVar13) {
                while (uVar16 <= uVar7) {
                  lVar12 = uVar17 * 0x5a;
                  fVar3 = *(float *)(lVar12 + 0x30 + lVar19);
                  dVar24 = (double)fVar3 - DAT_1419d4730;
                  fVar4 = *(float *)(lVar12 + 0x34 + lVar19);
                  dVar25 = (double)fVar4 - DAT_1419d4738;
                  fVar5 = *(float *)(lVar12 + 0x38 + lVar19);
                  dVar23 = (double)fVar5 - DAT_1419d4740;
                  if ((dVar25 * dVar25 + dVar24 * dVar24 + dVar23 * dVar23) * (double)DAT_14075f808
                      < (double)(fVar8 * *(float *)(lVar12 + lVar19))) {
                    pfVar14 = (float *)&DAT_1419d57d8;
                    pfVar13 = (float *)&DAT_1419d5794;
                    do {
                      if (fVar3 * pfVar13[-1] + fVar4 * *pfVar13 + fVar5 * pfVar13[1] + *pfVar14 <=
                          -1.0) goto LAB_14047ae4d;
                      pfVar13 = pfVar13 + 3;
                      pfVar14 = pfVar14 + 1;
                    } while ((longlong)pfVar13 < 0x1419d57d0);
                    *(int *)(*(longlong *)&this[1].seOctree_data.field_0x38 +
                            (longlong)*(int *)&this[1].seOctree_data.field_0x30 * 4) = (int)uVar17;
                    puVar2 = &this[1].seOctree_data.field_0x30;
                    *(int *)puVar2 = *(int *)puVar2 + 1;
                  }
LAB_14047ae4d:
                  uVar16 = (int)uVar17 + 1;
                  uVar17 = (ulonglong)uVar16;
                }
              }
              else {
                while (uVar16 <= uVar7) {
                  *(int *)(*(longlong *)&this[1].seOctree_data.field_0x38 +
                          (longlong)*(int *)&this[1].seOctree_data.field_0x30 * 4) = (int)uVar17;
                  puVar2 = &this[1].seOctree_data.field_0x30;
                  *(int *)puVar2 = *(int *)puVar2 + 1;
                  uVar16 = (int)uVar17 + 1;
                  uVar17 = (ulonglong)uVar16;
                }
              }
            }
            else {
              iVar11 = FUN_1403320c0(&this[1].seOctree_data.field_0x10,uVar17,uVar7,DAT_1419b2f78);
              DAT_1419b2f6c = DAT_1419b2f6c + iVar11;
            }
            iVar11 = DAT_1419fcd70;
            if (DAT_1419fcd70 < DAT_1419fcd6c) {
              iVar11 = DAT_1419fcd6c;
            }
            if (0 < iVar11) {
              pcVar15 = &DAT_1419fe418;
              if (DAT_1419fe410 != (char *)0x0) {
                pcVar15 = DAT_1419fe410;
              }
              if (*pcVar15 != '\0') {
                FUN_14047b140(pcVar15,uVar6,uVar7);
              }
            }
          }
          if (DAT_140807ed4 != '\0') {
            pcVar15 = &DAT_140e80bd8;
            if (DAT_140e80bd0 != (char *)0x0) {
              pcVar15 = DAT_140e80bd0;
            }
            if (*pcVar15 != '\0') {
              puVar18 = &DAT_1407fb880;
              if (bVar9) {
                puVar18 = &DAT_1407fb870;
              }
              (*this->vftablePtr->vfunction10)(this,uVar22,puVar18);
            }
          }
        }
      }
      else {
        bVar9 = (*this->vftablePtr->vfunction3)(this,uVar16);
        if ((bVar9) && (bVar9 = (*this->vftablePtr->vfunction5)(this,uVar16), bVar9)) {
          (*this->vftablePtr->vfunction11)(this,uVar16);
        }
      }
    }
    lVar20 = lVar20 + 4;
    lVar21 = lVar21 + -1;
    if (lVar21 == 0) {
      return;
    }
  } while( true );
}



/* 14047af30  FUN_14047af30  size=517 */

/* [analysis] engine; 517 bytes, 97 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_14047af30(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (*(int *)(param_4 + 0x30c) < *(int *)(param_4 + 0x308)) {
    local_d8 = 0xffffffffffffffff;
    local_d0 = 0xffffffffffffffff;
    local_b8 = 0xffffffffffffffff;
    local_b0 = 0xffffffffffffffff;
    local_c8 = 0xffffffffffffffff;
    uStack_c0 = 0xffffffffffffffff;
    if (param_2 <= param_3) {
      lVar6 = (longlong)param_2 * 0x5a;
      iVar4 = param_2;
      do {
        lVar5 = DAT_1419b2f78 + lVar6;
        if ((*(char *)(param_4 + 0x314) == '\0') || (*(int *)(lVar5 + 0x48) != -1)) {
          fVar1 = *(float *)(lVar5 + 0x34);
          fVar2 = *(float *)(lVar5 + 0x38);
          dVar3 = (double)fVar1 - *(double *)(param_4 + 0x68);
          dVar8 = (double)*(float *)(lVar5 + 0x30) - *(double *)(param_4 + 0x60);
          dVar7 = (double)fVar2 - *(double *)(param_4 + 0x70);
          dVar3 = dVar3 * dVar3 + dVar8 * dVar8 + dVar7 * dVar7;
          if (dVar3 <= *(double *)(param_4 + 0x108)) {
            local_b0 = CONCAT44(local_b0._4_4_,iVar4);
            FUN_140440660(&local_a8);
            local_78 = local_a8;
            uStack_70 = uStack_a0;
            FUN_140440660(&local_98,(double)fVar1);
            local_68 = local_98;
            uStack_60 = uStack_90;
            FUN_140440660(&local_88,(double)fVar2);
            local_58 = local_88;
            uStack_50 = uStack_80;
            FUN_140586520(param_4 + 0x308,lVar5,&local_d8,&local_78,dVar3);
          }
        }
        iVar4 = iVar4 + 1;
        lVar6 = lVar6 + 0x5a;
      } while (iVar4 <= param_3);
    }
    LOCK();
    *(int *)(DAT_14080b510 + 0x9e70) = *(int *)(DAT_14080b510 + 0x9e70) + (param_3 - param_2) + 1;
    UNLOCK();
  }
  else {
    *(undefined2 *)(param_4 + 0x148) = 0x101;
  }
  return;
}



/* 14047b140  FUN_14047b140  size=1319 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1319 bytes, 248 instrs, 28 branches; callers: 1, callees: 2 */

void FUN_14047b140(double param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  bool bVar10;
  longlong lVar11;
  float fVar12;
  double *pdVar13;
  double *pdVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  float *pfVar18;
  longlong lVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  fVar12 = DAT_14080b5ac;
  lVar11 = DAT_14080b510;
  uVar17 = (ulonglong)param_2;
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) ||
     ((_DAT_1419f0398 < DAT_1419efaf8 && (DAT_1419efaf8 < DAT_1419f03a0)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    if (param_2 <= param_3) {
      lVar19 = uVar17 * 0x5a;
      do {
        pfVar18 = (float *)(DAT_1419b2f78 + lVar19);
        dVar24 = (double)pfVar18[0xc];
        dVar25 = (double)pfVar18[0xd];
        dVar4 = (double)pfVar18[0xe];
        if ((!bVar10) ||
           (param_1 = (dVar25 - DAT_1419efb58) * (dVar25 - DAT_1419efb58) +
                      (dVar24 - DAT_1419efb50) * (dVar24 - DAT_1419efb50) +
                      (dVar4 - DAT_1419efb60) * (dVar4 - DAT_1419efb60), param_1 <= DAT_1419efb00))
        {
          dVar8 = dVar24 - DAT_1419d4730;
          dVar9 = dVar25 - DAT_1419d4738;
          dVar22 = dVar4 - DAT_1419d4740;
          dVar7 = dVar9 * DAT_1419d4c68 + dVar8 * DAT_1419d4c60 + dVar22 * DAT_1419d4c70;
          if (0.0 < -dVar7 || -dVar7 == 0.0) {
            fVar21 = *pfVar18;
            dVar23 = dVar8 * dVar8 + dVar9 * dVar9 + dVar22 * dVar22;
            if (bVar10) {
              fVar20 = DAT_1419f0384;
              if (DAT_1419f0384 <= fVar21) {
                fVar20 = fVar21;
              }
            }
            else {
              fVar20 = fVar21;
            }
            dVar5 = (double)(fVar20 * fVar12) / dVar23;
            if ((double)DAT_1407611f4 <= dVar5) {
              if (!bVar10) {
                pdVar14 = (double *)&DAT_1419d5760;
                pdVar13 = (double *)&DAT_1419d56d0;
                do {
                  if (dVar25 * pdVar13[1] + dVar24 * *pdVar13 + dVar4 * pdVar13[2] + *pdVar14 <=
                      -1.0) goto LAB_14047b5d1;
                  pdVar13 = pdVar13 + 3;
                  pdVar14 = pdVar14 + 1;
                } while ((longlong)pdVar13 < 0x1419d5730);
              }
              iVar1 = *(int *)(lVar11 + 0x976c);
              if (*(int *)(lVar11 + 0x9768) <= iVar1) {
                return;
              }
              lVar2 = *(longlong *)(lVar11 + 0x9780);
              lVar15 = (longlong)iVar1 * 600;
              *(int *)(lVar11 + 0x976c) = iVar1 + 1;
              *(undefined8 *)(lVar15 + 8 + lVar2) = 0xffffffffffffffff;
              *(undefined8 *)(lVar15 + 0x10 + lVar2) = 0xffffffffffffffff;
              *(undefined8 *)(lVar15 + 0x18 + lVar2) = 0xffffffffffffffff;
              *(undefined8 *)(lVar15 + 0x20 + lVar2) = 0xffffffffffffffff;
              *(undefined8 *)(lVar15 + 0x28 + lVar2) = 0xffffffffffffffff;
              *(undefined4 *)(lVar15 + 0x34 + lVar2) = 0xffffffff;
              *(int *)(lVar15 + 0x30 + lVar2) = (int)uVar17;
              *(undefined4 *)(lVar15 + lVar2) = 5;
              *(float **)(lVar15 + 0x40 + lVar2) = pfVar18;
              *(undefined8 *)(lVar15 + 0x48 + lVar2) = 0;
              *(undefined4 *)(lVar15 + 0x38 + lVar2) = 0;
              auVar3._8_4_ = SUB84(dVar9,0);
              auVar3._0_8_ = dVar8;
              auVar3._12_4_ = (int)((ulonglong)dVar9 >> 0x20);
              *(undefined1 (*) [16])(lVar15 + 0x50 + lVar2) = auVar3;
              *(double *)(lVar15 + 0x60 + lVar2) = dVar22;
              dVar4 = dVar23;
              if (bVar10) {
                dVar4 = param_1;
              }
              *(double *)(lVar15 + 0x1b8 + lVar2) = dVar4 / 1.0502650402891523e-27;
              fVar21 = (float)dVar5;
              *(float *)(lVar15 + 0x1e4 + lVar2) = fVar12 * *pfVar18;
              *(float *)(lVar15 + 0x1e8 + lVar2) = fVar21;
              *(float *)(lVar15 + 0x1f0 + lVar2) = fVar21;
              dVar4 = (double)pfVar18[3] * 2.2546101516664447e-08;
              *(double *)(lVar15 + 0x1d0 + lVar2) = dVar4;
              if (dVar23 < 0.0) {
                dVar23 = (double)FUN_14014eb10(SUB84(dVar23,0));
              }
              else {
                dVar23 = SQRT(dVar23);
              }
              *(double *)(lVar15 + 0x1b0 + lVar2) = dVar23;
              dVar24 = (double)DAT_1419d5ab8;
              fVar20 = (float)(dVar23 * dVar23 - dVar4 * dVar4);
              fVar21 = 1.0;
              if (1.0 <= fVar20) {
                fVar21 = fVar20;
              }
              if (fVar21 < 0.0) {
                fVar21 = (float)FUN_1405eeca0(fVar21);
              }
              else {
                fVar21 = SQRT(fVar21);
              }
              fVar21 = (float)((dVar24 * dVar4) / (double)fVar21);
              *(float *)(lVar15 + 0x214 + lVar2) = fVar21;
              if (((uint)pfVar18[9] & 0x8000) != 0) {
                fVar20 = 50.0;
                if (fVar21 <= 50.0) {
                  fVar20 = fVar21;
                }
                *(float *)(lVar15 + 0x214 + lVar2) = fVar20;
              }
              dVar4 = -dVar7 / 3.240779289444365e-14;
              *(undefined4 *)(lVar15 + 0x200 + lVar2) = 0x3f800000;
              *(double *)(lVar15 + 0x230 + lVar2) = dVar4;
              auVar6._8_4_ = SUB84(dVar4,0);
              auVar6._0_8_ = dVar4;
              auVar6._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
              *(undefined1 (*) [16])(lVar15 + 0x220 + lVar2) = auVar6;
              _DAT_1419b2f70 = _DAT_1419b2f70 + 1;
            }
          }
        }
LAB_14047b5d1:
        uVar16 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar16;
        lVar19 = lVar19 + 0x5a;
      } while ((int)uVar16 <= param_3);
    }
  }
  return;
}



/* 14047b670  FUN_14047b670  size=811 */

/* [analysis] engine; 811 bytes, 163 instrs, 9 branches; callers: 3, callees: 2 */

undefined8 FUN_14047b670(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  float *pfVar12;
  double *pdVar13;
  double *pdVar14;
  int iVar15;
  longlong lVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  double dVar20;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong local_158 [3];
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  int local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  double local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + (longlong)*(int *)(param_2 + 0x50) * 0x50)
  ;
  lVar18 = (longlong)iVar1;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x90) + 0x40 + (longlong)*(int *)(param_2 + 0x50) * 0x50)
  ;
  if (lVar18 <= iVar2) {
    lVar16 = lVar18 * 0x5a;
    pfVar17 = DAT_1419b30b0;
    iVar15 = iVar1;
    do {
      lVar19 = DAT_1419b2f78 + lVar16;
      dVar20 = (double)*(float *)(lVar19 + 0x30);
      dVar4 = (double)*(float *)(lVar19 + 0x34);
      dVar6 = (double)*(float *)(lVar19 + 0x38);
      dVar5 = (dVar4 - DAT_1419d4738) * (dVar4 - DAT_1419d4738) +
              (dVar20 - DAT_1419d4730) * (dVar20 - DAT_1419d4730) +
              (dVar6 - DAT_1419d4740) * (dVar6 - DAT_1419d4740);
      if ((dVar5 <= 9.999999552965169e-05) ||
         (dVar5 <= (double)*(float *)(lVar19 + 0x2c) * DAT_1419d5a68)) {
        pfVar12 = (float *)&DAT_1419b30b8;
        if (pfVar17 != (float *)0x0) {
          pfVar12 = pfVar17;
        }
        if (DAT_1419d5a10 <= (double)*pfVar12) {
          pdVar14 = (double *)&DAT_1419d5760;
          pdVar13 = (double *)&DAT_1419d56d8;
          do {
            dVar3 = dVar20 * pdVar13[-1] + dVar4 * *pdVar13 + dVar6 * pdVar13[1] + *pdVar14;
            if ((dVar3 < 0.0) && ((double)*(float *)(lVar19 + 0x2c) * 4.0 < dVar3 * dVar3))
            goto LAB_14047b90d;
            pdVar13 = pdVar13 + 3;
            pdVar14 = pdVar14 + 1;
          } while ((longlong)pdVar13 < 0x1419d5738);
        }
        local_140 = 0xffffffffffffffff;
        local_d8 = 0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_138 = 0xffffffffffffffff;
        local_130 = 0xffffffffffffffff;
        local_128 = 0xffffffffffffffff;
        local_120 = 0xffffffffffffffff;
        local_114 = 0xffffffff;
        local_e0 = 0;
        local_b8 = 0;
        local_158[0] = lVar19;
        local_118 = iVar15;
        FUN_140440660(&local_188,dVar20);
        uVar8 = uStack_180;
        uVar7 = local_188;
        FUN_140440660(&local_178,dVar4);
        uVar10 = uStack_170;
        uVar9 = local_178;
        FUN_140440660(&local_168,dVar6);
        local_f0 = local_168;
        uStack_e8 = uStack_160;
        local_a0 = *(undefined4 *)(lVar19 + 0x2c);
        local_a8 = 0xbff0000000000000;
        local_110 = uVar7;
        uStack_108 = uVar8;
        local_100 = uVar9;
        uStack_f8 = uVar10;
        local_b0 = dVar5;
        cVar11 = FUN_14045aab0(DAT_14080b510 + 0x9670,local_158);
        if (cVar11 == '\0') break;
        pfVar17 = DAT_1419b30b0;
      }
LAB_14047b90d:
      iVar15 = iVar15 + 1;
      lVar18 = lVar18 + 1;
      lVar16 = lVar16 + 0x5a;
    } while (lVar18 <= iVar2);
  }
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e70) = *(int *)(DAT_14080b510 + 0x9e70) + (iVar2 - iVar1) + 1;
  UNLOCK();
  return 1;
}



/* 14047b9b0  FUN_14047b9b0  size=240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 240 bytes, 53 instrs, 8 branches; callers: 0, callees: 5 */

ulonglong FUN_14047b9b0(longlong param_1,int param_2,char param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [80];
  int local_148;
  undefined8 local_128;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (((DAT_1419f1ec8 == '\0') ||
      (((uVar2 = (ulonglong)DAT_1419f1eb4, DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != 0xffffffff)) ||
       (DAT_1419efaf8 < DAT_1419f0388)))) &&
     (uVar2 = *(ulonglong *)(param_1 + 0x90),
     *(int *)(uVar2 + 0x3c + (longlong)param_2 * 0x50) != -1)) {
    local_148 = param_2;
    FUN_1405d2920(local_198);
    local_128 = 0;
    if (param_3 == '\0') {
      bVar1 = FUN_14047b670(param_1,local_198);
    }
    else {
      bVar1 = FUN_1405d2a80(&DAT_141a07500,0x21,local_198);
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    return (ulonglong)bVar1;
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 14047bab0  FUN_14047bab0  size=776 */

/* [analysis] engine; 776 bytes, 147 instrs, 15 branches; callers: 1, callees: 0 */

void FUN_14047bab0(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  double dVar1;
  double dVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  fVar6 = DAT_14080b5ac;
  fVar5 = DAT_14075f7f0;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (param_2 <= param_3) {
    lVar7 = (longlong)param_2 * 0x5a;
    do {
      if ((*(uint *)(lVar7 + 0x3c + DAT_1419b2f78) & 0x4000000) == 0) {
        dVar11 = (double)*(float *)(lVar7 + 0x30 + DAT_1419b2f78);
        dVar10 = (double)*(float *)(lVar7 + 0x34 + DAT_1419b2f78);
        dVar2 = (double)*(float *)(lVar7 + 0x38 + DAT_1419b2f78);
        if (bVar4) {
          if (DAT_1419efb00 <
              (dVar10 - DAT_1419efb58) * (dVar10 - DAT_1419efb58) +
              (dVar11 - DAT_1419efb50) * (dVar11 - DAT_1419efb50) +
              (dVar2 - DAT_1419efb60) * (dVar2 - DAT_1419efb60)) goto LAB_14047bd62;
          fVar3 = DAT_1419f0384;
          if (DAT_1419f0384 <= *(float *)(lVar7 + DAT_1419b2f78)) {
            fVar3 = *(float *)(lVar7 + DAT_1419b2f78);
          }
        }
        else {
          fVar3 = *(float *)(lVar7 + DAT_1419b2f78);
        }
        dVar1 = dVar10 - *(double *)(param_4 + 0x370);
        dVar9 = dVar11 - *(double *)(param_4 + 0x368);
        dVar8 = dVar2 - *(double *)(param_4 + 0x378);
        dVar12 = (double)(fVar3 * fVar6 * fVar5) / (dVar9 * dVar9 + dVar1 * dVar1 + dVar8 * dVar8);
        if (((((double)DAT_14075f808 <= dVar12) && (*(double *)(param_4 + 0x2b8) <= dVar12)) &&
            (dVar12 < *(double *)(param_4 + 0x2c0))) &&
           (dVar9 * DAT_1419d4c60 + dVar1 * DAT_1419d4c68 + dVar8 * DAT_1419d4c70 < 0.0)) {
          dVar10 = dVar10 - *(double *)(param_4 + 0x370);
          dVar11 = dVar11 - *(double *)(param_4 + 0x368);
          dVar2 = dVar2 - *(double *)(param_4 + 0x378);
          dVar8 = dVar10 * dVar10 + dVar11 * dVar11 + dVar2 * dVar2;
          dVar11 = dVar10 * *(double *)(param_4 + 0x388) + dVar11 * *(double *)(param_4 + 0x380) +
                   dVar2 * *(double *)(param_4 + 0x390);
          if (dVar8 - dVar11 * dVar11 <= (double)*(float *)(param_4 + 0x398) * dVar8) {
            *(double *)(param_4 + 0x2b8) = dVar12;
            *(undefined4 *)(param_4 + 8) = 5;
            *(undefined8 *)(param_4 + 0x10) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x18) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x30) = 0xffffffffffffffff;
            *(undefined4 *)(param_4 + 0x3c) = 0xffffffff;
            *(int *)(param_4 + 0x38) = param_2;
          }
        }
      }
LAB_14047bd62:
      param_2 = param_2 + 1;
      lVar7 = lVar7 + 0x5a;
    } while (param_2 <= param_3);
  }
  return;
}



/* 14047bdc0  FUN_14047bdc0  size=1139 */

/* [analysis] engine; 1139 bytes, 217 instrs, 8 branches; callers: 1, callees: 0 */

void FUN_14047bdc0(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double local_res8;
  double local_res10;
  double local_res18;
  double local_res20;
  double local_c8;
  
  iVar13 = *(int *)(param_1 + 0x10);
  uVar21 = (ulonglong)iVar13;
  if (iVar13 <= iVar13 + 0x19) {
    lVar19 = uVar21 * 0x50;
    do {
      dVar31 = 1e+39;
      lVar14 = *(longlong *)(param_1 + 0x90);
      iVar13 = *(int *)(lVar14 + 0x40 + lVar19);
      lVar15 = (longlong)iVar13;
      if (iVar13 != -1) {
        lVar18 = (longlong)*(int *)(lVar14 + 0x3c + lVar19);
        uVar22 = 0xf49c4a1d;
        uVar24 = 0x48078287;
        local_res10 = 1e+39;
        uVar23 = 0xf49c4a1d;
        uVar25 = 0x48078287;
        local_res18 = 1e+39;
        dVar33 = -1e+39;
        local_res8 = 1e+39;
        dVar29 = -1e+39;
        local_res20 = -1e+39;
        dVar32 = -1e+39;
        local_c8 = -1e+39;
        dVar30 = -1e+39;
        if (lVar18 <= lVar15) {
          dVar26 = -1e+39;
          if (3 < (lVar15 - lVar18) + 1) {
            pfVar17 = (float *)(lVar18 * 0x5a + 0x38 + DAT_1419b2f78);
            lVar16 = ((lVar15 - lVar18) - 3U >> 2) + 1;
            lVar18 = lVar18 + lVar16 * 4;
            do {
              pfVar1 = pfVar17 + -2;
              pfVar2 = (float *)((longlong)pfVar17 + 0x52);
              pfVar6 = pfVar17 + 0x2b;
              pfVar7 = (float *)((longlong)pfVar17 + 0x106);
              pfVar3 = pfVar17 + -1;
              pfVar4 = (float *)((longlong)pfVar17 + 0x56);
              pfVar8 = pfVar17 + 0x2c;
              pfVar9 = (float *)((longlong)pfVar17 + 0x10a);
              fVar12 = *pfVar17;
              pfVar5 = (float *)((longlong)pfVar17 + 0x5a);
              pfVar10 = pfVar17 + 0x2d;
              pfVar11 = (float *)((longlong)pfVar17 + 0x10e);
              pfVar17 = pfVar17 + 0x5a;
              dVar31 = (double)*pfVar1;
              dVar32 = (double)*pfVar2;
              dVar29 = dVar31;
              if (dVar31 <= dVar33) {
                dVar29 = dVar33;
              }
              if (local_res10 <= dVar31) {
                dVar31 = local_res10;
              }
              dVar30 = (double)*pfVar6;
              dVar33 = dVar32;
              if (dVar32 <= dVar29) {
                dVar33 = dVar29;
              }
              if (dVar31 <= dVar32) {
                dVar32 = dVar31;
              }
              local_res10 = (double)*pfVar7;
              dVar31 = dVar30;
              if (dVar30 <= dVar33) {
                dVar31 = dVar33;
              }
              if (dVar32 <= dVar30) {
                dVar30 = dVar32;
              }
              dVar29 = (double)*pfVar3;
              dVar33 = local_res10;
              if (local_res10 <= dVar31) {
                dVar33 = dVar31;
              }
              if (dVar30 <= local_res10) {
                local_res10 = dVar30;
              }
              dVar31 = (double)*pfVar4;
              dVar32 = dVar29;
              if (local_res18 <= dVar29) {
                dVar32 = local_res18;
              }
              if (dVar29 <= local_res20) {
                dVar29 = local_res20;
              }
              dVar30 = (double)*pfVar8;
              dVar26 = dVar31;
              if (dVar32 <= dVar31) {
                dVar26 = dVar32;
              }
              if (dVar31 <= dVar29) {
                dVar31 = dVar29;
              }
              dVar29 = (double)*pfVar9;
              dVar32 = dVar30;
              if (dVar26 <= dVar30) {
                dVar32 = dVar26;
              }
              if (dVar30 <= dVar31) {
                dVar30 = dVar31;
              }
              dVar31 = (double)fVar12;
              local_res18 = dVar29;
              if (dVar32 <= dVar29) {
                local_res18 = dVar32;
              }
              if (dVar29 <= dVar30) {
                dVar29 = dVar30;
              }
              dVar30 = (double)*pfVar5;
              dVar32 = dVar31;
              if (local_res8 <= dVar31) {
                dVar32 = local_res8;
              }
              if (dVar31 <= local_c8) {
                dVar31 = local_c8;
              }
              dVar26 = (double)*pfVar10;
              dVar27 = dVar30;
              if (dVar32 <= dVar30) {
                dVar27 = dVar32;
              }
              if (dVar30 <= dVar31) {
                dVar30 = dVar31;
              }
              dVar32 = (double)*pfVar11;
              dVar28 = dVar26;
              if (dVar27 <= dVar26) {
                dVar28 = dVar27;
              }
              if (dVar26 <= dVar30) {
                dVar26 = dVar30;
              }
              dVar31 = dVar32;
              if (dVar28 <= dVar32) {
                dVar31 = dVar28;
              }
              if (dVar32 <= dVar26) {
                dVar32 = dVar26;
              }
              lVar16 = lVar16 + -1;
              local_res8 = dVar31;
              local_res20 = dVar29;
              local_c8 = dVar32;
            } while (lVar16 != 0);
            uVar22 = SUB84(local_res10,0);
            uVar24 = (undefined4)((ulonglong)local_res10 >> 0x20);
            uVar23 = SUB84(local_res18,0);
            uVar25 = (undefined4)((ulonglong)local_res18 >> 0x20);
            dVar26 = dVar33;
            dVar30 = dVar33;
            if (lVar15 < lVar18) goto LAB_14047c115;
          }
          pfVar17 = (float *)(lVar18 * 0x5a + 0x38 + DAT_1419b2f78);
          lVar15 = (lVar15 - lVar18) + 1;
          dVar27 = dVar29;
          dVar33 = dVar32;
          do {
            pfVar1 = pfVar17 + -2;
            pfVar2 = pfVar17 + -1;
            fVar12 = *pfVar17;
            pfVar17 = (float *)((longlong)pfVar17 + 0x5a);
            dVar32 = (double)*pfVar1;
            dVar29 = (double)*pfVar2;
            dVar30 = dVar32;
            if (dVar32 <= dVar26) {
              dVar30 = dVar26;
            }
            if ((double)CONCAT44(uVar24,uVar22) <= dVar32) {
              dVar32 = (double)CONCAT44(uVar24,uVar22);
            }
            dVar26 = dVar29;
            if ((double)CONCAT44(uVar25,uVar23) <= dVar29) {
              dVar26 = (double)CONCAT44(uVar25,uVar23);
            }
            if (dVar29 <= dVar27) {
              dVar29 = dVar27;
            }
            dVar31 = (double)fVar12;
            uVar22 = SUB84(dVar32,0);
            uVar24 = (undefined4)((ulonglong)dVar32 >> 0x20);
            dVar32 = dVar31;
            if (dVar31 <= dVar33) {
              dVar32 = dVar33;
            }
            uVar23 = SUB84(dVar26,0);
            uVar25 = (undefined4)((ulonglong)dVar26 >> 0x20);
            if (local_res8 <= dVar31) {
              dVar31 = local_res8;
            }
            lVar15 = lVar15 + -1;
            dVar27 = dVar29;
            dVar33 = dVar32;
            dVar26 = dVar30;
            local_res8 = dVar31;
          } while (lVar15 != 0);
        }
LAB_14047c115:
        dVar33 = (double)CONCAT44(uVar24,uVar22) - 1.0;
        dVar26 = (double)CONCAT44(uVar25,uVar23) - 1.0;
        *(double *)(lVar14 + lVar19) = (dVar30 + 1.0 + dVar33) * 0.5;
        *(double *)(lVar14 + 8 + lVar19) = (dVar29 + 1.0 + dVar26) * 0.5;
        *(double *)(lVar14 + 0x10 + lVar19) = (dVar32 + 1.0 + (dVar31 - 1.0)) * 0.5;
        lVar14 = *(longlong *)(param_1 + 0x90);
        *(double *)(lVar14 + 0x18 + lVar19) = ((dVar30 + 1.0) - dVar33) * 0.5;
        *(double *)(lVar14 + 0x20 + lVar19) = ((dVar29 + 1.0) - dVar26) * 0.5;
        *(double *)(lVar14 + 0x28 + lVar19) = ((dVar32 + 1.0) - (dVar31 - 1.0)) * 0.5;
      }
      uVar20 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar20;
      lVar19 = lVar19 + 0x50;
    } while ((int)uVar20 <= *(int *)(param_1 + 0x10) + 0x19);
  }
  return;
}



/* 14047c240  FUN_14047c240  size=307 */

/* [analysis] engine; 307 bytes, 77 instrs, 10 branches; callers: 0, callees: 3 */

void FUN_14047c240(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  double local_38;
  double local_30;
  double local_28;
  
  lVar3 = DAT_1419b2f78;
  if (*(char *)(param_1 + 0xa0) != '\0') {
    lVar9 = (longlong)param_2 * 0x5a;
    local_38 = (double)*(float *)(lVar9 + 0x30 + DAT_1419b2f78);
    lVar1 = lVar9 + DAT_1419b2f78;
    local_30 = (double)*(float *)(lVar9 + 0x34 + DAT_1419b2f78);
    local_28 = (double)*(float *)(lVar1 + 0x38);
    cVar4 = FUN_1401c5240(local_28,0,&local_38);
    if (cVar4 != '\0') {
      lVar7 = 0;
      puVar8 = (undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x3c);
      do {
        uVar5 = FUN_1401c7f50(param_1,*puVar8,lVar1 + 0x30);
        if (uVar5 != 0x7fffffff) {
          if ((int)uVar5 < 0) {
            return;
          }
          goto LAB_14047c2fc;
        }
        lVar7 = lVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (lVar7 < 8);
    }
    uVar5 = 0x7fffffff;
LAB_14047c2fc:
    if ((int)uVar5 < *(int *)(param_1 + 0x80)) {
      lVar1 = *(longlong *)(param_1 + 0x90);
      uVar6 = (ulonglong)uVar5;
      iVar2 = *(int *)(lVar1 + 0x48 + uVar6 * 0x50);
      if (((iVar2 == -1) ||
          (*(float *)((longlong)iVar2 * 0x5a + 0x2c + lVar3) <= *(float *)(lVar9 + 0x2c + lVar3)))
         && (*(int *)(lVar1 + 0x48 + uVar6 * 0x50) = param_2,
            *(int *)(lVar1 + 0x38 + uVar6 * 0x50) != 0x7fffffff)) {
        FUN_14047c380(param_1,param_2);
      }
    }
  }
  return;
}



/* 14047c380  FUN_14047c380  size=82 */

/* [analysis] engine; 82 bytes, 19 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_14047c380(longlong param_1,undefined4 param_2,float param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  while( true ) {
    lVar2 = *(longlong *)(param_1 + 0x88);
    lVar3 = (longlong)param_4 * 0x68;
    iVar1 = *(int *)(lVar3 + 0x60 + lVar2);
    if ((iVar1 != -1) && (param_3 < *(float *)((longlong)iVar1 * 0x5a + 0x2c + DAT_1419b2f78)))
    break;
    *(undefined4 *)(lVar3 + 0x60 + lVar2) = param_2;
    param_4 = *(int *)(lVar3 + 0x38 + lVar2);
    if (param_4 == 0x7fffffff) {
      return;
    }
  }
  return;
}



/* 14047c3e0  seStarOctree::vfunction2  size=519 */

/* [analysis] engine; 519 bytes, 137 instrs, 18 branches; callers: 0, callees: 0 */

void __thiscall
seStarOctree::vfunction2(seStarOctree *this,uint param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_1 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_1) {
    lVar11 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar10 = (longlong)(int)param_1 * 0x68 + 0x3c;
    do {
      (*this->vftablePtr->vfunction2)
                (this,*(uint *)(lVar10 + (this->seOctree_data).offset_0x80),local_res10,local_28);
      lVar10 = lVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    *(int *)((this->seOctree_data).offset_0x80 + 0x60 + (longlong)(int)param_1 * 0x68) =
         local_res10[0];
    if (local_28[0] < *param_3 || local_28[0] == *param_3) {
      return;
    }
    *param_3 = local_28[0];
    *param_2 = local_res10[0];
    return;
  }
  lVar10 = (this->seOctree_data).offset_0x88;
  uVar8 = (ulonglong)~param_1;
  iVar4 = *(int *)(lVar10 + 0x3c + uVar8 * 0x50);
  uVar9 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar10 + 0x48 + uVar8 * 0x50) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar10 + 0x40 + uVar8 * 0x50);
  iVar5 = -1;
  fVar14 = 0.0;
  if (iVar4 <= iVar3) {
    uVar13 = uVar9;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar12 = (float *)(uVar9 * 0x5a + 0x86 + DAT_1419b2f78);
      do {
        fVar15 = *(float *)((longlong)pfVar12 + -0x5a);
        fVar16 = fVar14;
        if (fVar14 < fVar15) {
          fVar16 = fVar15;
        }
        iVar6 = (int)uVar9;
        fVar1 = *pfVar12;
        iVar4 = iVar6;
        if (fVar15 <= fVar14) {
          iVar4 = iVar5;
        }
        fVar15 = fVar16;
        if (fVar16 < fVar1) {
          fVar15 = fVar1;
        }
        fVar2 = *(float *)((longlong)pfVar12 + 0x5a);
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar16) {
          iVar5 = iVar4;
        }
        fVar16 = fVar15;
        if (fVar15 < fVar2) {
          fVar16 = fVar2;
        }
        fVar14 = pfVar12[0x2d];
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar15) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar14 <= fVar16) {
          iVar5 = iVar4;
          fVar14 = fVar16;
        }
        uVar13 = uVar13 + 4;
        pfVar12 = pfVar12 + 0x5a;
        uVar7 = iVar6 + 4;
        uVar9 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_14047c520;
    }
    pfVar12 = (float *)(uVar13 * 0x5a + 0x2c + DAT_1419b2f78);
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar9;
      fVar15 = *pfVar12;
      if (*pfVar12 <= fVar14) {
        iVar5 = iVar4;
        fVar15 = fVar14;
      }
      fVar14 = fVar15;
      pfVar12 = (float *)((longlong)pfVar12 + 0x5a);
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_14047c520:
  if (*param_3 <= fVar14 && fVar14 != *param_3) {
    *param_3 = fVar14;
    *param_2 = iVar5;
  }
  *(int *)((this->seOctree_data).offset_0x88 + 0x48 + uVar8 * 0x50) = iVar5;
  return;
}



/* 14047c5f0  seStarOctree::vfunction1  size=502 */

/* [analysis] engine; 502 bytes, 136 instrs, 18 branches; callers: 0, callees: 0 */

void __thiscall
seStarOctree::vfunction1(seStarOctree *this,uint param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_res10 [2];
  float local_28 [4];
  
  if (param_1 == 0x7fffffff) {
    return;
  }
  if (-1 < (int)param_1) {
    lVar11 = 8;
    local_res10[0] = -1;
    local_28[0] = 0.0;
    lVar10 = (longlong)(int)param_1 * 0x68 + 0x3c;
    do {
      (*this->vftablePtr->vfunction1)
                (this,*(uint *)(lVar10 + (this->seOctree_data).offset_0x80),local_res10,local_28);
      lVar10 = lVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    *(int *)((this->seOctree_data).offset_0x80 + 0x5c + (longlong)(int)param_1 * 0x68) =
         local_res10[0];
    if (local_28[0] < *param_3 || local_28[0] == *param_3) {
      return;
    }
    *param_3 = local_28[0];
    *param_2 = local_res10[0];
    return;
  }
  lVar10 = (this->seOctree_data).offset_0x88;
  uVar8 = (ulonglong)~param_1;
  iVar4 = *(int *)(lVar10 + 0x3c + uVar8 * 0x50);
  uVar9 = (ulonglong)iVar4;
  if (iVar4 == -1) {
    *(undefined4 *)(lVar10 + 0x44 + uVar8 * 0x50) = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(lVar10 + 0x40 + uVar8 * 0x50);
  iVar5 = -1;
  fVar14 = 0.0;
  if (iVar4 <= iVar3) {
    uVar13 = uVar9;
    iVar5 = -1;
    if (3 < (iVar3 - iVar4) + 1) {
      pfVar12 = (float *)((uVar9 + 2) * 0x5a + DAT_1419b2f78);
      do {
        fVar15 = pfVar12[-0x2d];
        fVar16 = fVar14;
        if (fVar14 < fVar15) {
          fVar16 = fVar15;
        }
        iVar6 = (int)uVar9;
        fVar1 = *(float *)((longlong)pfVar12 + -0x5a);
        iVar4 = iVar6;
        if (fVar15 <= fVar14) {
          iVar4 = iVar5;
        }
        fVar15 = fVar16;
        if (fVar16 < fVar1) {
          fVar15 = fVar1;
        }
        fVar2 = *pfVar12;
        iVar5 = iVar6 + 1;
        if (fVar1 <= fVar16) {
          iVar5 = iVar4;
        }
        fVar16 = fVar15;
        if (fVar15 < fVar2) {
          fVar16 = fVar2;
        }
        fVar14 = *(float *)((longlong)pfVar12 + 0x5a);
        iVar4 = iVar6 + 2;
        if (fVar2 <= fVar15) {
          iVar4 = iVar5;
        }
        iVar5 = iVar6 + 3;
        if (fVar14 <= fVar16) {
          iVar5 = iVar4;
          fVar14 = fVar16;
        }
        uVar13 = uVar13 + 4;
        pfVar12 = pfVar12 + 0x5a;
        uVar7 = iVar6 + 4;
        uVar9 = (ulonglong)uVar7;
      } while ((int)uVar7 <= iVar3 + -3);
      if (iVar3 < (int)uVar7) goto LAB_14047c72c;
    }
    pfVar12 = (float *)(uVar13 * 0x5a + DAT_1419b2f78);
    iVar4 = iVar5;
    do {
      iVar5 = (int)uVar9;
      fVar15 = *pfVar12;
      if (*pfVar12 <= fVar14) {
        iVar5 = iVar4;
        fVar15 = fVar14;
      }
      fVar14 = fVar15;
      pfVar12 = (float *)((longlong)pfVar12 + 0x5a);
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      iVar4 = iVar5;
    } while ((int)uVar7 <= iVar3);
  }
LAB_14047c72c:
  if (*param_3 <= fVar14 && fVar14 != *param_3) {
    *param_3 = fVar14;
    *param_2 = iVar5;
  }
  *(int *)((this->seOctree_data).offset_0x88 + 0x44 + uVar8 * 0x50) = iVar5;
  return;
}



/* 14047c7f0  seStarOctree::vfunction8  size=217 */

/* [analysis] engine; 217 bytes, 55 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seStarOctree::vfunction8(seStarOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  lVar1 = (this->seOctree_data).offset_0x88;
  lVar2 = (longlong)param_1;
  if (*(int *)(lVar1 + 0x48 + lVar2 * 0x50) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar1 + 0x10 + lVar2 * 0x50) - DAT_1419d4740;
  dVar5 = *(double *)(lVar1 + 8 + lVar2 * 0x50) - DAT_1419d4738;
  dVar4 = *(double *)(lVar1 + lVar2 * 0x50) - DAT_1419d4730;
  auVar6._0_8_ = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
  auVar6._8_8_ = 0;
  if (auVar6._0_8_ < 0.0) {
    dVar3 = (double)FUN_14014eb10(auVar6._0_8_);
  }
  else {
    auVar6 = sqrtpd(auVar6,auVar6);
    dVar3 = auVar6._0_8_;
  }
  dVar3 = dVar3 - *(double *)(lVar1 + 0x30 + lVar2 * 0x50);
  if (dVar3 <= 0.0) {
    return true;
  }
  return dVar3 * dVar3 <=
         (double)*(float *)((longlong)*(int *)(lVar1 + 0x48 + lVar2 * 0x50) * 0x5a + 0x2c +
                           DAT_1419b2f78) * DAT_1419d5a68;
}



/* 14047c8d0  seStarOctree::vfunction7  size=221 */

/* [analysis] engine; 221 bytes, 55 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seStarOctree::vfunction7(seStarOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  lVar1 = (this->seOctree_data).offset_0x88;
  lVar2 = (longlong)param_1;
  if (*(int *)(lVar1 + 0x44 + lVar2 * 0x50) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar1 + 0x10 + lVar2 * 0x50) - DAT_1419d4740;
  dVar4 = *(double *)(lVar1 + 8 + lVar2 * 0x50) - DAT_1419d4738;
  dVar6 = *(double *)(lVar1 + lVar2 * 0x50) - DAT_1419d4730;
  dVar4 = dVar4 * dVar4 + dVar6 * dVar6 + dVar3 * dVar3;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10();
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar4;
    auVar5 = sqrtpd(ZEXT816(0),auVar5);
    dVar4 = auVar5._0_8_;
  }
  dVar4 = dVar4 - *(double *)(lVar1 + 0x30 + lVar2 * 0x50);
  if (dVar4 <= 0.0) {
    return true;
  }
  return DAT_14075f808 <=
         (DAT_14080b5ac *
         *(float *)((longlong)*(int *)(lVar1 + 0x44 + lVar2 * 0x50) * 0x5a + DAT_1419b2f78)) /
         (float)(dVar4 * dVar4);
}



/* 14047c9c0  seStarOctree::vfunction6  size=214 */

/* [analysis] engine; 214 bytes, 54 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seStarOctree::vfunction6(seStarOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  lVar1 = (this->seOctree_data).offset_0x80;
  lVar2 = (longlong)param_1 * 0x68;
  if (*(int *)(lVar2 + 0x60 + lVar1) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar2 + 0x10 + lVar1) - DAT_1419d4740;
  dVar5 = *(double *)(lVar2 + 8 + lVar1) - DAT_1419d4738;
  dVar4 = *(double *)(lVar2 + lVar1) - DAT_1419d4730;
  auVar6._0_8_ = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
  auVar6._8_8_ = 0;
  if (auVar6._0_8_ < 0.0) {
    dVar3 = (double)FUN_14014eb10(auVar6._0_8_);
  }
  else {
    auVar6 = sqrtpd(auVar6,auVar6);
    dVar3 = auVar6._0_8_;
  }
  dVar3 = dVar3 - *(double *)(lVar2 + 0x30 + lVar1);
  if (dVar3 <= 0.0) {
    return true;
  }
  return dVar3 * dVar3 <=
         (double)*(float *)((longlong)*(int *)(lVar2 + 0x60 + lVar1) * 0x5a + 0x2c + DAT_1419b2f78)
         * DAT_1419d5a68;
}



/* 14047caa0  seStarOctree::vfunction5  size=218 */

/* [analysis] engine; 218 bytes, 54 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall seStarOctree::vfunction5(seStarOctree *this,int param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  lVar1 = (this->seOctree_data).offset_0x80;
  lVar2 = (longlong)param_1 * 0x68;
  if (*(int *)(lVar2 + 0x5c + lVar1) == -1) {
    return false;
  }
  dVar3 = *(double *)(lVar2 + 0x10 + lVar1) - DAT_1419d4740;
  dVar4 = *(double *)(lVar2 + 8 + lVar1) - DAT_1419d4738;
  dVar6 = *(double *)(lVar2 + lVar1) - DAT_1419d4730;
  dVar4 = dVar4 * dVar4 + dVar6 * dVar6 + dVar3 * dVar3;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10();
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar4;
    auVar5 = sqrtpd(ZEXT816(0),auVar5);
    dVar4 = auVar5._0_8_;
  }
  dVar4 = dVar4 - *(double *)(lVar2 + 0x30 + lVar1);
  if (dVar4 <= 0.0) {
    return true;
  }
  return DAT_14075f808 <=
         (DAT_14080b5ac *
         *(float *)((longlong)*(int *)(lVar2 + 0x5c + lVar1) * 0x5a + DAT_1419b2f78)) /
         (float)(dVar4 * dVar4);
}



/* 14047cb80  FUN_14047cb80  size=160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 160 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 3, callees: 4
    */

undefined8 FUN_14047cb80(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  uVar1 = FUN_14047e500(param_1,local_38);
  FUN_1402542a0(param_2,uVar1);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14047cc60  FUN_14047cc60  size=1087 */

/* [analysis] engine; 1087 bytes, 243 instrs, 29 branches; callers: 1, callees: 5 */

void FUN_14047cc60(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  double local_78;
  double local_70;
  double local_68;
  
  if ((DAT_141a06c09 != '\0') && (DAT_141a06c0a == '\0')) {
    uVar4 = DAT_1419f8b20 - DAT_1419d46f8;
    uVar2 = (DAT_1419f8b18 - DAT_1419d46f0) - 1;
    if (uVar4 <= DAT_1419f8b20) {
      uVar2 = DAT_1419f8b18 - DAT_1419d46f0;
    }
    uVar3 = DAT_1419f8b10 - DAT_1419d46e8;
    uVar6 = (DAT_1419f8b08 - DAT_1419d46e0) - 1;
    if (uVar3 <= DAT_1419f8b10) {
      uVar6 = DAT_1419f8b08 - DAT_1419d46e0;
    }
    uVar5 = DAT_1419f8b00 - DAT_1419d46d8;
    uVar7 = (DAT_1419f8af8 - DAT_1419d46d0) - 1;
    if (uVar5 <= DAT_1419f8b00) {
      uVar7 = DAT_1419f8af8 - DAT_1419d46d0;
    }
    uVar1 = uVar2;
    if (0x7fffffffffffffff < uVar2) {
      uVar4 = -uVar4;
      uVar1 = ~uVar2;
      if (uVar4 == 0) {
        uVar1 = uVar1 + 1;
      }
    }
    dVar11 = (double)(uVar4 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar4 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
    uVar16 = SUB84(dVar11,0);
    uVar17 = (uint)((ulonglong)dVar11 >> 0x20);
    if (0x7fffffffffffffff < uVar2) {
      uVar17 = uVar17 ^ 0x80000000;
    }
    uVar2 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar3 = -uVar3;
      uVar2 = ~uVar6;
      if (uVar3 == 0) {
        uVar2 = uVar2 + 1;
      }
    }
    dVar11 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
    uVar12 = SUB84(dVar11,0);
    uVar13 = (uint)((ulonglong)dVar11 >> 0x20);
    if (0x7fffffffffffffff < uVar6) {
      uVar13 = uVar13 ^ 0x80000000;
    }
    uVar2 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar5 = -uVar5;
      uVar2 = ~uVar7;
      if (uVar5 == 0) {
        uVar2 = uVar2 + 1;
      }
    }
    dVar11 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
    uVar14 = SUB84(dVar11,0);
    uVar15 = (uint)((ulonglong)dVar11 >> 0x20);
    if (0x7fffffffffffffff < uVar7) {
      uVar15 = uVar15 ^ 0x80000000;
    }
    local_78 = (double)CONCAT44(uVar15,uVar14);
    local_70 = (double)CONCAT44(uVar13,uVar12);
    local_68 = (double)CONCAT44(uVar17,uVar16);
    dVar11 = (double)CONCAT44(uVar15,uVar14) * (double)CONCAT44(uVar15,uVar14) +
             (double)CONCAT44(uVar13,uVar12) * (double)CONCAT44(uVar13,uVar12) +
             (double)CONCAT44(uVar17,uVar16) * (double)CONCAT44(uVar17,uVar16);
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10(dVar11);
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    if (dVar11 != 0.0) {
      dVar8 = (double)FUN_1405e8c40((double)CONCAT44(uVar13,uVar12) / dVar11);
      dVar9 = (double)FUN_1405e9340(CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16));
      if (6.283185307179586 <= dVar9) {
        dVar9 = dVar9 + -6.283185307179586;
      }
      if (dVar9 < 0.0) {
        dVar9 = dVar9 + 6.283185307179586;
      }
      if (DAT_141a06c08 == '\0') {
        if (DAT_141a06b2f != '\0') {
          dVar9 = dVar9 + 0.002908882086657216;
        }
        if (DAT_141a06b2d != '\0') {
          dVar9 = dVar9 + -0.002908882086657216;
        }
        if (DAT_141a06b2e != '\0') {
          dVar8 = dVar8 + 0.002908882086657216;
        }
        if (DAT_141a06b30 != '\0') {
          dVar8 = dVar8 + -0.002908882086657216;
        }
        dVar10 = 1.1;
      }
      else {
        if (DAT_141a06b2f != '\0') {
          dVar9 = dVar9 + 4.84813681109536e-05;
        }
        if (DAT_141a06b2d != '\0') {
          dVar9 = dVar9 + -4.84813681109536e-05;
        }
        if (DAT_141a06b2e != '\0') {
          dVar8 = dVar8 + 4.84813681109536e-05;
        }
        if (DAT_141a06b30 != '\0') {
          dVar8 = dVar8 + -4.84813681109536e-05;
        }
        dVar10 = 1.001;
      }
      if (DAT_141a06bc4 != '\0') {
        dVar11 = dVar11 * dVar10;
      }
      if (DAT_141a06bc6 != '\0') {
        dVar11 = dVar11 / dVar10;
      }
      FUN_140444890(dVar9,dVar8,dVar11,&local_78);
      dVar11 = (double)FUN_140440790(&DAT_1419d46e0);
      dVar11 = dVar11 + local_70;
      dVar8 = (double)FUN_140440790(&DAT_1419d46f0);
      dVar8 = dVar8 + local_68;
      dVar9 = (double)FUN_140440790(&DAT_1419d46d0);
      *(float *)(param_1 + 0x34) = (float)dVar11;
      *(float *)(param_1 + 0x30) = (float)(dVar9 + local_78);
      *(float *)(param_1 + 0x38) = (float)dVar8;
    }
  }
  return;
}



/* 14047d0b0  FUN_14047d0b0  size=149 */

/* [analysis] engine; 149 bytes, 36 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14047d0b0(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
          *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38);
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1405eeca0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar2 = fVar2 * 9.6962744e-08;
  if (0.004848137 <= fVar2) {
    fVar2 = 0.004848137;
  }
  fVar1 = *(float *)(param_1 + 0xc) * 695700.0 * 3.2407792e-14;
  if (param_2 <= fVar1) {
    param_2 = fVar1;
  }
  if (fVar2 <= param_2) {
    fVar2 = param_2;
  }
  *(float *)(param_1 + 0x2c) = fVar2 * fVar2;
  return;
}



/* 14047d1c0  FUN_14047d1c0  size=4018 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4018 bytes, 718 instrs, 43 branches; api: glBlendFunc (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL); text: "RenderStars"; callers: 2, callees: 16 */

void FUN_14047d1c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  int *piVar8;
  char *pcVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_228 [32];
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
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
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_228;
  pcVar9 = &DAT_1419faf68;
  if (DAT_1419faf60 != (char *)0x0) {
    pcVar9 = DAT_1419faf60;
  }
  if (*pcVar9 == '\0') {
    pcVar9 = &DAT_1419fb168;
    if (DAT_1419fb160 != (char *)0x0) {
      pcVar9 = DAT_1419fb160;
    }
    if (*pcVar9 == '\0') {
      pcVar9 = &DAT_1419fb368;
      if (DAT_1419fb360 != (char *)0x0) {
        pcVar9 = DAT_1419fb360;
      }
      if (*pcVar9 == '\0') {
        return;
      }
    }
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419b31c0,&DAT_1407fab10);
  DAT_1419b3050 = 0;
  FUN_1401e3df0(&PTR_s_PassCatStarsTime_1407998a0);
  (**(code **)(DAT_1419b2f80 + 0x58))(&DAT_1419b2f80);
  FUN_1401e3e70(&PTR_s_PassCatStarsTime_1407998a0);
  if (0 < DAT_1419b3050) {
    FUN_1401e3df0(&PTR_s_RenderCatStarsTime_140799480);
    (*DAT_140801fe0)(0x8893,DAT_1419b3048);
    (*DAT_140802010)(0x8893,0,(longlong)DAT_1419b3050 << 2,DAT_1419b3058);
    piVar8 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar1 = *piVar8;
    if (iVar1 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    glBlendFunc(1);
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      piVar8 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar8 = DAT_1419fa0e0;
      }
      if ((*piVar8 == 0) && (cVar7 = FUN_1405d2f90(&DAT_1407fa4f0), cVar7 != '\0')) {
        local_1d8 = DAT_14080b5ac * DAT_14075f7f0;
        pfVar10 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar10 = DAT_1419bc950;
        }
        local_1d0 = DAT_14075f6e8;
        uStack_1b0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_1a8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        local_1cc = 50.0;
        local_1d4 = DAT_14075f808;
        local_1c8 = CONCAT44(DAT_1419d5abc,(float)DAT_1419d5a68);
        local_198 = _DAT_1419d5280;
        uStack_190 = uRam00000001419d5288;
        uStack_1c0 = CONCAT44(DAT_140829598,1.0 / *pfVar10);
        local_178 = _DAT_1419d52a0;
        uStack_170 = uRam00000001419d52a8;
        local_1b8 = CONCAT44(DAT_14082c208,DAT_1408298cc);
        uStack_1a0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        local_c8 = _DAT_1419d4f40;
        uStack_c0 = uRam00000001419d4f48;
        local_b8 = _DAT_1419d4f50;
        uStack_b0 = uRam00000001419d4f58;
        local_a8 = _DAT_1419d4f60;
        uStack_a0 = uRam00000001419d4f68;
        local_188 = _DAT_1419d5290;
        uStack_180 = uRam00000001419d5298;
        local_98 = _DAT_1419d4f70;
        uVar3 = local_98;
        uStack_90 = uRam00000001419d4f78;
        local_168 = _DAT_1419d52b0;
        uStack_160 = uRam00000001419d52b8;
        local_158 = _DAT_1419d4f40;
        uStack_150 = uRam00000001419d4f48;
        local_148 = _DAT_1419d4f50;
        uStack_140 = uRam00000001419d4f58;
        local_98._0_4_ = (undefined4)_DAT_1419d4f70;
        uVar2 = (undefined4)local_98;
        local_138 = _DAT_1419d4f60;
        uStack_130 = uRam00000001419d4f68;
        local_128 = _DAT_1419d4f70;
        uStack_120 = uRam00000001419d4f78;
        local_98 = uVar3;
        FUN_14001c250(uVar2,&local_208);
        (*DAT_1408026a0)(DAT_1407fa4b0);
        if (DAT_1419b3050 != 0) {
          (*DAT_1408011f8)(DAT_1419b3040);
          (*DAT_140801fe0)(0x8893,DAT_1419b3048);
          glDrawElements(0,DAT_1419b3050,0x1405,0);
        }
        FUN_1402d3300(&DAT_1407fa4b0);
      }
      piVar8 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar8 = DAT_1419fa0e0;
      }
      if ((*piVar8 == 1) || (puVar11 = &DAT_1407fa6d0, DAT_140807c3c != '\0')) {
        puVar11 = &DAT_1407fa5c0;
      }
      piVar8 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar8 = DAT_1419fa0e0;
      }
      if ((*piVar8 != 0) && (cVar7 = FUN_1405d2f90(puVar11 + 0x10), cVar7 != '\0')) {
        local_1d8 = DAT_14080b5ac * DAT_14075f7f0;
        pfVar10 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar10 = DAT_1419bc950;
        }
        local_1d0 = DAT_14075f6e8;
        local_1cc = 50.0;
        uStack_1b0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_1a8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        local_1d4 = DAT_14075f808;
        local_198 = _DAT_1419d5280;
        uStack_190 = uRam00000001419d5288;
        local_1c8 = CONCAT44(DAT_1419d5abc,(float)DAT_1419d5a68);
        local_178 = _DAT_1419d52a0;
        uStack_170 = uRam00000001419d52a8;
        local_1b8 = CONCAT44(DAT_14082c208,DAT_1408298cc);
        uStack_1a0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        local_c8 = _DAT_1419d4f40;
        uStack_c0 = uRam00000001419d4f48;
        piVar8 = &DAT_1419fa0e8;
        if (DAT_1419fa0e0 != (int *)0x0) {
          piVar8 = DAT_1419fa0e0;
        }
        local_b8 = _DAT_1419d4f50;
        uStack_b0 = uRam00000001419d4f58;
        local_a8 = _DAT_1419d4f60;
        uStack_a0 = uRam00000001419d4f68;
        local_188 = _DAT_1419d5290;
        uStack_180 = uRam00000001419d5298;
        local_98 = _DAT_1419d4f70;
        uStack_90 = uRam00000001419d4f78;
        local_168 = _DAT_1419d52b0;
        uStack_160 = uRam00000001419d52b8;
        local_158 = _DAT_1419d4f40;
        uStack_150 = uRam00000001419d4f48;
        local_148 = _DAT_1419d4f50;
        uStack_140 = uRam00000001419d4f58;
        local_138 = _DAT_1419d4f60;
        uStack_130 = uRam00000001419d4f68;
        uStack_1c0 = CONCAT44(DAT_140829598,1.0 / *pfVar10);
        local_128 = _DAT_1419d4f70;
        uStack_120 = uRam00000001419d4f78;
        if (*piVar8 == 2) {
          local_c8 = _DAT_1419d4fc0;
          uStack_c0 = uRam00000001419d4fc8;
          local_b8 = _DAT_1419d4fd0;
          uStack_b0 = uRam00000001419d4fd8;
          local_a8 = _DAT_1419d4fe0;
          uVar3 = local_a8;
          uStack_a0 = uRam00000001419d4fe8;
          uVar4 = uStack_a0;
          local_98 = _DAT_1419d4ff0;
          uVar5 = local_98;
          uStack_90 = uRam00000001419d4ff8;
          uVar6 = uStack_90;
          local_118 = _DAT_1419d4fc0;
          uStack_110 = uRam00000001419d4fc8;
          local_a8._0_4_ = (undefined4)_DAT_1419d4fe0;
          local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d4fe0 >> 0x20);
          uStack_a0._0_4_ = (undefined4)uRam00000001419d4fe8;
          uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d4fe8 >> 0x20);
          local_108 = _DAT_1419d4fd0;
          uStack_100 = uRam00000001419d4fd8;
          local_98._0_4_ = (undefined4)_DAT_1419d4ff0;
          local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d4ff0 >> 0x20);
          uStack_90._0_4_ = (undefined4)uRam00000001419d4ff8;
          uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d4ff8 >> 0x20);
          local_f8 = (undefined4)local_a8;
          uStack_f4 = local_a8._4_4_;
          uStack_f0 = (undefined4)uStack_a0;
          uStack_ec = uStack_a0._4_4_;
          local_e8 = (undefined4)local_98;
          uStack_e4 = local_98._4_4_;
          uStack_e0 = (undefined4)uStack_90;
          uStack_dc = uStack_90._4_4_;
          local_a8 = uVar3;
          uStack_a0 = uVar4;
          local_98 = uVar5;
          uStack_90 = uVar6;
        }
        piVar8 = &DAT_1419fa0e8;
        if (DAT_1419fa0e0 != (int *)0x0) {
          piVar8 = DAT_1419fa0e0;
        }
        if (*piVar8 == 3) {
          local_c8 = _DAT_1419d4f80;
          uStack_c0 = uRam00000001419d4f88;
          local_b8 = _DAT_1419d4f90;
          uStack_b0 = uRam00000001419d4f98;
          local_a8 = _DAT_1419d4fa0;
          uVar3 = local_a8;
          uStack_a0 = uRam00000001419d4fa8;
          uVar4 = uStack_a0;
          local_98 = _DAT_1419d4fb0;
          uVar5 = local_98;
          uStack_90 = uRam00000001419d4fb8;
          uVar6 = uStack_90;
          local_118 = _DAT_1419d4f80;
          uStack_110 = uRam00000001419d4f88;
          local_a8._0_4_ = (undefined4)_DAT_1419d4fa0;
          local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d4fa0 >> 0x20);
          uStack_a0._0_4_ = (undefined4)uRam00000001419d4fa8;
          uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d4fa8 >> 0x20);
          local_108 = _DAT_1419d4f90;
          uStack_100 = uRam00000001419d4f98;
          local_98._0_4_ = (undefined4)_DAT_1419d4fb0;
          local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d4fb0 >> 0x20);
          uStack_90._0_4_ = (undefined4)uRam00000001419d4fb8;
          uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d4fb8 >> 0x20);
          local_f8 = (undefined4)local_a8;
          uStack_f4 = local_a8._4_4_;
          uStack_f0 = (undefined4)uStack_a0;
          uStack_ec = uStack_a0._4_4_;
          local_e8 = (undefined4)local_98;
          uStack_e4 = local_98._4_4_;
          uStack_e0 = (undefined4)uStack_90;
          uStack_dc = uStack_90._4_4_;
          local_a8 = uVar3;
          uStack_a0 = uVar4;
          local_98 = uVar5;
          uStack_90 = uVar6;
        }
        FUN_14001c120(DAT_1419fa0e0,&local_208);
        (*DAT_1408026a0)(*puVar11);
        if (DAT_1419b3050 != 0) {
          (*DAT_1408011f8)(DAT_1419b3040);
          (*DAT_140801fe0)(0x8893,DAT_1419b3048);
          glDrawElements(0,DAT_1419b3050,0x1405,0);
        }
        FUN_1402d3300(puVar11);
      }
    }
    else {
      fVar12 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4 * _DAT_1419f0368;
      fVar13 = fVar12 * _DAT_140eaf424;
      fVar14 = fVar12 * _DAT_140eaf428;
      fVar15 = fVar12 * _DAT_140eaf42c;
      fVar16 = fVar12 * _DAT_140eaf430;
      if ((DAT_1419f02b8 & 3) != 0) {
        if ((DAT_1419f0358 & 3) != 0) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar7 = DAT_1419efcb8;
          }
          else {
            cVar7 = *DAT_1419efcb0;
          }
          if (((cVar7 == '\0') && (0.0 < fVar12)) &&
             (cVar7 = FUN_1405d2f90(&DAT_1407fa930), cVar7 != '\0')) {
            local_208 = DAT_14080b5ac * DAT_14075f7f0;
            local_204 = DAT_1407611f4;
            local_200 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            local_1fc = DAT_1419d5abc;
            local_1e8 = CONCAT44((float)DAT_1419efb58,(float)DAT_1419efb50);
            uStack_1e0 = CONCAT44((float)DAT_1419efb00,(float)DAT_1419efb60);
            local_1d8 = (float)DAT_1419efc50;
            local_1d4 = (float)DAT_1419efc58;
            local_1d0 = (float)DAT_1419efc60;
            local_1c8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
            local_1b8 = _DAT_1419d4f40;
            uStack_1b0 = uRam00000001419d4f48;
            local_198 = _DAT_1419d4f60;
            uStack_190 = uRam00000001419d4f68;
            local_c8 = _DAT_1419d5280;
            uStack_c0 = uRam00000001419d5288;
            uStack_1c0 = CONCAT44(*(float *)(DAT_14080b510 + 0x357c) /
                                  *(float *)(DAT_14080b510 + 0x356c),
                                  *(float *)(DAT_14080b510 + 0x3578) /
                                  *(float *)(DAT_14080b510 + 0x3568));
            local_b8 = _DAT_1419d5290;
            uStack_b0 = uRam00000001419d5298;
            local_a8 = _DAT_1419d52a0;
            uVar3 = local_a8;
            uStack_a0 = uRam00000001419d52a8;
            local_1a8 = _DAT_1419d4f50;
            uStack_1a0 = uRam00000001419d4f58;
            local_98 = _DAT_1419d52b0;
            uStack_90 = uRam00000001419d52b8;
            local_188 = _DAT_1419d4f70;
            uStack_180 = uRam00000001419d4f78;
            local_178 = _DAT_1419d5280;
            uStack_170 = uRam00000001419d5288;
            local_a8._0_4_ = (undefined4)_DAT_1419d52a0;
            uVar2 = (undefined4)local_a8;
            local_168 = _DAT_1419d5290;
            uStack_160 = uRam00000001419d5298;
            local_158 = _DAT_1419d52a0;
            uStack_150 = uRam00000001419d52a8;
            local_148 = _DAT_1419d52b0;
            uStack_140 = uRam00000001419d52b8;
            local_1f8 = fVar13;
            local_1f4 = fVar14;
            local_1f0 = fVar15;
            local_1ec = fVar16;
            local_1cc = fVar12;
            local_a8 = uVar3;
            FUN_14001c1b0(uVar2,&local_208);
            (*DAT_1408026a0)(DAT_1407fa8f0);
            if (DAT_1419b3050 != 0) {
              (*DAT_1408011f8)(DAT_1419b3040);
              (*DAT_140801fe0)(0x8893,DAT_1419b3048);
              glDrawElements(0,DAT_1419b3050,0x1405,0);
            }
            FUN_1402d3300(&DAT_1407fa8f0);
          }
        }
        if (((DAT_1419f02b8 & 3) != 0) && ((DAT_1419f0358 & 3) != 0)) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar7 = DAT_1419efcb8;
          }
          else {
            cVar7 = *DAT_1419efcb0;
          }
          if (((cVar7 == '\0') && (0.0 < fVar12)) &&
             (cVar7 = FUN_1405d2f90(&DAT_1407faa40), cVar7 != '\0')) {
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f85e4);
            local_208 = DAT_14080b5ac * DAT_14075f7f0;
            local_204 = DAT_14075f808;
            local_200 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            local_1fc = DAT_1419d5abc;
            local_1e8 = CONCAT44((float)DAT_1419efb58,(float)DAT_1419efb50);
            local_1d8 = (float)DAT_1419efc50;
            local_1d0 = (float)DAT_1419efc60;
            uStack_1e0 = CONCAT44((float)DAT_1419efb00,(float)DAT_1419efb60);
            local_1c8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
            uStack_1c0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
            local_1d4 = (float)DAT_1419efc58;
            local_1a8 = _DAT_1419d4f40;
            uStack_1a0 = uRam00000001419d4f48;
            local_188 = _DAT_1419d4f60;
            uStack_180 = uRam00000001419d4f68;
            local_198 = _DAT_1419d4f50;
            uStack_190 = uRam00000001419d4f58;
            local_168 = _DAT_1419d5280;
            uStack_160 = uRam00000001419d5288;
            local_148 = _DAT_1419d52a0;
            uStack_140 = uRam00000001419d52a8;
            local_178 = _DAT_1419d4f70;
            uStack_170 = uRam00000001419d4f78;
            local_c8 = _DAT_1419d5340;
            uStack_c0 = uRam00000001419d5348;
            local_158 = _DAT_1419d5290;
            uStack_150 = uRam00000001419d5298;
            local_b8 = _DAT_1419d5350;
            uStack_b0 = uRam00000001419d5358;
            local_138 = _DAT_1419d52b0;
            uStack_130 = uRam00000001419d52b8;
            local_a8 = _DAT_1419d5360;
            uStack_a0 = uRam00000001419d5368;
            local_98 = _DAT_1419d5370;
            uVar3 = local_98;
            uStack_90 = uRam00000001419d5378;
            uVar4 = uStack_90;
            local_128 = _DAT_1419d5340;
            uStack_120 = uRam00000001419d5348;
            local_108 = _DAT_1419d5360;
            uStack_100 = uRam00000001419d5368;
            uStack_1b0 = local_d0;
            local_118 = _DAT_1419d5350;
            uStack_110 = uRam00000001419d5358;
            local_98._0_4_ = (undefined4)_DAT_1419d5370;
            local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d5370 >> 0x20);
            uStack_90._0_4_ = (undefined4)uRam00000001419d5378;
            uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d5378 >> 0x20);
            local_1b8 = CONCAT44(DAT_1419f0374 * _DAT_1419f0380,DAT_1419f0374);
            local_f8 = (undefined4)local_98;
            uStack_f4 = local_98._4_4_;
            uStack_f0 = (undefined4)uStack_90;
            uStack_ec = uStack_90._4_4_;
            local_1f8 = fVar13;
            local_1f4 = fVar14;
            local_1f0 = fVar15;
            local_1ec = fVar16;
            local_1cc = fVar12;
            local_98 = uVar3;
            uStack_90 = uVar4;
            FUN_14005ba30(DAT_1419f0374 * _DAT_1419f0380,&local_208);
            (*DAT_1408026a0)(DAT_1407faa00);
            if (DAT_1419b3050 != 0) {
              (*DAT_1408011f8)(DAT_1419b3040);
              (*DAT_140801fe0)(0x8893,DAT_1419b3048);
              glDrawElements(0,DAT_1419b3050,0x1405,0);
            }
            FUN_1402d3300(&DAT_1407faa00);
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
          }
        }
      }
      cVar7 = FUN_1405d2f90(&DAT_1407fa820);
      if (cVar7 != '\0') {
        local_208 = DAT_14080b5ac * DAT_14075f7f0;
        local_1fc = 0x42480000;
        pfVar10 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar10 = DAT_1419bc950;
        }
        local_1f4 = 1.0 / *pfVar10;
        local_204 = DAT_14075f808;
        local_1f8 = (float)DAT_1419d5a68;
        local_200 = DAT_14075f6e8;
        local_1ec = *(float *)(DAT_14080b510 + 0x356c);
        local_1e8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        uStack_1e0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        local_1f0 = *(float *)(DAT_14080b510 + 0x3568);
        local_1d8 = (float)DAT_1419efb50;
        local_1d4 = (float)DAT_1419efb58;
        local_1d0 = (float)DAT_1419efb60;
        local_1c8 = _DAT_1419d4f40;
        uStack_1c0 = uRam00000001419d4f48;
        local_1a8 = _DAT_1419d4f60;
        uStack_1a0 = uRam00000001419d4f68;
        local_1cc = (float)DAT_1419efb00;
        local_c8 = _DAT_1419d5280;
        uStack_c0 = uRam00000001419d5288;
        local_b8 = _DAT_1419d5290;
        uStack_b0 = uRam00000001419d5298;
        local_a8 = _DAT_1419d52a0;
        uVar3 = local_a8;
        uStack_a0 = uRam00000001419d52a8;
        local_1b8 = _DAT_1419d4f50;
        uStack_1b0 = uRam00000001419d4f58;
        local_98 = _DAT_1419d52b0;
        uStack_90 = uRam00000001419d52b8;
        local_198 = _DAT_1419d4f70;
        uStack_190 = uRam00000001419d4f78;
        local_188 = _DAT_1419d5280;
        uStack_180 = uRam00000001419d5288;
        local_a8._0_4_ = (undefined4)_DAT_1419d52a0;
        uVar2 = (undefined4)local_a8;
        local_178 = _DAT_1419d5290;
        uStack_170 = uRam00000001419d5298;
        local_168 = _DAT_1419d52a0;
        uStack_160 = uRam00000001419d52a8;
        local_158 = _DAT_1419d52b0;
        uStack_150 = uRam00000001419d52b8;
        local_a8 = uVar3;
        FUN_14002ada0(uVar2,&local_208);
        (*DAT_1408026a0)(DAT_1407fa7e0);
        if (DAT_1419b3050 != 0) {
          (*DAT_1408011f8)(DAT_1419b3040);
          (*DAT_140801fe0)(0x8893,DAT_1419b3048);
          glDrawElements(0,DAT_1419b3050,0x1405,0);
        }
        FUN_1402d3300(&DAT_1407fa7e0);
      }
    }
    FUN_14032b8f0(DAT_14080b510);
    FUN_1401e3e70(&PTR_s_RenderCatStarsTime_140799480);
  }
  DAT_1419b2f68 = DAT_1419b2f68 + DAT_1419b3050;
  FUN_14030fb00(L"RenderStars");
  return;
}



/* 14047e180  FUN_14047e180  size=384 */

/* [analysis] engine; 384 bytes, 94 instrs, 17 branches; text: "HIP %d/HD %d" "HIP %d" "No name" "HD
   %d" "%S/HIP %d/HD %d" "%S/HIP %d"; callers: 6, callees: 2 */

undefined8 * FUN_14047e180(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  longlong lVar7;
  
  uVar3 = *(uint *)(param_1 + 0x3c) & 0xffffff;
  if ((*(uint *)(param_1 + 0x3c) >> 0x18 & 1) == 0) {
    uVar5 = *(uint *)(param_1 + 0x40);
  }
  else {
    uVar5 = 0;
    uVar3 = 0;
  }
  psVar1 = *(short **)(param_1 + 0x52);
  puVar4 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  if (*psVar1 == 0) {
    *puVar4 = 0;
    if (uVar3 == 0) {
      if ((int)uVar5 < 1) {
        FUN_14001afa0(puVar4,0x2800,"No name");
      }
      else {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"HD %d",uVar5);
      }
    }
    else if ((int)uVar5 < 1) {
      FUN_14001afa0(puVar4,0x2800,"HIP %d");
    }
    else {
      FUN_14001afa0(puVar4,0x2800,"HIP %d/HD %d",uVar3,uVar5);
    }
  }
  else {
    if (uVar3 == 0) {
      if ((int)uVar5 < 1) {
        FUN_14001afa0(puVar4,0x2800,&DAT_1406c13e0,psVar1);
        goto LAB_14047e2af;
      }
      pcVar6 = "%S/HD %d";
    }
    else {
      if (0 < (int)uVar5) {
        FUN_14001afa0(puVar4,0x2800,"%S/HIP %d/HD %d",psVar1,uVar3,uVar5);
        goto LAB_14047e2af;
      }
      pcVar6 = "%S/HIP %d";
      uVar5 = uVar3;
    }
    FUN_14001afa0(puVar4,0x2800,pcVar6,psVar1,uVar5);
  }
LAB_14047e2af:
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar7 = -1;
  param_2[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(*(longlong *)pvVar2 + 0x200 + lVar7) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 14047e310  FUN_14047e310  size=481 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 481 bytes, 121 instrs, 13 branches; api: FUN_14014aa00; text: "HIP %d" "HD %d"
   "No name"; callers: 3, callees: 5 */

undefined8 * FUN_14047e310(longlong param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (**(short **)(param_1 + 0x52) == 0) {
    bVar6 = (*(uint *)(param_1 + 0x3c) >> 0x18 & 1) == 0;
    uVar5 = 0;
    if (bVar6) {
      uVar5 = *(uint *)(param_1 + 0x3c) & 0xffffff;
    }
    iVar2 = 0;
    if (bVar6) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    puVar1 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    *puVar1 = 0;
    if (uVar5 == 0) {
      if (iVar2 < 1) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        FUN_14001f2d0(param_2,L"No name",7);
      }
      else {
        FUN_14002aa30(puVar1,L"HD %d");
        lVar4 = *(longlong *)ThreadLocalStoragePointer;
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(short *)(lVar4 + 0x2a00 + lVar3 * 2) != 0);
        FUN_14001f2d0(param_2);
      }
    }
    else {
      FUN_14002aa30(puVar1,L"HIP %d",uVar5);
      lVar4 = *(longlong *)ThreadLocalStoragePointer;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(lVar4 + 0x2a00 + lVar3 * 2) != 0);
      FUN_14001f2d0(param_2);
    }
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*(short **)(param_1 + 0x52))[lVar4] != 0);
    FUN_14001f2d0(local_38);
    FUN_140435430(param_2,local_38);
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
  return param_2;
}



/* 14047e500  FUN_14047e500  size=328 */

/* [analysis] engine; 328 bytes, 84 instrs, 16 branches; text: "HIP %d/HD %d" "HIP %d" "No name" "HD
   %d" "%s/HIP %d/HD %d" "%s/HIP %d"; callers: 13, callees: 2 */

undefined8 * FUN_14047e500(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  uint uVar2;
  void *pvVar3;
  undefined2 *puVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar7 = 0;
  uVar2 = 0;
  if ((*(uint *)(param_1 + 0x3c) >> 0x18 & 1) == 0) {
    uVar7 = *(uint *)(param_1 + 0x40);
    uVar2 = *(uint *)(param_1 + 0x3c) & 0xffffff;
  }
  psVar1 = *(short **)(param_1 + 0x52);
  puVar4 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
  if (*psVar1 == 0) {
    *puVar4 = 0;
    if (uVar2 == 0) {
      if ((int)uVar7 < 1) {
        FUN_14002aa30(puVar4,L"No name");
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"HD %d",uVar7);
      }
    }
    else if ((int)uVar7 < 1) {
      FUN_14002aa30(puVar4,L"HIP %d",uVar2);
    }
    else {
      FUN_14002aa30(puVar4,L"HIP %d/HD %d",uVar2);
    }
  }
  else {
    if (uVar2 == 0) {
      if ((int)uVar7 < 1) {
        FUN_14002aa30(puVar4,&DAT_1406a4c28);
        goto LAB_14047e5ff;
      }
      pwVar5 = L"%s/HD %d";
    }
    else {
      if (0 < (int)uVar7) {
        FUN_14002aa30(puVar4,L"%s/HIP %d/HD %d",psVar1,uVar2,uVar7);
        goto LAB_14047e5ff;
      }
      pwVar5 = L"%s/HIP %d";
      uVar7 = uVar2;
    }
    FUN_14002aa30(puVar4,pwVar5,psVar1,uVar7);
  }
LAB_14047e5ff:
  pvVar3 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar6 = -1;
  param_2[3] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)pvVar3 + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 14047e680  seStarCatalog::vfunction6  size=20 */

/* [analysis] engine; 20 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seStarCatalog::vfunction6(seStarCatalog *this,int param_1)

{
  return *(undefined8 *)
          ((longlong)param_1 * 0x5a + 0x52 + *(longlong *)&(this->seStarCatalog_data).field_0x68);
}



/* 14047e6a0  seStarCatalog::vfunction8  size=19 */

/* [analysis] engine; 19 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seStarCatalog::vfunction8(seStarCatalog *this,int param_1)

{
  return *(undefined4 *)
          ((longlong)param_1 * 0x5a + 0x4e + *(longlong *)&(this->seStarCatalog_data).field_0x68);
}



/* 14047e6c0  seStarCatalog::vfunction7  size=46 */

/* [analysis] engine; 46 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

longlong * __thiscall seStarCatalog::vfunction7(seStarCatalog *this,int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0x5a + 0x4c + *(longlong *)&(this->seStarCatalog_data).field_0x68);
  lVar1 = *(longlong *)&(this->seCatalog<seCatStar>_data).field_0x140;
  plVar2 = (longlong *)(lVar1 + uVar3 * 0x28);
  if (0xf < *(ulonglong *)(lVar1 + 0x18 + uVar3 * 0x28)) {
    plVar2 = (longlong *)*plVar2;
  }
  return plVar2;
}



/* 14047e6f0  FUN_14047e6f0  size=111 */

/* [analysis] engine; 111 bytes, 28 instrs, 3 branches; api: FUN_14014aa00; text: "Destroying
   clusters "; callers: 0, callees: 2 */

void FUN_14047e6f0(void)

{
  __uint64 *p_Var1;
  
  if (DAT_1407fad0b != '\0') {
    FUN_14029dec0("Destroying clusters\n");
    if (DAT_1407fad50 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_1407fad50 + -8);
      _eh_vector_destructor_iterator_(DAT_1407fad50,0x9c,*p_Var1,FUN_14005e710);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x9c + 8);
    }
    if (DAT_1407fad40 != 0) {
      thunk_FUN_14014aa00();
      return;
    }
  }
  return;
}



/* 14047e770  FUN_14047e770  size=1282 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1282 bytes, 307 instrs, 31 branches; api: FUN_14014aa00; text: " INITIALIZING
   CLUSTERS " "INITIALIZING CLUSTERS" "Initializing catalog clusters parameters "
   "seClusterCatalog::Init(): Cluster "%s" has unknown parent galaxy "%s" " "DONE "; callers: 1,
   callees: 11 */

void FUN_14047e770(void)

{
  ushort *puVar1;
  short sVar2;
  longlong lVar3;
  short *****pppppsVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  short *****pppppsVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined1 auStackY_f8 [32];
  longlong local_c0 [4];
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [4];
  short *****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nINITIALIZING CLUSTERS\n");
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING CLUSTERS");
    FUN_14029dec0("Initializing catalog clusters parameters\n");
    iVar11 = 0;
    if (0 < DAT_1407fad48) {
      lVar12 = 0;
      do {
        plVar13 = (longlong *)(DAT_1407fad50 + lVar12);
        plVar14 = plVar13 + 0xe;
        uVar7 = FUN_140435430(local_c0,plVar14,0x2f);
        iVar6 = FUN_1401b49e0(&DAT_140798e20,uVar7);
        if (7 < (ulonglong)local_c0[3]) {
          if ((0xfff < local_c0[3] * 2 + 2U) &&
             (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(int *)(plVar13 + 0x12) = iVar6;
        if (iVar6 == -1) {
          FUN_1402542a0(local_c0,plVar14);
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(*plVar13 + lVar10 * 2) != 0);
          FUN_14001f2d0(local_80);
          FUN_1402542a0(&local_a0,local_80);
          puVar8 = &local_a0;
          if (0xf < uStack_88) {
            puVar8 = (undefined1 *)CONCAT71(uStack_9f,local_a0);
          }
          FUN_14029dca0("seClusterCatalog::Init(): Cluster \"%s\" has unknown parent galaxy \"%s\"\n"
                        ,puVar8);
          if (0xf < uStack_88) {
            if ((0xfff < uStack_88 + 1) &&
               (0x1f < (CONCAT71(uStack_9f,local_a0) -
                       *(longlong *)(CONCAT71(uStack_9f,local_a0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_90 = 0;
          uStack_88 = 0xf;
          local_a0 = 0;
          if (7 < (ulonglong)local_80[3]) {
            if ((0xfff < local_80[3] * 2 + 2U) &&
               (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < (ulonglong)local_c0[3]) {
            if ((0xfff < local_c0[3] + 1U) &&
               (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          iVar6 = *(int *)((longlong)iVar6 * 0x4c + 0x44 + DAT_140798e24);
          *(int *)(plVar13 + 0x12) = iVar6;
          puVar1 = (ushort *)((longlong)iVar6 * 0xb0 + 8 + DAT_1408297a8);
          *puVar1 = *puVar1 | 0x200;
          local_60 = (short *****)0x0;
          uStack_58 = 0;
          local_50 = 0;
          uStack_48 = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(*plVar13 + lVar10 * 2) != 0);
          FUN_14001f2d0(&local_60);
          uVar5 = uStack_48;
          pppppsVar4 = local_60;
          pppppsVar9 = (short *****)&local_60;
          if (7 < uStack_48) {
            pppppsVar9 = local_60;
          }
          lVar10 = 0;
          sVar2 = *(short *)pppppsVar9;
          while ((sVar2 != 0 && (sVar2 != 0x2f))) {
            *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar10 * 2) = sVar2;
            pppppsVar9 = (short *****)((longlong)pppppsVar9 + 2);
            lVar10 = lVar10 + 1;
            sVar2 = *(short *)pppppsVar9;
          }
          if (0x4fff < (ulonglong)(lVar10 * 2)) {
                    /* WARNING: Subroutine does not return */
            FUN_1400ca998();
          }
          lVar3 = *(longlong *)ThreadLocalStoragePointer;
          *(undefined2 *)(lVar3 + 0x2a00 + lVar10 * 2) = 0;
          local_c0[0] = 0;
          local_c0[1] = 0;
          local_c0[2] = 0;
          local_c0[3] = 0;
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (*(short *)(lVar3 + 0x2a00 + lVar10 * 2) != 0);
          FUN_14001f2d0(local_c0);
          iVar6 = FUN_1401b49e0(&DAT_140798e20,local_c0);
          if (7 < (ulonglong)local_c0[3]) {
            if ((0xfff < local_c0[3] * 2 + 2U) &&
               (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uVar5) {
            pppppsVar9 = pppppsVar4;
            if ((0xfff < uVar5 * 2 + 2) &&
               (pppppsVar9 = (short *****)pppppsVar4[-1],
               0x1f < (ulonglong)((longlong)pppppsVar4 + (-8 - (longlong)pppppsVar9)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(pppppsVar9);
          }
          *(int *)((longlong)iVar6 * 0x4c + 0x48 + DAT_140798e24) = (int)plVar13[0x12];
        }
        plVar13[0x10] = 0;
        if (7 < (ulonglong)plVar13[0x11]) {
          plVar14 = (longlong *)*plVar14;
        }
        *(undefined2 *)plVar14 = 0;
        iVar11 = iVar11 + 1;
        lVar12 = lVar12 + 0x9c;
      } while (iVar11 < DAT_1407fad48);
    }
    FUN_14029dac0("DONE\n");
  }
  return;
}



/* 14047ec80  FUN_14047ec80  size=1638 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1638 bytes, 361 instrs, 34 branches; api: FUN_14014aa00; text: " LOADING
   CLUSTERS " "cluster" "clusters" "LOADING CLUSTERS:  Merging duplicates" "Merging duplicate
   clusters " "seClusterCatalog::Load(): Can't allocate memory for Cluster[] array "; callers: 1,
   callees: 17 */

void FUN_14047ec80(void)

{
  __uint64 *p_Var1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  short sVar9;
  uint uVar10;
  seCatObject<seCatCluster> *psVar11;
  int iVar12;
  longlong lVar13;
  short *psVar14;
  uint uVar15;
  undefined8 *puVar16;
  seCatObject<seCatCluster> *psVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  byte *pbVar21;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nLOADING CLUSTERS\n");
    _DAT_1407fab70 = 0;
    DAT_1407fab6c = 0;
    _DAT_1407fab78 = 0;
    _DAT_1407fad20 = 1;
    _DAT_1407fad08 = 0;
    DAT_1407fad10 = "cluster";
    DAT_1407fad18 = "clusters";
    DAT_1407fad0a = 0;
    if ((ulonglong)((DAT_1407face8 - (longlong)DAT_1407facd8) / 0x158) < 0x400) {
      lVar13 = ((longlong)DAT_1407face0 - (longlong)DAT_1407facd8) / 0x56 +
               ((longlong)DAT_1407face0 - (longlong)DAT_1407facd8 >> 0x3f);
      pvVar6 = operator_new(0x56027);
      if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      puVar16 = (undefined8 *)((longlong)pvVar6 + 0x27U & 0xffffffffffffffe0);
      puVar16[-1] = pvVar6;
      seCatObject<seCatCluster>::seCatObject<seCatCluster>(DAT_1407facd8,DAT_1407face0,puVar16);
      FUN_140060a80(&DAT_1407facd8,puVar16,(lVar13 >> 2) - (lVar13 >> 0x3f),0x400);
    }
    (*(code *)DAT_1407fab60[4])(&DAT_1407fab60);
    if ((int)DAT_1407fad48 < 1) {
      FUN_14029dfe0("seClusterCatalog::Load(): Clusters catalog is empty\nDONE\n");
      DAT_1407fad48 = 0;
      FUN_14001f080(&DAT_1419fab50,0);
      FUN_14001f1c0(&DAT_1419fab50);
    }
    else {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING CLUSTERS:  Merging duplicates");
      FUN_14029dec0("Merging duplicate clusters\n");
      FUN_14005e760();
      iVar12 = 0;
      DAT_1407fad28 = 0;
      lVar13 = ((longlong)DAT_1407face0 - (longlong)DAT_1407facd8) / 0x158;
      if (lVar13 != 0) {
        psVar11 = DAT_1407facd8 + 0x1b;
        do {
          if ((((ulonglong)psVar11[-7].vftablePtr & 0x300000000) == 0) &&
             (iVar5 = *(int *)&psVar11->vftablePtr + 1, 1 < iVar5)) {
            DAT_1407fad28 = iVar12 + iVar5;
            iVar12 = DAT_1407fad28;
          }
          psVar11 = psVar11 + 0x2b;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      if (iVar12 != 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (longlong)iVar12;
        uVar7 = SUB168(ZEXT816(2) * auVar2,0);
        if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
          uVar7 = 0xffffffffffffffff;
        }
        lVar13 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
        uVar18 = 0;
        lVar19 = (longlong)DAT_1407face0 - (longlong)DAT_1407facd8 >> 0x3f;
        DAT_1407fad40 = lVar13;
        if (((longlong)DAT_1407face0 - (longlong)DAT_1407facd8) / 0x158 + lVar19 != lVar19) {
          lVar19 = 0;
          do {
            *(undefined2 **)((longlong)&DAT_1407facd8[0x18].vftablePtr + lVar19) = &DAT_140807c20;
            if (((*(byte *)((longlong)&DAT_1407facd8[0x14].vftablePtr + lVar19 + 4) & 3) == 0) &&
               (iVar12 = *(int *)((longlong)&DAT_1407facd8[0x1b].vftablePtr + lVar19) + 1,
               1 < iVar12)) {
              *(longlong *)((longlong)&DAT_1407facd8[0x18].vftablePtr + lVar19) = lVar13;
              puVar16 = (undefined8 *)((longlong)&DAT_1407facd8[0x19].vftablePtr + lVar19);
              if (7 < *(ulonglong *)((longlong)&DAT_1407facd8[0x1c].vftablePtr + lVar19)) {
                puVar16 = (undefined8 *)*puVar16;
              }
              FUN_1401359b0(lVar13,(longlong)iVar12,puVar16);
              lVar13 = lVar13 + (longlong)iVar12 * 2;
            }
            uVar18 = uVar18 + 1;
            lVar19 = lVar19 + 0x158;
          } while (uVar18 < (ulonglong)(((longlong)DAT_1407face0 - (longlong)DAT_1407facd8) / 0x158)
                  );
        }
      }
      uVar15 = 0;
      if (0 < (int)DAT_1407fad48) {
        pbVar21 = (byte *)((longlong)&DAT_1407facd8[0x14].vftablePtr + 4);
        uVar18 = (ulonglong)DAT_1407fad48;
        do {
          uVar10 = uVar15 + 1;
          if ((*pbVar21 & 3) != 0) {
            uVar10 = uVar15;
          }
          uVar15 = uVar10;
          pbVar21 = pbVar21 + 0x158;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      uVar20 = (ulonglong)(int)uVar15;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar20;
      uVar18 = SUB168(ZEXT816(0x9c) * auVar3,0);
      if (SUB168(ZEXT816(0x9c) * auVar3,8) != 0) {
        uVar18 = 0xffffffffffffffff;
      }
      lVar13 = uVar18 + 8;
      if (0xfffffffffffffff7 < uVar18) {
        lVar13 = -1;
      }
      puVar8 = (ulonglong *)FUN_1400ca748(lVar13,&PTR_14062d8a0);
      if (puVar8 == (ulonglong *)0x0) {
        puVar8 = (ulonglong *)0x0;
      }
      else {
        *puVar8 = uVar20;
        puVar8 = puVar8 + 1;
        _eh_vector_constructor_iterator_(puVar8,0x9c,uVar20,FUN_140060c00,FUN_14005e710);
      }
      DAT_1407fad50 = puVar8;
      if (puVar8 == (ulonglong *)0x0) {
        FUN_14029dca0("seClusterCatalog::Load(): Can\'t allocate memory for Cluster[] array\n");
        psVar11 = DAT_1407face0;
        psVar17 = DAT_1407facd8;
        if (DAT_1407facd8 != DAT_1407face0) {
          do {
            FUN_14005ee30(psVar17);
            psVar17 = psVar17 + 0x2b;
          } while (psVar17 != psVar11);
          DAT_1407face0 = DAT_1407facd8;
        }
        DAT_1407fad48 = 0;
        FUN_14001f080(&DAT_1419fab50,0);
        FUN_14001f1c0(&DAT_1419fab50);
      }
      else {
        iVar5 = 0;
        iVar12 = 0;
        if (0 < (int)DAT_1407fad48) {
          lVar13 = 0;
          uVar10 = DAT_1407fad48;
          do {
            if ((*(byte *)((longlong)&DAT_1407facd8[0x14].vftablePtr + lVar13 + 4) & 3) == 0) {
              lVar19 = (longlong)iVar5;
              iVar5 = iVar5 + 1;
              (*(code *)*DAT_1407fab60)(&DAT_1407fab60,(void *)(lVar19 * 0x9c + (longlong)puVar8));
              puVar8 = DAT_1407fad50;
              uVar10 = DAT_1407fad48;
            }
            iVar12 = iVar12 + 1;
            lVar13 = lVar13 + 0x158;
          } while (iVar12 < (int)uVar10);
        }
        FUN_14029dec0("sc  cat clusters: %d\n",_DAT_1407fab78 & 0xffffffff);
        FUN_14029dec0("sc  del clusters: %d\n",DAT_1407fab7c);
        FUN_14029dec0("Merged  clusters: %d\n",DAT_1407fab6c);
        FUN_14029dec0("Deleted clusters: %d\n",_DAT_1407fab70 & 0xffffffff);
        FUN_14029dec0("Failed  clusters: %d\n",DAT_1407fab74);
        FUN_14029dec0("Final   clusters: %d\n",uVar15);
        iVar12 = 0;
        DAT_140798ea0 = 0;
        if (0 < (int)uVar15) {
          uVar18 = (ulonglong)uVar15;
          puVar8 = DAT_1407fad50;
          do {
            psVar14 = (short *)*puVar8;
            sVar9 = *psVar14;
            uVar10 = (uint)(sVar9 != 0);
            if (sVar9 != 0) {
              uVar10 = (uint)(sVar9 != 0);
              do {
                uVar4 = uVar10 + 1;
                if (sVar9 != 0x2f) {
                  uVar4 = uVar10;
                }
                uVar10 = uVar4;
                psVar14 = psVar14 + 1;
                sVar9 = *psVar14;
              } while (sVar9 != 0);
            }
            iVar12 = iVar12 + uVar10;
            puVar8 = (ulonglong *)((longlong)puVar8 + 0x9c);
            uVar18 = uVar18 - 1;
            DAT_140798ea0 = iVar12;
          } while (uVar18 != 0);
        }
        DAT_1407fab68 = uVar15;
        DAT_1407fad48 = uVar15;
        if (DAT_1407fad30 != (void *)0x0) {
          p_Var1 = (__uint64 *)((longlong)DAT_1407fad30 + -8);
          _eh_vector_destructor_iterator_(DAT_1407fad30,0x28,*p_Var1,FUN_1401a9b60);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
        }
        if (DAT_1407fad38 != (void *)0x0) {
          p_Var1 = (__uint64 *)((longlong)DAT_1407fad38 + -8);
          _eh_vector_destructor_iterator_(DAT_1407fad38,0x28,*p_Var1,FUN_1401a9ba0);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
        }
        psVar11 = DAT_1407face0;
        _DAT_1407fad20 = 0;
        psVar17 = DAT_1407facd8;
        if (DAT_1407facd8 != DAT_1407face0) {
          do {
            FUN_14005ee30(psVar17);
            psVar17 = psVar17 + 0x2b;
          } while (psVar17 != psVar11);
          DAT_1407face0 = DAT_1407facd8;
        }
        DAT_1407fad0b = 1;
      }
      FUN_14029dac0("DONE\n");
    }
  }
  return;
}



/* 14047f2f0  seClusterCatalog::vfunction5  size=586 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 586 bytes, 139 instrs, 11 branches; api: FUN_14014aa00; text: "Loading
   clusters catalogs " "LOADING CLUSTERS:  "%S""; callers: 0, callees: 8 */

void __thiscall seClusterCatalog::vfunction5(seClusterCatalog *this)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  undefined4 local_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14029dec0("Loading clusters catalogs\n");
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0xeed919;
  local_50 = 0;
  lStack_48 = 0;
  local_40 = 0;
  local_58[0] = 0;
  uStack_28 = 0;
  local_20 = 4;
  uStack_18 = 0xf;
  local_30 = 0x63732e2a;
  local_38 = 0;
  FUN_14028f8e0(local_58,&DAT_140d94bd8);
  FUN_14028f490(local_58);
  if (0xf < uStack_18) {
    if ((0xfff < uStack_18 + 1) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar3 = 0;
  if (0 < local_58[0]) {
    lVar2 = 0;
    do {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING CLUSTERS:  \"%S\"");
      FUN_14047f550(this,local_50 + 0x40 + lVar2);
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar3 < local_58[0]);
  }
  lVar1 = lStack_48;
  *(int *)&this[1].seCatalog<seCatCluster>_data.field_0x48 =
       (int)((*(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x178 -
             *(longlong *)&(this->seCatalog<seCatCluster>_data).field_0x170) / 0x158);
  lVar2 = local_50;
  if (local_50 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
      FUN_14001b7b0(lVar2 + 0x40);
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
    }
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_40 - local_50),8) +
            (local_40 - local_50);
    lVar2 = local_50;
    if ((0xfff < (ulonglong)(((lVar1 >> 6) - (lVar1 >> 0x3f)) * 0x78)) &&
       (lVar2 = *(longlong *)(local_50 + -8), 0x1f < (local_50 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return;
}



/* 14047f550  FUN_14047f550  size=1872 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1872 bytes, 386 instrs, 48 branches; api: FUN_14014aa00; text: "LogLevel"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Syntax error '%s' " "Cluster" "Remove"; callers: 1, callees: 15 */

void FUN_14047f550(longlong param_1,undefined8 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined1 auStackY_4f8 [32];
  undefined4 local_4c8 [2];
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  int local_480;
  undefined8 local_450;
  int local_444 [64];
  undefined4 local_344;
  int local_244;
  char local_144 [68];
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_4f8;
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
  cVar2 = FUN_1402c7c70(&local_498,param_2,0);
  if (cVar2 != '\0') {
    local_4c8[0] = 2;
    cVar2 = FUN_1402c53c0(&local_498,"LogLevel");
    if (cVar2 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogLevel");
        }
        else {
          uStack_4b8 = 0;
          local_4b0 = 0;
          uStack_4a8 = 0xf;
          local_4c0 = 0;
          iVar3 = local_444[local_450._4_4_];
          if ((-1 < iVar3) && (iVar3 < local_480)) {
            if (1 < iVar3) {
              iVar3 = iVar3 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LogLevel",
                          *(undefined8 *)(local_498 + (longlong)iVar3 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar5 = (longlong)(int)local_450;
      if ((int)local_450 < local_480) {
        local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
        if (*(int *)(local_498 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_498 + 8 + lVar5 * 0x28),&DAT_140691644,local_4c8);
        }
        else if ((local_f0 & 2) == 0) {
          ppppuVar4 = &local_70;
          if (0xf < local_58) {
            ppppuVar4 = local_70;
          }
          FUN_14029ddb0(ppppuVar4,*(undefined4 *)(local_498 + 0x1c + lVar5 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar5 * 0x28));
        }
      }
    }
    uVar1 = (undefined2)((*(longlong *)(param_1 + 0x198) - *(longlong *)(param_1 + 400)) / 0x28);
    *(undefined2 *)(param_1 + 200) = uVar1;
    *(undefined2 *)(param_1 + 0xc6) = uVar1;
    FUN_14001fab0(param_1,&local_70,local_4c8[0]);
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_244 = local_480;
    local_144[0] = '\x01';
    cVar2 = FUN_1402c82d0(&local_498,"Cluster",0);
    while (cVar2 != '\0') {
      lVar5 = param_1;
      FUN_14047fcb0(param_1,&local_498);
      if (*(undefined8 **)(param_1 + 0x180) == *(undefined8 **)(param_1 + 0x188)) {
        FUN_140060380(param_1 + 0x178);
      }
      else {
        seCatObject<seCatCluster>::seCatObject<seCatCluster>_Constructor_or_Destructor
                  (lVar5,*(undefined8 **)(param_1 + 0x180),param_1 + 0x20);
        *(longlong *)(param_1 + 0x180) = *(longlong *)(param_1 + 0x180) + 0x158;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      cVar2 = FUN_1402c82d0(&local_498,"Cluster",0);
    }
    *(undefined2 **)(param_1 + 0x28) = &DAT_140807c20;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf0ffffff | 0xffffff;
    *(undefined4 *)(param_1 + 0x60) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x6c) = 0xfe967699;
    *(undefined4 *)(param_1 + 100) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x68) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x4c) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x50) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x54) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined8 *)(param_1 + 0x7c) = 0;
    *(undefined2 *)(param_1 + 0xc4) = 1;
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_144[0] = '\x01';
    while (cVar2 = FUN_1402c52b0(&local_498,"Remove"), cVar2 != '\0') {
      plVar6 = &local_498;
      cVar2 = FUN_1402c7120(plVar6,param_1 + 0xe8,0);
      if (cVar2 == '\0') goto LAB_14047fa41;
      *(undefined8 *)(param_1 + 0xd0) = local_50;
      iVar3 = (int)local_450 + -1;
      if ((iVar3 < 0) || (local_480 <= iVar3)) {
        uVar7 = 0;
      }
      else {
        plVar6 = (longlong *)((longlong)iVar3 * 5);
        uVar7 = *(undefined4 *)(local_498 + 0x1c + (longlong)iVar3 * 0x28);
      }
      *(undefined4 *)(param_1 + 0xdc) = uVar7;
      *(undefined4 *)(param_1 + 0xd8) = uVar7;
      if (*(undefined8 **)(param_1 + 0x180) == *(undefined8 **)(param_1 + 0x188)) {
        FUN_140060380(param_1 + 0x178);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
      else {
        seCatObject<seCatCluster>::seCatObject<seCatCluster>_Constructor_or_Destructor
                  (plVar6,*(undefined8 **)(param_1 + 0x180),param_1 + 0x20);
        *(longlong *)(param_1 + 0x180) = *(longlong *)(param_1 + 0x180) + 0x158;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
    }
    if ((local_ef & 1) != 0) {
      if (local_144[local_450._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Remove");
      }
      else {
        uStack_4b8 = 0;
        local_4b0 = 0;
        uStack_4a8 = 0xf;
        local_4c0 = 0;
        iVar3 = local_444[local_450._4_4_];
        if ((-1 < iVar3) && (iVar3 < local_480)) {
          if (1 < iVar3) {
            iVar3 = iVar3 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Remove",
                        *(undefined8 *)(local_498 + (longlong)iVar3 * 0x28 + 8));
        }
      }
    }
  }
LAB_14047fa41:
  local_60 = 0;
  ppppuVar4 = &local_70;
  if (0xf < local_58) {
    ppppuVar4 = local_70;
  }
  *(undefined1 *)ppppuVar4 = 0;
  local_50 = 0;
  local_450 = local_450 & 0xffffffff00000000;
  local_444[0] = -1;
  local_344 = 0;
  local_244 = 0;
  local_144[0] = '\0';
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
    goto LAB_14047fc8c;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_14047fc8c;
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_14047fc8c;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    lVar5 = local_498;
    if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
       (lVar5 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar5) - 8U)) {
LAB_14047fc8c:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  return;
}



/* 14047fcb0  FUN_14047fcb0  size=4896 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4896 bytes, 1145 instrs, 168 branches; api: FUN_14014aa00; text: "Cluster "%s"
   no RA  value, random value %g assigned " "Cluster "%s" no Dec value, random value %g assigned "
   "Syntax error '%s' " "DistLy" "Radius" "Cluster "%s" has too displaced RA (%g) compared to the
   original RA (%g..."; callers: 1, callees: 25 */

undefined8 FUN_14047fcb0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  double dVar2;
  undefined1 auVar3 [12];
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 uVar15;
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
  float fVar16;
  float fVar17;
  undefined4 extraout_XMM0_Da_20;
  undefined8 uVar18;
  double dVar19;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined1 auStackY_1a8 [32];
  float local_178;
  float local_170;
  float local_16c;
  undefined1 local_160 [16];
  double local_150;
  undefined1 local_148 [16];
  double local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  longlong local_f8 [3];
  ulonglong local_e0;
  longlong local_d8 [20];
  
  local_d8[4] = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  *(longlong *)(param_1 + 0xd0) = param_2[0x89];
  iVar10 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
    uVar30 = 0;
  }
  else {
    uVar30 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar10 * 0x28);
  }
  *(undefined4 *)(param_1 + 0xdc) = uVar30;
  *(undefined4 *)(param_1 + 0xd8) = uVar30;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 **)(param_1 + 0x28) = &DAT_140807c20;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf0ffffff | 0xffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x6c) = 0xfe967699;
  *(undefined4 *)(param_1 + 100) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x68) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x4c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x50) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x54) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  puVar11 = (undefined2 *)(param_1 + 0x98);
  if (7 < *(ulonglong *)(param_1 + 0xb0)) {
    puVar11 = *(undefined2 **)(param_1 + 0x98);
  }
  *puVar11 = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_d8[3] = 0xf;
  local_d8[0] = 0;
  local_148 = _DAT_1406d6250;
  local_138 = 0.0;
  local_160 = _DAT_1406d6250;
  local_150 = 0.0;
  uVar30 = 0;
  local_170 = 0.0;
  local_16c = 0.0;
  local_130 = 0;
  uStack_128 = 0;
  FUN_1402c7850(param_2,param_1 + 0xe8);
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e2cc);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14067e2cc);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,param_1 + 0x98);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e00c);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_14067e00c);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Da_00,local_148);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e010);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,&DAT_14067e010);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Da_01,local_160);
  }
  if ((double)local_148._0_8_ == -9.999999680285692e+37) {
    uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
    local_148._0_8_ = (double)uVar9 * 24.0 * 2.3283064365386963e-10;
    if (*(char *)(param_1 + 0x1a9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_f8);
      iVar10 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar10 * 0x28);
      }
      plVar14 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_14029ddb0(plVar14,uVar15);
      if (0xf < local_e0) {
        if ((0xfff < local_e0 + 1) && (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if ((double)local_160._0_8_ == -9.999999680285692e+37) {
    uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
    local_160._0_8_ = (double)uVar9 * 180.0 * 2.3283064365386963e-10 - 90.0;
    if (*(char *)(param_1 + 0x1a9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))((undefined8 *)(param_1 + 0x20),local_f8);
      iVar10 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar10 * 0x28);
      }
      plVar14 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_14029ddb0(plVar14,uVar15);
      if (0xf < local_e0) {
        if ((0xfff < local_e0 + 1) && (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e084);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,&DAT_14067e084);
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_1406800e0);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
      }
    }
  }
  cVar4 = FUN_1402c53c0(param_2,"DistLy");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"DistLy");
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_1406800e0);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
      }
    }
  }
  cVar4 = FUN_1402c53c0(param_2,"Radius");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"Radius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x50);
  }
  cVar4 = FUN_1402c53c0(param_2,"RadiusLy");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_05,"RadiusLy");
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Da_05,param_1 + 0x50);
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) * 0.30660114;
  }
  cVar4 = FUN_1402c53c0(param_2,"AbsMagn");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_06,"AbsMagn");
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar4 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    if (local_178 == -1e+38) {
      uVar15 = 0;
    }
    else {
      auVar3._4_8_ = SUB128(ZEXT812(0x409a8f5c),4);
      auVar3._0_4_ = (SUB124(ZEXT812(0x409a8f5c),0) - local_178) * 0.4;
      uVar15 = FUN_1405eca10(0x41200000,auVar3._0_8_);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar15;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0b8);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_07,&DAT_14067e0b8);
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar4 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    if (local_178 != -1e+38) {
      uVar18 = FUN_1405eb800(0);
      auVar23._8_4_ = extraout_XMM0_Dc;
      auVar23._0_8_ = uVar18;
      auVar23._12_4_ = extraout_XMM0_Dd;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = ((((float)uVar18 * 5.0 - 5.0) + 4.83) - local_178) * 0.4;
      uVar30 = FUN_1405eca10(0x41200000,auVar24._0_8_);
    }
    *(undefined4 *)(param_1 + 0x4c) = uVar30;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_08,&DAT_14067e0c0);
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar4 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x4c) = local_178;
  }
  cVar4 = FUN_1402c53c0(param_2,"Luminosity");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_09,"Luminosity");
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar4 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x4c) = local_178;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_10,&DAT_14067e0d4);
  }
  else {
    cVar4 = FUN_1402c8860(extraout_XMM0_Da_10,local_d8);
  }
  if (cVar4 != '\0') {
    iVar10 = FUN_140483080(local_d8);
    *(uint *)(param_1 + 0x74) =
         (iVar10 << 0x18 ^ *(uint *)(param_1 + 0x74)) & 0xf0ffffff ^ iVar10 << 0x18;
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0398);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,&DAT_1406c0398);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,param_1 + 100);
  }
  cVar4 = FUN_1402c53c0(param_2,"Color");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_12,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_12,param_1 + 0x54);
  }
  cVar4 = FUN_1402c53c0(param_2,"CenPow");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_13,"CenPow");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_13,param_1 + 0x6c);
  }
  cVar4 = FUN_1402c53c0(param_2,"NStars");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_14,"NStars");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Da_14,param_1 + 0x70);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_14067e124);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Da_15,&DAT_14067e124);
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar4 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar4 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar4 = '\0';
      }
    }
    else {
      cVar4 = '\0';
    }
  }
  cVar5 = FUN_1402c53c0(param_2,"Pitch");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Da_16,"Pitch");
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar5 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar5 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = '\0';
    }
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e130);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Da_17,&DAT_14067e130);
  }
  else {
    iVar10 = (int)param_2[9];
    lVar12 = (longlong)iVar10;
    if (iVar10 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar10 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar12 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28),&DAT_14069165c);
        cVar6 = iVar10 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar14 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar12 * 0x28));
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar12 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  cVar7 = FUN_1402c53c0(param_2,&DAT_14067e138);
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(extraout_XMM0_Da_18,&DAT_14067e138);
  }
  else {
    cVar7 = FUN_1402c6f00(extraout_XMM0_Da_18,&local_130);
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e140);
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Da_19,&DAT_14067e140);
  }
  else {
    cVar8 = FUN_1402c6f00(extraout_XMM0_Da_19,param_1 + 0x3c);
  }
  if ((*(float *)(param_1 + 0x4c) == -1e+38) && (((*(int *)(param_1 + 0x74) << 4) >> 0x1c) - 3U < 2)
     ) {
    fVar20 = *(float *)(param_1 + 0x50);
    fVar20 = DAT_14075f93c * 10.0 * fVar20 * fVar20 * fVar20;
    fVar16 = DAT_14075f730;
    if ((DAT_14075f730 <= fVar20) && (fVar16 = DAT_14075f72c, fVar20 <= DAT_14075f72c)) {
      fVar16 = fVar20;
    }
    fVar20 = _DAT_1408298c8 * 0.0 * 0.0;
    if (fVar16 <= fVar20) {
      fVar20 = fVar16;
    }
    *(float *)(param_1 + 0x4c) = fVar20;
  }
  if (((cVar4 == '\0') || (cVar5 == '\0')) || (cVar6 == '\0')) {
    if (cVar7 != '\0') {
      fVar31 = local_130._4_4_ * _DAT_140855068;
      fVar20 = (float)uStack_128 * _DAT_140855074;
      fVar21 = uStack_128._4_4_ * _DAT_140855080;
      fVar28 = local_130._4_4_ * _DAT_140855064;
      fVar16 = (float)uStack_128 * _DAT_140855070;
      fVar22 = uStack_128._4_4_ * _DAT_14085507c;
      fVar29 = local_130._4_4_ * _DAT_140855060;
      fVar26 = (float)uStack_128 * _DAT_14085506c;
      fVar25 = uStack_128._4_4_ * _DAT_140855078;
      fVar27 = (float)local_130 * 0.017453292 * 0.5;
      fVar17 = (float)FUN_1405ee1b0(fVar27);
      uVar30 = FUN_1405ea8a0(fVar27);
      *(undefined4 *)(param_1 + 0x3c) = uVar30;
      *(float *)(param_1 + 0x40) = (fVar29 + fVar26 + fVar25) * fVar17;
      *(float *)(param_1 + 0x44) = (fVar28 + fVar16 + fVar22) * fVar17;
      *(float *)(param_1 + 0x48) = (fVar31 + fVar20 + fVar21) * fVar17;
      fVar27 = DAT_140798ee4;
      fVar26 = DAT_140798ee0;
      fVar25 = DAT_140798edc;
      fVar22 = DAT_140798ed8;
      fVar20 = *(float *)(param_1 + 0x3c);
      fVar16 = *(float *)(param_1 + 0x40);
      fVar17 = *(float *)(param_1 + 0x44);
      fVar21 = *(float *)(param_1 + 0x48);
      *(float *)(param_1 + 0x3c) =
           ((DAT_140798ed8 * fVar20 - DAT_140798edc * fVar16) - DAT_140798ee0 * fVar17) -
           DAT_140798ee4 * fVar21;
      *(float *)(param_1 + 0x40) =
           (fVar22 * fVar16 + fVar25 * fVar20 + fVar27 * fVar17) - fVar26 * fVar21;
      *(float *)(param_1 + 0x44) =
           (fVar22 * fVar17 + fVar26 * fVar20 + fVar25 * fVar21) - fVar27 * fVar16;
      *(float *)(param_1 + 0x48) =
           (fVar27 * fVar20 + fVar22 * fVar21 + fVar26 * fVar16) - fVar25 * fVar17;
      goto LAB_140480df2;
    }
    if (cVar8 != '\0') {
      uVar30 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x48) = uVar30;
      goto LAB_140480df2;
    }
    if (cVar4 == '\0') {
      *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) =
           *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    }
    if (cVar5 == '\0') {
      uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
      local_170 = 180.0 - (float)uVar9 * 360.0 * 2.3283064e-10;
    }
    if (cVar6 == '\0') {
      uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
      local_16c = 180.0 - (float)uVar9 * 360.0 * 2.3283064e-10;
    }
    puVar13 = (undefined8 *)
              FUN_14001be10(local_f8,0x24,local_170 * 0.017453292,local_16c * 0.017453292);
  }
  else {
    local_100 = 0x3f800000;
    local_110 = 0x3f800000;
    local_120 = 0x3f800000;
    local_108 = 0;
    local_118 = 0;
    FUN_1404446b0(0);
    puVar13 = (undefined8 *)FUN_14001ba70(local_f8,&local_120);
  }
  uVar18 = puVar13[1];
  *(undefined8 *)(param_1 + 0x3c) = *puVar13;
  *(undefined8 *)(param_1 + 0x44) = uVar18;
LAB_140480df2:
  iVar10 = FUN_140143000(local_160._0_4_);
  if (iVar10 == 0) {
    uVar30 = SUB84(((double)local_160._8_8_ / 60.0 + (double)local_160._0_8_ + local_150 / 3600.0) *
                   0.017453292519943295,0);
  }
  else {
    uVar30 = SUB84((((double)local_160._8_8_ / 60.0 - (double)local_160._0_8_) + local_150 / 3600.0)
                   * -0.017453292519943295,0);
  }
  iVar10 = FUN_140143000(local_148._0_4_);
  if (iVar10 == 0) {
    uVar15 = SUB84(((double)local_148._8_8_ / 60.0 + (double)local_148._0_8_ + local_138 / 3600.0) *
                   0.2617993877991494,0);
  }
  else {
    uVar15 = SUB84((((double)local_148._8_8_ / 60.0 - (double)local_148._0_8_) + local_138 / 3600.0)
                   * -0.2617993877991494,0);
  }
  dVar19 = (double)FUN_1405ea080(uVar30);
  dVar2 = (double)FUN_1405ed8d0(uVar15);
  *(float *)(param_1 + 0x30) = (float)(dVar2 * 0.0 * dVar19);
  dVar2 = (double)FUN_1405ed8d0(uVar30);
  *(float *)(param_1 + 0x34) = (float)(dVar2 * 0.0);
  FUN_1405ea080(uVar15);
  *(float *)(param_1 + 0x38) =
       (float)((double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_20) * 0.0 * dVar19);
  if (*(int *)(param_1 + 0x70) == 0) {
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  }
  if (0xf < (ulonglong)local_d8[3]) {
    if ((0xfff < local_d8[3] + 1U) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



