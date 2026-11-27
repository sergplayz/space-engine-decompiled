/* SpaceEngine decompilation, addresses 0x140160000-0x14016ffff */

/* 140160780  FUN_140160780  size=328 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140160842) */
/* WARNING: Removing unreachable block (ram,0x000140160856) */
/* WARNING: Removing unreachable block (ram,0x0001401608b4) */
/* WARNING: Removing unreachable block (ram,0x00014016086b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 328 bytes, 74 instrs, 10 branches; api: FUN_14014aa00; text: "Loading planet
   materials presets "; callers: 0, callees: 7 */

void FUN_140160780(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((DAT_1407611d0 & 0x1a000) == 0) && (DAT_14075a68c != '\0')) && (DAT_140e62018 == '\0')) {
    FUN_14029dec0("Loading planet materials presets\n");
    iVar1 = 0;
    _DAT_140829538 = 0;
    FUN_140041ee0(&DAT_140829520);
    FUN_14028f8e0(&DAT_140829518,&DAT_140d94c78);
    uVar2 = FUN_14028f490(&DAT_140829518);
    if (DAT_140829518 != 0) {
      if (0 < DAT_140829518) {
        do {
          uVar2 = FUN_14015f8d0(uVar2,iVar1);
          iVar1 = iVar1 + 1;
        } while (iVar1 < DAT_140829518);
      }
      if (DAT_140829510 != 0) {
        DAT_140829540 = 1;
      }
    }
  }
  return;
}



/* 1401608d0  FUN_1401608d0  size=138 */

/* [analysis] engine; 138 bytes, 26 instrs, 1 branches; callers: 5, callees: 0 */

void FUN_1401608d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 4;
  *(undefined4 *)(param_1 + 8) = 0x40;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f000000;
  *(undefined4 *)(param_1 + 10) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0x3f000000;
  param_1[0xb] = 0x3f000000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd) = 0x3f800000;
  return;
}



/* 140160960  FUN_140160960  size=113 */

/* [analysis] opengl-renderer; 113 bytes, 25 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 1 */

void FUN_140160960(void)

{
  longlong lVar1;
  
  lVar1 = DAT_14080b7d8;
  if (DAT_14080b7d8 != DAT_14080b7e0) {
    do {
      if (*(int *)(lVar1 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar1 + 0x1c74);
        *(undefined4 *)(lVar1 + 0x1c74) = 0;
        *(undefined1 *)(lVar1 + 0x1c9f) = 0;
      }
      FUN_1401621c0(lVar1);
      lVar1 = lVar1 + 0x1d18;
    } while (lVar1 != DAT_14080b7e0);
  }
  return;
}



/* 140160a80  FUN_140160a80  size=97 */

/* [analysis] engine; 97 bytes, 27 instrs, 2 branches; callers: 0, callees: 2 */

int FUN_140160a80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == *(longlong *)(param_1 + 0x28)) {
    FUN_1400194d0((longlong *)(param_1 + 0x18),lVar1,param_2);
  }
  else {
    FUN_140019af0(lVar1);
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 0x1d18;
  }
  lVar1 = *(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18);
  lVar1 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(lVar1),8) + lVar1;
  return ((int)(lVar1 >> 0xc) - (int)(lVar1 >> 0x3f)) + -1;
}



/* 140160af0  FUN_140160af0  size=258 */

/* [analysis] engine; 258 bytes, 75 instrs, 10 branches; callers: 0, callees: 2 */

undefined8 FUN_140160af0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  size_t sVar3;
  size_t _Size;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar4 = DAT_14080b7d8;
  iVar8 = 0;
  lVar1 = (DAT_14080b7e0 - DAT_14080b7d8) +
          SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8);
  lVar9 = lVar1 >> 0xc;
  lVar1 = lVar1 >> 0x3f;
  if (lVar9 != lVar1) {
    uVar2 = param_2[3];
    lVar10 = 0;
    sVar3 = param_2[2];
    do {
      puVar6 = (undefined8 *)(lVar4 + 0x20 + lVar10);
      puVar7 = param_2;
      if (0xf < uVar2) {
        puVar7 = (undefined8 *)*param_2;
      }
      _Size = *(size_t *)(lVar10 + 0x30 + lVar4);
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if ((_Size == sVar3) && ((_Size == 0 || (iVar5 = memcmp(puVar6,puVar7,_Size), iVar5 == 0)))) {
        *(int *)(param_3 + 0x3a) = iVar8;
        puVar7 = (undefined8 *)((longlong)iVar8 * 0x1d18 + DAT_14080b7d8 + 0x68);
        if (puVar7 != param_3) {
          puVar6 = param_3 + 2;
          if (7 < (ulonglong)param_3[3]) {
            param_3 = (undefined8 *)*param_3;
          }
          FUN_140018ff0(puVar7,param_3,*puVar6);
        }
        return 1;
      }
      iVar8 = iVar8 + 1;
      lVar10 = lVar10 + 0x1d18;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar9 - lVar1));
  }
  return 0;
}



/* 140160c00  FUN_140160c00  size=2142 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 2142 bytes, 536 instrs, 53 branches; api: FUN_14014aa00; text:
   "seBiomePresetStorage::FindPresetForPlanet(): Body "%s" has invalid Sur..."
   "seBiomePresetStorage::AssignToPlanet(): Can't find a biome preset for ..."
   "seBiomePresetStorage::AssignToPlanet(): Can't find a suitable biome pr..."; callers: 1, callees:
   8 */

ulonglong FUN_140160c00(undefined8 param_1,float param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *******pppppppuVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined1 auStackY_148 [32];
  ulonglong local_108 [12];
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 *******local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_148;
  lVar7 = 0;
  fVar12 = 0.0;
  if ((param_2 < 0.0) || (1.0 < param_2)) {
    FUN_1402542a0(&local_88,param_4);
    pppppppuVar5 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar5 = local_88;
    }
    FUN_14029dfe0("seBiomePresetStorage::FindPresetForPlanet(): Body \"%s\" has invalid SurfStyle %f\n"
                  ,pppppppuVar5);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  lVar3 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  FUN_140018dc0(&DAT_14080b7c0,(lVar3 >> 0xc) - (lVar3 >> 0x3f));
  iVar9 = 0;
  fVar11 = 0.0;
  iVar6 = 0;
  lVar3 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  if (lVar3 >> 0xc == lVar3 >> 0x3f) {
LAB_1401610a7:
    local_88 = (undefined8 *******)0x0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    lVar7 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Asteroid_140687290)[*(int *)((longlong)param_4 + 0x3c)][lVar3] != '\0');
    FUN_14001ae90(&local_88);
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Airless_140687200)[*(int *)((longlong)param_4 + 0x34)][lVar3] != '\0');
    FUN_14001ae90(local_108);
    local_108[4] = 0;
    local_108[5] = 0;
    local_108[6] = 0;
    local_108[7] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Airless_140687250)[*(int *)((longlong)param_4 + 0x2c)][lVar3] != '\0');
    FUN_14001ae90(local_108 + 4);
    local_108[8] = 0;
    local_108[9] = 0;
    local_108[10] = 0;
    local_108[0xb] = 0;
    do {
      lVar7 = lVar7 + 1;
    } while ((&PTR_s_Torrid_1406871c0)[*(int *)(param_4 + 5)][lVar7] != '\0');
    FUN_14001ae90(local_108 + 8,(&PTR_s_Torrid_1406871c0)[*(int *)(param_4 + 5)],lVar7);
    FUN_1402542a0(&local_a8,param_4);
    pppppppuVar5 = &local_a8;
    if (0xf < uStack_90) {
      pppppppuVar5 = local_a8;
    }
    uVar2 = FUN_14029dca0("seBiomePresetStorage::AssignToPlanet(): Can\'t find a suitable biome preset for a body \"%s\" (%s %s %s %s)\n"
                          ,pppppppuVar5);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (undefined8 *******)((ulonglong)local_a8 & 0xffffffffffffff00);
    if (0xf < local_108[0xb]) {
      if ((0xfff < local_108[0xb] + 1) &&
         (0x1f < (local_108[8] - *(longlong *)(local_108[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[10] = 0;
    local_108[0xb] = 0xf;
    local_108[8] = local_108[8] & 0xffffffffffffff00;
    if (0xf < local_108[7]) {
      if ((0xfff < local_108[7] + 1) &&
         (0x1f < (local_108[4] - *(longlong *)(local_108[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[6] = 0;
    local_108[7] = 0xf;
    local_108[4] = local_108[4] & 0xffffffffffffff00;
    if (0xf < local_108[3]) {
      if ((0xfff < local_108[3] + 1) &&
         (0x1f < (local_108[0] - *(longlong *)(local_108[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[2] = 0;
    local_108[3] = 0xf;
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    if (uStack_70 < 0x10) goto LAB_140161354;
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    lVar10 = 0;
    lVar3 = DAT_14080b7d8;
    lVar8 = DAT_14080b7e0;
    do {
      iVar1 = FUN_140161470(&DAT_14080b7c0,iVar6,param_3,param_4);
      if (iVar1 == 1) {
        fVar11 = fVar11 + *(float *)(lVar7 + 0xd8 + lVar3);
        *(int *)(lVar10 + DAT_14080b7c0) = iVar6;
        iVar9 = iVar9 + 1;
        lVar10 = lVar10 + 4;
        lVar3 = DAT_14080b7d8;
        lVar8 = DAT_14080b7e0;
      }
      else if (iVar1 == 2) {
        *(int *)(param_4 + 0x3a) = iVar6;
        return 1;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x1d18;
      lVar4 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(lVar8 - lVar3),8) + (lVar8 - lVar3);
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)((lVar4 >> 0xc) - (lVar4 >> 0x3f)));
    if (iVar9 == 0) goto LAB_1401610a7;
    iVar6 = 0;
    if (1 < iVar9) {
      lVar7 = 0;
      do {
        fVar12 = fVar12 + *(float *)((longlong)*(int *)(DAT_14080b7c0 + lVar7 * 4) * 0x1d18 + 0xd8 +
                                    lVar3);
        if (param_2 * fVar11 <= fVar12) break;
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar9);
    }
    if (iVar6 < iVar9) {
      *(undefined4 *)(param_4 + 0x3a) = *(undefined4 *)(DAT_14080b7c0 + (longlong)iVar6 * 4);
      return CONCAT71((int7)(int3)((uint)iVar6 >> 8),1);
    }
    local_a8 = (undefined8 *******)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    lVar7 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Asteroid_140687290)[*(int *)((longlong)param_4 + 0x3c)][lVar3] != '\0');
    FUN_14001ae90(&local_a8);
    local_108[8] = 0;
    local_108[9] = 0;
    local_108[10] = 0;
    local_108[0xb] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Airless_140687200)[*(int *)((longlong)param_4 + 0x34)][lVar3] != '\0');
    FUN_14001ae90(local_108 + 8);
    local_108[4] = 0;
    local_108[5] = 0;
    local_108[6] = 0;
    local_108[7] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while ((&PTR_s_Airless_140687250)[*(int *)((longlong)param_4 + 0x2c)][lVar3] != '\0');
    FUN_14001ae90(local_108 + 4);
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    do {
      lVar7 = lVar7 + 1;
    } while ((&PTR_s_Torrid_1406871c0)[*(int *)(param_4 + 5)][lVar7] != '\0');
    FUN_14001ae90(local_108,(&PTR_s_Torrid_1406871c0)[*(int *)(param_4 + 5)],lVar7);
    if (7 < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    uVar2 = FUN_14029dca0("seBiomePresetStorage::AssignToPlanet(): Can\'t find a biome preset for a body \"%s\" (%s %s %s %s)\n"
                          ,param_4);
    if (0xf < local_108[3]) {
      if ((0xfff < local_108[3] + 1) &&
         (0x1f < (local_108[0] - *(longlong *)(local_108[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[2] = 0;
    local_108[3] = 0xf;
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    if (0xf < local_108[7]) {
      if ((0xfff < local_108[7] + 1) &&
         (0x1f < (local_108[4] - *(longlong *)(local_108[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[6] = 0;
    local_108[7] = 0xf;
    local_108[4] = local_108[4] & 0xffffffffffffff00;
    if (0xf < local_108[0xb]) {
      if ((0xfff < local_108[0xb] + 1) &&
         (0x1f < (local_108[8] - *(longlong *)(local_108[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar2 = thunk_FUN_14014aa00();
    }
    local_108[10] = 0;
    local_108[0xb] = 0xf;
    local_108[8] = local_108[8] & 0xffffffffffffff00;
    if (uStack_90 < 0x10) goto LAB_140161354;
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  uVar2 = thunk_FUN_14014aa00();
LAB_140161354:
  return uVar2 & 0xffffffffffffff00;
}



/* 140161470  FUN_140161470  size=757 */

/* [analysis] engine; 757 bytes, 197 instrs, 60 branches; callers: 3, callees: 0 */

undefined1
FUN_140161470(longlong param_1,int param_2,int *param_3,longlong param_4,int param_5,float param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  longlong lVar10;
  bool bVar11;
  ushort uVar12;
  bool bVar13;
  
  lVar4 = *(longlong *)(param_1 + 0x18);
  lVar10 = (longlong)param_2 * 0x1d18;
  if ((((((*(longlong *)(lVar10 + 0x78 + lVar4) != 0) &&
         (*(int *)(lVar10 + 0x88 + lVar4) == *param_3)) &&
        (*(int *)(lVar10 + 0x8c + lVar4) == param_3[1])) &&
       ((*(longlong *)(lVar10 + 0x90 + lVar4) == *(longlong *)(param_3 + 2) &&
        (*(int *)(lVar10 + 0x98 + lVar4) == param_3[4])))) &&
      ((*(int *)(lVar10 + 0x9c + lVar4) == param_3[5] &&
       ((*(int *)(lVar10 + 0xa0 + lVar4) == param_3[6] &&
        (*(int *)(lVar10 + 0xa4 + lVar4) == param_3[7])))))) &&
     ((*(longlong *)(lVar10 + 0xa8 + lVar4) == *(longlong *)(param_3 + 8) &&
      ((*(int *)(lVar10 + 0xb0 + lVar4) == param_3[10] &&
       (*(int *)(lVar10 + 0xb4 + lVar4) == param_3[0xb])))))) {
    return 2;
  }
  if (*(float *)(lVar10 + 0xd8 + lVar4) <= 0.0) {
    return false;
  }
  iVar2 = *(int *)(param_4 + 0x3c);
  iVar5 = *(int *)(param_4 + 0x28);
  if (iVar2 == 8) {
    uVar7 = *(uint *)(param_4 + 0x1620) >> 7 & 0xf;
    if (uVar7 == 7) {
      iVar5 = 0;
    }
    else if (uVar7 == 8) {
      iVar5 = 1;
    }
    else if (uVar7 == 9) {
      iVar5 = 2;
    }
    else {
      iVar5 = 7;
    }
  }
  iVar3 = *(int *)(lVar10 + 0xb8 + lVar4);
  if ((iVar3 != 10) && (iVar3 != iVar2)) {
    return false;
  }
  iVar3 = *(int *)(lVar10 + 0xc4 + lVar4);
  if ((iVar3 != 7) && (iVar3 != iVar5)) {
    return false;
  }
  iVar5 = *(int *)(lVar10 + 0xbc + lVar4);
  if ((iVar5 != 7) && (iVar5 != *(int *)(param_4 + 0x2c))) {
    if (iVar5 != 6) {
      return false;
    }
    if (*(int *)(param_4 + 0x2c) == 0) {
      return false;
    }
  }
  iVar5 = *(int *)(lVar10 + 0xc0 + lVar4);
  if ((iVar5 != 9) && (iVar5 != *(int *)(param_4 + 0x34))) {
    if (iVar5 != 8) {
      return false;
    }
    if (3 < *(int *)(param_4 + 0x34) - 2U) {
      return false;
    }
  }
  iVar5 = *(int *)(lVar10 + 200 + lVar4);
  if ((iVar5 != 6) && (iVar5 != param_5)) {
    return false;
  }
  fVar1 = *(float *)(lVar10 + 0xcc + lVar4);
  if (fVar1 != -1e+38) {
    if (param_6 <= fVar1) {
      return false;
    }
    if (*(float *)(lVar10 + 0xd0 + lVar4) < param_6) {
      return false;
    }
  }
  uVar6 = *(ushort *)(param_4 + 0x11be);
  if (iVar2 < 5) {
    bVar11 = (uVar6 & 0x18) != 0;
  }
  else {
    bVar11 = (bool)((byte)uVar6 >> 5 & 1);
  }
  uVar9 = *(ushort *)(lVar10 + 0xd4 + lVar4);
  uVar12 = uVar6 & 3;
  uVar8 = uVar9 & 0xf;
  if (uVar8 == 1) {
    if (uVar12 != 0) {
      return false;
    }
  }
  else {
    if (uVar8 == 2) {
      if (uVar12 == 0) {
        return false;
      }
    }
    else {
      if (uVar8 == 3) {
        bVar13 = uVar12 == 1;
      }
      else {
        if (uVar8 != 4) goto LAB_1401616c3;
        bVar13 = uVar12 == 2;
      }
      if (!bVar13) {
        return false;
      }
    }
    if (bVar11 == false) {
      return false;
    }
  }
LAB_1401616c3:
  if (iVar2 < 5) {
    bVar11 = (uVar6 & 0x1800) != 0;
  }
  else {
    bVar11 = (bool)((byte)(uVar6 >> 0xd) & 1);
  }
  uVar9 = uVar9 & 0xf0;
  uVar6 = uVar6 & 0x300;
  if (uVar9 == 0x10) {
    return uVar6 == 0;
  }
  if (uVar9 == 0x20) {
    if ((uVar6 != 0) && (bVar11 != false)) {
      return true;
    }
  }
  else {
    if (uVar9 == 0x30) {
      uVar9 = 0x100;
    }
    else {
      if (uVar9 != 0x40) {
        return true;
      }
      uVar9 = 0x200;
    }
    if (uVar6 == uVar9) {
      if (bVar11 == false) {
        return false;
      }
      return true;
    }
  }
  return false;
}



/* 140161770  FUN_140161770  size=465 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 465 bytes, 94 instrs, 10 branches; api: FUN_14014aa00; text:
   "seBiomePresetStorage::Init(): Preset "%s" has unknown UseFor object "%..."; callers: 0, callees:
   8 */

void FUN_140161770(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auStackY_418 [32];
  longlong local_3e0 [3];
  ulonglong local_3c8;
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_418;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    seSelection::seSelection(&local_3b8);
    if (DAT_14080b7d8 != DAT_14080b7e0) {
      puVar4 = DAT_14080b7d8 + 0xd;
      puVar3 = DAT_14080b7d8;
      do {
        if (puVar4[2] != 0) {
          cVar1 = FUN_14059cfa0(&local_3b8,puVar4,1);
          if (cVar1 == '\0') {
            FUN_1402542a0(local_3e0,puVar4);
            puVar2 = puVar3;
            if (0xf < (ulonglong)puVar4[-10]) {
              puVar2 = (undefined8 *)*puVar3;
            }
            FUN_14029dca0("seBiomePresetStorage::Init(): Preset \"%s\" has unknown UseFor object \"%s\"\n"
                          ,puVar2);
            if (0xf < local_3c8) {
              if ((0xfff < local_3c8 + 1) &&
                 (0x1f < (local_3e0[0] - *(longlong *)(local_3e0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            puVar4[4] = local_3b8.seSelectionBasic_data.offset_0x8;
            puVar4[5] = local_3b8.seSelectionBasic_data.offset_0x10;
            puVar4[6] = local_3b8.seSelectionBasic_data.offset_0x18;
            puVar4[7] = local_3b8.seSelectionBasic_data.offset_0x20;
            puVar4[8] = local_3b8.seSelectionBasic_data.offset_0x28;
            puVar4[9] = local_3b8.seSelectionBasic_data.offset_0x30;
          }
        }
        puVar3 = puVar3 + 0x3a3;
        puVar4 = puVar4 + 0x3a3;
      } while (puVar3 != DAT_14080b7e0);
    }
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
  }
  return;
}



/* 140161950  FUN_140161950  size=174 */

/* [analysis] opengl-renderer; 174 bytes, 35 instrs, 5 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_140161950(void)

{
  longlong lVar1;
  
  if (DAT_14080b7c0 != DAT_14080b7c8) {
    DAT_14080b7c8 = DAT_14080b7c0;
  }
  lVar1 = DAT_14080b7d8;
  if (DAT_14080b7d8 != DAT_14080b7e0) {
    do {
      if (*(int *)(lVar1 + 0x1bcc) != 0) {
        glDeleteTextures(1,lVar1 + 0x1bcc);
        *(undefined4 *)(lVar1 + 0x1bcc) = 0;
        *(undefined1 *)(lVar1 + 0x1bf7) = 0;
      }
      if (*(int *)(lVar1 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar1 + 0x1c74);
        *(undefined4 *)(lVar1 + 0x1c74) = 0;
        *(undefined1 *)(lVar1 + 0x1c9f) = 0;
      }
      lVar1 = lVar1 + 0x1d18;
    } while (lVar1 != DAT_14080b7e0);
  }
  return;
}



/* 140161a10  FUN_140161a10  size=1087 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1087 bytes, 256 instrs, 29 branches; api: FUN_14014aa00; text: "Loading planet
   biome presets " "Biome preset files found: %i " "Biome preset files loaded: %i " "No planet biome
   presets loaded, planet surface rendering will be incor..." "seBiomePresetStorage::Init(): Preset
   "%s" has unknown Default preset "..."; callers: 1, callees: 21 */

void FUN_140161a10(void)

{
  size_t _Size;
  char cVar1;
  size_t *_Buf1;
  longlong lVar2;
  undefined8 *_Buf2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t *psVar7;
  size_t *psVar8;
  undefined8 *puVar9;
  undefined1 auStackY_1de8 [32];
  int local_1db0 [2];
  longlong local_1da8 [3];
  undefined4 local_1d90;
  longlong local_1d80;
  undefined8 uStack_1d78;
  undefined8 local_1d70;
  ulonglong uStack_1d68;
  undefined1 local_1d58 [7456];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x140161a3a;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_1de8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Loading planet biome presets\n");
    FUN_140166410(&DAT_14080b7f0);
    local_1da8[0] = 0;
    local_1da8[1] = 0;
    iVar4 = 0;
    local_1da8[2] = 0;
    local_1db0[0] = 0;
    uStack_1d78 = 0;
    local_1d70 = 5;
    uStack_1d68 = 0xf;
    local_1d80 = 0x6766632e2a;
    local_1d90 = 4;
    FUN_14028f8e0(local_1db0,&DAT_140d94c98);
    FUN_14028f490(local_1db0);
    if (0xf < uStack_1d68) {
      if ((0xfff < uStack_1d68 + 1) && (0x1f < (local_1d80 - *(longlong *)(local_1d80 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14029dec0("Biome preset files found: %i\n",local_1db0[0]);
    FUN_14001b560(local_1d58);
    if (0 < local_1db0[0]) {
      do {
        FUN_1401666d0(local_1d58);
        cVar1 = FUN_1401645a0(local_1d58,(longlong)iVar4 * 0x78 + local_1da8[0] + 0x40);
        if (cVar1 != '\0') {
          if (DAT_14080b7e0 == DAT_14080b7e8) {
            FUN_1400194d0(&DAT_14080b7d8,DAT_14080b7e0,local_1d58);
          }
          else {
            FUN_140019af0(DAT_14080b7e0,local_1d58);
            DAT_14080b7e0 = DAT_14080b7e0 + 0x3a3;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_1db0[0]);
    }
    lVar2 = SUB168(SEXT816(-0x7336b83b64ea46f1) *
                   SEXT816((longlong)DAT_14080b7e0 - (longlong)DAT_14080b7d8),8) +
            ((longlong)DAT_14080b7e0 - (longlong)DAT_14080b7d8);
    FUN_14029dec0("Biome preset files loaded: %i\n",(lVar2 >> 0xc) - (lVar2 >> 0x3f));
    lVar2 = SUB168(SEXT816(-0x7336b83b64ea46f1) *
                   SEXT816((longlong)DAT_14080b7e0 - (longlong)DAT_14080b7d8),8) +
            ((longlong)DAT_14080b7e0 - (longlong)DAT_14080b7d8);
    if (lVar2 >> 0xc == lVar2 >> 0x3f) {
      FUN_14029dfe0("No planet biome presets loaded, planet surface rendering will be incorrect!\n")
      ;
    }
    else {
      puVar3 = DAT_14080b7d8;
      puVar9 = DAT_14080b7e0;
      if (DAT_14080b7d8 != DAT_14080b7e0) {
        psVar7 = DAT_14080b7d8 + 10;
        puVar5 = DAT_14080b7d8;
        do {
          _Size = *psVar7;
          if (_Size != 0) {
            psVar8 = psVar7 + -2;
            puVar6 = puVar3;
            if (puVar3 != puVar9) {
              do {
                _Buf2 = puVar3 + 4;
                if (0xf < (ulonglong)puVar3[7]) {
                  _Buf2 = (undefined8 *)*_Buf2;
                }
                _Buf1 = psVar8;
                if (0xf < psVar7[1]) {
                  _Buf1 = (size_t *)*psVar8;
                }
                if ((_Size == puVar3[6]) &&
                   ((_Size == 0 || (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 == 0)))) {
                  lVar2 = SUB168(SEXT816(-0x7336b83b64ea46f1) *
                                 SEXT816((longlong)puVar3 - (longlong)puVar6),8) +
                          ((longlong)puVar3 - (longlong)puVar6);
                  *(int *)(psVar7 + 2) = (int)(lVar2 >> 0xc) - (int)(lVar2 >> 0x3f);
                  puVar6 = DAT_14080b7d8;
                  puVar9 = DAT_14080b7e0;
                }
                puVar3 = puVar3 + 0x3a3;
              } while (puVar3 != puVar9);
            }
            puVar3 = puVar6;
            if ((int)psVar7[2] == -1) {
              if (0xf < psVar7[1]) {
                psVar8 = (size_t *)*psVar8;
              }
              puVar3 = puVar5;
              if (0xf < psVar7[-7]) {
                puVar3 = (undefined8 *)*puVar5;
              }
              FUN_14029dca0("seBiomePresetStorage::Init(): Preset \"%s\" has unknown Default preset \"%s\"\n"
                            ,puVar3,psVar8);
              puVar3 = DAT_14080b7d8;
              puVar9 = DAT_14080b7e0;
            }
          }
          puVar5 = puVar5 + 0x3a3;
          psVar7 = psVar7 + 0x3a3;
        } while (puVar5 != puVar9);
      }
      puVar5 = puVar3;
      if (puVar3 != puVar9) {
        do {
          if (*(int *)(puVar3 + 0xc) != -1) {
            FUN_140165e30(puVar3,puVar5 + (longlong)*(int *)(puVar3 + 0xc) * 0x3a3);
          }
          FUN_140166410(puVar3);
          puVar3 = puVar3 + 0x3a3;
          puVar5 = DAT_14080b7d8;
        } while (puVar3 != DAT_14080b7e0);
        puVar3 = DAT_14080b7d8;
        puVar9 = DAT_14080b7e0;
        if (DAT_14080b7d8 != DAT_14080b7e0) {
          do {
            FUN_140161eb0(puVar3);
            FUN_1401621c0(puVar3);
            puVar3 = puVar3 + 0x3a3;
          } while (puVar3 != DAT_14080b7e0);
          puVar3 = DAT_14080b7d8;
          puVar9 = DAT_14080b7e0;
        }
      }
      lVar2 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816((longlong)puVar9 - (longlong)puVar3),8)
              + ((longlong)puVar9 - (longlong)puVar3);
      FUN_140018dc0(&DAT_14080b7c0,(lVar2 >> 0xc) + (10 - (lVar2 >> 0x3f)));
    }
    FUN_14001b920(local_1d58);
    FUN_140041f40(local_1da8);
  }
  return;
}



/* 140161e60  FUN_140161e60  size=68 */

/* [analysis] opengl-renderer; 68 bytes, 15 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_140161e60(longlong param_1)

{
  if (*(int *)(param_1 + 0x1bcc) != 0) {
    glDeleteTextures(1,param_1 + 0x1bcc);
    *(undefined4 *)(param_1 + 0x1bcc) = 0;
    *(undefined1 *)(param_1 + 0x1bf7) = 0;
  }
  return;
}



/* 140161eb0  FUN_140161eb0  size=685 */

/* [analysis] engine; 685 bytes, 155 instrs, 5 branches; callers: 5, callees: 6 */

void FUN_140161eb0(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_58 [80];
  
  puVar1 = (undefined4 *)(param_1 + 0x1bc8);
  *(undefined4 *)(param_1 + 0x1bd4) = 4;
  *(undefined4 *)(param_1 + 0x1bd8) = 0x15;
  *(undefined4 *)(param_1 + 0x1bdc) = 1;
  *puVar1 = 0x10;
  FUN_1402e4030(puVar1);
  *(undefined1 *)(param_1 + 0x1bf7) = 1;
  lVar5 = FUN_1402e6910(puVar1,0,1);
  *(longlong *)(param_1 + 0x1be0) = lVar5;
  if (lVar5 != 0) {
    FUN_1402e5a30(param_1 + 0x1c50,lVar5);
  }
  lVar5 = *(longlong *)(param_1 + 0x1c68);
  puVar12 = (undefined4 *)(param_1 + 0x25c);
  pbVar9 = (byte *)(param_1 + 0xdd);
  puVar10 = (undefined4 *)(param_1 + 0x458);
  iVar8 = 0;
  uVar11 = 0;
  do {
    local_68 = puVar10[-0x56];
    local_64 = puVar10[-0x55];
    local_60 = puVar10[-0x54];
    uVar4 = puVar10[-0x53];
    puVar6 = (undefined8 *)FUN_140444c30(local_58,&local_68);
    uVar2 = *puVar6;
    uVar3 = *(undefined4 *)(puVar6 + 1);
    *(int *)(lVar5 + (longlong)iVar8 * 4) = (int)uVar2;
    *(int *)(lVar5 + 4 + (longlong)iVar8 * 4) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(lVar5 + (longlong)(iVar8 + 2) * 4) = uVar3;
    *(undefined4 *)(lVar5 + 4 + (longlong)(iVar8 + 2) * 4) = uVar4;
    *(float *)(lVar5 + (longlong)(iVar8 + 4) * 4) = (float)pbVar9[-1];
    *(float *)(lVar5 + 4 + (longlong)(iVar8 + 4) * 4) = (float)*pbVar9;
    *(undefined4 *)(lVar5 + (longlong)(iVar8 + 6) * 4) = puVar12[-1];
    iVar7 = iVar8 + 8;
    *(undefined4 *)(lVar5 + 4 + (longlong)(iVar8 + 6) * 4) = *puVar12;
    *(float *)(lVar5 + (longlong)iVar7 * 4) = 1.0 / (float)puVar12[-0x55];
    *(float *)(lVar5 + 4 + (longlong)iVar7 * 4) = 1.0 / (float)puVar12[-0x54];
    *(float *)(lVar5 + (longlong)(iVar8 + 10) * 4) = (float)puVar12[-0x2b] * 6.2831855;
    *(float *)(lVar5 + 4 + (longlong)(iVar8 + 10) * 4) = (float)puVar12[-0x2a] * 6.2831855;
    if (uVar11 < 8) {
      *(undefined4 *)(lVar5 + (longlong)(iVar8 + 0xc) * 4) = puVar10[-2];
      *(undefined4 *)(lVar5 + 0x14 + (longlong)iVar7 * 4) = puVar10[-1];
LAB_1401620d0:
      *(undefined4 *)(lVar5 + (longlong)(iVar8 + 0xe) * 4) = *puVar10;
      *(undefined4 *)(lVar5 + (longlong)(iVar8 + 0xf) * 4) = puVar10[1];
    }
    else if (uVar11 < 10) {
      *(undefined4 *)(lVar5 + (longlong)(iVar8 + 0xc) * 4) = puVar10[-2];
      *(undefined4 *)(lVar5 + (longlong)(iVar8 + 0xd) * 4) = puVar10[-1];
      goto LAB_1401620d0;
    }
    uVar11 = uVar11 + 1;
    puVar10 = puVar10 + 4;
    pbVar9 = pbVar9 + 2;
    puVar12 = puVar12 + 2;
    iVar8 = iVar8 + 0x10;
    if (0x14 < (longlong)uVar11) {
      FUN_1402e6ef0(puVar1,10);
      FUN_1402e58f0(param_1 + 0x1c50);
      *(undefined8 *)(param_1 + 0x1be0) = 0;
      return;
    }
  } while( true );
}



/* 140162170  FUN_140162170  size=68 */

/* [analysis] opengl-renderer; 68 bytes, 15 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_140162170(longlong param_1)

{
  if (*(int *)(param_1 + 0x1c74) != 0) {
    glDeleteTextures(1,param_1 + 0x1c74);
    *(undefined4 *)(param_1 + 0x1c74) = 0;
    *(undefined1 *)(param_1 + 0x1c9f) = 0;
  }
  return;
}



/* 1401621c0  FUN_1401621c0  size=751 */

/* [analysis] engine; 751 bytes, 165 instrs, 7 branches; callers: 7, callees: 6 */

void FUN_1401621c0(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int *piVar10;
  longlong lVar11;
  longlong lVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int *piVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_68 [64];
  
  puVar1 = (undefined4 *)(param_1 + 0x1c70);
  *(undefined4 *)(param_1 + 0x1c7c) = 8;
  *(undefined4 *)(param_1 + 0x1c80) = 0x40;
  *(undefined4 *)(param_1 + 0x1c84) = 1;
  *puVar1 = 0x10;
  FUN_1402e4030(puVar1);
  *(undefined1 *)(param_1 + 0x1c9f) = 1;
  lVar8 = FUN_1402e6910(puVar1,0,1);
  *(longlong *)(param_1 + 0x1c88) = lVar8;
  if (lVar8 != 0) {
    FUN_1402e5a30(param_1 + 0x1cf8,lVar8);
  }
  lVar8 = *(longlong *)(param_1 + 0x1d10);
  piVar17 = (int *)(param_1 + 0x514);
  iVar14 = 0;
  iVar21 = 0;
  do {
    piVar17[-1] = 0;
    *piVar17 = -1;
    if (0x3f < iVar14) break;
    if (piVar17[-2] != 0) {
      iVar18 = 0;
      piVar17[-1] = iVar14;
      if (0 < piVar17[-2]) {
        piVar13 = piVar17 + 0x21;
        iVar15 = iVar14 << 5;
        puVar19 = (ushort *)(piVar17 + 1);
        iVar20 = iVar15;
        do {
          uVar9 = (ulonglong)*puVar19;
          if ((int)(uint)*puVar19 < DAT_140829510) {
            lVar16 = uVar9 * 0x70;
            local_78 = (&DAT_14080d534)[uVar9 * 0x1c];
            local_74 = (&DAT_14080d538)[uVar9 * 0x1c];
            local_70 = (&DAT_14080d53c)[uVar9 * 0x1c];
            piVar10 = (int *)FUN_140444c30(local_68,&local_78);
            iVar2 = *(int *)((longlong)&DAT_14080d544 + lVar16);
            lVar12 = (longlong)iVar20;
            iVar3 = *piVar10;
            iVar4 = piVar10[1];
            iVar5 = piVar10[2];
            iVar6 = piVar10[1];
            iVar7 = piVar10[2];
            *piVar13 = *piVar10;
            piVar13[1] = iVar6;
            piVar13[2] = iVar7;
            piVar13[3] = iVar2;
            *(undefined4 *)(lVar8 + lVar12 * 4) = *(undefined4 *)((longlong)&DAT_14080d534 + lVar16)
            ;
            *(int *)(lVar8 + 0x10 + lVar12 * 4) = iVar3;
            iVar3 = iVar20 + 8;
            lVar11 = (longlong)iVar20;
            iVar20 = iVar20 + 0x20;
            *(float *)(lVar8 + (longlong)iVar3 * 4) = (float)(byte)(&DAT_14080d548)[lVar16];
            *(float *)(lVar8 + 0x30 + lVar11 * 4) =
                 (float)*(int *)((longlong)&DAT_14080d54c + lVar16);
            *(undefined4 *)(lVar8 + 4 + lVar12 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d538 + lVar16);
            *(int *)(lVar8 + 0x14 + lVar12 * 4) = iVar4;
            *(float *)(lVar8 + 0x24 + lVar12 * 4) = (float)(byte)(&DAT_14080d549)[lVar16];
            *(float *)(lVar8 + 0x34 + lVar12 * 4) =
                 (float)*(int *)((longlong)&DAT_14080d550 + lVar16);
            *(undefined4 *)(lVar8 + 8 + lVar12 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d53c + lVar16);
            *(int *)(lVar8 + 0x18 + lVar12 * 4) = iVar5;
            *(undefined4 *)(lVar8 + 0x28 + lVar12 * 4) = 0;
            *(undefined4 *)(lVar8 + 0x38 + lVar12 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d554 + lVar16);
            *(undefined4 *)(lVar8 + 0xc + lVar12 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d540 + lVar16);
            *(int *)(lVar8 + 0x1c + lVar12 * 4) = iVar2;
            *(undefined4 *)(lVar8 + 0x2c + lVar12 * 4) = 0;
            *(undefined4 *)(lVar8 + 0x3c + lVar12 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d558 + lVar16);
            lVar11 = (longlong)iVar15;
            *(undefined4 *)(lVar8 + 0x40 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d55c + lVar16);
            *(undefined4 *)(lVar8 + 0x44 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d560 + lVar16);
            *(undefined4 *)(lVar8 + 0x48 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d564 + lVar16);
            *(undefined4 *)(lVar8 + 0x4c + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d568 + lVar16);
            *(undefined4 *)(lVar8 + 0x50 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d56c + lVar16);
            *(undefined4 *)(lVar8 + 0x54 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d570 + lVar16);
            *(undefined4 *)(lVar8 + 0x58 + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d574 + lVar16);
            *(undefined4 *)(lVar8 + 0x5c + lVar11 * 4) =
                 *(undefined4 *)((longlong)&DAT_14080d578 + lVar16);
            iVar15 = iVar15 + 0x20;
            *piVar17 = iVar14;
            iVar14 = iVar14 + 1;
          }
          iVar18 = iVar18 + 1;
          puVar19 = puVar19 + 1;
          piVar13 = piVar13 + 4;
        } while (iVar18 < piVar17[-2]);
      }
    }
    iVar21 = iVar21 + 1;
    piVar17 = piVar17 + 0x123;
  } while (iVar21 < 5);
  FUN_1402e6ef0(param_1 + 0x1c70,0xca);
  FUN_1402e58f0(param_1 + 0x1cf8);
  *(undefined8 *)(param_1 + 0x1c88) = 0;
  return;
}



/* 1401624c0  FUN_1401624c0  size=193 */

/* [analysis] opengl-renderer; 193 bytes, 45 instrs, 5 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 1 */

undefined8 FUN_1401624c0(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  if (param_2 < 5) {
    lVar4 = (ulonglong)param_2 * 0x48c;
    uVar1 = *(uint *)(lVar4 + 0x50c + param_1);
    if (param_3 < uVar1) {
      iVar2 = uVar1 - 1;
      *(int *)(lVar4 + 0x50c + param_1) = iVar2;
      if ((int)param_3 < iVar2) {
        puVar3 = (undefined2 *)
                 (param_1 + ((ulonglong)param_2 * 0x246 + (longlong)(int)param_3 + 0x28c) * 2);
        do {
          param_3 = param_3 + 1;
          *puVar3 = puVar3[1];
          puVar3 = puVar3 + 1;
        } while ((int)param_3 < *(int *)(lVar4 + 0x50c + param_1));
      }
      if (*(int *)(param_1 + 0x1c74) != 0) {
        glDeleteTextures(1,param_1 + 0x1c74);
        *(undefined4 *)(param_1 + 0x1c74) = 0;
        *(undefined1 *)(param_1 + 0x1c9f) = 0;
      }
      FUN_1401621c0(param_1);
      return 1;
    }
  }
  return 0;
}



/* 140162590  FUN_140162590  size=192 */

/* [analysis] opengl-renderer; 192 bytes, 47 instrs, 7 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 1 */

undefined8 FUN_140162590(longlong param_1,uint param_2,ushort param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_2 < 5) {
    lVar4 = (ulonglong)param_2 * 0x48c + param_1;
    iVar1 = *(int *)(lVar4 + 0x50c);
    if ((iVar1 < 0x40) && ((int)(uint)param_3 < DAT_140829510)) {
      iVar3 = 0;
      if (0 < iVar1) {
        puVar2 = (ushort *)(lVar4 + 0x518);
        do {
          if (param_3 == *puVar2) {
            return 0;
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (iVar3 < iVar1);
      }
      *(ushort *)(param_1 + 0x518 + ((ulonglong)param_2 * 0x246 + (longlong)iVar1) * 2) = param_3;
      *(int *)(lVar4 + 0x50c) = *(int *)(lVar4 + 0x50c) + 1;
      if (*(int *)(param_1 + 0x1c74) != 0) {
        glDeleteTextures(1,param_1 + 0x1c74);
        *(undefined4 *)(param_1 + 0x1c74) = 0;
        *(undefined1 *)(param_1 + 0x1c9f) = 0;
      }
      FUN_1401621c0(param_1);
      return 1;
    }
  }
  return 0;
}



/* 140162660  FUN_140162660  size=7981 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7981 bytes, 1847 instrs, 230 branches; api: FUN_14014aa00; text: "UseFor    ""
   "Default   "" "Weight     " " BulkClass "" "TempClass "" "SpecClass ""; callers: 1, callees: 18
    */

undefined1 FUN_140162660(longlong param_1,char param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  char cVar4;
  undefined1 uVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  short *psVar10;
  float *pfVar11;
  ushort uVar12;
  undefined8 *****pppppuVar13;
  longlong lVar14;
  ushort *puVar15;
  longlong lVar16;
  float *pfVar17;
  int iVar18;
  char *pcVar19;
  int *piVar20;
  ushort *puVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  int iVar25;
  int *piVar26;
  longlong lVar27;
  undefined **ppuVar28;
  undefined1 auStackY_208 [32];
  int local_1c0;
  undefined **local_1b8;
  undefined8 *****local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  ulonglong uStack_188;
  ulonglong local_180;
  ulonglong uStack_178;
  longlong local_170 [4];
  undefined8 *****local_150;
  longlong lStack_148;
  undefined1 local_140 [16];
  undefined8 ****local_130;
  longlong lStack_128;
  undefined1 local_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined8 *****local_f0;
  longlong lStack_e8;
  longlong local_e0;
  ulonglong uStack_d8;
  undefined8 *****local_d0;
  longlong lStack_c8;
  undefined1 local_c0 [16];
  undefined8 ****local_b0 [4];
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined1 local_70 [32];
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_208;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0xf;
  local_170[0] = 0;
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_1402542a0(&local_f0);
    puVar6 = (ulonglong *)FUN_140019750(&local_f0,0,"UseFor    \"");
    local_190 = *puVar6;
    uStack_188 = puVar6[1];
    local_180 = puVar6[2];
    uStack_178 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    plVar7 = (longlong *)FUN_14001a5f0(&local_190,&DAT_14067347c,2);
    local_150 = (undefined8 *****)*plVar7;
    lStack_148 = plVar7[1];
    local_140 = *(undefined1 (*) [16])(plVar7 + 2);
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    *(undefined1 *)plVar7 = 0;
    pppppuVar13 = &local_150;
    if (0xf < local_140._8_8_) {
      pppppuVar13 = local_150;
    }
    FUN_14001a5f0(local_170,pppppuVar13,local_140._0_8_);
    if (0xf < (ulonglong)local_140._8_8_) {
      FUN_14001b750(&local_150,local_150);
    }
    if (0xf < uStack_178) {
      FUN_14001b750(&local_190,local_190);
    }
    local_180 = 0;
    uStack_178 = 0xf;
    local_190 = local_190 & 0xffffffffffffff00;
    FUN_14001b7b0(&local_f0);
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    if (0x7fffffffffffffffU - *(longlong *)(param_1 + 0x50) < 0xb) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140019400(&local_f0);
    plVar7 = (longlong *)FUN_14001a5f0(&local_f0,&DAT_14067347c,2);
    local_150 = (undefined8 *****)*plVar7;
    lStack_148 = plVar7[1];
    local_140 = *(undefined1 (*) [16])(plVar7 + 2);
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    *(undefined1 *)plVar7 = 0;
    pppppuVar13 = &local_150;
    if (0xf < local_140._8_8_) {
      pppppuVar13 = local_150;
    }
    FUN_14001a5f0(local_170,pppppuVar13,local_140._0_8_);
    if (0xf < (ulonglong)local_140._8_8_) {
      FUN_14001b750(&local_150,local_150);
    }
    FUN_14001b7b0(&local_f0);
  }
  if (*(longlong *)(param_1 + 0x78) == 0) {
    local_130 = (undefined8 ****)0x0;
    lStack_128 = 0;
    local_120 = ZEXT816(0);
    lVar23 = -1;
    do {
      lVar23 = lVar23 + 1;
    } while ((&PTR_s_Asteroid_140687290)[*(int *)(param_1 + 0xb8)][lVar23] != '\0');
    FUN_14001ae90(&local_130);
    uVar8 = FUN_140436270(local_b0);
    puVar6 = (ulonglong *)FUN_140019750(uVar8,0,"Weight     ",0xb);
    local_190 = *puVar6;
    uStack_188 = puVar6[1];
    local_180 = puVar6[2];
    uStack_178 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    puVar9 = (undefined8 *)FUN_14001a5f0(&local_190,"\nBulkClass \"",0xc);
    local_110 = *puVar9;
    uStack_108 = puVar9[1];
    uVar2 = *(undefined4 *)(puVar9 + 2);
    local_100 = puVar9[2];
    uStack_f8 = puVar9[3];
    puVar9[2] = 0;
    puVar9[3] = 0xf;
    *(undefined1 *)puVar9 = 0;
    FUN_140019250(&local_f0,uVar2,&local_110,&local_130);
    plVar7 = (longlong *)FUN_14001a5f0(&local_f0,&DAT_14067347c,2);
    local_150 = (undefined8 *****)*plVar7;
    lStack_148 = plVar7[1];
    lVar23 = *(longlong *)*(undefined1 (*) [16])(plVar7 + 2);
    uVar3 = plVar7[3];
    local_140 = *(undefined1 (*) [16])(plVar7 + 2);
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    *(undefined1 *)plVar7 = 0;
    pppppuVar13 = &local_150;
    if (0xf < uVar3) {
      pppppuVar13 = local_150;
    }
    FUN_14001a5f0(local_170,pppppuVar13,lVar23);
    if (0xf < (ulonglong)local_140._8_8_) {
      FUN_14001b750(&local_150,local_150);
    }
    FUN_14001b7b0(&local_f0);
    if (0xf < uStack_f8) {
      FUN_14001b750(&local_110,local_110);
    }
    if (0xf < uStack_178) {
      FUN_14001b750(&local_190,local_190);
    }
    local_180 = 0;
    uStack_178 = 0xf;
    local_190 = local_190 & 0xffffffffffffff00;
    FUN_14001b7b0(local_b0);
    FUN_14001b7b0(&local_130);
    iVar25 = *(int *)(param_1 + 0xb8);
    if (iVar25 < 5) {
      local_150 = (undefined8 *****)0x0;
      lStack_148 = 0;
      local_140 = ZEXT816(0);
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while ((&PTR_s_Airless_140687200)[*(int *)(param_1 + 0xc0)][lVar23] != '\0');
      FUN_14001ae90(&local_150);
      local_130 = (undefined8 ****)0x0;
      lStack_128 = 0;
      local_120 = ZEXT816(0);
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while ((&PTR_s_Airless_140687250)[*(int *)(param_1 + 0xbc)][lVar23] != '\0');
      FUN_14001ae90(&local_130);
      local_1b0 = (undefined8 *****)0x0;
      uStack_1a8 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while ((&PTR_s_Torrid_1406871c0)[*(int *)(param_1 + 0xc4)][lVar23] != '\0');
      FUN_14001ae90(&local_1b0);
      puVar6 = (ulonglong *)FUN_140019750(&local_1b0,0,"TempClass \"",0xb);
      local_190 = *puVar6;
      uStack_188 = puVar6[1];
      local_180 = puVar6[2];
      uStack_178 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      *(undefined1 *)puVar6 = 0;
      plVar7 = (longlong *)FUN_14001a5f0(&local_190,"\"\nAtmoClass \"",0xd);
      local_f0 = (undefined8 *****)*plVar7;
      lStack_e8 = plVar7[1];
      lVar23 = plVar7[2];
      local_e0 = plVar7[2];
      uStack_d8 = plVar7[3];
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
      FUN_140019250(local_b0,(int)lVar23,&local_f0,&local_130);
      puVar9 = (undefined8 *)FUN_14001a5f0(local_b0,"\"\nVolqClass \"",0xd);
      local_110 = *puVar9;
      uStack_108 = puVar9[1];
      uVar2 = *(undefined4 *)(puVar9 + 2);
      local_100 = puVar9[2];
      uStack_f8 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      FUN_140019250(local_70,uVar2,&local_110,&local_150);
      plVar7 = (longlong *)FUN_14001a5f0(local_70,&DAT_14067347c,2);
      local_d0 = (undefined8 *****)*plVar7;
      lStack_c8 = plVar7[1];
      lVar23 = *(longlong *)*(undefined1 (*) [16])(plVar7 + 2);
      uVar3 = plVar7[3];
      local_c0 = *(undefined1 (*) [16])(plVar7 + 2);
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
      pppppuVar13 = &local_d0;
      if (0xf < uVar3) {
        pppppuVar13 = local_d0;
      }
      FUN_14001a5f0(local_170,pppppuVar13,lVar23);
      FUN_14001b7b0(&local_d0);
      FUN_14001b7b0(local_70);
      FUN_14001b7b0(&local_110);
      FUN_14001b7b0(local_b0);
      FUN_14001b7b0(&local_f0);
      if (0xf < uStack_178) {
        FUN_14001b750(&local_190,local_190);
      }
      local_180 = 0;
      uStack_178 = 0xf;
      local_190 = local_190 & 0xffffffffffffff00;
      if (0xf < uStack_198) {
        FUN_14001b750(&local_1b0,local_1b0);
      }
      local_1a0 = 0;
      uStack_198 = 0xf;
      local_1b0 = (undefined8 *****)((ulonglong)local_1b0 & 0xffffffffffffff00);
      FUN_14001b7b0(&local_130);
      pppppuVar13 = &local_150;
LAB_140162f4f:
      FUN_14001b7b0(pppppuVar13);
    }
    else {
      if (iVar25 < 8) {
        uVar8 = FUN_1401c4010(local_b0,*(undefined4 *)(param_1 + 0xc4));
        puVar6 = (ulonglong *)FUN_140019750(uVar8,0,"TempClass \"",0xb);
        local_190 = *puVar6;
        uStack_188 = puVar6[1];
        local_180 = puVar6[2];
        uStack_178 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_14001a5f0(&local_190,&DAT_14067347c,2);
        local_150 = (undefined8 *****)*plVar7;
        lStack_148 = plVar7[1];
        lVar23 = *(longlong *)*(undefined1 (*) [16])(plVar7 + 2);
        uVar3 = plVar7[3];
        local_140 = *(undefined1 (*) [16])(plVar7 + 2);
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        pppppuVar13 = &local_150;
        if (0xf < uVar3) {
          pppppuVar13 = local_150;
        }
        FUN_14001a5f0(local_170,pppppuVar13,lVar23);
        if (0xf < (ulonglong)local_140._8_8_) {
          FUN_14001b750(&local_150,local_150);
        }
        if (0xf < uStack_178) {
          FUN_14001b750(&local_190,local_190);
        }
        local_180 = 0;
        uStack_178 = 0xf;
        local_190 = local_190 & 0xffffffffffffff00;
        pppppuVar13 = local_b0;
        goto LAB_140162f4f;
      }
      if (iVar25 == 8) {
        local_130 = (undefined8 ****)0x0;
        lStack_128 = 0;
        local_120 = ZEXT816(0);
        lVar23 = -1;
        do {
          lVar23 = lVar23 + 1;
        } while ((&PTR_DAT_140687170)[*(int *)(param_1 + 0xc4)][lVar23] != '\0');
        FUN_14001ae90(&local_130);
        puVar6 = (ulonglong *)FUN_140019750(&local_130,0,"SpecClass \"",0xb);
        local_190 = *puVar6;
        uStack_188 = puVar6[1];
        local_180 = puVar6[2];
        uStack_178 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_14001a5f0(&local_190,&DAT_14067347c,2);
        local_f0 = (undefined8 *****)*plVar7;
        lStack_e8 = plVar7[1];
        local_e0 = plVar7[2];
        uStack_d8 = plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        pppppuVar13 = &local_f0;
        if (0xf < uStack_d8) {
          pppppuVar13 = local_f0;
        }
        FUN_14001a5f0(local_170,pppppuVar13,local_e0);
        FUN_14001b7b0(&local_f0);
        if (0xf < uStack_178) {
          FUN_14001b750(&local_190,local_190);
        }
        local_180 = 0;
        uStack_178 = 0xf;
        local_190 = local_190 & 0xffffffffffffff00;
        pppppuVar13 = &local_130;
        goto LAB_140162f4f;
      }
    }
    local_1b0 = (undefined8 *****)0x0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    uStack_198 = 0;
    lVar23 = -1;
    do {
      lVar23 = lVar23 + 1;
    } while ((&PTR_s_MainSequence_140687138)[*(int *)(param_1 + 200)][lVar23] != '\0');
    FUN_14001ae90(&local_1b0);
    puVar6 = (ulonglong *)FUN_140019750(&local_1b0,0,"SunClass  \"");
    local_190 = *puVar6;
    uStack_188 = puVar6[1];
    local_180 = puVar6[2];
    uStack_178 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    plVar7 = (longlong *)FUN_14001a5f0(&local_190,&DAT_14067347c,2);
    local_150 = (undefined8 *****)*plVar7;
    lStack_148 = plVar7[1];
    lVar23 = *(longlong *)*(undefined1 (*) [16])(plVar7 + 2);
    uVar3 = plVar7[3];
    local_140 = *(undefined1 (*) [16])(plVar7 + 2);
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    *(undefined1 *)plVar7 = 0;
    pppppuVar13 = &local_150;
    if (0xf < uVar3) {
      pppppuVar13 = local_150;
    }
    FUN_14001a5f0(local_170,pppppuVar13,lVar23);
    if (0xf < (ulonglong)local_140._8_8_) {
      FUN_14001b750(&local_150,local_150);
    }
    if (0xf < uStack_178) {
      FUN_14001b750(&local_190,local_190);
    }
    local_180 = 0;
    uStack_178 = 0xf;
    local_190 = local_190 & 0xffffffffffffff00;
    if (0xf < uStack_198) {
      FUN_14001b750(&local_1b0,local_1b0);
    }
    if (*(float *)(param_1 + 0xcc) != -1e+38) {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"SunTemp   (%g %g)\n");
      local_1b0 = (undefined8 *****)0x0;
      uStack_1a8 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar23) != '\0');
      FUN_14001ae90(&local_1b0);
      pppppuVar13 = &local_1b0;
      if (0xf < uStack_198) {
        pppppuVar13 = local_1b0;
      }
      FUN_14001a5f0(local_170,pppppuVar13,local_1a0);
      FUN_14001b7b0(&local_1b0);
    }
    FUN_14001a5f0(local_170,"LifeOrganic \"",0xd);
    uVar12 = *(ushort *)(param_1 + 0xd4) & 0xf;
    if ((*(ushort *)(param_1 + 0xd4) & 0xf) == 0) {
      pcVar19 = "DontMatter";
LAB_1401631c6:
      uVar8 = 10;
LAB_1401631cc:
      FUN_14001a5f0(local_170,pcVar19,uVar8);
    }
    else {
      if (uVar12 == 1) {
        uVar8 = 4;
        pcVar19 = "None";
        goto LAB_1401631cc;
      }
      if (uVar12 == 2) {
        pcVar19 = "UniOrMulti";
        goto LAB_1401631c6;
      }
      if (uVar12 == 3) {
        uVar8 = 0xb;
        pcVar19 = "Unicellular";
        goto LAB_1401631cc;
      }
      if (uVar12 == 4) {
        uVar8 = 0xd;
        pcVar19 = "Multicellular";
        goto LAB_1401631cc;
      }
    }
    FUN_14001a5f0(local_170,&DAT_14067347c,2);
    FUN_14001a5f0(local_170,"LifeExotic  \"",0xd);
    uVar12 = *(ushort *)(param_1 + 0xd4) & 0xf0;
    if ((*(ushort *)(param_1 + 0xd4) & 0xf0) == 0) {
      pcVar19 = "DontMatter";
LAB_140163261:
      uVar8 = 10;
LAB_140163267:
      FUN_14001a5f0(local_170,pcVar19,uVar8);
    }
    else {
      if (uVar12 == 0x10) {
        uVar8 = 4;
        pcVar19 = "None";
        goto LAB_140163267;
      }
      if (uVar12 == 0x20) {
        pcVar19 = "UniOrMulti";
        goto LAB_140163261;
      }
      if (uVar12 == 0x30) {
        uVar8 = 0xb;
        pcVar19 = "Unicellular";
        goto LAB_140163267;
      }
      if (uVar12 == 0x40) {
        uVar8 = 0xd;
        pcVar19 = "Multicellular";
        goto LAB_140163267;
      }
    }
    FUN_14001a5f0(local_170,&DAT_14067347c,2);
  }
  FUN_14001a5f0(local_170,&DAT_140673548,1);
  lVar23 = 0;
  if (*(int *)(param_1 + 0x60) != -1) {
    lVar23 = (longlong)*(int *)(param_1 + 0x60) * 0x1d18 + DAT_14080b7d8;
  }
  if ((((param_2 == '\0') || (lVar23 == 0)) ||
      (*(float *)(param_1 + 0x500) != *(float *)(lVar23 + 0x500))) ||
     ((*(float *)(param_1 + 0x504) != *(float *)(lVar23 + 0x504) ||
      (*(float *)(param_1 + 0x508) != *(float *)(lVar23 + 0x508))))) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                  "ColorVary\t(%5.3f %5.3f %5.3f)\n\n");
    local_1b0 = (undefined8 *****)0x0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    uStack_198 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar24) != '\0');
    FUN_14001ae90(&local_1b0);
    pppppuVar13 = &local_1b0;
    if (0xf < uStack_198) {
      pppppuVar13 = local_1b0;
    }
    FUN_14001a5f0(local_170,pppppuVar13,local_1a0);
    FUN_14001b7b0(&local_1b0);
  }
  ppuVar28 = &PTR_s_Mineral_140673c40;
  piVar20 = (int *)(param_1 + 0x50c);
  lVar24 = lVar23 - param_1;
  do {
    iVar25 = *piVar20;
    if (iVar25 != 0) {
      if ((param_2 == '\0') || (lVar23 == 0)) {
LAB_140163464:
        local_110 = 0;
        uStack_108 = 0;
        local_100 = 0;
        uStack_f8 = 0;
        lVar27 = -1;
        do {
          lVar27 = lVar27 + 1;
        } while ((*ppuVar28)[lVar27] != '\0');
        FUN_14001ae90(&local_110);
        puVar6 = (ulonglong *)FUN_140019750(&local_110,0,"Materials\t\"");
        local_190 = *puVar6;
        uStack_188 = puVar6[1];
        local_180 = puVar6[2];
        uStack_178 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_14001a5f0(&local_190,&DAT_140673570,4);
        local_130 = (undefined8 ****)*plVar7;
        lStack_128 = plVar7[1];
        local_120 = *(undefined1 (*) [16])(plVar7 + 2);
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        FUN_14001a5f0(local_170,local_120._0_4_,local_120._0_8_);
        if (0xf < (ulonglong)local_120._8_8_) {
          FUN_14001b750(&local_130);
        }
        if (0xf < uStack_178) {
          FUN_14001b750(&local_190);
        }
        local_180 = 0;
        uStack_178 = 0xf;
        local_190 = local_190 & 0xffffffffffffff00;
        if (0xf < uStack_f8) {
          FUN_14001b750(&local_110);
        }
        iVar25 = 0;
        if (0 < *piVar20) {
          puVar21 = (ushort *)(piVar20 + 3);
          do {
            uVar12 = *puVar21;
            if ((param_2 == '\0') || (lVar23 == 0)) {
LAB_1401635f5:
              if (uVar12 < DAT_140829510) {
                FUN_14001a730(&local_150,&DAT_14080d510 + (ulonglong)uVar12 * 0xe);
              }
              else {
                lStack_148 = 0;
                local_140 = ZEXT816(0xf) << 0x40;
                local_150 = (undefined8 *****)0x0;
              }
              puVar6 = (ulonglong *)FUN_140019750(&local_150,0,&DAT_140673584);
              local_1b0 = (undefined8 *****)*puVar6;
              uStack_1a8 = puVar6[1];
              local_1a0 = puVar6[2];
              uStack_198 = puVar6[3];
              puVar6[2] = 0;
              puVar6[3] = 0xf;
              *(undefined1 *)puVar6 = 0;
              plVar7 = (longlong *)FUN_14001a5f0(&local_1b0,&DAT_14067347c,2);
              local_d0 = (undefined8 *****)*plVar7;
              lStack_c8 = plVar7[1];
              local_c0 = *(undefined1 (*) [16])(plVar7 + 2);
              plVar7[2] = 0;
              plVar7[3] = 0xf;
              *(undefined1 *)plVar7 = 0;
              pppppuVar13 = &local_d0;
              if (0xf < local_c0._8_8_) {
                pppppuVar13 = local_d0;
              }
              FUN_14001a5f0(local_170,pppppuVar13);
              if (0xf < (ulonglong)local_c0._8_8_) {
                if ((0xfff < local_c0._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (0xf < uStack_198) {
                if ((0xfff < uStack_198 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_1a0 = 0;
              uStack_198 = 0xf;
              local_1b0 = (undefined8 *****)((ulonglong)local_1b0 & 0xffffffffffffff00);
              if (0xf < (ulonglong)local_140._8_8_) {
                if ((0xfff < local_140._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            else {
              iVar22 = 0;
              lVar27 = 0;
              iVar18 = *(int *)((longlong)piVar20 + lVar24);
              if (0 < iVar18) {
                puVar15 = (ushort *)((longlong)piVar20 + lVar24 + 0xc);
                do {
                  if ((uint)uVar12 == (uint)*puVar15) break;
                  iVar22 = iVar22 + 1;
                  lVar27 = lVar27 + 1;
                  puVar15 = puVar15 + 1;
                } while (lVar27 < iVar18);
              }
              if (iVar18 <= iVar22) goto LAB_1401635f5;
            }
            iVar25 = iVar25 + 1;
            puVar21 = puVar21 + 1;
          } while (iVar25 < *piVar20);
        }
        FUN_14001a5f0(local_170,&DAT_140673588,3);
      }
      else {
        lVar27 = 0;
        if (0 < iVar25) {
          piVar26 = piVar20 + 3;
          do {
            iVar18 = 0;
            lVar14 = 0;
            if (0 < (longlong)*(int *)((longlong)piVar20 + lVar24)) {
              psVar10 = (short *)((longlong)piVar20 + lVar24 + 0xc);
              do {
                if ((short)*piVar26 == *psVar10) break;
                iVar18 = iVar18 + 1;
                lVar14 = lVar14 + 1;
                psVar10 = psVar10 + 1;
              } while (lVar14 < *(int *)((longlong)piVar20 + lVar24));
            }
            if (iVar18 == *(int *)((longlong)piVar20 + (lVar23 - param_1))) goto LAB_140163464;
            lVar27 = lVar27 + 1;
            piVar26 = (int *)((longlong)piVar26 + 2);
          } while (lVar27 < iVar25);
        }
      }
    }
    ppuVar28 = ppuVar28 + 1;
    piVar20 = piVar20 + 0x123;
  } while ((longlong)ppuVar28 < 0x140673c68);
  local_1c0 = 0;
  lVar27 = 0x96;
  local_1b8 = &PTR_s_Bottom_140673c90;
  pfVar11 = (float *)(lVar23 + 0x304);
  lVar24 = param_1 - lVar23;
  do {
    if ((((param_2 == '\0') || (lVar23 == 0)) ||
        (*(float *)(lVar24 + -4 + (longlong)pfVar11) != pfVar11[-1])) ||
       (((*(float *)((longlong)pfVar11 + lVar24) != *pfVar11 ||
         (*(float *)((longlong)pfVar11 + lVar24 + 4) != pfVar11[1])) ||
        (*(float *)((longlong)pfVar11 + lVar24 + 8) != pfVar11[2])))) {
LAB_140163899:
      if (*(float *)(lVar24 + -4 + (longlong)pfVar11) != -1e+38) {
        local_130 = (undefined8 ****)0x0;
        lStack_128 = 0;
        local_120 = ZEXT816(0);
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while ((*local_1b8)[lVar14] != '\0');
        FUN_14001ae90(&local_130);
        puVar6 = (ulonglong *)FUN_140019750(&local_130,0,"Biome \"");
        local_1b0 = (undefined8 *****)*puVar6;
        uStack_1a8 = puVar6[1];
        local_1a0 = puVar6[2];
        uStack_198 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_14001a5f0(&local_1b0,&DAT_140673570,4);
        local_d0 = (undefined8 *****)*plVar7;
        lStack_c8 = plVar7[1];
        local_c0 = *(undefined1 (*) [16])(plVar7 + 2);
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        pppppuVar13 = &local_d0;
        if (0xf < local_c0._8_8_) {
          pppppuVar13 = local_d0;
        }
        FUN_14001a5f0(local_170,pppppuVar13);
        if (0xf < (ulonglong)local_c0._8_8_) {
          if ((0xfff < local_c0._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_198) {
          if ((0xfff < uStack_198 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_1a0 = 0;
        uStack_198 = 0xf;
        local_1b0 = (undefined8 *****)((ulonglong)local_1b0 & 0xffffffffffffff00);
        if (0xf < (ulonglong)local_120._8_8_) {
          if ((0xfff < local_120._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (((param_2 == '\0') || (lVar23 == 0)) || (param_1 != lVar23)) {
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                        "\tColor (%5.3f %5.3f %5.3f %5.3f)\n");
          local_1b0 = (undefined8 *****)0x0;
          uStack_1a8 = 0;
          local_1a0 = 0;
          uStack_198 = 0;
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
          FUN_14001ae90(&local_1b0);
          pppppuVar13 = &local_1b0;
          if (0xf < uStack_198) {
            pppppuVar13 = local_1b0;
          }
          FUN_14001a5f0(local_170,pppppuVar13);
          if (0xf < uStack_198) {
            if ((0xfff < uStack_198 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
            goto LAB_14016457e;
            thunk_FUN_14014aa00();
          }
        }
        lVar14 = 0;
        do {
          if (((param_2 == '\0') || (lVar23 == 0)) ||
             ((lVar16 = param_1 + 0x46 + lVar27,
              *(char *)(lVar14 + lVar16) != *(char *)((lVar14 - param_1) + lVar16 + lVar23) ||
              (((*(float *)(param_1 + -0x150 + (lVar27 + lVar14) * 4) !=
                 *(float *)(lVar23 + -0x150 + (lVar27 + lVar14) * 4) ||
                (*(float *)(param_1 + -0xa8 + (lVar27 + lVar14) * 4) !=
                 *(float *)(lVar23 + -0xa8 + (lVar27 + lVar14) * 4))) ||
               (*(float *)(param_1 + (lVar27 + lVar14) * 4) !=
                *(float *)(lVar23 + (lVar27 + lVar14) * 4))))))) {
            bVar1 = *(byte *)(lVar27 + lVar14 + 0x46 + param_1);
            if ((int)(uint)bVar1 < DAT_14082afb0) {
              FUN_14001a730(&local_1b0,(ulonglong)bVar1 * 0x78 + DAT_14082afb8);
            }
            else {
              uStack_1a8 = 0;
              local_1a0 = 0;
              uStack_198 = 0xf;
              local_1b0 = (undefined8 *****)0x0;
            }
            FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800);
            if (0xf < uStack_198) {
              if ((0xfff < uStack_198 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_1b0 = (undefined8 *****)0x0;
            uStack_1a8 = 0;
            local_1a0 = 0;
            uStack_198 = 0;
            lVar16 = -1;
            do {
              lVar16 = lVar16 + 1;
            } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar16) != '\0');
            FUN_14001ae90(&local_1b0);
            pppppuVar13 = &local_1b0;
            if (0xf < uStack_198) {
              pppppuVar13 = local_1b0;
            }
            FUN_14001a5f0(local_170,pppppuVar13);
            if (0xf < uStack_198) {
              if ((0xfff < uStack_198 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
              goto LAB_14016457e;
              thunk_FUN_14014aa00();
            }
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < 2);
        FUN_14001a5f0(local_170,&DAT_140673588,3);
      }
    }
    else {
      iVar25 = 0;
      do {
        cVar4 = FUN_140165db0(param_1,lVar23,local_1c0);
        if (cVar4 == '\0') goto LAB_140163899;
        iVar25 = iVar25 + 1;
      } while (iVar25 < 2);
    }
    local_1c0 = local_1c0 + 1;
    local_1b8 = local_1b8 + 1;
    pfVar11 = pfVar11 + 4;
    lVar27 = lVar27 + 2;
  } while (local_1c0 < 0x15);
  pfVar11 = (float *)(lVar23 + 0x454);
  if ((param_2 == '\0') || (lVar27 = 0, pfVar17 = pfVar11, lVar23 == 0)) {
LAB_140163e56:
    FUN_14001a5f0(local_170,"CloudsPalette\n{\n",0x10);
    ppuVar28 = &PTR_s_Layer0_140673c00;
    do {
      if ((((param_2 == '\0') || (lVar23 == 0)) ||
          ((*(float *)(lVar24 + -4 + (longlong)pfVar11) != pfVar11[-1] ||
           ((*(float *)((longlong)pfVar11 + lVar24) != *pfVar11 ||
            (*(float *)((longlong)pfVar11 + lVar24 + 4) != pfVar11[1])))))) ||
         (*(float *)((longlong)pfVar11 + lVar24 + 8) != pfVar11[2])) {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                      "\t%s\t(%5.3f %5.3f %5.3f %5.3f)\n");
        local_1b0 = (undefined8 *****)0x0;
        uStack_1a8 = 0;
        local_1a0 = 0;
        uStack_198 = 0;
        lVar27 = -1;
        do {
          lVar27 = lVar27 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar27) != '\0');
        FUN_14001ae90(&local_1b0);
        pppppuVar13 = &local_1b0;
        if (0xf < uStack_198) {
          pppppuVar13 = local_1b0;
        }
        FUN_14001a5f0(local_170,pppppuVar13);
        if (0xf < uStack_198) {
          if ((0xfff < uStack_198 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
          goto LAB_14016457e;
          thunk_FUN_14014aa00();
        }
      }
      pfVar11 = pfVar11 + 4;
      ppuVar28 = ppuVar28 + 1;
    } while ((longlong)ppuVar28 < 0x140673c40);
    FUN_14001a5f0(local_170,&DAT_140673588,3);
    if ((param_2 != '\0') && (lVar23 != 0)) goto LAB_140163fff;
LAB_1401640bf:
    pfVar11 = (float *)(lVar23 + 0x4d4);
    FUN_14001a5f0(local_170,"OceanPalette\n{\n",0xf);
    ppuVar28 = &PTR_DAT_140673bf0;
    do {
      if (((param_2 == '\0') || (lVar23 == 0)) ||
         ((*(float *)(lVar24 + -4 + (longlong)pfVar11) != pfVar11[-1] ||
          (((*(float *)((longlong)pfVar11 + lVar24) != *pfVar11 ||
            (*(float *)((longlong)pfVar11 + lVar24 + 4) != pfVar11[1])) ||
           (*(float *)((longlong)pfVar11 + lVar24 + 8) != pfVar11[2])))))) {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                      "\t%s\t\t(%5.3f %5.3f %5.3f %5.3f)\n");
        local_1b0 = (undefined8 *****)0x0;
        uStack_1a8 = 0;
        local_1a0 = 0;
        uStack_198 = 0;
        lVar27 = -1;
        do {
          lVar27 = lVar27 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar27) != '\0');
        FUN_14001ae90(&local_1b0);
        pppppuVar13 = &local_1b0;
        if (0xf < uStack_198) {
          pppppuVar13 = local_1b0;
        }
        FUN_14001a5f0(local_170,pppppuVar13);
        if (0xf < uStack_198) {
          if ((0xfff < uStack_198 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
          goto LAB_14016457e;
          thunk_FUN_14014aa00();
        }
      }
      lVar27 = -1;
      pfVar11 = pfVar11 + 4;
      ppuVar28 = ppuVar28 + 1;
    } while ((longlong)ppuVar28 < 0x140673c00);
    if (((param_2 == '\0') || (lVar23 == 0)) ||
       ((*(float *)(param_1 + 0x4f0) != *(float *)(lVar23 + 0x4f0) ||
        (((*(float *)(param_1 + 0x4f4) != *(float *)(lVar23 + 0x4f4) ||
          (*(float *)(param_1 + 0x4f8) != *(float *)(lVar23 + 0x4f8))) ||
         (*(float *)(param_1 + 0x4fc) != *(float *)(lVar23 + 0x4fc))))))) {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                    "\tAbsorption\t(%5.3f %5.3f %5.3f %5.3f)\n");
      local_1b0 = (undefined8 *****)0x0;
      uStack_1a8 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      do {
        lVar27 = lVar27 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar27) != '\0');
      FUN_14001ae90(&local_1b0,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar27);
      pppppuVar13 = &local_1b0;
      if (0xf < uStack_198) {
        pppppuVar13 = local_1b0;
      }
      FUN_14001a5f0(local_170,pppppuVar13);
      if (0xf < uStack_198) {
        if ((0xfff < uStack_198 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
        goto LAB_14016457e;
        thunk_FUN_14014aa00();
      }
    }
    FUN_14001a5f0(local_170,&DAT_140673588,3);
  }
  else {
    do {
      if ((*(float *)(lVar24 + -4 + (longlong)pfVar17) != pfVar17[-1]) ||
         (((*(float *)(lVar24 + (longlong)pfVar17) != *pfVar17 ||
           (*(float *)(lVar24 + 4 + (longlong)pfVar17) != pfVar17[1])) ||
          (*(float *)(lVar24 + 8 + (longlong)pfVar17) != pfVar17[2])))) goto LAB_140163e56;
      lVar27 = lVar27 + 1;
      pfVar17 = pfVar17 + 4;
    } while (lVar27 < 8);
LAB_140163fff:
    if ((((*(float *)(param_1 + 0x4f0) != *(float *)(lVar23 + 0x4f0)) ||
         (*(float *)(param_1 + 0x4f4) != *(float *)(lVar23 + 0x4f4))) ||
        (*(float *)(param_1 + 0x4f8) != *(float *)(lVar23 + 0x4f8))) ||
       (*(float *)(param_1 + 0x4fc) != *(float *)(lVar23 + 0x4fc))) goto LAB_1401640bf;
    lVar27 = 0;
    pfVar11 = (float *)(lVar23 + 0x4d4);
    do {
      if (((*(float *)((longlong)pfVar11 + lVar24 + -4) != pfVar11[-1]) ||
          (*(float *)((longlong)pfVar11 + lVar24) != *pfVar11)) ||
         ((*(float *)((longlong)pfVar11 + lVar24 + 4) != pfVar11[1] ||
          (*(float *)((longlong)pfVar11 + lVar24 + 8) != pfVar11[2])))) goto LAB_1401640bf;
      lVar27 = lVar27 + 1;
      pfVar11 = pfVar11 + 4;
    } while (lVar27 < 2);
  }
  FUN_140298630();
  uVar5 = FUN_140298870(&local_90,local_170);
  if (0xf < uStack_78) {
    lVar24 = CONCAT71(uStack_8f,local_90);
    lVar23 = lVar24;
    if ((0xfff < uStack_78 + 1) &&
       (lVar23 = *(longlong *)(lVar24 + -8), 0x1f < (lVar24 - lVar23) - 8U)) {
LAB_14016457e:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar23);
  }
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = 0;
  if (0xf < (ulonglong)local_170[3]) {
    if ((0xfff < local_170[3] + 1U) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1401645a0  FUN_1401645a0  size=4869 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4869 bytes, 1141 instrs, 188 branches; api: FUN_14014aa00; text: "UseFor"
   "Default" "Weight" "BulkClass" "TempClass" "AtmoClass"; callers: 1, callees: 32 */

undefined8 FUN_1401645a0(undefined8 *****param_1,undefined8 param_2)

{
  char cVar1;
  size_t _Size;
  undefined *puVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  size_t sVar5;
  ulonglong uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  int *piVar13;
  undefined8 *_Buf1;
  undefined8 *****pppppuVar14;
  undefined1 *_Buf2;
  undefined8 *puVar15;
  int iVar16;
  undefined **ppuVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined1 *puVar21;
  longlong lVar22;
  undefined1 auStackY_548 [32];
  undefined4 local_518;
  undefined1 local_508 [16];
  size_t local_4f8;
  ulonglong uStack_4f0;
  undefined1 local_4e8;
  undefined7 uStack_4e7;
  undefined8 uStack_4e0;
  size_t local_4d8;
  ulonglong uStack_4d0;
  longlong local_4c8 [3];
  int local_4b0;
  undefined8 local_480;
  int local_474 [63];
  int aiStack_378 [65];
  int local_274;
  char local_174 [84];
  byte local_120;
  byte local_11f;
  undefined1 local_f0 [48];
  undefined1 local_c0 [32];
  undefined8 *****local_a0 [3];
  ulonglong local_88;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_548;
  FUN_14001b220(local_4c8);
  cVar7 = FUN_1402c7c70(local_4c8,param_2);
  if (cVar7 == '\0') {
    uVar11 = 0;
    goto LAB_14016580f;
  }
  local_4f8 = 0;
  uStack_4f0 = 0xf;
  local_508 = ZEXT716(0);
  if ((undefined8 ******)param_1 != local_a0) {
    pppppuVar14 = local_a0;
    if (0xf < local_88) {
      pppppuVar14 = local_a0[0];
    }
    FUN_140019160(param_1,pppppuVar14);
  }
  uVar11 = FUN_140298380(&local_4e8,param_1);
  FUN_14001b050(param_1 + 4,uVar11);
  FUN_14001b7b0(&local_4e8);
  cVar7 = FUN_1402c53c0(local_4c8,"UseFor");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(local_4c8,"UseFor");
  }
  else {
    FUN_1402c7120(local_4c8,param_1 + 0xd);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"Default");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(local_4c8,"Default");
  }
  else {
    FUN_1402c8860(local_4c8,param_1 + 8);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"Weight");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(local_4c8,"Weight");
  }
  else {
    FUN_1402c89e0(local_4c8,param_1 + 0x1b);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"BulkClass");
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(local_4c8,"BulkClass");
  }
  else {
    cVar7 = FUN_1402c8860(local_4c8,local_508);
  }
  if (cVar7 != '\0') {
    uVar8 = FUN_1401c2fa0(local_508);
    *(undefined4 *)(param_1 + 0x17) = uVar8;
  }
  iVar9 = *(int *)(param_1 + 0x17);
  if (iVar9 < 5) {
    cVar7 = FUN_1402c53c0(local_4c8,"TempClass");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(local_4c8,"TempClass");
    }
    else {
      cVar7 = FUN_1402c8860(local_4c8,local_508);
    }
    if (cVar7 != '\0') {
      uVar8 = FUN_1401c34c0(local_508);
      *(undefined4 *)((longlong)param_1 + 0xc4) = uVar8;
    }
    cVar7 = FUN_1402c53c0(local_4c8,"AtmoClass");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(local_4c8,"AtmoClass");
    }
    else {
      cVar7 = FUN_1402c8860(local_4c8,local_508);
    }
    if (cVar7 != '\0') {
      uVar8 = FUN_1401c3700(local_508);
      *(undefined4 *)((longlong)param_1 + 0xbc) = uVar8;
    }
    cVar7 = FUN_1402c53c0(local_4c8,"VolqClass");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(local_4c8,"VolqClass");
    }
    else {
      cVar7 = FUN_1402c8860(local_4c8,local_508);
    }
    if (cVar7 != '\0') {
      uVar8 = FUN_1401c39c0(local_508);
      *(undefined4 *)(param_1 + 0x18) = uVar8;
    }
  }
  else if (iVar9 < 8) {
    cVar7 = FUN_1402c53c0(local_4c8,"TempClass");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(local_4c8,"TempClass");
    }
    else {
      cVar7 = FUN_1402c8860(local_4c8,local_508);
    }
    if (cVar7 != '\0') {
      uVar8 = FUN_1401c34c0(local_508);
LAB_1401648e7:
      *(undefined4 *)((longlong)param_1 + 0xc4) = uVar8;
    }
  }
  else if (iVar9 == 8) {
    cVar7 = FUN_1402c53c0(local_4c8,"SpecClass");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(local_4c8,"SpecClass");
    }
    else {
      cVar7 = FUN_1402c8860(local_4c8,local_508);
    }
    if (cVar7 != '\0') {
      uVar8 = FUN_1401c3c50(local_508);
      goto LAB_1401648e7;
    }
  }
  cVar7 = FUN_1402c53c0(local_4c8,"SunClass");
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(local_4c8,"SunClass");
  }
  else {
    cVar7 = FUN_1402c8860(local_4c8,local_508);
  }
  if (cVar7 != '\0') {
    uVar8 = FUN_1401c3da0(local_508);
    *(undefined4 *)(param_1 + 0x19) = uVar8;
  }
  cVar7 = FUN_1402c53c0(local_4c8,"SunTemp");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(local_4c8,"SunTemp");
  }
  else {
    FUN_1402c6f00(local_4c8,(longlong)param_1 + 0xcc);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"ColorVary");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(local_4c8,"ColorVary");
  }
  else {
    FUN_1402c6f00(local_4c8,param_1 + 0xa0);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"LifeOrganic");
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(local_4c8,"LifeOrganic");
  }
  else {
    cVar7 = FUN_1402c8860(local_4c8,local_508);
  }
  if ((cVar7 != '\0') && (cVar7 = FUN_1401658c0(param_1,local_508), cVar7 == '\0')) {
    iVar9 = (int)local_480 + -1;
    if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
    }
    pppppuVar14 = local_a0;
    if (0xf < local_88) {
      pppppuVar14 = local_a0[0];
    }
    FUN_14029ddb0(pppppuVar14,uVar8);
  }
  cVar7 = FUN_1402c53c0(local_4c8,"LifeExotic");
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(local_4c8,"LifeExotic");
  }
  else {
    cVar7 = FUN_1402c8860(local_4c8,local_508);
  }
  if ((cVar7 != '\0') && (cVar7 = FUN_1401658c0(param_1,local_508), cVar7 == '\0')) {
    local_480._0_4_ = (int)local_480 + -1;
    if (((int)local_480 < 0) || (local_4b0 <= (int)local_480)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)(int)local_480 * 0x28);
    }
    pppppuVar14 = local_a0;
    if (0xf < local_88) {
      pppppuVar14 = local_a0[0];
    }
    FUN_14029ddb0(pppppuVar14,uVar8);
  }
  if ((DAT_14075a68c == '\0') || (DAT_140e62018 != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    local_480._0_4_ = 0;
    local_480._4_4_ = 0;
    local_474[0] = -1;
    aiStack_378[1] = 0;
    local_274 = local_4b0;
    local_174[0] = '\x01';
    cVar7 = FUN_1402c82d0(local_4c8,"Materials");
    if (cVar7 != '\0') {
      do {
        FUN_1402c86e0(local_4c8,local_508,0);
        puVar21 = local_508;
        if (0xf < uStack_4f0) {
          puVar21 = (undefined1 *)local_508._0_8_;
        }
        lVar22 = 0;
        do {
          pcVar12 = (&PTR_s_Mineral_140673c40)[lVar22];
          lVar18 = (longlong)puVar21 - (longlong)pcVar12;
          do {
            cVar7 = *pcVar12;
            cVar1 = pcVar12[lVar18];
            if (cVar7 != cVar1) break;
            pcVar12 = pcVar12 + 1;
          } while (cVar1 != '\0');
          if (cVar7 == cVar1) goto LAB_140164c10;
          lVar22 = lVar22 + 1;
        } while (lVar22 < 5);
        iVar9 = (int)local_480 + -1;
        if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
        }
        pppppuVar14 = local_a0;
        if (0xf < local_88) {
          pppppuVar14 = local_a0[0];
        }
        FUN_14029ddb0(pppppuVar14,uVar8);
LAB_140164e08:
        cVar7 = FUN_1402c82d0(local_4c8,"Materials");
      } while (cVar7 != '\0');
      bVar3 = true;
    }
  }
  local_480 = 0;
  local_474[0] = -1;
  aiStack_378[1] = 0;
  local_274 = local_4b0;
  local_174[0] = '\x01';
  cVar7 = FUN_1402c82d0(local_4c8,"Biome");
  if (cVar7 != '\0') {
LAB_140164e73:
    FUN_1402c86e0(local_4c8,local_508,0);
    puVar21 = local_508;
    if (0xf < uStack_4f0) {
      puVar21 = (undefined1 *)local_508._0_8_;
    }
    iVar9 = 0;
    lVar22 = 0;
    do {
      pcVar12 = (&PTR_s_Bottom_140673c90)[lVar22];
      lVar18 = (longlong)puVar21 - (longlong)pcVar12;
      do {
        cVar7 = *pcVar12;
        cVar1 = pcVar12[lVar18];
        if (cVar7 != cVar1) break;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
      if (cVar7 == cVar1) {
        if (iVar9 != -1) {
          cVar7 = FUN_1402c53c0(local_4c8,"Color");
          if (cVar7 == '\0') {
            if ((local_11f & 1) != 0) {
              if (local_174[local_480._4_4_] == '\0') {
                FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Color");
              }
              else {
                uStack_4e7 = 0;
                uStack_4e0 = 0;
                local_4d8 = 0;
                uStack_4d0 = 0xf;
                local_4e8 = 0;
                if ((-1 < local_474[local_480._4_4_]) && (local_474[local_480._4_4_] < local_4b0)) {
                  FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Color");
                }
              }
            }
          }
          else {
            FUN_1402c6f00(local_4c8,param_1 + ((longlong)iVar9 + 0x30) * 2);
          }
          local_480._0_4_ = aiStack_378[(longlong)local_480._4_4_ + 1];
          local_480._4_4_ = local_480._4_4_ + 1;
          cVar7 = FUN_1402c82d0(local_4c8,"Layer");
          if (cVar7 != '\0') goto LAB_140165030;
          goto LAB_140165439;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      lVar22 = lVar22 + 1;
    } while (lVar22 < 0x15);
    iVar9 = local_474[local_480._4_4_];
    if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
    }
    pppppuVar14 = local_a0;
    if (0xf < local_88) {
      pppppuVar14 = local_a0[0];
    }
    FUN_14029ddb0(pppppuVar14,uVar8);
    goto LAB_14016544d;
  }
LAB_140165468:
  local_480 = 0;
  local_474[0] = -1;
  aiStack_378[1] = 0;
  local_274 = local_4b0;
  local_174[0] = '\x01';
  cVar7 = FUN_1402c82d0(local_4c8,"CloudsPalette");
  while (cVar7 != '\0') {
    ppuVar17 = &PTR_s_Layer0_140673c00;
    lVar22 = 8;
    pppppuVar14 = param_1;
    do {
      puVar2 = *ppuVar17;
      cVar7 = FUN_1402c53c0(local_4c8,puVar2);
      if (cVar7 == '\0') {
        if ((local_11f & 1) != 0) {
          if (local_174[local_480._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",puVar2);
          }
          else {
            uStack_4e7 = 0;
            uStack_4e0 = 0;
            local_4d8 = 0;
            uStack_4d0 = 0xf;
            local_4e8 = 0;
            if ((-1 < local_474[local_480._4_4_]) && (local_474[local_480._4_4_] < local_4b0)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",puVar2);
            }
          }
        }
      }
      else {
        FUN_1402c6f00(local_4c8,pppppuVar14 + 0x8a);
      }
      ppuVar17 = ppuVar17 + 1;
      lVar22 = lVar22 + -1;
      pppppuVar14 = pppppuVar14 + 2;
    } while (lVar22 != 0);
    cVar7 = FUN_1402c82d0(local_4c8,"CloudsPalette");
  }
  local_480 = 0;
  local_474[0] = -1;
  aiStack_378[1] = 0;
  local_174[0] = '\x01';
  cVar7 = FUN_1402c82d0(local_4c8,"OceanPalette");
  while (cVar7 != '\0') {
    ppuVar17 = &PTR_DAT_140673bf0;
    lVar22 = 2;
    pppppuVar14 = param_1;
    do {
      puVar2 = *ppuVar17;
      cVar7 = FUN_1402c53c0(local_4c8,puVar2);
      if (cVar7 == '\0') {
        if ((local_11f & 1) != 0) {
          if (local_174[local_480._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",puVar2);
          }
          else {
            uStack_4e7 = 0;
            uStack_4e0 = 0;
            local_4d8 = 0;
            uStack_4d0 = 0xf;
            local_4e8 = 0;
            if ((-1 < local_474[local_480._4_4_]) && (local_474[local_480._4_4_] < local_4b0)) {
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",puVar2);
            }
          }
        }
      }
      else {
        FUN_1402c6f00(local_4c8,pppppuVar14 + 0x9a);
      }
      ppuVar17 = ppuVar17 + 1;
      lVar22 = lVar22 + -1;
      pppppuVar14 = pppppuVar14 + 2;
    } while (lVar22 != 0);
    cVar7 = FUN_1402c53c0(local_4c8,"Absorption");
    if (cVar7 == '\0') {
      if ((local_11f & 1) != 0) {
        if (local_174[local_480._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Absorption");
        }
        else {
          uStack_4e7 = 0;
          uStack_4e0 = 0;
          local_4d8 = 0;
          uStack_4d0 = 0xf;
          local_4e8 = 0;
          if ((-1 < local_474[local_480._4_4_]) && (local_474[local_480._4_4_] < local_4b0)) {
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Absorption");
          }
        }
      }
    }
    else {
      FUN_1402c6f00(local_4c8,param_1 + 0x9e);
    }
    cVar7 = FUN_1402c82d0(local_4c8,"OceanPalette");
  }
  uVar11 = 1;
  if (0xf < uStack_4f0) {
    if ((0xfff < uStack_4f0 + 1) &&
       (0x1f < (local_508._0_8_ - *(longlong *)(local_508._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_4f8 = 0;
  uStack_4f0 = 0xf;
  auVar4[0xf] = 0;
  auVar4._0_15_ = local_508._1_15_;
  local_508 = auVar4 << 8;
LAB_14016580f:
  FUN_1402c7bb0(local_4c8);
  FUN_14001b7b0(local_a0);
  FUN_14001b7b0(local_c0);
  FUN_14001b7b0(local_f0);
  FUN_14001b190(local_4c8);
  return uVar11;
LAB_140164c10:
  lVar18 = (longlong)(int)local_480;
  if ((local_4b0 <= (int)local_480) ||
     (local_480._0_4_ = (int)local_480 + 1, *(int *)(local_4c8[0] + lVar18 * 0x28) != 9))
  goto LAB_140164e08;
  local_4e8 = 0;
  uStack_4e7 = 0;
  uStack_4e0 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(char *)(*(longlong *)(local_4c8[0] + 8 + lVar18 * 0x28) + lVar19) != '\0');
  FUN_14001ae90(&local_4e8);
  if (0xf < uStack_4f0) {
    if ((0xfff < uStack_4f0 + 1) &&
       (0x1f < (local_508._0_8_ - *(longlong *)(local_508._0_8_ + -8)) - 8U)) goto LAB_14016589a;
    thunk_FUN_14014aa00();
  }
  uVar6 = uStack_4d0;
  sVar5 = local_4d8;
  iVar9 = DAT_140829510;
  puVar21 = (undefined1 *)CONCAT71(uStack_4e7,local_4e8);
  local_508._8_8_ = uStack_4e0;
  local_508._0_8_ = puVar21;
  local_4f8 = local_4d8;
  uStack_4f0 = uStack_4d0;
  iVar16 = 0;
  if (0 < DAT_140829510) {
    puVar15 = &DAT_14080d510;
    do {
      _Buf2 = local_508;
      if (0xf < uVar6) {
        _Buf2 = puVar21;
      }
      _Size = puVar15[2];
      _Buf1 = puVar15;
      if (0xf < (ulonglong)puVar15[3]) {
        _Buf1 = (undefined8 *)*puVar15;
      }
      if ((_Size == sVar5) && ((_Size == 0 || (iVar10 = memcmp(_Buf1,_Buf2,_Size), iVar10 == 0)))) {
        if (iVar16 != -1) {
          iVar9 = *(int *)(lVar22 * 0x48c + 0x50c + (longlong)param_1);
          if (iVar9 < 0x40) {
            *(short *)((longlong)param_1 + (lVar22 * 0x246 + (longlong)iVar9) * 2 + 0x518) =
                 (short)iVar16;
            piVar13 = (int *)(lVar22 * 0x48c + 0x50c + (longlong)param_1);
            *piVar13 = *piVar13 + 1;
            goto LAB_140164c10;
          }
          iVar9 = local_474[local_480._4_4_];
          if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
          }
          pppppuVar14 = local_a0;
          if (0xf < local_88) {
            pppppuVar14 = local_a0[0];
          }
          FUN_14029ddb0(pppppuVar14,uVar8);
          goto LAB_140164e08;
        }
        break;
      }
      iVar16 = iVar16 + 1;
      puVar15 = puVar15 + 0xe;
    } while (iVar16 < iVar9);
  }
  iVar9 = local_474[local_480._4_4_];
  if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
  }
  pppppuVar14 = local_a0;
  if (0xf < local_88) {
    pppppuVar14 = local_a0[0];
  }
  FUN_14029ddb0(pppppuVar14,uVar8);
  goto LAB_140164c10;
LAB_140165030:
  if (local_174[local_480._4_4_] != '\0') {
    iVar9 = local_474[local_480._4_4_];
    if ((-1 < iVar9) && (iVar9 < local_4b0)) {
      piVar13 = (int *)(local_4c8[0] + (longlong)iVar9 * 0x28);
      if (*piVar13 == 9) {
        local_4e8 = 0;
        uStack_4e7 = 0;
        uStack_4e0 = 0;
        local_4d8 = 0;
        uStack_4d0 = 0;
        lVar18 = -1;
        do {
          lVar18 = lVar18 + 1;
        } while (*(char *)(*(longlong *)(piVar13 + 2) + lVar18) != '\0');
        FUN_14001ae90(&local_4e8);
        FUN_14001b050(local_508,&local_4e8);
        if (0xf < uStack_4d0) {
          if ((0xfff < uStack_4d0 + 1) &&
             (0x1f < (CONCAT71(uStack_4e7,local_4e8) -
                     *(longlong *)(CONCAT71(uStack_4e7,local_4e8) + -8)) - 8U)) {
LAB_14016589a:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        if (1 < iVar9) {
          piVar13 = (int *)(local_4c8[0] + (longlong)(iVar9 + -1) * 0x28);
        }
        if ((local_120 & 2) == 0) {
          pppppuVar14 = local_a0;
          if (0xf < local_88) {
            pppppuVar14 = local_a0[0];
          }
          FUN_14029ddb0(pppppuVar14,piVar13[7],"Tag name expected after \'%s\'\n");
        }
        else {
          FUN_14029dca0("Tag name expected after \'%s\'\n",*(undefined8 *)(piVar13 + 2));
        }
      }
    }
  }
  puVar21 = local_508;
  if (0xf < uStack_4f0) {
    puVar21 = (undefined1 *)local_508._0_8_;
  }
  lVar18 = 0;
LAB_140165160:
  pcVar12 = (&PTR_s_Large_140673c80)[lVar18];
  lVar19 = (longlong)puVar21 - (longlong)pcVar12;
  do {
    cVar7 = *pcVar12;
    cVar1 = pcVar12[lVar19];
    if (cVar7 != cVar1) break;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  if (cVar7 != cVar1) goto code_r0x000140165187;
  lVar19 = (longlong)(int)local_480;
  if ((int)local_480 < local_4b0) {
    local_480._0_4_ = (int)local_480 + 1;
    if ((*(int *)(local_4c8[0] + lVar19 * 0x28) == 7) &&
       (iVar9 = FUN_14002aa90(*(undefined8 *)(local_4c8[0] + 8 + lVar19 * 0x28),&DAT_14069165c),
       iVar9 == 1)) {
      *(undefined4 *)((longlong)param_1 + (lVar18 + lVar22 * 2) * 4 + 0x108) = local_518;
    }
    if ((int)local_480 < local_4b0) {
      lVar19 = (longlong)(int)local_480;
      local_480._0_4_ = (int)local_480 + 1;
      if ((*(int *)(local_4c8[0] + lVar19 * 0x28) == 7) &&
         (iVar9 = FUN_14002aa90(*(undefined8 *)(local_4c8[0] + 8 + lVar19 * 0x28),&DAT_14069165c),
         iVar9 == 1)) {
        *(undefined4 *)((longlong)param_1 + (lVar18 + lVar22 * 2) * 4 + 0x1b0) = local_518;
      }
      if ((int)local_480 < local_4b0) {
        lVar19 = (longlong)(int)local_480;
        local_480._0_4_ = (int)local_480 + 1;
        if ((*(int *)(local_4c8[0] + lVar19 * 0x28) == 7) &&
           (iVar9 = FUN_14002aa90(*(undefined8 *)(local_4c8[0] + 8 + lVar19 * 0x28),&DAT_14069165c),
           iVar9 == 1)) {
          *(undefined4 *)((longlong)param_1 + (lVar18 + lVar22 * 2) * 4 + 600) = local_518;
        }
      }
    }
  }
  if ((bVar3) && ((int)local_480 < local_4b0)) {
    lVar19 = (longlong)(int)local_480;
    local_480._0_4_ = (int)local_480 + 1;
    if (*(int *)(local_4c8[0] + lVar19 * 0x28) == 9) {
      local_4e8 = 0;
      uStack_4e7 = 0;
      uStack_4e0 = 0;
      local_4d8 = 0;
      uStack_4d0 = 0;
      lVar20 = -1;
      do {
        lVar20 = lVar20 + 1;
      } while (*(char *)(*(longlong *)(local_4c8[0] + 8 + lVar19 * 0x28) + lVar20) != '\0');
      FUN_14001ae90(&local_4e8);
      if (0xf < uStack_4f0) {
        if ((0xfff < uStack_4f0 + 1) &&
           (0x1f < (local_508._0_8_ - *(longlong *)(local_508._0_8_ + -8)) - 8U))
        goto LAB_14016589a;
        thunk_FUN_14014aa00();
      }
      local_508._1_7_ = uStack_4e7;
      local_508[0] = local_4e8;
      local_508._8_8_ = uStack_4e0;
      local_4f8 = local_4d8;
      uStack_4f0 = uStack_4d0;
      if (local_4d8 != 0) {
        iVar9 = FUN_140298520(&DAT_14082afb0,local_508);
        if (iVar9 == -1) {
          iVar16 = local_474[local_480._4_4_];
          if ((iVar16 < 0) || (local_4b0 <= iVar16)) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar16 * 0x28);
          }
          pppppuVar14 = local_a0;
          if (0xf < local_88) {
            pppppuVar14 = local_a0[0];
          }
          FUN_14029ddb0(pppppuVar14,uVar8);
        }
        *(char *)((longlong)param_1 + lVar18 + lVar22 * 2 + 0xdc) = (char)iVar9;
      }
    }
  }
  goto LAB_14016541e;
code_r0x000140165187:
  lVar18 = lVar18 + 1;
  if (1 < lVar18) goto code_r0x00014016519d;
  goto LAB_140165160;
code_r0x00014016519d:
  iVar9 = local_474[local_480._4_4_];
  if ((iVar9 < 0) || (local_4b0 <= iVar9)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(local_4c8[0] + 0x1c + (longlong)iVar9 * 0x28);
  }
  pppppuVar14 = local_a0;
  if (0xf < local_88) {
    pppppuVar14 = local_a0[0];
  }
  FUN_14029ddb0(pppppuVar14,uVar8);
LAB_14016541e:
  cVar7 = FUN_1402c82d0(local_4c8,"Layer");
  if (cVar7 == '\0') goto LAB_140165439;
  goto LAB_140165030;
LAB_140165439:
  lVar22 = (longlong)local_480._4_4_;
  local_480._4_4_ = local_480._4_4_ + -1;
  local_480 = CONCAT44(local_480._4_4_,aiStack_378[lVar22]);
LAB_14016544d:
  cVar7 = FUN_1402c82d0(local_4c8,"Biome");
  if (cVar7 == '\0') goto LAB_140165468;
  goto LAB_140164e73;
}



/* 1401658c0  FUN_1401658c0  size=551 */

/* [analysis] engine; 551 bytes, 149 instrs, 35 branches; callers: 2, callees: 0 */

undefined8 FUN_1401658c0(longlong param_1,longlong *param_2,char param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = param_2[3];
  lVar5 = param_2[2];
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 10) {
    lVar4 = *plVar2 + -0x7474614d746e6f44;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x7265;
    }
    iVar3 = 0;
    if (lVar4 == 0) goto LAB_140165a19;
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if ((lVar5 == 4) && ((int)*plVar2 == 0x656e6f4e)) {
    iVar3 = 1;
LAB_140165a19:
    if (param_3 == '\0') {
      if (iVar3 != 0) {
        if (iVar3 == 1) {
          *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 0x10;
        }
        else {
          if (iVar3 == 2) {
            *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 0x20;
            return 1;
          }
          if (iVar3 == 3) {
            *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 0x30;
            return 1;
          }
          if (iVar3 == 4) {
            *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 0x40;
            return 1;
          }
        }
      }
    }
    else if (iVar3 != 0) {
      if (iVar3 == 1) {
        *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 1;
        return 1;
      }
      if (iVar3 == 2) {
        *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 2;
        return 1;
      }
      if (iVar3 == 3) {
        *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 3;
        return 1;
      }
      if (iVar3 == 4) {
        *(ushort *)(param_1 + 0xd4) = *(ushort *)(param_1 + 0xd4) | 4;
        return 1;
      }
    }
    return 1;
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 10) {
    lVar4 = *plVar2 + -0x6c754d724f696e55;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x6974;
    }
    if (lVar4 == 0) {
      iVar3 = 2;
      goto LAB_140165a19;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xb) {
    lVar4 = *plVar2 + -0x756c6c6563696e55;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x616c;
      if (lVar4 == 0) {
        lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 10) - 0x72;
      }
    }
    if (lVar4 == 0) {
      iVar3 = 3;
      goto LAB_140165a19;
    }
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xd) {
    lVar5 = *param_2 + -0x6c656369746c754d;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(uint *)(param_2 + 1) - 0x616c756c;
      if (lVar5 == 0) {
        lVar5 = (ulonglong)*(byte *)((longlong)param_2 + 0xc) - 0x72;
      }
    }
    if (lVar5 == 0) {
      iVar3 = 4;
      goto LAB_140165a19;
    }
  }
  return 0;
}



/* 140165cb0  FUN_140165cb0  size=250 */

/* [analysis] engine; 250 bytes, 55 instrs, 16 branches; callers: 0, callees: 0 */

ulonglong FUN_140165cb0(longlong param_1,longlong param_2,int param_3)

{
  char *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_3;
  uVar2 = (lVar4 + 0x30) * 0x10;
  if ((((*(float *)(uVar2 + param_1) == *(float *)(uVar2 + param_2)) &&
       (*(float *)(uVar2 + 4 + param_1) == *(float *)(uVar2 + 4 + param_2))) &&
      (*(float *)(uVar2 + 8 + param_1) == *(float *)(uVar2 + 8 + param_2))) &&
     (*(float *)(uVar2 + 0xc + param_1) == *(float *)(uVar2 + 0xc + param_2))) {
    lVar3 = 0;
    while (((pcVar1 = (char *)(param_1 + 0xdc + lVar4 * 2 + lVar3), uVar2 = 0,
            *pcVar1 == pcVar1[param_2 - param_1] &&
            (uVar2 = lVar3 + lVar4 * 2,
            *(float *)(param_1 + 0x108 + uVar2 * 4) == *(float *)(param_2 + 0x108 + uVar2 * 4))) &&
           ((uVar2 = lVar3 + lVar4 * 2,
            *(float *)(param_1 + 0x1b0 + uVar2 * 4) == *(float *)(param_2 + 0x1b0 + uVar2 * 4) &&
            (uVar2 = lVar3 + lVar4 * 2,
            *(float *)(param_1 + 600 + uVar2 * 4) == *(float *)(param_2 + 600 + uVar2 * 4)))))) {
      lVar3 = lVar3 + 1;
      if (1 < lVar3) {
        return CONCAT71((int7)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 140165db0  FUN_140165db0  size=110 */

/* [analysis] engine; 110 bytes, 25 instrs, 7 branches; callers: 1, callees: 0 */

ulonglong FUN_140165db0(longlong param_1,longlong param_2,int param_3,int param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = (longlong)param_3;
  lVar4 = (longlong)param_4;
  lVar1 = lVar4 + lVar3 * 2;
  uVar2 = 0;
  if ((((*(char *)(lVar1 + 0xdc + param_1) == *(char *)(lVar1 + 0xdc + param_2)) &&
       (uVar2 = lVar4 + lVar3 * 2,
       *(float *)(param_1 + 0x108 + uVar2 * 4) == *(float *)(param_2 + 0x108 + uVar2 * 4))) &&
      (uVar2 = lVar4 + lVar3 * 2,
      *(float *)(param_1 + 0x1b0 + uVar2 * 4) == *(float *)(param_2 + 0x1b0 + uVar2 * 4))) &&
     (uVar2 = lVar4 + lVar3 * 2,
     *(float *)(param_1 + 600 + uVar2 * 4) == *(float *)(param_2 + 600 + uVar2 * 4))) {
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 140165e30  FUN_140165e30  size=1498 */

/* [analysis] engine; 1498 bytes, 355 instrs, 80 branches; text: "Planet preset "%s": Maximum number
   of materials per planet (%i) is rea..."; callers: 1, callees: 1 */

void FUN_140165e30(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  undefined1 *puVar13;
  short *psVar14;
  longlong lVar15;
  ulonglong uVar16;
  
  pfVar10 = (float *)(param_1 + 0x60);
  pfVar5 = (float *)(param_1 + 0x21);
  lVar12 = param_2 - (longlong)param_1;
  lVar15 = 0x15;
  puVar13 = (undefined1 *)((longlong)param_1 + 0xdc);
  do {
    if (*pfVar5 == -1e+38) {
      *puVar13 = puVar13[lVar12];
      *pfVar5 = *(float *)(lVar12 + (longlong)pfVar5);
      pfVar5[0x2a] = *(float *)(lVar12 + 0xa8 + (longlong)pfVar5);
      pfVar5[0x54] = *(float *)(lVar12 + 0x150 + (longlong)pfVar5);
    }
    if (pfVar5[1] == -1e+38) {
      puVar13[1] = puVar13[lVar12 + 1];
      pfVar5[1] = *(float *)(lVar12 + 4 + (longlong)pfVar5);
      pfVar5[0x2b] = *(float *)(lVar12 + 0xac + (longlong)pfVar5);
      pfVar5[0x55] = *(float *)(lVar12 + 0x154 + (longlong)pfVar5);
    }
    if (*pfVar10 == -1e+38) {
      uVar1 = ((undefined8 *)((longlong)pfVar10 + lVar12))[1];
      *(undefined8 *)pfVar10 = *(undefined8 *)((longlong)pfVar10 + lVar12);
      *(undefined8 *)(pfVar10 + 2) = uVar1;
    }
    pfVar10 = pfVar10 + 4;
    puVar13 = puVar13 + 2;
    pfVar5 = pfVar5 + 2;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  if (*(float *)(param_1 + 0x8a) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x458);
    param_1[0x8a] = *(undefined8 *)(param_2 + 0x450);
    param_1[0x8b] = uVar1;
  }
  if (*(float *)(param_1 + 0x8c) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x468);
    param_1[0x8c] = *(undefined8 *)(param_2 + 0x460);
    param_1[0x8d] = uVar1;
  }
  if (*(float *)(param_1 + 0x8e) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x478);
    param_1[0x8e] = *(undefined8 *)(param_2 + 0x470);
    param_1[0x8f] = uVar1;
  }
  if (*(float *)(param_1 + 0x90) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x488);
    param_1[0x90] = *(undefined8 *)(param_2 + 0x480);
    param_1[0x91] = uVar1;
  }
  if (*(float *)(param_1 + 0x92) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x498);
    param_1[0x92] = *(undefined8 *)(param_2 + 0x490);
    param_1[0x93] = uVar1;
  }
  if (*(float *)(param_1 + 0x94) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4a8);
    param_1[0x94] = *(undefined8 *)(param_2 + 0x4a0);
    param_1[0x95] = uVar1;
  }
  if (*(float *)(param_1 + 0x96) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4b8);
    param_1[0x96] = *(undefined8 *)(param_2 + 0x4b0);
    param_1[0x97] = uVar1;
  }
  if (*(float *)(param_1 + 0x98) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4c8);
    param_1[0x98] = *(undefined8 *)(param_2 + 0x4c0);
    param_1[0x99] = uVar1;
  }
  if (*(float *)(param_1 + 0x9a) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4d8);
    param_1[0x9a] = *(undefined8 *)(param_2 + 0x4d0);
    param_1[0x9b] = uVar1;
  }
  if (*(float *)(param_1 + 0x9c) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4e8);
    param_1[0x9c] = *(undefined8 *)(param_2 + 0x4e0);
    param_1[0x9d] = uVar1;
  }
  if (*(float *)(param_1 + 0x9e) == -1e+38) {
    uVar1 = *(undefined8 *)(param_2 + 0x4f8);
    param_1[0x9e] = *(undefined8 *)(param_2 + 0x4f0);
    param_1[0x9f] = uVar1;
  }
  if (*(float *)(param_1 + 0xa0) == -1e+38) {
    param_1[0xa0] = *(undefined8 *)(param_2 + 0x500);
    *(undefined4 *)(param_1 + 0xa1) = *(undefined4 *)(param_2 + 0x508);
  }
  if (*(int *)(param_2 + 0x50c) != 0) {
    uVar7 = *(uint *)((longlong)param_1 + 0x50c);
    uVar8 = (ulonglong)(int)uVar7;
    iVar11 = 0;
    if (0 < *(int *)(param_2 + 0x50c)) {
      psVar9 = (short *)((longlong)param_1 + uVar8 * 2 + 0x518);
      psVar14 = (short *)(param_2 + 0x518);
      uVar16 = uVar8;
      do {
        iVar3 = 0;
        if (0 < *(int *)((longlong)param_1 + 0x50c)) {
          psVar2 = (short *)(param_1 + 0xa3);
          do {
            if (*psVar2 == *psVar14) goto LAB_140166102;
            iVar3 = iVar3 + 1;
            psVar2 = psVar2 + 1;
          } while (iVar3 < *(int *)((longlong)param_1 + 0x50c));
        }
        *psVar9 = *psVar14;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        psVar9 = psVar9 + 1;
        uVar16 = uVar16 + 1;
        if (0x3f < (longlong)uVar16) {
          puVar6 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar6 = (undefined8 *)*param_1;
          }
          FUN_14029dca0("Planet preset \"%s\": Maximum number of materials per planet (%i) is reached, skipping the rest\n"
                        ,puVar6,0x40);
          break;
        }
LAB_140166102:
        uVar7 = (uint)uVar8;
        iVar11 = iVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x50c));
    }
    *(uint *)((longlong)param_1 + 0x50c) = uVar7;
  }
  if (*(int *)(param_2 + 0x998) != 0) {
    uVar7 = *(uint *)(param_1 + 0x133);
    uVar8 = (ulonglong)(int)uVar7;
    iVar11 = 0;
    if (0 < *(int *)(param_2 + 0x998)) {
      psVar9 = (short *)((longlong)param_1 + uVar8 * 2 + 0x9a4);
      psVar14 = (short *)(param_2 + 0x9a4);
      uVar16 = uVar8;
      do {
        iVar3 = *(int *)(param_1 + 0x133);
        iVar4 = 0;
        if (0 < iVar3) {
          psVar2 = (short *)((longlong)param_1 + 0x9a4);
          do {
            if (*psVar2 == *psVar14) goto LAB_1401661ae;
            iVar4 = iVar4 + 1;
            psVar2 = psVar2 + 1;
          } while (iVar4 < iVar3);
        }
        if (iVar3 <= iVar4) {
          *psVar9 = *psVar14;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          psVar9 = psVar9 + 1;
          uVar16 = uVar16 + 1;
          if (0x3f < (longlong)uVar16) {
            puVar6 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar6 = (undefined8 *)*param_1;
            }
            FUN_14029dca0("Planet preset \"%s\": Maximum number of materials per planet (%i) is reached, skipping the rest\n"
                          ,puVar6,0x40);
            break;
          }
        }
LAB_1401661ae:
        uVar7 = (uint)uVar8;
        iVar11 = iVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x998));
    }
    *(uint *)(param_1 + 0x133) = uVar7;
  }
  if (*(int *)(param_2 + 0xe24) != 0) {
    uVar7 = *(uint *)((longlong)param_1 + 0xe24);
    uVar8 = (ulonglong)(int)uVar7;
    iVar11 = 0;
    if (0 < *(int *)(param_2 + 0xe24)) {
      psVar9 = (short *)((longlong)param_1 + uVar8 * 2 + 0xe30);
      psVar14 = (short *)(param_2 + 0xe30);
      uVar16 = uVar8;
      do {
        iVar3 = *(int *)((longlong)param_1 + 0xe24);
        iVar4 = 0;
        if (0 < iVar3) {
          psVar2 = (short *)(param_1 + 0x1c6);
          do {
            if (*psVar2 == *psVar14) goto LAB_14016625e;
            iVar4 = iVar4 + 1;
            psVar2 = psVar2 + 1;
          } while (iVar4 < iVar3);
        }
        if (iVar3 <= iVar4) {
          *psVar9 = *psVar14;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          psVar9 = psVar9 + 1;
          uVar16 = uVar16 + 1;
          if (0x3f < (longlong)uVar16) {
            puVar6 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar6 = (undefined8 *)*param_1;
            }
            FUN_14029dca0("Planet preset \"%s\": Maximum number of materials per planet (%i) is reached, skipping the rest\n"
                          ,puVar6,0x40);
            break;
          }
        }
LAB_14016625e:
        uVar7 = (uint)uVar8;
        iVar11 = iVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar11 < *(int *)(param_2 + 0xe24));
    }
    *(uint *)((longlong)param_1 + 0xe24) = uVar7;
  }
  if (*(int *)(param_2 + 0x12b0) != 0) {
    uVar7 = *(uint *)(param_1 + 0x256);
    uVar8 = (ulonglong)(int)uVar7;
    iVar11 = 0;
    if (0 < *(int *)(param_2 + 0x12b0)) {
      psVar9 = (short *)((longlong)param_1 + uVar8 * 2 + 0x12bc);
      psVar14 = (short *)(param_2 + 0x12bc);
      uVar16 = uVar8;
      do {
        iVar3 = *(int *)(param_1 + 0x256);
        iVar4 = 0;
        if (0 < iVar3) {
          psVar2 = (short *)((longlong)param_1 + 0x12bc);
          do {
            if (*psVar2 == *psVar14) goto LAB_14016630e;
            iVar4 = iVar4 + 1;
            psVar2 = psVar2 + 1;
          } while (iVar4 < iVar3);
        }
        if (iVar3 <= iVar4) {
          *psVar9 = *psVar14;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          psVar9 = psVar9 + 1;
          uVar16 = uVar16 + 1;
          if (0x3f < (longlong)uVar16) {
            puVar6 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar6 = (undefined8 *)*param_1;
            }
            FUN_14029dca0("Planet preset \"%s\": Maximum number of materials per planet (%i) is reached, skipping the rest\n"
                          ,puVar6,0x40);
            break;
          }
        }
LAB_14016630e:
        uVar7 = (uint)uVar8;
        iVar11 = iVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x12b0));
    }
    *(uint *)(param_1 + 0x256) = uVar7;
  }
  if (*(int *)(param_2 + 0x173c) != 0) {
    uVar7 = *(uint *)((longlong)param_1 + 0x173c);
    uVar8 = (ulonglong)(int)uVar7;
    iVar11 = 0;
    if (0 < *(int *)(param_2 + 0x173c)) {
      psVar9 = (short *)((longlong)param_1 + uVar8 * 2 + 0x1748);
      psVar14 = (short *)(param_2 + 0x1748);
      uVar16 = uVar8;
      do {
        iVar3 = *(int *)((longlong)param_1 + 0x173c);
        iVar4 = 0;
        if (0 < iVar3) {
          psVar2 = (short *)(param_1 + 0x2e9);
          do {
            if (*psVar2 == *psVar14) goto LAB_1401663be;
            iVar4 = iVar4 + 1;
            psVar2 = psVar2 + 1;
          } while (iVar4 < iVar3);
        }
        if (iVar3 <= iVar4) {
          *psVar9 = *psVar14;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          psVar9 = psVar9 + 1;
          uVar16 = uVar16 + 1;
          if (0x3f < (longlong)uVar16) {
            puVar6 = param_1;
            if (0xf < (ulonglong)param_1[3]) {
              puVar6 = (undefined8 *)*param_1;
            }
            FUN_14029dca0("Planet preset \"%s\": Maximum number of materials per planet (%i) is reached, skipping the rest\n"
                          ,puVar6,0x40);
            break;
          }
        }
LAB_1401663be:
        uVar7 = (uint)uVar8;
        iVar11 = iVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x173c));
    }
    *(uint *)((longlong)param_1 + 0x173c) = uVar7;
  }
  return;
}



/* 140166410  FUN_140166410  size=689 */

/* [analysis] engine; 689 bytes, 134 instrs, 41 branches; callers: 2, callees: 0 */

void FUN_140166410(longlong param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  char *pcVar3;
  longlong lVar4;
  
  pcVar3 = (char *)(param_1 + 0xdc);
  puVar2 = (undefined8 *)(param_1 + 0x308);
  lVar4 = 0x15;
  pfVar1 = (float *)(param_1 + 0x1b4);
  do {
    if (*pcVar3 == -1) {
      *pcVar3 = '\0';
    }
    if (pfVar1[-0x2b] == -1e+38) {
      pfVar1[-0x2b] = 1.0;
    }
    if (pfVar1[-1] == -1e+38) {
      pfVar1[-1] = 1.0;
    }
    if (pfVar1[0x29] == -1e+38) {
      pfVar1[0x29] = 1.0;
    }
    if (pcVar3[1] == -1) {
      pcVar3[1] = '\0';
    }
    if (pfVar1[-0x2a] == -1e+38) {
      pfVar1[-0x2a] = 1.0;
    }
    if (*pfVar1 == -1e+38) {
      *pfVar1 = 1.0;
    }
    if (pfVar1[0x2a] == -1e+38) {
      pfVar1[0x2a] = 1.0;
    }
    if (*(float *)(puVar2 + -1) == -1e+38) {
      *(undefined4 *)(puVar2 + -1) = 0x3f000000;
      *(undefined4 *)((longlong)puVar2 + -4) = 0x3f000000;
      *puVar2 = 0x3ecccccd;
    }
    pcVar3 = pcVar3 + 2;
    pfVar1 = pfVar1 + 2;
    puVar2 = puVar2 + 2;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  if (*(float *)(param_1 + 0x450) == -1e+38) {
    *(undefined8 *)(param_1 + 0x450) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x458) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x460) == -1e+38) {
    *(undefined8 *)(param_1 + 0x460) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x468) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x470) == -1e+38) {
    *(undefined8 *)(param_1 + 0x470) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x478) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x480) == -1e+38) {
    *(undefined8 *)(param_1 + 0x480) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x488) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x490) == -1e+38) {
    *(undefined8 *)(param_1 + 0x490) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x498) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x4a0) == -1e+38) {
    *(undefined8 *)(param_1 + 0x4a0) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x4a8) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x4b0) == -1e+38) {
    *(undefined8 *)(param_1 + 0x4b0) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x4b8) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x4c0) == -1e+38) {
    *(undefined8 *)(param_1 + 0x4c0) = 0x3f8000003f800000;
    *(undefined8 *)(param_1 + 0x4c8) = 0x3f8000003f800000;
  }
  if (*(float *)(param_1 + 0x4d0) == -1e+38) {
    *(undefined4 *)(param_1 + 0x4d0) = 0x3d23d70a;
    *(undefined4 *)(param_1 + 0x4d4) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0x4d8) = 0x3e4ccccd;
    *(undefined4 *)(param_1 + 0x4dc) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x4e0) == -1e+38) {
    *(undefined4 *)(param_1 + 0x4e0) = 0x3d23d70a;
    *(undefined4 *)(param_1 + 0x4e4) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0x4e8) = 0x3e4ccccd;
    *(undefined4 *)(param_1 + 0x4ec) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x4f0) == -1e+38) {
    *(undefined4 *)(param_1 + 0x4f0) = 0x42200000;
    *(undefined4 *)(param_1 + 0x4f4) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x4f8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4fc) = 0x40a00000;
  }
  if (*(float *)(param_1 + 0x500) == -1e+38) {
    *(undefined8 *)(param_1 + 0x500) = 0x3f8000003f800000;
    *(undefined4 *)(param_1 + 0x508) = 0x3f800000;
  }
  return;
}



/* 1401666d0  FUN_1401666d0  size=656 */

/* [analysis] engine; 656 bytes, 96 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_1401666d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (0xf < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 8;
  param_1[10] = 0;
  if (0xf < (ulonglong)param_1[0xb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xd;
  param_1[0xf] = 0;
  if (7 < (ulonglong)param_1[0x10]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  lVar3 = 5;
  param_1[0x11] = 0xffffffffffffffff;
  puVar1 = param_1 + 0xa2;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x14] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffffffffffff;
  param_1[0x16] = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 7;
  *(undefined4 *)(param_1 + 0x17) = 10;
  *(undefined4 *)(param_1 + 0x18) = 9;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 7;
  *(undefined4 *)(param_1 + 0x19) = 6;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0xfe967699;
  *(undefined2 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  do {
    *(undefined8 *)((longlong)puVar1 + -4) = 0;
    *(undefined8 *)((longlong)puVar1 + 4) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x14) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x1c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x24) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x2c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x34) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x3c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x44) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x4c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x54) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x5c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 100) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x6c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x74) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar1 + 0x7c) = 0xffffffffffffffff;
    *(undefined4 *)((longlong)puVar1 + 0x84) = 0xffffffff;
    puVar1 = (undefined8 *)((longlong)puVar1 + 0x48c);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = 0x15;
  puVar2 = (undefined4 *)((longlong)param_1 + 0x1b4);
  puVar4 = (undefined1 *)((longlong)param_1 + 0xdc);
  puVar1 = param_1 + 0x60;
  do {
    *puVar4 = 0xff;
    puVar2[-0x2b] = 0xfe967699;
    puVar2[-1] = 0xfe967699;
    puVar2[0x29] = 0xfe967699;
    puVar4[1] = 0xff;
    puVar2[-0x2a] = 0xfe967699;
    *puVar2 = 0xfe967699;
    puVar2[0x2a] = 0xfe967699;
    *(undefined4 *)puVar1 = 0xfe967699;
    lVar3 = lVar3 + -1;
    puVar2 = puVar2 + 2;
    puVar4 = puVar4 + 2;
    puVar1 = puVar1 + 2;
  } while (lVar3 != 0);
  *(undefined4 *)(param_1 + 0x8a) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x8c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x8e) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x90) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x92) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x94) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x96) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x98) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x9a) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x9c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x9e) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xa0) = 0xfe967699;
  return;
}



/* 140166970  FUN_140166970  size=103 */

/* [analysis] engine; 103 bytes, 29 instrs, 4 branches; text: "Mineral" "LifeOrganicUni"; callers:
   0, callees: 0 */

int FUN_140166970(longlong param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  int iVar6;
  
  ppuVar5 = &PTR_s_Mineral_140673c40;
  iVar6 = 0;
  do {
    pcVar3 = *ppuVar5;
    lVar4 = param_1 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar4];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (0x140673c67 < (longlong)ppuVar5) {
      return -1;
    }
  } while( true );
}



/* 1401669e0  FUN_1401669e0  size=103 */

/* [analysis] engine; 103 bytes, 29 instrs, 4 branches; text: "Detail" "Modul"; callers: 0, callees:
   0 */

int FUN_1401669e0(longlong param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  int iVar6;
  
  ppuVar5 = &PTR_s_Detail_140673c70;
  iVar6 = 0;
  do {
    pcVar3 = *ppuVar5;
    lVar4 = param_1 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar4];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (0x140673c7f < (longlong)ppuVar5) {
      return -1;
    }
  } while( true );
}



/* 140166a50  FUN_140166a50  size=103 */

/* [analysis] engine; 103 bytes, 29 instrs, 4 branches; text: "Large" "Small"; callers: 0, callees:
   0 */

int FUN_140166a50(longlong param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  int iVar6;
  
  ppuVar5 = &PTR_s_Large_140673c80;
  iVar6 = 0;
  do {
    pcVar3 = *ppuVar5;
    lVar4 = param_1 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar4];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (0x140673c8f < (longlong)ppuVar5) {
      return -1;
    }
  } while( true );
}



/* 140166ac0  FUN_140166ac0  size=103 */

/* [analysis] engine; 103 bytes, 29 instrs, 4 branches; text: "Bottom" "Shelf"; callers: 0, callees:
   0 */

int FUN_140166ac0(longlong param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  int iVar6;
  
  ppuVar5 = &PTR_s_Bottom_140673c90;
  iVar6 = 0;
  do {
    pcVar3 = *ppuVar5;
    lVar4 = param_1 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar4];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (0x140673d37 < (longlong)ppuVar5) {
      return -1;
    }
  } while( true );
}



/* 140166b30  FUN_140166b30  size=4658 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4658 bytes, 830 instrs, 62 branches; api: glBlendFunc (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL); text: "PassCatGalaxiesTime" "sePerfCounterStorage::StartCounter():
   Attempt to start already running..." "seFBO::Unbind" "RenderGalaxies"; callers: 1, callees: 17 */

void FUN_140166b30(void)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  float *pfVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_528 [32];
  float local_508;
  float local_504;
  float local_500;
  undefined4 local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  undefined4 local_4ec;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  float local_4d8;
  float local_4d4;
  undefined8 local_4d0;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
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
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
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
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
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
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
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
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_528;
  pcVar8 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar8 = DAT_1419fa960;
  }
  pcVar9 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar9 = DAT_1419fb260;
  }
  if (*pcVar9 == '\0') {
    pcVar9 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar9 = DAT_1419fb060;
    }
    if (*pcVar9 != '\0') goto LAB_140166c0e;
    pcVar9 = &DAT_1419fab68;
    if (DAT_1419fab60 != (char *)0x0) {
      pcVar9 = DAT_1419fab60;
    }
    if (*pcVar9 != '\0') goto LAB_140166c0e;
    pcVar9 = &DAT_1419fac68;
    if (DAT_1419fac60 != (char *)0x0) {
      pcVar9 = DAT_1419fac60;
    }
    if (*pcVar9 != '\0') goto LAB_140166c0e;
    pcVar9 = &DAT_1419fad68;
    if (DAT_1419fad60 != (char *)0x0) {
      pcVar9 = DAT_1419fad60;
    }
    if (*pcVar9 != '\0') goto LAB_140166c0e;
    pcVar9 = &DAT_1419fae68;
    if (DAT_1419fae60 != (char *)0x0) {
      pcVar9 = DAT_1419fae60;
    }
    if (*pcVar9 != '\0') goto LAB_140166c0e;
    bVar2 = false;
  }
  else {
LAB_140166c0e:
    bVar2 = true;
  }
  if ((*pcVar8 == '\0') && (!bVar2)) {
    return;
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_140829898,&DAT_1407626e0);
  DAT_140829880 = 0;
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a3f0 == '\0') {
      lVar12 = (longlong)DAT_14079a3e8;
      if (*(longlong *)(&DAT_141a0be88 + lVar12 * 8) == 0) {
        _DAT_14079a430 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a430 = *(undefined8 *)(&DAT_141a0be88 + lVar12 * 8);
      }
      _DAT_14079a438 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar12 * 8) = &PTR_s_PassCatGalaxiesTime_14079a3e0;
      FUN_1401e2790(&PTR_s_PassCatGalaxiesTime_14079a3e0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassCatGalaxiesTime_14079a3e0);
    }
  }
  (**(code **)(DAT_1408297b0 + 0x58))(&DAT_1408297b0);
  FUN_1401e3e70(&PTR_s_PassCatGalaxiesTime_14079a3e0);
  if (DAT_140829880 < 1) goto LAB_140167d20;
  FUN_1401e3df0(&PTR_s_RenderCatGalaxiesTime_14079a440);
  glBlendFunc(1);
  (*DAT_140801fe0)(0x8893,DAT_140829878);
  (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
  piVar7 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar7;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    piVar7 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar7 = DAT_1419fa0e0;
    }
    if ((*piVar7 == 0) && (cVar6 = FUN_1405d2f90(&DAT_1407f5fb0), cVar6 != '\0')) {
      local_4d8 = DAT_14080b5a0 * DAT_14075f7f0;
      pfVar11 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar11 = DAT_1419bc950;
      }
      local_4d4 = DAT_14075f7f4;
      local_4c8 = DAT_14075f6f0;
      local_4c0 = 1.0 / *pfVar11;
      local_4d0 = CONCAT44(0x41a00000,DAT_14075f6ec);
      local_4c4 = DAT_1419d5abc;
      local_4bc = DAT_140829598;
      uStack_4b0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_4a8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      local_4b8 = CONCAT44(DAT_14075eb8c,0x43fa0000);
      uStack_4a0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_208 = _DAT_1419d5280;
      uStack_200 = uRam00000001419d5288;
      local_1f8 = _DAT_1419d5290;
      uStack_1f0 = uRam00000001419d5298;
      local_1e8 = _DAT_1419d52a0;
      uStack_1e0 = uRam00000001419d52a8;
      local_1d8 = _DAT_1419d52b0;
      uStack_1d0 = uRam00000001419d52b8;
      local_498 = _DAT_1419d5280;
      uStack_490 = uRam00000001419d5288;
      local_478 = _DAT_1419d52a0;
      uStack_470 = uRam00000001419d52a8;
      local_1c8 = _DAT_1419d4f40;
      uStack_1c0 = uRam00000001419d4f48;
      local_1b8 = _DAT_1419d4f50;
      uStack_1b0 = uRam00000001419d4f58;
      local_1a8 = _DAT_1419d4f60;
      uVar4 = local_1a8;
      uStack_1a0 = uRam00000001419d4f68;
      local_488 = _DAT_1419d5290;
      uStack_480 = uRam00000001419d5298;
      local_198 = _DAT_1419d4f70;
      uStack_190 = uRam00000001419d4f78;
      local_468 = _DAT_1419d52b0;
      uStack_460 = uRam00000001419d52b8;
      local_458 = _DAT_1419d4f40;
      uStack_450 = uRam00000001419d4f48;
      local_1a8._0_4_ = (undefined4)_DAT_1419d4f60;
      uVar3 = (undefined4)local_1a8;
      local_448 = _DAT_1419d4f50;
      uStack_440 = uRam00000001419d4f58;
      local_438 = _DAT_1419d4f60;
      uStack_430 = uRam00000001419d4f68;
      local_428 = _DAT_1419d4f70;
      uStack_420 = uRam00000001419d4f78;
      local_1a8 = uVar4;
      FUN_14001c250(uVar3,&local_508);
      (*DAT_1408026a0)(DAT_1407f5f70);
      if (DAT_140829880 != 0) {
        (*DAT_1408011f8)(DAT_140829870);
        (*DAT_140801fe0)(0x8893,DAT_140829878);
        (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
        glDrawElements(0,DAT_140829880,0x1405,0);
      }
      FUN_1402d3300(&DAT_1407f5f70);
    }
    piVar7 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar7 = DAT_1419fa0e0;
    }
    if ((*piVar7 == 1) || (puVar10 = &DAT_1407f6190, DAT_140807c3c != '\0')) {
      puVar10 = &DAT_1407f6080;
    }
    piVar7 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar7 = DAT_1419fa0e0;
    }
    if ((*piVar7 != 0) && (cVar6 = FUN_1405d2f90(puVar10 + 0x10), cVar6 != '\0')) {
      local_4d8 = DAT_14080b5a0 * DAT_14075f7f0;
      pfVar11 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar11 = DAT_1419bc950;
      }
      local_4c0 = 1.0 / *pfVar11;
      local_4d4 = DAT_14075f7f4;
      local_4c8 = DAT_14075f6f0;
      local_4bc = DAT_140829598;
      uStack_4b0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_4a8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      local_4d0 = CONCAT44(0x41a00000,DAT_14075f6ec);
      local_188 = _DAT_1419d5280;
      uStack_180 = uRam00000001419d5288;
      local_178 = _DAT_1419d5290;
      uStack_170 = uRam00000001419d5298;
      local_168 = _DAT_1419d52a0;
      uStack_160 = uRam00000001419d52a8;
      local_158 = _DAT_1419d52b0;
      uStack_150 = uRam00000001419d52b8;
      local_498 = _DAT_1419d5280;
      uStack_490 = uRam00000001419d5288;
      local_478 = _DAT_1419d52a0;
      uStack_470 = uRam00000001419d52a8;
      local_4c4 = DAT_1419d5abc;
      local_148 = _DAT_1419d4f40;
      uStack_140 = uRam00000001419d4f48;
      local_4b8 = CONCAT44(DAT_14075eb8c,0x43fa0000);
      uStack_4a0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_138 = _DAT_1419d4f50;
      uStack_130 = uRam00000001419d4f58;
      piVar7 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar7 = DAT_1419fa0e0;
      }
      local_128 = _DAT_1419d4f60;
      uStack_120 = uRam00000001419d4f68;
      local_488 = _DAT_1419d5290;
      uStack_480 = uRam00000001419d5298;
      local_118 = _DAT_1419d4f70;
      uStack_110 = uRam00000001419d4f78;
      local_468 = _DAT_1419d52b0;
      uStack_460 = uRam00000001419d52b8;
      local_458 = _DAT_1419d4f40;
      uStack_450 = uRam00000001419d4f48;
      local_448 = _DAT_1419d4f50;
      uStack_440 = uRam00000001419d4f58;
      local_438 = _DAT_1419d4f60;
      uStack_430 = uRam00000001419d4f68;
      local_428 = _DAT_1419d4f70;
      uStack_420 = uRam00000001419d4f78;
      if (*piVar7 == 2) {
        local_108 = _DAT_1419d4fc0;
        uStack_100 = uRam00000001419d4fc8;
        local_f8 = _DAT_1419d4fd0;
        uStack_f0 = uRam00000001419d4fd8;
        local_e8 = _DAT_1419d4fe0;
        uStack_e0 = uRam00000001419d4fe8;
        local_d8 = _DAT_1419d4ff0;
        uVar4 = local_d8;
        uStack_d0 = uRam00000001419d4ff8;
        uVar5 = uStack_d0;
        local_418 = _DAT_1419d4fc0;
        uStack_410 = uRam00000001419d4fc8;
        local_408 = _DAT_1419d4fd0;
        uStack_400 = uRam00000001419d4fd8;
        local_d8._0_4_ = (undefined4)_DAT_1419d4ff0;
        local_d8._4_4_ = (undefined4)((ulonglong)_DAT_1419d4ff0 >> 0x20);
        uStack_d0._0_4_ = (undefined4)uRam00000001419d4ff8;
        uStack_d0._4_4_ = (undefined4)((ulonglong)uRam00000001419d4ff8 >> 0x20);
        local_3f8 = _DAT_1419d4fe0;
        uStack_3f0 = uRam00000001419d4fe8;
        local_3e8 = (undefined4)local_d8;
        uStack_3e4 = local_d8._4_4_;
        uStack_3e0 = (undefined4)uStack_d0;
        uStack_3dc = uStack_d0._4_4_;
        local_d8 = uVar4;
        uStack_d0 = uVar5;
      }
      piVar7 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar7 = DAT_1419fa0e0;
      }
      if (*piVar7 == 3) {
        local_c8 = _DAT_1419d4f80;
        uStack_c0 = uRam00000001419d4f88;
        local_b8 = _DAT_1419d4f90;
        uStack_b0 = uRam00000001419d4f98;
        local_a8 = _DAT_1419d4fa0;
        uStack_a0 = uRam00000001419d4fa8;
        local_98 = _DAT_1419d4fb0;
        uVar4 = local_98;
        uStack_90 = uRam00000001419d4fb8;
        uVar5 = uStack_90;
        local_418 = _DAT_1419d4f80;
        uStack_410 = uRam00000001419d4f88;
        local_408 = _DAT_1419d4f90;
        uStack_400 = uRam00000001419d4f98;
        local_98._0_4_ = (undefined4)_DAT_1419d4fb0;
        local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d4fb0 >> 0x20);
        uStack_90._0_4_ = (undefined4)uRam00000001419d4fb8;
        uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d4fb8 >> 0x20);
        local_3f8 = _DAT_1419d4fa0;
        uStack_3f0 = uRam00000001419d4fa8;
        local_3e8 = (undefined4)local_98;
        uStack_3e4 = local_98._4_4_;
        uStack_3e0 = (undefined4)uStack_90;
        uStack_3dc = uStack_90._4_4_;
        local_98 = uVar4;
        uStack_90 = uVar5;
      }
      FUN_14001c120(DAT_1419fa0e0,&local_508);
      (*DAT_1408026a0)(*puVar10);
      if (DAT_140829880 != 0) {
        (*DAT_1408011f8)(DAT_140829870);
        (*DAT_140801fe0)(0x8893,DAT_140829878);
        (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
        glDrawElements(0,DAT_140829880,0x1405,0);
      }
      goto LAB_140167ca8;
    }
  }
  else {
    fVar13 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4 * _DAT_1419f036c;
    fVar14 = fVar13 * (float)DAT_140eaf3e4;
    fVar15 = fVar13 * DAT_140eaf3e4._4_4_;
    fVar16 = fVar13 * (float)DAT_140eaf3ec;
    fVar17 = fVar13 * DAT_140eaf3ec._4_4_;
    if ((DAT_1419f02b8 & 3) != 0) {
      if ((DAT_1419f0358 & 3) != 0) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar6 = DAT_1419efcb8;
        }
        else {
          cVar6 = *DAT_1419efcb0;
        }
        if (((cVar6 == '\0') && (0.0 < fVar13)) &&
           (cVar6 = FUN_1405d2f90(&DAT_1407f63f0), cVar6 != '\0')) {
          local_508 = DAT_14080b5a0 * DAT_14075f7f0;
          local_504 = DAT_1407611f4;
          local_4f8 = DAT_14075f6f0;
          local_4ec = uStack_3cc;
          local_500 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
          local_4fc = 0;
          local_4f4 = 1.0 / (DAT_14075f6f0 - 1.0);
          local_4d8 = (float)DAT_1419efb50;
          local_4d4 = (float)DAT_1419efb58;
          local_4c8 = (float)DAT_1419efc68;
          local_4c0 = (float)DAT_1419efc78;
          local_4d0 = CONCAT44((float)DAT_1419efb00,(float)DAT_1419efb60);
          local_4c4 = (float)DAT_1419efc70;
          local_3c8 = _DAT_1419d4f40;
          uStack_3c0 = uRam00000001419d4f48;
          local_3b8 = _DAT_1419d4f50;
          uStack_3b0 = uRam00000001419d4f58;
          local_3a8 = _DAT_1419d4f60;
          uStack_3a0 = uRam00000001419d4f68;
          local_398 = _DAT_1419d4f70;
          uStack_390 = uRam00000001419d4f78;
          local_4b8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
          local_4a8 = _DAT_1419d4f40;
          uStack_4a0 = uRam00000001419d4f48;
          local_488 = _DAT_1419d4f60;
          uStack_480 = uRam00000001419d4f68;
          local_388 = _DAT_1419d5280;
          uStack_380 = uRam00000001419d5288;
          uStack_4b0 = CONCAT44(*(float *)(DAT_14080b510 + 0x357c) /
                                *(float *)(DAT_14080b510 + 0x356c),
                                *(float *)(DAT_14080b510 + 0x3578) /
                                *(float *)(DAT_14080b510 + 0x3568));
          local_378 = _DAT_1419d5290;
          uStack_370 = uRam00000001419d5298;
          local_498 = _DAT_1419d4f50;
          uStack_490 = uRam00000001419d4f58;
          local_368 = _DAT_1419d52a0;
          uVar4 = local_368;
          uStack_360 = uRam00000001419d52a8;
          local_4f0 = DAT_1419d5abc;
          local_4e8 = CONCAT44(fVar15,fVar14);
          uStack_4e0 = CONCAT44(fVar17,fVar16);
          local_478 = _DAT_1419d4f70;
          uStack_470 = uRam00000001419d4f78;
          local_358 = _DAT_1419d52b0;
          uStack_350 = uRam00000001419d52b8;
          local_468 = _DAT_1419d5280;
          uStack_460 = uRam00000001419d5288;
          local_368._0_4_ = (undefined4)_DAT_1419d52a0;
          uVar3 = (undefined4)local_368;
          local_458 = _DAT_1419d5290;
          uStack_450 = uRam00000001419d5298;
          local_448 = _DAT_1419d52a0;
          uStack_440 = uRam00000001419d52a8;
          local_438 = _DAT_1419d52b0;
          uStack_430 = uRam00000001419d52b8;
          local_4bc = fVar13;
          local_368 = uVar4;
          FUN_14001c090(uVar3,&local_508);
          (*DAT_1408026a0)(DAT_1407f63b0);
          if (DAT_140829880 != 0) {
            (*DAT_1408011f8)(DAT_140829870);
            (*DAT_140801fe0)(0x8893,DAT_140829878);
            (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
            glDrawElements(0,DAT_140829880,0x1405,0);
          }
          FUN_1402d3300(&DAT_1407f63b0);
        }
      }
      if (((DAT_1419f02b8 & 3) != 0) && ((DAT_1419f0358 & 3) != 0)) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar6 = DAT_1419efcb8;
        }
        else {
          cVar6 = *DAT_1419efcb0;
        }
        if (((cVar6 == '\0') && (0.0 < fVar13)) &&
           (cVar6 = FUN_1405d2f90(&DAT_1407f6500), cVar6 != '\0')) {
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f83d4);
          local_508 = DAT_14080b5a0 * DAT_14075f7f0;
          local_504 = DAT_1407611f4;
          local_4f8 = DAT_14075f6f0;
          local_4ec = uStack_3cc;
          local_500 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
          local_4fc = 0;
          local_4f4 = 1.0 / (DAT_14075f6f0 - 1.0);
          local_4d8 = (float)DAT_1419efb50;
          local_4d4 = (float)DAT_1419efb58;
          local_4c8 = (float)DAT_1419efc68;
          local_4c0 = (float)DAT_1419efc78;
          local_4d0 = CONCAT44((float)DAT_1419efb00,(float)DAT_1419efb60);
          local_4b8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
          uStack_4b0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
          local_4c4 = (float)DAT_1419efc70;
          local_348 = _DAT_1419d4f40;
          uStack_340 = uRam00000001419d4f48;
          local_338 = _DAT_1419d4f50;
          uStack_330 = uRam00000001419d4f58;
          local_328 = _DAT_1419d4f60;
          uStack_320 = uRam00000001419d4f68;
          local_318 = _DAT_1419d4f70;
          uStack_310 = uRam00000001419d4f78;
          local_498 = _DAT_1419d4f40;
          uStack_490 = uRam00000001419d4f48;
          local_478 = _DAT_1419d4f60;
          uStack_470 = uRam00000001419d4f68;
          local_308 = _DAT_1419d5280;
          uStack_300 = uRam00000001419d5288;
          local_2f8 = _DAT_1419d5290;
          uStack_2f0 = uRam00000001419d5298;
          local_2e8 = _DAT_1419d52a0;
          uStack_2e0 = uRam00000001419d52a8;
          local_488 = _DAT_1419d4f50;
          uStack_480 = uRam00000001419d4f58;
          local_2d8 = _DAT_1419d52b0;
          uStack_2d0 = uRam00000001419d52b8;
          local_468 = _DAT_1419d4f70;
          uStack_460 = uRam00000001419d4f78;
          local_458 = _DAT_1419d5280;
          uStack_450 = uRam00000001419d5288;
          local_4f0 = DAT_1419d5abc;
          local_4e8 = CONCAT44(fVar15,fVar14);
          uStack_4e0 = CONCAT44(fVar17,fVar16);
          uStack_4a0 = CONCAT44(uStack_3cc,local_3d0);
          local_438 = _DAT_1419d52a0;
          uStack_430 = uRam00000001419d52a8;
          local_2c8 = _DAT_1419d5340;
          uStack_2c0 = uRam00000001419d5348;
          local_2b8 = _DAT_1419d5350;
          uStack_2b0 = uRam00000001419d5358;
          local_2a8 = _DAT_1419d5360;
          uStack_2a0 = uRam00000001419d5368;
          local_298 = _DAT_1419d5370;
          uVar4 = local_298;
          uStack_290 = uRam00000001419d5378;
          uVar5 = uStack_290;
          local_418 = _DAT_1419d5340;
          uStack_410 = uRam00000001419d5348;
          local_448 = _DAT_1419d5290;
          uStack_440 = uRam00000001419d5298;
          local_3f8 = _DAT_1419d5360;
          uStack_3f0 = uRam00000001419d5368;
          local_428 = _DAT_1419d52b0;
          uStack_420 = uRam00000001419d52b8;
          local_408 = _DAT_1419d5350;
          uStack_400 = uRam00000001419d5358;
          local_298._0_4_ = (undefined4)_DAT_1419d5370;
          local_298._4_4_ = (undefined4)((ulonglong)_DAT_1419d5370 >> 0x20);
          uStack_290._0_4_ = (undefined4)uRam00000001419d5378;
          uStack_290._4_4_ = (undefined4)((ulonglong)uRam00000001419d5378 >> 0x20);
          local_4a8 = CONCAT44(DAT_1419f0370 * _DAT_1419f0380,DAT_1419f0370);
          local_3e8 = (undefined4)local_298;
          uStack_3e4 = local_298._4_4_;
          uStack_3e0 = (undefined4)uStack_290;
          uStack_3dc = uStack_290._4_4_;
          local_4bc = fVar13;
          local_298 = uVar4;
          uStack_290 = uVar5;
          FUN_14001c120(DAT_1419f0370 * _DAT_1419f0380,&local_508);
          (*DAT_1408026a0)(DAT_1407f64c0);
          if (DAT_140829880 != 0) {
            (*DAT_1408011f8)(DAT_140829870);
            (*DAT_140801fe0)(0x8893,DAT_140829878);
            (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
            glDrawElements(0,DAT_140829880,0x1405,0);
          }
          FUN_1402d3300(&DAT_1407f64c0);
        }
      }
    }
    cVar6 = FUN_1405d2f90(&DAT_1407f62e0);
    if (cVar6 != '\0') {
      local_508 = DAT_14080b5a0 * DAT_14075f7f0;
      local_504 = DAT_14075f7f4;
      local_500 = DAT_14075f6ec;
      local_4f8 = DAT_14075f6f0;
      local_4ec = uStack_3cc;
      local_4f0 = DAT_1419d5abc;
      local_4fc = 0x41a00000;
      local_4f4 = 1.0 / (DAT_14075f6f0 - 1.0);
      local_4e8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_4e0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_4d4 = *(float *)(DAT_14080b510 + 0x356c);
      local_4d8 = *(float *)(DAT_14080b510 + 0x3568);
      local_4d0 = CONCAT44(uStack_3cc,local_3d0);
      local_4c8 = (float)DAT_1419efb50;
      local_4c0 = (float)DAT_1419efb60;
      local_4c4 = (float)DAT_1419efb58;
      local_288 = _DAT_1419d4f40;
      uStack_280 = uRam00000001419d4f48;
      local_278 = _DAT_1419d4f50;
      uStack_270 = uRam00000001419d4f58;
      local_268 = _DAT_1419d4f60;
      uStack_260 = uRam00000001419d4f68;
      local_258 = _DAT_1419d4f70;
      uStack_250 = uRam00000001419d4f78;
      local_4b8 = _DAT_1419d4f40;
      uStack_4b0 = uRam00000001419d4f48;
      local_498 = _DAT_1419d4f60;
      uStack_490 = uRam00000001419d4f68;
      local_4bc = (float)DAT_1419efb00;
      local_248 = _DAT_1419d5280;
      uStack_240 = uRam00000001419d5288;
      local_238 = _DAT_1419d5290;
      uStack_230 = uRam00000001419d5298;
      local_228 = _DAT_1419d52a0;
      uVar4 = local_228;
      uStack_220 = uRam00000001419d52a8;
      local_4a8 = _DAT_1419d4f50;
      uStack_4a0 = uRam00000001419d4f58;
      local_218 = _DAT_1419d52b0;
      uStack_210 = uRam00000001419d52b8;
      local_488 = _DAT_1419d4f70;
      uStack_480 = uRam00000001419d4f78;
      local_478 = _DAT_1419d5280;
      uStack_470 = uRam00000001419d5288;
      local_228._0_4_ = (undefined4)_DAT_1419d52a0;
      uVar3 = (undefined4)local_228;
      local_468 = _DAT_1419d5290;
      uStack_460 = uRam00000001419d5298;
      local_458 = _DAT_1419d52a0;
      uStack_450 = uRam00000001419d52a8;
      local_448 = _DAT_1419d52b0;
      uStack_440 = uRam00000001419d52b8;
      local_228 = uVar4;
      FUN_14001c1b0(uVar3,&local_508);
      (*DAT_1408026a0)(DAT_1407f62a0);
      if (DAT_140829880 != 0) {
        (*DAT_1408011f8)(DAT_140829870);
        (*DAT_140801fe0)(0x8893,DAT_140829878);
        (*DAT_140802010)(0x8893,0,(longlong)DAT_140829880 << 2,DAT_140829888);
        glDrawElements(0,DAT_140829880,0x1405,0);
      }
      puVar10 = &DAT_1407f62a0;
LAB_140167ca8:
      FUN_1402d3300(puVar10);
    }
  }
  piVar7 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar7;
  if (iVar1 == 0) {
    lVar12 = *(longlong *)(DAT_14080b510 + 0x7b40);
joined_r0x000140167d00:
    if (lVar12 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    lVar12 = *(longlong *)(DAT_14080b510 + 0x7b48);
    goto joined_r0x000140167d00;
  }
  FUN_1401e3e70(&PTR_s_RenderCatGalaxiesTime_14079a440);
LAB_140167d20:
  DAT_14082979c = DAT_14082979c + DAT_140829880;
  FUN_14030fb00(L"RenderGalaxies");
  return;
}



/* 140167d70  FUN_140167d70  size=356 */

/* [analysis] engine; 356 bytes, 78 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_140167d70(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  ulonglong local_18;
  
  pcVar2 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar2 = DAT_1419fa960;
  }
  pcVar3 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar3 = DAT_1419fb260;
  }
  if (*pcVar3 == '\0') {
    pcVar3 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar3 = DAT_1419fb060;
    }
    if (*pcVar3 == '\0') {
      pcVar3 = &DAT_1419fab68;
      if (DAT_1419fab60 != (char *)0x0) {
        pcVar3 = DAT_1419fab60;
      }
      if (*pcVar3 == '\0') {
        pcVar3 = &DAT_1419fac68;
        if (DAT_1419fac60 != (char *)0x0) {
          pcVar3 = DAT_1419fac60;
        }
        if (*pcVar3 == '\0') {
          pcVar3 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar3 = DAT_1419fad60;
          }
          if (*pcVar3 == '\0') {
            pcVar3 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar3 = DAT_1419fae60;
            }
            if (*pcVar3 == '\0') {
              bVar1 = false;
              goto LAB_140167e38;
            }
          }
        }
      }
    }
  }
  bVar1 = true;
LAB_140167e38:
  if ((*pcVar2 == '\0') && (!bVar1)) {
    return;
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_140829898,&DAT_1407626e0);
  uStack_24 = DAT_1419d4730._4_4_ ^ 0x80000000;
  uStack_1c = DAT_1419d4738._4_4_ ^ 0x80000000;
  local_28 = (undefined4)DAT_1419d4730;
  uStack_20 = (undefined4)DAT_1419d4738;
  local_18 = DAT_1419d4740 ^ 0x8000000000000000;
  FUN_140599390(param_2 + 0x338,&local_28,&DAT_1407626e0,0x41200000,0x42c80000);
                    /* WARNING: Could not recover jumptable at 0x000140167eca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_1408297b0 + 0x68))(&DAT_1408297b0,param_2);
  return;
}



/* 140167f30  FUN_140167f30  size=406 */

/* [analysis] engine; 406 bytes, 89 instrs, 9 branches; callers: 0, callees: 5 */

void FUN_140167f30(void)

{
  undefined1 auVar1 [16];
  double dVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  double dVar9;
  undefined1 unaff_XMM7 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  iVar6 = 0;
  local_58 = 0xffffffffffffffff;
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  uStack_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  if (0 < DAT_140829798) {
    lVar5 = 0;
    do {
      lVar4 = DAT_1408297a8 + lVar5;
      dVar2 = (double)*(float *)(lVar4 + 0x28) - DAT_1419d4738;
      dVar7 = (double)*(float *)(lVar4 + 0x2c) - DAT_1419d4740;
      dVar9 = (double)*(float *)(lVar4 + 0x24) - DAT_1419d4730;
      dVar2 = dVar2 * dVar2 + dVar9 * dVar9 + dVar7 * dVar7;
      if (dVar2 < 0.0) {
        uVar8 = FUN_14014eb10();
        unaff_XMM7._8_4_ = (int)extraout_XMM0_Qb;
        unaff_XMM7._0_8_ = uVar8;
        unaff_XMM7._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = dVar2;
        unaff_XMM7 = sqrtpd(unaff_XMM7,auVar1);
      }
      dVar7 = (double)FUN_1405e90f0((double)*(float *)(lVar4 + 0x4c) / unaff_XMM7._0_8_);
      if (DAT_14075eb90 <= dVar7 * (double)DAT_1419d5ab8) {
        local_48 = CONCAT44(local_48._4_4_,iVar6);
        if ((-1 < *(short *)(lVar4 + 0x68)) &&
           ((double)DAT_14075f7f4 <= (double)(DAT_14080b5a0 * *(float *)(lVar4 + 0x1c)) / dVar2)) {
          FUN_140266940(&DAT_140d8cd00,lVar4,&local_58);
        }
        if ((*(short *)(lVar4 + 0x6a) == -1) &&
           (cVar3 = FUN_140465150(lVar4,(float)unaff_XMM7._0_8_), cVar3 != '\0')) {
          FUN_1404aa290(extraout_XMM0_Qa,lVar4,&local_58);
        }
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0xb0;
    } while (iVar6 < DAT_140829798);
  }
  return;
}



/* 1401680d0  FUN_1401680d0  size=303 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 303 bytes, 57 instrs, 6 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); text: "Destroying galaxies "; callers: 0, callees: 5 */

void FUN_1401680d0(void)

{
  if (DAT_14082975b == '\0') {
    return;
  }
  FUN_14029dec0("Destroying galaxies\n");
  if (DAT_1408297a8 != 0) {
    FUN_14001ba30();
  }
  if (DAT_140829790 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140335eb0(&DAT_140829860);
  if (DAT_1419b2ce4 != 0) {
    glDeleteTextures(1,&DAT_1419b2ce4);
    DAT_1419b2ce4 = 0;
    DAT_1419b2d0f = 0;
  }
  FUN_1402e58f0(&DAT_1419b2d68);
  _DAT_1419b2cf8 = 0;
  FUN_1402e4210(&DAT_1419b2ce0);
  if (DAT_1419b2c34 != 0) {
    glDeleteTextures(1,&DAT_1419b2c34);
    DAT_1419b2c34 = 0;
    DAT_1419b2c5f = 0;
  }
  FUN_1402e58f0(&DAT_1419b2cb8);
  _DAT_1419b2c48 = 0;
  FUN_1402e4210(&DAT_1419b2c30);
  if (DAT_1419b2b84 != 0) {
    glDeleteTextures(1,&DAT_1419b2b84);
    DAT_1419b2b84 = 0;
    DAT_1419b2baf = 0;
  }
  FUN_1402e58f0(&DAT_1419b2c08);
  _DAT_1419b2b98 = 0;
  FUN_1402e4210(&DAT_1419b2b80);
  return;
}



/* 140168210  FUN_140168210  size=2482 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 2482 bytes, 545 instrs, 60 branches; api: FUN_14014aa00, Sleep
   (KERNEL32.DLL); text: " INITIALIZING GALAXIES " "No catalog galaxies found " "DONE "
   "INITIALIZING GALAXIES" "seGalOctree::InitParticles(): Unable to map the vertex buffer "
   "seGalaxyCatalog::Init(): Error removing empty octree leafs "; callers: 1, callees: 22 */

void FUN_140168210(void)

{
  __uint64 *p_Var1;
  float fVar2;
  short sVar3;
  undefined2 *puVar4;
  void *pvVar5;
  short *****pppppsVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  short *****pppppsVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  double dVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined1 auStackY_108 [32];
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  longlong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  short *****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_108;
  local_d4 = 0;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nINITIALIZING GALAXIES\n");
    if (DAT_140829798 == 0) {
      FUN_14029dec0("No catalog galaxies found\n");
      FUN_14029dac0("DONE\n");
      FUN_14001f080(&DAT_1419fa950,0);
      FUN_14001f1c0(&DAT_1419fa950);
    }
    else {
      FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING GALAXIES");
      FUN_140266150();
      iVar10 = DAT_140762728;
      iVar16 = 0;
      if (0 < DAT_140829798) {
        lVar13 = 0;
        do {
          pvVar5 = DAT_1408297a8;
          *(undefined4 *)((longlong)DAT_1408297a8 + lVar13 + 0x60) = 0;
          fVar26 = *(float *)((longlong)pvVar5 + lVar13 + 0x20);
          dVar23 = (double)FUN_1405eba00(4000.0 / (double)fVar26);
          iVar8 = (int)dVar23;
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          else if (iVar10 + -1 < iVar8) {
            iVar8 = iVar10 + -1;
          }
          *(short *)((longlong)pvVar5 + lVar13 + 10) = (short)iVar8;
          lVar19 = DAT_140d8cd18;
          uVar9 = (uint)(byte)*(undefined2 *)((longlong)pvVar5 + lVar13 + 8);
          if (uVar9 < 9) {
            fVar26 = fVar26 * _DAT_14075f714;
            *(float *)((longlong)pvVar5 + lVar13 + 0x4c) = fVar26;
            fVar25 = (1.0 - (float)(int)(uVar9 - 1) / 10.0) * fVar26;
            *(float *)((longlong)pvVar5 + lVar13 + 0x40) = fVar25;
            *(float *)((longlong)pvVar5 + lVar13 + 0x44) = fVar26;
            *(float *)((longlong)pvVar5 + lVar13 + 0x48) = fVar25;
            *(float *)((longlong)pvVar5 + lVar13 + 0x6c) = fVar26;
            *(float *)((longlong)pvVar5 + lVar13 + 0x70) = fVar26;
            *(undefined2 *)((longlong)pvVar5 + lVar13 + 0x68) = 0xfffe;
          }
          else {
            sVar3 = *(short *)((longlong)pvVar5 + lVar13 + 0x68);
            if ((sVar3 < 0) || (DAT_140d8cd00 <= sVar3)) {
              *(float *)((longlong)pvVar5 + lVar13 + 0x40) = fVar26;
              *(float *)((longlong)pvVar5 + lVar13 + 0x44) = fVar26;
              *(float *)((longlong)pvVar5 + lVar13 + 0x48) = fVar26;
              fVar25 = fVar26;
            }
            else {
              lVar11 = (longlong)sVar3 * 0x7fb8;
              fVar25 = *(float *)(lVar11 + 0x60 + DAT_140d8cd18);
              fVar2 = *(float *)(lVar11 + 0x5c + DAT_140d8cd18);
              *(float *)((longlong)pvVar5 + lVar13 + 0x40) =
                   fVar26 * *(float *)(lVar11 + 0x58 + DAT_140d8cd18);
              *(float *)((longlong)pvVar5 + lVar13 + 0x44) = fVar26 * fVar2;
              *(float *)((longlong)pvVar5 + lVar13 + 0x48) = fVar26 * fVar25;
              fVar25 = fVar26 * *(float *)(lVar11 + 200 + lVar19);
            }
            *(float *)((longlong)pvVar5 + lVar13 + 0x4c) = fVar25;
            *(float *)((longlong)pvVar5 + lVar13 + 0x70) = fVar26;
            *(float *)((longlong)iVar16 * 0xb0 + 0x6c + (longlong)pvVar5) = fVar26;
          }
          fVar25 = *(float *)((longlong)pvVar5 + lVar13 + 0x4c);
          fVar26 = *(float *)((longlong)pvVar5 + lVar13 + 0x70);
          if (fVar25 <= fVar26) {
            fVar25 = fVar26;
          }
          *(float *)((longlong)pvVar5 + lVar13 + 0x70) = fVar25;
          iVar16 = iVar16 + 1;
          lVar13 = lVar13 + 0xb0;
        } while (iVar16 < DAT_140829798);
      }
      uVar22 = 0;
      uVar9 = 0;
      local_d8 = 0xffffffff;
      local_d0 = 0;
      (*(code *)*DAT_1408297b0)(&DAT_1408297b0,DAT_1408297b8,&local_d8,&local_d0);
      *(undefined4 *)((longlong)DAT_1408297b8 * 0x68 + 0x5c + DAT_140829838) = local_d8;
      local_d8 = 0xffffffff;
      local_cc = 0;
      (*(code *)DAT_1408297b0[1])(&DAT_1408297b0,DAT_1408297b8,&local_d8,&local_cc);
      *(undefined4 *)((longlong)DAT_1408297b8 * 0x68 + 0x60 + DAT_140829838) = local_d8;
      if (0 < DAT_140829798) {
        if (DAT_140829870 == 0) {
          (*DAT_140801218)(1,&DAT_140829870);
          (*DAT_1408011f8)(DAT_140829870);
          (*DAT_140802078)(1,&DAT_140829874);
          (*DAT_140801fe0)(0x8892,DAT_140829874);
          FUN_14030be70(&DAT_140678550,3,0x18);
          (*DAT_140802078)(1,&DAT_140829878);
        }
        lVar13 = FUN_140335da0(&DAT_140829860,DAT_140829798,1);
        if (lVar13 == 0) {
          FUN_14029dca0("seGalOctree::InitParticles(): Unable to map the vertex buffer\n");
        }
        else {
          if (0 < DAT_140829798) {
            puVar21 = (undefined4 *)(lVar13 + 0x10);
            uVar14 = uVar22;
            uVar17 = uVar22;
            do {
              lVar19 = (longlong)DAT_1408297a8 + uVar14;
              *(undefined8 *)(puVar21 + -4) = *(undefined8 *)(lVar19 + 0x24);
              puVar21[-2] = *(undefined4 *)(lVar19 + 0x2c);
              puVar21[-1] = *(undefined4 *)(lVar19 + 0x1c);
              *puVar21 = *(undefined4 *)(lVar19 + 0x20);
              iVar10 = (int)uVar17;
              FUN_140464ae0(lVar19,(longlong)iVar10 * 0x18 + 0x14 + lVar13);
              uVar17 = (ulonglong)(iVar10 + 1U);
              uVar14 = uVar14 + 0xb0;
              puVar21 = puVar21 + 6;
            } while ((int)(iVar10 + 1U) < DAT_140829798);
          }
          (*DAT_140802180)(0x8892);
        }
      }
      FUN_14016fd00(&DAT_1408297b0);
      cVar7 = FUN_1401c8010(&DAT_1408297b0);
      if (cVar7 == '\0') {
        FUN_14029dca0("seGalaxyCatalog::Init(): Error removing empty octree leafs\n");
        if (DAT_1408297a8 != (void *)0x0) {
          p_Var1 = (__uint64 *)((longlong)DAT_1408297a8 + -8);
          _eh_vector_destructor_iterator_
                    (DAT_1408297a8,0xb0,*p_Var1,(_func_void_void_ptr *)&LAB_14001f2b0);
          thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xb0 + 8);
        }
        DAT_140829798 = 0;
        FUN_14001f080(&DAT_1419fa950,0);
        FUN_14001f1c0(&DAT_1419fa950);
      }
      else {
        if (DAT_141a08225 != '\0') {
          FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING GALAXIES:  Preloading models");
        }
        local_c8 = -1;
        uStack_c0 = 0xffffffffffffffff;
        local_b8 = 0xffffffffffffffff;
        uStack_b0 = 0xffffffffffffffff;
        local_a8 = 0xffffffffffffffff;
        local_a0 = 0xffffffffffffffff;
        if (0 < DAT_140829798) {
          uVar14 = uVar22;
          uVar17 = uVar22;
          iVar10 = DAT_140829798;
          do {
            puVar18 = (undefined8 *)((longlong)DAT_1408297a8 + uVar17);
            if ((*(ushort *)(puVar18 + 1) & 0x600) != 0) {
              if (DAT_141a08225 == '\0') {
                FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING GALAXIES:  \"%s\"",*puVar18);
              }
              local_b8 = CONCAT44(local_b8._4_4_,(int)uVar14);
              FUN_1404aa020(&DAT_1407fae20,puVar18,&local_c8,0);
              iVar10 = DAT_140829798;
            }
            uVar12 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar12;
            uVar17 = uVar17 + 0xb0;
          } while ((int)uVar12 < iVar10);
        }
        if (DAT_141a08730 == 2) {
          while (DAT_141a076cc != 0) {
            Sleep(10);
          }
          FUN_1405cd160(&DAT_141a08328);
        }
        FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING GALAXIES:  Updating database");
        if (0 < DAT_140829798) {
          uVar14 = uVar22;
          iVar10 = DAT_140829798;
          do {
            pvVar5 = DAT_1408297a8;
            lVar13 = 0;
            if ((*(short *)((longlong)DAT_1408297a8 + uVar22 + 0x6a) != -1) &&
               ((*(ushort *)((longlong)DAT_1408297a8 + uVar22 + 8) & 0x600) != 0)) {
              local_98 = (short *****)0x0;
              uStack_90 = 0;
              local_88 = 0;
              uStack_80 = 0;
              lVar19 = -1;
              do {
                lVar19 = lVar19 + 1;
              } while (*(short *)(*(longlong *)((longlong)DAT_1408297a8 + uVar22) + lVar19 * 2) != 0
                      );
              FUN_14001f2d0(&local_98);
              uVar17 = uStack_80;
              pppppsVar6 = local_98;
              pppppsVar15 = (short *****)&local_98;
              if (7 < uStack_80) {
                pppppsVar15 = local_98;
              }
              sVar3 = *(short *)pppppsVar15;
              while ((sVar3 != 0 && (sVar3 != 0x2f))) {
                *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar13 * 2) = sVar3;
                pppppsVar15 = (short *****)((longlong)pppppsVar15 + 2);
                lVar13 = lVar13 + 1;
                sVar3 = *(short *)pppppsVar15;
              }
              if (0x4fff < (ulonglong)(lVar13 * 2)) {
                    /* WARNING: Subroutine does not return */
                FUN_1400ca998();
              }
              lVar19 = *(longlong *)ThreadLocalStoragePointer;
              *(undefined2 *)(lVar13 * 2 + 0x2a00U + lVar19) = 0;
              local_c8 = 0;
              uStack_c0 = 0;
              local_b8 = 0;
              uStack_b0 = 0;
              lVar13 = -1;
              do {
                lVar13 = lVar13 + 1;
              } while (*(short *)(lVar19 + 0x2a00 + lVar13 * 2) != 0);
              FUN_14001f2d0(&local_c8);
              local_d4 = uVar9 | 1;
              iVar10 = FUN_1401b49e0(&DAT_140798e20,&local_c8);
              if (7 < uStack_b0) {
                if ((0xfff < uStack_b0 * 2 + 2) &&
                   (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (7 < uVar17) {
                pppppsVar15 = pppppsVar6;
                if ((0xfff < uVar17 * 2 + 2) &&
                   (pppppsVar15 = (short *****)pppppsVar6[-1],
                   0x1f < (ulonglong)((longlong)pppppsVar6 + (-8 - (longlong)pppppsVar15)))) {
LAB_140168b8f:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00(pppppsVar15);
              }
              lVar13 = DAT_1407fae98;
              uVar9 = uVar9 | 1;
              if (iVar10 != -1) {
                lVar19 = (longlong)*(short *)((longlong)pvVar5 + uVar22 + 0x6a) * 0x1b0;
                iVar10 = 0;
                if (0 < *(int *)(lVar19 + 0x38 + DAT_1407fae98)) {
                  lVar11 = 0;
                  do {
                    puVar4 = *(undefined2 **)(lVar11 + *(longlong *)(lVar19 + 0x60 + lVar13));
                    if (puVar4 != &DAT_140807c20) {
                      local_c8 = 0;
                      uStack_c0 = 0;
                      local_b8 = 0;
                      uStack_b0 = 0;
                      lVar20 = -1;
                      do {
                        lVar20 = lVar20 + 1;
                      } while (puVar4[lVar20] != 0);
                      uVar24 = FUN_14001f2d0(&local_c8);
                      FUN_1401bd3e0(uVar24,&local_c8);
                      if (7 < uStack_b0) {
                        if ((0xfff < uStack_b0 * 2 + 2) &&
                           (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U))
                        goto LAB_140168b8f;
                        thunk_FUN_14014aa00();
                      }
                    }
                    iVar10 = iVar10 + 1;
                    lVar11 = lVar11 + 0x70;
                  } while (iVar10 < *(int *)(lVar19 + 0x38 + lVar13));
                }
                iVar10 = 0;
                if (0 < *(int *)(lVar19 + 0x44 + lVar13)) {
                  lVar11 = 0;
                  do {
                    puVar4 = *(undefined2 **)(lVar11 + *(longlong *)(lVar19 + 0x68 + lVar13));
                    if (puVar4 != &DAT_140807c20) {
                      local_c8 = 0;
                      uStack_c0 = 0;
                      local_b8 = 0;
                      uStack_b0 = 0;
                      lVar20 = -1;
                      do {
                        lVar20 = lVar20 + 1;
                      } while (puVar4[lVar20] != 0);
                      uVar24 = FUN_14001f2d0(&local_c8);
                      FUN_1401bd3e0(uVar24,&local_c8);
                      if (7 < uStack_b0) {
                        if ((0xfff < uStack_b0 * 2 + 2) &&
                           (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U))
                        goto LAB_140168b8f;
                        thunk_FUN_14014aa00();
                      }
                    }
                    iVar10 = iVar10 + 1;
                    lVar11 = lVar11 + 0x70;
                  } while (iVar10 < *(int *)(lVar19 + 0x44 + lVar13));
                }
                uVar9 = local_d4;
              }
              iVar10 = DAT_140829798;
            }
            uVar12 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar12;
            uVar22 = uVar22 + 0xb0;
          } while ((int)uVar12 < iVar10);
        }
      }
      FUN_14029dac0("DONE\n");
    }
  }
  return;
}



/* 140168bd0  FUN_140168bd0  size=5619 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5619 bytes, 1236 instrs, 102 branches; api: FUN_14014aa00; text: " LOADING
   GALAXIES " "galaxy_bulge.tif" "sprites_gal.*" "sprites_neb.*" "StarPointUniforms"
   "star_point.glsl"; callers: 1, callees: 29 */

void FUN_140168bd0(void)

{
  __uint64 *p_Var1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  char cVar6;
  int iVar7;
  char *******pppppppcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float *pfVar11;
  short sVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  longlong lVar16;
  ulonglong uVar17;
  char ******ppppppcVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  char *****pppppcVar22;
  uint uVar23;
  ulonglong uVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auStackY_f8 [32];
  char *****local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char ******local_a8;
  char *pcStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  char ******local_88;
  char ******ppppppcStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *******local_68;
  char *pcStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_14029dac0("\nLOADING GALAXIES\n");
  lVar16 = DAT_140d94c48;
  if (0x7fffffffffffffffU - DAT_140d94c48 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    puVar9 = DAT_140d94c38;
  }
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  uVar24 = DAT_140d94c48 + 0x10;
  uVar17 = 0xf;
  uVar20 = 0xf;
  pppppppcVar8 = (char *******)&local_68;
  if (0xf < uVar24) {
    uVar20 = uVar24 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    pppppppcVar8 = (char *******)FUN_14001ae20(uVar20 + 1);
    local_68 = pppppppcVar8;
  }
  local_58 = uVar24;
  uStack_50 = uVar20;
  FUN_1405f3b80(pppppppcVar8,puVar9);
  builtin_strncpy((char *)((longlong)pppppppcVar8 + lVar16),"galaxy_bulge.tif",0x10);
  *(char *)((longlong)pppppppcVar8 + uVar24) = '\0';
  FUN_14016a1d0();
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = DAT_140d94c48;
  if (0x7fffffffffffffffU - DAT_140d94c48 < 0xd) {
LAB_14016a1a2:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    puVar9 = DAT_140d94c38;
  }
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  uVar24 = DAT_140d94c48 + 0xd;
  uVar20 = 0xf;
  pppppppcVar8 = (char *******)&local_68;
  if (0xf < uVar24) {
    uVar20 = uVar24 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    pppppppcVar8 = (char *******)FUN_14001ae20(uVar20 + 1);
    local_68 = pppppppcVar8;
  }
  local_58 = uVar24;
  uStack_50 = uVar20;
  FUN_1405f3b80(pppppppcVar8,puVar9,lVar16);
  builtin_strncpy((char *)((longlong)pppppppcVar8 + lVar16),"sprites_",8);
  builtin_strncpy((char *)((longlong)pppppppcVar8 + lVar16 + 8),"gal.",4);
  *(char *)((longlong)pppppppcVar8 + lVar16 + 0xc) = '*';
  *(char *)((longlong)pppppppcVar8 + uVar24) = '\0';
  FUN_1402e8f80(0x5f73657469727073,&DAT_1419b2c30);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  lVar16 = DAT_140d94c48;
  if (0x7fffffffffffffffU - DAT_140d94c48 < 0xd) goto LAB_14016a1a2;
  puVar9 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    puVar9 = DAT_140d94c38;
  }
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  uVar24 = DAT_140d94c48 + 0xd;
  pppppppcVar8 = (char *******)&local_68;
  if (0xf < uVar24) {
    uVar17 = uVar24 | 0xf;
    if (uVar17 < 0x8000000000000000) {
      if (uVar17 < 0x16) {
        uVar17 = 0x16;
      }
    }
    else {
      uVar17 = 0x7fffffffffffffff;
    }
    pppppppcVar8 = (char *******)FUN_14001ae20(uVar17 + 1);
    local_68 = pppppppcVar8;
  }
  local_58 = uVar24;
  uStack_50 = uVar17;
  FUN_1405f3b80(pppppppcVar8,puVar9,lVar16);
  *(undefined8 *)((longlong)pppppppcVar8 + lVar16) = 0x5f73657469727073;
  *(undefined4 *)((longlong)pppppppcVar8 + lVar16 + 8) = 0x2e62656e;
  *(undefined1 *)((longlong)pppppppcVar8 + lVar16 + 0xc) = 0x2a;
  *(undefined1 *)((longlong)pppppppcVar8 + uVar24) = 0;
  FUN_1402e8f80(0x5f73657469727073,&DAT_1419b2b80,&local_68,0x20);
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  local_78 = 0;
  uStack_70 = 0xf0;
  uStack_6c = uStack_90._4_4_;
  local_58 = 0xf;
  uStack_50 = 0xf;
  local_68 = (char *******)0x696f705f72617473;
  pcStack_60 = (char *)0x6c736c672e746e;
  local_c8 = (char *****)0x14067f5b0;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarPointUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix;\n};\n"
  ;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0xf0);
  local_b8 = 0;
  local_88 = &local_c8;
  ppppppcStack_80 = (char ******)&local_a8;
  FUN_1402ccf50(&DAT_1407f5f70,&local_68,&local_88,&DAT_140673b78);
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  local_68 = (char *******)0x14067f458;
  pcStack_60 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarSpriteUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; mat4x4 ModelViewOldMatrix;\n};\n"
  ;
  local_58 = 0;
  uStack_50 = CONCAT44(uStack_90._4_4_,0x130);
  local_c8 = (char *****)0x0;
  pcStack_c0 = (char *)0x0;
  local_c8 = (char *****)FUN_14001ae20(0x20);
  local_b8 = 0x10;
  uStack_b0 = 0x1f;
  *local_c8 = (char ****)0x7270735f72617473;
  local_c8[1] = (char ****)0x6c736c672e657469;
  *(char *)(local_c8 + 2) = '\0';
  local_a8 = (char ******)local_68;
  pcStack_a0 = pcStack_60;
  local_98 = local_58;
  uStack_90 = uStack_50;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f6080,&local_c8,&local_88,&DAT_140673b78);
  if (0xf < uStack_b0) {
    FUN_14001b750(&local_c8,local_c8);
  }
  local_c8 = (char *****)0x14067f458;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarSpriteUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; mat4x4 ModelViewOldMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0x130);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x7270735f72617473;
  local_68[1] = (char ******)0x72756c625f657469;
  *(undefined4 *)(local_68 + 2) = 0x736c672e;
  *(char *)((longlong)local_68 + 0x14) = 'l';
  *(char *)((longlong)local_68 + 0x15) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f6190,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067f338;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyMapPointUniforms {\n    vec4 Param; vec3 Param2; vec4 ViewPort; vec2 Aspect; vec4 Clip; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0xd0);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x6d5f7978616c6167;
  local_68[1] = (char ******)0x746e696f705f7061;
  *(undefined4 *)(local_68 + 2) = 0x736c672e;
  *(char *)((longlong)local_68 + 0x14) = 'l';
  *(char *)((longlong)local_68 + 0x15) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f62a0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067f200;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyMapLineUniforms {\n    vec4 Param; vec3 Param2; vec4 Color; vec4 Clip; vec4 NormFade; vec4 ViewPort; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0xe0);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x14;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x6d5f7978616c6167;
  local_68[1] = (char ******)0x2e656e696c5f7061;
  *(undefined4 *)(local_68 + 2) = 0x6c736c67;
  *(char *)((longlong)local_68 + 0x14) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f63b0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067f0a8;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyMapMarkUniforms {\n    vec4 Param; vec3 Param2; vec4 Color; vec4 Clip; vec4 NormFade; vec4 ViewPort; vec2 MarkRad; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix; mat4x4 ModelViewProjMatrix;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0x130);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x14;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x6d5f7978616c6167;
  local_68[1] = (char ******)0x2e6b72616d5f7061;
  *(undefined4 *)(local_68 + 2) = 0x6c736c67;
  *(char *)((longlong)local_68 + 0x14) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f64c0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067efb8;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyPlaneUniforms {\n    mat4x4 Mvp; vec4 EyePos; vec4 ColorEffects; vec4 Clip; vec4 Reddening;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0x80);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x705f7978616c6167;
  local_68[1] = (char ******)0x736c672e656e616c;
  *(char *)(local_68 + 2) = 'l';
  *(char *)((longlong)local_68 + 0x11) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f65d0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067efb8;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyPlaneUniforms {\n    mat4x4 Mvp; vec4 EyePos; vec4 ColorEffects; vec4 Clip; vec4 Reddening;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0x80);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x705f7978616c6167;
  local_68[1] = (char ******)0x736c672e656e616c;
  *(char *)(local_68 + 2) = 'l';
  *(char *)((longlong)local_68 + 0x11) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f66e0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067eec0;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyBulgeUniforms {\n    mat4x4 Mvp; vec3 EyePos; vec4 ColorEffects; vec4 Clip; vec4 Color;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0x80);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x625f7978616c6167;
  local_68[1] = (char ******)0x736c672e65676c75;
  *(char *)(local_68 + 2) = 'l';
  *(char *)((longlong)local_68 + 0x11) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f67f0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067edb0;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyModelUniforms {\n    mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix; vec4 BrightZoom; vec3 Reddening; vec4 Clip;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0xb0);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x6d5f7978616c6167;
  local_68[1] = (char ******)0x736c672e6c65646f;
  *(char *)(local_68 + 2) = 'l';
  *(char *)((longlong)local_68 + 0x11) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f6900,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
    goto LAB_14016a18d;
    thunk_FUN_14014aa00();
  }
  local_c8 = (char *****)0x14067edb0;
  pcStack_c0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform GalaxyModelUniforms {\n    mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix; vec4 BrightZoom; vec3 Reddening; vec4 Clip;\n};\n"
  ;
  local_b8 = 0;
  uStack_b0 = CONCAT44(uStack_90._4_4_,0xb0);
  local_68 = (char *******)0x0;
  pcStack_60 = (char *)0x0;
  local_68 = (char *******)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  *local_68 = (char ******)0x6d5f7978616c6167;
  local_68[1] = (char ******)0x736c672e6c65646f;
  *(char *)(local_68 + 2) = 'l';
  *(char *)((longlong)local_68 + 0x11) = '\0';
  local_a8 = (char ******)local_c8;
  pcStack_a0 = pcStack_c0;
  local_98 = local_b8;
  uStack_90 = uStack_b0;
  local_88 = (char ******)&local_a8;
  ppppppcStack_80 = (char ******)&local_88;
  FUN_1402ccf50(&DAT_1407f6a10,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
LAB_14016a18d:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  puVar9 = (undefined8 *)FUN_14001ba70(&local_88,&DAT_140798ef8);
  _DAT_140798ee8 = *puVar9;
  uRam0000000140798ef0 = puVar9[1];
  puVar9 = (undefined8 *)FUN_14001ba70(&local_88,&DAT_140855060);
  _DAT_140798f20 = *puVar9;
  uRam0000000140798f28 = puVar9[1];
  puVar9 = (undefined8 *)FUN_14001ba70(&local_88,&DAT_140798f30);
  _DAT_140798ed8 = *puVar9;
  _DAT_140798ee0 = puVar9[1];
  puVar9 = (undefined8 *)FUN_14001ba70(&local_88,&DAT_140855088);
  _DAT_140798f58 = *puVar9;
  _DAT_140798f60 = puVar9[1];
  _DAT_1408295b0 = 0;
  DAT_1408295ac = 0;
  _DAT_1408295b8 = 0;
  _DAT_140829770 = 1;
  _DAT_140829758 = 0;
  DAT_140829760 = "galaxy";
  DAT_140829768 = "galaxies";
  DAT_14082975a = 0;
  FUN_14001c2f0(&DAT_140829728,0x400);
  (*(code *)DAT_1408295a0[4])(&DAT_1408295a0);
  if ((int)DAT_140829798 < 1) {
    FUN_14029dfe0("seGalaxyCatalog::Load(): Galaxies catalog is empty\nDONE\n");
    DAT_140829798 = 0;
    FUN_14001f080(&DAT_1419fa950,0);
    FUN_14001f1c0(&DAT_1419fa950);
    return;
  }
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING GALAXIES:  Merging duplicates");
  FUN_14029dec0("Merging duplicate galaxies\n");
  FUN_14001c3b0();
  iVar13 = 0;
  DAT_140829778 = 0;
  lVar16 = (DAT_140829730 - DAT_140829728) / 0x168;
  if (lVar16 != 0) {
    piVar14 = (int *)(DAT_140829728 + 0xe8);
    do {
      if ((*(byte *)(piVar14 + -0xc) & 3) == 0) {
        if (1 < *piVar14 + 1) {
          DAT_140829778 = iVar13 + *piVar14 + 1;
          iVar13 = DAT_140829778;
        }
      }
      piVar14 = piVar14 + 0x5a;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (iVar13 != 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)iVar13;
    uVar10 = SUB168(ZEXT816(2) * auVar3,0);
    if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar16 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
    uVar24 = 0;
    DAT_140829790 = lVar16;
    if ((DAT_140829730 - DAT_140829728) / 0x168 != 0) {
      lVar21 = 0;
      do {
        *(undefined2 **)(lVar21 + 0xd0 + DAT_140829728) = &DAT_140807c20;
        if (((*(byte *)(lVar21 + 0xb8 + DAT_140829728) & 3) == 0) &&
           (iVar13 = *(int *)(lVar21 + 0xe8 + DAT_140829728) + 1, 1 < iVar13)) {
          *(longlong *)(lVar21 + 0xd0 + DAT_140829728) = lVar16;
          puVar9 = (undefined8 *)(DAT_140829728 + 0xd8 + lVar21);
          if (7 < *(ulonglong *)(DAT_140829728 + 0xf0 + lVar21)) {
            puVar9 = (undefined8 *)*puVar9;
          }
          FUN_1401359b0(lVar16,(longlong)iVar13,puVar9);
          lVar16 = lVar16 + (longlong)iVar13 * 2;
        }
        uVar24 = uVar24 + 1;
        lVar21 = lVar21 + 0x168;
      } while (uVar24 < (ulonglong)((DAT_140829730 - DAT_140829728) / 0x168));
    }
  }
  FUN_14029dec0("Building galaxies octree\n");
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING GALAXIES:  Building octree");
  uVar23 = DAT_140829798;
  uVar24 = (ulonglong)DAT_140829798;
  if (((_DAT_1408297e0 <= 0.0) || (_DAT_1408297e8 <= 0.0)) || (_DAT_1408297f0 <= 0.0)) {
    dVar26 = (double)FUN_14014e5e0((double)(int)DAT_140829798 * 1e-05);
    _DAT_1408297e0 = (double)FUN_14014dba0(dVar26 / 3.0);
    _DAT_1408297e0 = _DAT_1408297e0 * 100000000.0;
    _DAT_1408297e8 = _DAT_1408297e0;
    _DAT_1408297f0 = _DAT_1408297e0;
  }
  if (DAT_140829828 < 1) {
    if ((int)uVar23 < 10000) {
      DAT_140829828 = (int)uVar23 / 0xce4 + 1;
    }
    else {
      fVar25 = (float)FUN_1405ec030((float)(int)uVar23 + 1.0);
      DAT_140829828 = (int)(fVar25 / 2.3 + 0.5);
    }
  }
  _DAT_140829820 = 1e+39;
  _DAT_1408297f8 = -1e+39;
  dVar29 = 1e+39;
  dVar27 = 1e+39;
  dVar26 = -1e+39;
  dVar28 = -1e+39;
  if (0 < (int)uVar23) {
    pfVar11 = (float *)(DAT_140829728 + 0x2c);
    _DAT_140829820 = 1e+39;
    do {
      if (((uint)pfVar11[0x23] & 3) == 0) {
        if ((double)*pfVar11 < dVar27) {
          dVar27 = (double)*pfVar11;
        }
        if ((double)pfVar11[1] < dVar29) {
          dVar29 = (double)pfVar11[1];
        }
        if ((double)pfVar11[2] < _DAT_140829820) {
          _DAT_140829820 = (double)pfVar11[2];
        }
        if (_DAT_1408297f8 < (double)*pfVar11) {
          _DAT_1408297f8 = (double)*pfVar11;
        }
        if (dVar28 < (double)pfVar11[1]) {
          dVar28 = (double)pfVar11[1];
        }
        if (dVar26 < (double)pfVar11[2]) {
          dVar26 = (double)pfVar11[2];
        }
      }
      pfVar11 = pfVar11 + 0x5a;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  DAT_140829810 = dVar27 + -100000.0;
  DAT_140829818 = dVar29 + -100000.0;
  _DAT_140829820 = _DAT_140829820 + -100000.0;
  _DAT_1408297f8 = _DAT_1408297f8 + 100000.0;
  DAT_140829800 = dVar28 + 100000.0;
  DAT_140829808 = dVar26 + 100000.0;
  cVar6 = FUN_1401c5810(&DAT_1408297b0);
  if (cVar6 == '\0') {
    pcVar15 = "seGalaxyCatalog::Load(): Error building galaxies octree\n";
  }
  else {
    uVar23 = 0;
    iVar13 = 0;
    if (0 < (int)DAT_140829798) {
      lVar16 = 0;
      uVar19 = DAT_140829798;
      do {
        if ((*(byte *)(lVar16 + 0xb8 + DAT_140829728) & 3) == 0) {
          iVar7 = FUN_1401c7f50(&DAT_1408297b0,DAT_1408297b8,DAT_140829728 + 0x2c + lVar16);
          if (iVar7 != 0x7fffffff) {
            piVar14 = (int *)((longlong)iVar7 * 0x50 + 0x40 + DAT_140829840);
            *piVar14 = *piVar14 + 1;
            uVar23 = uVar23 + 1;
            uVar19 = DAT_140829798;
          }
        }
        iVar13 = iVar13 + 1;
        lVar16 = lVar16 + 0x168;
      } while (iVar13 < (int)uVar19);
    }
    iVar13 = 0;
    iVar7 = 0;
    if (0 < DAT_140829830) {
      lVar16 = 0;
      do {
        iVar2 = *(int *)(lVar16 + 0x40 + DAT_140829840);
        if (iVar2 == 0) {
          *(undefined4 *)(lVar16 + 0x3c + DAT_140829840) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x40 + DAT_140829840) = 0xffffffff;
        }
        else {
          *(int *)(lVar16 + 0x3c + DAT_140829840) = iVar13;
          *(int *)(lVar16 + 0x40 + DAT_140829840) = iVar13 + -1;
          iVar13 = iVar13 + iVar2;
        }
        iVar7 = iVar7 + 1;
        lVar16 = lVar16 + 0x50;
      } while (iVar7 < DAT_140829830);
    }
    pppppcVar22 = (char *****)(longlong)(int)uVar23;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = pppppcVar22;
    uVar24 = SUB168(ZEXT816(0xb0) * auVar4,0);
    if (SUB168(ZEXT816(0xb0) * auVar4,8) != 0) {
      uVar24 = 0xffffffffffffffff;
    }
    lVar16 = uVar24 + 8;
    if (0xfffffffffffffff7 < uVar24) {
      lVar16 = -1;
    }
    local_88 = (char ******)FUN_1400ca748(lVar16,&PTR_14062d8a0);
    if (local_88 == (char ******)0x0) {
      ppppppcVar18 = (char ******)0x0;
    }
    else {
      *local_88 = pppppcVar22;
      ppppppcVar18 = local_88 + 1;
      _eh_vector_constructor_iterator_
                (ppppppcVar18,0xb0,(__uint64)pppppcVar22,FUN_14001efc0,
                 (_func_void_void_ptr *)&LAB_14001f2b0);
    }
    DAT_1408297a8 = ppppppcVar18;
    if (ppppppcVar18 != (char ******)0x0) {
      iVar13 = 0;
      if (0 < (int)DAT_140829798) {
        lVar16 = 0;
        uVar19 = DAT_140829798;
        do {
          lVar21 = DAT_140829728 + lVar16;
          if ((*(byte *)(lVar21 + 0xb8) & 3) == 0) {
            iVar7 = FUN_1401c7f50(&DAT_1408297b0,DAT_1408297b8,lVar21 + 0x2c);
            if (iVar7 != 0x7fffffff) {
              piVar14 = (int *)(DAT_140829840 + 0x40 + (longlong)iVar7 * 0x50);
              *piVar14 = *piVar14 + 1;
              (*(code *)*DAT_1408295a0)
                        (&DAT_1408295a0,
                         DAT_1408297a8 +
                         (longlong)*(int *)(DAT_140829840 + 0x40 + (longlong)iVar7 * 0x50) * 0x16,
                         lVar21);
              uVar19 = DAT_140829798;
            }
          }
          iVar13 = iVar13 + 1;
          lVar16 = lVar16 + 0x168;
        } while (iVar13 < (int)uVar19);
      }
      FUN_14029dec0("csv cat galaxies: %d\n",DAT_140829890);
      FUN_14029dec0("sc  cat galaxies: %d\n",_DAT_1408295b8 & 0xffffffff);
      FUN_14029dec0("sc  del galaxies: %d\n",DAT_1408295bc);
      FUN_14029dec0("Merged  galaxies: %d\n",DAT_1408295ac);
      FUN_14029dec0("Deleted galaxies: %d\n",_DAT_1408295b0 & 0xffffffff);
      FUN_14029dec0("Failed  galaxies: %d\n",DAT_1408295b4);
      FUN_14029dec0("Final   galaxies: %d\n",uVar23);
      iVar13 = 0;
      DAT_140798ea8 = 0;
      if (0 < (int)uVar23) {
        uVar24 = (ulonglong)uVar23;
        ppppppcVar18 = DAT_1408297a8;
        do {
          pppppcVar22 = *ppppppcVar18;
          sVar12 = *(short *)pppppcVar22;
          uVar19 = (uint)(sVar12 != 0);
          if (sVar12 != 0) {
            uVar19 = (uint)(sVar12 != 0);
            do {
              uVar5 = uVar19 + 1;
              if (sVar12 != 0x2f) {
                uVar5 = uVar19;
              }
              uVar19 = uVar5;
              pppppcVar22 = (char *****)((longlong)pppppcVar22 + 2);
              sVar12 = *(short *)pppppcVar22;
            } while (sVar12 != 0);
          }
          iVar13 = iVar13 + uVar19;
          ppppppcVar18 = ppppppcVar18 + 0x16;
          uVar24 = uVar24 - 1;
          DAT_140798ea8 = iVar13;
        } while (uVar24 != 0);
      }
      DAT_1408295a8 = uVar23;
      DAT_140829798 = uVar23;
      if (DAT_140829780 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)DAT_140829780 + -8);
        _eh_vector_destructor_iterator_(DAT_140829780,0x28,*p_Var1,FUN_1401a9b60);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
      }
      if (DAT_140829788 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)DAT_140829788 + -8);
        _eh_vector_destructor_iterator_(DAT_140829788,0x28,*p_Var1,FUN_1401a9ba0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
      }
      _DAT_140829770 = 0;
      if (DAT_140829728 != DAT_140829730) {
        FUN_14001cdc0();
        DAT_140829730 = DAT_140829728;
      }
      DAT_14082975b = 1;
      goto LAB_140169efa;
    }
    pcVar15 = "seGalaxyCatalog::Load(): Can\'t allocate memory for Galaxy[] array\n";
  }
  FUN_14029dca0(pcVar15);
  if (DAT_140829728 != DAT_140829730) {
    FUN_14001cdc0();
    DAT_140829730 = DAT_140829728;
  }
  DAT_140829798 = 0;
  FUN_14001f080(&DAT_1419fa950,0);
  FUN_14001f1c0(&DAT_1419fa950);
LAB_140169efa:
  FUN_14029dac0("DONE\n");
  return;
}



/* 14016a1d0  FUN_14016a1d0  size=784 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 784 bytes, 189 instrs, 18 branches; api: FUN_14014aa00; text: "Loading image
   "%s" " "seGalaxyCatalog::LoadBulgeLookupTexture(): Invalid texture size "; callers: 1, callees:
   14 */

undefined1 FUN_14016a1d0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ushort ****ppppuVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_b8 [32];
  int local_88 [2];
  undefined8 local_80;
  ushort ****local_78 [2];
  ulonglong local_68;
  ulonglong local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uVar4 = FUN_140297ed0(&local_58);
  FUN_14001a730(local_78,uVar4);
  iVar8 = 0;
  if (local_68 != 0) {
    lVar9 = 0;
    do {
      ppppuVar5 = (ushort ****)local_78;
      if (0xf < local_60) {
        ppppuVar5 = local_78[0];
      }
      cVar1 = *(char *)(lVar9 + (longlong)ppppuVar5);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar5 = (ushort ****)local_78;
      if (0xf < local_60) {
        ppppuVar5 = local_78[0];
      }
      *(char *)(lVar9 + (longlong)ppppuVar5) = cVar2;
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 1;
    } while ((ulonglong)(longlong)iVar8 < local_68);
  }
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
  ppppuVar5 = (ushort ****)local_78;
  if (0xf < local_60) {
    ppppuVar5 = local_78[0];
  }
  if (local_68 == 3) {
    uVar7 = *(ushort *)ppppuVar5 - 0x6164;
    if (uVar7 == 0) {
      uVar7 = *(byte *)((longlong)ppppuVar5 + 2) - 0x74;
    }
    local_68 = (ulonglong)uVar7;
    if (uVar7 == 0) {
      puVar6 = (undefined8 *)FUN_140298630(0,local_38);
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      FUN_14029dec0("Loading image \"%s\"\n",puVar6);
      if (0xf < local_20) {
        if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      local_88[0] = 0;
      FUN_140297fe0(param_2,&local_80,local_88);
      if (local_88[0] == 0x20000) {
        _DAT_1419b2cec = 0x200;
        _DAT_1419b2cf0 = 0x40;
        _DAT_1419b2cf4 = 1;
        _DAT_1419b2ce0 = 0xd;
        FUN_1402e4030(&DAT_1419b2ce0);
        FUN_1402e6b30(&DAT_1419b2ce0);
        DAT_1419b2d0f = 0;
        _DAT_1419b2cf8 = 0;
        FUN_1402e57d0(&DAT_1419b2d68);
        _DAT_1419b2d80 = local_80;
        FUN_1402e6ef0(&DAT_1419b2ce0,0x22);
        FUN_1402e58f0(&DAT_1419b2d68);
        _DAT_1419b2cf8 = 0;
        uVar3 = 1;
      }
      else {
        FUN_14029dca0("seGalaxyCatalog::LoadBulgeLookupTexture(): Invalid texture size\n");
        uVar3 = 0;
      }
      goto LAB_14016a442;
    }
  }
  uVar3 = FUN_1402e8f80(local_68,&DAT_1419b2ce0,param_2);
LAB_14016a442:
  if (0xf < local_60) {
    ppppuVar5 = local_78[0];
    if ((0xfff < local_60 + 1) &&
       (ppppuVar5 = (ushort ****)local_78[0][-1],
       0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)ppppuVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar5);
  }
  return uVar3;
}



/* 14016a4f0  seGalaxyCatalog::vfunction5  size=667 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 667 bytes, 165 instrs, 12 branches; api: FUN_14014aa00; text: "Loading
   galaxies catalogs " "LOADING GALAXIES:  "%S""; callers: 0, callees: 10 */

void __thiscall seGalaxyCatalog::vfunction5(seGalaxyCatalog *this)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 auStackY_98 [32];
  int local_68 [2];
  longlong local_60 [3];
  undefined4 local_48;
  longlong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_14029dec0("Loading galaxies catalogs\n");
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0x1699defd;
  local_60[0] = 0;
  local_60[1] = 0;
  iVar1 = 0;
  local_60[2] = 0;
  local_68[0] = 0;
  uStack_38 = 0;
  local_30 = 5;
  uStack_28 = 0xf;
  local_40 = 0x7673632e2a;
  local_48 = 0;
  FUN_14028f8e0(local_68,&DAT_140d94b98);
  FUN_14028f490(local_68);
  if (0xf < uStack_28) {
    if (0xfff < uStack_28 + 1) {
      if (0x1f < (local_40 - *(longlong *)(local_40 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  iVar2 = 0;
  if (0 < local_68[0]) {
    lVar3 = 0;
    do {
      puVar4 = (undefined8 *)(local_60[0] + 0x40 + lVar3);
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING GALAXIES:  \"%S\"",puVar4);
      FUN_14016a7a0(this,local_60[0] + 0x40 + lVar3);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x78;
    } while (iVar2 < local_68[0]);
  }
  uStack_38 = 0;
  local_30 = 4;
  uStack_28 = 0xf;
  local_40 = 0x63732e2a;
  local_48 = 0;
  FUN_140041ee0(local_60);
  FUN_14028f8e0(local_68,&DAT_140d94b98);
  FUN_14028f490(local_68);
  if (0xf < uStack_28) {
    if (0xfff < uStack_28 + 1) {
      if (0x1f < (local_40 - *(longlong *)(local_40 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0 < local_68[0]) {
    lVar3 = 0;
    do {
      puVar4 = (undefined8 *)(local_60[0] + 0x40 + lVar3);
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING GALAXIES:  \"%S\"",puVar4);
      FUN_14016b430(this,local_60[0] + 0x40 + lVar3);
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0x78;
    } while (iVar1 < local_68[0]);
  }
  *(int *)&(this->seGalaxyCatalog_data).field_0x50 =
       (int)((*(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x188 -
             *(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x180) / 0x168);
  FUN_140041f40(local_60);
  return;
}



/* 14016a7a0  FUN_14016a7a0  size=3191 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 3191 bytes, 671 instrs, 76 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "AbsMagn" "Radius" "Loading csv file"
   "seGalaxyCatalog::ReadCsvCatalog(): Error opening the file " "csvFile::Open(): Column "%s" does
   not exist in the file "%s" "; callers: 1, callees: 17 */

undefined8 FUN_14016a7a0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  undefined1 auVar3 [12];
  float fVar4;
  ulonglong uVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  ushort ****ppppuVar9;
  longlong lVar10;
  undefined8 uVar11;
  ushort uVar12;
  longlong lVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStackY_838 [32];
  longlong local_800;
  longlong local_7f8;
  float local_7f0;
  float local_7ec;
  float local_7e8;
  float local_7e4;
  undefined4 local_7e0;
  float local_7dc;
  float local_7d8;
  float local_7d4;
  float local_7d0;
  ushort ****local_7c8;
  undefined8 uStack_7c0;
  ulonglong local_7b8;
  ulonglong local_7b0;
  undefined2 local_7a8;
  undefined2 uStack_7a6;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined8 local_798;
  ulonglong uStack_790;
  longlong local_788 [4];
  undefined8 *local_768;
  ulonglong local_760 [4];
  ulonglong local_740;
  undefined8 local_730;
  longlong local_728;
  longlong local_720;
  undefined8 local_718;
  longlong local_710;
  longlong local_708;
  ulonglong local_700;
  undefined4 local_6f8;
  undefined1 local_6f0;
  undefined2 local_6ef;
  undefined8 local_2ec;
  longlong local_2e0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 local_280;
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
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_838;
  uStack_2c0 = 0;
  local_2b8 = 4;
  uStack_2b0 = 0xf;
  local_2c8 = 0x656d614e;
  local_2a8 = 4;
  uStack_298 = 0;
  local_290 = 4;
  local_288 = 0xf;
  local_2a0 = 0x65707954;
  local_280 = 4;
  uStack_270 = 0;
  local_268 = 2;
  uStack_260 = 0xf;
  local_278 = 0x4152;
  local_258 = 2;
  uStack_248 = 0;
  local_240 = 3;
  local_238 = 0xf;
  local_250 = 0x636544;
  local_230 = 2;
  uStack_220 = 0;
  local_218 = 4;
  uStack_210 = 0xf;
  local_228 = 0x74736944;
  local_208 = 2;
  uStack_1f8 = 0;
  local_1f0 = 7;
  local_1e8 = 0xf;
  local_200 = 0x6e67614d736241;
  local_1e0 = 2;
  uStack_1d0 = 0;
  local_1c8 = 6;
  uStack_1c0 = 0xf;
  local_1d8 = 0x737569646152;
  local_1b8 = 2;
  uStack_1a8 = 0;
  local_1a0 = 6;
  local_198 = 0xf;
  local_1b0 = 0x772e74617551;
  local_190 = 2;
  uStack_180 = 0;
  local_178 = 6;
  uStack_170 = 0xf;
  local_188 = 0x782e74617551;
  local_168 = 2;
  uStack_158 = 0;
  local_150 = 6;
  local_148 = 0xf;
  local_160 = 0x792e74617551;
  local_140 = 2;
  uStack_130 = 0;
  local_128 = 6;
  uStack_120 = 0xf;
  local_138 = 0x7a2e74617551;
  local_118 = 2;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = 0;
  local_f0 = 5;
  local_760[1] = 0;
  local_760[2] = 0;
  local_760[3] = 0xf;
  local_760[0] = 0;
  local_740 = 0;
  local_730 = 0;
  local_728 = DAT_140d946d8;
  local_720 = DAT_140d946d8;
  local_708 = 0;
  local_700 = 0x27ff;
  local_6f8 = 0xffffffff;
  local_718 = 0;
  local_710 = 0;
  local_6f0 = 0;
  local_2ec = 0;
  local_2e0 = 0;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_768 = &local_2c8;
  local_6ef = 0x2c00;
  cVar7 = FUN_1402955c0(local_760,param_2);
  if (cVar7 == '\0') {
    FUN_14029dca0("seGalaxyCatalog::ReadCsvCatalog(): Error opening the file\n");
    uVar11 = 0;
    iVar8 = (int)local_740;
  }
  else {
    *(undefined2 *)(param_1 + 0xd8) = 0;
    *(longlong *)(param_1 + 0xe0) = local_728 + -0xbc191380;
    uVar2 = (undefined2)((*(longlong *)(param_1 + 0x1a8) - *(longlong *)(param_1 + 0x1a0)) / 0x28);
    *(undefined2 *)(param_1 + 0xdc) = uVar2;
    *(undefined2 *)(param_1 + 0xda) = uVar2;
    FUN_14001c880(param_1,local_760);
    FUN_14001c2f0(param_1 + 0x188,10000);
    cVar7 = FUN_140289900(&local_768,&local_800);
    if (cVar7 != '\0') {
      plVar1 = (longlong *)(param_1 + 0xf8);
      do {
        *(undefined4 *)(param_1 + 0xec) = (undefined4)local_718;
        *(undefined4 *)(param_1 + 0xe8) = (undefined4)local_718;
        local_788[0] = 0;
        local_788[1] = 0;
        local_788[2] = 0;
        local_788[3] = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (*(char *)(local_800 + lVar13) != '\0');
        FUN_14001ae90(local_788);
        FUN_1402549e0(&local_7a8,local_788);
        if (plVar1 != (longlong *)&local_7a8) {
          if (7 < *(ulonglong *)(param_1 + 0x110)) {
            lVar13 = *plVar1;
            lVar10 = lVar13;
            if ((0xfff < *(ulonglong *)(param_1 + 0x110) * 2 + 2) &&
               (lVar10 = *(longlong *)(lVar13 + -8), 0x1f < (lVar13 - lVar10) - 8U))
            goto LAB_14016b3dc;
            thunk_FUN_14014aa00(lVar10);
          }
          *(uint *)plVar1 = CONCAT22(uStack_7a6,local_7a8);
          *(undefined4 *)(param_1 + 0xfc) = uStack_7a4;
          *(undefined4 *)(param_1 + 0x100) = uStack_7a0;
          *(undefined4 *)(param_1 + 0x104) = uStack_79c;
          *(undefined8 *)(param_1 + 0x108) = local_798;
          *(ulonglong *)(param_1 + 0x110) = uStack_790;
          local_798 = 0;
          uStack_790 = 7;
          local_7a8 = 0;
        }
        if (7 < uStack_790) {
          lVar13 = CONCAT44(uStack_7a4,CONCAT22(uStack_7a6,local_7a8));
          if ((0xfff < uStack_790 * 2 + 2) && (0x1f < (lVar13 - *(longlong *)(lVar13 + -8)) - 8U)) {
LAB_14016b3dc:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_798 = 0;
        uStack_790 = 7;
        local_7a8 = 0;
        if (0xf < (ulonglong)local_788[3]) {
          if ((0xfff < local_788[3] + 1U) &&
             (0x1f < (local_788[0] - *(longlong *)(local_788[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (local_7e4 == -1e+38) {
          uVar14 = 0;
        }
        else {
          auVar3._4_8_ = SUB128(ZEXT812(0x409a8f5c),4);
          auVar3._0_4_ = (SUB124(ZEXT812(0x409a8f5c),0) - local_7e4) * 0.4;
          uVar14 = FUN_1405eca10(0x41200000,auVar3._0_8_);
        }
        *(undefined4 *)(param_1 + 0x44) = uVar14;
        *(undefined4 *)(param_1 + 0x48) = local_7e0;
        *(float *)(param_1 + 0x58) = local_7dc;
        *(float *)(param_1 + 100) = local_7d0;
        *(float *)(param_1 + 0x60) = local_7d4;
        *(float *)(param_1 + 0x5c) = local_7d8;
        fVar17 = local_7d8 * local_7d8 + local_7dc * local_7dc + local_7d4 * local_7d4 +
                 local_7d0 * local_7d0;
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar17 = 1.0 / fVar17;
        *(float *)(param_1 + 0x58) = fVar17 * *(float *)(param_1 + 0x58);
        *(float *)(param_1 + 0x5c) = fVar17 * *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x60) = fVar17 * *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 100) = fVar17 * *(float *)(param_1 + 100);
        local_7c8 = (ushort ****)0x0;
        uStack_7c0 = 0;
        local_7b8 = 0;
        local_7b0 = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (*(char *)(local_7f8 + lVar13) != '\0');
        FUN_14001ae90(&local_7c8);
        if (local_7b8 < 2) {
          uVar12 = 0;
        }
        else {
          ppppuVar9 = (ushort ****)&local_7c8;
          if (0xf < local_7b0) {
            ppppuVar9 = local_7c8;
          }
          cVar7 = *(char *)ppppuVar9;
          if (cVar7 == 'E') {
            ppppuVar9 = (ushort ****)&local_7c8;
            if (0xf < local_7b0) {
              ppppuVar9 = local_7c8;
            }
            uVar12 = 0;
            if ('/' < *(char *)((longlong)ppppuVar9 + 1)) {
              ppppuVar9 = (ushort ****)&local_7c8;
              if (0xf < local_7b0) {
                ppppuVar9 = local_7c8;
              }
              if (*(char *)((longlong)ppppuVar9 + 1) < '8') {
                ppppuVar9 = (ushort ****)&local_7c8;
                if (0xf < local_7b0) {
                  ppppuVar9 = local_7c8;
                }
                uVar12 = (short)*(char *)((longlong)ppppuVar9 + 1) - 0x2f;
              }
            }
          }
          else if (cVar7 == 'I') {
            ppppuVar9 = (ushort ****)&local_7c8;
            if (0xf < local_7b0) {
              ppppuVar9 = local_7c8;
            }
            if (local_7b8 == 3) {
              iVar8 = *(ushort *)ppppuVar9 - 0x7249;
              if (iVar8 == 0) {
                iVar8 = *(byte *)((longlong)ppppuVar9 + 2) - 0x72;
              }
              uVar12 = 0;
              if (iVar8 == 0) {
                uVar12 = 0x10;
              }
            }
            else {
              uVar12 = 0;
            }
          }
          else {
            uVar12 = 0;
            if (cVar7 == 'S') {
              ppppuVar9 = (ushort ****)&local_7c8;
              if (0xf < local_7b0) {
                ppppuVar9 = local_7c8;
              }
              if (*(char *)((longlong)ppppuVar9 + 1) == '0') {
                uVar12 = 9;
              }
              else {
                uVar12 = 0;
                if (*(char *)((longlong)ppppuVar9 + 1) == 'B') {
                  if (2 < local_7b8) {
                    ppppuVar9 = (ushort ****)&local_7c8;
                    if (0xf < local_7b0) {
                      ppppuVar9 = local_7c8;
                    }
                    uVar12 = 0;
                    if ('`' < *(char *)((longlong)ppppuVar9 + 2)) {
                      ppppuVar9 = (ushort ****)&local_7c8;
                      if (0xf < local_7b0) {
                        ppppuVar9 = local_7c8;
                      }
                      uVar12 = 0;
                      if (*(char *)((longlong)ppppuVar9 + 2) < 'e') {
                        ppppuVar9 = (ushort ****)&local_7c8;
                        if (0xf < local_7b0) {
                          ppppuVar9 = local_7c8;
                        }
                        uVar12 = (short)*(char *)((longlong)ppppuVar9 + 2) - 0x54;
                      }
                    }
                  }
                }
                else {
                  ppppuVar9 = (ushort ****)&local_7c8;
                  if (0xf < local_7b0) {
                    ppppuVar9 = local_7c8;
                  }
                  if ('`' < *(char *)((longlong)ppppuVar9 + 1)) {
                    ppppuVar9 = (ushort ****)&local_7c8;
                    if (0xf < local_7b0) {
                      ppppuVar9 = local_7c8;
                    }
                    uVar12 = 0;
                    if (*(char *)((longlong)ppppuVar9 + 1) < 'e') {
                      ppppuVar9 = (ushort ****)&local_7c8;
                      if (0xf < local_7b0) {
                        ppppuVar9 = local_7c8;
                      }
                      uVar12 = (short)*(char *)((longlong)ppppuVar9 + 1) - 0x57;
                    }
                  }
                }
              }
            }
          }
        }
        *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xff00;
        *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) | uVar12;
        ppppuVar9 = local_7c8;
        if (0xf < local_7b0) {
          if ((0xfff < local_7b0 + 1) &&
             (ppppuVar9 = (ushort ****)local_7c8[-1],
             (char *)0x1f < (char *)((longlong)local_7c8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        fVar17 = local_7ec * 0.017453292;
        fVar4 = local_7f0 * 0.2617994;
        fVar15 = (float)FUN_1405ea8a0(fVar17);
        fVar16 = (float)FUN_1405ee1b0(fVar4);
        fVar6 = local_7e8;
        *(float *)(param_1 + 0x4c) = fVar16 * local_7e8 * fVar15;
        fVar17 = (float)FUN_1405ee1b0(fVar17);
        *(float *)(param_1 + 0x50) = fVar17 * fVar6;
        fVar17 = (float)FUN_1405ea8a0(fVar4);
        *(float *)(param_1 + 0x54) = fVar17 * fVar6 * fVar15;
        if (*(undefined8 **)(param_1 + 400) == *(undefined8 **)(param_1 + 0x198)) {
          FUN_14001e3c0(param_1 + 0x188);
        }
        else {
          seCatObject<seGalaxy>::seCatObject<seGalaxy>_Constructor_or_Destructor
                    (ppppuVar9,*(undefined8 **)(param_1 + 400),param_1 + 0x20);
          *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + 0x168;
        }
        *(int *)(param_1 + 0x2f0) = *(int *)(param_1 + 0x2f0) + 1;
        cVar7 = FUN_140289900(&local_768,&local_800);
      } while (cVar7 != '\0');
    }
    if ((int)local_740 != 0) {
      if (local_708 != 0) {
        thunk_FUN_14014aa00();
      }
      local_708 = 0;
      local_700 = local_700 & 0xffffffff;
      uVar5 = local_718 >> 0x20;
      local_718 = local_718 & 0xffffffff00000000;
      if ((int)local_740 == 2) {
        if ((local_710 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_710 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_710 + 0x38) + (longlong)local_718._4_4_ * 8));
        }
      }
      else if ((int)local_740 == 1) {
        FUN_1401405fc(local_730);
      }
      local_710 = 0;
      local_740 = local_740 & 0xffffffff00000000;
      local_730 = 0;
    }
    iVar8 = 0;
    if (local_2e0 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_740;
    }
    local_2e0 = 0;
    local_2ec = 0;
    uVar11 = 1;
  }
  if (local_2e0 != 0) {
    if (iVar8 != 0) {
      if (local_708 != 0) {
        thunk_FUN_14014aa00();
        iVar8 = (int)local_740;
      }
      local_708 = 0;
      local_700 = local_700 & 0xffffffff;
      uVar5 = local_718 >> 0x20;
      local_718 = local_718 & 0xffffffff00000000;
      if (iVar8 == 2) {
        if ((local_710 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_710 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_710 + 0x38) + (longlong)local_718._4_4_ * 8));
        }
      }
      else if (iVar8 == 1) {
        FUN_1401405fc(local_730);
      }
      local_710 = 0;
      iVar8 = 0;
      local_740 = local_740 & 0xffffffff00000000;
      local_730 = 0;
    }
    if (local_2e0 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_740;
    }
    local_2e0 = 0;
    local_2ec = 0;
  }
  if (iVar8 != 0) {
    if (local_708 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_740;
    }
    local_708 = 0;
    local_700 = local_700 & 0xffffffff;
    uVar5 = local_718 >> 0x20;
    local_718 = local_718 & 0xffffffff00000000;
    if (iVar8 == 2) {
      if ((local_710 != 0) &&
         (iVar8 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_710 + 0x38) + (longlong)(int)uVar5 * 8)),
         iVar8 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_710 + 0x38) + (longlong)local_718._4_4_ * 8))
        ;
      }
    }
    else if (iVar8 == 1) {
      FUN_1401405fc(local_730);
    }
    local_710 = 0;
    local_740 = local_740 & 0xffffffff00000000;
    local_730 = 0;
  }
  if (0xf < local_760[3]) {
    if ((0xfff < local_760[3] + 1) && (0x1f < (local_760[0] - *(longlong *)(local_760[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_760[2] = 0;
  local_760[3] = 0xf;
  local_760[0] = local_760[0] & 0xffffffffffffff00;
  _eh_vector_destructor_iterator_(&local_2c8,0x28,0xc,thunk_FUN_14001b7b0);
  return uVar11;
}



/* 14016b430  FUN_14016b430  size=2736 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2736 bytes, 589 instrs, 84 branches; api: FUN_14014aa00; text: "LogLevel"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Syntax error '%s' " "OctreeDepth" "OctreeSize"; callers: 1, callees: 17 */

void FUN_14016b430(longlong param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar9;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar10;
  double dVar11;
  undefined1 auStackY_518 [32];
  undefined4 local_4e8;
  int local_4e4 [3];
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  double local_4c8;
  undefined8 uStack_4c0;
  double local_4b8;
  double dStack_4b0;
  double local_4a8;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_518;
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
  cVar3 = FUN_1402c7c70(&local_498,param_2,0);
  if (cVar3 != '\0') {
    local_4e8 = 2;
    cVar3 = FUN_1402c53c0(&local_498,"LogLevel");
    if (cVar3 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogLevel");
        }
        else {
          uStack_4d0 = 0;
          local_4c8 = 0.0;
          uStack_4c0 = 0xf;
          local_4d8 = 0;
          iVar4 = local_444[local_450._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_480)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LogLevel",
                          *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar6 = (longlong)(int)local_450;
      if ((int)local_450 < local_480) {
        local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
        if (*(int *)(local_498 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_498 + 8 + lVar6 * 0x28),&DAT_140691644,&local_4e8);
        }
        else if ((local_f0 & 2) == 0) {
          ppppuVar5 = &local_70;
          if (0xf < local_58) {
            ppppuVar5 = local_70;
          }
          FUN_14029ddb0(ppppuVar5,*(undefined4 *)(local_498 + 0x1c + lVar6 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar6 * 0x28));
        }
      }
    }
    uVar2 = (undefined2)((*(longlong *)(param_1 + 0x1a8) - *(longlong *)(param_1 + 0x1a0)) / 0x28);
    *(undefined2 *)(param_1 + 0xdc) = uVar2;
    *(undefined2 *)(param_1 + 0xda) = uVar2;
    FUN_14001c880(param_1,&local_70,local_4e8);
    local_4b8 = 0.0;
    dStack_4b0 = 0.0;
    local_4a8 = 0.0;
    local_4e4[0] = 0;
    cVar3 = FUN_1402c53c0(&local_498,"OctreeDepth");
    if (cVar3 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreeDepth");
        }
        else {
          local_4d8 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
          uStack_4d0 = CONCAT44(extraout_XMM0_Dd,extraout_XMM0_Dc);
          local_4c8 = 0.0;
          uStack_4c0 = 0xf;
          local_4d8 = local_4d8 & 0xffffffffffffff00;
          iVar4 = local_444[local_450._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_480)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreeDepth",
                          *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar6 = (longlong)(int)local_450;
      if ((int)local_450 < local_480) {
        local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
        if (*(int *)(local_498 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_498 + 8 + lVar6 * 0x28),&DAT_140691644,local_4e4);
        }
        else if ((local_f0 & 2) == 0) {
          ppppuVar5 = &local_70;
          if (0xf < local_58) {
            ppppuVar5 = local_70;
          }
          FUN_14029ddb0(ppppuVar5,*(undefined4 *)(local_498 + 0x1c + lVar6 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar6 * 0x28));
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_498,"OctreeSize");
    if (cVar3 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreeSize");
        }
        else {
          uStack_4d0 = 0;
          local_4c8 = 0.0;
          uStack_4c0 = 0xf;
          local_4d8 = 0;
          iVar4 = local_444[local_450._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_480)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreeSize",
                          *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      FUN_1402c7670(&local_498,&local_4b8,3);
    }
    cVar3 = FUN_1402c53c0(&local_498,"OctreePos");
    if (cVar3 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","OctreePos");
        }
        else {
          uStack_4d0 = 0;
          local_4c8 = 0.0;
          uStack_4c0 = 0xf;
          local_4d8 = 0;
          iVar4 = local_444[local_450._4_4_];
          if ((-1 < iVar4) && (iVar4 < local_480)) {
            if (1 < iVar4) {
              iVar4 = iVar4 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","OctreePos",
                          *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
          }
        }
      }
    }
    else {
      FUN_1402c7670(&local_498,param_1 + 0x228,3);
    }
    iVar4 = *(int *)(param_1 + 0x288);
    if (*(int *)(param_1 + 0x288) < local_4e4[0]) {
      iVar4 = local_4e4[0];
    }
    *(int *)(param_1 + 0x288) = iVar4;
    auVar1 = *(undefined1 (*) [16])(param_1 + 0x240);
    uVar8 = auVar1._8_4_;
    uVar9 = auVar1._12_4_;
    local_4c8 = *(double *)(param_1 + 0x250);
    dVar11 = local_4c8;
    if (local_4c8 <= local_4a8) {
      dVar11 = local_4a8;
    }
    if (auVar1._8_8_ <= dStack_4b0) {
      uVar8 = SUB84(dStack_4b0,0);
      uVar9 = (undefined4)((ulonglong)dStack_4b0 >> 0x20);
    }
    dVar10 = auVar1._0_8_;
    if (auVar1._0_8_ <= local_4b8) {
      dVar10 = local_4b8;
    }
    *(double *)(param_1 + 0x240) = dVar10;
    *(ulonglong *)(param_1 + 0x248) = CONCAT44(uVar9,uVar8);
    *(double *)(param_1 + 0x250) = dVar11;
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_244 = local_480;
    local_144[0] = '\x01';
    cVar3 = FUN_1402c82d0(&local_498,&DAT_14067e2cc,0);
    while (cVar3 != '\0') {
      lVar6 = param_1;
      FUN_14016bef0(param_1,&local_498);
      if (*(undefined8 **)(param_1 + 400) == *(undefined8 **)(param_1 + 0x198)) {
        FUN_14001e3c0(param_1 + 0x188);
      }
      else {
        seCatObject<seGalaxy>::seCatObject<seGalaxy>_Constructor_or_Destructor
                  (lVar6,*(undefined8 **)(param_1 + 400),param_1 + 0x20);
        *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + 0x168;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      cVar3 = FUN_1402c82d0(&local_498,&DAT_14067e2cc,0);
    }
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_144[0] = '\x01';
    cVar3 = FUN_1402c82d0(&local_498,"Quasar",0);
    while (cVar3 != '\0') {
      lVar6 = param_1;
      FUN_14016bef0(param_1,&local_498);
      *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) | 0x800;
      if (*(undefined8 **)(param_1 + 400) == *(undefined8 **)(param_1 + 0x198)) {
        FUN_14001e3c0(param_1 + 0x188);
      }
      else {
        seCatObject<seGalaxy>::seCatObject<seGalaxy>_Constructor_or_Destructor
                  (lVar6,*(undefined8 **)(param_1 + 400),param_1 + 0x20);
        *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + 0x168;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      cVar3 = FUN_1402c82d0(&local_498,"Quasar",0);
    }
    FUN_140464f50(param_1 + 0x28);
    *(undefined2 *)(param_1 + 0xd8) = 1;
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_244 = local_480;
    local_144[0] = '\x01';
    while (cVar3 = FUN_1402c52b0(&local_498,"Remove"), cVar3 != '\0') {
      plVar7 = &local_498;
      cVar3 = FUN_1402c7120(plVar7,param_1 + 0xf8,0);
      if (cVar3 == '\0') goto LAB_14016bc87;
      *(undefined8 *)(param_1 + 0xe0) = local_50;
      iVar4 = (int)local_450 + -1;
      if ((iVar4 < 0) || (local_480 <= iVar4)) {
        uVar8 = 0;
      }
      else {
        plVar7 = (longlong *)((longlong)iVar4 * 5);
        uVar8 = *(undefined4 *)(local_498 + 0x1c + (longlong)iVar4 * 0x28);
      }
      *(undefined4 *)(param_1 + 0xec) = uVar8;
      *(undefined4 *)(param_1 + 0xe8) = uVar8;
      if (*(undefined8 **)(param_1 + 400) == *(undefined8 **)(param_1 + 0x198)) {
        FUN_14001e3c0(param_1 + 0x188);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
      else {
        seCatObject<seGalaxy>::seCatObject<seGalaxy>_Constructor_or_Destructor
                  (plVar7,*(undefined8 **)(param_1 + 400),param_1 + 0x20);
        *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + 0x168;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
    }
    if ((local_ef & 1) != 0) {
      if (local_144[local_450._4_4_] == '\0') {
        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Remove");
      }
      else {
        uStack_4d0 = 0;
        local_4c8 = 0.0;
        uStack_4c0 = 0xf;
        local_4d8 = 0;
        iVar4 = local_444[local_450._4_4_];
        if ((-1 < iVar4) && (iVar4 < local_480)) {
          if (1 < iVar4) {
            iVar4 = iVar4 + -1;
          }
          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Remove",
                        *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
        }
      }
    }
  }
LAB_14016bc87:
  local_60 = 0;
  ppppuVar5 = &local_70;
  if (0xf < local_58) {
    ppppuVar5 = local_70;
  }
  *(undefined1 *)ppppuVar5 = 0;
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
    goto LAB_14016becc;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_14016becc;
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_14016becc;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    lVar6 = local_498;
    if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
       (lVar6 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar6) - 8U)) {
LAB_14016becc:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  return;
}



/* 14016bef0  FUN_14016bef0  size=6850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014016d83b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 6850 bytes, 1615 instrs, 248 branches; api: FUN_14014aa00; resolves:
   GlobClusters; text: "Galaxy "%s" no RA  value, random value %g assigned " "Galaxy "%s" no Dec
   value, random value %g assigned " "Syntax error '%s' " "DistLy" "Radius" "Galaxy "%s" has too
   displaced Dec (%g) compared to the original Dec (%..."; callers: 2, callees: 28 */

undefined8 FUN_14016bef0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  bool bVar2;
  undefined8 uVar3;
  double dVar4;
  byte ****ppppbVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  byte ****ppppbVar14;
  undefined8 *puVar15;
  ushort uVar16;
  longlong *plVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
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
  double dVar26;
  double dVar27;
  double extraout_XMM0_Qa_20;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStackY_1f8 [32];
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  double local_1a0;
  double local_198 [6];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148 [4];
  undefined4 local_128;
  longlong local_120 [4];
  byte ****local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  
  local_e0 = DAT_140759980 ^ (ulonglong)auStackY_1f8;
  *(longlong *)(param_1 + 0xe0) = param_2[0x89];
  iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
    uVar25 = 0;
  }
  else {
    uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
  }
  *(undefined4 *)(param_1 + 0xec) = uVar25;
  *(undefined4 *)(param_1 + 0xe8) = uVar25;
  *(undefined2 *)(param_1 + 0xd8) = 0;
  FUN_14001caa0(param_1 + 0x20);
  FUN_1402c7850(param_2,param_1 + 0xf8,0);
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0xf;
  local_100 = (byte ****)0x0;
  local_198[3] = -9.999999680285692e+37;
  local_198[4] = 0.0;
  local_198[5] = 0.0;
  local_198[0] = -9.999999680285692e+37;
  local_198[1] = 0.0;
  local_198[2] = 0.0;
  local_1a0 = 0.0;
  fVar35 = 0.0;
  local_1ac = 0.0;
  local_1a8 = 0.0;
  local_1b0 = 0.0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e00c);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e00c);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa,local_198 + 3,3);
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e010);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14067e010);
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_00,local_198,3);
  }
  if (local_198[3] == -9.999999680285692e+37) {
    uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
    local_198[3] = (double)uVar12 * 24.0 * 2.3283064365386963e-10;
    if (*(char *)(param_1 + 0x1b9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_148);
      iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
        uVar25 = 0;
      }
      else {
        uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
      }
      plVar17 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar17 = (longlong *)*plVar17;
      }
      FUN_14029ddb0(plVar17,uVar25);
      if (0xf < local_148[3]) {
        if ((0xfff < local_148[3] + 1) &&
           (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if (local_198[0] == -9.999999680285692e+37) {
    uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
    local_198[0] = (double)uVar12 * 180.0 * 2.3283064365386963e-10 - 90.0;
    if (*(char *)(param_1 + 0x1b9) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_148);
      iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54)
      ;
      if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
        uVar25 = 0;
      }
      else {
        uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
      }
      plVar17 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar17 = (longlong *)*plVar17;
      }
      FUN_14029ddb0(plVar17,uVar25);
      if (0xf < local_148[3]) {
        if ((0xfff < local_148[3] + 1) &&
           (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e084);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,&DAT_14067e084);
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_1406800e0,&local_1a0);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
      }
    }
  }
  cVar6 = FUN_1402c53c0(param_2,"DistLy");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"DistLy");
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_1406800e0,&local_1a0)
        ;
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  if (cVar6 != '\0') {
    local_1a0 = local_1a0 * 0.3066011287849475;
  }
  cVar6 = FUN_1402c53c0(param_2,"Radius");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"Radius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x48,1);
  }
  cVar6 = FUN_1402c53c0(param_2,"RadiusLy");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_04,"RadiusLy");
  }
  else {
    cVar6 = FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0x48,1);
  }
  if (cVar6 != '\0') {
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * 0.30660114;
  }
  cVar6 = FUN_1402c53c0(param_2,"AbsMagn");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_05,"AbsMagn");
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c,&local_1b4)
        ;
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  if (cVar6 != '\0') {
    if (local_1b4 == -1e+38) {
      uVar25 = 0;
    }
    else {
      uVar25 = FUN_1405eca10();
    }
    *(undefined4 *)(param_1 + 0x44) = uVar25;
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e0b8);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_14067e0b8);
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c,&local_1b4)
        ;
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  if (cVar6 != '\0') {
    if (local_1b4 == -1e+38) {
      uVar25 = 0;
    }
    else {
      FUN_1405eb800();
      uVar25 = FUN_1405eca10();
    }
    *(undefined4 *)(param_1 + 0x44) = uVar25;
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_07,&DAT_14067e0c0);
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c,&local_1b4)
        ;
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  if (cVar6 != '\0') {
    *(float *)(param_1 + 0x44) = local_1b4;
  }
  cVar6 = FUN_1402c53c0(param_2,"Luminosity");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_08,"Luminosity");
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c,&local_1b4)
        ;
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28),"Syntax error \'%s\'\n")
        ;
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  if (cVar6 != '\0') {
    *(float *)(param_1 + 0x44) = local_1b4;
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_09,&DAT_14067e0d4);
    uVar19 = 0xf;
    uVar20 = 0;
  }
  else {
    cVar6 = FUN_1402c8860(extraout_XMM0_Qa_09,&local_100,1);
    uVar19 = local_e8;
    uVar20 = local_f0;
  }
  ppppbVar5 = local_100;
  if (cVar6 != '\0') {
    if (uVar20 < 2) {
      uVar16 = 0;
    }
    else {
      ppppbVar14 = (byte ****)&local_100;
      if (0xf < uVar19) {
        ppppbVar14 = local_100;
      }
      bVar11 = *(byte *)ppppbVar14;
      if (bVar11 == 0x45) {
        ppppbVar14 = (byte ****)&local_100;
        if (0xf < uVar19) {
          ppppbVar14 = local_100;
        }
        uVar16 = 0;
        if ('/' < (char)*(byte *)((longlong)ppppbVar14 + 1)) {
          ppppbVar14 = (byte ****)&local_100;
          if (0xf < uVar19) {
            ppppbVar14 = local_100;
          }
          if ((char)*(byte *)((longlong)ppppbVar14 + 1) < '8') {
            ppppbVar14 = (byte ****)&local_100;
            if (0xf < uVar19) {
              ppppbVar14 = local_100;
            }
            uVar16 = (short)(char)*(byte *)((longlong)ppppbVar14 + 1) - 0x2f;
          }
        }
      }
      else if (bVar11 == 0x49) {
        ppppbVar14 = (byte ****)&local_100;
        if (0xf < uVar19) {
          ppppbVar14 = local_100;
        }
        if (uVar20 == 3) {
          bVar21 = *(byte *)ppppbVar14 < 0x49;
          if (((*(byte *)ppppbVar14 == 0x49) &&
              (bVar21 = *(byte *)((longlong)ppppbVar14 + 1) < 0x72,
              *(byte *)((longlong)ppppbVar14 + 1) == 0x72)) &&
             (bVar21 = *(byte *)((longlong)ppppbVar14 + 2) < 0x72,
             *(byte *)((longlong)ppppbVar14 + 2) == 0x72)) {
            uVar12 = 0;
          }
          else {
            uVar12 = -(uint)bVar21 | 1;
          }
          uVar16 = 0;
          if (uVar12 == 0) {
            uVar16 = 0x10;
          }
        }
        else {
          uVar16 = 0;
        }
      }
      else {
        uVar16 = 0;
        if (bVar11 == 0x53) {
          ppppbVar14 = (byte ****)&local_100;
          if (0xf < uVar19) {
            ppppbVar14 = local_100;
          }
          if (*(byte *)((longlong)ppppbVar14 + 1) == 0x30) {
            uVar16 = 9;
          }
          else {
            uVar16 = 0;
            if (*(byte *)((longlong)ppppbVar14 + 1) == 0x42) {
              if (2 < uVar20) {
                ppppbVar14 = (byte ****)&local_100;
                if (0xf < uVar19) {
                  ppppbVar14 = local_100;
                }
                uVar16 = 0;
                if ('`' < (char)*(byte *)((longlong)ppppbVar14 + 2)) {
                  ppppbVar14 = (byte ****)&local_100;
                  if (0xf < uVar19) {
                    ppppbVar14 = local_100;
                  }
                  uVar16 = 0;
                  if ((char)*(byte *)((longlong)ppppbVar14 + 2) < 'e') {
                    ppppbVar14 = (byte ****)&local_100;
                    if (0xf < uVar19) {
                      ppppbVar14 = local_100;
                    }
                    uVar16 = (short)(char)*(byte *)((longlong)ppppbVar14 + 2) - 0x54;
                  }
                }
              }
            }
            else {
              ppppbVar14 = (byte ****)&local_100;
              if (0xf < uVar19) {
                ppppbVar14 = local_100;
              }
              if ('`' < (char)*(byte *)((longlong)ppppbVar14 + 1)) {
                ppppbVar14 = (byte ****)&local_100;
                if (0xf < uVar19) {
                  ppppbVar14 = local_100;
                }
                uVar16 = 0;
                if ((char)*(byte *)((longlong)ppppbVar14 + 1) < 'e') {
                  ppppbVar14 = (byte ****)&local_100;
                  if (0xf < uVar19) {
                    ppppbVar14 = local_100;
                  }
                  uVar16 = (short)(char)*(byte *)((longlong)ppppbVar14 + 1) - 0x57;
                }
              }
            }
          }
        }
      }
    }
    *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xff00;
    *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) | uVar16;
  }
  FUN_1402c7a30(param_2,"SolFade");
  cVar6 = FUN_1402c53c0(param_2,"GlobClusters");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"GlobClusters");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_10,param_1 + 0x8c);
  }
  cVar6 = FUN_1402c53c0(param_2,"ModelBright");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"ModelBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_11,param_1 + 0x9c);
  }
  cVar6 = FUN_1402c53c0(param_2,"ModelGamma");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"ModelGamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_12,param_1 + 0xa0);
  }
  cVar6 = FUN_1402c53c0(param_2,"ModelColor");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"ModelColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_13,param_1 + 0xa4);
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e124);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_14,&DAT_14067e124);
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c);
        cVar6 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28));
        cVar6 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
  }
  cVar7 = FUN_1402c53c0(param_2,"Pitch");
  if (cVar7 == '\0') {
    cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_15,"Pitch");
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c);
        cVar7 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28));
        cVar7 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar7 = '\0';
      }
    }
    else {
      cVar7 = '\0';
    }
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e130);
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_16,&DAT_14067e130);
  }
  else {
    iVar13 = (int)param_2[9];
    lVar18 = (longlong)iVar13;
    if (iVar13 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar13 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar18 * 0x28) == 7) {
        iVar13 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28),&DAT_14069165c);
        cVar8 = iVar13 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar17 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar1 + 0x1c + lVar18 * 0x28));
        cVar8 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar18 * 0x28));
        cVar8 = '\0';
      }
    }
    else {
      cVar8 = '\0';
    }
  }
  cVar9 = FUN_1402c53c0(param_2,&DAT_14067e138);
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_17,&DAT_14067e138);
  }
  else {
    cVar9 = FUN_1402c6f00(extraout_XMM0_Qa_17,&local_168);
  }
  cVar10 = FUN_1402c53c0(param_2,&DAT_14067e140);
  if (cVar10 == '\0') {
    cVar10 = FUN_1402c4fd0(extraout_XMM0_Qa_18,&DAT_14067e140);
  }
  else {
    cVar10 = FUN_1402c6f00(extraout_XMM0_Qa_18,&local_158);
  }
  if (((cVar6 == '\0') || (cVar7 == '\0')) || (cVar8 == '\0')) {
    if (cVar9 == '\0') {
      if (cVar10 == '\0') {
        if (cVar6 == '\0') {
          uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
          local_1ac = 180.0 - (float)uVar12 * 360.0 * 2.3283064e-10;
        }
        if (cVar7 == '\0') {
          uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
          local_1a8 = 180.0 - (float)uVar12 * 360.0 * 2.3283064e-10;
        }
        if (cVar8 == '\0') {
          uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
          local_1b0 = 180.0 - (float)uVar12 * 360.0 * 2.3283064e-10;
        }
        puVar15 = (undefined8 *)
                  FUN_14001be10(local_120,0x24,local_1a8 * 0.017453292,local_1b0 * 0.017453292);
        goto LAB_14016d181;
      }
      *(float *)(param_1 + 0x58) = (float)local_158;
      *(float *)(param_1 + 100) = uStack_150._4_4_;
      *(float *)(param_1 + 0x60) = (float)uStack_150;
      *(float *)(param_1 + 0x5c) = local_158._4_4_;
      fVar22 = (float)local_158 * (float)local_158 + local_158._4_4_ * local_158._4_4_ +
               (float)uStack_150 * (float)uStack_150 + uStack_150._4_4_ * uStack_150._4_4_;
      if (fVar22 < 0.0) {
        fVar22 = (float)FUN_1405eeca0();
      }
      else {
        fVar22 = SQRT(fVar22);
      }
      fVar22 = 1.0 / fVar22;
      *(float *)(param_1 + 0x58) = fVar22 * *(float *)(param_1 + 0x58);
      *(float *)(param_1 + 0x5c) = fVar22 * *(float *)(param_1 + 0x5c);
      *(float *)(param_1 + 0x60) = fVar22 * *(float *)(param_1 + 0x60);
      *(float *)(param_1 + 100) = fVar22 * *(float *)(param_1 + 100);
    }
    else {
      fVar34 = local_168._4_4_ * _DAT_140855068;
      fVar22 = (float)uStack_160 * _DAT_140855074;
      fVar28 = uStack_160._4_4_ * _DAT_140855080;
      fVar32 = local_168._4_4_ * _DAT_140855064;
      fVar23 = (float)uStack_160 * _DAT_140855070;
      fVar29 = uStack_160._4_4_ * _DAT_14085507c;
      fVar33 = local_168._4_4_ * _DAT_140855060;
      fVar31 = (float)uStack_160 * _DAT_14085506c;
      fVar30 = uStack_160._4_4_ * _DAT_140855078;
      fVar24 = (float)FUN_1405ee1b0();
      uVar25 = FUN_1405ea8a0();
      *(undefined4 *)(param_1 + 0x58) = uVar25;
      *(float *)(param_1 + 0x5c) = fVar24 * (fVar33 + fVar31 + fVar30);
      *(float *)(param_1 + 0x60) = fVar24 * (fVar32 + fVar23 + fVar29);
      *(float *)(param_1 + 100) = fVar24 * (fVar34 + fVar22 + fVar28);
      fVar22 = *(float *)(param_1 + 0x58);
      fVar23 = *(float *)(param_1 + 0x5c);
      fVar24 = *(float *)(param_1 + 0x60);
      fVar28 = *(float *)(param_1 + 100);
      fVar31 = (DAT_140798ee4 * fVar22 + DAT_140798ed8 * fVar28 + DAT_140798ee0 * fVar23) -
               DAT_140798edc * fVar24;
      fVar30 = (DAT_140798ee0 * fVar22 + DAT_140798ed8 * fVar24 + DAT_140798edc * fVar28) -
               DAT_140798ee4 * fVar23;
      fVar29 = (DAT_140798edc * fVar22 + DAT_140798ed8 * fVar23 + DAT_140798ee4 * fVar24) -
               DAT_140798ee0 * fVar28;
      fVar22 = ((DAT_140798ed8 * fVar22 - DAT_140798edc * fVar23) - DAT_140798ee0 * fVar24) -
               DAT_140798ee4 * fVar28;
      *(float *)(param_1 + 0x58) = fVar22;
      *(float *)(param_1 + 0x5c) = fVar29;
      *(float *)(param_1 + 0x60) = fVar30;
      *(float *)(param_1 + 100) = fVar31;
      fVar22 = fVar22 * fVar22 + fVar29 * fVar29 + fVar30 * fVar30 + fVar31 * fVar31;
      if (fVar22 < 0.0) {
        fVar22 = (float)FUN_1405eeca0();
      }
      else {
        fVar22 = SQRT(fVar22);
      }
      fVar22 = 1.0 / fVar22;
      *(float *)(param_1 + 0x58) = fVar22 * *(float *)(param_1 + 0x58);
      *(float *)(param_1 + 0x5c) = fVar22 * *(float *)(param_1 + 0x5c);
      *(float *)(param_1 + 0x60) = fVar22 * *(float *)(param_1 + 0x60);
      *(float *)(param_1 + 100) = fVar22 * *(float *)(param_1 + 100);
    }
  }
  else {
    local_128 = 0x3f800000;
    local_148[2] = 0x3f800000;
    local_148[0] = 0x3f800000;
    local_148[3] = 0;
    local_148[1] = 0;
    FUN_1404446b0();
    puVar15 = (undefined8 *)FUN_14001ba70(local_120,local_148);
LAB_14016d181:
    uVar3 = puVar15[1];
    *(undefined8 *)(param_1 + 0x58) = *puVar15;
    *(undefined8 *)(param_1 + 0x60) = uVar3;
  }
  cVar6 = FUN_1402c53c0(param_2,"Randomize");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"Randomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_19,param_1 + 0x7c);
  }
  dVar4 = local_1a0;
  FUN_140143000(local_198[0]);
  FUN_140143000(local_198[3]);
  dVar26 = (double)FUN_1405ea080();
  dVar27 = (double)FUN_1405ed8d0();
  *(float *)(param_1 + 0x4c) = (float)(dVar27 * dVar4 * dVar26);
  dVar27 = (double)FUN_1405ed8d0();
  *(float *)(param_1 + 0x50) = (float)(dVar27 * dVar4);
  FUN_1405ea080();
  *(float *)(param_1 + 0x54) = (float)(extraout_XMM0_Qa_20 * dVar4 * dVar26);
  fVar22 = *(float *)(param_1 + 0x48);
  bVar21 = *(float *)(param_1 + 0x44) == 0.0;
  bVar2 = 0.0 < *(float *)(param_1 + 0x44);
  if (0.0 <= fVar22) {
    if (bVar2 || bVar21) goto LAB_14016d834;
    if (0.0 < fVar22) {
      bVar11 = (byte)*(undefined2 *)(param_1 + 0x30);
      if (bVar11 - 1 < 8) {
        fVar35 = fVar22 * fVar22 * 1000.0 * (float)(int)(9 - (uint)bVar11) * 0.3;
      }
      else if (bVar11 - 9 < 7) {
        fVar35 = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) * 30.0;
      }
      else if (bVar11 == 0x10) {
        uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar12;
        fVar35 = (float)uVar12 * 5.0 * 2.3283064e-10 *
                 *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) * 300.0;
      }
      else {
        fVar35 = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) * 1000.0;
      }
    }
    *(float *)(param_1 + 0x44) = fVar35;
    if (*(char *)(param_1 + 0x1b8) == '\0') goto LAB_14016d834;
    local_120[0] = 0;
    local_120[1] = 0;
    local_120[2] = 0;
    local_120[3] = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while ((&PTR_DAT_1406863b0)[(byte)*(undefined2 *)(param_1 + 0x30)][lVar18] != '\0');
    FUN_14001ae90(local_120);
    (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_148);
    iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
    }
    plVar17 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar17 = (longlong *)*plVar17;
    }
    FUN_14029ddb0(plVar17,uVar25);
    if (0xf < local_148[3]) {
      if ((0xfff < local_148[3] + 1) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_148[2] = 0;
    local_148[3] = 0xf;
    local_148[0] = local_148[0] & 0xffffffffffffff00;
    if ((ulonglong)local_120[3] < 0x10) goto LAB_14016d834;
    if ((0xfff < local_120[3] + 1U) &&
       (0x1f < (local_120[0] - *(longlong *)(local_120[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (bVar2 || bVar21) {
    FUN_140464db0();
    *(undefined4 *)(param_1 + 0x48) = extraout_XMM0_Da_00;
    if (*(char *)(param_1 + 0x1b8) == '\0') goto LAB_14016d834;
    local_120[0] = 0;
    local_120[1] = 0;
    local_120[2] = 0;
    local_120[3] = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while ((&PTR_DAT_1406863b0)[(byte)*(undefined2 *)(param_1 + 0x30)][lVar18] != '\0');
    FUN_14001ae90(local_120);
    (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_148);
    iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
    }
    plVar17 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar17 = (longlong *)*plVar17;
    }
    FUN_14029ddb0(plVar17,uVar25);
    if (0xf < local_148[3]) {
      if ((0xfff < local_148[3] + 1) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_148[2] = 0;
    local_148[3] = 0xf;
    local_148[0] = local_148[0] & 0xffffffffffffff00;
    if ((ulonglong)local_120[3] < 0x10) goto LAB_14016d834;
    if ((0xfff < local_120[3] + 1U) &&
       (0x1f < (local_120[0] - *(longlong *)(local_120[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    bVar11 = (byte)*(undefined2 *)(param_1 + 0x30);
    if (bVar11 - 1 < 8) {
      uVar25 = 0x518bb2c9;
    }
    else if (bVar11 - 9 < 7) {
      uVar25 = 0x518bb2c9;
    }
    else {
      uVar25 = 0x501502f9;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar25;
    FUN_140464db0();
    *(undefined4 *)(param_1 + 0x48) = extraout_XMM0_Da;
    if (*(char *)(param_1 + 0x1b9) == '\0') goto LAB_14016d834;
    local_120[0] = 0;
    local_120[1] = 0;
    local_120[2] = 0;
    local_120[3] = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while ((&PTR_DAT_1406863b0)[bVar11][lVar18] != '\0');
    FUN_14001ae90(local_120);
    (*(code *)**(undefined8 **)(param_1 + 0x20))(param_1 + 0x20,local_148);
    iVar13 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar13 * 0x28);
    }
    plVar17 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar17 = (longlong *)*plVar17;
    }
    FUN_14029ddb0(plVar17,uVar25);
    if (0xf < local_148[3]) {
      if ((0xfff < local_148[3] + 1) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_148[2] = 0;
    local_148[3] = 0xf;
    local_148[0] = local_148[0] & 0xffffffffffffff00;
    if ((ulonglong)local_120[3] < 0x10) goto LAB_14016d834;
    if ((0xfff < local_120[3] + 1U) &&
       (0x1f < (local_120[0] - *(longlong *)(local_120[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  local_148[3] = 0xf;
  local_148[2] = 0;
  thunk_FUN_14014aa00();
LAB_14016d834:
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  if (0xf < uVar19) {
    ppppbVar14 = ppppbVar5;
    if ((0xfff < uVar19 + 1) &&
       (ppppbVar14 = (byte ****)ppppbVar5[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar5 + (-8 - (longlong)ppppbVar14)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppbVar14);
  }
  return 1;
}



/* 14016d9d0  seGalaxyCatalog::vfunction4  size=76 */

/* [analysis] engine; 76 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seGalaxyCatalog::vfunction4(seGalaxyCatalog *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * 0x168 + *(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x180;
  if (*(longlong *)(lVar1 + 0xe8) != 0) {
    FUN_1401a9d80(*(undefined8 *)&(this->seGalaxyCatalog_data).field_0x38,lVar1 + 0xd8,param_1,
                  *(undefined8 *)(lVar1 + 0xc0),*(undefined4 *)(lVar1 + 200));
  }
  return;
}



/* 14016da30  seGalaxyCatalog::vfunction9  size=40 */

/* [analysis] engine; 40 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seGalaxyCatalog::vfunction9(seGalaxyCatalog *this,int param_1)

{
  return *(undefined1 *)
          (*(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x198 + 0x24 +
          (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0xb0 + 0xc + *(longlong *)&(this->seGalaxyCatalog_data).field_0x60)
          * 0x28);
}



/* 14016da60  seGalaxyCatalog::vfunction8  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seGalaxyCatalog::vfunction8(seGalaxyCatalog *this,int param_1)

{
  return *(undefined4 *)
          ((longlong)param_1 * 0xb0 + 0x10 + *(longlong *)&(this->seGalaxyCatalog_data).field_0x60);
}



/* 14016da80  seGalaxyCatalog::vfunction7  size=49 */

/* [analysis] engine; 49 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

longlong * __thiscall seGalaxyCatalog::vfunction7(seGalaxyCatalog *this,int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)
          *(ushort *)
           ((longlong)param_1 * 0xb0 + 0xc + *(longlong *)&(this->seGalaxyCatalog_data).field_0x60);
  lVar1 = *(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x198;
  plVar2 = (longlong *)(lVar1 + uVar3 * 0x28);
  if (0xf < *(ulonglong *)(lVar1 + 0x18 + uVar3 * 0x28)) {
    plVar2 = (longlong *)*plVar2;
  }
  return plVar2;
}



/* 14016dac0  seGalaxyCatalog::vfunction6  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seGalaxyCatalog::vfunction6(seGalaxyCatalog *this,int param_1)

{
  return *(undefined8 *)
          ((longlong)param_1 * 0xb0 + *(longlong *)&(this->seGalaxyCatalog_data).field_0x60);
}



/* 14016dae0  seGalaxyCatalog::vfunction3  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seGalaxyCatalog::vfunction3(void)

{
  return 1;
}



/* 14016daf0  seGalaxyCatalog::vfunction2  size=1353 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1353 bytes, 331 instrs, 46 branches; api: FUN_14014aa00; text: "Galaxy "%s"
   has too displaced RA (%g) compared to the original RA (%g)..." "Galaxy "%s" has too displaced Dec
   (%g) compared to the original Dec (%..."; callers: 0, callees: 4 */

undefined8 __thiscall
seGalaxyCatalog::vfunction2(seGalaxyCatalog *this,undefined8 *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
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
  uVar1 = *(ushort *)(param_2 + 2);
  if ((char)uVar1 != '\0') {
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xff00;
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | uVar1 & 0xff;
  }
  if (*(float *)((longlong)param_2 + 0x24) != -1e+38) {
    *(float *)((longlong)param_1 + 0x24) = *(float *)((longlong)param_2 + 0x24);
  }
  if (*(float *)(param_2 + 5) != -1e+38) {
    *(float *)(param_1 + 5) = *(float *)(param_2 + 5);
  }
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar5 = *(int *)(*(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x198 + 0x20 +
                      (ulonglong)*(ushort *)((longlong)param_2 + 0xba) * 0x28);
      if (DAT_140807ba0 < iVar5) {
        iVar5 = DAT_140807ba0;
      }
      if (iVar5 < 1) goto LAB_14016df29;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_14016df29;
    if ((*(float *)((longlong)param_1 + 0x2c) != -1e+38) &&
       (*(float *)((longlong)param_2 + 0x2c) != -1e+38)) {
      local_e8 = *(undefined8 *)((longlong)param_1 + 0x2c);
      local_e0 = *(undefined4 *)((longlong)param_1 + 0x34);
      FUN_140444510(&local_d8,&local_e8);
      local_e8 = *(undefined8 *)((longlong)param_2 + 0x2c);
      local_e0 = *(undefined4 *)((longlong)param_2 + 0x34);
      FUN_140444510(&local_c8,&local_e8);
      if (ABS(local_d8 + local_c8) * 0.01 < ABS(local_d8 - local_c8)) {
        (**(code **)*param_1)(param_1,local_98);
        (**(code **)*param_2)(param_2,&local_b8);
        plVar4 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x198 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 0xba) * 0x28);
        if (0xf < (ulonglong)plVar4[3]) {
          plVar4 = (longlong *)*plVar4;
        }
        FUN_14029d9b0(plVar4,*(undefined4 *)(param_2 + 0x19));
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
        plVar4 = (longlong *)
                 (*(longlong *)&(this->seCatalog<seGalaxy>_data).field_0x198 +
                 (ulonglong)*(ushort *)((longlong)param_2 + 0xba) * 0x28);
        if (0xf < (ulonglong)plVar4[3]) {
          plVar4 = (longlong *)*plVar4;
        }
        FUN_14029d9b0(plVar4,*(undefined4 *)(param_2 + 0x19));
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
LAB_14016df29:
  *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)((longlong)param_2 + 0x2c);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  uVar3 = param_2[8];
  param_1[7] = param_2[7];
  param_1[8] = uVar3;
  if (*(float *)((longlong)param_2 + 0x7c) != 1.0) {
    *(float *)((longlong)param_1 + 0x7c) = *(float *)((longlong)param_2 + 0x7c);
  }
  if (*(float *)(param_2 + 0x10) != -1e+38) {
    *(float *)(param_1 + 0x10) = *(float *)(param_2 + 0x10);
  }
  if (*(float *)((longlong)param_2 + 0x84) != -1e+38) {
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x8c);
    *(undefined8 *)((longlong)param_1 + 0x84) = *(undefined8 *)((longlong)param_2 + 0x84);
    *(undefined8 *)((longlong)param_1 + 0x8c) = uVar3;
  }
  if (*(float *)((longlong)param_2 + 0x5c) != -1e+38) {
    *(undefined8 *)((longlong)param_1 + 0x5c) = *(undefined8 *)((longlong)param_2 + 0x5c);
    uVar2 = *(undefined4 *)((longlong)param_2 + 100);
    *(undefined4 *)((longlong)param_1 + 100) = uVar2;
  }
  return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
}



/* 14016e050  seGalaxyCatalog::vfunction1  size=149 */

/* [analysis] engine; 149 bytes, 29 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall
seGalaxyCatalog::vfunction1(seGalaxyCatalog *this,undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  param_1[2] = *(undefined8 *)(param_2 + 0x18);
  param_1[3] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  param_1[4] = *(undefined8 *)(param_2 + 0x28);
  param_1[5] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  param_1[6] = *(undefined8 *)(param_2 + 0x38);
  param_1[7] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  param_1[8] = *(undefined8 *)(param_2 + 0x48);
  param_1[9] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x60);
  param_1[10] = *(undefined8 *)(param_2 + 0x58);
  param_1[0xb] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  param_1[0xc] = *(undefined8 *)(param_2 + 0x68);
  param_1[0xd] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x80);
  param_1[0xe] = *(undefined8 *)(param_2 + 0x78);
  param_1[0xf] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  param_1[0x10] = *(undefined8 *)(param_2 + 0x88);
  param_1[0x11] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xa0);
  param_1[0x12] = *(undefined8 *)(param_2 + 0x98);
  param_1[0x13] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xb0);
  param_1[0x14] = *(undefined8 *)(param_2 + 0xa8);
  param_1[0x15] = uVar1;
  *param_1 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined2 *)((longlong)param_1 + 0xc) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0xcc);
  return;
}



/* 14016e0f0  seGalaxyCatalog::~seGalaxyCatalog  size=44 */

/* [analysis] engine; 44 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seGalaxyCatalog::~seGalaxyCatalog(seGalaxyCatalog *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b9c0(&(this->seGalaxyCatalog_data).field_0x68);
  seCatalog<seGalaxy>::~seCatalog<seGalaxy>((seCatalog<seGalaxy> *)this);
  return;
}



/* 14016e130  FUN_14016e130  size=447 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 447 bytes, 66 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 * FUN_14016e130(void)

{
                    /* inlined constructor or destructor (approx location) for seCatalog<seGalaxy>
                        */
  DAT_1408295a0 = &seCatalog<seGalaxy>::vftable;
                    /* inlined constructor or destructor (approx location) for seCatObject<seGalaxy>
                        */
  _DAT_1408295c0 = &seCatObject<seGalaxy>::vftable;
  FUN_14001efc0();
  _DAT_1408296b0 = 7;
  _DAT_1408296a8 = 0;
  _DAT_1408296c8 = 0;
                    /* inlined constructor or destructor (approx location) for seGalaxyCatalog */
  _DAT_1408296d0 = 0xf;
  DAT_1408295a0 = (seCatalog<seGalaxy>_vftable *)&seGalaxyCatalog::vftable;
                    /* inlined constructor or destructor (approx location) for seGalOctree */
  _DAT_1408297c8 = 0;
  DAT_1408297b0 = &seGalOctree::vftable;
                    /* inlined constructor or destructor (approx location) for seGalPartVBO */
  _DAT_140829860 = &seGalPartVBO::vftable;
  uRam00000001408296a0 = 0;
  _DAT_140829698 = 0;
  uRam00000001408296c0 = 0;
  _DAT_1408296b8 = 0;
  uRam00000001408296e0 = 0;
  _DAT_1408296e8 = 0;
  uRam0000000140829700 = 0;
  _DAT_1408296f0 = 7;
  _DAT_140829820 = 0;
  _DAT_1408296d8 = 0;
  _DAT_140829708 = 0;
  _DAT_140829710 = 0xf;
  _DAT_1408296f8 = 0;
  DAT_140829728 = 0;
  DAT_140829730 = 0;
  uRam0000000140829738 = 0;
  DAT_140829740 = 0;
  uRam0000000140829748 = 0;
  _DAT_140829750 = 0;
  _DAT_14082975a = 1;
  _DAT_140829770 = 0;
  DAT_140829778 = 0;
  DAT_140829780 = 0;
  DAT_140829788 = 0;
  _DAT_1408297d0 = 0;
  uRam00000001408297d8 = 0;
  _DAT_1408297e0 = 0;
  _DAT_1408297e8 = 0;
  _DAT_1408297f0 = 0;
  _DAT_1408297f8 = 0;
  DAT_140829800 = 0;
  DAT_140829808 = 0;
  DAT_140829810 = 0;
  DAT_140829818 = 0;
  _DAT_140829828 = 0;
  DAT_140829838 = 0;
  DAT_140829830 = 0;
  DAT_140829840 = 0;
  DAT_140829850 = 0;
  _DAT_140829868 = 0;
  _DAT_140829870 = 0;
  _DAT_140829878 = 0;
  DAT_140829880 = 0;
  DAT_140829888 = 0;
  DAT_140829890 = 0;
  _DAT_140829798 = 0;
  DAT_1408297a8 = 0;
  DAT_140829790 = 0;
  _DAT_1408297a0 = 0;
  return &DAT_1408295a0;
}



/* 14016e300  FUN_14016e300  size=781 */

/* [analysis] engine; 781 bytes, 154 instrs, 16 branches; callers: 1, callees: 1 */

void FUN_14016e300(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  double dVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  fVar4 = DAT_14080b5a0;
  fVar3 = DAT_14075f7f0;
  uVar7 = (ulonglong)param_2;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_2 <= param_3) {
    lVar8 = uVar7 * 0xb0;
    do {
      lVar5 = DAT_1408297a8;
      dVar1 = (double)*(float *)(lVar8 + 0x24 + DAT_1408297a8);
      dVar13 = (double)*(float *)(lVar8 + 0x28 + DAT_1408297a8);
      dVar15 = (double)*(float *)(lVar8 + 0x2c + DAT_1408297a8);
      if (bVar2) {
        dVar10 = dVar15 - DAT_1419efb60;
        dVar12 = dVar1 - DAT_1419efb50;
        dVar14 = dVar13 - DAT_1419efb58;
        dVar14 = dVar14 * dVar14 + dVar12 * dVar12 + dVar10 * dVar10;
        if (dVar14 < 0.0) {
          dVar14 = (double)FUN_14014eb10();
        }
        else {
          auVar11._8_8_ = 0;
          auVar11._0_8_ = dVar14;
          auVar11 = sqrtpd(ZEXT816(0),auVar11);
          dVar14 = auVar11._0_8_;
        }
        if (dVar14 - (double)*(float *)(lVar8 + 0x6c + lVar5) <= DAT_1419efaf8) goto LAB_14016e441;
      }
      else {
LAB_14016e441:
        dVar1 = dVar1 - *(double *)(param_4 + 0x368);
        dVar13 = dVar13 - *(double *)(param_4 + 0x370);
        dVar15 = dVar15 - *(double *)(param_4 + 0x378);
        dVar10 = dVar13 * dVar13 + dVar1 * dVar1 + dVar15 * dVar15;
        dVar14 = (double)(fVar3 * fVar4 * *(float *)(lVar8 + 0x1c + lVar5)) / dVar10;
        if (((((double)DAT_14075f7f4 < dVar14) && (*(double *)(param_4 + 0x2b8) <= dVar14)) &&
            (dVar14 < *(double *)(param_4 + 0x2c0))) &&
           (dVar13 * DAT_1419d4c68 + dVar1 * DAT_1419d4c60 + dVar15 * DAT_1419d4c70 < 0.0)) {
          fVar9 = *(float *)(lVar8 + 0x20 + lVar5) * 0.2;
          dVar1 = dVar1 * *(double *)(param_4 + 0x380) + dVar13 * *(double *)(param_4 + 0x388) +
                  dVar15 * *(double *)(param_4 + 0x390);
          dVar13 = (double)*(float *)(param_4 + 0x398) * dVar10;
          dVar15 = (double)(fVar9 * fVar9);
          if ((dVar13 <= dVar15) &&
             (dVar13 = (double)*(float *)(param_4 + 0x39c) * dVar10, dVar15 <= dVar13)) {
            dVar13 = dVar15;
          }
          if (dVar10 - dVar1 * dVar1 <= dVar13) {
            *(double *)(param_4 + 0x2b8) = dVar14;
            *(undefined4 *)(param_4 + 8) = 1;
            *(undefined8 *)(param_4 + 0x10) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x18) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x24) = 0xffffffffffffffff;
            *(undefined4 *)(param_4 + 0x2c) = 0xffffffff;
            *(undefined8 *)(param_4 + 0x30) = 0xffffffffffffffff;
            *(undefined8 *)(param_4 + 0x38) = 0xffffffffffffffff;
            *(int *)(param_4 + 0x20) = (int)uVar7;
          }
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      lVar8 = lVar8 + 0xb0;
    } while ((int)uVar6 <= param_3);
  }
  return;
}



/* 14016e620  FUN_14016e620  size=1505 */

/* [analysis] engine; 1505 bytes, 337 instrs, 26 branches; callers: 1, callees: 1 */

void FUN_14016e620(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  double dVar17;
  undefined1 in_XMM3 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_68;
  
  lVar13 = (longlong)param_2;
  if (*(int *)(param_4 + 0x2d8) <= *(int *)(param_4 + 0x2dc)) {
    *(undefined2 *)(param_4 + 0x148) = 0x101;
    return;
  }
  local_68 = 0xffffffffffffffff;
  if (param_2 <= param_3) {
    iVar12 = param_2;
    if (3 < (param_3 - param_2) + 1) {
      iVar10 = param_2 + 2;
      lVar14 = lVar13 * 0xb0;
      lVar13 = (ulonglong)(((uint)((param_3 + -3) - param_2) >> 2) + 1) * 4 + lVar13;
      do {
        lVar11 = DAT_1408297a8 + lVar14;
        dVar7 = (double)*(float *)(lVar11 + 0x28) - *(double *)(param_4 + 0x68);
        dVar15 = (double)*(float *)(lVar11 + 0x2c) - *(double *)(param_4 + 0x70);
        dVar17 = (double)*(float *)(lVar11 + 0x24) - *(double *)(param_4 + 0x60);
        dVar7 = dVar7 * dVar7 + dVar17 * dVar17 + dVar15 * dVar15;
        if (dVar7 < 0.0) {
          uVar16 = FUN_14014eb10();
          auVar18._8_4_ = (int)extraout_XMM0_Qb;
          auVar18._0_8_ = uVar16;
          auVar18._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        }
        else {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = dVar7;
          auVar18 = sqrtpd(in_XMM3,auVar2);
        }
        if (auVar18._0_8_ <= (double)*(float *)(lVar11 + 0x6c) + *(double *)(param_4 + 0x130)) {
          local_68 = CONCAT44(local_68._4_4_,iVar12);
          if (*(int *)(param_4 + 0x2dc) < *(int *)(param_4 + 0x2d8)) {
            lVar9 = *(longlong *)(param_4 + 0x2e0);
            lVar8 = (longlong)*(int *)(param_4 + 0x2dc) * 0x60;
            *(longlong *)(lVar8 + lVar9) = lVar11;
            puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar9);
            *puVar1 = local_68;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            *(undefined8 *)(lVar8 + 8 + lVar9) = 0;
            *(float *)(lVar8 + 0x58 + lVar9) = (float)auVar18._0_8_;
            *(undefined8 *)(lVar8 + 0x50 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x48 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x40 + lVar9) = 0;
            *(int *)(param_4 + 0x2dc) = *(int *)(param_4 + 0x2dc) + 1;
          }
        }
        lVar11 = DAT_1408297a8 + 0xb0 + lVar14;
        dVar7 = (double)*(float *)(lVar11 + 0x28) - *(double *)(param_4 + 0x68);
        dVar15 = (double)*(float *)(lVar11 + 0x2c) - *(double *)(param_4 + 0x70);
        dVar17 = (double)*(float *)(lVar11 + 0x24) - *(double *)(param_4 + 0x60);
        dVar7 = dVar7 * dVar7 + dVar17 * dVar17 + dVar15 * dVar15;
        if (dVar7 < 0.0) {
          uVar16 = FUN_14014eb10();
          auVar19._8_4_ = (int)extraout_XMM0_Qb_00;
          auVar19._0_8_ = uVar16;
          auVar19._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar7;
          auVar19 = sqrtpd(auVar18,auVar3);
        }
        if (auVar19._0_8_ <= (double)*(float *)(lVar11 + 0x6c) + *(double *)(param_4 + 0x130)) {
          local_68 = CONCAT44(local_68._4_4_,iVar10 + -1);
          if (*(int *)(param_4 + 0x2dc) < *(int *)(param_4 + 0x2d8)) {
            lVar9 = *(longlong *)(param_4 + 0x2e0);
            lVar8 = (longlong)*(int *)(param_4 + 0x2dc) * 0x60;
            *(longlong *)(lVar8 + lVar9) = lVar11;
            puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar9);
            *puVar1 = local_68;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            *(undefined8 *)(lVar8 + 8 + lVar9) = 0;
            *(float *)(lVar8 + 0x58 + lVar9) = (float)auVar19._0_8_;
            *(undefined8 *)(lVar8 + 0x50 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x48 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x40 + lVar9) = 0;
            *(int *)(param_4 + 0x2dc) = *(int *)(param_4 + 0x2dc) + 1;
          }
        }
        lVar11 = DAT_1408297a8 + 0x160 + lVar14;
        dVar7 = (double)*(float *)(lVar11 + 0x28) - *(double *)(param_4 + 0x68);
        dVar15 = (double)*(float *)(lVar11 + 0x2c) - *(double *)(param_4 + 0x70);
        dVar17 = (double)*(float *)(lVar11 + 0x24) - *(double *)(param_4 + 0x60);
        dVar7 = dVar7 * dVar7 + dVar17 * dVar17 + dVar15 * dVar15;
        if (dVar7 < 0.0) {
          uVar16 = FUN_14014eb10();
          auVar20._8_4_ = (int)extraout_XMM0_Qb_01;
          auVar20._0_8_ = uVar16;
          auVar20._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = dVar7;
          auVar20 = sqrtpd(auVar19,auVar4);
        }
        if (auVar20._0_8_ <= (double)*(float *)(lVar11 + 0x6c) + *(double *)(param_4 + 0x130)) {
          local_68 = CONCAT44(local_68._4_4_,iVar10);
          if (*(int *)(param_4 + 0x2dc) < *(int *)(param_4 + 0x2d8)) {
            lVar9 = *(longlong *)(param_4 + 0x2e0);
            lVar8 = (longlong)*(int *)(param_4 + 0x2dc) * 0x60;
            *(longlong *)(lVar8 + lVar9) = lVar11;
            puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar9);
            *puVar1 = local_68;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            *(undefined8 *)(lVar8 + 8 + lVar9) = 0;
            *(float *)(lVar8 + 0x58 + lVar9) = (float)auVar20._0_8_;
            *(undefined8 *)(lVar8 + 0x50 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x48 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x40 + lVar9) = 0;
            *(int *)(param_4 + 0x2dc) = *(int *)(param_4 + 0x2dc) + 1;
          }
        }
        lVar11 = DAT_1408297a8 + 0x210 + lVar14;
        dVar7 = (double)*(float *)(lVar11 + 0x28) - *(double *)(param_4 + 0x68);
        dVar15 = (double)*(float *)(lVar11 + 0x2c) - *(double *)(param_4 + 0x70);
        dVar17 = (double)*(float *)(lVar11 + 0x24) - *(double *)(param_4 + 0x60);
        dVar7 = dVar7 * dVar7 + dVar17 * dVar17 + dVar15 * dVar15;
        if (dVar7 < 0.0) {
          uVar16 = FUN_14014eb10();
          in_XMM3._8_4_ = (int)extraout_XMM0_Qb_02;
          in_XMM3._0_8_ = uVar16;
          in_XMM3._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar7;
          in_XMM3 = sqrtpd(auVar20,auVar5);
        }
        if (in_XMM3._0_8_ <= (double)*(float *)(lVar11 + 0x6c) + *(double *)(param_4 + 0x130)) {
          local_68 = CONCAT44(local_68._4_4_,iVar10 + 1);
          if (*(int *)(param_4 + 0x2dc) < *(int *)(param_4 + 0x2d8)) {
            lVar9 = *(longlong *)(param_4 + 0x2e0);
            lVar8 = (longlong)*(int *)(param_4 + 0x2dc) * 0x60;
            *(longlong *)(lVar8 + lVar9) = lVar11;
            puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar9);
            *puVar1 = local_68;
            puVar1[1] = 0xffffffffffffffff;
            puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar9);
            *puVar1 = 0xffffffffffffffff;
            puVar1[1] = 0xffffffffffffffff;
            *(undefined8 *)(lVar8 + 8 + lVar9) = 0;
            *(float *)(lVar8 + 0x58 + lVar9) = (float)in_XMM3._0_8_;
            *(undefined8 *)(lVar8 + 0x50 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x48 + lVar9) = 0;
            *(undefined8 *)(lVar8 + 0x40 + lVar9) = 0;
            *(int *)(param_4 + 0x2dc) = *(int *)(param_4 + 0x2dc) + 1;
          }
        }
        lVar14 = lVar14 + 0x2c0;
        iVar12 = iVar12 + 4;
        iVar10 = iVar10 + 4;
      } while (iVar12 <= param_3 + -3);
      if (param_3 < iVar12) goto LAB_14016ebd7;
    }
    lVar13 = lVar13 * 0xb0;
    do {
      lVar14 = DAT_1408297a8 + lVar13;
      dVar7 = (double)*(float *)(lVar14 + 0x28) - *(double *)(param_4 + 0x68);
      dVar15 = (double)*(float *)(lVar14 + 0x2c) - *(double *)(param_4 + 0x70);
      dVar17 = (double)*(float *)(lVar14 + 0x24) - *(double *)(param_4 + 0x60);
      dVar7 = dVar7 * dVar7 + dVar17 * dVar17 + dVar15 * dVar15;
      if (dVar7 < 0.0) {
        uVar16 = FUN_14014eb10();
        in_XMM3._8_4_ = (int)extraout_XMM0_Qb_03;
        in_XMM3._0_8_ = uVar16;
        in_XMM3._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_03 >> 0x20);
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar7;
        in_XMM3 = sqrtpd(in_XMM3,auVar6);
      }
      if (in_XMM3._0_8_ <= (double)*(float *)(lVar14 + 0x6c) + *(double *)(param_4 + 0x130)) {
        local_68 = CONCAT44(local_68._4_4_,iVar12);
        if (*(int *)(param_4 + 0x2dc) < *(int *)(param_4 + 0x2d8)) {
          lVar11 = *(longlong *)(param_4 + 0x2e0);
          lVar9 = (longlong)*(int *)(param_4 + 0x2dc) * 0x60;
          puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar11);
          *puVar1 = 0xffffffffffffffff;
          puVar1[1] = 0xffffffffffffffff;
          *(longlong *)(lVar9 + lVar11) = lVar14;
          puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar11);
          *puVar1 = local_68;
          puVar1[1] = 0xffffffffffffffff;
          *(undefined8 *)(lVar9 + 8 + lVar11) = 0;
          puVar1 = (undefined8 *)(lVar9 + 0x30 + lVar11);
          *puVar1 = 0xffffffffffffffff;
          puVar1[1] = 0xffffffffffffffff;
          *(float *)(lVar9 + 0x58 + lVar11) = (float)in_XMM3._0_8_;
          *(undefined8 *)(lVar9 + 0x50 + lVar11) = 0;
          *(undefined8 *)(lVar9 + 0x48 + lVar11) = 0;
          *(undefined8 *)(lVar9 + 0x40 + lVar11) = 0;
          *(int *)(param_4 + 0x2dc) = *(int *)(param_4 + 0x2dc) + 1;
        }
      }
      lVar13 = lVar13 + 0xb0;
      iVar12 = iVar12 + 1;
    } while (iVar12 <= param_3);
  }
LAB_14016ebd7:
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e74) = *(int *)(DAT_14080b510 + 0x9e74) + (param_3 - param_2) + 1;
  UNLOCK();
  return;
}



/* 14016ec10  FUN_14016ec10  size=1177 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1177 bytes, 209 instrs, 19 branches; callers: 1, callees: 2 */

void FUN_14016ec10(double param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  bool bVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  
  uVar15 = (ulonglong)param_2;
  if ((DAT_1419f1ec8 == '\0') ||
     (((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)) || (_DAT_1419f03b8 < DAT_1419efaf8)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    if (param_2 <= param_3) {
      lVar17 = uVar15 * 0xb0;
      fVar21 = DAT_14080b5a0;
      do {
        lVar16 = DAT_1408297a8 + lVar17;
        dVar8 = (double)*(float *)(lVar16 + 0x24);
        dVar9 = (double)*(float *)(lVar16 + 0x28);
        dVar19 = (double)*(float *)(lVar16 + 0x2c);
        if ((!bVar10) ||
           (dVar6 = dVar9 - DAT_1419efb58, dVar18 = dVar8 - DAT_1419efb50,
           dVar5 = dVar19 - DAT_1419efb60, param_1 = dVar6 * dVar6 + dVar18 * dVar18 + dVar5 * dVar5
           , param_1 < DAT_1419efb00)) {
          dVar19 = dVar19 - DAT_1419d4740;
          dVar8 = dVar8 - DAT_1419d4730;
          dVar9 = dVar9 - DAT_1419d4738;
          dVar6 = dVar9 * dVar9 + dVar8 * dVar8 + dVar19 * dVar19;
          dVar5 = dVar9 * DAT_1419d4c68 + dVar8 * DAT_1419d4c60 + dVar19 * DAT_1419d4c70;
          if ((0.0 < -dVar5 || -dVar5 == 0.0) &&
             (fVar20 = (fVar21 * *(float *)(lVar16 + 0x1c)) / (float)dVar6, DAT_1407611f4 <= fVar20)
             ) {
            if (!bVar10) {
              pfVar12 = (float *)&DAT_1419d57d8;
              pfVar11 = (float *)&DAT_1419d5794;
              do {
                if (*(float *)(lVar16 + 0x24) * pfVar11[-1] + *(float *)(lVar16 + 0x28) * *pfVar11 +
                    *(float *)(lVar16 + 0x2c) * pfVar11[1] + *pfVar12 <= -*(float *)(lVar16 + 0x4c))
                goto LAB_14016f010;
                pfVar11 = pfVar11 + 3;
                pfVar12 = pfVar12 + 1;
              } while ((longlong)pfVar11 < 0x1419d57d0);
            }
            FUN_140444430(lVar16 + 0x90);
            iVar2 = *(int *)(DAT_14080b510 + 0x976c);
            if (*(int *)(DAT_14080b510 + 0x9768) <= iVar2) {
              return;
            }
            lVar3 = *(longlong *)(DAT_14080b510 + 0x9780);
            lVar13 = (longlong)iVar2 * 600;
            *(int *)(DAT_14080b510 + 0x976c) = iVar2 + 1;
            *(undefined8 *)(lVar13 + 8 + lVar3) = 0xffffffffffffffff;
            *(undefined8 *)(lVar13 + 0x10 + lVar3) = 0xffffffffffffffff;
            *(undefined8 *)(lVar13 + 0x1c + lVar3) = 0xffffffffffffffff;
            *(undefined4 *)(lVar13 + 0x24 + lVar3) = 0xffffffff;
            *(undefined8 *)(lVar13 + 0x28 + lVar3) = 0xffffffffffffffff;
            *(undefined8 *)(lVar13 + 0x30 + lVar3) = 0xffffffffffffffff;
            *(int *)(lVar13 + 0x18 + lVar3) = (int)uVar15;
            *(undefined4 *)(lVar13 + lVar3) = 1;
            *(longlong *)(lVar13 + 0x40 + lVar3) = lVar16;
            *(undefined8 *)(lVar13 + 0x48 + lVar3) = 0;
            *(undefined4 *)(lVar13 + 0x38 + lVar3) = 0;
            auVar4._8_4_ = SUB84(dVar9,0);
            auVar4._0_8_ = dVar8;
            auVar4._12_4_ = (int)((ulonglong)dVar9 >> 0x20);
            *(undefined1 (*) [16])(lVar13 + 0x50 + lVar3) = auVar4;
            *(double *)(lVar13 + 0x60 + lVar3) = dVar19;
            fVar21 = DAT_14080b5a0;
            if (bVar10) {
              dVar6 = param_1;
            }
            *(double *)(lVar13 + 0x1b8 + lVar3) = dVar6 / 1.0502650402891523e-27;
            fVar1 = *(float *)(lVar16 + 0x1c);
            *(float *)(lVar13 + 0x1e8 + lVar3) = fVar20;
            *(float *)(lVar13 + 0x1f0 + lVar3) = fVar20;
            *(float *)(lVar13 + 0x1e4 + lVar3) = fVar21 * fVar1;
            fVar20 = *(float *)(lVar16 + 0x4c);
            *(double *)(lVar13 + 0x1b0 + lVar3) = -dVar5;
            dVar8 = (double)fVar20 * 3.240779289444365e-14;
            *(double *)(lVar13 + 0x1d0 + lVar3) = dVar8;
            dVar8 = (double)FUN_1405e90f0(SUB84(dVar8 / -dVar5,0));
            dVar9 = -dVar5 / 3.240779289444365e-14;
            dVar19 = (double)DAT_1419d5ab8;
            *(double *)(lVar13 + 0x230 + lVar3) = dVar9;
            auVar7._8_4_ = SUB84(dVar9,0);
            auVar7._0_8_ = dVar9;
            auVar7._12_4_ = (int)((ulonglong)dVar9 >> 0x20);
            *(undefined1 (*) [16])(lVar13 + 0x220 + lVar3) = auVar7;
            *(float *)(lVar13 + 0x214 + lVar3) = (float)(dVar8 * dVar19);
            *(undefined4 *)(lVar13 + 0x200 + lVar3) = *(undefined4 *)(lVar16 + 0xa4);
            _DAT_1408297a4 = _DAT_1408297a4 + 1;
          }
        }
LAB_14016f010:
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
        lVar17 = lVar17 + 0xb0;
      } while ((int)uVar14 <= param_3);
    }
  }
  return;
}



/* 14016f0b0  FUN_14016f0b0  size=787 */

/* [analysis] engine; 787 bytes, 161 instrs, 15 branches; callers: 3, callees: 3 */

undefined8 FUN_14016f0b0(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 unaff_XMM6 [16];
  char local_res8 [8];
  char local_res10 [8];
  double local_res18;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  double local_a8;
  double local_a0;
  double local_98;
  longlong local_90;
  undefined8 local_88;
  char local_80;
  char local_7f;
  float local_7c;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + (longlong)*(int *)(param_2 + 0x50) * 0x50)
  ;
  lVar11 = (longlong)iVar1;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x90) + 0x40 + (longlong)*(int *)(param_2 + 0x50) * 0x50)
  ;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if (lVar11 <= iVar2) {
    lVar10 = lVar11 * 0xb0;
    lVar11 = (iVar2 - lVar11) + 1;
    iVar9 = iVar1;
    do {
      lVar8 = DAT_1408297a8 + lVar10;
      dVar4 = (double)*(float *)(lVar8 + 0x24);
      dVar5 = (double)*(float *)(lVar8 + 0x28);
      dVar6 = (double)*(float *)(lVar8 + 0x2c);
      local_f8 = dVar4;
      local_f0 = dVar5;
      local_e8 = dVar6;
      if (bVar7) {
        dVar12 = (dVar5 - DAT_1419efb58) * (dVar5 - DAT_1419efb58) +
                 (dVar4 - DAT_1419efb50) * (dVar4 - DAT_1419efb50) +
                 (dVar6 - DAT_1419efb60) * (dVar6 - DAT_1419efb60);
        if (dVar12 < 0.0) {
          dVar12 = (double)FUN_14014eb10();
        }
        else {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = dVar12;
          auVar14 = sqrtpd(ZEXT816(0),auVar14);
          dVar12 = auVar14._0_8_;
        }
        if (dVar12 - (double)*(float *)(lVar8 + 0x6c) < DAT_1419efaf8) goto LAB_14016f207;
      }
      else {
LAB_14016f207:
        dVar12 = (dVar5 - DAT_1419d4738) * (dVar5 - DAT_1419d4738) +
                 (dVar4 - DAT_1419d4730) * (dVar4 - DAT_1419d4730) +
                 (dVar6 - DAT_1419d4740) * (dVar6 - DAT_1419d4740);
        if (dVar12 < 0.0) {
          uVar13 = FUN_14014eb10();
          unaff_XMM6._8_4_ = (int)extraout_XMM0_Qb;
          unaff_XMM6._0_8_ = uVar13;
          unaff_XMM6._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar12;
          unaff_XMM6 = sqrtpd(unaff_XMM6,auVar3);
        }
        dVar12 = unaff_XMM6._0_8_;
        local_res18 = dVar12;
        if (((double)DAT_14075f6f4 <=
             (double)(*(float *)(lVar8 + 0x20) + *(float *)(lVar8 + 0x20)) + dVar12) &&
           ((FUN_140464bc0(lVar8,&local_f8,&local_res18,local_res10,local_res8),
            local_res10[0] != '\0' || (local_res8[0] != '\0')))) {
          local_d8 = *(undefined8 *)(param_2 + 8);
          uStack_d0 = *(undefined8 *)(param_2 + 0x10);
          local_80 = local_res10[0];
          uStack_c4 = *(undefined4 *)(param_2 + 0x1c);
          uStack_c0 = *(undefined4 *)(param_2 + 0x20);
          uStack_bc = *(undefined4 *)(param_2 + 0x24);
          local_b8 = *(undefined8 *)(param_2 + 0x28);
          uStack_b0 = *(undefined8 *)(param_2 + 0x30);
          local_7c = (float)dVar12;
          local_88 = 0;
          local_7f = local_res8[0];
          local_c8 = iVar9;
          local_a8 = dVar4;
          local_a0 = dVar5;
          local_98 = dVar6;
          local_90 = lVar8;
          FUN_1402dd380(DAT_14080b510 + 0x95b0,&local_d8);
        }
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0xb0;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e74) = *(int *)(DAT_14080b510 + 0x9e74) + (iVar2 - iVar1) + 1;
  UNLOCK();
  return 1;
}



/* 14016f3d0  FUN_14016f3d0  size=197 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 197 bytes, 43 instrs, 4 branches; callers: 0, callees: 5 */

ulonglong FUN_14016f3d0(longlong param_1,int param_2,char param_3)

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
  if (*(int *)(*(ulonglong *)(param_1 + 0x90) + 0x3c + (longlong)param_2 * 0x50) == -1) {
    uVar2 = *(ulonglong *)(param_1 + 0x90) & 0xffffffffffffff00;
  }
  else {
    local_148 = param_2;
    FUN_1405d2920(local_198);
    local_128 = 0;
    if (param_3 == '\0') {
      bVar1 = FUN_14016f0b0(param_1,local_198);
    }
    else {
      bVar1 = FUN_1405d2a80(&DAT_141a07500,0x22,local_198);
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    uVar2 = (ulonglong)bVar1;
  }
  return uVar2;
}



/* 14016f4c0  FUN_14016f4c0  size=335 */

/* [analysis] engine; 335 bytes, 78 instrs, 5 branches; text: "seGalOctree::InitParticles(): Unable
   to map the vertex buffer "; callers: 0, callees: 4 */

undefined8 FUN_14016f4c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (DAT_140829798 < 1) {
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
  lVar1 = FUN_140335da0(param_1 + 0xb0,DAT_140829798,1);
  if (lVar1 == 0) {
    FUN_14029dca0("seGalOctree::InitParticles(): Unable to map the vertex buffer\n");
    return 0;
  }
  iVar5 = 0;
  if (0 < DAT_140829798) {
    lVar3 = 0;
    puVar4 = (undefined4 *)(lVar1 + 0x10);
    do {
      lVar2 = DAT_1408297a8 + lVar3;
      *(undefined8 *)(puVar4 + -4) = *(undefined8 *)(lVar2 + 0x24);
      puVar4[-2] = *(undefined4 *)(lVar2 + 0x2c);
      puVar4[-1] = *(undefined4 *)(lVar2 + 0x1c);
      *puVar4 = *(undefined4 *)(lVar2 + 0x20);
      FUN_140464ae0(lVar2,(longlong)iVar5 * 0x18 + 0x14 + lVar1);
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 6;
      lVar3 = lVar3 + 0xb0;
    } while (iVar5 < DAT_140829798);
  }
  (*DAT_140802180)(0x8892);
  return 1;
}



/* 14016f620  seGalOctree::vfunction16  size=72 */

/* [analysis] engine; 72 bytes, 22 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seGalOctree::vfunction16(seGalOctree *this,longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = *(undefined4 *)&this->seOctree_data;
  this[1].vftablePtr = (seGalOctree_vftable *)0x0;
  cVar2 = FUN_1401c55c0(this,uVar1,param_1 + 0x60,param_1 + 0x130);
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014016f65e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction15)(this,*(int *)&this->seOctree_data,param_1);
  return;
}



/* 14016f670  seGalOctree::vfunction15  size=190 */

/* [analysis] engine; 190 bytes, 50 instrs, 5 branches; callers: 0, callees: 2 */

void __thiscall seGalOctree::vfunction15(seGalOctree *this,int param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  
  *(int *)&this[1].vftablePtr = *(int *)&this[1].vftablePtr + 1;
  lVar5 = 8;
  lVar6 = (longlong)param_1 * 0x68 + 0x3c;
  do {
    uVar7 = *(uint *)(lVar6 + (this->seOctree_data).offset_0x80);
    if (uVar7 != 0x7fffffff) {
      cVar3 = FUN_1401c55c0(this,uVar7,param_2 + 0x60,param_2 + 0x130);
      if (cVar3 != '\0') {
        if ((int)uVar7 < 0) {
          piVar1 = (int *)((longlong)&this[1].vftablePtr + 4);
          *piVar1 = *piVar1 + 1;
          lVar4 = (longlong)(int)~uVar7;
          lVar2 = (this->seOctree_data).offset_0x88;
          FUN_14016e620(lVar4 * 10,*(undefined4 *)(lVar2 + 0x3c + lVar4 * 0x50),
                        *(undefined4 *)(lVar2 + 0x40 + lVar4 * 0x50),param_2);
        }
        else {
          (*this->vftablePtr->vfunction15)(this,uVar7,param_2);
        }
      }
    }
    lVar6 = lVar6 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}



/* 14016f740  seGalOctree::vfunction13  size=239 */

/* [analysis] engine; 239 bytes, 68 instrs, 8 branches; callers: 0, callees: 1 */

void __thiscall seGalOctree::vfunction13(seGalOctree *this,int param_1,undefined8 param_2)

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
            FUN_14016e300(lVar6 * 10,uVar2,uVar3,param_2);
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



/* 14016f840  seGalOctree::vfunction11  size=1204 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1204 bytes, 281 instrs, 38 branches; callers: 0, callees: 8 */

void __thiscall seGalOctree::vfunction11(seGalOctree *this,int param_1)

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
    pcVar15 = &DAT_140e80ec0;
    if (DAT_140e80eb8 != (char *)0x0) {
      pcVar15 = DAT_140e80eb8;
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
          if (((*(char *)(DAT_14080b510 + 0x9e79) != '\0') &&
              (cVar10 = FUN_1401c5240(this,uVar16,&DAT_1419d4730), cVar10 != '\0')) ||
             ((*(char *)(lVar19 + 0x9e7b) != '\0' &&
              (bVar9 = (*this->vftablePtr->vfunction8)(this,uVar22), bVar9)))) {
            bVar9 = true;
            pcVar15 = &DAT_1419b3398;
            if (DAT_1419b3390 != (char *)0x0) {
              pcVar15 = DAT_1419b3390;
            }
            cVar10 = *pcVar15;
            if (*(int *)((this->seOctree_data).offset_0x88 + 0x3c + lVar12 * 0x50) != -1) {
              FUN_1405d2920(local_208);
              local_198 = 0;
              local_1b8 = uVar22;
              if (cVar10 == '\0') {
                FUN_14016f0b0(this,local_208);
              }
              else {
                FUN_1405d2a80(&DAT_141a07500,0x22,local_208);
              }
              FUN_14001b7b0(local_b0);
              FUN_14001b7b0(local_d0);
              FUN_14001b7b0(local_f0);
            }
          }
          else {
            bVar9 = false;
          }
          lVar19 = DAT_1408297a8;
          fVar8 = DAT_14080b5a0;
          pcVar15 = &DAT_1419fa968;
          if (DAT_1419fa960 != (char *)0x0) {
            pcVar15 = DAT_1419fa960;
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
                  lVar12 = uVar17 * 0xb0;
                  fVar3 = *(float *)(lVar12 + 0x24 + lVar19);
                  dVar24 = (double)fVar3 - DAT_1419d4730;
                  fVar4 = *(float *)(lVar12 + 0x28 + lVar19);
                  dVar25 = (double)fVar4 - DAT_1419d4738;
                  fVar5 = *(float *)(lVar12 + 0x2c + lVar19);
                  dVar23 = (double)fVar5 - DAT_1419d4740;
                  if ((dVar25 * dVar25 + dVar24 * dVar24 + dVar23 * dVar23) * (double)DAT_14075f7f4
                      < (double)(fVar8 * *(float *)(lVar12 + 0x1c + lVar19))) {
                    pfVar14 = (float *)&DAT_1419d57d8;
                    pfVar13 = (float *)&DAT_1419d5794;
                    do {
                      if (fVar3 * pfVar13[-1] + fVar4 * *pfVar13 + fVar5 * pfVar13[1] + *pfVar14 <=
                          -1.0) goto LAB_14016fc1d;
                      pfVar13 = pfVar13 + 3;
                      pfVar14 = pfVar14 + 1;
                    } while ((longlong)pfVar13 < 0x1419d57d0);
                    *(int *)(*(longlong *)&this[1].seOctree_data.field_0x38 +
                            (longlong)*(int *)&this[1].seOctree_data.field_0x30 * 4) = (int)uVar17;
                    puVar2 = &this[1].seOctree_data.field_0x30;
                    *(int *)puVar2 = *(int *)puVar2 + 1;
                  }
LAB_14016fc1d:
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
              iVar11 = FUN_1403356c0(&this[1].seOctree_data.field_0x10,uVar17,uVar7);
              DAT_1408297a0 = DAT_1408297a0 + iVar11;
            }
            iVar11 = DAT_1419fcd70;
            if (DAT_1419fcd70 < DAT_1419fcd6c) {
              iVar11 = DAT_1419fcd6c;
            }
            if (0 < iVar11) {
              pcVar15 = &DAT_1419fe718;
              if (DAT_1419fe710 != (char *)0x0) {
                pcVar15 = DAT_1419fe710;
              }
              if (*pcVar15 != '\0') {
                FUN_14016ec10(pcVar15,uVar6,uVar7);
              }
            }
          }
          if (DAT_140807ed4 != '\0') {
            pcVar15 = &DAT_140e80ec0;
            if (DAT_140e80eb8 != (char *)0x0) {
              pcVar15 = DAT_140e80eb8;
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



/* 14016fd00  FUN_14016fd00  size=1154 */

/* [analysis] engine; 1154 bytes, 217 instrs, 8 branches; callers: 1, callees: 0 */

void FUN_14016fd00(longlong param_1)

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
            pfVar17 = (float *)(lVar18 * 0xb0 + 0x2c + DAT_1408297a8);
            lVar16 = ((lVar15 - lVar18) - 3U >> 2) + 1;
            lVar18 = lVar18 + lVar16 * 4;
            do {
              pfVar1 = pfVar17 + -2;
              pfVar3 = pfVar17 + 0x2a;
              pfVar4 = pfVar17 + 0x56;
              pfVar5 = pfVar17 + 0x82;
              pfVar2 = pfVar17 + -1;
              pfVar6 = pfVar17 + 0x2b;
              pfVar7 = pfVar17 + 0x57;
              pfVar8 = pfVar17 + 0x83;
              fVar12 = *pfVar17;
              pfVar9 = pfVar17 + 0x2c;
              pfVar10 = pfVar17 + 0x58;
              pfVar11 = pfVar17 + 0x84;
              pfVar17 = pfVar17 + 0xb0;
              dVar31 = (double)*pfVar1;
              dVar32 = (double)*pfVar3;
              dVar29 = dVar31;
              if (dVar31 <= dVar33) {
                dVar29 = dVar33;
              }
              if (local_res10 <= dVar31) {
                dVar31 = local_res10;
              }
              dVar30 = (double)*pfVar4;
              dVar33 = dVar32;
              if (dVar32 <= dVar29) {
                dVar33 = dVar29;
              }
              if (dVar31 <= dVar32) {
                dVar32 = dVar31;
              }
              local_res10 = (double)*pfVar5;
              dVar31 = dVar30;
              if (dVar30 <= dVar33) {
                dVar31 = dVar33;
              }
              if (dVar32 <= dVar30) {
                dVar30 = dVar32;
              }
              dVar29 = (double)*pfVar2;
              dVar33 = local_res10;
              if (local_res10 <= dVar31) {
                dVar33 = dVar31;
              }
              if (dVar30 <= local_res10) {
                local_res10 = dVar30;
              }
              dVar31 = (double)*pfVar6;
              dVar32 = dVar29;
              if (local_res18 <= dVar29) {
                dVar32 = local_res18;
              }
              if (dVar29 <= local_res20) {
                dVar29 = local_res20;
              }
              dVar30 = (double)*pfVar7;
              dVar26 = dVar31;
              if (dVar32 <= dVar31) {
                dVar26 = dVar32;
              }
              if (dVar31 <= dVar29) {
                dVar31 = dVar29;
              }
              dVar29 = (double)*pfVar8;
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
              dVar30 = (double)*pfVar9;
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
            if (lVar15 < lVar18) goto LAB_140170064;
          }
          pfVar17 = (float *)(lVar18 * 0xb0 + 0x2c + DAT_1408297a8);
          lVar15 = (lVar15 - lVar18) + 1;
          dVar27 = dVar29;
          dVar33 = dVar32;
          do {
            pfVar1 = pfVar17 + -2;
            pfVar2 = pfVar17 + -1;
            fVar12 = *pfVar17;
            pfVar17 = pfVar17 + 0x2c;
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
LAB_140170064:
        dVar33 = (double)CONCAT44(uVar24,uVar22) - 100000.0;
        dVar26 = (double)CONCAT44(uVar25,uVar23) - 100000.0;
        *(double *)(lVar14 + lVar19) = (dVar30 + 100000.0 + dVar33) * 0.5;
        *(double *)(lVar14 + 8 + lVar19) = (dVar29 + 100000.0 + dVar26) * 0.5;
        *(double *)(lVar14 + 0x10 + lVar19) = (dVar32 + 100000.0 + (dVar31 - 100000.0)) * 0.5;
        lVar14 = *(longlong *)(param_1 + 0x90);
        *(double *)(lVar14 + 0x18 + lVar19) = ((dVar30 + 100000.0) - dVar33) * 0.5;
        *(double *)(lVar14 + 0x20 + lVar19) = ((dVar29 + 100000.0) - dVar26) * 0.5;
        *(double *)(lVar14 + 0x28 + lVar19) = ((dVar32 + 100000.0) - (dVar31 - 100000.0)) * 0.5;
      }
      uVar20 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar20;
      lVar19 = lVar19 + 0x50;
    } while ((int)uVar20 <= *(int *)(param_1 + 0x10) + 0x19);
  }
  return;
}



