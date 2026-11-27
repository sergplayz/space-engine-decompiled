/* SpaceEngine decompilation, addresses 0x140510000-0x14051ffff */

/* 1405101a0  FUN_1405101a0  size=492 */

/* [analysis] engine; 492 bytes, 95 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 * FUN_1405101a0(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  
  if (*(int *)(param_3 + 0x1d08) == -1) {
    puVar12 = &DAT_140854ea0;
  }
  else {
    lVar11 = (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    FUN_1404ea320(param_1,lVar11,param_4,0);
    puVar12 = (undefined8 *)(lVar11 + 0x1258);
  }
  uVar10 = *(uint *)(param_3 + 0x1728) & 0xf;
  if (uVar10 == 3) {
LAB_1405102bf:
    uVar13 = (undefined4)DAT_140854f10;
    uVar14 = DAT_140854f10._4_4_;
    uVar15 = (undefined4)DAT_140854f18;
    uVar16 = DAT_140854f18._4_4_;
    uVar17 = (undefined4)DAT_140854f00;
    uVar18 = DAT_140854f00._4_4_;
    uVar19 = (undefined4)DAT_140854f08;
    uVar20 = DAT_140854f08._4_4_;
    uVar21 = (undefined4)DAT_140854ea0;
    uVar22 = DAT_140854ea0._4_4_;
    uVar23 = (undefined4)DAT_140854ea8;
    uVar24 = DAT_140854ea8._4_4_;
    uVar25 = (undefined4)DAT_140854eb0;
    uVar26 = DAT_140854eb0._4_4_;
    uVar27 = (undefined4)DAT_140854eb8;
    uVar28 = DAT_140854eb8._4_4_;
    uVar29 = (undefined4)DAT_140854ec0;
    uVar30 = DAT_140854ec0._4_4_;
    uVar31 = (undefined4)DAT_140854ec8;
    uVar32 = DAT_140854ec8._4_4_;
    uVar33 = (undefined4)DAT_140854ed0;
    uVar34 = DAT_140854ed0._4_4_;
    uVar35 = (undefined4)DAT_140854ed8;
    uVar36 = DAT_140854ed8._4_4_;
    uVar37 = (undefined4)DAT_140854ee0;
    uVar38 = DAT_140854ee0._4_4_;
    uVar39 = (undefined4)DAT_140854ee8;
    uVar40 = DAT_140854ee8._4_4_;
    uVar41 = (undefined4)DAT_140854ef0;
    uVar42 = DAT_140854ef0._4_4_;
    uVar43 = (undefined4)DAT_140854ef8;
    uVar44 = DAT_140854ef8._4_4_;
  }
  else {
    if (uVar10 != 5) {
      if (uVar10 != 6) {
        uVar6 = puVar12[1];
        uVar7 = puVar12[2];
        uVar8 = puVar12[3];
        *param_2 = *puVar12;
        param_2[1] = uVar6;
        uVar6 = puVar12[4];
        uVar9 = puVar12[5];
        param_2[2] = uVar7;
        param_2[3] = uVar8;
        uVar7 = puVar12[6];
        uVar8 = puVar12[7];
        param_2[4] = uVar6;
        param_2[5] = uVar9;
        uVar6 = puVar12[8];
        uVar9 = puVar12[9];
        param_2[6] = uVar7;
        param_2[7] = uVar8;
        uVar7 = puVar12[10];
        uVar8 = puVar12[0xb];
        param_2[8] = uVar6;
        param_2[9] = uVar9;
        uVar6 = puVar12[0xc];
        uVar9 = puVar12[0xd];
        param_2[10] = uVar7;
        param_2[0xb] = uVar8;
        auVar2 = *(undefined1 (*) [16])(puVar12 + 0xe);
        dVar3 = auVar2._0_8_;
        uVar15 = auVar2._8_4_;
        uVar16 = auVar2._12_4_;
        param_2[0xc] = uVar6;
        param_2[0xd] = uVar9;
        goto LAB_14051034e;
      }
      goto LAB_1405102bf;
    }
    uVar21 = *(undefined4 *)(param_1 + 0xf0);
    uVar22 = *(undefined4 *)(param_1 + 0xf4);
    uVar23 = *(undefined4 *)(param_1 + 0xf8);
    uVar24 = *(undefined4 *)(param_1 + 0xfc);
    uVar25 = *(undefined4 *)(param_1 + 0x100);
    uVar26 = *(undefined4 *)(param_1 + 0x104);
    uVar27 = *(undefined4 *)(param_1 + 0x108);
    uVar28 = *(undefined4 *)(param_1 + 0x10c);
    uVar29 = *(undefined4 *)(param_1 + 0x110);
    uVar30 = *(undefined4 *)(param_1 + 0x114);
    uVar31 = *(undefined4 *)(param_1 + 0x118);
    uVar32 = *(undefined4 *)(param_1 + 0x11c);
    uVar33 = *(undefined4 *)(param_1 + 0x120);
    uVar34 = *(undefined4 *)(param_1 + 0x124);
    uVar35 = *(undefined4 *)(param_1 + 0x128);
    uVar36 = *(undefined4 *)(param_1 + 300);
    uVar37 = *(undefined4 *)(param_1 + 0x130);
    uVar38 = *(undefined4 *)(param_1 + 0x134);
    uVar39 = *(undefined4 *)(param_1 + 0x138);
    uVar40 = *(undefined4 *)(param_1 + 0x13c);
    uVar41 = *(undefined4 *)(param_1 + 0x140);
    uVar42 = *(undefined4 *)(param_1 + 0x144);
    uVar43 = *(undefined4 *)(param_1 + 0x148);
    uVar44 = *(undefined4 *)(param_1 + 0x14c);
    uVar17 = *(undefined4 *)(param_1 + 0x150);
    uVar18 = *(undefined4 *)(param_1 + 0x154);
    uVar19 = *(undefined4 *)(param_1 + 0x158);
    uVar20 = *(undefined4 *)(param_1 + 0x15c);
    uVar13 = *(undefined4 *)(param_1 + 0x160);
    uVar14 = *(undefined4 *)(param_1 + 0x164);
    uVar15 = *(undefined4 *)(param_1 + 0x168);
    uVar16 = *(undefined4 *)(param_1 + 0x16c);
  }
  *(undefined4 *)param_2 = uVar21;
  *(undefined4 *)((longlong)param_2 + 4) = uVar22;
  *(undefined4 *)(param_2 + 1) = uVar23;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar24;
  *(undefined4 *)(param_2 + 2) = uVar25;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar26;
  *(undefined4 *)(param_2 + 3) = uVar27;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar28;
  *(undefined4 *)(param_2 + 4) = uVar29;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar30;
  *(undefined4 *)(param_2 + 5) = uVar31;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar32;
  dVar5 = (double)CONCAT44(uVar20,uVar19) + (double)puVar12[0xd];
  dVar1 = (double)puVar12[0xc];
  *(undefined4 *)(param_2 + 6) = uVar33;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar34;
  *(undefined4 *)(param_2 + 7) = uVar35;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar36;
  dVar3 = (double)CONCAT44(uVar14,uVar13) + (double)puVar12[0xe];
  *(undefined4 *)(param_2 + 8) = uVar37;
  *(undefined4 *)((longlong)param_2 + 0x44) = uVar38;
  *(undefined4 *)(param_2 + 9) = uVar39;
  *(undefined4 *)((longlong)param_2 + 0x4c) = uVar40;
  *(undefined4 *)(param_2 + 10) = uVar41;
  *(undefined4 *)((longlong)param_2 + 0x54) = uVar42;
  *(undefined4 *)(param_2 + 0xb) = uVar43;
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar44;
  auVar2._8_4_ = SUB84(dVar5,0);
  auVar2._0_8_ = (double)CONCAT44(uVar18,uVar17) + dVar1;
  auVar2._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2;
LAB_14051034e:
  auVar4._8_4_ = uVar15;
  auVar4._0_8_ = dVar3;
  auVar4._12_4_ = uVar16;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar4;
  return param_2;
}



/* 1405103a0  FUN_1405103a0  size=81 */

/* [analysis] engine; 81 bytes, 23 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_1405103a0(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x20);
joined_r0x0001405103a6:
  uVar2 = (ulonglong)uVar1;
  if (uVar1 < 6) {
    uVar2 = (ulonglong)(int)uVar1;
    switch(IMAGE_DOS_HEADER_140000000.e_magic + (&switchD_1405103bd::switchdataD_1405103f4)[uVar2])
    {
    case (char *)0x1405103c0:
      goto switchD_1405103bd_caseD_405103c0;
    default:
      return CONCAT71((int7)(int3)(uVar1 >> 8),1);
    }
  }
LAB_1405103eb:
  return uVar2 & 0xffffffffffffff00;
switchD_1405103bd_caseD_405103c0:
  if ((*(int *)(param_2 + 0x1d08) == -1) ||
     (uVar2 = (ulonglong)*(int *)(param_2 + 0x1d10), *(int *)(param_2 + 0x1d10) == -1))
  goto LAB_1405103eb;
  param_2 = uVar2 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  uVar1 = *(uint *)(param_2 + 0x20);
  goto joined_r0x0001405103a6;
}



/* 140510420  FUN_140510420  size=83 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 83 bytes, 19 instrs, 0 branches; callers: 0, callees: 2 */

undefined8 * FUN_140510420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  lVar3 = FUN_1404ea7d0(param_1,local_98);
  uVar1 = *(undefined8 *)(lVar3 + 0x68);
  uVar2 = *(undefined8 *)(lVar3 + 0x70);
  *param_2 = *(undefined8 *)(lVar3 + 0x60);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return param_2;
}



/* 140510480  FUN_140510480  size=620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 620 bytes, 142 instrs, 17 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting
   planetary system of star "%s" "; callers: 1, callees: 9 */

void FUN_140510480(void)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 auStackY_98 [32];
  undefined1 local_68 [8];
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uVar6 = 0;
  uVar3 = DAT_1419c0220;
  if (DAT_1419c0220 != 0) {
    do {
      lVar7 = uVar6 * 0x2bc0 + DAT_1419c0260;
      if ((*(uint *)(lVar7 + 400) & 7) != 0) {
        *(uint *)(lVar7 + 400) = *(uint *)(lVar7 + 400) & 0xf8000010 | 0x10;
        if ((*(uint *)(lVar7 + 0x198) & 0x400) == 0) {
          if (*(int *)(lVar7 + 0x10) == -1) {
            iVar1 = *(int *)(lVar7 + 0x28);
            if ((iVar1 < 0) || (DAT_1419b2f60 <= iVar1)) goto LAB_140510539;
            FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78,local_40);
          }
          else {
LAB_140510539:
            FUN_1401c0180(lVar7,local_40);
          }
          FUN_1402542a0(&local_60,local_40);
          puVar4 = &local_60;
          if (0xf < uStack_48) {
            puVar4 = (undefined1 *)CONCAT71(uStack_5f,local_60);
          }
          FUN_14029dec0("Deleting planetary system of star \"%s\"\n",puVar4);
          if (0xf < uStack_48) {
            if ((0xfff < uStack_48 + 1) &&
               (0x1f < (CONCAT71(uStack_5f,local_60) -
                       *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_50 = 0;
          uStack_48 = 0xf;
          local_60 = 0;
          if (7 < local_28) {
            if ((0xfff < local_28 * 2 + 2) &&
               (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        uVar3 = *(uint *)(lVar7 + 0x2bb8);
        uVar5 = *(uint *)(lVar7 + 0x2bbc);
        if ((uVar5 != 0) || (uVar3 != 0)) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0238);
          _DAT_1419c0230 = _DAT_1419c0230 - (ulonglong)uVar5;
          _DAT_1419c0228 = _DAT_1419c0228 - (ulonglong)uVar3;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0238);
          FUN_14030bb00();
        }
        lVar2 = FUN_1401bfa30(lVar7,local_68);
        if (lVar2 != 0) {
          *(ushort *)(lVar2 + 0x28) = ~(ushort)((uint)*(undefined4 *)(lVar7 + 0x198) >> 8) | 0xfffe;
        }
        FUN_140510b20(lVar7);
        *(undefined4 *)(lVar7 + 0x28) = 0xffffffff;
        DAT_1419c0224 = DAT_1419c0224 + -1;
        uVar3 = DAT_1419c0220;
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < uVar3);
  }
  return;
}



/* 140510700  FUN_140510700  size=931 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 931 bytes, 201 instrs, 31 branches; text: "seSolarSystemCache::CacheSystem():
   Solar system cache is full "; callers: 3, callees: 7 */

int * FUN_140510700(undefined8 param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  int *piVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_218 [32];
  uint local_1f8 [2];
  int local_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int local_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined1 local_198 [128];
  int *local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_218;
  piVar6 = (int *)0x0;
  local_1f8[0] = 0xffffffff;
  local_1f0 = *param_3;
  iStack_1ec = param_3[1];
  iStack_1e8 = param_3[2];
  iStack_1e4 = param_3[3];
  local_1e0 = param_3[4];
  iStack_1dc = param_3[5];
  iStack_1d8 = param_3[6];
  iStack_1d4 = param_3[7];
  iVar9 = param_3[8];
  iStack_1ac = param_3[9];
  iStack_1a8 = param_3[10];
  uStack_1a4 = 0xffffffff;
  local_1b0 = iVar9;
  if ((short)param_2[10] < 0) {
    uVar7 = 0;
    if (DAT_1419c0220 != 0) {
      do {
        lVar5 = uVar7 * 0x2bc0;
        if (((((((*(uint *)(lVar5 + 400 + DAT_1419c0260) & 0x7ffffff) != 0) &&
               (*param_3 == *(int *)(lVar5 + DAT_1419c0260))) &&
              (param_3[1] == *(int *)(lVar5 + 4 + DAT_1419c0260))) &&
             ((*(longlong *)(param_3 + 2) == *(longlong *)(lVar5 + 8 + DAT_1419c0260) &&
              (param_3[4] == *(int *)(lVar5 + 0x10 + DAT_1419c0260))))) &&
            ((param_3[5] == *(int *)(lVar5 + 0x14 + DAT_1419c0260) &&
             ((param_3[6] == *(int *)(lVar5 + 0x18 + DAT_1419c0260) &&
              (param_3[7] == *(int *)(lVar5 + 0x1c + DAT_1419c0260))))))) &&
           ((*(longlong *)(param_3 + 8) == *(longlong *)(lVar5 + 0x20 + DAT_1419c0260) &&
            ((param_3[10] == *(int *)(lVar5 + 0x28 + DAT_1419c0260) &&
             (param_3[0xb] == *(int *)(lVar5 + 0x2c + DAT_1419c0260))))))) {
          *(short *)(param_2 + 10) = (short)uVar7;
          piVar6 = (int *)((longlong)(short)uVar7 * 0x2bc0 + DAT_1419c0260);
          piVar6[0x66] = piVar6[0x66] | 1;
          break;
        }
        uVar8 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar8;
      } while (uVar8 < DAT_1419c0220);
    }
    if ((short)param_2[10] < 0) {
      if (DAT_1419c0224 < DAT_1419c0220) {
        uVar7 = 0;
        if (DAT_1419c0220 == 0) {
          return (int *)0x0;
        }
        while ((*(uint *)(uVar7 * 0x2bc0 + 400 + DAT_1419c0260) & 0x7ffffff) != 0) {
          uVar8 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar8;
          if (DAT_1419c0220 <= uVar8) {
            return (int *)0x0;
          }
        }
      }
      else {
        cVar4 = FUN_1404e5cb0(&DAT_1419c0220,local_1f8);
        if (cVar4 == '\0') {
          FUN_14029dfe0("seSolarSystemCache::CacheSystem(): Solar system cache is full\n");
          return (int *)0x0;
        }
        uVar7 = (ulonglong)local_1f8[0];
      }
      if ((int)uVar7 == -1) {
        return (int *)0x0;
      }
      DAT_1419c0224 = DAT_1419c0224 + 1;
      piVar6 = (int *)(uVar7 * 0x2bc0 + DAT_1419c0260);
      piVar6[100] = piVar6[100] & 0xf8000008;
      piVar6[100] = piVar6[100] | 8;
      piVar6[0xc] = *param_2;
      piVar6[0xd] = param_2[1];
      piVar6[0xe] = param_2[2];
      piVar6[0xf] = param_2[3];
      piVar6[0x10] = param_2[4];
      piVar6[0x15] = param_2[9];
      piVar6[0x11] = param_2[5];
      piVar6[0x12] = param_2[6];
      piVar6[0x13] = param_2[7];
      piVar6[0x14] = param_2[8];
      *piVar6 = local_1f0;
      piVar6[1] = iStack_1ec;
      piVar6[2] = iStack_1e8;
      piVar6[3] = iStack_1e4;
      piVar6[4] = local_1e0;
      piVar6[5] = iStack_1dc;
      piVar6[6] = iStack_1d8;
      piVar6[7] = iStack_1d4;
      *(ulonglong *)(piVar6 + 8) = CONCAT44(iStack_1ac,local_1b0);
      *(ulonglong *)(piVar6 + 10) = CONCAT44(uStack_1a4,iStack_1a8);
      uVar3 = param_4[1];
      *(undefined8 *)(piVar6 + 0x16) = *param_4;
      *(undefined8 *)(piVar6 + 0x18) = uVar3;
      iVar9 = *(int *)((longlong)param_4 + 0x14);
      iVar1 = *(int *)(param_4 + 3);
      iVar2 = *(int *)((longlong)param_4 + 0x1c);
      piVar6[0x1a] = *(int *)(param_4 + 2);
      piVar6[0x1b] = iVar9;
      piVar6[0x1c] = iVar1;
      piVar6[0x1d] = iVar2;
      iVar9 = *(int *)((longlong)param_4 + 0x24);
      iVar1 = *(int *)(param_4 + 5);
      iVar2 = *(int *)((longlong)param_4 + 0x2c);
      piVar6[0x1e] = *(int *)(param_4 + 4);
      piVar6[0x1f] = iVar9;
      piVar6[0x20] = iVar1;
      piVar6[0x21] = iVar2;
      if ((short)param_2[10] == -2) {
        piVar6[0x66] = piVar6[0x66] | 0x100;
      }
      *(short *)(param_2 + 10) = (short)uVar7;
      FUN_1405d2920(local_198);
      local_118 = piVar6;
      cVar4 = FUN_1405d2a80(&DAT_141a07500,0x1c,local_198);
      if (cVar4 == '\0') {
        if (*(longlong *)(piVar6 + 0x62) != 0) {
          (*DAT_140800db8)();
          piVar6[0x62] = 0;
          piVar6[99] = 0;
        }
        piVar6[100] = piVar6[100] & 0xc8000000;
        piVar6[100] = piVar6[100] | 0x8000000;
        *(byte *)(piVar6 + 0x65) = *(byte *)(piVar6 + 0x65) & 0xfe;
        DAT_1419c0224 = DAT_1419c0224 - 1;
        FUN_14001b7b0(local_40);
        FUN_14001b7b0(local_60);
        FUN_14001b7b0(local_80);
        return (int *)0x0;
      }
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      iVar9 = FUN_14001b7b0(local_80);
    }
  }
  else {
    piVar6 = (int *)((longlong)(short)param_2[10] * 0x2bc0 + DAT_1419c0260);
  }
  piVar6[0x61] = DAT_140855110;
  if ((*(byte *)(piVar6 + 100) & 1) == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(piVar6 + 0x66) & 1) != 0) {
    FUN_1404e58f0(iVar9,param_2,piVar6);
  }
  return piVar6;
}



/* 140510ab0  FUN_140510ab0  size=93 */

/* [analysis] engine; 93 bytes, 26 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140510ab0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar2 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0xe0) + lVar2 + 0x20) == 3) {
        FUN_1404d6970();
      }
      else {
        FUN_1404d6e30();
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x37a0;
    } while (iVar1 < *(int *)(param_1 + 0xa8));
  }
  return;
}



/* 140510b20  FUN_140510b20  size=461 */

/* [analysis] engine; 461 bytes, 86 instrs, 11 branches; api: FUN_14014aa00; callers: 8, callees: 2
    */

void FUN_140510b20(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  
  if (((*(uint *)(param_1 + 0x198) & 0x2000) == 0) && (lVar3 = DAT_1407e9960, DAT_1407e99d0 != '\0')
     ) {
    for (; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x158)) {
      if (*(longlong *)(lVar3 + 0x140) == param_1) {
        if (*(longlong *)(lVar3 + 0x1c8) == *(longlong *)(lVar3 + 0x140)) {
          FUN_140536930(lVar3 + 0x168);
        }
        if (*(longlong *)(lVar3 + 0x45c) == *(longlong *)(lVar3 + 0x140)) {
          FUN_140536930(lVar3 + 0x3fc);
        }
        if (*(longlong *)(lVar3 + 0x6f0) == *(longlong *)(lVar3 + 0x140)) {
          FUN_140536930(lVar3 + 0x690);
        }
        *(undefined8 *)(lVar3 + 0x140) = 0;
      }
    }
  }
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  pvVar2 = *(void **)(param_1 + 0xe0);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -0x10);
    _eh_vector_destructor_iterator_
              (pvVar2,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
  if (*(longlong *)(param_1 + 0xe8) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x34) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x50) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x4c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x48) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x54) = 0x7fff;
  *(undefined4 *)(param_1 + 0xa0) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  if (*(longlong *)(param_1 + 0x188) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0x188) = 0;
  }
  *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) & 0xc8000000;
  *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) | 0x8000000;
  *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) & 0xfe;
  *(undefined8 *)(param_1 + 0x2bb8) = 0;
  return;
}



/* 140510d00  FUN_140510d00  size=569 */

/* [analysis] engine; 569 bytes, 92 instrs, 0 branches; callers: 1, callees: 3 */

undefined8 * FUN_140510d00(undefined8 *param_1)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 7) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0xfe967699;
  *(undefined4 *)(param_1 + 6) = 0xfe967699;
  *(undefined4 *)(param_1 + 10) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xfe967699;
  *(undefined4 *)(param_1 + 9) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0x7fff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x2d] = 0x3ff0000000000000;
  param_1[0x28] = 0x3ff0000000000000;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x1e] = 0x3ff0000000000000;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)((longlong)param_1 + 0x174) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17c) = 0;
  param_1[0x31] = 0;
  *(uint *)(param_1 + 0x32) = *(uint *)(param_1 + 0x32) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x194) = *(byte *)((longlong)param_1 + 0x194) & 0xfe;
  FUN_140057980(param_1 + 0x34);
  _eh_vector_constructor_iterator_
            (param_1 + 0x83,0x278,0x10,FUN_140057980,seCatObject<seGalaxy>::vfunction4);
  param_1[0x573] = 0;
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xfe967699;
  FUN_140440660(&local_18,0);
  *(undefined8 *)((longlong)param_1 + 0x174) = local_18;
  *(undefined8 *)((longlong)param_1 + 0x17c) = uStack_10;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x13] = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)((longlong)param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  param_1[0x577] = 0;
  return param_1;
}



/* 140510f40  FUN_140510f40  size=4908 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4908 bytes, 1051 instrs, 184 branches; api: FUN_14014aa00; text: "Creating
   planetary system of star "%s", seed = %i " "seSolarSystem::Create(): Empty system "; callers: 4,
   callees: 40 */

ulonglong FUN_140510f40(longlong param_1)

{
  double dVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  undefined4 uVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStackY_1c8 [32];
  bool local_198;
  longlong local_190;
  longlong local_178 [3];
  ulonglong local_160;
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  uVar12 = *(uint *)(param_1 + 0x198);
  *(uint *)(param_1 + 0x198) = uVar12 | 1;
  iVar14 = ((uint)(*(longlong *)(param_1 + 0x58) << 0x10) | (uint)*(ushort *)(param_1 + 0x66)) *
           0x28842 + ((uint)(*(longlong *)(param_1 + 0x78) << 0x10) |
                     (uint)*(ushort *)(param_1 + 0x86)) * -0x2309fb +
           ((uint)(*(longlong *)(param_1 + 0x68) << 0x10) | (uint)*(ushort *)(param_1 + 0x76)) *
           0xe35ad;
  *(int *)(param_1 + 0x170) = iVar14;
  lVar19 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar19 + 0x24) = iVar14;
  *(int *)(lVar19 + 0x20) = iVar14;
  iVar14 = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if ((uVar12 >> 10 & 1) == 0) {
    puVar8 = (undefined8 *)FUN_1401bfee0(param_1,local_178);
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_14029dec0("Creating planetary system of star \"%s\", seed = %i\n",puVar8);
    if (0xf < local_160) {
      if ((0xfff < local_160 + 1) && (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  puVar8 = (undefined8 *)FUN_1404eaac0(param_1,local_158);
  uVar6 = puVar8[1];
  *(undefined8 *)(param_1 + 0xf0) = *puVar8;
  *(undefined8 *)(param_1 + 0xf8) = uVar6;
  uVar6 = puVar8[3];
  *(undefined8 *)(param_1 + 0x100) = puVar8[2];
  *(undefined8 *)(param_1 + 0x108) = uVar6;
  uVar6 = puVar8[5];
  *(undefined8 *)(param_1 + 0x110) = puVar8[4];
  *(undefined8 *)(param_1 + 0x118) = uVar6;
  uVar6 = puVar8[7];
  *(undefined8 *)(param_1 + 0x120) = puVar8[6];
  *(undefined8 *)(param_1 + 0x128) = uVar6;
  uVar6 = puVar8[9];
  *(undefined8 *)(param_1 + 0x130) = puVar8[8];
  *(undefined8 *)(param_1 + 0x138) = uVar6;
  uVar6 = puVar8[0xb];
  *(undefined8 *)(param_1 + 0x140) = puVar8[10];
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  uVar6 = puVar8[0xd];
  *(undefined8 *)(param_1 + 0x150) = puVar8[0xc];
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  uVar20 = *(undefined4 *)((longlong)puVar8 + 0x74);
  uVar4 = *(undefined4 *)(puVar8 + 0xf);
  uVar5 = *(undefined4 *)((longlong)puVar8 + 0x7c);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(puVar8 + 0xe);
  *(undefined4 *)(param_1 + 0x164) = uVar20;
  *(undefined4 *)(param_1 + 0x168) = uVar4;
  *(undefined4 *)(param_1 + 0x16c) = uVar5;
  local_198 = false;
  iVar17 = *(int *)(param_1 + 0x10);
  if (iVar17 == -1) {
    local_198 = *(int *)((longlong)*(int *)(param_1 + 0x28) * 0x5a + 0x48 + DAT_1419b2f78) != -1;
  }
  uVar12 = *(uint *)(param_1 + 0x198);
  if (local_198 == false) {
    *(uint *)(param_1 + 0x198) = uVar12 | 2;
    if ((iVar17 == -1) && (*(uint *)(param_1 + 0x198) = uVar12 | 6, DAT_14075c95e == '\0')) {
      bVar7 = FUN_1404f7c40(param_1,0);
    }
    else {
      bVar7 = FUN_1404f7c40(param_1,CONCAT71((uint7)(uint3)((uint)iVar17 >> 8),1));
    }
  }
  else {
    *(uint *)(param_1 + 0x198) = uVar12 | 4;
    bVar7 = FUN_1404f62e0(param_1);
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar9 = FUN_14029dca0("seSolarSystem::Create(): Empty system\n");
    uVar9 = uVar9 & 0xffffffffffffff00;
  }
  else {
    if (0 < *(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xbc) + *(int *)(param_1 + 0xb8) +
            *(int *)(param_1 + 0xb4)) {
      FUN_140513830(param_1);
    }
    iVar16 = 0;
    iVar17 = *(int *)(param_1 + 0xa8);
    if (0 < iVar17) {
      lVar19 = 0;
      do {
        lVar10 = *(longlong *)(param_1 + 0xe0);
        lVar15 = lVar19 + lVar10;
        if ((iVar16 < 0) || (iVar17 <= iVar16)) {
          uVar12 = 0xfffffffe;
        }
        else {
          uVar12 = *(uint *)(lVar15 + 0x1d08);
          while ((-1 < (int)uVar12 && ((int)uVar12 < iVar17))) {
            lVar18 = (ulonglong)uVar12 * 0x37a0;
            iVar3 = *(int *)(lVar18 + 0x20 + lVar10);
            if (iVar3 == 3) goto LAB_1405112b8;
            if (iVar3 == 0) {
              fVar24 = 0.0;
              uVar12 = 0xffffffff;
              uVar11 = *(uint *)(lVar18 + 0x1d20 + lVar10);
              if (uVar11 != 0xffffffff) {
                do {
                  lVar13 = (longlong)(int)uVar11 * 0x37a0;
                  if (*(int *)(lVar13 + 0x20 + lVar10) == 3) {
                    fVar25 = *(float *)(lVar13 + 0x15fc + lVar10);
                    if (fVar24 < fVar25) {
                      fVar24 = fVar25;
                      uVar12 = uVar11;
                    }
                  }
                  uVar11 = *(uint *)(lVar13 + 0x1d1c + lVar10);
                } while (uVar11 != 0xffffffff);
                if (uVar12 != 0xffffffff) goto LAB_1405112b8;
              }
            }
            uVar12 = *(uint *)(lVar18 + 0x1d08 + lVar10);
          }
          uVar12 = 0xffffffff;
        }
LAB_1405112b8:
        *(uint *)(lVar15 + 0x1d0c) = uVar12;
        iVar17 = *(int *)(lVar15 + 0x48);
        lVar10 = *(longlong *)ThreadLocalStoragePointer;
        *(int *)(lVar10 + 0x24) = iVar17 + 0x190019;
        *(int *)(lVar10 + 0x20) = iVar17 + 0xbd5c5;
        FUN_1404d70e0(lVar15 + 0x1624,&DAT_140855480,lVar15 + 0x16c8);
        if (*(int *)(lVar15 + 0x20) < 4) {
          uVar20 = *(undefined4 *)(lVar15 + 0x1248);
          *(undefined4 *)(lVar15 + 0x124c) = uVar20;
          *(undefined4 *)(lVar15 + 0x1254) = uVar20;
          *(undefined4 *)(lVar15 + 0x1250) = uVar20;
        }
        else {
          FUN_14050abe0(param_1,lVar15,*(undefined8 *)(param_1 + 0xe0),2);
          FUN_1404d6850(lVar15);
          if (local_198 == false) {
            FUN_140501620(param_1,lVar15);
          }
          FUN_14050fef0(param_1,lVar15);
          FUN_1404c9cc0(lVar15);
        }
        if ((*(ulonglong *)(lVar15 + 0x11c0) & 0x100000000) != 0) {
          fVar24 = *(float *)(lVar15 + 0x1110);
          fVar25 = *(float *)(lVar15 + 0x1114) / fVar24 + 1.0;
          *(float *)(lVar15 + 0x1d70) = fVar24;
          *(float *)(lVar15 + 0x1110) = fVar24 / fVar25;
          *(float *)(lVar15 + 0x1114) = *(float *)(lVar15 + 0x1114) / fVar25;
          *(float *)(lVar15 + 0x1118) = *(float *)(lVar15 + 0x1118) / fVar25;
        }
        if ((*(int *)(lVar15 + 0x20) == 3) && ((*(uint *)(lVar15 + 0x1620) & 0x7800) == 0x5800)) {
          *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x40;
        }
        *(undefined8 *)(lVar15 + 0x1d30) = 0;
        if (*(int *)(lVar15 + 0x1d20) != -1) {
          switch(*(undefined4 *)(lVar15 + 0x20)) {
          case 0:
          case 3:
            FUN_14050f480(param_1,iVar16,lVar15 + 0x1d34);
            break;
          case 1:
          case 2:
            FUN_14050f5b0(param_1,iVar16,lVar15 + 0x1d34);
            break;
          case 4:
          case 6:
            FUN_14050f3e0(param_1,iVar16,lVar15 + 0x1d34);
            break;
          default:
            *(undefined4 *)(lVar15 + 0x1d34) = *(undefined4 *)(lVar15 + 0x1d2c);
          }
        }
        iVar16 = iVar16 + 1;
        lVar19 = lVar19 + 0x37a0;
        iVar17 = *(int *)(param_1 + 0xa8);
      } while (iVar16 < iVar17);
    }
    iVar17 = *(int *)(param_1 + 0x170);
    lVar19 = *(longlong *)ThreadLocalStoragePointer;
    *(int *)(lVar19 + 0x24) = iVar17 + 0x190019;
    *(int *)(lVar19 + 0x20) = iVar17 + 0xbd5c5;
    if ((0.1 <= *(float *)(param_1 + 0xa0)) &&
       (((byte)*(undefined4 *)(param_1 + 0x198) & 0x82) == 2)) {
      FUN_1404faf40(param_1);
    }
    iVar17 = 0;
    if (0 < *(int *)(param_1 + 0xa8)) {
      lVar19 = 0;
      do {
        lVar15 = *(longlong *)(param_1 + 0xe0) + lVar19;
        uVar2 = *(ushort *)(lVar15 + 0x11be);
        if ((((uVar2 != 0) && (*(int *)(lVar15 + 0x3c) < 5)) && ((uVar2 & 0x3f) != 0)) &&
           (((uVar2 & 4) == 0 && ((*(ulonglong *)(lVar15 + 0x11c0) & 0x440600000) == 0)))) {
          FUN_140449190(lVar15 + 0x17d0,lVar15,*(undefined4 *)(lVar15 + 0x1618));
          *(undefined4 *)(lVar15 + 0x40) = 0xb;
          *(undefined4 *)(lVar15 + 0x1e8) = 0;
          *(undefined4 *)(lVar15 + 0x1150) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1154) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1158) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x115c) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1160) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1164) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1168) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x1188) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x11d8) = 0xfe967699;
          *(undefined4 *)(lVar15 + 0x11dc) = 0xfe967699;
          FUN_140505680(param_1,lVar15,local_198,1);
          uVar12 = *(uint *)(lVar15 + 0x15f8);
          if ((uVar12 >> 8 & 1) != 0) goto LAB_14051165d;
          if ((uVar12 >> 9 & 1) == 0) {
            if (((uVar12 >> 10 & 1) != 0) || (600.0 < *(float *)(lVar15 + 0x1250))) {
              if (*(float *)(lVar15 + 0x1250) <= 1000.0 && *(float *)(lVar15 + 0x1250) != 1000.0) {
                fVar24 = *(float *)(lVar15 + 0x14a4) * 100.0;
                if (*(float *)(lVar15 + 0x15d0) != 0.0) {
                  fVar24 = fVar24 / *(float *)(lVar15 + 0x15d0);
                }
                if (1.0 <= fVar24) {
                  *(ushort *)(lVar15 + 0x11be) = *(ushort *)(lVar15 + 0x11be) & 0xffe3 | 0x20;
                  goto LAB_140511665;
                }
              }
LAB_14051165d:
              *(undefined2 *)(lVar15 + 0x11be) = 0;
            }
          }
          else {
            *(ushort *)(lVar15 + 0x11be) = *(ushort *)(lVar15 + 0x11be) & 0xffc7 | 4;
          }
        }
LAB_140511665:
        iVar17 = iVar17 + 1;
        lVar19 = lVar19 + 0x37a0;
      } while (iVar17 < *(int *)(param_1 + 0xa8));
    }
    FUN_140513170(param_1);
    iVar17 = *(int *)(param_1 + 0x170);
    lVar19 = *(longlong *)ThreadLocalStoragePointer;
    *(int *)(lVar19 + 0x24) = iVar17 + 0x85e0d;
    *(int *)(lVar19 + 0x20) = iVar17 + 0x12c71;
    *(undefined8 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    fVar24 = 0.0;
    iVar16 = 0;
    iVar17 = *(int *)(param_1 + 0xa8);
    if (0 < iVar17) {
      local_190 = 0;
      do {
        lVar15 = *(longlong *)(param_1 + 0xe0) + local_190;
        iVar17 = *(int *)(lVar15 + 0x48);
        lVar19 = *(longlong *)ThreadLocalStoragePointer;
        *(int *)(lVar19 + 0x24) = iVar17 + 0x8535f;
        *(int *)(lVar19 + 0x20) = iVar17 + 0x12ec9;
        if ((*(uint *)(param_1 + 0x198) & 2) != 0) {
          if ((*(uint *)(param_1 + 0x198) & 4) == 0) {
            uVar9 = *(ulonglong *)(lVar15 + 0x11c0) | 0x40000;
          }
          else {
            uVar9 = *(ulonglong *)(lVar15 + 0x11c0) | 0x80000;
          }
          *(ulonglong *)(lVar15 + 0x11c0) = uVar9;
        }
        if (*(int *)(lVar15 + 0x20) == 3) {
          fVar25 = *(float *)(lVar15 + 0x15fc);
          fVar27 = *(float *)(lVar15 + 0x11e4);
          fVar28 = *(float *)(lVar15 + 0x11e8);
          *(float *)(param_1 + 0x88) =
               fVar25 * *(float *)(lVar15 + 0x11e0) + *(float *)(param_1 + 0x88);
          *(float *)(param_1 + 0x8c) = fVar25 * fVar27 + *(float *)(param_1 + 0x8c);
          *(float *)(param_1 + 0x90) = fVar25 * fVar28 + *(float *)(param_1 + 0x90);
          fVar24 = fVar24 + *(float *)(lVar15 + 0x15fc);
        }
        if ((*(int *)(lVar15 + 0x1d2c) != -1) && ((*(uint *)(lVar15 + 0x18d0) & 0x100) != 0)) {
          if ((*(uint *)(lVar15 + 0x11c0) >> 0xc & 1) == 0) {
            iVar17 = *(int *)(lVar15 + 0x1d20);
            if (iVar17 != -1) {
              lVar19 = *(longlong *)(param_1 + 0xe0);
              do {
                lVar10 = (longlong)iVar17 * 0x37a0;
                if ((150.0 < *(float *)(lVar10 + 0x1110 + lVar19)) ||
                   (*(float *)(lVar15 + 0x11f8) * 1e-07 <= *(float *)(lVar10 + lVar19 + 0x11f8))) {
                  dVar22 = *(double *)(lVar10 + 0x16e0 + lVar19);
                  dVar21 = (double)FUN_14013eb40((double)*(float *)(lVar10 + lVar19 + 0x11f8) /
                                                 ((double)*(float *)(lVar15 + 0x11f8) * 3.0));
                  dVar22 = ((1.0 - *(double *)(lVar10 + 0x16e8 + lVar19)) - dVar21 * 2.8) *
                           (dVar22 / 3.240779289444365e-14);
                  if ((double)*(float *)(lVar15 + 0x1af0) < dVar22) {
                    if (dVar22 <= (double)*(float *)(lVar15 + 0x1b04)) {
                      *(float *)(lVar15 + 0x1b04) = (float)dVar22;
                    }
                  }
                  else {
                    FUN_1404e02c0(lVar15 + 0x18a4);
                  }
                  *(float *)(lVar15 + 0x1b08) =
                       (*(float *)(lVar15 + 0x1b04) - *(float *)(lVar15 + 0x1af0)) * 0.333 +
                       *(float *)(lVar15 + 0x1af0);
                  dVar21 = (double)*(float *)(lVar15 + 0x1af4);
                  if (dVar22 <= (double)*(float *)(lVar15 + 0x1af4)) {
                    dVar21 = dVar22;
                  }
                  *(float *)(lVar15 + 0x1af4) = (float)dVar21;
                  break;
                }
                iVar17 = *(int *)(lVar10 + 0x1d1c + lVar19);
              } while (iVar17 != -1);
            }
          }
          else {
            FUN_1404e02c0();
          }
        }
        FUN_140448500(lVar15 + 0x17d0,lVar15,local_198);
        FUN_140451c70(lVar15 + 0x17d0,lVar15);
        if (2 < *(int *)(lVar15 + 0x20)) {
          if ((*(int *)(lVar15 + 0x20) == 3) || (4 < *(int *)(lVar15 + 0x3c))) {
            *(undefined4 *)(lVar15 + 0x2c) = 7;
          }
          else {
            fVar25 = *(float *)(lVar15 + 0x1828);
            if (fVar25 <= 1000.0) {
              if (fVar25 <= 10.0) {
                if (fVar25 <= 0.1) {
                  if (fVar25 <= 0.001) {
                    *(uint *)(lVar15 + 0x2c) = (uint)(1e-06 < fVar25);
                  }
                  else {
                    *(undefined4 *)(lVar15 + 0x2c) = 2;
                  }
                }
                else {
                  *(undefined4 *)(lVar15 + 0x2c) = 3;
                }
              }
              else {
                *(undefined4 *)(lVar15 + 0x2c) = 4;
              }
            }
            else {
              *(undefined4 *)(lVar15 + 0x2c) = 5;
            }
          }
        }
        FUN_140504f50(param_1,lVar15,local_198);
        fVar27 = 0.0;
        fVar25 = 0.0;
        if (*(int *)(lVar15 + 0x20) == 7) {
          lVar19 = FUN_140515ad0(param_1,lVar15);
          fVar28 = (float)(*(double *)(lVar15 + 0x16e0) /
                          ((double)*(float *)(lVar19 + 0x1110) * 3.240779289444365e-14));
          fVar25 = (*(float *)(lVar19 + 0x11f8) - 2.0) * 0.125;
          if (fVar27 <= fVar25) {
            fVar26 = 1.0;
            if (fVar25 <= 1.0) {
              fVar26 = fVar25;
            }
          }
          else {
            fVar26 = 0.0;
          }
          fVar26 = (3.0 - (fVar26 + fVar26)) * fVar26 * fVar26;
          fVar25 = (fVar28 - 15.0) / -13.8;
          if (fVar27 <= fVar25) {
            fVar27 = 1.0;
            if (fVar25 <= 1.0) {
              fVar27 = fVar25;
            }
          }
          else {
            fVar27 = 0.0;
          }
          fVar27 = (3.0 - (fVar27 + fVar27)) * fVar27 * fVar27 * fVar26 * 0.35;
          fVar28 = (fVar28 - 5.0) / -3.8;
          fVar25 = 0.0;
          if ((0.0 <= fVar28) && (fVar25 = 1.0, fVar28 <= 1.0)) {
            fVar25 = fVar28;
          }
          fVar25 = (3.0 - (fVar25 + fVar25)) * fVar25 * fVar25 * fVar26 * 0.6;
        }
        if (*(float *)(lVar15 + 0x1200) == -1e+38) {
          *(float *)(lVar15 + 0x1200) = fVar27;
        }
        if (*(float *)(lVar15 + 0x1208) == -1e+38) {
          *(undefined4 *)(lVar15 + 0x1208) = 0;
        }
        if (*(float *)(lVar15 + 0x1204) == -1e+38) {
          if ((*(int *)(lVar15 + 0x20) < 3) || ((*(uint *)(lVar15 + 0x1620) & 0x7800) == 0x5800)) {
            *(undefined4 *)(lVar15 + 0x1204) = 0;
          }
          else {
            if (fVar25 == 0.0) {
              fVar25 = (float)FUN_1404c9a70(lVar15);
            }
            *(float *)(lVar15 + 0x1204) = fVar25;
          }
        }
        FUN_1404d6400(lVar15);
        if (*(float *)(lVar15 + 0x120c) == -1e+38) {
          *(undefined4 *)(lVar15 + 0x120c) = *(undefined4 *)(lVar15 + 0x1204);
        }
        if (*(float *)(lVar15 + 0x1d70) == -1e+38) {
          *(undefined4 *)(lVar15 + 0x1d70) = *(undefined4 *)(lVar15 + 0x1110);
        }
        if (((((*(uint *)(lVar15 + 0x165c) & 1) != 0) && (*(int *)(lVar15 + 0x3c) < 5)) &&
            (*(int *)(lVar15 + 0x1d08) != -1)) &&
           ((iVar17 = *(int *)((longlong)*(int *)(lVar15 + 0x1d08) * 0x37a0 + 0x20 +
                              *(longlong *)(param_1 + 0xe0)), iVar17 == 3 || (iVar17 == 0)))) {
          *(uint *)(lVar15 + 0x165c) = *(uint *)(lVar15 + 0x165c) | 2;
        }
        if (3 < *(int *)(lVar15 + 0x20)) {
          FUN_14025f1c0(lVar15 + 0x184c,lVar15);
          fVar25 = *(float *)(lVar15 + 0x1860);
          if (fVar25 <= 1000.0) {
            if (fVar25 <= 500.0) {
              if (fVar25 <= 330.0) {
                if (fVar25 <= 250.0) {
                  if (fVar25 <= 170.0) {
                    iVar17 = (fVar25 <= 90.0) + 5;
                  }
                  else {
                    iVar17 = 4;
                  }
                }
                else {
                  iVar17 = 3;
                }
              }
              else {
                iVar17 = 2;
              }
            }
            else {
              iVar17 = 1;
            }
          }
          else {
            iVar17 = 0;
          }
          *(int *)(lVar15 + 0x28) = iVar17;
        }
        if (*(char *)(lVar15 + 0x11b8) != '\0') {
          fVar25 = *(float *)(lVar15 + 0x1200);
          fVar27 = *(float *)(lVar15 + 0x1208);
          for (puVar8 = *(undefined8 **)(lVar15 + 0x11a0); puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)*puVar8) {
            if (*(float *)((longlong)puVar8 + 0xf3c) == -1e+38) {
              if (fVar25 == fVar27) {
                uVar20 = FUN_140443fd0();
                *(undefined4 *)((longlong)puVar8 + 0xf3c) = uVar20;
              }
              else {
                *(undefined4 *)((longlong)puVar8 + 0xf3c) = 0;
              }
            }
          }
        }
        iVar17 = *(int *)(lVar15 + 0x1d0c);
        if ((iVar17 < 0) || (*(int *)(param_1 + 0xa8) <= iVar17)) {
          lVar19 = lVar15;
        }
        else {
          lVar19 = (longlong)iVar17 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        }
        lVar10 = FUN_1404ea7d0(param_1,local_158,lVar15,*(undefined8 *)(param_1 + 0xe0));
        dVar22 = *(double *)(lVar10 + 0x60);
        dVar21 = *(double *)(lVar10 + 0x68);
        dVar1 = *(double *)(lVar10 + 0x70);
        lVar19 = FUN_1404ea7d0(param_1,local_158,lVar19,*(undefined8 *)(param_1 + 0xe0));
        dVar21 = dVar21 - *(double *)(lVar19 + 0x68);
        dVar22 = dVar22 - *(double *)(lVar19 + 0x60);
        dVar1 = dVar1 - *(double *)(lVar19 + 0x70);
        dVar22 = dVar22 * dVar22 + dVar21 * dVar21 + dVar1 * dVar1;
        if (dVar22 < 0.0) {
          dVar22 = (double)FUN_14014eb10();
        }
        else {
          auVar23._8_8_ = 0;
          auVar23._0_8_ = dVar22;
          auVar23 = sqrtpd(ZEXT816(0),auVar23);
          dVar22 = auVar23._0_8_;
        }
        *(float *)(lVar15 + 0x1ba4) = (float)dVar22;
        iVar16 = iVar16 + 1;
        iVar17 = *(int *)(param_1 + 0xa8);
        local_190 = local_190 + 0x37a0;
      } while (iVar16 < iVar17);
    }
    uVar12 = *(uint *)(param_1 + 0x54);
    if ((uVar12 & 0x7800) == 0x6000) {
      *(undefined8 *)(param_1 + 0x88) = DAT_140764c20;
      *(undefined4 *)(param_1 + 0x90) = DAT_140764c28;
    }
    else if (fVar24 != 0.0) {
      *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x88) / fVar24;
      *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x8c) / fVar24;
      *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) / fVar24;
      uVar12 = *(uint *)(param_1 + 0x54);
      iVar17 = *(int *)(param_1 + 0xa8);
    }
    lVar19 = *(longlong *)(param_1 + 0xe0);
    fVar24 = *(float *)(lVar19 + 0x15fc);
    if (*(int *)(lVar19 + 0x20) != 0) {
      if (fVar24 == -1e+38) {
        fVar24 = 0.0;
      }
      else if ((*(int *)(lVar19 + 0x18a4) == 2) && (*(float *)(lVar19 + 0x1b40) != -1e+38)) {
        fVar24 = fVar24 * *(float *)(lVar19 + 0x123c) + *(float *)(lVar19 + 0x1b40);
      }
      else {
        fVar24 = fVar24 * *(float *)(lVar19 + 0x123c);
      }
    }
    *(float *)(param_1 + 0x94) = fVar24;
    if (((uVar12 & 0x7800) == 0x6000) && (fVar24 == 0.0)) {
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x30);
    }
    iVar16 = 0;
    if (0 < iVar17) {
      lVar19 = 0;
      do {
        *(undefined4 *)(lVar19 + 0x1d5c + *(longlong *)(param_1 + 0xe0)) = 0;
        iVar16 = iVar16 + 1;
        lVar19 = lVar19 + 0x37a0;
      } while (iVar16 < *(int *)(param_1 + 0xa8));
    }
    FUN_14050ef60(param_1,0);
    FUN_14050ee80(param_1,0);
    FUN_14050f090(param_1,0);
    fVar24 = *(float *)(*(longlong *)(param_1 + 0xe0) + 0x1d5c) * 3.2407792e-14;
    fVar24 = fVar24 * fVar24;
    *(float *)(param_1 + 0x98) = fVar24;
    *(float *)(param_1 + 0x9c) = fVar24;
    iVar17 = 0;
    uVar12 = *(uint *)(param_1 + 0xa8);
    if (0 < (int)uVar12) {
      lVar19 = 0;
      do {
        *(undefined4 *)(lVar19 + 0x1d28 + *(longlong *)(param_1 + 0xe0)) =
             *(undefined4 *)(lVar19 + 0x1d20 + *(longlong *)(param_1 + 0xe0));
        *(undefined4 *)(lVar19 + 0x1d24 + *(longlong *)(param_1 + 0xe0)) =
             *(undefined4 *)(lVar19 + 0x1d1c + *(longlong *)(param_1 + 0xe0));
        iVar17 = iVar17 + 1;
        lVar19 = lVar19 + 0x37a0;
        uVar12 = *(uint *)(param_1 + 0xa8);
      } while (iVar17 < (int)uVar12);
    }
    if ((*(uint *)(param_1 + 0x198) & 0x2000) == 0) {
      iVar17 = 0;
      if (0 < (int)uVar12) {
        lVar19 = 0;
        do {
          if (*(int *)(*(longlong *)(param_1 + 0xe0) + 0x1d20 + lVar19) != -1) {
            FUN_14050ea30(param_1,*(longlong *)(param_1 + 0xe0) + 0x1d20 + (longlong)iVar17 * 0x37a0
                         );
          }
          iVar17 = iVar17 + 1;
          lVar19 = lVar19 + 0x37a0;
          uVar12 = *(uint *)(param_1 + 0xa8);
        } while (iVar17 < (int)uVar12);
      }
      iVar17 = 0;
      if (0 < (int)uVar12) {
        lVar19 = 0;
        do {
          if (*(int *)(lVar19 + 0x1d28 + *(longlong *)(param_1 + 0xe0)) != -1) {
            FUN_14050e700(param_1,*(longlong *)(param_1 + 0xe0) + 0x1d28 + (longlong)iVar17 * 0x37a0
                         );
          }
          iVar17 = iVar17 + 1;
          lVar19 = lVar19 + 0x37a0;
          uVar12 = *(uint *)(param_1 + 0xa8);
        } while (iVar17 < (int)uVar12);
      }
    }
    iVar17 = 0;
    if (0 < (int)uVar12) {
      lVar19 = 0;
      do {
        lVar15 = *(longlong *)(param_1 + 0xe0);
        *(longlong *)(lVar15 + 0x1df8 + lVar19) = param_1;
        *(byte *)(lVar15 + 0x2ab0 + lVar19) =
             0 < *(int *)(param_1 + 0xb0) | *(byte *)(lVar15 + 0x2ab0 + lVar19) & 0xfe;
        lVar15 = *(longlong *)(param_1 + 0xe0);
        *(longlong *)(lVar15 + 0x2ab8 + lVar19) = param_1;
        *(byte *)(lVar15 + 0x3770 + lVar19) =
             0 < *(int *)(param_1 + 0xb0) | *(byte *)(lVar15 + 0x3770 + lVar19) & 0xfe;
        iVar17 = iVar17 + 1;
        lVar19 = lVar19 + 0x37a0;
        uVar12 = *(uint *)(param_1 + 0xa8);
      } while (iVar17 < (int)uVar12);
    }
    *(undefined4 *)(param_1 + 0x2bbc) = 0;
    if (0 < (int)uVar12) {
      uVar9 = (ulonglong)uVar12;
      do {
        iVar14 = iVar14 + 0x37a0;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      iVar14 = iVar14 + uVar12 * 4;
    }
    *(int *)(param_1 + 0x2bb8) = iVar14 + 0x2a08;
    if (*(int *)(param_1 + 0x198) == 0) {
      FUN_140513d20(param_1);
    }
    uVar9 = (ulonglong)bVar7;
  }
  return uVar9;
}



/* 1405122a0  FUN_1405122a0  size=52 */

/* [analysis] engine; 52 bytes, 13 instrs, 3 branches; callers: 5, callees: 0 */

void FUN_1405122a0(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x20);
  while ((iVar1 < 3 && (*(int *)(param_2 + 0x1d10) != -1))) {
    param_2 = (longlong)*(int *)(param_2 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    iVar1 = *(int *)(param_2 + 0x20);
  }
  return;
}



/* 1405122e0  FUN_1405122e0  size=78 */

/* [analysis] engine; 78 bytes, 22 instrs, 5 branches; callers: 4, callees: 0 */

int FUN_1405122e0(longlong param_1,ulonglong param_2)

{
  int iVar1;
  
  if (-1 < (int)param_2) {
    while ((int)param_2 < *(int *)(param_1 + 0xa8)) {
      iVar1 = *(int *)((param_2 & 0xffffffff) * 0x37a0 + 0x1d20 + *(longlong *)(param_1 + 0xe0));
      param_2 = (ulonglong)iVar1;
      if (iVar1 < 0) {
        return -1;
      }
      if (*(int *)(param_1 + 0xa8) <= iVar1) {
        return -1;
      }
      if (2 < *(int *)(param_2 * 0x37a0 + 0x20 + *(longlong *)(param_1 + 0xe0))) {
        return iVar1;
      }
    }
  }
  return -1;
}



/* 1405123c0  FUN_1405123c0  size=93 */

/* [analysis] engine; 93 bytes, 25 instrs, 6 branches; callers: 1, callees: 0 */

ulonglong FUN_1405123c0(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong in_RAX;
  longlong lVar3;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xa8))) {
    lVar2 = *(longlong *)(param_1 + 0xe0);
    lVar3 = (longlong)param_2 * 0x37a0 + lVar2;
    iVar1 = *(int *)(lVar3 + 0x1d08);
    in_RAX = (ulonglong)iVar1;
    if ((iVar1 != -1) && (*(int *)(in_RAX * 0x37a0 + 0x20 + lVar2) == 1)) {
      iVar1 = *(int *)(in_RAX * 0x37a0 + 0x1d10 + lVar2);
      in_RAX = (ulonglong)iVar1;
      if ((iVar1 != -1) && (in_RAX * 0x37a0 + lVar2 == lVar3)) {
        return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140512430  FUN_140512430  size=102 */

/* [analysis] engine; 102 bytes, 28 instrs, 7 branches; callers: 1, callees: 0 */

int FUN_140512430(longlong param_1,ulonglong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if (-1 < (int)param_2) {
    iVar1 = *(int *)(param_1 + 0xa8);
    while ((int)param_2 < iVar1) {
      lVar3 = *(longlong *)(param_1 + 0xe0);
      iVar2 = *(int *)((param_2 & 0xffffffff) * 0x37a0 + 0x1d20 + lVar3);
      if (iVar2 < 0) {
        return -1;
      }
      if (iVar1 <= iVar2) {
        return -1;
      }
      iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + lVar3);
      param_2 = (ulonglong)iVar2;
      if (iVar2 < 0) {
        return -1;
      }
      if (iVar1 <= iVar2) {
        return -1;
      }
      if (2 < *(int *)(param_2 * 0x37a0 + 0x20 + lVar3)) {
        return iVar2;
      }
    }
  }
  return -1;
}



/* 1405124a0  FUN_1405124a0  size=968 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 968 bytes, 206 instrs, 21 branches; api: FUN_14014aa00; text: "Deleting
   planetary system of star "%s" " "seSolarSystemCache::RecreateSystem(): Error creating planetary
   system "; callers: 3, callees: 19 */

undefined8 FUN_1405124a0(undefined8 param_1,longlong param_2,char param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 auStackY_88 [32];
  undefined1 local_58 [8];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_141a081dc < 1) {
    FUN_140259700();
    DAT_14080b5d8 = 0;
    DAT_14080b5c4 = 0xffffffff;
    if (((DAT_1407611d0 & 0x1a000) != 0x1a000) && (DAT_1419f1eb4 != -3)) {
      DAT_1419f1eb4 = -3;
      FUN_14058c210(&DAT_1419ef530);
      FUN_14058b7c0(&DAT_1419ef530);
      (**(code **)(DAT_1419ef540 + 0xb0))(&DAT_1419ef540);
    }
    if (((DAT_1407611d0 & 0x1a000) != 0x1a000) && (DAT_1419dd9e8 != -3)) {
      DAT_1419dd9e8 = -3;
      FUN_14057d260(&DAT_1419d5d60);
      FUN_14057c7b0(&DAT_1419d5d60);
      (**(code **)(DAT_1419d5d70 + 0xb0))(&DAT_1419d5d70);
    }
    FUN_14035ad90(&DAT_1410973c0);
    if (param_3 != '\0') {
      FUN_14035ad90(&DAT_140ec9b00);
    }
    FUN_14035ad90(&DAT_14106d0d0);
    DAT_14106d6b8 = 0;
    *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xf8000010;
    *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 0x10;
    if ((*(int *)(param_2 + 0x10) == -1) && ((*(uint *)(param_2 + 0x198) & 0x400) == 0)) {
      iVar1 = *(int *)(param_2 + 0x28);
      if ((iVar1 < 0) || (DAT_1419b2f60 <= iVar1)) {
        FUN_1401c0180(param_2,local_30);
      }
      else {
        FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78,local_30);
      }
      FUN_1402542a0(&local_50,local_30);
      puVar5 = &local_50;
      if (0xf < uStack_38) {
        puVar5 = (undefined1 *)CONCAT71(uStack_4f,local_50);
      }
      FUN_14029dec0("Deleting planetary system of star \"%s\"\n",puVar5);
      if (0xf < uStack_38) {
        if (0xfff < uStack_38 + 1) {
          if (0x1f < (CONCAT71(uStack_4f,local_50) -
                     *(longlong *)(CONCAT71(uStack_4f,local_50) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (7 < local_18) {
        if (0xfff < local_18 * 2 + 2) {
          if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    FUN_1404e6080(&DAT_1419c0220,*(undefined4 *)(param_2 + 0x2bbc),*(undefined4 *)(param_2 + 0x2bb8)
                 );
    FUN_140510b20(param_2);
    *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xf8000008 | 8;
    puVar4 = (undefined4 *)FUN_1401bfbd0(param_2,local_58);
    *(undefined4 *)(param_2 + 0x30) = *puVar4;
    *(undefined4 *)(param_2 + 0x34) = puVar4[1];
    *(undefined4 *)(param_2 + 0x38) = puVar4[2];
    *(undefined4 *)(param_2 + 0x3c) = puVar4[3];
    *(undefined4 *)(param_2 + 0x40) = puVar4[4];
    *(undefined4 *)(param_2 + 0x54) = puVar4[9];
    *(undefined4 *)(param_2 + 0x44) = puVar4[5];
    *(undefined4 *)(param_2 + 0x48) = puVar4[6];
    *(undefined4 *)(param_2 + 0x4c) = puVar4[7];
    *(undefined4 *)(param_2 + 0x50) = puVar4[8];
    cVar2 = FUN_140510f40(param_2);
    if (cVar2 == '\0') {
      FUN_14029dca0("seSolarSystemCache::RecreateSystem(): Error creating planetary system\n");
      if (*(longlong *)(param_2 + 0x188) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)(param_2 + 0x188) = 0;
      }
      *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xc8000000;
      *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 0x8000000;
      *(byte *)(param_2 + 0x194) = *(byte *)(param_2 + 0x194) & 0xfe;
      uVar3 = 0;
    }
    else {
      *(undefined8 *)(param_2 + 0x174) = 0;
      *(undefined8 *)(param_2 + 0x17c) = 0;
      *(int *)(param_2 + 0x184) = DAT_140855110 + -1;
      *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xffffff63;
      *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 1;
      *(byte *)(param_2 + 0x194) = *(byte *)(param_2 + 0x194) & 0xfe;
      FUN_1404e60f0(&DAT_1419c0220,*(undefined4 *)(param_2 + 0x2bbc),
                    *(undefined4 *)(param_2 + 0x2bb8));
      DAT_1419d5b58 = 0;
      DAT_1419d5b60 = 0;
      uVar3 = 1;
    }
  }
  else {
    FUN_140433880(param_1,DAT_1407f25c4);
    uVar3 = 0;
  }
  return uVar3;
}



/* 140512870  FUN_140512870  size=403 */

/* [analysis] engine; 403 bytes, 90 instrs, 16 branches; callers: 7, callees: 2 */

void FUN_140512870(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int local_res10 [2];
  
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa8) <= param_2) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0xe0);
  lVar8 = (longlong)param_2 * 0x37a0;
  puVar7 = (undefined8 *)(lVar5 + 0x16c8 + lVar8);
  if (((byte)*(undefined4 *)(puVar7 + 0xc) & 0xf) < 2) {
    *(undefined8 *)(lVar8 + 6000 + lVar5) = 0x3ff0000000000000;
    *(undefined8 *)(lVar8 + 0x1750 + lVar5) = 0x3ff0000000000000;
    *(undefined8 *)(lVar8 + 0x1730 + lVar5) = 0x3ff0000000000000;
    *(undefined8 *)(lVar8 + 0x1768 + lVar5) = 0;
    *(undefined8 *)(lVar8 + 0x1760 + lVar5) = 0;
    *(undefined8 *)(lVar8 + 0x1758 + lVar5) = 0;
    *(undefined8 *)(lVar8 + 0x1748 + lVar5) = 0;
    *(undefined8 *)(lVar8 + 0x1740 + lVar5) = 0;
    *(undefined8 *)(lVar8 + 0x1738 + lVar5) = 0;
  }
  else if ((*(double *)(lVar8 + 0x1710 + lVar5) == 0.0) &&
          (*(double *)(lVar8 + 0x1718 + lVar5) == 0.0)) {
    FUN_1401cfc50(puVar7);
  }
  local_res10[0] = *(int *)(lVar8 + 0x44 + lVar5);
  if (local_res10[0] == -1) {
    return;
  }
  if (DAT_1407e99d8 == (longlong *)0x0) {
    return;
  }
  if (local_res10[0] < (int)DAT_1407e99d8[1]) {
    lVar5 = DAT_1407e99d8[3];
  }
  else {
    plVar4 = DAT_1407e99d8;
    if (local_res10[0] <= (int)DAT_1407e99d8[1]) goto LAB_140512989;
    lVar5 = DAT_1407e99d8[4];
  }
  plVar4 = (longlong *)FUN_140030f80(local_res10[0],lVar5,local_res10);
  if (plVar4 == (longlong *)0x0) {
    return;
  }
LAB_140512989:
  if (*plVar4 != 0) {
    lVar5 = 2;
    puVar6 = (undefined8 *)(*plVar4 + 0x464);
    do {
      puVar1 = puVar6 + 0x10;
      uVar3 = puVar7[1];
      puVar2 = puVar7 + 0x10;
      *puVar6 = *puVar7;
      puVar6[1] = uVar3;
      uVar3 = puVar7[3];
      puVar6[2] = puVar7[2];
      puVar6[3] = uVar3;
      uVar3 = puVar7[5];
      puVar6[4] = puVar7[4];
      puVar6[5] = uVar3;
      uVar3 = puVar7[7];
      puVar6[6] = puVar7[6];
      puVar6[7] = uVar3;
      uVar3 = puVar7[9];
      puVar6[8] = puVar7[8];
      puVar6[9] = uVar3;
      uVar3 = puVar7[0xb];
      puVar6[10] = puVar7[10];
      puVar6[0xb] = uVar3;
      uVar3 = puVar7[0xd];
      puVar6[0xc] = puVar7[0xc];
      puVar6[0xd] = uVar3;
      uVar3 = puVar7[0xf];
      puVar6[0xe] = puVar7[0xe];
      puVar6[0xf] = uVar3;
      lVar5 = lVar5 + -1;
      puVar6 = puVar1;
      puVar7 = puVar2;
    } while (lVar5 != 0);
    *puVar1 = *puVar2;
  }
  return;
}



/* 140512a10  FUN_140512a10  size=816 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 816 bytes, 196 instrs, 26 branches; api: FUN_14014aa00; callers: 13, callees:
   9 */

undefined8 * FUN_140512a10(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined1 auStackY_a8 [32];
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  lVar7 = DAT_1407f13fc;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(lVar7 + lVar8 * 2) != 0);
    FUN_14001f2d0(param_2);
  }
  else {
    lVar7 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    if (*(longlong *)(lVar7 + 0x10) == 0) {
      if (param_3 == 0) {
        FUN_14050cf00(param_1,param_2,param_4);
      }
      else {
        FUN_14001f3c0(param_2,DAT_1407f13fc);
      }
    }
    else {
      if ((*(byte *)(lVar7 + 0x11c0) & 2) == 0) {
        bVar9 = param_4 == '\0';
        if (bVar9) {
          puVar6 = (undefined8 *)FUN_14001a040(&local_68,lVar7);
        }
        else {
          puVar6 = (undefined8 *)FUN_140197530(param_1,local_48);
        }
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        uVar4 = puVar6[1];
        *param_2 = *puVar6;
        param_2[1] = uVar4;
        uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
        uVar2 = *(undefined4 *)(puVar6 + 3);
        uVar3 = *(undefined4 *)((longlong)puVar6 + 0x1c);
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 2);
        *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
        *(undefined4 *)(param_2 + 3) = uVar2;
        *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
        puVar6[2] = 0;
        puVar6[3] = 7;
        *(undefined2 *)puVar6 = 0;
        if (bVar9) {
          if (7 < uStack_50) {
            if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)
               ) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_58 = 0;
          uStack_50 = 7;
          local_68 = local_68 & 0xffffffffffff0000;
        }
        if (bVar9) {
          return param_2;
        }
        if (local_30 < 8) {
          return param_2;
        }
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      else {
        uVar4 = FUN_14050cf00(param_1,local_48,param_4);
        puVar5 = (ulonglong *)FUN_1400225a0(uVar4,&DAT_140687e30,1);
        local_68 = *puVar5;
        uStack_60 = puVar5[1];
        local_58 = puVar5[2];
        uStack_50 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 7;
        *(undefined2 *)puVar5 = 0;
        FUN_140028b40(param_2,&local_68);
        if (7 < uStack_50) {
          if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_58 = 0;
        uStack_50 = 7;
        local_68 = local_68 & 0xffffffffffff0000;
        if (local_30 < 8) {
          return param_2;
        }
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140512d50  FUN_140512d50  size=1049 */

/* [analysis] engine; 1049 bytes, 206 instrs, 29 branches; callers: 8, callees: 6 */

void FUN_140512d50(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  if (((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf) < 2) {
    *(undefined8 *)(param_2 + 0x170) = 0;
    *(undefined4 *)(param_2 + 0x178) = 0;
    *(undefined4 *)(param_2 + 0x16c) = 0;
    *(undefined4 *)(param_2 + 0x15c) = 0;
    if ((*(uint *)(param_1 + 0x198) & 0x800) != 0) {
      dVar4 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1248) * 0.03125),
                                    0x4010000000000000);
      *(float *)(param_2 + 0x121c) = (float)dVar4;
    }
    if (*(float *)(param_2 + 0x1220) != -1e+38) {
      dVar4 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1220) * 0.03125),
                                    0x4010000000000000);
      *(float *)(param_2 + 0x121c) = (float)dVar4;
      return;
    }
  }
  else {
    fVar6 = *(float *)(param_2 + 0x11f8);
    if (fVar6 < 0.0) {
      fVar1 = (float)FUN_1405eeca0(fVar6);
    }
    else {
      fVar1 = SQRT(fVar6);
    }
    fVar2 = fVar1 * 5.49478 - 0.447797;
    fVar1 = 0.0;
    if (0.0 <= fVar2) {
      fVar1 = fVar2;
    }
    if (10.0 <= fVar6) {
      fVar2 = (float)FUN_1405ec030(fVar6);
      fVar6 = fVar2 * 6.27314 + (fVar6 * 0.0617284 - 5.06173);
    }
    fVar2 = *(float *)(param_2 + 0x170);
    if (fVar2 == -1e+38) {
      fVar2 = (float)FUN_1405eb800(*(undefined4 *)(param_2 + 0x1218));
      fVar2 = (fVar2 - 13.0) * 0.125;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *(float *)(param_2 + 0x170) = fVar2;
    }
    fVar5 = *(float *)(param_2 + 0x174);
    if (fVar5 == -1e+38) {
      fVar3 = (*(float *)(param_2 + 0x1248) - 800.0) / 1200.0;
      fVar5 = 0.0;
      if (0.0 <= fVar3) {
        fVar5 = fVar3;
      }
      fVar5 = fVar5 * fVar5;
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      *(float *)(param_2 + 0x174) = fVar5;
    }
    fVar3 = *(float *)(param_2 + 0x178);
    if (fVar3 == -1e+38) {
      fVar3 = 1.0 - *(float *)(param_2 + 0x1618) / (fVar6 * 0.001);
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      *(float *)(param_2 + 0x178) = fVar3;
    }
    if (*(float *)(param_2 + 0x16c) == -1e+38) {
      fVar6 = fVar5 + fVar2 + fVar3;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      *(float *)(param_2 + 0x16c) = fVar6;
    }
    if (*(float *)(param_2 + 0x15c) == -1e+38) {
      if (*(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468) <= 0.0) {
        if (fVar1 <= 0.0) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = (float)FUN_1405eb800(fVar1 / *(float *)(param_2 + 0x1618));
          fVar6 = fVar6 + 1.0;
          if (fVar6 <= 0.0) {
            fVar6 = 0.0;
          }
        }
        if (*(float *)(param_2 + 0x1218) <= 0.0) {
          fVar1 = 0.0;
        }
        else {
          fVar1 = (float)FUN_1405eb800();
          fVar1 = (fVar1 - 9.0) * 0.5;
          if (fVar1 <= 0.0) {
            fVar1 = 0.0;
          }
        }
        fVar6 = fVar1 + fVar6 + fVar3 * 3.0;
        fVar6 = fVar6 * fVar6 * 0.5;
        if (0.0 <= fVar6) {
          fVar1 = 2.0;
          if (fVar6 <= 2.0) {
            fVar1 = fVar6;
          }
        }
        else {
          fVar1 = 0.0;
        }
        *(float *)(param_2 + 0x15c) = fVar1;
      }
      else {
        *(undefined4 *)(param_2 + 0x15c) = 0;
      }
    }
    if (*(float *)(param_2 + 0x1220) == -1e+38) {
      fVar6 = *(float *)(param_2 + 0x1218);
      fVar5 = *(float *)(param_2 + 0x11f8) * 5e-12 * 5.972365e+24;
      *(float *)(param_2 + 0x121c) = fVar6;
      fVar1 = (float)FUN_140443d50(0x3f800000,0x3dcccccd);
      fVar2 = (float)FUN_1405eca10(0x41200000,fVar3 * 7.0 + 13.0);
      fVar2 = fVar2 - 1e+13;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      *(float *)(param_2 + 0x121c) = (fVar1 * fVar5 + fVar6 + fVar2) / fVar5;
    }
    else {
      dVar4 = (double)FUN_1405ec200((double)(*(float *)(param_2 + 0x1220) * 0.03125),
                                    0x4010000000000000);
      *(float *)(param_2 + 0x121c) = (float)dVar4;
    }
  }
  return;
}



/* 140513170  FUN_140513170  size=185 */

/* [analysis] engine; 185 bytes, 39 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_140513170(longlong param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) & 0xffffffef;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar3 + 0x1d38 + *(longlong *)(param_1 + 0xe0)) = 0;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x37a0;
    } while (iVar4 < *(int *)(param_1 + 0xa8));
    if (0 < *(int *)(param_1 + 0xa8)) {
      lVar3 = *(longlong *)(param_1 + 0xe0);
      lVar6 = 0;
      do {
        if (*(short *)(lVar6 + 0x11be + lVar3) != 0) {
          *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x10;
          for (uVar2 = *(uint *)(lVar6 + 0x1d08 + lVar3); -1 < (int)uVar2;
              uVar2 = *(uint *)((ulonglong)uVar2 * 0x37a0 + 0x1d08 + lVar3)) {
            piVar1 = (int *)((ulonglong)uVar2 * 0x37a0 + 0x1d38 + lVar3);
            *piVar1 = *piVar1 + 1;
            lVar3 = *(longlong *)(param_1 + 0xe0);
          }
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x37a0;
      } while (iVar5 < *(int *)(param_1 + 0xa8));
    }
  }
  return;
}



/* 140513230  FUN_140513230  size=1512 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1512 bytes, 345 instrs, 48 branches; api: FUN_14014aa00; text:
   "seSolarSystem::ComputePeriodOrSMA(): Unable to calculate orbital perio..."
   "seSolarSystem::ComputePeriodOrSMA(): Unable to calculate semi-major ax..."
   "seSolarSystem::ComputePeriodOrSMA(): Unable to calculate semi-major ax..."; callers: 3, callees:
   6 */

void FUN_140513230(longlong param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auStackY_b8 [32];
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong uStack_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  lVar5 = *(longlong *)(param_1 + 0xe0);
  lVar6 = (longlong)param_2 * 0x37a0 + lVar5;
  if (((byte)*(undefined4 *)(lVar6 + 0x1728) & 0xf) < 2) {
    return;
  }
  dVar9 = *(double *)(lVar6 + 0x16d8);
  pdVar1 = (double *)(lVar6 + 0x16e0);
  if ((dVar9 != 0.0) || (dVar2 = *pdVar1, dVar2 == 0.0)) {
    if (*pdVar1 != 0.0) {
      return;
    }
    if (dVar9 == 0.0) {
      return;
    }
    lVar7 = (longlong)*(int *)(lVar6 + 0x1d08) * 0x37a0 + lVar5;
    fVar8 = *(float *)(lVar7 + 0x11f8);
    if (fVar8 == -1e+38) {
      FUN_1402542a0(local_60,lVar7);
      FUN_1402542a0(&local_80,lVar6);
      puVar4 = &local_80;
      if (0xf < uStack_68) {
        puVar4 = (undefined1 *)CONCAT71(uStack_7f,local_80);
      }
      FUN_14029dca0("seSolarSystem::ComputePeriodOrSMA(): Unable to calculate semi-major axis of body \"%s\", because its parent \"%s\" has no mass specified\n"
                    ,puVar4);
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) &&
           (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70 = 0;
      uStack_68 = 0xf;
      local_80 = 0;
      if (0xf < local_48) {
        if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      dVar9 = *(double *)(lVar6 + 0x16d8) / 365.24218985;
      dVar9 = (double)FUN_14013eb40((dVar9 * dVar9) / 1.0000030034893825);
    }
    else {
      dVar9 = (dVar9 / 365.24218985) * (dVar9 / 365.24218985);
      if (*(int *)(lVar7 + 0x20) < 3) {
        dVar2 = 1.0000030034893825 / (double)(fVar8 * 3.0034894e-06);
        dVar9 = (double)FUN_14013eb40(param_1,SUB84(dVar2,0),lVar5,dVar9 / dVar2);
        *pdVar1 = dVar9;
        dVar9 = (1.0 - (double)(*(float *)(lVar6 + 0x11f8) / *(float *)(lVar7 + 0x11f8))) * dVar9;
      }
      else {
        dVar2 = (double)((fVar8 + *(float *)(lVar6 + 0x11f8)) * 3.0034894e-06);
        dVar9 = (double)FUN_14013eb40(param_1,SUB84(dVar2,0),lVar5,
                                      dVar9 / (1.0000030034893825 / dVar2));
      }
    }
    *(double *)(lVar6 + 0x16e0) = dVar9;
    *(double *)(lVar6 + 0x16e0) = dVar9 * 4.84813681109536e-06;
    return;
  }
  lVar7 = (longlong)*(int *)(lVar6 + 0x1d08) * 0x37a0 + lVar5;
  if (*(float *)(lVar7 + 0x11f8) == -1e+38) {
    FUN_1402542a0(local_60,lVar7);
    FUN_1402542a0(&local_80,lVar6);
    puVar4 = &local_80;
    if (0xf < uStack_68) {
      puVar4 = (undefined1 *)CONCAT71(uStack_7f,local_80);
    }
    FUN_14029dca0("seSolarSystem::ComputePeriodOrSMA(): Unable to calculate orbital period of body \"%s\", because its parent \"%s\" has no mass specified\n"
                  ,puVar4);
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) &&
         (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_70 = 0;
    uStack_68 = 0xf;
    local_80 = 0;
    if (0xf < local_48) {
      if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    dVar9 = ABS(*pdVar1) / 4.84813681109536e-06;
    dVar9 = dVar9 * dVar9 * dVar9 * 1.0000030034893825;
    goto LAB_140513563;
  }
  if (*(int *)(lVar7 + 0x20) < 3) {
    iVar3 = *(int *)(lVar7 + 0x1d10);
    if ((iVar3 == param_2) && (*(int *)(lVar6 + 0x1d1c) != -1)) {
      lVar5 = (longlong)*(int *)(lVar6 + 0x1d1c) * 0x37a0 + lVar5;
LAB_140513429:
      if (lVar5 != 0) {
        if (*(double *)(lVar5 + 0x16e0) == 0.0) {
          FUN_1402542a0(local_60,lVar5);
          FUN_1402542a0(&local_80,lVar6);
          puVar4 = &local_80;
          if (0xf < uStack_68) {
            puVar4 = (undefined1 *)CONCAT71(uStack_7f,local_80);
          }
          FUN_14029dca0("seSolarSystem::ComputePeriodOrSMA(): Unable to calculate semi-major axis of body \"%s\", because its binary companion \"%s\" has no semi-major axis specified\n"
                        ,puVar4);
          if (0xf < uStack_68) {
            if ((0xfff < uStack_68 + 1) &&
               (0x1f < (CONCAT71(uStack_7f,local_80) -
                       *(longlong *)(CONCAT71(uStack_7f,local_80) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_70 = 0;
          uStack_68 = 0xf;
          local_80 = 0;
          if (0xf < local_48) {
            if ((0xfff < local_48 + 1) &&
               (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        dVar2 = dVar2 + *(double *)(lVar5 + 0x16e0);
      }
    }
    else if ((iVar3 != -1) &&
            (lVar5 = (longlong)iVar3 * 0x37a0 + lVar5, *(int *)(lVar5 + 0x1d1c) == param_2))
    goto LAB_140513429;
    fVar8 = *(float *)(lVar7 + 0x11f8);
  }
  else {
    fVar8 = *(float *)(lVar7 + 0x11f8) + *(float *)(lVar6 + 0x11f8);
  }
  dVar9 = ABS(dVar2) / 4.84813681109536e-06;
  dVar9 = (dVar9 * dVar9 * dVar9 * 1.0000030034893825) / (double)(fVar8 * 3.0034894e-06);
LAB_140513563:
  if (dVar9 < 0.0) {
    dVar9 = (double)FUN_14014eb10();
  }
  else {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar9;
    auVar10 = sqrtpd(ZEXT816(0),auVar10);
    dVar9 = auVar10._0_8_;
  }
  *(double *)(lVar6 + 0x16d8) = dVar9 * 365.24218985;
  return;
}



/* 140513830  FUN_140513830  size=526 */

/* [analysis] engine; 526 bytes, 108 instrs, 6 branches; callers: 4, callees: 3 */

void FUN_140513830(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar4 = 1;
  if (1 < *(int *)(param_1 + 0xa8)) {
    lVar5 = 0x37a0;
    do {
      lVar2 = *(longlong *)(param_1 + 0xe0);
      iVar1 = *(int *)(lVar5 + 0x20 + lVar2);
      if (iVar1 != 3) {
        if (9 < iVar1) {
          return;
        }
        lVar6 = (longlong)*(int *)(lVar5 + 0x1d08 + lVar2) * 0x37a0;
        lVar7 = lVar2 + 0x16c8 + lVar5;
        if (*(int *)(lVar6 + 0x20 + lVar2) == 3) {
          dVar8 = (double)FUN_1401cda00(lVar7);
          dVar9 = *(double *)(lVar5 + 0x16e8 + lVar2);
          *(float *)(lVar5 + 0x187c + lVar2) = (float)dVar8;
          dVar8 = (double)FUN_1401cda70(lVar7);
          *(float *)(lVar5 + 0x1880 + lVar2) = (float)(dVar8 * (dVar9 * dVar9 * 0.5 + 1.0));
          dVar9 = (double)FUN_1401cd990(lVar7);
        }
        else {
          lVar3 = lVar2 + 0x16c8 + lVar6;
          dVar8 = (double)FUN_1401cda00(lVar3);
          dVar10 = (double)FUN_1401cd990(lVar7);
          dVar9 = *(double *)(lVar5 + 0x16e8 + lVar2);
          *(float *)(lVar5 + 0x187c + lVar2) = (float)(dVar8 - dVar10);
          dVar8 = *(double *)(lVar6 + 0x16e8 + lVar2);
          dVar10 = (double)FUN_1401cda70(lVar7);
          dVar11 = (double)FUN_1401cda70(lVar3);
          *(float *)(lVar5 + 0x1880 + lVar2) =
               (float)(dVar11 * (dVar8 * dVar8 * 0.5 + 1.0) + dVar10 * (dVar9 * dVar9 * 0.5 + 1.0));
          dVar9 = (double)FUN_1401cd990(lVar7);
          dVar8 = (double)FUN_1401cd990(lVar3);
          dVar9 = dVar9 + dVar8;
        }
        *(float *)(lVar5 + 0x1884 + lVar2) = (float)dVar9;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x37a0;
    } while (iVar4 < *(int *)(param_1 + 0xa8));
  }
  return;
}



/* 140513a50  FUN_140513a50  size=659 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 659 bytes, 148 instrs, 19 branches; api: FUN_14014aa00; callers: 4, callees: 6
    */

undefined8 FUN_140513a50(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStackY_a8 [32];
  longlong local_68 [10];
  
  local_68[8] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  switch(*(undefined4 *)(param_1 + 0xb0)) {
  case 0:
    FUN_14001f3c0(param_2,DAT_1407f1464);
    break;
  case 1:
    FUN_14001f3c0(param_2,DAT_1407f146c);
    break;
  case 2:
    FUN_14001f3c0(param_2,DAT_1407f1474);
    break;
  case 3:
    FUN_14001f3c0(param_2,DAT_1407f147c);
    break;
  case 4:
    FUN_14001f3c0(param_2,DAT_1407f1484);
    break;
  case 5:
    FUN_14001f3c0(param_2,DAT_1407f148c);
    break;
  case 6:
    FUN_14001f3c0(param_2,DAT_1407f1494);
    break;
  case 7:
    FUN_14001f3c0(param_2,DAT_1407f149c);
    break;
  case 8:
    FUN_14001f3c0(param_2,DAT_1407f14a4);
    break;
  default:
    local_68[4] = 0;
    local_68[5] = 0;
    local_68[6] = 0;
    local_68[7] = 0;
    lVar1 = -1;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f14ac + lVar2 * 2) != 0);
    FUN_14001f2d0(local_68 + 4);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                  *(undefined4 *)(param_1 + 0xb0));
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar1 * 2) != 0);
    FUN_14001f2d0(local_68,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar1);
    FUN_140023d30(param_2);
    if (7 < (ulonglong)local_68[3]) {
      if ((0xfff < local_68[3] * 2 + 2U) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_68[7]) {
      if ((0xfff < local_68[7] * 2 + 2U) &&
         (0x1f < (local_68[4] - *(longlong *)(local_68[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140513d20  FUN_140513d20  size=710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 710 bytes, 165 instrs, 20 branches; api: FUN_14014aa00; text: "Initializing
   planetary system of star "%s" "; callers: 13, callees: 12 */

void FUN_140513d20(longlong *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_98 [32];
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  ulonglong uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((*(uint *)(param_1 + 0x33) & 0x400) == 0) {
    puVar5 = (undefined8 *)FUN_1401bfee0(param_1,&local_68);
    if (0xf < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_14029dec0("Initializing planetary system of star \"%s\"\n",puVar5);
    if (0xf < uStack_50) {
      if (0xfff < uStack_50 + 1) {
        if (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if (((*(byte *)(param_1 + 0x32) & 1) != 0) &&
     ((*(longlong *)((longlong)param_1 + 0x174) !=
       CONCAT44(DAT_140855480._4_4_,(undefined4)DAT_140855480) ||
      (*(longlong *)((longlong)param_1 + 0x17c) !=
       CONCAT44(DAT_140855488._4_4_,(undefined4)DAT_140855488))))) {
    FUN_1404e8290(param_1,0,&DAT_140855480,0);
    uVar1 = CONCAT44(DAT_140855488._4_4_,(undefined4)DAT_140855488);
    *(ulonglong *)((longlong)param_1 + 0x174) =
         CONCAT44(DAT_140855480._4_4_,(undefined4)DAT_140855480);
    *(undefined8 *)((longlong)param_1 + 0x17c) = uVar1;
  }
  lVar7 = param_1[0x2e];
  lVar10 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar10 + 0x20) = (int)lVar7 + 0x1bafc9;
  *(int *)(lVar10 + 0x24) = ((int)lVar7 + 0xa6ca7) * 0x19660d + 0x3c6ef35f;
  local_68 = *param_1;
  lStack_60 = param_1[1];
  local_58 = param_1[2];
  uStack_50 = param_1[3];
  local_48 = (undefined4)param_1[4];
  uStack_44 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_40 = (undefined4)param_1[5];
  iVar8 = 0;
  if (0 < (int)param_1[0x15]) {
    lVar10 = 0;
    do {
      lVar7 = param_1[0x1c] + lVar10;
      iStack_3c = iVar8;
      if ((*(int *)(lVar7 + 0x20) != 3) || (*(int *)(lVar7 + 0x3c) == 8)) {
        if (((*(byte *)(param_1 + 0x32) & 1) != 0) &&
           ((*(longlong *)((longlong)param_1 + 0x174) !=
             CONCAT44(DAT_140855480._4_4_,(undefined4)DAT_140855480) ||
            (*(longlong *)((longlong)param_1 + 0x17c) !=
             CONCAT44(DAT_140855488._4_4_,(undefined4)DAT_140855488))))) {
          FUN_1404e8290(param_1,0,&DAT_140855480,0);
          uVar4 = DAT_140855488._4_4_;
          uVar3 = (undefined4)DAT_140855488;
          uVar2 = DAT_140855480._4_4_;
          *(undefined4 *)((longlong)param_1 + 0x174) = (undefined4)DAT_140855480;
          *(undefined4 *)(param_1 + 0x2f) = uVar2;
          *(undefined4 *)((longlong)param_1 + 0x17c) = uVar3;
          *(undefined4 *)(param_1 + 0x30) = uVar4;
        }
        FUN_1404be9b0(param_1 + 0x34,param_1);
        FUN_14050fef0(param_1,lVar7);
        FUN_1404c9cc0(lVar7);
        if ((*(int *)(lVar7 + 0x3c) < 5) && (0.0 < *(float *)(lVar7 + 0x1828))) {
          *(undefined4 *)(lVar7 + 0x1834) = *(undefined4 *)(lVar7 + 0x1254);
        }
      }
      FUN_1402f37c0(lVar7 + 0x50,iVar8,param_1);
      iVar9 = *(int *)(lVar7 + 0x20);
      if (3 < iVar9) {
        FUN_1404d6e30(lVar7);
        iVar9 = *(int *)(lVar7 + 0x20);
      }
      if (2 < iVar9) {
        iVar9 = 0;
        do {
          lVar6 = FUN_1404df570(lVar7,iVar9);
          FUN_1404ba480(lVar6 + 0xb0,lVar7,&local_68);
          iVar9 = iVar9 + 1;
        } while (iVar9 <= (int)((uint)*(byte *)(lVar7 + 0x11b8) + (uint)*(byte *)(lVar7 + 0x11ba) +
                               (uint)*(byte *)(lVar7 + 0x11b9)));
      }
      iVar8 = iVar8 + 1;
      lVar10 = lVar10 + 0x37a0;
    } while (iVar8 < (int)param_1[0x15]);
  }
  *(uint *)(param_1 + 0x33) = *(uint *)(param_1 + 0x33) | 0x200;
  return;
}



/* 140513ff0  FUN_140513ff0  size=164 */

/* [analysis] engine; 164 bytes, 41 instrs, 7 branches; callers: 2, callees: 2 */

void FUN_140513ff0(longlong param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  iVar1 = *(int *)(param_2 + 0x1d08);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0xa8) <= iVar1)) {
    lVar2 = *(longlong *)(param_1 + 0xe0);
  }
  else {
    lVar2 = (longlong)iVar1 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    if ((((*(int *)(lVar2 + 0x20) != 1) && (*(int *)(lVar2 + 0x20) != 2)) ||
        (*(int *)(lVar2 + 0x1d10) == -1)) ||
       ((longlong)*(int *)(lVar2 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0) != param_2)) {
      lVar2 = param_2;
    }
  }
  FUN_1404e96b0(param_1,local_20,lVar2,param_3);
  local_38 = *(undefined8 *)(param_2 + 0x12f8);
  uStack_30 = *(undefined8 *)(param_2 + 0x1300);
  local_28 = *(undefined8 *)(param_2 + 0x1308);
  FUN_140064cd0(&local_38,local_20);
  return;
}



/* 1405140a0  FUN_1405140a0  size=119 */

/* [analysis] engine; 119 bytes, 35 instrs, 9 branches; callers: 2, callees: 0 */

uint FUN_1405140a0(longlong param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  
  if (((int)param_2 < 0) || (*(int *)(param_1 + 0xa8) <= (int)param_2)) {
    return 0xfffffffe;
  }
  lVar3 = *(longlong *)(param_1 + 0xe0);
  uVar1 = *(uint *)((longlong)(int)param_2 * 0x37a0 + 0x1d08 + lVar3);
  if (-1 < (int)uVar1) {
    while (uVar5 = uVar1, (int)uVar5 < *(int *)(param_1 + 0xa8)) {
      iVar2 = *(int *)((ulonglong)uVar5 * 0x37a0 + 0x20 + lVar3);
      if ((iVar2 == 3) || (iVar2 == 0)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        return param_2;
      }
      uVar1 = *(uint *)((ulonglong)uVar5 * 0x37a0 + 0x1d08 + lVar3);
      param_2 = uVar5;
      if ((int)uVar1 < 0) {
        return uVar5;
      }
    }
  }
  return param_2;
}



/* 140514120  FUN_140514120  size=443 */

/* [analysis] engine; 443 bytes, 97 instrs, 12 branches; callers: 2, callees: 1 */

float FUN_140514120(longlong param_1,longlong param_2,undefined8 param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  
  FUN_1404ea320(param_1,param_2,param_3,0);
  dVar1 = *(double *)(param_2 + 0x12b8);
  iVar6 = 0;
  fVar11 = 0.0;
  dVar2 = *(double *)(param_2 + 0x12c0);
  dVar3 = *(double *)(param_2 + 0x12c8);
  if (*(int *)(param_1 + 0xac) < 1) {
    fVar11 = 0.0;
  }
  else {
    lVar5 = 0;
    do {
      lVar4 = *(longlong *)(param_1 + 0xe0) + lVar5;
      if (*(int *)(lVar4 + 0x20) == 3) {
        FUN_1404ea320(param_1,lVar4,param_3,0);
        dVar9 = *(double *)(lVar4 + 0x12b8) - dVar1;
        dVar10 = *(double *)(lVar4 + 0x12c0) - dVar2;
        dVar8 = *(double *)(lVar4 + 0x12c8) - dVar3;
        dVar8 = dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8;
        if (dVar8 != 0.0) {
          fVar7 = *(float *)(lVar4 + 0x1600);
          if (fVar7 == -1e+38) {
            fVar7 = 0.0;
          }
          else if ((*(int *)(lVar4 + 0x18a4) == 2) && (*(float *)(lVar4 + 0x1b44) != -1e+38)) {
            fVar7 = fVar7 + *(float *)(lVar4 + 0x1b44);
          }
          fVar11 = (float)((double)fVar7 * (2.3504430539097885e-11 / dVar8) + (double)fVar11);
        }
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0x37a0;
    } while (iVar6 < *(int *)(param_1 + 0xac));
  }
  return fVar11;
}



/* 1405142f0  FUN_1405142f0  size=1119 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1119 bytes, 283 instrs, 35 branches; api: FUN_14014aa00; callers: 2, callees:
   14 */

undefined8 * FUN_1405142f0(longlong param_1,undefined8 *param_2,int param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  bool bVar21;
  undefined1 auStackY_118 [32];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 *******local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  longlong local_98 [11];
  
  lVar19 = DAT_1407f13fc;
  local_98[4] = DAT_140759980 ^ (ulonglong)auStackY_118;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while (*(short *)(lVar19 + lVar20 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  FUN_140512a10(param_1,&local_d8,param_3,0);
  iVar10 = *(int *)((longlong)param_3 * 0x37a0 + 0x1d08 + *(longlong *)(param_1 + 0xe0));
  if (iVar10 == -1) {
    if (param_3 == 0) {
      FUN_14050cf00(param_1,local_98,0);
    }
    else {
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      lVar19 = -1;
      do {
        lVar19 = lVar19 + 1;
      } while (*(short *)(DAT_1407f13fc + lVar19 * 2) != 0);
      FUN_14001f2d0(local_98);
    }
  }
  else {
    FUN_140512a10(param_1,local_98,iVar10,0);
  }
  uVar12 = FUN_14050c1b0(param_1,&local_b8);
  FUN_14001cba0(&local_d8,uVar12);
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar10 = FUN_1401b3910(&DAT_140798e20,&local_d8);
  if (iVar10 != -1) {
    plVar16 = (longlong *)((longlong)iVar10 * 0x118 + DAT_140798e50);
    plVar18 = plVar16 + 2;
    if (7 < (ulonglong)plVar16[3]) {
      plVar16 = (longlong *)*plVar16;
    }
    puVar14 = &local_d8;
    if (7 < CONCAT44(uStack_bc,uStack_c0)) {
      puVar14 = (undefined4 *)CONCAT44(uStack_d4,local_d8);
    }
    if (CONCAT44(uStack_c4,local_c8) == *plVar18) {
      if (CONCAT44(uStack_c4,local_c8) == 0) {
        bVar21 = false;
      }
      else {
        iVar11 = FUN_14001eda0(puVar14,plVar16);
        bVar21 = iVar11 != 0;
      }
    }
    else {
      bVar21 = true;
    }
    if (bVar21) {
      plVar18 = (longlong *)((longlong)iVar10 * 0x118 + DAT_140798e50);
      lVar19 = plVar18[2];
      if (lVar19 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < (ulonglong)plVar18[3]) {
        plVar18 = (longlong *)*plVar18;
      }
      local_b8 = (undefined8 *******)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uVar1 = lVar19 + 1;
      uVar17 = 7;
      pppppppuVar13 = &local_b8;
      if (7 < uVar1) {
        uVar17 = uVar1 | 7;
        if (uVar17 < 0x7fffffffffffffff) {
          if (uVar17 < 10) {
            uVar17 = 10;
          }
          uVar15 = uVar17 + 1;
          if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar17 = 0x7ffffffffffffffe;
          uVar15 = 0x7fffffffffffffff;
        }
        pppppppuVar13 = (undefined8 *******)FUN_14001ae20(uVar15 * 2);
        local_b8 = pppppppuVar13;
      }
      local_a8 = uVar1;
      uStack_a0 = uVar17;
      FUN_1405f3b80(pppppppuVar13,plVar18,lVar19 * 2);
      *(undefined2 *)(lVar19 * 2 + (longlong)pppppppuVar13) = 0x2f;
      *(undefined2 *)((longlong)pppppppuVar13 + uVar1 * 2) = 0;
      puVar14 = &local_d8;
      if (7 < CONCAT44(uStack_bc,uStack_c0)) {
        puVar14 = (undefined4 *)CONCAT44(uStack_d4,local_d8);
      }
      puVar14 = (undefined4 *)FUN_1400225a0(&local_b8,puVar14);
      uVar2 = *puVar14;
      uVar3 = puVar14[1];
      uVar4 = puVar14[2];
      uVar5 = puVar14[3];
      uVar6 = puVar14[4];
      uVar7 = puVar14[5];
      uVar8 = puVar14[6];
      uVar9 = puVar14[7];
      *(undefined8 *)(puVar14 + 4) = 0;
      *(undefined8 *)(puVar14 + 6) = 7;
      *(undefined2 *)puVar14 = 0;
      if (7 < CONCAT44(uStack_bc,uStack_c0)) {
        if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_d4,local_d8) - *(longlong *)(CONCAT44(uStack_d4,local_d8) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8 = uVar2;
      uStack_d4 = uVar3;
      uStack_d0 = uVar4;
      uStack_cc = uVar5;
      local_c8 = uVar6;
      uStack_c4 = uVar7;
      uStack_c0 = uVar8;
      uStack_bc = uVar9;
      if (7 < uStack_a0) {
        if ((0xfff < uStack_a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  *(undefined4 *)param_2 = local_d8;
  *(undefined4 *)((longlong)param_2 + 4) = uStack_d4;
  *(undefined4 *)(param_2 + 1) = uStack_d0;
  *(undefined4 *)((longlong)param_2 + 0xc) = uStack_cc;
  *(undefined4 *)(param_2 + 2) = local_c8;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_c4;
  *(undefined4 *)(param_2 + 3) = uStack_c0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_bc;
  if (7 < (ulonglong)local_98[3]) {
    if ((0xfff < local_98[3] * 2 + 2U) &&
       (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 140514760  FUN_140514760  size=3255 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3255 bytes, 787 instrs, 93 branches; api: FUN_14014aa00; callers: 1, callees:
   13 */

undefined8 * FUN_140514760(longlong param_1,undefined8 *param_2,longlong param_3)

{
  char cVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar17;
  undefined8 uVar15;
  undefined4 uVar18;
  double dVar16;
  undefined1 auStackY_218 [32];
  undefined4 local_1e8 [2];
  undefined8 *local_1e0 [2];
  undefined2 local_1d0;
  undefined6 uStack_1ce;
  ulonglong local_1c0;
  ulonglong uStack_1b8;
  undefined2 local_1b0;
  undefined6 uStack_1ae;
  undefined8 local_1a0;
  ulonglong uStack_198;
  undefined2 local_190;
  undefined6 uStack_18e;
  undefined8 local_180;
  ulonglong uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  longlong local_160;
  undefined8 uStack_158;
  undefined8 *******local_150;
  longlong lStack_148;
  longlong local_140;
  ulonglong uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  longlong local_110;
  longlong lStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  ulonglong local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined8 *******local_d0;
  longlong lStack_c8;
  longlong local_c0;
  ulonglong uStack_b8;
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong uStack_98;
  longlong local_90 [3];
  ulonglong local_78;
  ulonglong local_70;
  
  local_70 = DAT_140759980 ^ (ulonglong)auStackY_218;
  local_1e0[0] = param_2;
  if (1 < ((byte)*(undefined4 *)(param_3 + 0x1728) & 0xf)) {
    lVar7 = *(longlong *)(param_3 + 0x1778);
    uVar14 = 0xf49c4a1d;
    uVar18 = 0x48078287;
    if (lVar7 == 0) {
      dVar16 = *(double *)(param_3 + 0x16e8);
    }
    else if (*(char *)(lVar7 + 0x330) == '\0') {
      dVar16 = 1e+39;
    }
    else {
      dVar16 = *(double *)(lVar7 + 0x238);
    }
    if (dVar16 < 1.0) {
      uStack_168 = 0;
      local_160 = 0;
      uStack_158 = 7;
      local_170 = 0;
      if (*(int *)(param_3 + 0x1d08) != -1) {
        lVar7 = (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        if (((*(int *)(lVar7 + 0x20) == 1) && (*(int *)(lVar7 + 0x1d10) != -1)) &&
           ((longlong)*(int *)(lVar7 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0) == param_3))
        {
          param_3 = lVar7;
        }
      }
      if ((*(int *)(param_3 + 0x20) == 7) &&
         (lVar7 = FUN_140515ad0(param_1,param_3), *(int *)(lVar7 + 0x20) == 6)) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      iVar12 = *(int *)(param_3 + 0x1d18);
      if (iVar12 != -1) {
        lVar7 = *(longlong *)(param_1 + 0xe0);
        do {
          lVar10 = (longlong)iVar12 * 0x37a0 + lVar7;
          cVar1 = FUN_1404e95b0(param_1,param_3,lVar10,uVar15);
          if (cVar1 != '\0') {
            if (1 < ((byte)*(undefined4 *)(lVar10 + 0x1728) & 0xf)) {
              lVar7 = *(longlong *)(lVar10 + 0x1778);
              if (lVar7 == 0) {
                dVar16 = *(double *)(lVar10 + 0x16e8);
              }
              else if (*(char *)(lVar7 + 0x330) == '\0') {
                dVar16 = 1e+39;
              }
              else {
                dVar16 = *(double *)(lVar7 + 0x238);
              }
              if (dVar16 < 1.0) {
                uVar4 = FUN_1401cd8f0(lVar10 + 0x16c8);
                uVar13 = (undefined4)uVar4;
                uVar17 = (undefined4)((ulonglong)uVar4 >> 0x20);
                dVar16 = (double)FUN_1401cd8f0(param_3 + 0x16c8,uVar13);
                cVar1 = FUN_140442050((float)ABS((double)CONCAT44(uVar17,uVar13) / dVar16),local_1e8
                                      ,local_1e0);
                if (cVar1 != '\0') {
                  uVar4 = FUN_140517730(param_1,&local_b0,iVar12,1);
                  FUN_14001a040(&local_1d0,uVar4);
                  iVar12 = 0;
                  if (local_1c0 != 0) {
                    lVar7 = 0;
                    puVar11 = (undefined2 *)CONCAT62(uStack_1ce,local_1d0);
                    uVar8 = uStack_1b8;
                    do {
                      puVar2 = &local_1d0;
                      if (7 < uVar8) {
                        puVar2 = puVar11;
                      }
                      if (*(short *)((longlong)puVar2 + lVar7) == 0x7c) {
                        puVar2 = &local_1d0;
                        if (7 < uVar8) {
                          puVar2 = puVar11;
                        }
                        *(undefined2 *)((longlong)puVar2 + lVar7) = 0x2f;
                        puVar11 = (undefined2 *)CONCAT62(uStack_1ce,local_1d0);
                        uVar8 = uStack_1b8;
                      }
                      puVar2 = &local_1d0;
                      if (7 < uVar8) {
                        puVar2 = puVar11;
                      }
                      if (*(short *)((longlong)puVar2 + lVar7) == 0x24) {
                        puVar2 = &local_1d0;
                        if (7 < uVar8) {
                          puVar2 = puVar11;
                        }
                        *(undefined2 *)((longlong)puVar2 + lVar7) = 0xf;
                        puVar11 = (undefined2 *)CONCAT62(uStack_1ce,local_1d0);
                        uVar8 = uStack_1b8;
                      }
                      iVar12 = iVar12 + 1;
                      lVar7 = lVar7 + 2;
                    } while ((ulonglong)(longlong)iVar12 < local_1c0);
                  }
                  uVar4 = FUN_140435310(&local_d0,local_1e8[0]);
                  uVar3 = FUN_140435310(&local_f0,(ulonglong)local_1e0[0] & 0xffffffff);
                  plVar5 = (longlong *)FUN_1400225a0(uVar3,&DAT_1406b8ba8,1);
                  local_110 = *plVar5;
                  lStack_108 = plVar5[1];
                  local_100 = (undefined4)plVar5[2];
                  uStack_fc = *(undefined4 *)((longlong)plVar5 + 0x14);
                  uStack_f8 = (undefined4)plVar5[3];
                  uStack_f4 = *(undefined4 *)((longlong)plVar5 + 0x1c);
                  plVar5[2] = 0;
                  plVar5[3] = 7;
                  *(undefined2 *)plVar5 = 0;
                  FUN_140023d30(&local_190,local_100,&local_110,uVar4);
                  puVar6 = (ulonglong *)FUN_1400225a0(&local_190,&DAT_14068d19c,2);
                  local_130 = *puVar6;
                  uStack_128 = puVar6[1];
                  uVar8 = puVar6[2];
                  local_120 = puVar6[2];
                  uStack_118 = puVar6[3];
                  puVar6[2] = 0;
                  puVar6[3] = 7;
                  *(undefined2 *)puVar6 = 0;
                  FUN_140023d30(&local_1b0,(int)uVar8,&local_130);
                  plVar5 = (longlong *)FUN_1400225a0(&local_1b0,&DAT_14068d198,1);
                  local_150 = (undefined8 *******)*plVar5;
                  lStack_148 = plVar5[1];
                  local_140 = plVar5[2];
                  uStack_138 = plVar5[3];
                  plVar5[2] = 0;
                  plVar5[3] = 7;
                  *(undefined2 *)plVar5 = 0;
                  pppppppuVar9 = &local_150;
                  if (7 < uStack_138) {
                    pppppppuVar9 = local_150;
                  }
                  FUN_1400225a0(&local_170,pppppppuVar9);
                  if (7 < uStack_138) {
                    if ((0xfff < uStack_138 * 2 + 2) &&
                       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_198) {
                    if ((0xfff < uStack_198 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_1ae,local_1b0) -
                               *(longlong *)(CONCAT62(uStack_1ae,local_1b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_1a0 = 0;
                  uStack_198 = 7;
                  local_1b0 = 0;
                  if (7 < uStack_118) {
                    if ((0xfff < uStack_118 * 2 + 2) &&
                       (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_178) {
                    if ((0xfff < uStack_178 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_18e,local_190) -
                               *(longlong *)(CONCAT62(uStack_18e,local_190) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_180 = 0;
                  uStack_178 = 7;
                  local_190 = 0;
                  if (7 < CONCAT44(uStack_f4,uStack_f8)) {
                    if ((0xfff < CONCAT44(uStack_f4,uStack_f8) * 2 + 2) &&
                       (0x1f < (local_110 - *(longlong *)(local_110 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_d8) {
                    if ((0xfff < uStack_d8 * 2 + 2) &&
                       (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_e0 = 0;
                  uStack_d8 = 7;
                  local_f0 = local_f0 & 0xffffffffffff0000;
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
                  if (7 < uStack_1b8) {
                    if ((0xfff < uStack_1b8 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_1ce,local_1d0) -
                               *(longlong *)(CONCAT62(uStack_1ce,local_1d0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_1c0 = 0;
                  uStack_1b8 = 7;
                  local_1d0 = 0;
                  if (7 < uStack_98) {
                    if ((0xfff < uStack_98 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_ae,local_b0) -
                               *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
              }
            }
            break;
          }
          iVar12 = *(int *)(lVar10 + 0x1d18);
        } while (iVar12 != -1);
      }
      iVar12 = *(int *)(param_3 + 0x1d1c);
      if (iVar12 != -1) {
        lVar7 = *(longlong *)(param_1 + 0xe0);
        do {
          lVar10 = (longlong)iVar12 * 0x37a0 + lVar7;
          cVar1 = FUN_1404e95b0(param_1,param_3,lVar10,uVar15);
          if (cVar1 != '\0') {
            if (1 < ((byte)*(undefined4 *)(lVar10 + 0x1728) & 0xf)) {
              lVar7 = *(longlong *)(lVar10 + 0x1778);
              if (lVar7 == 0) {
                uVar14 = (undefined4)*(undefined8 *)(lVar10 + 0x16e8);
                uVar18 = (undefined4)((ulonglong)*(undefined8 *)(lVar10 + 0x16e8) >> 0x20);
              }
              else if (*(char *)(lVar7 + 0x330) != '\0') {
                uVar14 = (undefined4)*(undefined8 *)(lVar7 + 0x238);
                uVar18 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x238) >> 0x20);
              }
              if ((double)CONCAT44(uVar18,uVar14) <= 1.0 && (double)CONCAT44(uVar18,uVar14) != 1.0)
              {
                uVar15 = FUN_1401cd8f0(param_3 + 0x16c8);
                uVar14 = (undefined4)uVar15;
                uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
                dVar16 = (double)FUN_1401cd8f0(lVar10 + 0x16c8,uVar14);
                cVar1 = FUN_140442050((float)ABS((double)CONCAT44(uVar18,uVar14) / dVar16),local_1e8
                                      ,local_1e0);
                if (cVar1 != '\0') {
                  if (local_160 != 0) {
                    FUN_1400225a0(&local_170,&DAT_140685a60,2);
                  }
                  uVar15 = FUN_140517730(param_1,local_90,iVar12,1);
                  FUN_140433f20(&local_b0,uVar15);
                  uVar15 = FUN_140435310(&local_150,local_1e8[0]);
                  uVar4 = FUN_140435310(&local_130,(ulonglong)local_1e0[0] & 0xffffffff);
                  plVar5 = (longlong *)FUN_1400225a0(uVar4,&DAT_1406b8ba8,1);
                  local_110 = *plVar5;
                  lStack_108 = plVar5[1];
                  local_100 = (undefined4)plVar5[2];
                  uStack_fc = *(undefined4 *)((longlong)plVar5 + 0x14);
                  uStack_f8 = (undefined4)plVar5[3];
                  uStack_f4 = *(undefined4 *)((longlong)plVar5 + 0x1c);
                  plVar5[2] = 0;
                  plVar5[3] = 7;
                  *(undefined2 *)plVar5 = 0;
                  FUN_140023d30(&local_1b0,local_100,&local_110,uVar15);
                  puVar6 = (ulonglong *)FUN_1400225a0(&local_1b0,&DAT_14068d19c,2);
                  local_f0 = *puVar6;
                  uStack_e8 = puVar6[1];
                  uVar8 = puVar6[2];
                  local_e0 = puVar6[2];
                  uStack_d8 = puVar6[3];
                  puVar6[2] = 0;
                  puVar6[3] = 7;
                  *(undefined2 *)puVar6 = 0;
                  FUN_140023d30(&local_190,(int)uVar8,&local_f0);
                  plVar5 = (longlong *)FUN_1400225a0(&local_190,&DAT_14068d198,1);
                  local_d0 = (undefined8 *******)*plVar5;
                  lStack_c8 = plVar5[1];
                  local_c0 = plVar5[2];
                  uStack_b8 = plVar5[3];
                  plVar5[2] = 0;
                  plVar5[3] = 7;
                  *(undefined2 *)plVar5 = 0;
                  pppppppuVar9 = &local_d0;
                  if (7 < uStack_b8) {
                    pppppppuVar9 = local_d0;
                  }
                  FUN_1400225a0(&local_170,pppppppuVar9);
                  if (7 < uStack_b8) {
                    if ((0xfff < uStack_b8 * 2 + 2) &&
                       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_178) {
                    if ((0xfff < uStack_178 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_18e,local_190) -
                               *(longlong *)(CONCAT62(uStack_18e,local_190) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_180 = 0;
                  uStack_178 = 7;
                  local_190 = 0;
                  if (7 < uStack_d8) {
                    if ((0xfff < uStack_d8 * 2 + 2) &&
                       (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_198) {
                    if ((0xfff < uStack_198 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_1ae,local_1b0) -
                               *(longlong *)(CONCAT62(uStack_1ae,local_1b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_1a0 = 0;
                  uStack_198 = 7;
                  local_1b0 = 0;
                  if (7 < CONCAT44(uStack_f4,uStack_f8)) {
                    if ((0xfff < CONCAT44(uStack_f4,uStack_f8) * 2 + 2) &&
                       (0x1f < (local_110 - *(longlong *)(local_110 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  if (7 < uStack_118) {
                    if ((0xfff < uStack_118 * 2 + 2) &&
                       (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_120 = 0;
                  uStack_118 = 7;
                  local_130 = local_130 & 0xffffffffffff0000;
                  if (7 < uStack_138) {
                    if ((0xfff < uStack_138 * 2 + 2) &&
                       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_140 = 0;
                  uStack_138 = 7;
                  local_150 = (undefined8 *******)((ulonglong)local_150 & 0xffffffffffff0000);
                  if (7 < uStack_98) {
                    if ((0xfff < uStack_98 * 2 + 2) &&
                       (0x1f < (CONCAT62(uStack_ae,local_b0) -
                               *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                  local_a0 = 0;
                  uStack_98 = 7;
                  local_b0 = 0;
                  if (7 < local_78) {
                    if ((0xfff < local_78 * 2 + 2) &&
                       (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
              }
            }
            break;
          }
          iVar12 = *(int *)(lVar10 + 0x1d1c);
        } while (iVar12 != -1);
      }
      *param_2 = local_170;
      param_2[1] = uStack_168;
      param_2[2] = local_160;
      param_2[3] = uStack_158;
      return param_2;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  return param_2;
}



/* 140515430  FUN_140515430  size=146 */

/* [analysis] engine; 146 bytes, 36 instrs, 1 branches; callers: 12, callees: 1 */

double * FUN_140515430(longlong param_1,double *param_2,longlong param_3,undefined8 param_4)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  undefined1 local_28 [32];
  
  FUN_1404e9810();
  if (*(int *)(param_3 + 0x1d08) != -1) {
    pdVar3 = (double *)
             FUN_140515430(param_1,local_28,
                           (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 +
                           *(longlong *)(param_1 + 0xe0),param_4);
    dVar1 = *pdVar3;
    dVar2 = pdVar3[1];
    param_2[2] = pdVar3[2] + param_2[2];
    param_2[1] = dVar2 + param_2[1];
    *param_2 = dVar1 + *param_2;
  }
  return param_2;
}



/* 1405154d0  FUN_1405154d0  size=1208 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1208 bytes, 261 instrs, 40 branches; text: "LightingUpdateTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 1, callees:
   10 */

void FUN_1405154d0(longlong param_1)

{
  uint *puVar1;
  byte *pbVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  byte bVar8;
  int *piVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  double dVar22;
  undefined1 auStack_1f8 [32];
  byte local_1d8;
  byte local_1d7;
  byte local_1d6;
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
      lVar7 = (longlong)DAT_14079a1a8;
      if (*(longlong *)(&DAT_141a0be88 + lVar7 * 8) == 0) {
        _DAT_14079a1f0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a1f0 = *(undefined8 *)(&DAT_141a0be88 + lVar7 * 8);
      }
      _DAT_14079a1f8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar7 * 8) = &PTR_s_LightingUpdateTime_14079a1a0;
      FUN_1401e2790(&PTR_s_LightingUpdateTime_14079a1a0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_LightingUpdateTime_14079a1a0);
    }
  }
  piVar9 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar9 = DAT_140e63db0;
  }
  local_1d4 = *piVar9;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    local_1d8 = 0;
  }
  else {
    local_1d8 = 0x40;
  }
  if (((DAT_1419fbae8 & 1) != 0) || (local_1d7 = 0, (DAT_1419fbae8 & 2) != 0)) {
    local_1d7 = 0x10;
  }
  if (((DAT_1419fbb88 & 1) != 0) || (local_1d6 = 0, (DAT_1419fbb88 & 2) != 0)) {
    local_1d6 = 0x20;
  }
  iVar15 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar7 = 0;
    do {
      lVar11 = *(longlong *)(param_1 + 0xe0);
      if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
        uVar3 = *(undefined8 *)(lVar7 + 0x12c8 + lVar11);
        uVar21 = *(undefined8 *)(lVar7 + 0x12c0 + lVar11);
        uVar19 = (undefined4)uVar21;
        uVar20 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar21 = *(undefined8 *)(lVar7 + 0x12b8 + lVar11);
      }
      else {
        uVar3 = *(undefined8 *)(lVar7 + 0x13c8 + lVar11);
        uVar21 = *(undefined8 *)(lVar7 + 0x13c0 + lVar11);
        uVar19 = (undefined4)uVar21;
        uVar20 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar21 = *(undefined8 *)(lVar7 + 0x13b8 + lVar11);
      }
      *(undefined8 *)(lVar7 + 0x3778 + lVar11) = uVar21;
      *(ulonglong *)(lVar7 + 0x3780 + lVar11) = CONCAT44(uVar20,uVar19);
      *(undefined8 *)(lVar7 + 0x3788 + lVar11) = uVar3;
      iVar15 = iVar15 + 1;
      lVar7 = lVar7 + 0x37a0;
    } while (iVar15 < *(int *)(param_1 + 0xa8));
    iVar15 = 0;
    if (0 < *(int *)(param_1 + 0xa8)) {
      lVar7 = 0;
      do {
        lVar11 = *(longlong *)(param_1 + 0xe0) + lVar7;
        if ((2 < *(int *)(lVar11 + 0x20)) && ((uint)(DAT_140855110 - *(int *)(lVar11 + 0x1df4)) < 2)
           ) {
          if (((*(uint *)(lVar11 + 0x2aa8) & 0x7ffffff) == 0) ||
             ((*(uint *)(lVar11 + 0x2aa8) & 1) != 0)) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (((*(uint *)(lVar11 + 0x3768) & 0x7ffffff) == 0) ||
             ((*(uint *)(lVar11 + 0x3768) & 1) != 0)) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (bVar4) {
            uVar13 = 0;
            if (bVar5) {
              uVar13 = (ulonglong)(*(uint *)(lVar11 + 0x3758) <= *(uint *)(lVar11 + 0x2a98));
            }
          }
          else {
            if (!bVar5) goto LAB_14051592c;
            uVar13 = 1;
          }
          lVar14 = uVar13 * 0xcc0;
          lVar12 = lVar14 + 0x1df8 + lVar11;
          *(byte *)(lVar12 + 0xcb8) = *(byte *)(lVar12 + 0xcb8) | 8;
          bVar8 = *(byte *)(lVar12 + 0xcb8);
          uVar21 = *(undefined8 *)(lVar11 + 0x3780);
          *(undefined8 *)(lVar12 + 0xc78) = *(undefined8 *)(lVar11 + 0x3778);
          *(undefined8 *)(lVar12 + 0xc80) = uVar21;
          *(undefined8 *)(lVar12 + 0xc88) = *(undefined8 *)(lVar11 + 0x3788);
          dVar22 = DAT_1419d4bb0 + *(double *)(lVar12 + 0xc88);
          dVar16 = DAT_1419d4ba8 + *(double *)(lVar12 + 0xc80);
          dVar17 = DAT_1419d4ba0 + *(double *)(lVar12 + 0xc78);
          dVar17 = dVar17 * dVar17 + dVar16 * dVar16 + dVar22 * dVar22;
          if (dVar17 < 0.0) {
            dVar17 = (double)FUN_14014eb10();
          }
          else {
            auVar18._8_8_ = 0;
            auVar18._0_8_ = dVar17;
            auVar18 = sqrtpd(ZEXT816(0),auVar18);
            dVar17 = auVar18._0_8_;
          }
          *(double *)(lVar12 + 0xc90) = dVar17 / 3.240779289444365e-14;
          bVar8 = (-(local_1d4 != 0) & 2U ^ bVar8) & 2 ^ bVar8;
          bVar8 = (local_1d8 ^ bVar8) & 0x40 ^ bVar8;
          bVar8 = (bVar8 ^ local_1d7) & 0x10 ^ bVar8;
          *(byte *)(lVar12 + 0xcb8) = (bVar8 ^ local_1d6) & 0x20 ^ bVar8;
          pcVar10 = &DAT_1419b56d8;
          if (DAT_1419b56d0 != (char *)0x0) {
            pcVar10 = DAT_1419b56d0;
          }
          if (*pcVar10 == '\0') {
            FUN_1404bf5c0(lVar12,6,lVar11);
            *(int *)(lVar14 + 0x2a98 + lVar11) = DAT_140855110;
            *(uint *)(lVar14 + 0x2aa8 + lVar11) =
                 *(uint *)(lVar14 + 0x2aa8 + lVar11) & 0xffffff63 | 1;
            pbVar2 = (byte *)(lVar14 + 0x2aac + lVar11);
            *pbVar2 = *pbVar2 & 0xfe;
          }
          else {
            FUN_1405d2920(local_1c8);
            *(uint *)(lVar14 + 0x2aa8 + lVar11) =
                 *(uint *)(lVar14 + 0x2aa8 + lVar11) & 0xf8000008 | 8;
            local_178 = (int)uVar13;
            local_148 = lVar11;
            cVar6 = FUN_1405d2a80(&DAT_141a07500,0x1e,local_1c8);
            if (cVar6 == '\0') {
              if (*(longlong *)(lVar14 + 0x2aa0 + lVar11) != 0) {
                (*DAT_140800db8)();
                *(undefined8 *)(lVar14 + 0x2aa0 + lVar11) = 0;
              }
              puVar1 = (uint *)(lVar14 + 0x2aa8 + lVar11);
              *puVar1 = *puVar1 & 0xc8000000;
              puVar1 = (uint *)(lVar14 + 0x2aa8 + lVar11);
              *puVar1 = *puVar1 | 0x8000000;
              pbVar2 = (byte *)(lVar14 + 0x2aac + lVar11);
              *pbVar2 = *pbVar2 & 0xfe;
            }
            FUN_14001b7b0(local_70);
            FUN_14001b7b0(local_90);
            FUN_14001b7b0();
          }
        }
LAB_14051592c:
        iVar15 = iVar15 + 1;
        lVar7 = lVar7 + 0x37a0;
      } while (iVar15 < *(int *)(param_1 + 0xa8));
    }
  }
  FUN_1401e3e70(&PTR_s_LightingUpdateTime_14079a1a0);
  return;
}



/* 140515990  FUN_140515990  size=67 */

/* [analysis] engine; 67 bytes, 18 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140515990(longlong param_1,undefined8 param_2)

{
  FUN_1404be9b0(param_1 + 0x1a0,param_1);
  FUN_1404e7850(param_1,0,param_2);
  *(undefined4 *)(param_1 + 0x184) = DAT_140855110;
  return;
}



/* 1405159e0  FUN_1405159e0  size=177 */

/* [analysis] engine; 177 bytes, 41 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1405159e0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    FUN_14058f3d0(param_1,param_1 + 0x58);
  }
  puVar4 = PTR_DAT_14075eba8;
  if (((*(byte *)(param_1 + 400) & 1) != 0) &&
     ((*(longlong *)(param_1 + 0x174) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750) ||
      (*(longlong *)(param_1 + 0x17c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758))))) {
    FUN_1404e8290(param_1,0,PTR_DAT_14075eba8 + 0x1750,0);
    uVar1 = *(undefined4 *)(puVar4 + 0x1754);
    uVar2 = *(undefined4 *)(puVar4 + 0x1758);
    uVar3 = *(undefined4 *)(puVar4 + 0x175c);
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(puVar4 + 0x1750);
    *(undefined4 *)(param_1 + 0x178) = uVar1;
    *(undefined4 *)(param_1 + 0x17c) = uVar2;
    *(undefined4 *)(param_1 + 0x180) = uVar3;
  }
  FUN_1404be9b0(param_1 + 0x1a0,param_1);
  FUN_1404e6240(param_1,0);
  *(undefined4 *)(param_1 + 0x184) = DAT_140855110;
  return;
}



/* 140515ad0  FUN_140515ad0  size=278 */

/* [analysis] engine; 278 bytes, 65 instrs, 13 branches; callers: 13, callees: 0 */

longlong FUN_140515ad0(longlong param_1,longlong param_2)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  
  if (-1 < *(int *)(param_2 + 0x1d08)) {
    do {
      if (*(int *)(param_1 + 0xa8) <= *(int *)(param_2 + 0x1d08)) break;
      lVar3 = *(longlong *)(param_1 + 0xe0);
      param_2 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0 + lVar3;
      iVar4 = *(int *)(param_2 + 0x20);
      if ((iVar4 == 4) || (((iVar4 - 6U & 0xfffffffc) == 0 && (iVar4 != 7)))) {
        return param_2;
      }
      if (iVar4 - 1U < 2) {
        iVar4 = *(int *)(param_2 + 0x1d20);
        iVar6 = -1;
        fVar7 = 0.0;
        if (iVar4 != -1) {
          do {
            lVar5 = (longlong)iVar4 * 0x37a0;
            uVar2 = *(uint *)(lVar5 + 0x20 + lVar3);
            if (((uVar2 < 10) && ((0x350U >> (uVar2 & 0x1f) & 1) != 0)) &&
               (fVar1 = *(float *)(lVar5 + 0x11f8 + lVar3), fVar7 < fVar1)) {
              fVar7 = fVar1;
              iVar6 = iVar4;
            }
            iVar4 = *(int *)(lVar5 + 0x1d1c + lVar3);
          } while (iVar4 != -1);
          if (iVar6 != -1) {
            return (longlong)iVar6 * 0x37a0 + lVar3;
          }
        }
      }
    } while (-1 < *(int *)(param_2 + 0x1d08));
  }
  return *(longlong *)(param_1 + 0xe0);
}



/* 140515bf0  FUN_140515bf0  size=240 */

/* [analysis] engine; 240 bytes, 56 instrs, 5 branches; callers: 1, callees: 2 */

ulonglong FUN_140515bf0(longlong param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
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
  
  lVar2 = FUN_1401bfbd0(param_2 + 0x1d94,&local_res10);
  uVar3 = 0;
  if (lVar2 != 0) {
    local_48 = *(undefined8 *)(param_2 + 0x1d94);
    uStack_40 = *(undefined8 *)(param_2 + 0x1d9c);
    local_38 = *(undefined4 *)(param_2 + 0x1da4);
    uStack_34 = *(undefined4 *)(param_2 + 0x1da8);
    uStack_30 = *(undefined4 *)(param_2 + 0x1dac);
    uStack_2c = *(undefined4 *)(param_2 + 0x1db0);
    local_28 = *(undefined4 *)(param_2 + 0x1db4);
    uStack_24 = *(undefined4 *)(param_2 + 0x1db8);
    uStack_20 = *(undefined4 *)(param_2 + 0x1dbc);
    uStack_1c = 0xffffffff;
    uVar3 = FUN_14045a7a0(DAT_14080b510 + 0x9670,lVar2,local_res10,&local_48,param_2 + 0x1dc4,
                          param_1,param_1 + 0x58,param_4);
    lVar2 = *param_4;
    if (lVar2 != 0) {
      iVar1 = *(int *)(param_2 + 0x1dc0);
      uVar3 = (ulonglong)iVar1;
      if ((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0xa8))) {
        *param_3 = uVar3 * 0x37a0 + *(longlong *)(lVar2 + 0xe0);
        return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 140515cf0  FUN_140515cf0  size=337 */

/* [analysis] engine; 337 bytes, 77 instrs, 11 branches; callers: 4, callees: 1 */

double FUN_140515cf0(longlong param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  
  if (((*(int *)(param_2 + 0x1d08) < 0) || (*(int *)(param_1 + 0xa8) <= *(int *)(param_2 + 0x1d08)))
     || ((*(int *)(param_2 + 0x20) < 4 && (*(int *)(param_2 + 0x3c) != 8)))) {
    return -9.999999680285692e+37;
  }
  lVar4 = param_2;
  do {
    lVar3 = (longlong)*(int *)(lVar4 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    if ((*(int *)(lVar3 + 0x20) == 3) || (*(int *)(lVar3 + 0x20) == 0)) break;
    lVar4 = lVar3;
  } while (*(int *)(lVar3 + 0x1d08) != -1);
  dVar5 = ABS(*(double *)(param_2 + 0x164c));
  if (1 < ((byte)*(undefined4 *)(lVar4 + 0x1728) & 0xf)) {
    dVar1 = *(double *)(lVar4 + 0x16d8);
    dVar2 = dVar1 + dVar5;
    if (ABS(dVar2) * 0.001 < ABS(dVar1 - dVar5)) {
      if (ABS(*(double *)(param_2 + 0x1634)) < 1.5707963267948966 ==
          ABS(*(double *)(lVar4 + 0x16f0)) < 1.5707963267948966) {
        dVar2 = dVar1 - dVar5;
      }
      dVar5 = (double)FUN_1405eb1f0(ABS((dVar1 * dVar5) / dVar2) / 1e-06 + 0.5);
      return dVar5 * 1e-06;
    }
  }
  return 9.999999680285692e+37;
}



/* 140515e50  FUN_140515e50  size=133 */

/* [analysis] engine; 133 bytes, 33 instrs, 4 branches; callers: 5, callees: 2 */

void FUN_140515e50(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  lVar2 = param_2;
  if (*(int *)(param_2 + 0x1d08) != -1) {
    do {
      lVar1 = (longlong)*(int *)(lVar2 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
      if ((*(int *)(lVar1 + 0x20) == 3) || (*(int *)(lVar1 + 0x20) == 0)) break;
      lVar2 = lVar1;
    } while (*(int *)(lVar1 + 0x1d08) != -1);
  }
  FUN_1404e96b0(param_1,local_20,lVar2,param_3);
  local_38 = *(undefined8 *)(param_2 + 0x12f8);
  uStack_30 = *(undefined8 *)(param_2 + 0x1300);
  local_28 = *(undefined8 *)(param_2 + 0x1308);
  FUN_140064cd0(&local_38,local_20);
  return;
}



/* 140515ee0  FUN_140515ee0  size=1307 */

/* [analysis] engine; 1307 bytes, 267 instrs, 30 branches; callers: 3, callees: 4 */

void FUN_140515ee0(longlong param_1,int param_2,double param_3,undefined8 param_4,double *param_5,
                  undefined8 *param_6)

{
  double dVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  bool bVar13;
  undefined8 *puVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  double dVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  double dVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  undefined8 local_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_f8 [240];
  
  if ((-1 < param_2) && (iVar2 = *(int *)(param_1 + 0xa8), param_2 <= iVar2)) {
    lVar4 = *(longlong *)(param_1 + 0xe0);
    lVar17 = (longlong)param_2 * 0x37a0;
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar18 = *(double *)(lVar17 + 0x12c8 + lVar4);
      dVar21 = *(double *)(lVar17 + 0x12c0 + lVar4);
      uVar19 = *(undefined8 *)(lVar17 + 0x12b8 + lVar4);
      uVar28 = (undefined4)uVar19;
      uVar29 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
    else {
      dVar18 = *(double *)(lVar17 + 0x13c8 + lVar4);
      dVar21 = *(double *)(lVar17 + 0x13c0 + lVar4);
      uVar19 = *(undefined8 *)(lVar17 + 0x13b8 + lVar4);
      uVar28 = (undefined4)uVar19;
      uVar29 = (undefined4)((ulonglong)uVar19 >> 0x20);
    }
    uVar26 = 0;
    uVar27 = 0;
    uVar22 = 0;
    uVar23 = 0;
    uVar24 = 0;
    uVar25 = 0;
    if (param_2 < iVar2) {
      for (uVar15 = *(uint *)(lVar17 + 0x1d08 + lVar4); (-1 < (int)uVar15 && ((int)uVar15 < iVar2));
          uVar15 = *(uint *)((ulonglong)uVar15 * 0x37a0 + 0x1d08 + lVar4)) {
        iVar3 = *(int *)((ulonglong)uVar15 * 0x37a0 + 0x20 + lVar4);
        if ((iVar3 == 3) || (iVar3 == 0)) {
          bVar13 = true;
        }
        else {
          bVar13 = false;
        }
        if (bVar13) goto LAB_14051601b;
      }
    }
    else {
      uVar15 = 0xfffffffe;
LAB_14051601b:
      lVar16 = (longlong)(int)uVar15 * 0x37a0;
      if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
        uVar19 = *(undefined8 *)(lVar16 + 0x12c8 + lVar4);
        uVar24 = (undefined4)uVar19;
        uVar25 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar19 = *(undefined8 *)(lVar16 + 0x12c0 + lVar4);
        uVar22 = (undefined4)uVar19;
        uVar23 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar19 = *(undefined8 *)(lVar16 + 0x12b8 + lVar4);
        uVar26 = (undefined4)uVar19;
        uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
      else {
        uVar19 = *(undefined8 *)(lVar16 + 0x13c8 + lVar4);
        uVar24 = (undefined4)uVar19;
        uVar25 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar19 = *(undefined8 *)(lVar16 + 0x13c0 + lVar4);
        uVar22 = (undefined4)uVar19;
        uVar23 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar19 = *(undefined8 *)(lVar16 + 0x13b8 + lVar4);
        uVar26 = (undefined4)uVar19;
        uVar27 = (undefined4)((ulonglong)uVar19 >> 0x20);
      }
    }
    dVar8 = (double)CONCAT44(uVar27,uVar26) - (double)CONCAT44(uVar29,uVar28);
    dVar6 = (double)CONCAT44(uVar23,uVar22) - dVar21;
    dVar7 = (double)CONCAT44(uVar25,uVar24) - dVar18;
    if (dVar6 * dVar6 + dVar8 * dVar8 + dVar7 * dVar7 == 0.0) {
      dVar8 = 0.0 - (double)CONCAT44(uVar29,uVar28);
      dVar6 = 0.0 - dVar21;
      dVar7 = param_3 - dVar18;
    }
    dVar18 = dVar8 * dVar8 + dVar6 * dVar6 + dVar7 * dVar7;
    if (0.0 < dVar18) {
      if (dVar18 < 0.0) {
        dVar18 = (double)FUN_14014eb10();
      }
      else {
        dVar18 = SQRT(dVar18);
      }
      dVar18 = 1.0 / dVar18;
      dVar6 = dVar6 * dVar18;
      dVar7 = dVar7 * dVar18;
      dVar8 = dVar8 * dVar18;
    }
    dVar18 = *(double *)(lVar17 + 0x1750 + lVar4);
    dVar21 = *(double *)(lVar17 + 0x1758 + lVar4);
    dVar1 = *(double *)(lVar17 + 0x1748 + lVar4);
    dVar10 = dVar18 * dVar7 - dVar21 * dVar6;
    dVar9 = dVar21 * dVar8 - dVar1 * dVar7;
    dVar21 = dVar1 * dVar6 - dVar18 * dVar8;
    dVar18 = dVar9 * dVar9 + dVar10 * dVar10 + dVar21 * dVar21;
    if (0.0 < dVar18) {
      if (dVar18 < 0.0) {
        dVar18 = (double)FUN_14014eb10();
      }
      else {
        auVar20._8_8_ = 0;
        auVar20._0_8_ = dVar18;
        auVar20 = sqrtpd(ZEXT816(0),auVar20);
        dVar18 = auVar20._0_8_;
      }
      dVar18 = 1.0 / dVar18;
      dVar21 = dVar21 * dVar18;
      dVar9 = dVar9 * dVar18;
      dVar10 = dVar10 * dVar18;
    }
    dVar12 = dVar9 * dVar7 - dVar21 * dVar6;
    dVar11 = dVar21 * dVar8 - dVar10 * dVar7;
    dVar1 = dVar10 * dVar6 - dVar9 * dVar8;
    dVar18 = dVar12 * dVar12 + dVar11 * dVar11 + dVar1 * dVar1;
    if (0.0 < dVar18) {
      if (dVar18 < 0.0) {
        dVar18 = (double)FUN_14014eb10();
      }
      else {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = dVar18;
        auVar20 = sqrtpd(ZEXT816(0),auVar5);
        dVar18 = auVar20._0_8_;
      }
      dVar18 = 1.0 / dVar18;
      dVar1 = dVar1 * dVar18;
      dVar11 = dVar11 * dVar18;
      dVar12 = dVar12 * dVar18;
    }
    local_198 = dVar8;
    local_190 = dVar12;
    local_188 = dVar10;
    local_180 = dVar6;
    local_178 = dVar11;
    local_170 = dVar9;
    local_168 = dVar7;
    local_160 = dVar1;
    local_158 = dVar21;
    uVar19 = FUN_1405ea080(param_4);
    local_138 = FUN_1405ed8d0(param_4);
    local_118 = local_138 ^ 0x8000000000000000;
    local_140 = 0;
    local_130 = 0;
    local_110 = 0;
    local_128 = 0x3ff0000000000000;
    uStack_120 = 0;
    local_148 = uVar19;
    local_108 = uVar19;
    puVar14 = (undefined8 *)FUN_140022320(local_f8,&local_198,&local_148);
    uVar19 = puVar14[1];
    *param_6 = *puVar14;
    param_6[1] = uVar19;
    uVar19 = puVar14[3];
    param_6[2] = puVar14[2];
    param_6[3] = uVar19;
    uVar19 = puVar14[5];
    param_6[4] = puVar14[4];
    param_6[5] = uVar19;
    uVar19 = puVar14[7];
    param_6[6] = puVar14[6];
    param_6[7] = uVar19;
    param_6[8] = puVar14[8];
    dVar18 = (double)param_6[5];
    dVar21 = (double)param_6[8];
    *param_5 = param_3 * (double)param_6[2];
    param_5[1] = param_3 * dVar18;
    param_5[2] = param_3 * dVar21;
  }
  return;
}



/* 140516410  FUN_140516410  size=1137 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1137 bytes, 227 instrs, 21 branches; callers: 3, callees: 6 */

void FUN_140516410(undefined8 *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  bool bVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  double dVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  double dVar19;
  float fVar20;
  undefined1 unaff_XMM8 [16];
  undefined1 auVar21 [16];
  undefined4 uVar22;
  undefined4 uVar23;
  longlong local_res8;
  int local_res18 [4];
  undefined8 local_b8;
  undefined8 uStack_b0;
  double local_a8;
  
  auVar18 = _DAT_1406d6750;
  dVar19 = *(double *)(param_2 + 0x1a);
  uVar22 = SUB84(dVar19,0);
  uVar23 = (undefined4)((ulonglong)dVar19 >> 0x20);
  dVar6 = (double)DAT_1406d6750;
  dVar3 = (*(double *)(param_2 + 0x24) + *(double *)(param_2 + 0x1e)) / dVar6;
  dVar4 = (dVar19 + *(double *)(param_2 + 0x20)) / dVar6;
  dVar5 = (*(double *)(param_2 + 0x22) + *(double *)(param_2 + 0x1c)) / dVar6;
  lVar15 = (longlong)param_3 * 0x37a0 + param_1[0x1c];
  dVar19 = dVar5 * dVar5 + dVar4 * dVar4 + dVar3 * dVar3;
  local_a8 = dVar3;
  if (dVar19 < 0.0) {
    dVar16 = (double)FUN_14014eb10();
  }
  else {
    auVar21._8_8_ = 0;
    auVar21._0_8_ = dVar19;
    auVar21 = sqrtpd(unaff_XMM8,auVar21);
    dVar16 = auVar21._0_8_;
  }
  fVar20 = 0.0;
  if (0.0 < *(float *)(lVar15 + 0x1b9c)) {
    FUN_140485750((float *)(lVar15 + 0x1b9c),param_1,lVar15);
    uVar22 = (undefined4)*(undefined8 *)(param_2 + 0x1a);
    uVar23 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20);
  }
  uVar11 = param_1[1];
  *(undefined8 *)(param_2 + 2) = *param_1;
  *(undefined8 *)(param_2 + 4) = uVar11;
  uVar7 = *(undefined4 *)(param_1 + 2);
  uVar8 = *(undefined4 *)((longlong)param_1 + 0x14);
  uVar9 = *(undefined4 *)(param_1 + 3);
  uVar10 = *(undefined4 *)((longlong)param_1 + 0x1c);
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  param_2[8] = uVar9;
  param_2[9] = uVar10;
  uVar11 = param_1[5];
  *(undefined8 *)(param_2 + 10) = param_1[4];
  *(undefined8 *)(param_2 + 0xc) = uVar11;
  param_2[0xd] = param_3;
  if (*(int *)(lVar15 + 0x44) == -1) {
    param_2[0xe] = 0;
    *param_2 = 6;
    lVar14 = lVar15;
  }
  else {
    param_2[0xe] = *(int *)(lVar15 + 0x44);
    *param_2 = 7;
    local_res18[0] = *(int *)(lVar15 + 0x44);
    if ((DAT_1407e99d8 == (longlong *)0x0) ||
       (((local_res18[0] < (int)DAT_1407e99d8[1] ||
         (plVar13 = DAT_1407e99d8, (int)DAT_1407e99d8[1] < local_res18[0])) &&
        (plVar13 = (longlong *)FUN_140030f80(local_res18[0],uVar7,local_res18),
        plVar13 == (longlong *)0x0)))) {
      bVar12 = false;
    }
    else {
      local_res8 = *plVar13;
      bVar12 = true;
    }
    lVar14 = 0;
    if (bVar12) {
      lVar14 = local_res8;
    }
  }
  *(longlong *)(param_2 + 0x10) = lVar14;
  *(undefined8 **)(param_2 + 0x12) = param_1;
  *(double *)(param_2 + 0x6e) = dVar19;
  *(double *)(param_2 + 0x6c) = dVar16;
  *(double *)(param_2 + 0x14) = dVar4;
  *(double *)(param_2 + 0x16) = dVar5;
  *(double *)(param_2 + 0x18) = local_a8;
  auVar18 = divpd(*(undefined1 (*) [16])(param_2 + 0x1c),auVar18);
  *(double *)(param_2 + 0x1a) = (double)CONCAT44(uVar23,uVar22) / dVar6;
  *(undefined1 (*) [16])(param_2 + 0x1c) = auVar18;
  uVar11 = *(undefined8 *)(lVar15 + 0x1260);
  *(undefined8 *)(param_2 + 0x2c) = *(undefined8 *)(lVar15 + 0x1258);
  *(undefined8 *)(param_2 + 0x2e) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1270);
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(lVar15 + 0x1268);
  *(undefined8 *)(param_2 + 0x32) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1280);
  *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(lVar15 + 0x1278);
  *(undefined8 *)(param_2 + 0x36) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1290);
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(lVar15 + 0x1288);
  *(undefined8 *)(param_2 + 0x3a) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12a0);
  *(undefined8 *)(param_2 + 0x3c) = *(undefined8 *)(lVar15 + 0x1298);
  *(undefined8 *)(param_2 + 0x3e) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12b0);
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(lVar15 + 0x12a8);
  *(undefined8 *)(param_2 + 0x42) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12c0);
  *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(lVar15 + 0x12b8);
  *(undefined8 *)(param_2 + 0x46) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12d0);
  *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(lVar15 + 0x12c8);
  *(undefined8 *)(param_2 + 0x4a) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12e0);
  *(undefined8 *)(param_2 + 0x4c) = *(undefined8 *)(lVar15 + 0x12d8);
  *(undefined8 *)(param_2 + 0x4e) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x12f0);
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(lVar15 + 0x12e8);
  *(undefined8 *)(param_2 + 0x52) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1300);
  *(undefined8 *)(param_2 + 0x54) = *(undefined8 *)(lVar15 + 0x12f8);
  *(undefined8 *)(param_2 + 0x56) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1310);
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(lVar15 + 0x1308);
  *(undefined8 *)(param_2 + 0x5a) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1320);
  *(undefined8 *)(param_2 + 0x5c) = *(undefined8 *)(lVar15 + 0x1318);
  *(undefined8 *)(param_2 + 0x5e) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1330);
  *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(lVar15 + 0x1328);
  *(undefined8 *)(param_2 + 0x62) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1340);
  *(undefined8 *)(param_2 + 100) = *(undefined8 *)(lVar15 + 0x1338);
  *(undefined8 *)(param_2 + 0x66) = uVar11;
  uVar11 = *(undefined8 *)(lVar15 + 0x1350);
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(lVar15 + 0x1348);
  *(undefined8 *)(param_2 + 0x6a) = uVar11;
  *(double *)(param_2 + 0x44) = dVar4;
  *(double *)(param_2 + 0x46) = dVar5;
  *(double *)(param_2 + 0x48) = dVar3;
  *(double *)(param_2 + 100) = dVar4;
  *(double *)(param_2 + 0x66) = dVar5;
  *(double *)(param_2 + 0x68) = dVar3;
  fVar1 = *(float *)(lVar15 + 0x1110);
  param_2[0x84] = 0;
  *(double *)(param_2 + 0x74) = (double)fVar1;
  if ((*(int *)(lVar15 + 0x20) == 3) && ((*(uint *)(lVar15 + 0x1620) & 0x7800) == 0x5800)) {
    fVar20 = (float)FUN_1405e9de0(*(float *)(lVar15 + 0x1d48) / (float)dVar16);
    fVar20 = fVar20 * DAT_1419d5ab8;
  }
  param_2[0x86] = fVar20;
  iVar2 = *(int *)(lVar15 + 0x20);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    dVar19 = (double)FUN_1405eed40(50.0 / (double)DAT_1419d5ab8);
    auVar17 = ZEXT812(0x42480000);
    if ((float)param_2[0x85] <= auVar17._0_4_) {
      auVar17._4_8_ = auVar17._4_8_;
      auVar17._0_4_ = param_2[0x85];
    }
    dVar19 = dVar19 * dVar16;
    param_2[0x85] = auVar17._0_4_;
    param_2[0x86] = auVar17._0_4_;
  }
  else if (iVar2 == 3) {
    dVar19 = (double)((*(float *)(lVar15 + 0x1110) - *(float *)(lVar15 + 0x1118)) +
                     *(float *)(lVar15 + 0x1114));
  }
  else if (iVar2 == 9) {
    dVar19 = (double)*(float *)(lVar15 + 0x1d6c);
  }
  else {
    dVar19 = (double)*(float *)(lVar15 + 0x1d68);
  }
  *(double *)(param_2 + 0x76) = dVar19;
  local_a8 = *(double *)(param_2 + 0x18);
  local_b8 = *(undefined8 *)(param_2 + 0x14);
  uStack_b0 = *(undefined8 *)(param_2 + 0x16);
  FUN_140570ed0(&DAT_1419d46d0,&local_b8,dVar19,param_2 + 0x88,param_2 + 0x8a,param_2 + 0x8c);
  return;
}



/* 140516890  FUN_140516890  size=428 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 428 bytes, 103 instrs, 10 branches; api: FUN_14014aa00; text:
   "seSolarSystem::ExportToScript(): Error exporting body "%s" " "seSolarSystem::ExportToScript";
   callers: 1, callees: 7 */

undefined1 FUN_140516890(longlong param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined1 auStackY_98 [32];
  longlong local_60 [4];
  undefined8 ****local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0xf;
  local_60[0] = 0;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    FUN_1404eafc0(param_1,local_60,0);
  }
  else {
    cVar1 = FUN_1404eb190(param_1,local_60);
    if (cVar1 == '\0') {
      FUN_1402542a0(local_40,*(longlong *)(param_1 + 0xe0) + (longlong)param_3 * 0x37a0);
      ppppuVar3 = local_40;
      if (0xf < local_28) {
        ppppuVar3 = local_40[0];
      }
      FUN_14029dca0("seSolarSystem::ExportToScript(): Error exporting body \"%s\"\n",ppppuVar3);
      if (0xf < local_28) {
        if (0xfff < local_28 + 1) {
          if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar2 = FUN_140298870(param_2,local_60,"seSolarSystem::ExportToScript");
  if (0xf < (ulonglong)local_60[3]) {
    lVar4 = local_60[0];
    if (0xfff < local_60[3] + 1U) {
      lVar4 = *(longlong *)(local_60[0] + -8);
      if (0x1f < (local_60[0] - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar4);
  }
  return uVar2;
}



/* 140516a50  FUN_140516a50  size=816 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 816 bytes, 196 instrs, 26 branches; api: FUN_14014aa00; callers: 3, callees: 9
    */

undefined8 * FUN_140516a50(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined1 auStackY_a8 [32];
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  lVar7 = DAT_1407f13fc;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(lVar7 + lVar8 * 2) != 0);
    FUN_14001f2d0(param_2);
  }
  else {
    lVar7 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    if (*(longlong *)(lVar7 + 0x10) == 0) {
      if (param_3 == 0) {
        FUN_14050c4f0(param_1,param_2,param_4);
      }
      else {
        FUN_14001f3c0(param_2,DAT_1407f13fc);
      }
    }
    else {
      if ((*(byte *)(lVar7 + 0x11c0) & 2) == 0) {
        bVar9 = param_4 == '\0';
        if (bVar9) {
          puVar6 = (undefined8 *)FUN_14001a040(&local_68,lVar7);
        }
        else {
          puVar6 = (undefined8 *)FUN_140197530(param_1,local_48);
        }
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        uVar4 = puVar6[1];
        *param_2 = *puVar6;
        param_2[1] = uVar4;
        uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
        uVar2 = *(undefined4 *)(puVar6 + 3);
        uVar3 = *(undefined4 *)((longlong)puVar6 + 0x1c);
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 2);
        *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
        *(undefined4 *)(param_2 + 3) = uVar2;
        *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
        puVar6[2] = 0;
        puVar6[3] = 7;
        *(undefined2 *)puVar6 = 0;
        if (bVar9) {
          if (7 < uStack_50) {
            if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)
               ) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_58 = 0;
          uStack_50 = 7;
          local_68 = local_68 & 0xffffffffffff0000;
        }
        if (bVar9) {
          return param_2;
        }
        if (local_30 < 8) {
          return param_2;
        }
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      else {
        uVar4 = FUN_14050c4f0(param_1,local_48,param_4);
        puVar5 = (ulonglong *)FUN_1400225a0(uVar4,&DAT_140687e30,1);
        local_68 = *puVar5;
        uStack_60 = puVar5[1];
        local_58 = puVar5[2];
        uStack_50 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 7;
        *(undefined2 *)puVar5 = 0;
        FUN_140028b40(param_2,&local_68);
        if (7 < uStack_50) {
          if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_58 = 0;
        uStack_50 = 7;
        local_68 = local_68 & 0xffffffffffff0000;
        if (local_30 < 8) {
          return param_2;
        }
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140516d90  FUN_140516d90  size=388 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 388 bytes, 95 instrs, 14 branches; api: FUN_14014aa00; callers: 4, callees: 9
    */

undefined8 * FUN_140516d90(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined1 auStackY_a8 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  lVar2 = DAT_1407f13fc;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar2 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_2);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0xe0) + (longlong)param_3 * 0x37a0;
    if (*(longlong *)(lVar2 + 0x10) == 0) {
      if (param_3 == 0) {
        FUN_140517360(param_1,param_2,param_4);
      }
      else {
        FUN_14001f3c0(param_2,DAT_1407f13fc);
      }
    }
    else if ((*(byte *)(lVar2 + 0x11c0) & 2) == 0) {
      uVar4 = FUN_140435430(&local_68,lVar2,0x2f);
      if (param_4 != '\0') {
        uVar1 = FUN_140197530(uVar4,local_48);
        FUN_14001cba0(&local_68,uVar1);
        if (7 < local_30) {
          if (0xfff < local_30 * 2 + 2) {
            if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
      }
      *param_2 = local_68;
      param_2[1] = uStack_60;
      param_2[2] = local_58;
      param_2[3] = uStack_50;
    }
    else {
      FUN_14001a040(param_2);
    }
  }
  return param_2;
}



/* 140516f20  FUN_140516f20  size=981 */

/* [analysis] engine; 981 bytes, 228 instrs, 22 branches; callers: 1, callees: 3 */

undefined8
FUN_140516f20(longlong param_1,longlong *param_2,double param_3,int param_4,ulonglong *param_5,
             ulonglong *param_6,longlong *param_7,ulonglong *param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  double dVar17;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined4 uVar18;
  double dVar19;
  double dVar20;
  undefined4 uVar22;
  undefined1 auVar21 [16];
  double dVar23;
  undefined1 unaff_XMM10 [16];
  ulonglong local_108;
  ulonglong uStack_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  
  piVar13 = (int *)*param_2;
  if ((ulonglong)(param_2[1] - (longlong)piVar13 >> 2) < 3) {
LAB_14051729e:
    uVar8 = 0;
  }
  else {
    local_108 = *param_5;
    uStack_100 = param_5[1];
LAB_140516fca:
    uVar12 = *param_6;
    bVar15 = 0x7fffffffffffffff < local_108;
    if ((bVar15 == 0x7fffffffffffffff < uVar12) &&
       (bVar15 = local_108 < uVar12, local_108 == uVar12)) {
      bVar15 = uStack_100 <= param_6[1];
    }
    if (!bVar15) goto LAB_14051729e;
    lVar9 = (longlong)*piVar13 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    iVar14 = 0;
    lVar11 = (longlong)piVar13[1] * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    FUN_1404ea320(param_1,lVar9,&local_108,0);
    dVar1 = *(double *)(lVar9 + 0x12b8);
    dVar2 = *(double *)(lVar9 + 0x12c0);
    dVar3 = *(double *)(lVar9 + 0x12c8);
    FUN_1404ea320(param_1,lVar11,&local_108,0);
    dVar17 = *(double *)(lVar11 + 0x12c0) - dVar2;
    dVar19 = *(double *)(lVar11 + 0x12b8) - dVar1;
    dVar6 = *(double *)(lVar11 + 0x12c8) - dVar3;
    dVar23 = dVar19 * dVar19 + dVar17 * dVar17 + dVar6 * dVar6;
    if (dVar23 < 0.0) {
      unaff_XMM10._0_8_ = FUN_14014eb10(SUB84(dVar23,0));
      unaff_XMM10._8_4_ = extraout_XMM0_Dc;
      unaff_XMM10._12_4_ = extraout_XMM0_Dd;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar23;
      unaff_XMM10 = sqrtpd(unaff_XMM10,auVar4);
    }
    lVar9 = *param_2;
    iVar10 = 2;
    uVar18 = unaff_XMM10._0_4_;
    uVar22 = unaff_XMM10._4_4_;
    dVar23 = unaff_XMM10._0_8_;
    auVar21._0_8_ = dVar19 / dVar23;
    auVar21._8_8_ = 0;
    local_d8 = dVar17 / dVar23;
    local_d0 = dVar6 / dVar23;
    local_e0 = auVar21._0_8_;
    if (2 < (ulonglong)(param_2[1] - lVar9 >> 2)) {
      lVar11 = 8;
      do {
        lVar9 = (longlong)*(int *)(lVar9 + lVar11) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
        FUN_1404ea320(param_1,lVar9,&local_108,0);
        dVar19 = *(double *)(lVar9 + 0x12c0) - dVar2;
        dVar6 = *(double *)(lVar9 + 0x12b8) - dVar1;
        dVar7 = *(double *)(lVar9 + 0x12c8) - dVar3;
        dVar17 = dVar6 * dVar6 + dVar19 * dVar19 + dVar7 * dVar7;
        if (dVar17 < 0.0) {
          auVar21._0_8_ = (double)FUN_14014eb10(SUB84(dVar17,0));
          auVar21._8_4_ = extraout_XMM0_Dc_00;
          auVar21._12_4_ = extraout_XMM0_Dd_00;
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar17;
          auVar21 = sqrtpd(auVar21,auVar5);
        }
        dVar20 = auVar21._0_8_;
        local_f8 = dVar6 / dVar20;
        local_f0 = dVar19 / dVar20;
        local_e8 = dVar7 / dVar20;
        dVar17 = (double)FUN_140064cd0(&local_e0,&local_f8);
        if (param_3 * 0.017453292519943295 < dVar17) break;
        if (param_4 == 1) {
          bVar15 = (double)CONCAT44(uVar22,uVar18) == dVar20;
          bVar16 = (double)CONCAT44(uVar22,uVar18) < dVar20;
LAB_140517206:
          if (!bVar16 && !bVar15) break;
        }
        else {
          if (param_4 == 2) {
            bVar15 = dVar20 == dVar23;
            bVar16 = dVar20 < dVar23;
            goto LAB_140517206;
          }
          if (param_4 == 3) {
            bVar15 = dVar23 == dVar20;
            bVar16 = dVar23 < dVar20;
            goto LAB_140517206;
          }
        }
        lVar9 = *param_2;
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 1;
        lVar11 = lVar11 + 4;
        uVar18 = auVar21._0_4_;
        uVar22 = auVar21._4_4_;
      } while ((ulonglong)(longlong)iVar10 < (ulonglong)(param_2[1] - lVar9 >> 2));
    }
    piVar13 = (int *)*param_2;
    if ((longlong)iVar14 != (param_2[1] - (longlong)piVar13 >> 2) + -2) {
      uVar12 = param_7[1] + uStack_100;
      local_108 = *param_7 + local_108;
      bVar15 = uVar12 < uStack_100;
      uStack_100 = uVar12;
      if (bVar15) {
        local_108 = local_108 + 1;
      }
      goto LAB_140516fca;
    }
    *param_8 = local_108;
    param_8[1] = uStack_100;
    uVar8 = 1;
  }
  return uVar8;
}



/* 140517300  FUN_140517300  size=90 */

/* [analysis] engine; 90 bytes, 25 instrs, 4 branches; callers: 3, callees: 1 */

void FUN_140517300(longlong param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  
  if (((*(byte *)(param_1 + 400) & 1) != 0) &&
     (((param_3 != '\0' || (*(longlong *)(param_1 + 0x174) != *param_2)) ||
      (*(longlong *)(param_1 + 0x17c) != param_2[1])))) {
    FUN_1404e8290(param_1,0,param_2,param_3);
    lVar1 = param_2[1];
    *(longlong *)(param_1 + 0x174) = *param_2;
    *(longlong *)(param_1 + 0x17c) = lVar1;
  }
  return;
}



/* 140517360  FUN_140517360  size=964 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 964 bytes, 231 instrs, 29 branches; api: FUN_14014aa00; callers: 6, callees: 7
    */

longlong * FUN_140517360(longlong param_1,longlong *param_2,char param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_a8 [32];
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  ulonglong uStack_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lStack_60 = 0;
  local_58 = 0;
  uStack_50 = 7;
  local_68 = 0;
  if (*(int *)(param_1 + 0x10) == -1) {
    plVar2 = (longlong *)FUN_14047e310((longlong)*(int *)(param_1 + 0x28) * 0x5a + DAT_1419b2f78);
    if (&local_68 != plVar2) {
      if (7 < uStack_50) {
        if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U))
        goto LAB_1405176e9;
        thunk_FUN_14014aa00();
      }
      local_68 = *plVar2;
      lStack_60 = plVar2[1];
      local_58 = plVar2[2];
      uStack_50 = plVar2[3];
      plVar2[2] = 0;
      plVar2[3] = 7;
      *(undefined2 *)plVar2 = 0;
    }
    if (7 < local_30) {
      if ((0xfff < local_30 * 2 + 2) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
LAB_1405176e9:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_140517553:
      thunk_FUN_14014aa00();
    }
  }
  else {
    plVar2 = (longlong *)FUN_1401c0180(param_1,local_48);
    if (&local_68 != plVar2) {
      if (7 < uStack_50) {
        if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U))
        goto LAB_1405176fe;
        thunk_FUN_14014aa00();
      }
      local_68 = *plVar2;
      lStack_60 = plVar2[1];
      local_58 = plVar2[2];
      uStack_50 = plVar2[3];
      plVar2[2] = 0;
      plVar2[3] = 7;
      *(undefined2 *)plVar2 = 0;
    }
    if (7 < local_30) {
      if ((0xfff < local_30 * 2 + 2) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
LAB_1405176fe:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_140517553;
    }
  }
  iVar1 = FUN_1401b3d90(&DAT_140798e20,&local_68);
  if (iVar1 == -1) {
    if (param_3 != '\0') {
      plVar2 = (longlong *)FUN_140197530(extraout_XMM0_Qa,local_48);
      if (&local_68 != plVar2) {
        if (7 < uStack_50) {
          if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)
             ) goto LAB_1405176d4;
          thunk_FUN_14014aa00();
        }
        local_68 = *plVar2;
        lStack_60 = plVar2[1];
        local_58 = plVar2[2];
        uStack_50 = plVar2[3];
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
      }
      if (7 < local_30) {
        if ((0xfff < local_30 * 2 + 2) &&
           (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
LAB_1405176d4:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    *param_2 = local_68;
    param_2[1] = lStack_60;
    param_2[2] = local_58;
    param_2[3] = uStack_50;
  }
  else {
    FUN_14001a040(param_2,(longlong)iVar1 * 0x118 + DAT_140798e50);
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140517730  FUN_140517730  size=685 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 685 bytes, 169 instrs, 23 branches; api: FUN_14014aa00; callers: 14, callees:
   8 */

undefined8 * FUN_140517730(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStackY_b8 [32];
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar2 = DAT_1407f13fc;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar2 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  FUN_140512a10(param_1,local_58,param_3);
  if (*(int *)((longlong)param_3 * 0x37a0 + 0x1d08 + *(longlong *)(param_1 + 0xe0)) == -1) {
    if (param_3 == 0) {
      FUN_14050cf00(param_1,&local_78,0);
    }
    else {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(DAT_1407f13fc + lVar2 * 2) != 0);
      FUN_14001f2d0(&local_78);
    }
  }
  else {
    FUN_140512a10(param_1,&local_78);
  }
  iVar1 = FUN_1401b3910(&DAT_140798e20,local_58);
  if (iVar1 == -1) {
    FUN_140516d90(param_1,param_2);
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U))
      goto LAB_1405179b5;
      thunk_FUN_14014aa00();
    }
    if (local_40 < 8) {
      return param_2;
    }
    if (local_40 * 2 + 2 < 0x1000) goto LAB_1405178c4;
    local_58[0] = local_58[0] - *(longlong *)(local_58[0] + -8);
  }
  else {
    FUN_14001a040(param_2,(longlong)iVar1 * 0x118 + DAT_140798e50);
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
LAB_1405179b5:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_40 < 8) {
      return param_2;
    }
    if (local_40 * 2 + 2 < 0x1000) goto LAB_1405178c4;
    local_58[0] = local_58[0] - *(longlong *)(local_58[0] + -8);
  }
  if (0x1f < local_58[0] - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1405178c4:
  thunk_FUN_14014aa00();
  return param_2;
}



/* 1405179f0  FUN_1405179f0  size=598 */

/* [analysis] engine; 598 bytes, 151 instrs, 50 branches; callers: 4, callees: 0 */

int FUN_1405179f0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *(int *)(param_1 + 0xac);
  iVar5 = 0;
  fVar8 = 0.0;
  iVar6 = -1;
  if (iVar1 < 4) {
    if (iVar1 < 1) {
      return -1;
    }
    lVar2 = 0;
  }
  else {
    piVar3 = (int *)(*(longlong *)(param_1 + 0xe0) + 0x87e4);
    iVar4 = 2;
    lVar2 = (ulonglong)((iVar1 - 4U >> 2) + 1) << 2;
    do {
      fVar7 = (float)piVar3[-0x1c7a];
      if (fVar7 == -1e+38) {
        fVar7 = 0.0;
      }
      else if ((piVar3[-0x1bd0] == 2) && ((float)piVar3[-0x1b29] != -1e+38)) {
        fVar7 = fVar7 * (float)piVar3[-0x1d6a] + (float)piVar3[-0x1b29];
      }
      else {
        fVar7 = fVar7 * (float)piVar3[-0x1d6a];
      }
      if ((piVar3[-0x21f1] == 3) && (fVar8 <= fVar7)) {
        fVar8 = fVar7;
        iVar6 = iVar5;
      }
      fVar7 = (float)piVar3[-0xe92];
      if (fVar7 == -1e+38) {
        fVar7 = 0.0;
      }
      else if ((piVar3[-0xde8] == 2) && ((float)piVar3[-0xd41] != -1e+38)) {
        fVar7 = fVar7 * (float)piVar3[-0xf82] + (float)piVar3[-0xd41];
      }
      else {
        fVar7 = fVar7 * (float)piVar3[-0xf82];
      }
      if ((piVar3[-0x1409] == 3) && (fVar8 <= fVar7)) {
        iVar6 = iVar4 + -1;
        fVar8 = fVar7;
      }
      fVar7 = (float)piVar3[-0xaa];
      if (fVar7 == -1e+38) {
        fVar7 = 0.0;
      }
      else if ((*piVar3 == 2) && ((float)piVar3[0xa7] != -1e+38)) {
        fVar7 = fVar7 * (float)piVar3[-0x19a] + (float)piVar3[0xa7];
      }
      else {
        fVar7 = fVar7 * (float)piVar3[-0x19a];
      }
      if ((piVar3[-0x621] == 3) && (fVar8 <= fVar7)) {
        fVar8 = fVar7;
        iVar6 = iVar4;
      }
      fVar7 = (float)piVar3[0xd3e];
      if (fVar7 == -1e+38) {
        fVar7 = 0.0;
      }
      else if ((piVar3[0xde8] == 2) && ((float)piVar3[0xe8f] != -1e+38)) {
        fVar7 = fVar7 * (float)piVar3[0xc4e] + (float)piVar3[0xe8f];
      }
      else {
        fVar7 = fVar7 * (float)piVar3[0xc4e];
      }
      if ((piVar3[0x7c7] == 3) && (fVar8 <= fVar7)) {
        iVar6 = iVar4 + 1;
        fVar8 = fVar7;
      }
      piVar3 = piVar3 + 0x37a0;
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 4;
    } while (iVar5 < iVar1 + -3);
    if (iVar1 <= iVar5) {
      return iVar6;
    }
  }
  piVar3 = (int *)(*(longlong *)(param_1 + 0xe0) + 0x18a4 + lVar2 * 0x37a0);
  do {
    fVar7 = (float)piVar3[-0xaa];
    if (fVar7 == -1e+38) {
      fVar7 = 0.0;
    }
    else if ((*piVar3 == 2) && ((float)piVar3[0xa7] != -1e+38)) {
      fVar7 = fVar7 * (float)piVar3[-0x19a] + (float)piVar3[0xa7];
    }
    else {
      fVar7 = fVar7 * (float)piVar3[-0x19a];
    }
    if ((piVar3[-0x621] == 3) && (fVar8 <= fVar7)) {
      fVar8 = fVar7;
      iVar6 = iVar5;
    }
    piVar3 = piVar3 + 0xde8;
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar1);
  return iVar6;
}



/* 140517c80  FUN_140517c80  size=929 */

/* [analysis] engine; 929 bytes, 211 instrs, 27 branches; text: "seSolarSystemCache::CreateSystem():
   Solar system cache is full "; callers: 8, callees: 4 */

int * FUN_140517c80(undefined8 param_1,int *param_2,undefined1 (*param_3) [16],undefined8 *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  int *piVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 local_res8;
  int local_res10;
  undefined8 uStack_40;
  
  auVar1 = *param_3;
  iVar2 = auVar1._0_4_;
  local_res8 = CONCAT44((int)((ulonglong)param_1 >> 0x20),0xffffffff);
  piVar11 = (int *)0x0;
  lVar7 = *(longlong *)param_3[2];
  iVar3 = *(int *)param_3[1];
  iVar4 = *(int *)(param_3[1] + 4);
  iVar5 = *(int *)(param_3[1] + 8);
  iVar6 = *(int *)(param_3[1] + 0xc);
  uStack_40._0_4_ = (int)*(undefined8 *)(param_3[2] + 8);
  uStack_40 = CONCAT44(0xffffffff,(int)uStack_40);
  if ((short)param_2[10] < 0) {
    uVar13 = 0;
    if (DAT_1419c0220 != 0) {
      do {
        lVar10 = uVar13 * 0x2bc0;
        local_res10 = iVar2;
        if (((((((*(uint *)(lVar10 + 400 + DAT_1419c0260) & 0x7ffffff) != 0) &&
               (iVar2 == *(int *)(lVar10 + DAT_1419c0260))) &&
              (auVar1._4_4_ == *(int *)(lVar10 + 4 + DAT_1419c0260))) &&
             ((auVar1._8_8_ == *(longlong *)(lVar10 + 8 + DAT_1419c0260) &&
              (iVar3 == *(int *)(lVar10 + 0x10 + DAT_1419c0260))))) &&
            ((iVar4 == *(int *)(lVar10 + 0x14 + DAT_1419c0260) &&
             ((iVar5 == *(int *)(lVar10 + 0x18 + DAT_1419c0260) &&
              (iVar6 == *(int *)(lVar10 + 0x1c + DAT_1419c0260))))))) &&
           ((lVar7 == *(longlong *)(lVar10 + 0x20 + DAT_1419c0260) &&
            (((int)uStack_40 == *(int *)(lVar10 + 0x28 + DAT_1419c0260) &&
             (*(int *)(lVar10 + 0x2c + DAT_1419c0260) == -1)))))) {
          *(short *)(param_2 + 10) = (short)uVar13;
          piVar11 = (int *)((longlong)(short)uVar13 * 0x2bc0 + DAT_1419c0260);
          piVar11[0x66] = piVar11[0x66] | 1;
          break;
        }
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar12;
      } while (uVar12 < DAT_1419c0220);
    }
    if ((short)param_2[10] < 0) {
      if (DAT_1419c0224 < DAT_1419c0220) {
        uVar13 = 0;
        if (DAT_1419c0220 == 0) {
          return (int *)0x0;
        }
        while ((*(uint *)(uVar13 * 0x2bc0 + 400 + DAT_1419c0260) & 0x7ffffff) != 0) {
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          if (DAT_1419c0220 <= uVar12) {
            return (int *)0x0;
          }
        }
      }
      else {
        cVar9 = FUN_1404e5cb0(&DAT_1419c0220,&local_res8);
        if (cVar9 == '\0') {
          FUN_14029dfe0("seSolarSystemCache::CreateSystem(): Solar system cache is full\n");
          return (int *)0x0;
        }
        uVar13 = local_res8 & 0xffffffff;
      }
      if ((int)uVar13 == -1) {
        return (int *)0x0;
      }
      DAT_1419c0224 = DAT_1419c0224 + 1;
      piVar11 = (int *)(uVar13 * 0x2bc0 + DAT_1419c0260);
      piVar11[100] = piVar11[100] & 0xf8000008;
      piVar11[100] = piVar11[100] | 8;
      piVar11[0xc] = *param_2;
      piVar11[0xd] = param_2[1];
      piVar11[0xe] = param_2[2];
      piVar11[0xf] = param_2[3];
      piVar11[0x10] = param_2[4];
      piVar11[0x15] = param_2[9];
      piVar11[0x11] = param_2[5];
      piVar11[0x12] = param_2[6];
      piVar11[0x13] = param_2[7];
      piVar11[0x14] = param_2[8];
      *piVar11 = iVar2;
      piVar11[1] = auVar1._4_4_;
      piVar11[2] = auVar1._8_4_;
      piVar11[3] = auVar1._12_4_;
      piVar11[4] = iVar3;
      piVar11[5] = iVar4;
      piVar11[6] = iVar5;
      piVar11[7] = iVar6;
      *(longlong *)(piVar11 + 8) = lVar7;
      *(undefined8 *)(piVar11 + 10) = uStack_40;
      uVar8 = param_4[1];
      *(undefined8 *)(piVar11 + 0x16) = *param_4;
      *(undefined8 *)(piVar11 + 0x18) = uVar8;
      uVar8 = param_4[3];
      *(undefined8 *)(piVar11 + 0x1a) = param_4[2];
      *(undefined8 *)(piVar11 + 0x1c) = uVar8;
      uVar8 = param_4[5];
      *(undefined8 *)(piVar11 + 0x1e) = param_4[4];
      *(undefined8 *)(piVar11 + 0x20) = uVar8;
      if ((short)param_2[10] == -2) {
        piVar11[0x66] = piVar11[0x66] | 0x100;
      }
      *(short *)(param_2 + 10) = (short)uVar13;
      cVar9 = FUN_1404e59b0(&DAT_1419c0220,piVar11);
      if (cVar9 == '\0') {
        if (*(longlong *)(piVar11 + 0x62) != 0) {
          (*DAT_140800db8)();
          piVar11[0x62] = 0;
          piVar11[99] = 0;
        }
        piVar11[100] = piVar11[100] & 0xc8000000;
        piVar11[100] = piVar11[100] | 0x8000000;
        *(byte *)(piVar11 + 0x65) = *(byte *)(piVar11 + 0x65) & 0xfe;
        DAT_1419c0224 = DAT_1419c0224 - 1;
        return (int *)0x0;
      }
    }
  }
  else {
    piVar11 = (int *)((longlong)(short)param_2[10] * 0x2bc0 + DAT_1419c0260);
  }
  piVar11[0x61] = DAT_140855110;
  if ((*(byte *)(piVar11 + 100) & 1) == 0) {
    return (int *)0x0;
  }
  if ((*(byte *)(piVar11 + 0x66) & 1) != 0) {
    FUN_1404e58f0();
  }
  return piVar11;
}



/* 140518030  FUN_140518030  size=61 */

/* [analysis] engine; 61 bytes, 20 instrs, 4 branches; callers: 1, callees: 0 */

int FUN_140518030(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xa8)) {
      lVar2 = 0;
      do {
        if (*piVar1 == param_2) {
          return iVar3;
        }
        iVar3 = iVar3 + 1;
        lVar2 = lVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (lVar2 < *(int *)(param_1 + 0xa8));
    }
  }
  return -1;
}



/* 140518070  FUN_140518070  size=479 */

/* [analysis] engine; 479 bytes, 119 instrs, 16 branches; callers: 3, callees: 0 */

void FUN_140518070(undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  bool bVar26;
  bool bVar27;
  undefined8 local_128 [29];
  uint local_40;
  float local_3c;
  ulonglong local_30;
  
  uVar24 = (ulonglong)param_2;
  lVar19 = DAT_1407fb3b8;
  lVar23 = DAT_1407fb3b0;
  uVar25 = uVar24;
  do {
    iVar15 = (int)uVar25 + param_3;
    uVar21 = uVar25 & 0xffffffff;
    if (iVar15 < 0) {
      iVar15 = iVar15 + 1;
    }
    lVar22 = 2;
    puVar16 = (undefined8 *)
              ((ulonglong)*(uint *)(lVar19 + (longlong)(iVar15 >> 1) * 4) * 0x108 + lVar23);
    puVar17 = local_128;
    do {
      puVar1 = puVar17 + 0x10;
      uVar11 = puVar16[1];
      uVar12 = puVar16[2];
      uVar13 = puVar16[3];
      puVar2 = puVar16 + 0x10;
      *puVar17 = *puVar16;
      puVar17[1] = uVar11;
      uVar11 = puVar16[4];
      uVar14 = puVar16[5];
      puVar17[2] = uVar12;
      puVar17[3] = uVar13;
      uVar12 = puVar16[6];
      uVar13 = puVar16[7];
      puVar17[4] = uVar11;
      puVar17[5] = uVar14;
      uVar11 = puVar16[8];
      uVar14 = puVar16[9];
      puVar17[6] = uVar12;
      puVar17[7] = uVar13;
      uVar12 = puVar16[10];
      uVar13 = puVar16[0xb];
      puVar17[8] = uVar11;
      puVar17[9] = uVar14;
      uVar7 = *(undefined4 *)(puVar16 + 0xc);
      uVar8 = *(undefined4 *)((longlong)puVar16 + 100);
      uVar9 = *(undefined4 *)(puVar16 + 0xd);
      uVar10 = *(undefined4 *)((longlong)puVar16 + 0x6c);
      puVar17[10] = uVar12;
      puVar17[0xb] = uVar13;
      uVar11 = puVar16[0xe];
      uVar12 = puVar16[0xf];
      *(undefined4 *)(puVar17 + 0xc) = uVar7;
      *(undefined4 *)((longlong)puVar17 + 100) = uVar8;
      *(undefined4 *)(puVar17 + 0xd) = uVar9;
      *(undefined4 *)((longlong)puVar17 + 0x6c) = uVar10;
      puVar17[0xe] = uVar11;
      puVar17[0xf] = uVar12;
      lVar22 = lVar22 + -1;
      puVar16 = puVar2;
      puVar17 = puVar1;
    } while (lVar22 != 0);
    *puVar1 = *puVar2;
    lVar22 = (longlong)param_3;
    iVar15 = param_3;
    do {
      while( true ) {
        uVar20 = (uint)uVar21;
        lVar18 = (ulonglong)*(uint *)(lVar19 + uVar24 * 4) * 0x108;
        uVar6 = *(uint *)(lVar18 + 0xe8 + lVar23);
        bVar26 = uVar6 < local_40;
        if ((uVar6 == local_40) &&
           (uVar21 = *(ulonglong *)(lVar18 + 0xf8 + lVar23), bVar26 = uVar21 < local_30,
           uVar21 == local_30)) {
          pfVar3 = (float *)(lVar18 + 0xec + lVar23);
          bVar26 = *pfVar3 <= local_3c && local_3c != *pfVar3;
        }
        if (!bVar26) break;
        uVar21 = (ulonglong)(uVar20 + 1);
        uVar24 = uVar24 + 1;
      }
      while( true ) {
        lVar18 = (ulonglong)*(uint *)(lVar19 + lVar22 * 4) * 0x108;
        uVar6 = *(uint *)(lVar18 + 0xe8 + lVar23);
        bVar27 = uVar6 < local_40;
        bVar26 = false;
        if (uVar6 == local_40) {
          uVar21 = *(ulonglong *)(lVar18 + 0xf8 + lVar23);
          bVar27 = uVar21 < local_30;
          bVar26 = false;
          if (uVar21 == local_30) {
            fVar4 = *(float *)(lVar18 + 0xec + lVar23);
            bVar26 = fVar4 == local_3c;
            bVar27 = fVar4 < local_3c;
          }
        }
        if (bVar27 || bVar26) break;
        iVar15 = iVar15 + -1;
        lVar22 = lVar22 + -1;
      }
      if (lVar22 < (longlong)uVar24) break;
      uVar20 = uVar20 + 1;
      uVar21 = (ulonglong)uVar20;
      uVar5 = *(ushort *)(lVar19 + uVar24 * 4);
      iVar15 = iVar15 + -1;
      *(undefined4 *)(lVar19 + uVar24 * 4) = *(undefined4 *)(lVar19 + lVar22 * 4);
      uVar24 = uVar24 + 1;
      *(uint *)(DAT_1407fb3b8 + lVar22 * 4) = (uint)uVar5;
      lVar22 = lVar22 + -1;
      lVar19 = DAT_1407fb3b8;
      lVar23 = DAT_1407fb3b0;
    } while ((longlong)uVar24 <= lVar22);
    if ((int)uVar25 < iVar15) {
      FUN_140518070(&DAT_1407fb3b0,uVar25 & 0xffffffff,iVar15);
      lVar19 = DAT_1407fb3b8;
      lVar23 = DAT_1407fb3b0;
    }
    if (param_3 <= (int)uVar20) {
      return;
    }
    uVar25 = (ulonglong)uVar20;
  } while( true );
}



/* 140518260  FUN_140518260  size=479 */

/* [analysis] engine; 479 bytes, 119 instrs, 16 branches; callers: 3, callees: 0 */

void FUN_140518260(undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  bool bVar26;
  bool bVar27;
  undefined8 local_128 [29];
  uint local_40;
  float local_3c;
  ulonglong local_30;
  
  uVar24 = (ulonglong)param_2;
  lVar19 = DAT_1407fb3b8;
  lVar23 = DAT_1407fb3b0;
  uVar25 = uVar24;
  do {
    iVar15 = (int)uVar25 + param_3;
    uVar21 = uVar25 & 0xffffffff;
    if (iVar15 < 0) {
      iVar15 = iVar15 + 1;
    }
    lVar22 = 2;
    puVar16 = (undefined8 *)
              ((ulonglong)*(uint *)(lVar19 + (longlong)(iVar15 >> 1) * 4) * 0x108 + lVar23);
    puVar17 = local_128;
    do {
      puVar1 = puVar17 + 0x10;
      uVar11 = puVar16[1];
      uVar12 = puVar16[2];
      uVar13 = puVar16[3];
      puVar2 = puVar16 + 0x10;
      *puVar17 = *puVar16;
      puVar17[1] = uVar11;
      uVar11 = puVar16[4];
      uVar14 = puVar16[5];
      puVar17[2] = uVar12;
      puVar17[3] = uVar13;
      uVar12 = puVar16[6];
      uVar13 = puVar16[7];
      puVar17[4] = uVar11;
      puVar17[5] = uVar14;
      uVar11 = puVar16[8];
      uVar14 = puVar16[9];
      puVar17[6] = uVar12;
      puVar17[7] = uVar13;
      uVar12 = puVar16[10];
      uVar13 = puVar16[0xb];
      puVar17[8] = uVar11;
      puVar17[9] = uVar14;
      uVar7 = *(undefined4 *)(puVar16 + 0xc);
      uVar8 = *(undefined4 *)((longlong)puVar16 + 100);
      uVar9 = *(undefined4 *)(puVar16 + 0xd);
      uVar10 = *(undefined4 *)((longlong)puVar16 + 0x6c);
      puVar17[10] = uVar12;
      puVar17[0xb] = uVar13;
      uVar11 = puVar16[0xe];
      uVar12 = puVar16[0xf];
      *(undefined4 *)(puVar17 + 0xc) = uVar7;
      *(undefined4 *)((longlong)puVar17 + 100) = uVar8;
      *(undefined4 *)(puVar17 + 0xd) = uVar9;
      *(undefined4 *)((longlong)puVar17 + 0x6c) = uVar10;
      puVar17[0xe] = uVar11;
      puVar17[0xf] = uVar12;
      lVar22 = lVar22 + -1;
      puVar16 = puVar2;
      puVar17 = puVar1;
    } while (lVar22 != 0);
    *puVar1 = *puVar2;
    lVar22 = (longlong)param_3;
    iVar15 = param_3;
    do {
      while( true ) {
        uVar20 = (uint)uVar21;
        lVar18 = (ulonglong)*(uint *)(lVar19 + uVar24 * 4) * 0x108;
        uVar6 = *(uint *)(lVar18 + 0xe8 + lVar23);
        bVar26 = uVar6 < local_40;
        bVar27 = false;
        if (uVar6 == local_40) {
          uVar21 = *(ulonglong *)(lVar18 + 0xf8 + lVar23);
          bVar26 = uVar21 < local_30;
          bVar27 = false;
          if (uVar21 == local_30) {
            fVar4 = *(float *)(lVar18 + 0xec + lVar23);
            bVar27 = fVar4 == local_3c;
            bVar26 = fVar4 < local_3c;
          }
        }
        if (bVar26 || bVar27) break;
        uVar21 = (ulonglong)(uVar20 + 1);
        uVar24 = uVar24 + 1;
      }
      while( true ) {
        lVar18 = (ulonglong)*(uint *)(lVar19 + lVar22 * 4) * 0x108;
        uVar6 = *(uint *)(lVar18 + 0xe8 + lVar23);
        bVar27 = uVar6 < local_40;
        if ((uVar6 == local_40) &&
           (uVar21 = *(ulonglong *)(lVar18 + 0xf8 + lVar23), bVar27 = uVar21 < local_30,
           uVar21 == local_30)) {
          pfVar3 = (float *)(lVar18 + 0xec + lVar23);
          bVar27 = *pfVar3 <= local_3c && local_3c != *pfVar3;
        }
        if (!bVar27) break;
        iVar15 = iVar15 + -1;
        lVar22 = lVar22 + -1;
      }
      if (lVar22 < (longlong)uVar24) break;
      uVar20 = uVar20 + 1;
      uVar21 = (ulonglong)uVar20;
      uVar5 = *(ushort *)(lVar19 + uVar24 * 4);
      iVar15 = iVar15 + -1;
      *(undefined4 *)(lVar19 + uVar24 * 4) = *(undefined4 *)(lVar19 + lVar22 * 4);
      uVar24 = uVar24 + 1;
      *(uint *)(DAT_1407fb3b8 + lVar22 * 4) = (uint)uVar5;
      lVar22 = lVar22 + -1;
      lVar19 = DAT_1407fb3b8;
      lVar23 = DAT_1407fb3b0;
    } while ((longlong)uVar24 <= lVar22);
    if ((int)uVar25 < iVar15) {
      FUN_140518260(&DAT_1407fb3b0,uVar25 & 0xffffffff,iVar15);
      lVar19 = DAT_1407fb3b8;
      lVar23 = DAT_1407fb3b0;
    }
    if (param_3 <= (int)uVar20) {
      return;
    }
    uVar25 = (ulonglong)uVar20;
  } while( true );
}



/* 140518580  FUN_140518580  size=79 */

/* [analysis] engine; 79 bytes, 21 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140518580(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    thunk_FUN_14014aa00();
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    thunk_FUN_14014aa00();
    param_1[3] = 0;
  }
  return;
}



/* 1405185e0  FUN_1405185e0  size=667 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 667 bytes, 145 instrs, 14 branches; text: "seMeshRenderList.Init(): Can't
   allocate memory "; callers: 1, callees: 2 */

void FUN_1405185e0(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar6 = 0x10000;
    DAT_1407fb3c0 = 0x10000;
    DAT_1407fb3d0 = 0x400;
    DAT_1407fb3b0 = FUN_1400ca748(0x1080000,&PTR_14062d8a0);
    uVar5 = 0;
    if (DAT_1407fb3b0 == 0) {
      DAT_1407fb3b0 = 0;
    }
    else {
      puVar3 = (undefined8 *)(DAT_1407fb3b0 + 0x58);
      do {
        puVar3[5] = 0x3ff0000000000000;
        *puVar3 = 0x3ff0000000000000;
        puVar3[-5] = 0x3ff0000000000000;
        puVar3[-10] = 0x3ff0000000000000;
        puVar3[4] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[1] = 0;
        puVar3[-1] = 0;
        puVar3[-2] = 0;
        puVar3[-3] = 0;
        puVar3[-4] = 0;
        puVar3[-6] = 0;
        puVar3[-7] = 0;
        puVar3[-8] = 0;
        puVar3[-9] = 0;
        puVar3[0xe] = 0x3ff0000000000000;
        puVar3[10] = 0x3ff0000000000000;
        puVar3[6] = 0x3ff0000000000000;
        puVar3[0xd] = 0;
        puVar3[0xc] = 0;
        puVar3[0xb] = 0;
        puVar3[9] = 0;
        puVar3[8] = 0;
        puVar3[7] = 0;
        puVar3[0xf] = 0;
        puVar3[0x10] = 0;
        puVar3[0x11] = 0;
        puVar3 = puVar3 + 0x21;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    uVar2 = SUB168(ZEXT816(4) * ZEXT416(DAT_1407fb3c0),0);
    if (SUB168(ZEXT816(4) * ZEXT416(DAT_1407fb3c0),8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    DAT_1407fb3b8 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    uVar7 = CONCAT44(0,DAT_1407fb3d0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar7;
    uVar2 = SUB168(ZEXT816(0x140) * auVar1,0);
    if (SUB168(ZEXT816(0x140) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    _DAT_1407fb3c8 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (_DAT_1407fb3c8 == 0) {
      _DAT_1407fb3c8 = 0;
    }
    else if (uVar7 != 0) {
      puVar3 = (undefined8 *)(_DAT_1407fb3c8 + 0x90);
      do {
        puVar3[-0xd] = 0;
        puVar3[-0xc] = 0;
        puVar3[-0xb] = 0;
        puVar3[5] = 0x3ff0000000000000;
        *puVar3 = 0x3ff0000000000000;
        puVar3[-5] = 0x3ff0000000000000;
        puVar3[-10] = 0x3ff0000000000000;
        puVar3[4] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[1] = 0;
        puVar3[-1] = 0;
        puVar3[-2] = 0;
        puVar3[-3] = 0;
        puVar3[-4] = 0;
        puVar3[-6] = 0;
        puVar3[-7] = 0;
        puVar3[-8] = 0;
        puVar3[-9] = 0;
        puVar3[0x15] = 0x3ff0000000000000;
        puVar3[0x10] = 0x3ff0000000000000;
        puVar3[0xb] = 0x3ff0000000000000;
        puVar3[6] = 0x3ff0000000000000;
        puVar3[0x14] = 0;
        puVar3[0x13] = 0;
        puVar3[0x12] = 0;
        puVar3[0x11] = 0;
        puVar3[0xf] = 0;
        puVar3[0xe] = 0;
        puVar3[0xd] = 0;
        puVar3[0xc] = 0;
        puVar3[10] = 0;
        puVar3[9] = 0;
        puVar3[8] = 0;
        puVar3[7] = 0;
        puVar3 = puVar3 + 0x28;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (((DAT_1407fb3b0 == 0) || (DAT_1407fb3b8 == 0)) || (_DAT_1407fb3c8 == 0)) {
      FUN_14029dca0("seMeshRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407fb3c0 = 0;
      DAT_1407fb3d0 = 0;
    }
    if (DAT_1407fb3c0 != 0) {
      do {
        *(int *)(DAT_1407fb3b8 + uVar5 * 4) = (int)uVar5;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < DAT_1407fb3c0);
    }
  }
  return;
}



/* 140518890  FUN_140518890  size=2170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2170 bytes, 431 instrs, 52 branches; callers: 1, callees: 11 */

void FUN_140518890(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined1 auVar18 [12];
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined1 auStack_3f8 [32];
  float local_3d8;
  undefined8 local_3d0;
  undefined1 local_3c8 [16];
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_398;
  undefined4 local_390;
  undefined8 local_38c;
  undefined8 local_384;
  undefined4 local_37c;
  undefined8 local_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined8 local_364;
  undefined4 local_35c;
  undefined8 local_358;
  undefined4 local_350;
  undefined8 local_34c;
  undefined8 local_344;
  undefined4 local_33c;
  undefined8 local_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined8 local_324;
  undefined4 local_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  uint local_2e0;
  undefined4 local_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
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
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_3f8;
  if ((*(uint *)(param_1 + 0xac) & 0x800000) == 0) {
    iVar3 = FUN_14052b6b0();
    if (iVar3 != 2) {
      return;
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x800000;
  }
  if (DAT_1407e9988 == param_1) {
    dVar17 = (double)FUN_1405ec200((int)*param_3,0xc000000000000000);
    fVar12 = (float)dVar17;
    if (0.0 <= fVar12) {
      local_3d8 = 1.0;
      if (fVar12 <= 1.0) {
        local_3d8 = fVar12;
      }
    }
    else {
      local_3d8 = 0.0;
    }
    fVar12 = fVar12 * 100.0 - 1.0;
    if (0.0 <= fVar12) {
      auVar18 = ZEXT812(0x3f800000);
      if (fVar12 <= auVar18._0_4_) {
        auVar18._4_8_ = auVar18._4_8_;
        auVar18._0_4_ = fVar12;
      }
      local_3d8 = auVar18._0_4_ * local_3d8;
    }
    else {
      local_3d8 = local_3d8 * 0.0;
    }
  }
  else {
    dVar17 = (double)FUN_1405ec200((int)*param_3);
    fVar12 = *(float *)(param_1 + 0xcd0);
    if (fVar12 < 0.0) {
      fVar12 = (float)FUN_1405eeca0(fVar12);
    }
    else {
      fVar12 = SQRT(fVar12);
    }
    if (0.0 <= fVar12) {
      fVar15 = 1.0;
      if (fVar12 <= 1.0) {
        fVar15 = fVar12;
      }
    }
    else {
      fVar15 = 0.0;
    }
    local_3d8 = (float)((double)fVar15 * dVar17);
  }
  local_31c = 0x3f800000;
  local_330 = 0x3f800000;
  local_344 = 0x3f800000;
  local_358 = 0x3f800000;
  local_324 = 0;
  local_328 = 0;
  local_338 = 0;
  local_33c = 0;
  local_34c = 0;
  local_350 = 0;
  uVar4 = FUN_1400654a0(param_1 + 0xf0,local_158);
  local_278 = 0;
  uStack_270 = 0x3ff0000000000000;
  local_288 = 0;
  uStack_280 = 0;
  local_268 = 0;
  uStack_260 = 0;
  local_238 = *(undefined8 *)(param_1 + 0xd8);
  uStack_230 = *(undefined8 *)(param_1 + 0xe0);
  local_258 = 0;
  uStack_250 = 0;
  local_228 = *(undefined8 *)(param_1 + 0xe8);
  local_220 = 0x3ff0000000000000;
  local_298 = 0x3ff0000000000000;
  uStack_290 = 0;
  local_248 = 0x3ff0000000000000;
  uStack_240 = 0;
  uVar4 = FUN_140023920(local_1d8,&local_298,uVar4);
  FUN_140443c30(uVar4,&local_358);
  iVar3 = 0;
  local_3c8 = ZEXT816(0);
  uVar19 = 0;
  uVar20 = 0;
  local_3d0 = 0;
  if (0 < *(int *)(param_1 + 0x117c)) {
    lVar8 = 0;
    uVar23 = 0;
    uVar24 = 0;
    local_3b0 = 0;
    uStack_3a8 = 0;
    uVar21 = 0;
    uVar22 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x1180);
      lVar10 = (ulonglong)*(ushort *)(lVar8 + 4 + lVar1) * 0x140 + *(longlong *)(param_1 + 0xf44);
      lVar5 = FUN_14052b450(lVar10,2);
      if (lVar5 != 0) {
        lVar5 = *(longlong *)(lVar5 + 0x68);
        local_35c = 0x3f800000;
        local_370 = 0x3f800000;
        local_384 = 0x3f800000;
        lVar11 = (ulonglong)*(ushort *)(lVar8 + 6 + lVar1) * 0x90;
        local_398 = 0x3f800000;
        local_364 = 0;
        local_368 = 0;
        local_378 = 0;
        local_37c = 0;
        local_38c = 0;
        local_390 = 0;
        FUN_140443c30(lVar10 + 0x4c,&local_398);
        *(undefined4 *)(lVar8 + lVar1) = 0x3f800000;
        fVar12 = 1.0;
        iVar9 = *(int *)(lVar11 + 100 + lVar5);
        if (iVar9 == 4) {
LAB_140518c31:
          puVar6 = (undefined8 *)FUN_14052b380(param_1,local_3c8);
          uVar21 = *(undefined4 *)puVar6;
          uVar22 = *(undefined4 *)((longlong)puVar6 + 4);
          local_3b0 = *puVar6;
          uVar23 = *(undefined4 *)(puVar6 + 1);
          uVar24 = *(undefined4 *)((longlong)puVar6 + 0xc);
          uStack_3a8 = puVar6[1];
          local_3d0 = puVar6[2];
          uVar19 = (undefined4)local_3d0;
          uVar20 = (undefined4)((ulonglong)local_3d0 >> 0x20);
          local_3b8 = local_3d0;
        }
        else {
          pcVar7 = &DAT_1419c0688;
          if (DAT_1419c0680 != (char *)0x0) {
            pcVar7 = DAT_1419c0680;
          }
          if (*pcVar7 != '\0') goto LAB_140518c31;
        }
        if (iVar9 == 1) {
          fVar12 = *(float *)(param_1 + 0xb5c);
          if (fVar12 == 0.0) {
            fVar12 = 0.0;
          }
          else {
            fVar15 = *(float *)(param_1 + 0xbf0);
LAB_140518cf7:
            fVar15 = fVar15 / fVar12;
            if (fVar15 < 0.0) goto LAB_140518d01;
            fVar12 = 1.0;
            if (fVar15 <= 1.0) {
              fVar12 = fVar15;
            }
          }
LAB_140518d0f:
          *(float *)(lVar8 + lVar1) = fVar12;
        }
        else {
          if (iVar9 == 2) {
            fVar12 = *(float *)(param_1 + 0xb60);
            if (fVar12 != 0.0) {
              fVar15 = *(float *)(param_1 + 0xbf4);
              goto LAB_140518cf7;
            }
LAB_140518d01:
            fVar12 = 0.0;
            goto LAB_140518d0f;
          }
          if (iVar9 == 3) {
            fVar12 = *(float *)(param_1 + 0xb64);
            if (fVar12 != 0.0) {
              fVar15 = *(float *)(param_1 + 0xbf8);
              goto LAB_140518cf7;
            }
            goto LAB_140518d01;
          }
          if (iVar9 == 5) {
            if (*(float *)(param_1 + 0xdf8) == 0.0) {
              fVar12 = 0.0;
            }
            else {
              fVar12 = *(float *)(param_1 + 0xdf4) / *(float *)(param_1 + 0xdf8);
            }
            goto LAB_140518d0f;
          }
        }
        pcVar7 = &DAT_1419c0688;
        if (DAT_1419c0680 != (char *)0x0) {
          pcVar7 = DAT_1419c0680;
        }
        if (*pcVar7 != '\0') {
          iVar9 = *(int *)(lVar11 + 100 + lVar5);
          if (iVar9 == 1) {
            fVar15 = 0.0;
            if (0.0 <= (float)-(double)CONCAT44(uVar20,uVar19)) {
              fVar15 = (float)-(double)CONCAT44(uVar20,uVar19);
            }
          }
          else if (iVar9 == 2) {
            fVar15 = 0.0;
            if (0.0 <= (float)(double)CONCAT44(uVar20,uVar19)) {
              fVar15 = (float)(double)CONCAT44(uVar20,uVar19);
            }
          }
          else {
            if (iVar9 != 3) goto LAB_140518d87;
            fVar15 = 0.0;
            if (0.0 <= (float)(double)CONCAT44(uVar24,uVar23)) {
              fVar15 = (float)(double)CONCAT44(uVar24,uVar23);
            }
          }
          fVar12 = fVar15 + fVar12;
          *(float *)(lVar8 + lVar1) = fVar12;
        }
LAB_140518d87:
        if (0.0 < fVar12) {
          if (*(int *)(lVar11 + 100 + lVar5) == 4) {
            local_2a8 = *(undefined4 *)(lVar11 + 0x30 + lVar5);
            local_2a4 = *(undefined4 *)(lVar11 + 0x34 + lVar5);
            local_2a0 = *(undefined4 *)(lVar11 + 0x38 + lVar5);
            local_2d8 = 0x3f800000;
            uStack_2d0 = 0;
            local_2c8 = 0x3f80000000000000;
            uStack_2c0 = 0;
            local_2b8 = 0;
            uStack_2b0 = 0x3f800000;
            local_29c = 0x3f800000;
            uVar4 = FUN_140062070(lVar5 + 0x20 + lVar11,local_158);
            local_2e0 = *(uint *)(lVar11 + 0x44 + lVar5) ^ 0x80000000;
            local_318 = 0x3f800000;
            uStack_310 = 0;
            local_308 = 0x3f80000000000000;
            uStack_300 = 0;
            local_2f8 = 0;
            uStack_2f0 = 0x3f800000;
            local_2e8 = 0;
            local_2dc = 0x3f800000;
            uVar4 = FUN_140028e30(&local_298,&local_318,uVar4);
            FUN_140028e30(local_1d8,uVar4,&local_2d8);
            FUN_140028e30(&local_218,local_1d8,&local_398);
            puVar6 = (undefined8 *)FUN_140028e30(&local_298,&local_218,&local_358);
            local_218 = *puVar6;
            uStack_210 = puVar6[1];
            local_208 = puVar6[2];
            uStack_200 = puVar6[3];
            local_1f8 = *(float *)(puVar6 + 4);
            fStack_1f4 = *(float *)((longlong)puVar6 + 0x24);
            fStack_1f0 = *(float *)(puVar6 + 5);
            uStack_1ec = *(undefined4 *)((longlong)puVar6 + 0x2c);
            local_1e8 = *(undefined1 (*) [16])(puVar6 + 6);
            fVar12 = local_1e8._0_4_;
            fVar15 = local_1e8._4_4_;
            fVar2 = local_1e8._8_4_;
            fVar25 = (float)(double)CONCAT44(uVar22,uVar21) * local_1f8 +
                     (float)(double)CONCAT44(uVar24,uVar23) * fStack_1f4 +
                     (float)(double)CONCAT44(uVar20,uVar19) * fStack_1f0;
            *(float *)(lVar8 + lVar1) = fVar25;
            fVar16 = (fVar15 * (float)*(double *)(param_1 + 0xd14) -
                     fVar2 * (float)*(double *)(param_1 + 0xd0c)) * local_1f8;
            fVar13 = (fVar2 * (float)*(double *)(param_1 + 0xd04) -
                     fVar12 * (float)*(double *)(param_1 + 0xd14)) * fStack_1f4;
            fVar14 = (fVar12 * (float)*(double *)(param_1 + 0xd0c) -
                     fVar15 * (float)*(double *)(param_1 + 0xd04)) * fStack_1f0;
            fVar12 = fVar15 * fVar15 + fVar12 * fVar12 + fVar2 * fVar2;
            if (fVar12 < 0.0) {
              fVar12 = (float)FUN_1405eeca0(fVar12);
            }
            else {
              fVar12 = SQRT(fVar12);
            }
            fVar15 = (float)((double)(fVar16 + fVar13 + fVar14) /
                             (((double)fVar12 * 2e-05 * (double)DAT_141a06d20) /
                             *(double *)(PTR_DAT_14075eba8 + 0x17a8)) + (double)fVar25);
            if (0.0 <= fVar15) {
              fVar12 = 1.0;
              if (fVar15 <= 1.0) {
                fVar12 = fVar15;
              }
            }
            else {
              fVar12 = 0.0;
            }
            *(float *)(lVar8 + lVar1) = fVar12;
          }
          iVar9 = *(int *)(lVar11 + 0x88 + lVar5);
          fVar12 = fVar12 * *(float *)(lVar11 + 0x8c + lVar5) * local_3d8;
          if (((-1 < iVar9) && (iVar9 <= DAT_1419d3970)) && (fVar12 != 0.0)) {
            *(float *)((longlong)iVar9 * 0x78 + 0x38 + DAT_1419d3978) =
                 fVar12 + *(float *)((longlong)iVar9 * 0x78 + 0x38 + DAT_1419d3978);
          }
        }
      }
      uVar19 = (undefined4)local_3d0;
      uVar20 = (undefined4)((ulonglong)local_3d0 >> 0x20);
      iVar3 = iVar3 + 1;
      lVar8 = lVar8 + 0xc;
      uVar21 = (undefined4)local_3b0;
      uVar22 = local_3b0._4_4_;
    } while (iVar3 < *(int *)(param_1 + 0x117c));
  }
  return;
}



/* 140519110  FUN_140519110  size=3811 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3811 bytes, 715 instrs, 29 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2, callees: 22 */

void FUN_140519110(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  double *pdVar14;
  int *piVar15;
  float *pfVar16;
  char *pcVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  undefined1 auVar23 [12];
  double dVar21;
  double dVar22;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined4 uVar37;
  undefined1 auStack_4a8 [32];
  undefined4 local_488;
  undefined4 local_480;
  undefined8 *local_478;
  undefined8 local_468;
  float fStack_460;
  undefined4 uStack_45c;
  double local_458;
  double local_450;
  double local_448;
  double local_440;
  double local_438;
  double local_430;
  double local_428;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  double local_408;
  double dStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  double local_3e8;
  double dStack_3e0;
  double local_3d8;
  double dStack_3d0;
  double local_3c8;
  double dStack_3c0;
  double local_3b8;
  double dStack_3b0;
  undefined1 auStack_3a8 [16];
  double local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  ulonglong uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  ulonglong local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  ulonglong local_308;
  ulonglong uStack_300;
  ulonglong local_2f8;
  undefined8 uStack_2f0;
  double local_2e8;
  double dStack_2e0;
  double dStack_2d8;
  double dStack_2d0;
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  double dStack_290;
  double dStack_288;
  double dStack_280;
  double local_278;
  double dStack_270;
  undefined1 local_268 [128];
  undefined1 local_1e8 [128];
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_4a8;
  puVar11 = (undefined8 *)&DAT_1407fb7d0;
  iVar19 = 0;
  iVar20 = DAT_141048930;
  if (DAT_1410488f0 == 0) {
    iVar20 = 0;
  }
  if (DAT_140855130 != '\0') {
    puVar11 = (undefined8 *)&DAT_1407fb7e0;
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
    fVar27 = *pfVar16 / DAT_140e67364;
  }
  else {
    pfVar16 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar16 = DAT_1419b8210;
    }
    fVar27 = *pfVar16 / DAT_140e67370;
  }
  local_468._0_4_ = (float)*puVar11;
  local_468._4_4_ = (float)((ulonglong)*puVar11 >> 0x20);
  fStack_460 = (float)puVar11[1];
  fStack_460 = fStack_460 * fVar27;
  uStack_45c = (undefined4)((ulonglong)puVar11[1] >> 0x20);
  local_468 = CONCAT44(local_468._4_4_ * fVar27,(float)local_468 * fVar27);
  if ((iVar20 == 3) && (DAT_141048900 != 0)) {
    lVar18 = (longlong)DAT_14080b5e4 * 0x140 + *(longlong *)(param_1 + 0xf44);
    lVar12 = FUN_14052b450(lVar18,2);
    if (lVar12 != 0) {
      FUN_140023920(&local_2e8,lVar18 + 0x4c,param_2);
      dVar21 = -dStack_280;
      dVar30 = -dStack_288;
      dVar22 = -local_278;
      dStack_3e0 = 0.0;
      local_3c8 = 0.0;
      local_440 = dStack_2e0 * dVar21 + local_2e8 * dVar30 + dStack_2d8 * dVar22;
      local_390 = 0;
      local_438 = local_2c8 * dVar30 + dStack_2c0 * dVar21 + local_2b8 * dVar22;
      local_378 = 0;
      uStack_370 = 0x3ff0000000000000;
      local_3d8 = 0.0;
      dStack_3d0 = 0.0;
      local_3b8 = 0.0;
      dStack_3b0 = 0.0;
      local_388 = 0;
      uStack_380 = 0;
      local_430 = dStack_2a0 * dVar21 + local_2a8 * dVar30 + local_298 * dVar22;
      auStack_3a8 = ZEXT816(0);
      local_3e8 = (double)*(float *)(lVar12 + 0xa0);
      dStack_3c0 = local_3e8;
      local_398 = local_3e8;
      uVar13 = FUN_140023920(&local_368,&local_3e8,&local_2e8);
      FUN_140023920(local_1e8,uVar13,&DAT_1419d5180);
      FUN_14029f090();
      local_480 = *(undefined4 *)(param_1 + 0xf2c);
      local_478 = &local_468;
      local_488 = *(undefined4 *)(lVar12 + 0xa0);
      FUN_14029edd0();
      uVar32 = uStack_45c;
      if (0 < *(int *)(lVar12 + 0x44)) {
        lVar18 = 0;
        do {
          lVar2 = *(longlong *)(lVar12 + 0x48);
          if (DAT_140d95718 != 0) {
            puVar11 = (undefined8 *)(lVar18 + 0x2c + lVar2);
            _DAT_140d95720 = *puVar11;
            uRam0000000140d95728 = puVar11[1];
            _DAT_140d95734 = *(undefined4 *)(lVar18 + 0x40 + lVar2);
            _DAT_140d95738 = *(undefined4 *)(lVar18 + 0x44 + lVar2);
            _DAT_140d95730 = *(undefined4 *)(lVar18 + 0x3c + lVar2);
            _DAT_140d9573c = uVar32;
          }
          FUN_14029ed30(&DAT_140d954a0);
          FUN_140331490(*(longlong *)(lVar12 + 0x48) + lVar18);
          iVar19 = iVar19 + 1;
          lVar18 = lVar18 + 0x58;
        } while (iVar19 < *(int *)(lVar12 + 0x44));
      }
      FUN_14029f010();
      glDisable(0xb44);
      goto LAB_140519c6e;
    }
  }
  glDisable(0xb44);
  if ((iVar20 == 2) && ('\0' < *(char *)(param_1 + 0xf75))) {
    uVar13 = FUN_140065330(param_1 + 0xf0,&local_368);
    uVar13 = FUN_140023920(&local_3e8,uVar13,param_2);
    FUN_140023920(local_1e8,uVar13,&DAT_1419d5180);
    dStack_270 = 1.0;
    local_468 = 0;
    fStack_460 = 0.0;
    uStack_45c = 0;
    uStack_3ec = 0x3f800000;
    local_298 = 1.0;
    dStack_2c0 = 1.0;
    local_2e8 = 1.0;
    dStack_280 = 0.0;
    local_278 = 0.0;
    dStack_400 = 5.26354424712089e-315;
    dStack_290 = 0.0;
    dStack_288 = 0.0;
    uStack_414 = 0x3f800000;
    uStack_410 = 0;
    local_2a8 = 0.0;
    dStack_2a0 = 0.0;
    local_2b8 = 0.0;
    dStack_2b0 = 0.0;
    dStack_2d0 = 0.0;
    local_2c8 = 0.0;
    local_428 = 5.26354424712089e-315;
    dStack_2e0 = 0.0;
    dStack_2d8 = 0.0;
    uStack_3f4 = 0;
    uStack_3f0 = 0;
    local_3f8 = 0;
    local_408 = 0.0;
    uStack_40c = 0;
    uStack_41c = 0;
    uStack_418 = 0;
    uStack_420 = 0;
    if ('\0' < *(char *)(param_1 + 0xf75)) {
      local_458 = (double)FUN_1405ea080();
      local_448 = (double)FUN_1405ed8d0();
      puVar11 = (undefined8 *)(param_1 + 0xf84);
      uVar33 = 0;
      fVar27 = 0.0;
      uVar34 = 0;
      local_450 = -local_448;
      uVar32 = (float)local_468;
      uVar35 = uStack_45c;
      fVar36 = fStack_460;
      uVar37 = local_468._4_4_;
      do {
        dVar21 = (double)puVar11[3];
        local_348 = 0;
        uStack_340 = 0x3ff0000000000000;
        local_358 = 0;
        uStack_350 = 0;
        dVar3 = (double)puVar11[2] + (double)puVar11[2];
        local_338 = 0;
        uStack_330 = 0;
        local_308 = puVar11[-1];
        uStack_300 = *puVar11;
        uStack_2f0 = 0x3ff0000000000000;
        local_2f8 = puVar11[1];
        dVar29 = dVar21 + dVar21;
        dVar22 = (double)puVar11[4];
        local_328 = 0;
        uStack_320 = 0;
        dVar30 = (double)puVar11[5];
        local_368 = 0x3ff0000000000000;
        uStack_360 = 0;
        local_318 = 0x3ff0000000000000;
        uStack_310 = 0;
        local_398 = (dVar22 + dVar22) * dVar22;
        dVar28 = (dVar30 + dVar30) * dVar30;
        dVar31 = (dVar22 + dVar22) * dVar30;
        local_3e8 = (1.0 - local_398) - dVar28;
        local_3d8 = dVar29 * dVar30 - dVar3 * dVar22;
        dStack_3e0 = dVar29 * dVar22 + dVar3 * dVar30;
        local_378 = 0;
        uStack_370 = 0x3ff0000000000000;
        local_3c8 = dVar29 * dVar22 - dVar3 * dVar30;
        local_3b8 = dVar31 + dVar3 * dVar21;
        dStack_3b0 = 0.0;
        dStack_3d0 = 0.0;
        dStack_3c0 = 1.0 - dVar29 * dVar21;
        auStack_3a8._8_8_ = dVar31 - dVar3 * dVar21;
        auStack_3a8._0_8_ = dVar29 * dVar30 + dVar3 * dVar22;
        local_390 = 0;
        local_398 = dStack_3c0 - local_398;
        dStack_3c0 = dStack_3c0 - dVar28;
        local_388 = 0;
        uStack_380 = 0;
        uVar13 = FUN_140023920(local_168,&local_3e8,&local_368);
        pdVar14 = (double *)FUN_140023920(local_268,uVar13,local_1e8);
        local_2e8 = *pdVar14;
        dStack_2e0 = pdVar14[1];
        dStack_2d8 = pdVar14[2];
        dStack_2d0 = pdVar14[3];
        local_2c8 = pdVar14[4];
        dStack_2c0 = pdVar14[5];
        local_2b8 = pdVar14[6];
        dStack_2b0 = pdVar14[7];
        local_2a8 = pdVar14[8];
        dStack_2a0 = pdVar14[9];
        local_298 = pdVar14[10];
        dStack_290 = pdVar14[0xb];
        dStack_288 = pdVar14[0xc];
        dStack_280 = pdVar14[0xd];
        local_278 = pdVar14[0xe];
        dStack_270 = pdVar14[0xf];
        if ((iVar19 == DAT_14080b5f0) && (DAT_140855130 != '\0')) {
          local_468 = CONCAT44(DAT_1407fb7e4,DAT_1407fb7e0);
          uStack_45c = DAT_1407fb7ec;
          uVar32 = DAT_1407fb7e0;
          uVar33 = DAT_1407fb7e4;
          fVar27 = DAT_1407fb7e8;
          uVar34 = DAT_1407fb7ec;
          uVar35 = DAT_1407fb7ec;
          fVar36 = DAT_1407fb7e8;
          uVar37 = DAT_1407fb7e4;
          fStack_460 = DAT_1407fb7e8;
        }
        else {
          iVar1 = *(int *)((longlong)puVar11 + -0xc);
          if (iVar1 == 0) {
            uVar32 = _DAT_1407fb850;
            uVar33 = uRam00000001407fb854;
            fVar27 = fRam00000001407fb858;
            uVar34 = uRam00000001407fb85c;
          }
          else if (iVar1 == 1) {
            uVar32 = _DAT_1407fb7d0;
            uVar33 = _DAT_1407fb7d4;
            fVar27 = _DAT_1407fb7d8;
            uVar34 = DAT_1407fb7dc;
          }
          else {
            if (iVar1 != 2) goto LAB_1405198b5;
            uVar32 = _DAT_1407fb830;
            uVar33 = _DAT_1407fb834;
            fVar27 = _DAT_1407fb838;
            uVar34 = _DAT_1407fb83c;
          }
          local_468 = CONCAT44(uVar33,uVar32);
          uVar35 = uVar34;
          fVar36 = fVar27;
          uVar37 = uVar33;
          fStack_460 = fVar27;
          uStack_45c = uVar34;
        }
LAB_1405198b5:
        local_368 = 0x3f50624dd2f1a9fc;
        uStack_360 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_348 = 0;
        uStack_340 = 0x3f50624dd2f1a9fc;
        local_328 = 0;
        uStack_320 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_318 = 0x3f40624dd2f1a9fc;
        uStack_310 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0x3ff0000000000000;
        uVar13 = FUN_140023920(local_268,&local_368,&local_2e8);
        FUN_140443c30(uVar13,&local_428);
        FUN_140317af0(&local_428,&local_468);
        local_368 = 0x3f50624dd2f1a9fc;
        uStack_360 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        uStack_320 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_348 = 0;
        uStack_340 = 0x3f40624dd2f1a9fc;
        local_318 = 0x3ff0000000000000;
        uStack_310 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0x3ff0000000000000;
        uVar13 = FUN_140023920(local_268,&local_368,&local_2e8);
        FUN_140443c30(uVar13,&local_428);
        FUN_1403103f0(&local_428,&local_468);
        dStack_3c0 = local_458;
        local_3d8 = 0.0;
        dStack_3d0 = 0.0;
        local_3b8 = local_450;
        local_398 = local_458;
        local_388 = 0;
        uStack_380 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_3c8 = 0.0;
        local_390 = 0;
        local_3e8 = 1.0;
        dStack_3e0 = 0.0;
        dStack_3b0 = 0.0;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = local_448;
        auStack_3a8 = auVar8 << 0x40;
        local_378 = 0;
        uStack_370 = 0x3ff0000000000000;
        local_368 = 0x3f50624dd2f1a9fc;
        uStack_360 = 0;
        local_348 = 0;
        uStack_340 = 0x3f40624dd2f1a9fc;
        local_328 = 0;
        uStack_320 = 0;
        local_318 = 0x3ff0000000000000;
        uStack_310 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0x3ff0000000000000;
        uVar13 = FUN_140023920(local_268,&local_368,&local_3e8);
        uVar13 = FUN_140023920(local_168,uVar13,&local_2e8);
        FUN_140443c30(uVar13,&local_428);
        cVar10 = FUN_1405d2f90(&DAT_1407ee6c0);
        dVar30 = dStack_400;
        dVar22 = local_408;
        dVar21 = local_428;
        if (cVar10 != '\0') {
          dVar3 = (double)CONCAT44(uStack_41c,uStack_420);
          local_3e8 = local_428;
          dVar28 = (double)CONCAT44(uStack_414,uStack_418);
          dVar29 = (double)CONCAT44(uStack_40c,uStack_410);
          local_3c8 = local_408;
          dStack_3c0 = dStack_400;
          dVar31 = (double)CONCAT44(uStack_3f4,local_3f8);
          dVar7 = (double)CONCAT44(uStack_3ec,uStack_3f0);
          dStack_3e0 = dVar3;
          local_3d8 = dVar28;
          dStack_3d0 = dVar29;
          local_3b8 = dVar31;
          dStack_3b0 = dVar7;
          pdVar14 = (double *)FUN_140195db0();
          auVar24._4_4_ = uVar33;
          auVar24._0_4_ = uVar32;
          auVar24._8_4_ = fVar27;
          auVar24._12_4_ = uVar34;
          auVar4._4_8_ = auVar24._8_8_;
          auVar4._0_4_ = uVar32;
          auVar25._0_8_ = auVar4._0_8_ << 0x20;
          auVar25._8_4_ = fVar27;
          auVar25._12_4_ = uVar34;
          *pdVar14 = dVar21;
          pdVar14[1] = dVar3;
          auVar5._4_8_ = auVar25._8_8_;
          auVar5._0_4_ = uVar32;
          auVar26._0_8_ = auVar5._0_8_ << 0x20;
          auVar26._8_4_ = uVar37;
          auVar26._12_4_ = uVar34;
          pdVar14[2] = dVar28;
          pdVar14[3] = dVar29;
          pdVar14[4] = dVar22;
          pdVar14[5] = dVar30;
          auVar6._4_8_ = auVar26._8_8_;
          auVar6._0_4_ = uVar32;
          auVar23._0_8_ = auVar6._0_8_ << 0x20;
          auVar23._8_4_ = uVar37;
          pdVar14[6] = dVar31;
          pdVar14[7] = dVar7;
          auStack_3a8._0_8_ = auVar23._4_8_;
          auStack_3a8._8_4_ = fVar36;
          auStack_3a8._12_4_ = uVar35;
          *(undefined1 (*) [16])(pdVar14 + 8) = auStack_3a8;
          (*DAT_1408026a0)(DAT_1407ee680);
          FUN_140331400(&DAT_140e6358c);
          if ((DAT_1407ee690 & 4) != 0) {
            DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407ee690 & 0x10) != 0) {
            lVar12 = FUN_1402d2860(&DAT_1407ee680);
            if (lVar12 != DAT_1407ee6b8) {
              DAT_1407ee6b8 = lVar12;
              FUN_1402cc690(&DAT_1407ee680);
              DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407ee680);
            }
            DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
          }
        }
        local_368 = 0x3f2a36e2eb1c432d;
        uStack_360 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_348 = 0;
        uStack_340 = 0x3f2a36e2eb1c432d;
        local_328 = 0;
        uStack_320 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_318 = 0x3f2a36e2eb1c432d;
        uStack_310 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0x3ff0000000000000;
        uVar13 = FUN_140023920(local_268,&local_368,&local_2e8);
        FUN_140443c30(uVar13,&local_428);
        FUN_140317950(&local_428,&local_468);
        iVar19 = iVar19 + 1;
        puVar11 = (undefined8 *)((longlong)puVar11 + 0x3c);
      } while (iVar19 < *(char *)(param_1 + 0xf75));
    }
  }
LAB_140519c6e:
  if ((DAT_14104892c != '\0') && (iVar20 - 1U < 3)) {
    uStack_2f0 = 0x3ff0000000000000;
    local_358 = 0;
    uStack_350 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_368 = 0x3ff0000000000000;
    uStack_360 = 0;
    local_348 = 0;
    uStack_340 = 0x3ff0000000000000;
    local_308 = *(ulonglong *)(param_1 + 0xd8) ^ 0x8000000000000000;
    uStack_300 = *(ulonglong *)(param_1 + 0xe0) ^ 0x8000000000000000;
    local_2f8 = *(ulonglong *)(param_1 + 0xe8) ^ 0x8000000000000000;
    local_328 = 0;
    uStack_320 = 0;
    local_318 = 0x3ff0000000000000;
    uStack_310 = 0;
    uVar13 = FUN_140023920(local_268,&local_368,param_2);
    FUN_140023920(local_1e8,uVar13,&DAT_1419d5180);
    uStack_3ec = 0x3f800000;
    dStack_400 = 5.26354424712089e-315;
    uStack_414 = 0x3f800000;
    uStack_410 = 0;
    local_428 = 5.26354424712089e-315;
    uStack_3f4 = 0;
    uStack_3f0 = 0;
    dStack_2d8 = 0.0;
    dStack_2d0 = 0.0;
    local_2e8 = (double)*(float *)(param_1 + 200) * 0.25;
    local_3f8 = 0;
    local_2b8 = 0.0;
    dStack_2b0 = 0.0;
    dStack_288 = 0.0;
    dStack_280 = 0.0;
    dStack_2e0 = 0.0;
    local_2c8 = 0.0;
    dStack_290 = 0.0;
    local_2a8 = 0.0;
    dStack_2a0 = 0.0;
    local_278 = 0.0;
    dStack_270 = 1.0;
    local_408 = 0.0;
    uStack_40c = 0;
    uStack_41c = 0;
    uStack_418 = 0;
    uStack_420 = 0;
    dStack_2c0 = local_2e8;
    local_298 = local_2e8;
    uVar13 = FUN_1405ea080();
    local_348 = FUN_1405ed8d0();
    uStack_360 = local_348 ^ 0x8000000000000000;
    local_358 = 0;
    uStack_350 = 0;
    local_328 = 0;
    uStack_320 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_318 = 0x3ff0000000000000;
    uStack_310 = 0;
    local_308 = 0;
    uStack_300 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0x3ff0000000000000;
    local_368 = uVar13;
    uStack_340 = uVar13;
    uVar13 = FUN_140023920(local_268,&local_2e8,&local_368);
    uVar13 = FUN_140023920(local_168,uVar13,local_1e8);
    FUN_140443c30(uVar13,&local_428);
    FUN_1403103f0(&local_428,&DAT_1407fb7d0);
    uVar13 = FUN_140023920(local_268,&local_2e8,local_1e8);
    FUN_140443c30(uVar13,&local_428);
    FUN_1403103f0(&local_428,&DAT_1407fb830);
    dVar21 = (double)FUN_1405ea080(0xbff921fb54442d18);
    dVar22 = (double)FUN_1405ed8d0(0xbff921fb54442d18);
    local_3d8 = 0.0;
    dStack_3d0 = 0.0;
    local_3c8 = 0.0;
    local_3b8 = -dVar22;
    local_390 = 0;
    local_3e8 = 1.0;
    dStack_3e0 = 0.0;
    dStack_3b0 = 0.0;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar22;
    auStack_3a8 = auVar9 << 0x40;
    local_388 = 0;
    uStack_380 = 0;
    local_378 = 0;
    uStack_370 = 0x3ff0000000000000;
    dStack_3c0 = dVar21;
    local_398 = dVar21;
    uVar13 = FUN_140023920(local_268,&local_2e8,&local_3e8);
    uVar13 = FUN_140023920(local_168,uVar13,local_1e8);
    FUN_140443c30(uVar13,&local_428);
    FUN_1403103f0(&local_428,&DAT_1407fb850);
  }
  pcVar17 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar17 = DAT_1419f9a10;
  }
  if (*pcVar17 != '\0') {
    glEnable(0xb44);
  }
  return;
}



/* 14051a070  FUN_14051a070  size=842 */

/* [analysis] engine; 842 bytes, 162 instrs, 11 branches; callers: 1, callees: 3 */

void FUN_14051a070(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  char cVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  lVar12 = param_1;
  cVar9 = FUN_14051a5f0();
  if (cVar9 != '\0') {
    iVar11 = 0;
    dVar5 = -1e+38;
    dVar8 = -1e+38;
    dVar4 = -1e+38;
    dVar7 = 1e+38;
    dVar6 = 1e+38;
    uVar20 = 0x2a16a1b1;
    uVar21 = 0x47d2ced3;
    dVar13 = -1e+38;
    dVar3 = -1e+38;
    dVar18 = -1e+38;
    dVar19 = 1e+38;
    dVar15 = 1e+38;
    if (0 < *(short *)(lVar12 + 0xf40)) {
      lVar12 = 0;
      do {
        lVar10 = FUN_14052b450(*(longlong *)(param_1 + 0xf44) + lVar12,1);
        if (lVar10 != 0) {
          fVar14 = -*(float *)(lVar10 + 0xa0);
          lVar1 = *(longlong *)(param_1 + 0xf44);
          dVar18 = (double)(fVar14 * *(float *)(lVar10 + 0x84)) + *(double *)(lVar1 + 0xb4 + lVar12)
          ;
          dVar19 = (double)(fVar14 * *(float *)(lVar10 + 0x88)) + *(double *)(lVar1 + 0xbc + lVar12)
          ;
          dVar3 = (double)(fVar14 * *(float *)(lVar10 + 0x80)) + *(double *)(lVar1 + 0xac + lVar12);
          auVar17._0_8_ = dVar19 * dVar19;
          auVar17._8_8_ = 0;
          dVar13 = dVar3 * dVar3 + dVar18 * dVar18 + auVar17._0_8_;
          if (dVar13 < 0.0) {
            dVar13 = (double)FUN_14014eb10(dVar13);
          }
          else {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = dVar13;
            auVar17 = sqrtpd(auVar17,auVar2);
            dVar13 = auVar17._0_8_;
          }
          if (dVar13 == 0.0) {
            if (dVar5 <= 0.0) {
              dVar5 = 0.0;
            }
            if (-0.0 <= dVar7) {
              dVar7 = -0.0;
            }
            if (-0.0 <= dVar6) {
              dVar6 = -0.0;
            }
            if (dVar8 <= 0.0) {
              dVar8 = 0.0;
            }
            dVar15 = (double)*(float *)(lVar10 + 0x9c) * 0.5;
            if (dVar4 <= dVar15) {
              dVar4 = dVar15;
            }
            dVar15 = -dVar15;
          }
          else {
            dVar13 = ((double)*(float *)(lVar10 + 0x9c) * 0.5) / dVar13;
            dVar16 = dVar18 - dVar18 * dVar13;
            dVar15 = dVar3 - dVar3 * dVar13;
            dVar18 = dVar18 * dVar13 + dVar18;
            dVar3 = dVar3 * dVar13 + dVar3;
            if (dVar16 <= dVar6) {
              dVar6 = dVar16;
            }
            if (dVar15 <= dVar7) {
              dVar7 = dVar15;
            }
            dVar15 = dVar19 - dVar19 * dVar13;
            dVar19 = dVar19 * dVar13 + dVar19;
            if (dVar5 <= dVar3) {
              dVar5 = dVar3;
            }
            if (dVar8 <= dVar18) {
              dVar8 = dVar18;
            }
            if (dVar4 <= dVar19) {
              dVar4 = dVar19;
            }
          }
          if (dVar15 <= (double)CONCAT44(uVar21,uVar20)) {
            uVar20 = SUB84(dVar15,0);
            uVar21 = (undefined4)((ulonglong)dVar15 >> 0x20);
          }
        }
        iVar11 = iVar11 + 1;
        lVar12 = lVar12 + 0x140;
        dVar13 = dVar8;
        dVar3 = dVar5;
        dVar18 = dVar4;
        dVar19 = dVar7;
        dVar15 = dVar6;
      } while (iVar11 < *(short *)(param_1 + 0xf40));
    }
    dVar3 = dVar3 - (dVar3 + dVar19) * 0.5;
    dVar13 = dVar13 - (dVar13 + dVar15) * 0.5;
    dVar18 = dVar18 - (dVar18 + (double)CONCAT44(uVar21,uVar20)) * 0.5;
    dVar13 = dVar13 * dVar13 + dVar3 * dVar3 + dVar18 * dVar18;
    if (dVar13 < 0.0) {
      dVar13 = (double)FUN_14014eb10(dVar13);
    }
    else {
      dVar13 = SQRT(dVar13);
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x280;
    *(float *)(param_1 + 200) = (float)(dVar13 + dVar13);
  }
  return;
}



/* 14051a3c0  FUN_14051a3c0  size=542 */

/* [analysis] engine; 542 bytes, 137 instrs, 21 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_14051a3c0(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  
  lVar4 = param_1;
  cVar3 = FUN_14051a5f0();
  if (cVar3 != '\0') {
    iVar11 = 0;
    iVar10 = 0;
    iVar12 = 0;
    *(undefined2 *)(lVar4 + 0xf5c) = 0;
    if (0 < *(short *)(lVar4 + 0xf40)) {
      do {
        lVar4 = FUN_14052b450((longlong)iVar10 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
        if (lVar4 != 0) {
          iVar12 = iVar12 + *(int *)(lVar4 + 0x50);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(short *)(param_1 + 0xf40));
      if (0 < iVar12) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (longlong)iVar12;
        uVar5 = SUB168(ZEXT816(4) * auVar1,0);
        if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
        piVar6 = (int *)FUN_1400ca748(uVar5,&PTR_14062d8a0);
        if (piVar6 == (int *)0x0) {
          *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
          return;
        }
        FUN_1405f43a0(piVar6,0xffffffff,(longlong)iVar12 << 2);
        iVar10 = 0;
        iVar12 = 0;
        if (0 < *(short *)(param_1 + 0xf40)) {
          do {
            lVar4 = FUN_14052b450((longlong)iVar12 * 0x140 + *(longlong *)(param_1 + 0xf44),1);
            if ((lVar4 != 0) && (iVar14 = 0, 0 < *(int *)(lVar4 + 0x50))) {
              lVar13 = 0;
              do {
                iVar8 = 0;
                if (0 < iVar10) {
                  piVar7 = piVar6;
                  do {
                    if (*piVar7 == *(int *)(lVar13 + 0x20 + *(longlong *)(lVar4 + 0x58)))
                    goto LAB_14051a515;
                    iVar8 = iVar8 + 1;
                    piVar7 = piVar7 + 1;
                  } while (iVar8 < iVar10);
                }
                if (iVar8 == iVar10) {
                  lVar9 = (longlong)iVar10;
                  iVar10 = iVar10 + 1;
                  piVar6[lVar9] = *(int *)(lVar13 + 0x20 + *(longlong *)(lVar4 + 0x58));
                }
LAB_14051a515:
                iVar14 = iVar14 + 1;
                lVar13 = lVar13 + 0x28;
              } while (iVar14 < *(int *)(lVar4 + 0x50));
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(short *)(param_1 + 0xf40));
          if (0 < iVar10) {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = (longlong)iVar10;
            uVar5 = SUB168(ZEXT816(4) * auVar2,0);
            if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
              uVar5 = 0xffffffffffffffff;
            }
            lVar4 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
            *(longlong *)(param_1 + 0xf60) = lVar4;
            if (lVar4 != 0) {
              *(short *)(param_1 + 0xf5c) = (short)iVar10;
              if (0 < (short)iVar10) {
                lVar4 = 0;
                do {
                  iVar11 = iVar11 + 1;
                  *(undefined4 *)(lVar4 + *(longlong *)(param_1 + 0xf60)) =
                       *(undefined4 *)(lVar4 + (longlong)piVar6);
                  lVar4 = lVar4 + 4;
                } while (iVar11 < *(short *)(param_1 + 0xf5c));
              }
              thunk_FUN_14014aa00(piVar6);
            }
          }
        }
        *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
        return;
      }
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
  }
  return;
}



/* 14051a5f0  FUN_14051a5f0  size=114 */

/* [analysis] engine; 114 bytes, 26 instrs, 5 branches; callers: 4, callees: 0 */

undefined8 FUN_14051a5f0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((*(byte *)(param_1 + 0x11a4) & 1) == 0) {
    lVar1 = 0;
    if (0 < *(short *)(param_1 + 0xf40)) {
      plVar2 = *(longlong **)(param_1 + 0xf44);
      do {
        if ((*plVar2 == 0) || ((*(byte *)(*plVar2 + 200) & 1) == 0)) {
          *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) & 0xf8000008;
          *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) | 8;
          return 0;
        }
        lVar1 = lVar1 + 1;
        plVar2 = plVar2 + 0x28;
      } while (lVar1 < *(short *)(param_1 + 0xf40));
    }
    *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) & 0xffffff63;
    *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) | 1;
    *(byte *)(param_1 + 0x11a8) = *(byte *)(param_1 + 0x11a8) & 0xfe;
  }
  return 1;
}



/* 14051a670  FUN_14051a670  size=180 */

/* [analysis] engine; 180 bytes, 38 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_14051a670(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x11a4) & 1) != 0) {
    iVar2 = 0;
    if (0 < *(short *)(param_1 + 0xf40)) {
      lVar1 = 0;
      do {
        FUN_1402afbe0(&DAT_1407eca90,*(undefined8 *)(*(longlong *)(param_1 + 0xf44) + lVar1));
        lVar1 = lVar1 + 0x140;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)(param_1 + 0xf40));
    }
    if (*(longlong *)(param_1 + 0x119c) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_1 + 0x119c) = 0;
    }
    *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) & 0xc8000000;
    *(uint *)(param_1 + 0x11a4) = *(uint *)(param_1 + 0x11a4) | 0x8000000;
    *(byte *)(param_1 + 0x11a8) = *(byte *)(param_1 + 0x11a8) & 0xfe;
  }
  return;
}



/* 14051a730  FUN_14051a730  size=909 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 909 bytes, 233 instrs, 24 branches; api: FUN_14014aa00; text:
   "seSpacecraft::ReadModuleTag(): Spacecraft "%s" has unnamed module "
   "seSpacecraft::ReadModuleTag(): Spacecraft "%s" has a module "%s" with ..."; callers: 1, callees:
   11 */

undefined8 FUN_14051a730(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  char cVar5;
  undefined8 ****ppppuVar6;
  int iVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined1 auStackY_b8 [32];
  longlong *local_88;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  cVar5 = FUN_1402c86e0(param_2,param_3 + 8);
  if (cVar5 == '\0') {
    FUN_1402542a0(&local_78,param_1);
    ppppuVar6 = &local_78;
    if (0xf < local_60) {
      ppppuVar6 = local_78;
    }
    FUN_14029dfe0("seSpacecraft::ReadModuleTag(): Spacecraft \"%s\" has unnamed module\n",ppppuVar6)
    ;
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  plVar8 = (longlong *)(param_3 + 0x28);
  cVar5 = FUN_1402c8860(param_2,plVar8,0);
  if (cVar5 == '\0') {
    FUN_1402542a0(&local_78,param_1);
    ppppuVar6 = &local_78;
    if (0xf < local_60) {
      ppppuVar6 = local_78;
    }
    FUN_14029dfe0("seSpacecraft::ReadModuleTag(): Spacecraft \"%s\" has a module \"%s\" with no mesh file name\n"
                  ,ppppuVar6);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    lVar2 = param_4[2];
    if (0x7fffffffffffffffU - lVar2 < *(ulonglong *)(param_3 + 0x38)) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    local_88 = plVar8;
    if (0xf < *(ulonglong *)(param_3 + 0x40)) {
      local_88 = (longlong *)*plVar8;
    }
    local_78 = (undefined8 ****)0x0;
    uStack_70 = 0;
    uVar1 = lVar2 + *(ulonglong *)(param_3 + 0x38);
    uVar9 = 0xf;
    ppppuVar6 = &local_78;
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
      ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_78 = ppppuVar6;
    }
    local_68 = uVar1;
    local_60 = uVar9;
    FUN_1405f3b80(ppppuVar6,param_4,lVar2);
    FUN_1405f3b80((longlong)ppppuVar6 + lVar2,local_88);
    *(undefined1 *)((longlong)ppppuVar6 + uVar1) = 0;
    FUN_14001b050(plVar8,&local_78);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < *(ulonglong *)(param_3 + 0x40)) {
      plVar8 = (longlong *)*plVar8;
    }
    iVar7 = 0;
    cVar5 = *(char *)plVar8;
    while (cVar5 != '\0') {
      iVar7 = iVar7 * 0x83 + (int)cVar5;
      plVar8 = (longlong *)((longlong)plVar8 + 1);
      cVar5 = *(char *)plVar8;
    }
    *(int *)(param_3 + 0x48) = iVar7;
  }
  cVar5 = FUN_1402c7670(param_2,param_3 + 0x4c,0x10);
  if (cVar5 == '\0') {
    *(undefined8 *)(param_3 + 0xc4) = 0x3ff0000000000000;
    *(undefined8 *)(param_3 + 0x9c) = 0x3ff0000000000000;
    *(undefined8 *)(param_3 + 0x74) = 0x3ff0000000000000;
    *(undefined8 *)(param_3 + 0x4c) = 0x3ff0000000000000;
    *(undefined8 *)(param_3 + 0xbc) = 0;
    *(undefined8 *)(param_3 + 0xb4) = 0;
    *(undefined8 *)(param_3 + 0xac) = 0;
    *(undefined8 *)(param_3 + 0xa4) = 0;
    *(undefined8 *)(param_3 + 0x94) = 0;
    *(undefined8 *)(param_3 + 0x8c) = 0;
    *(undefined8 *)(param_3 + 0x84) = 0;
    *(undefined8 *)(param_3 + 0x7c) = 0;
    *(undefined8 *)(param_3 + 0x6c) = 0;
    *(undefined8 *)(param_3 + 100) = 0;
    *(undefined8 *)(param_3 + 0x5c) = 0;
    *(undefined8 *)(param_3 + 0x54) = 0;
  }
  else {
    dVar4 = *(double *)(param_3 + 0xb4) * 0.001;
    auVar3._8_4_ = SUB84(dVar4,0);
    auVar3._0_8_ = *(double *)(param_3 + 0xac) * 0.001;
    auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
    *(undefined1 (*) [16])(param_3 + 0xac) = auVar3;
    *(double *)(param_3 + 0xbc) = *(double *)(param_3 + 0xbc) * 0.001;
  }
  return 1;
}



/* 14051aad0  FUN_14051aad0  size=1121 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1121 bytes, 294 instrs, 35 branches; api: FUN_14014aa00; text:
   "seSpacecraft::ReadCameraTag(): Spacecraft "%s" has invalid camera type..."; callers: 1, callees:
   11 */

undefined8 FUN_14051aad0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  int *piVar1;
  char cVar2;
  ulonglong uVar3;
  char cVar4;
  undefined1 *puVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  double extraout_XMM0_Qa;
  undefined1 auVar12 [16];
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStackY_c8 [32];
  undefined1 local_90 [16];
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uStack_68 = 0;
  local_60 = 0;
  uVar7 = 0xf;
  uStack_58 = 0xf;
  local_70 = (undefined1 (*) [16])0x0;
  FUN_1402c8860(param_2,&local_70);
  uVar3 = local_60;
  local_90 = ZEXT816(0);
  local_80 = 0;
  pauVar11 = (undefined1 (*) [16])&local_70;
  if (0xf < uStack_58) {
    pauVar11 = local_70;
  }
  if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_60 < 0x10) {
    uStack_78 = 0xf;
    local_90 = *pauVar11;
    local_80 = local_60;
    puVar8 = local_90._0_8_;
    uVar14 = local_90._0_4_;
    uVar15 = local_90._4_4_;
    uVar16 = local_90._8_4_;
    uVar17 = local_90._12_4_;
  }
  else {
    uVar7 = local_60 | 0xf;
    if (uVar7 < 0x8000000000000000) {
      if (uVar7 < 0x16) {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    puVar8 = (undefined1 *)FUN_14001ae20(uVar7 + 1);
    local_90._0_8_ = puVar8;
    local_80 = uVar3;
    uStack_78 = uVar7;
    FUN_1405f3b80(puVar8,pauVar11);
    uVar14 = local_90._0_4_;
    uVar15 = local_90._4_4_;
    uVar16 = local_90._8_4_;
    uVar17 = local_90._12_4_;
  }
  iVar10 = 0;
  if (uVar3 != 0) {
    lVar9 = 0;
    while( true ) {
      puVar5 = local_90;
      if (0xf < uVar7) {
        puVar5 = puVar8;
      }
      cVar4 = puVar5[lVar9];
      cVar2 = cVar4 + -0x20;
      if (0x19 < (byte)(cVar4 + 0x9fU)) {
        cVar2 = cVar4;
      }
      puVar5 = local_90;
      if (0xf < uVar7) {
        puVar5 = puVar8;
      }
      puVar5[lVar9] = cVar2;
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 1;
      if (local_80 <= (ulonglong)(longlong)iVar10) break;
      uVar7 = uStack_78;
      puVar8 = (undefined1 *)local_90._0_8_;
    }
    uVar14 = local_90._0_4_;
    uVar15 = local_90._4_4_;
    uVar16 = local_90._8_4_;
    uVar17 = local_90._12_4_;
  }
  if (0xf < uStack_58) {
    if ((0xfff < uStack_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - *(longlong *)(local_70[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_70 = (undefined1 (*) [16])CONCAT44(uVar15,uVar14);
  uStack_68._4_4_ = uVar17;
  uStack_68._0_4_ = uVar16;
  local_60 = local_80;
  uStack_58 = uStack_78;
  piVar1 = (int *)CONCAT44(uVar15,uVar14);
  piVar6 = (int *)&local_70;
  if (0xf < uStack_78) {
    piVar6 = piVar1;
  }
  if (local_80 == 7) {
    iVar10 = *piVar6 + -0x4b434f43;
    if ((iVar10 == 0) && (iVar10 = *(ushort *)(piVar6 + 1) - 0x4950, iVar10 == 0)) {
      iVar10 = *(byte *)((longlong)piVar6 + 6) - 0x54;
    }
    if (iVar10 == 0) {
      *param_3 = 1;
      goto LAB_14051ad97;
    }
  }
  piVar6 = (int *)&local_70;
  if (0xf < uStack_78) {
    piVar6 = piVar1;
  }
  if (local_80 == 6) {
    iVar10 = *piVar6 + -0x49484542;
    if (iVar10 == 0) {
      iVar10 = *(ushort *)(piVar6 + 1) - 0x444e;
    }
    if (iVar10 == 0) {
      *param_3 = 2;
      goto LAB_14051ad97;
    }
  }
  piVar6 = (int *)&local_70;
  if (0xf < uStack_78) {
    piVar6 = piVar1;
  }
  if ((local_80 == 4) && (*piVar6 == 0x4f545541)) {
    *param_3 = 0;
  }
  else {
    FUN_1402542a0(local_90,param_1);
    puVar8 = local_90;
    if (0xf < uStack_78) {
      puVar8 = (undefined1 *)local_90._0_8_;
    }
    FUN_14029dfe0("seSpacecraft::ReadCameraTag(): Spacecraft \"%s\" has invalid camera type \"%s\"\n"
                  ,puVar8);
    if (0xf < uStack_78) {
      if ((0xfff < uStack_78 + 1) &&
         (0x1f < (local_90._0_8_ - *(longlong *)(local_90._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
LAB_14051ad97:
  cVar4 = FUN_1402c7670(param_2,param_3 + 1);
  if (cVar4 == '\0') {
    *(undefined8 *)(param_3 + 5) = 0;
    *(undefined8 *)(param_3 + 3) = 0;
    *(undefined8 *)(param_3 + 1) = 0;
  }
  else {
    *(double *)(param_3 + 1) = *(double *)(param_3 + 1) * 0.001;
    *(double *)(param_3 + 3) = *(double *)(param_3 + 3) * 0.001;
    *(double *)(param_3 + 5) = *(double *)(param_3 + 5) * 0.001;
  }
  cVar4 = FUN_1402c3df0(param_2,param_3 + 7);
  if (cVar4 == '\0') {
    *(undefined8 *)(param_3 + 7) = 0x3ff0000000000000;
    *(undefined8 *)(param_3 + 0xd) = 0;
    *(undefined8 *)(param_3 + 0xb) = 0;
    *(undefined8 *)(param_3 + 9) = 0;
  }
  else {
    dVar13 = *(double *)(param_3 + 9) * *(double *)(param_3 + 9) +
             *(double *)(param_3 + 7) * *(double *)(param_3 + 7) +
             *(double *)(param_3 + 0xb) * *(double *)(param_3 + 0xb) +
             *(double *)(param_3 + 0xd) * *(double *)(param_3 + 0xd);
    if (dVar13 < 0.0) {
      FUN_14014eb10();
      dVar13 = extraout_XMM0_Qa;
    }
    else {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar13;
      auVar12 = sqrtpd(ZEXT816(0),auVar12);
      dVar13 = auVar12._0_8_;
    }
    dVar13 = 1.0 / dVar13;
    *(double *)(param_3 + 7) = *(double *)(param_3 + 7) * dVar13;
    *(double *)(param_3 + 9) = *(double *)(param_3 + 9) * dVar13;
    *(double *)(param_3 + 0xb) = *(double *)(param_3 + 0xb) * dVar13;
    *(double *)(param_3 + 0xd) = *(double *)(param_3 + 0xd) * dVar13;
  }
  if (0xf < uStack_58) {
    if ((0xfff < uStack_58 + 1) &&
       (0x1f < ((longlong)local_70 - *(longlong *)((longlong)local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 14051af60  FUN_14051af60  size=795 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 795 bytes, 135 instrs, 7 branches; callers: 2, callees: 3 */

void FUN_14051af60(longlong param_1,double param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 local_84;
  
  uVar9 = SUB84(DAT_1419d5a20 * 0.25,0);
  dVar1 = *(double *)(param_1 + 0xd8);
  dVar5 = ((double)*(float *)(param_1 + 200) * 10.0 * DAT_1419d5a30) / DAT_1419d5a10;
  dVar6 = (double)FUN_1405ed8d0(uVar9);
  dVar2 = *(double *)(param_1 + 0xe0);
  dVar4 = (double)FUN_1405ea080(uVar9);
  piVar8 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar8 = DAT_140e64010;
  }
  puVar7 = DAT_1419d3fe0;
  if (*piVar8 == 1) {
    puVar7 = DAT_1419d4110;
  }
  dVar3 = *(double *)(param_1 + 0xe8);
  fVar10 = (float)param_2 * 0.5;
  if ((puVar7 == (undefined4 *)0x0) && (puVar7 = &DAT_1419d3fe8, *piVar8 == 1)) {
    puVar7 = &DAT_1419d4118;
  }
  uVar9 = *puVar7;
  FUN_14057a230(&DAT_1419d46d0);
  _DAT_1419d5c24 = 0;
  _DAT_1419d5c70 = 0;
  _DAT_1419d5c78 = 0;
  _DAT_1419d5c1c = 0;
  _DAT_1419d5c20 = local_84;
  DAT_1419d5828 = 0;
  _DAT_1419d5cb0 = (dVar1 + 0.0) * 3.240779289444365e-14;
  _DAT_1419d5cb8 = (dVar6 * dVar5 + dVar2) * 3.240779289444365e-14;
  _DAT_1419d5cc0 = (dVar4 * dVar5 + dVar3) * 3.240779289444365e-14;
  _DAT_1419d5c28 = fVar10;
  _DAT_1419d5c30 = fVar10;
  _DAT_1419d5c34 = uVar9;
  _DAT_1419d5c38 = uVar9;
  DAT_1419d5b10 = 0;
  DAT_1419d5830 = 0;
  DAT_1419d5838 = 0;
  _DAT_1419d58b0 = 0;
  uRam00000001419d58b8 = 0;
  DAT_1419d58a0 = 0;
  uRam00000001419d58a8 = 0;
  DAT_1419d5890 = 0;
  DAT_1419d5898 = 0;
  _DAT_1419d5c80 = DAT_1419d4a44;
  lRam00000001419d5c88 = DAT_1419d4a4c;
  _DAT_1419d5c90 = DAT_1419d4a54;
  lRam00000001419d5c98 = DAT_1419d4a5c;
  _DAT_1419d5ca0 = DAT_1419d4a64;
  lRam00000001419d5ca8 = DAT_1419d4a6c;
  _DAT_1419d5c60 = 0;
  _DAT_1419d5c68 = 0;
  _DAT_1419d5c50 = 0;
  _DAT_1419d5c58 = 0;
  _DAT_1419d5c2c = 0;
  DAT_1419d5b00 = 6;
  DAT_1419d5b04 = 1;
  DAT_1419d5cc8 = 0;
  _DAT_1419d5ccc = 1;
  if ((((DAT_1419d4a44 != 0) || (DAT_1419d4a4c != 0)) || (DAT_1419d4a54 != 0)) ||
     (((DAT_1419d4a5c != 0 || (DAT_1419d4a64 != 0)) || (DAT_1419d4a6c != 0)))) {
    _DAT_1419d5ba0 = 6;
    DAT_1419d5b05 = 1;
    _DAT_1419d5bd8 = 0x3ff0000000000000;
    _DAT_1419d5be0 = 0;
    DAT_1419d5c18 = 0;
    _DAT_1419d5be8 = 0;
    _DAT_1419d5bf0 = 0;
    _DAT_1419d5bf8 = DAT_1419d4748;
    uRam00000001419d5c00 = DAT_1419d4750;
    _DAT_1419d5c08 = _DAT_1419d4758;
    uRam00000001419d5c10 = DAT_1419d4760;
    _DAT_1419d58f8 = 0;
    _DAT_1419d5bb8 = 0;
    _DAT_1419d5ba8 = 0;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5bb0 = param_2;
  }
  return;
}



/* 14051b290  FUN_14051b290  size=1153 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1153 bytes, 212 instrs, 7 branches; callers: 3, callees: 12 */

void FUN_14051b290(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  double *pdVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  double dVar17;
  ulonglong uVar18;
  undefined1 auStack_1c8 [32];
  double local_1a8;
  double dStack_1a0;
  double local_198;
  longlong local_188;
  ulonglong local_180;
  double local_178;
  longlong local_168;
  ulonglong local_160;
  undefined1 local_158 [128];
  undefined1 local_d8 [128];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  cVar8 = FUN_1405387e0();
  if ((cVar8 != '\0') && (*(longlong *)(param_1 + 0x148) != 0)) {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(param_1 + 0x924) = *param_2;
    *(undefined4 *)(param_1 + 0x928) = uVar4;
    *(undefined4 *)(param_1 + 0x92c) = uVar5;
    *(undefined4 *)(param_1 + 0x930) = uVar6;
    FUN_1404ea320(*(undefined8 *)(param_1 + 0x140),*(longlong *)(param_1 + 0x148),param_1 + 0x924,0)
    ;
    lVar16 = *(longlong *)(param_1 + 0x148);
    FUN_1404ea320(*(undefined8 *)(param_1 + 0x140),lVar16,param_1 + 0x924,0);
    uVar4 = *(undefined4 *)(lVar16 + 0x12c0);
    uVar5 = *(undefined4 *)(lVar16 + 0x12c4);
    uVar6 = *(undefined4 *)(lVar16 + 0x12c8);
    uVar7 = *(undefined4 *)(lVar16 + 0x12cc);
    *(undefined8 *)(param_1 + 0x934) = *(undefined8 *)(lVar16 + 0x12b8);
    *(undefined4 *)(param_1 + 0x93c) = uVar4;
    *(undefined4 *)(param_1 + 0x940) = uVar5;
    *(undefined4 *)(param_1 + 0x944) = uVar6;
    *(undefined4 *)(param_1 + 0x948) = uVar7;
    lVar16 = *(longlong *)(param_1 + 0x140);
    lVar14 = *(longlong *)(param_1 + 0x148);
    FUN_1404e9810(lVar16,&local_1a8,lVar14,param_1 + 0x924);
    iVar3 = *(int *)(lVar14 + 0x1d08);
    if (iVar3 != -1) {
      pdVar9 = (double *)
               FUN_140515430(lVar16,&local_188,
                             (longlong)iVar3 * 0x37a0 + *(longlong *)(lVar16 + 0xe0),param_1 + 0x924
                            );
      local_178 = pdVar9[2];
      local_1a8 = local_1a8 + *pdVar9;
      dStack_1a0 = dStack_1a0 + pdVar9[1];
      local_198 = local_198 + local_178;
    }
    *(double *)(param_1 + 0xd94) = local_1a8;
    *(double *)(param_1 + 0xd9c) = dStack_1a0;
    lVar16 = 2;
    *(double *)(param_1 + 0xda4) = local_198;
    puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x148) + 0x16c8);
    puVar13 = (undefined8 *)(param_1 + 0x1d0);
    do {
      puVar1 = puVar13 + 0x10;
      uVar10 = puVar11[1];
      puVar2 = puVar11 + 0x10;
      *puVar13 = *puVar11;
      puVar13[1] = uVar10;
      uVar10 = puVar11[3];
      puVar13[2] = puVar11[2];
      puVar13[3] = uVar10;
      uVar10 = puVar11[5];
      puVar13[4] = puVar11[4];
      puVar13[5] = uVar10;
      uVar10 = puVar11[7];
      puVar13[6] = puVar11[6];
      puVar13[7] = uVar10;
      uVar10 = puVar11[9];
      puVar13[8] = puVar11[8];
      puVar13[9] = uVar10;
      uVar10 = puVar11[0xb];
      puVar13[10] = puVar11[10];
      puVar13[0xb] = uVar10;
      uVar4 = *(undefined4 *)((longlong)puVar11 + 100);
      uVar5 = *(undefined4 *)(puVar11 + 0xd);
      uVar6 = *(undefined4 *)((longlong)puVar11 + 0x6c);
      *(undefined4 *)(puVar13 + 0xc) = *(undefined4 *)(puVar11 + 0xc);
      *(undefined4 *)((longlong)puVar13 + 100) = uVar4;
      *(undefined4 *)(puVar13 + 0xd) = uVar5;
      *(undefined4 *)((longlong)puVar13 + 0x6c) = uVar6;
      uVar4 = *(undefined4 *)((longlong)puVar11 + 0x74);
      uVar5 = *(undefined4 *)(puVar11 + 0xf);
      uVar6 = *(undefined4 *)((longlong)puVar11 + 0x7c);
      *(undefined4 *)(puVar13 + 0xe) = *(undefined4 *)(puVar11 + 0xe);
      *(undefined4 *)((longlong)puVar13 + 0x74) = uVar4;
      *(undefined4 *)(puVar13 + 0xf) = uVar5;
      *(undefined4 *)((longlong)puVar13 + 0x7c) = uVar6;
      lVar16 = lVar16 + -1;
      puVar11 = puVar2;
      puVar13 = puVar1;
    } while (lVar16 != 0);
    *puVar1 = *puVar2;
    FUN_140525e80(param_1 + 0x168,param_2,param_1);
    FUN_1400547e0(param_1 + 0x3fc,param_1 + 0x168);
    lVar16 = *(longlong *)(param_1 + 0x140);
    FUN_140440660(&local_1a8,(int)*(undefined8 *)(param_1 + 0x934));
    FUN_140440660(&local_188,(int)*(undefined8 *)(param_1 + 0x93c));
    FUN_140440660(&local_168,(int)*(undefined8 *)(param_1 + 0x944));
    lVar14 = (longlong)local_1a8 + *(longlong *)(lVar16 + 0x58);
    uVar18 = *(longlong *)(lVar16 + 0x80) + local_160;
    local_168 = local_168 + *(longlong *)(lVar16 + 0x78);
    uVar15 = *(longlong *)(lVar16 + 0x70) + local_180;
    local_188 = local_188 + *(longlong *)(lVar16 + 0x68);
    dVar17 = (double)(*(longlong *)(lVar16 + 0x60) + (longlong)dStack_1a0);
    lVar16 = lVar14 + 1;
    if ((ulonglong)dStack_1a0 <= (ulonglong)dVar17) {
      lVar16 = lVar14;
    }
    *(longlong *)(param_1 + 0x94c) = lVar16;
    *(double *)(param_1 + 0x954) = dVar17;
    lVar16 = local_188 + 1;
    if (local_180 <= uVar15) {
      lVar16 = local_188;
    }
    *(longlong *)(param_1 + 0x95c) = lVar16;
    *(ulonglong *)(param_1 + 0x964) = uVar15;
    lVar16 = local_168 + 1;
    if (local_160 <= uVar18) {
      lVar16 = local_168;
    }
    *(longlong *)(param_1 + 0x96c) = lVar16;
    *(ulonglong *)(param_1 + 0x974) = uVar18;
    uVar10 = FUN_1400654a0(param_1 + 0xf0,local_158);
    puVar11 = (undefined8 *)FUN_140023920(local_d8,uVar10,*(longlong *)(param_1 + 0x148) + 0x12d8);
    uVar10 = puVar11[1];
    *(undefined8 *)(param_1 + 0x984) = *puVar11;
    *(undefined8 *)(param_1 + 0x98c) = uVar10;
    uVar10 = puVar11[3];
    *(undefined8 *)(param_1 + 0x994) = puVar11[2];
    *(undefined8 *)(param_1 + 0x99c) = uVar10;
    uVar10 = puVar11[5];
    *(undefined8 *)(param_1 + 0x9a4) = puVar11[4];
    *(undefined8 *)(param_1 + 0x9ac) = uVar10;
    uVar10 = puVar11[7];
    *(undefined8 *)(param_1 + 0x9b4) = puVar11[6];
    *(undefined8 *)(param_1 + 0x9bc) = uVar10;
    uVar10 = puVar11[9];
    *(undefined8 *)(param_1 + 0x9c4) = puVar11[8];
    *(undefined8 *)(param_1 + 0x9cc) = uVar10;
    uVar10 = puVar11[0xb];
    *(undefined8 *)(param_1 + 0x9d4) = puVar11[10];
    *(undefined8 *)(param_1 + 0x9dc) = uVar10;
    uVar10 = puVar11[0xd];
    *(undefined8 *)(param_1 + 0x9e4) = puVar11[0xc];
    *(undefined8 *)(param_1 + 0x9ec) = uVar10;
    uVar10 = puVar11[0xf];
    *(undefined8 *)(param_1 + 0x9f4) = puVar11[0xe];
    *(undefined8 *)(param_1 + 0x9fc) = uVar10;
    *(undefined8 *)(param_1 + 0xa04) = *(undefined8 *)(param_1 + 0x984);
    *(undefined8 *)(param_1 + 0xa0c) = *(undefined8 *)(param_1 + 0x98c);
    *(undefined8 *)(param_1 + 0xa14) = *(undefined8 *)(param_1 + 0x994);
    *(undefined4 *)(param_1 + 0xa1c) = *(undefined4 *)(param_1 + 0x9a4);
    *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(param_1 + 0x9a8);
    *(undefined4 *)(param_1 + 0xa24) = *(undefined4 *)(param_1 + 0x9ac);
    *(undefined4 *)(param_1 + 0xa28) = *(undefined4 *)(param_1 + 0x9b0);
    *(undefined8 *)(param_1 + 0xa2c) = *(undefined8 *)(param_1 + 0x9b4);
    *(undefined8 *)(param_1 + 0xa34) = *(undefined8 *)(param_1 + 0x9c4);
    *(undefined8 *)(param_1 + 0xa3c) = *(undefined8 *)(param_1 + 0x9cc);
    *(undefined8 *)(param_1 + 0xa44) = *(undefined8 *)(param_1 + 0x9d4);
    puVar12 = (undefined4 *)FUN_140052380(&local_1a8);
    uVar4 = puVar12[1];
    uVar5 = puVar12[2];
    uVar6 = puVar12[3];
    *(undefined4 *)(param_1 + 0xa4c) = *puVar12;
    *(undefined4 *)(param_1 + 0xa50) = uVar4;
    *(undefined4 *)(param_1 + 0xa54) = uVar5;
    *(undefined4 *)(param_1 + 0xa58) = uVar6;
    uVar4 = puVar12[5];
    uVar5 = puVar12[6];
    uVar6 = puVar12[7];
    *(undefined4 *)(param_1 + 0xa5c) = puVar12[4];
    *(undefined4 *)(param_1 + 0xa60) = uVar4;
    *(undefined4 *)(param_1 + 0xa64) = uVar5;
    *(undefined4 *)(param_1 + 0xa68) = uVar6;
    if ((((*(byte *)(param_1 + 0xf74) & 1) != 0) &&
        (lVar16 = *(longlong *)(param_1 + 0xf68), lVar16 != 0)) &&
       (*(int *)(lVar16 + 0x1e00) == *(int *)(param_1 + 0xa0))) {
      FUN_14018a420(lVar16,*(undefined4 *)(param_1 + 0xf70),param_1);
      *(byte *)(param_1 + 0xf74) = *(byte *)(param_1 + 0xf74) & 0xfe;
    }
  }
  return;
}



/* 14051b720  FUN_14051b720  size=2649 */

/* [analysis] engine; 2649 bytes, 497 instrs, 45 branches; callers: 1, callees: 15 */

void FUN_14051b720(longlong param_1,undefined8 param_2)

{
  double *pdVar1;
  double dVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  float fVar8;
  double *pdVar9;
  undefined8 *puVar10;
  double *pdVar11;
  byte bVar12;
  float *pfVar13;
  byte *pbVar14;
  char *pcVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  double dVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  double local_res8;
  double local_158;
  double dStack_150;
  double local_148;
  double local_138 [7];
  ulonglong local_100;
  double local_f8;
  undefined1 local_e8 [192];
  
  if (*(longlong *)(param_1 + 0x1c8) == 0) {
    return;
  }
  if ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x188) != 6) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x1c0);
  if (lVar3 == 0) {
    return;
  }
  if (*(int *)(lVar3 + 0x20) < 3) {
    return;
  }
  dVar20 = 0.0;
  dVar2 = *(double *)(param_1 + 0x3f0);
  if (dVar2 == 0.0) {
    return;
  }
  if ((*(int *)(lVar3 + 0x44) != -1) ||
     (*(uint *)(PTR_DAT_14075eba8 + 0x17b8) <= *(uint *)(param_1 + 0xb0))) goto LAB_14051c0bb;
  if (((*(uint *)(lVar3 + 0x1620) & 0x7800) != 0x5800) ||
     ((*(uint *)(lVar3 + 0x1620) & 0x780) != 0x700)) {
    pdVar11 = (double *)(param_1 + 0x390);
    local_138[0] = 1.0;
    local_138[2] = -9.999999680285692e+37;
    local_138[3] = -9.999999680285692e+37;
    dVar5 = *pdVar11;
    dVar7 = *(double *)(param_1 + 0x398);
    uVar21 = 0;
    uVar22 = 0;
    dVar20 = *(double *)(param_1 + 0x3a0);
    local_138[4] = 0.0;
    local_f8 = 0.0;
    local_138[1] = 0.0;
    local_138[5] = 0.0;
    local_138[6] = 0.0;
    dVar16 = dVar5 * dVar5 + dVar7 * dVar7 + dVar20 * dVar20;
    local_148 = dVar20;
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_14014eb10();
    }
    else {
      dVar16 = SQRT(dVar16);
    }
    if (dVar16 != 0.0) {
      uVar17 = FUN_1405e8c40();
      uVar21 = (undefined4)uVar17;
      uVar22 = (undefined4)((ulonglong)uVar17 >> 0x20);
      local_f8 = (double)FUN_1405e9340();
      if (6.283185307179586 <= local_f8) {
        local_f8 = local_f8 - 6.283185307179586;
      }
      if (local_f8 < 0.0) {
        local_f8 = local_f8 + 6.283185307179586;
      }
      if (3.141592653589793 < local_f8) {
        local_f8 = local_f8 + -6.283185307179586;
      }
    }
    local_100 = CONCAT44(uVar22,uVar21) ^ 0x8000000000000000;
    if (dVar2 < (double)*(float *)(lVar3 + 0x1d64)) {
      if ((*(uint *)(*(longlong *)(param_1 + 0x140) + 0x198) & 0x200) == 0) {
        FUN_140513d20();
      }
      FUN_1404d6150(lVar3,pdVar11,param_1 + 0x3f0,local_138);
      uVar21 = SUB84(local_138[0],0);
      uVar22 = (undefined4)((ulonglong)local_138[0] >> 0x20);
      local_res8 = (double)*(float *)(lVar3 + 0x1110) * local_138[0] + local_138[3];
    }
    else {
      local_158 = dVar5;
      dStack_150 = dVar7;
      local_148 = dVar20;
      local_138[0] = (double)FUN_1404d5fc0(lVar3,&local_158);
      local_res8 = (double)*(float *)(lVar3 + 0x1110) * local_138[0];
      uVar21 = SUB84(local_138[0],0);
      uVar22 = (undefined4)((ulonglong)local_138[0] >> 0x20);
      local_138[3] = 0.0;
      local_138[4] = dVar2 - local_res8;
      local_138[6] = dVar2 - (double)(*(float *)(lVar3 + 0x1110) - *(float *)(lVar3 + 0x1118)) *
                             local_138[0];
    }
    dVar7 = local_138[6];
    dVar5 = local_138[4];
    dVar16 = local_138[3];
    pdVar1 = (double *)(param_1 + 0x2d8);
    pdVar9 = (double *)FUN_1404c9720(lVar3,&local_158,&local_res8,param_1 + 0x3f0,pdVar11,pdVar1);
    dVar2 = pdVar9[1];
    dVar20 = pdVar9[2];
    *(double *)(param_1 + 0x3d8) = *pdVar9 * 3.240779289444365e-14;
    *(double *)(param_1 + 0x3e0) = dVar2 * 3.240779289444365e-14;
    *(double *)(param_1 + 1000) = dVar20 * 3.240779289444365e-14;
    pcVar15 = &DAT_1419c0388;
    if (DAT_1419c0380 != (char *)0x0) {
      pcVar15 = DAT_1419c0380;
    }
    if ((*pcVar15 != '\0') && (dVar2 = (double)*(float *)(param_1 + 200) * 0.5, dVar5 < dVar2)) {
      pcVar15 = &DAT_1419c0888;
      if (DAT_1419c0880 != (char *)0x0) {
        pcVar15 = DAT_1419c0880;
      }
      if ((*pcVar15 == '\0') &&
         (((*(uint *)(lVar3 + 0x1620) & 0x7800) != 0x5800 ||
          ((*(uint *)(lVar3 + 0x1620) & 0x780) != 0x700)))) {
        dVar18 = *(double *)(param_1 + 0x3d0) + *(double *)(param_1 + 1000);
        dVar5 = *(double *)(param_1 + 0x3c8) + *(double *)(param_1 + 0x3e0);
        dVar20 = *(double *)(param_1 + 0x3d8) + *(double *)(param_1 + 0x3c0);
        dVar20 = dVar5 * dVar5 + dVar20 * dVar20 + dVar18 * dVar18;
        if (dVar20 < 0.0) {
          dVar20 = (double)FUN_14014eb10();
        }
        else {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = dVar20;
          auVar19 = sqrtpd(ZEXT816(0),auVar19);
          dVar20 = auVar19._0_8_;
        }
        if (25.0 <= (dVar20 / 3.240779289444365e-14) * 1000.0) {
          FUN_140530810(param_1);
        }
      }
      dVar2 = (double)*(float *)(lVar3 + 0x1110) * (double)CONCAT44(uVar22,uVar21) + dVar16 + dVar2;
      *(double *)(param_1 + 0xcc8) = dVar2;
      pdVar9 = (double *)FUN_14003bdc0(&local_158,param_1 + 0x378);
      dVar20 = dVar2 * pdVar9[1];
      dVar5 = dVar2 * *pdVar9;
      dVar2 = dVar2 * pdVar9[2];
      *(double *)(param_1 + 0xcb0) =
           dVar20 * *(double *)(param_1 + 0x2f0) + dVar5 * *pdVar1 +
           dVar2 * *(double *)(param_1 + 0x308);
      dVar16 = dVar20 * *(double *)(param_1 + 0x300) + dVar5 * *(double *)(param_1 + 0x2e8) +
               dVar2 * *(double *)(param_1 + 0x318);
      auVar6._8_4_ = SUB84(dVar16,0);
      auVar6._0_8_ = dVar20 * *(double *)(param_1 + 0x2f8) + dVar5 * *(double *)(param_1 + 0x2e0) +
                     dVar2 * *(double *)(param_1 + 0x310);
      auVar6._12_4_ = (int)((ulonglong)dVar16 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0xcb8) = auVar6;
      puVar10 = (undefined8 *)FUN_140022320(local_e8,param_1 + 0xa04,pdVar1);
      uVar17 = puVar10[1];
      *(undefined8 *)(param_1 + 0xc68) = *puVar10;
      *(undefined8 *)(param_1 + 0xc70) = uVar17;
      uVar17 = puVar10[3];
      *(undefined8 *)(param_1 + 0xc78) = puVar10[2];
      *(undefined8 *)(param_1 + 0xc80) = uVar17;
      uVar17 = puVar10[5];
      *(undefined8 *)(param_1 + 0xc88) = puVar10[4];
      *(undefined8 *)(param_1 + 0xc90) = uVar17;
      uVar17 = puVar10[7];
      *(undefined8 *)(param_1 + 0xc98) = puVar10[6];
      *(undefined8 *)(param_1 + 0xca0) = uVar17;
      *(undefined8 *)(param_1 + 0xca8) = puVar10[8];
      dVar2 = *(double *)(param_1 + 0xcb0);
      dVar20 = *(double *)(param_1 + 0xcb8);
      dVar16 = *(double *)(param_1 + 0xcc0);
      *(double *)(param_1 + 0x934) =
           *(double *)(param_1 + 0x360) -
           (dVar20 * *(double *)(param_1 + 0x2e0) + dVar2 * *pdVar1 +
           dVar16 * *(double *)(param_1 + 0x2e8)) * 3.240779289444365e-14;
      *(double *)(param_1 + 0x93c) =
           *(double *)(param_1 + 0x368) -
           (dVar20 * *(double *)(param_1 + 0x2f8) + dVar2 * *(double *)(param_1 + 0x2f0) +
           dVar16 * *(double *)(param_1 + 0x300)) * 3.240779289444365e-14;
      *(double *)(param_1 + 0x944) =
           *(double *)(param_1 + 0x370) -
           (dVar2 * *(double *)(param_1 + 0x308) + dVar20 * *(double *)(param_1 + 0x310) +
           dVar16 * *(double *)(param_1 + 0x318)) * 3.240779289444365e-14;
      dVar2 = *(double *)(param_1 + 0x3b8) - *(double *)(param_1 + 1000);
      *(double *)(param_1 + 0xd94) = *(double *)(param_1 + 0x3a8) - *(double *)(param_1 + 0x3d8);
      auVar4._8_4_ = SUB84(dVar2,0);
      auVar4._0_8_ = *(double *)(param_1 + 0x3b0) - *(double *)(param_1 + 0x3e0);
      auVar4._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0xd9c) = auVar4;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x30;
      *(undefined4 *)(param_1 + 0xc18) = 0;
      *(undefined8 *)(param_1 + 0xe94) = 0;
      *(double *)(param_1 + 0xa6c) = *(double *)(param_1 + 0xa6c) * 0.99;
      *(double *)(param_1 + 0xa74) = *(double *)(param_1 + 0xa74) * 0.99;
      *(double *)(param_1 + 0xa7c) = *(double *)(param_1 + 0xa7c) * 0.99;
      *(undefined1 *)(param_1 + 0xbb) = 0;
      *(undefined8 *)(param_1 + 0xe8c) = 0;
      *(undefined8 *)(param_1 + 0xe84) = 0;
      *(undefined8 *)(param_1 + 0xe7c) = 0;
      if ((*(ulonglong *)(param_1 + 0xb8) & 0xc00000000) == 0x400000000) {
        *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffbffffffff;
        FUN_1405234e0(param_1);
      }
    }
    pdVar11 = (double *)
              FUN_1404c9720(lVar3,&local_158,param_1 + 0x3f0,param_1 + 0x3f0,pdVar11,pdVar1);
    dVar2 = pdVar11[1];
    dVar20 = pdVar11[2];
    *(double *)(param_1 + 0xdac) = *pdVar11 * 3.240779289444365e-14;
    *(double *)(param_1 + 0xdb4) = dVar2 * 3.240779289444365e-14;
    *(double *)(param_1 + 0xdbc) = dVar20 * 3.240779289444365e-14;
    dVar16 = (*(double *)(param_1 + 0xd9c) - *(double *)(param_1 + 0x3b0)) +
             dVar2 * 3.240779289444365e-14;
    dVar20 = (*(double *)(param_1 + 0xda4) - *(double *)(param_1 + 0x3b8)) +
             dVar20 * 3.240779289444365e-14;
    *(double *)(param_1 + 0xdac) =
         (*(double *)(param_1 + 0xd94) - *(double *)(param_1 + 0x3a8)) +
         *(double *)(param_1 + 0xdac);
    *(double *)(param_1 + 0xdb4) = dVar16;
    *(double *)(param_1 + 0xdbc) = dVar20;
    dVar2 = *(double *)(param_1 + 0xdac);
    *(double *)(param_1 + 0xdac) =
         dVar16 * *(double *)(param_1 + 0xa0c) + dVar2 * *(double *)(param_1 + 0xa04) +
         dVar20 * *(double *)(param_1 + 0xa14);
    *(double *)(param_1 + 0xdb4) =
         dVar2 * *(double *)(param_1 + 0xa1c) + dVar16 * *(double *)(param_1 + 0xa24) +
         dVar20 * *(double *)(param_1 + 0xa2c);
    *(double *)(param_1 + 0xdbc) =
         dVar2 * *(double *)(param_1 + 0xa34) + dVar16 * *(double *)(param_1 + 0xa3c) +
         dVar20 * *(double *)(param_1 + 0xa44);
    pcVar15 = &DAT_1419c0588;
    if (DAT_1419c0580 != (char *)0x0) {
      pcVar15 = DAT_1419c0580;
    }
    if (((*pcVar15 != '\0') && (0.0 < *(float *)(lVar3 + 0x1828))) &&
       (dVar7 < (double)*(float *)(lVar3 + 0x1818))) {
      if (*(int *)(param_1 + 0x154) == 0) {
        FUN_14051d700();
      }
      else {
        FUN_14051cde0(param_1,local_138);
      }
    }
    goto LAB_14051c0bb;
  }
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffbffffffff;
  bVar12 = DAT_140d8e548 & 0xf;
  if (bVar12 == 1) {
    pbVar14 = &DAT_140d8e4e0;
    if (DAT_140d8e4d8 != (byte *)0x0) {
      pbVar14 = DAT_140d8e4d8;
    }
    fVar8 = (float)(uint)*pbVar14;
LAB_14051b8ac:
    dVar20 = (double)(int)fVar8;
  }
  else {
    if (bVar12 == 2) {
      pfVar13 = (float *)&DAT_140d8e4b8;
      if (DAT_140d8e4b0 != (float *)0x0) {
        pfVar13 = DAT_140d8e4b0;
      }
      fVar8 = *pfVar13;
      goto LAB_14051b8ac;
    }
    if (bVar12 == 3) {
      pfVar13 = (float *)&DAT_140d8e4b8;
      if (DAT_140d8e4b0 != (float *)0x0) {
        pfVar13 = DAT_140d8e4b0;
      }
      dVar20 = (double)*pfVar13;
    }
    else if (bVar12 == 4) {
      pdVar11 = (double *)&DAT_140d8e468;
      if (DAT_140d8e460 != (double *)0x0) {
        pdVar11 = DAT_140d8e460;
      }
      dVar20 = *pdVar11;
    }
  }
  if (dVar2 < (double)*(float *)(lVar3 + 0x1110) * (1.0 - dVar20)) {
    FUN_140523ca0(param_1,lVar3,param_2);
  }
LAB_14051c0bb:
  *(undefined8 *)(param_1 + 0xb1c) = 0;
  *(undefined8 *)(param_1 + 0xb14) = 0;
  *(double *)(param_1 + 1000) = *(double *)(param_1 + 0x3d0) + *(double *)(param_1 + 1000);
  *(undefined4 *)(param_1 + 0xc14) = 0;
  *(double *)(param_1 + 0x3d8) = *(double *)(param_1 + 0x3c0) + *(double *)(param_1 + 0x3d8);
  *(double *)(param_1 + 0x3e0) = *(double *)(param_1 + 0x3c8) + *(double *)(param_1 + 0x3e0);
  if ((*(ulonglong *)(param_1 + 0xb8) & 0xc00000000) != 0) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffeffff0800;
    FUN_14051c510(param_1);
  }
  return;
}



/* 14051c180  FUN_14051c180  size=892 */

/* [analysis] engine; 892 bytes, 164 instrs, 17 branches; callers: 2, callees: 3 */

void FUN_14051c180(longlong param_1)

{
  double dVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  double *pdVar8;
  undefined8 *puVar9;
  double dVar10;
  double dVar11;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 local_98 [32];
  undefined1 local_78 [112];
  
  if ((((*(longlong *)(param_1 + 0x1c8) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) != 0)) &&
      (*(int *)(param_1 + 0x188) == 6)) && (lVar2 = *(longlong *)(param_1 + 0x1c0), lVar2 != 0)) {
    dVar1 = *(double *)(param_1 + 0xcb0);
    dVar10 = *(double *)(param_1 + 0xcc0);
    dVar11 = *(double *)(param_1 + 0xcb8);
    *(double *)(param_1 + 0x934) =
         *(double *)(param_1 + 0x360) -
         (dVar11 * *(double *)(param_1 + 0x2e0) + dVar1 * *(double *)(param_1 + 0x2d8) +
         dVar10 * *(double *)(param_1 + 0x2e8)) * 3.240779289444365e-14;
    *(double *)(param_1 + 0x93c) =
         *(double *)(param_1 + 0x368) -
         (dVar11 * *(double *)(param_1 + 0x2f8) + dVar1 * *(double *)(param_1 + 0x2f0) +
         dVar10 * *(double *)(param_1 + 0x300)) * 3.240779289444365e-14;
    *(double *)(param_1 + 0x944) =
         *(double *)(param_1 + 0x370) -
         (dVar11 * *(double *)(param_1 + 0x310) + dVar1 * *(double *)(param_1 + 0x308) +
         dVar10 * *(double *)(param_1 + 0x318)) * 3.240779289444365e-14;
    pdVar8 = (double *)
             FUN_1404c9720(lVar2,local_98,param_1 + 0xcc8,param_1 + 0xcc8,param_1 + 0x390,
                           (double *)(param_1 + 0x2d8));
    dVar10 = pdVar8[1];
    dVar1 = pdVar8[2];
    *(double *)(param_1 + 0xd94) = *(double *)(param_1 + 0x3a8) - *pdVar8 * 3.240779289444365e-14;
    dVar1 = *(double *)(param_1 + 0x3b8) - dVar1 * 3.240779289444365e-14;
    auVar3._8_4_ = SUB84(dVar1,0);
    auVar3._0_8_ = *(double *)(param_1 + 0x3b0) - dVar10 * 3.240779289444365e-14;
    auVar3._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0xd9c) = auVar3;
    local_e8 = *(undefined8 *)(lVar2 + 0x12d8);
    uStack_e0 = *(undefined8 *)(lVar2 + 0x12e0);
    local_d0 = *(undefined8 *)(lVar2 + 0x12f8);
    uStack_c8 = *(undefined8 *)(lVar2 + 0x1300);
    local_d8 = *(undefined8 *)(lVar2 + 0x12e8);
    local_b8 = *(undefined8 *)(lVar2 + 0x1318);
    uStack_b0 = *(undefined8 *)(lVar2 + 0x1320);
    local_c0 = *(undefined8 *)(lVar2 + 0x1308);
    local_a8 = *(undefined8 *)(lVar2 + 0x1328);
    puVar9 = (undefined8 *)FUN_140022320(local_78,param_1 + 0xc68,&local_e8);
    uVar7 = puVar9[1];
    *(undefined8 *)(param_1 + 0xa04) = *puVar9;
    *(undefined8 *)(param_1 + 0xa0c) = uVar7;
    uVar7 = puVar9[3];
    *(undefined8 *)(param_1 + 0xa14) = puVar9[2];
    *(undefined8 *)(param_1 + 0xa1c) = uVar7;
    uVar7 = puVar9[5];
    *(undefined8 *)(param_1 + 0xa24) = puVar9[4];
    *(undefined8 *)(param_1 + 0xa2c) = uVar7;
    uVar4 = *(undefined4 *)((longlong)puVar9 + 0x34);
    uVar5 = *(undefined4 *)(puVar9 + 7);
    uVar6 = *(undefined4 *)((longlong)puVar9 + 0x3c);
    *(undefined4 *)(param_1 + 0xa34) = *(undefined4 *)(puVar9 + 6);
    *(undefined4 *)(param_1 + 0xa38) = uVar4;
    *(undefined4 *)(param_1 + 0xa3c) = uVar5;
    *(undefined4 *)(param_1 + 0xa40) = uVar6;
    *(undefined8 *)(param_1 + 0xa44) = puVar9[8];
    puVar9 = (undefined8 *)FUN_140052380();
    uVar7 = puVar9[1];
    *(undefined8 *)(param_1 + 0xa4c) = *puVar9;
    *(undefined8 *)(param_1 + 0xa54) = uVar7;
    uVar7 = puVar9[3];
    *(undefined8 *)(param_1 + 0xa5c) = puVar9[2];
    *(undefined8 *)(param_1 + 0xa64) = uVar7;
    if ((((*(double *)(param_1 + 0xcec) == 0.0) && (*(double *)(param_1 + 0xcf4) == 0.0)) &&
        ((*(double *)(param_1 + 0xcfc) == 0.0 &&
         ((*(double *)(param_1 + 0xa9c) == 0.0 && (*(double *)(param_1 + 0xaa4) == 0.0)))))) &&
       (*(double *)(param_1 + 0xaac) == 0.0)) {
      dVar11 = *(double *)(param_1 + 0xa74) * 0.99;
      dVar10 = *(double *)(param_1 + 0xa6c) * 0.99;
      dVar1 = *(double *)(param_1 + 0xa7c) * 0.99;
      *(double *)(param_1 + 0xa74) = dVar11;
      *(double *)(param_1 + 0xa6c) = dVar10;
      *(double *)(param_1 + 0xa7c) = dVar1;
      if (dVar11 * dVar11 + dVar10 * dVar10 + dVar1 * dVar1 < 1e-10) {
        *(undefined8 *)(param_1 + 0xa7c) = 0;
        *(undefined8 *)(param_1 + 0xa74) = 0;
        *(undefined8 *)(param_1 + 0xa6c) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xcd0) = *(undefined4 *)(lVar2 + 0x1824);
    *(undefined4 *)(param_1 + 0xdf4) = 0;
    *(undefined4 *)(param_1 + 0xc18) = 0;
  }
  return;
}



/* 14051c510  FUN_14051c510  size=2249 */

/* [analysis] engine; 2249 bytes, 455 instrs, 38 branches; callers: 1, callees: 6 */

void FUN_14051c510(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  double *pdVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  double dVar21;
  double dVar22;
  uint uVar23;
  uint uVar24;
  double local_1b8;
  undefined1 auStack_1b0 [16];
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double dStack_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double dStack_130;
  double local_128;
  double local_118 [4];
  undefined1 local_f8 [240];
  
  FUN_14003bdc0(&local_1a0,param_1 + 0x390);
  dVar15 = local_190;
  dVar5 = local_1a0;
  local_118[2] = (double)CONCAT44((uint)((ulonglong)local_1a0 >> 0x20) ^
                                  SUB164(ZEXT816(0x8000000000000000),4),SUB84(local_1a0,0));
  local_118[0] = local_190;
  local_118[1] = 0.0;
  FUN_14003bdc0(&local_1b8,local_118);
  local_150 = (double)auStack_1b0._0_8_;
  local_140 = dStack_198;
  dStack_160 = (double)auStack_1b0._8_8_ * dStack_198 - (double)auStack_1b0._0_8_ * dVar15;
  local_168 = local_1b8;
  dStack_130 = (double)auStack_1b0._0_8_ * dVar5 - dStack_198 * local_1b8;
  local_158 = dVar5;
  local_138 = (double)auStack_1b0._8_8_;
  local_128 = dVar15;
  local_148 = local_1b8 * dVar15 - (double)auStack_1b0._8_8_ * dVar5;
  pdVar9 = (double *)FUN_140022320(local_f8,param_1 + 0x2d8,&local_168);
  local_168 = *pdVar9;
  dStack_160 = pdVar9[1];
  local_128 = pdVar9[8];
  local_138 = pdVar9[6];
  dStack_130 = pdVar9[7];
  dVar5 = pdVar9[5] * *(double *)(param_1 + 0x3e0) + pdVar9[2] * *(double *)(param_1 + 0x3d8) +
          local_128 * *(double *)(param_1 + 1000);
  if ((*(uint *)(param_1 + 0xac) & 0x110000) == 0x110000) {
    bVar7 = true;
    bVar8 = true;
    if (0.1 < *(double *)(param_1 + 0xdc4) || *(double *)(param_1 + 0xdc4) == 0.1)
    goto LAB_14051c961;
  }
  else {
    bVar8 = false;
  }
  bVar7 = bVar8;
  if (((*(ulonglong *)(param_1 + 0xb8) >> 0x23 & 1) == 0) || (dVar5 <= -3.240779289444365e-16)) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffff7ffffffff;
    fVar17 = (float)(dVar5 / *(double *)(param_1 + 0x2b68));
    if (*(float *)(param_1 + 0xb68) != 0.0) {
      fVar17 = (float)(((double)*(float *)(param_1 + 0xb64) * *(double *)(param_1 + 0xc28)) /
                       ((double)*(float *)(param_1 + 0xb68) * *(double *)(param_1 + 0x2b68)) +
                      (double)fVar17);
    }
    if (0.0 <= fVar17) {
      fVar10 = *(float *)(param_1 + 0xb64);
      if (fVar17 <= *(float *)(param_1 + 0xb64)) {
        fVar10 = fVar17;
      }
    }
    else {
      fVar10 = 0.0;
    }
    *(float *)(param_1 + 0xc14) = fVar10;
    fVar17 = (fVar10 + *(float *)(param_1 + 0xc50)) * 0.5;
  }
  else {
    fVar17 = *(float *)(param_1 + 0xb64);
  }
  *(float *)(param_1 + 0xc14) = fVar17;
  fVar10 = *(float *)(param_1 + 0xb68);
  *(float *)(param_1 + 0xc50) = fVar17;
  if (fVar10 != 0.0) {
    dVar15 = *(double *)(param_1 + 0xc28);
    dVar1 = *(double *)(param_1 + 0xc20);
    dVar14 = *(double *)(param_1 + 0xc30);
    dVar11 = dVar15 * dVar15 + dVar1 * dVar1 + dVar14 * dVar14;
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10();
    }
    else {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = dVar11;
      auVar16 = sqrtpd(ZEXT816(0),auVar16);
      dVar11 = auVar16._0_8_;
    }
    if ((dVar11 <= 1.0502650402891524e-35) &&
       (*(double *)(param_1 + 0xdb4) * *(double *)(param_1 + 0xdb4) +
        *(double *)(param_1 + 0xdac) * *(double *)(param_1 + 0xdac) +
        *(double *)(param_1 + 0xdbc) * *(double *)(param_1 + 0xdbc) <= 2.6256626007228807e-30)) {
      dVar11 = *(double *)(param_1 + 0xdbc);
      uVar23 = (uint)((ulonglong)dVar11 >> 0x20);
      dVar22 = *(double *)(param_1 + 0xdac);
      auStack_1b0 = *(undefined1 (*) [16])(param_1 + 0xdb4);
      uVar24 = (uint)((ulonglong)dVar22 >> 0x20);
      dVar12 = dVar22 * dVar22 + 0.0 + dVar11 * dVar11;
      local_1b8 = dVar22;
      if (dVar12 < 0.0) {
        dVar12 = (double)FUN_14014eb10();
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = dVar12;
        auVar16 = sqrtpd(ZEXT816(0x8000000000000000),auVar2);
        dVar12 = auVar16._0_8_;
      }
      dVar21 = (double)fVar10;
      dVar13 = dVar12 / dVar21;
      if (dVar13 < 0.0) {
        dVar13 = (double)FUN_14014eb10();
      }
      else {
        dVar13 = SQRT(dVar13);
      }
      if (0.0 <= dVar13) {
        uVar18 = 0;
        uVar20 = 0x3ff00000;
        if (dVar13 <= 1.0) {
          uVar18 = SUB84(dVar13,0);
          uVar20 = (undefined4)((ulonglong)dVar13 >> 0x20);
        }
      }
      else {
        uVar18 = 0;
        uVar20 = 0;
      }
      dVar12 = ((double)CONCAT44(uVar20,uVar18) * dVar21) / dVar12;
      if (*(double *)(PTR_DAT_14075eba8 + 0x1780) <= 0.0) {
        dVar21 = 0.0;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar11;
        auStack_1b0 = auVar6 << 0x40;
        local_1b8 = dVar22;
      }
      else {
        dVar21 = -0.0;
        uVar24 = uVar24 ^ 0x80000000;
        uVar23 = uVar23 ^ 0x80000000;
      }
      *(double *)(param_1 + 0xc20) = dVar12 * (double)CONCAT44(uVar24,SUB84(dVar22,0)) + dVar1;
      *(double *)(param_1 + 0xc30) = (double)CONCAT44(uVar23,SUB84(dVar11,0)) * dVar12 + dVar14;
      *(double *)(param_1 + 0xc28) = dVar12 * dVar21 + dVar15;
    }
  }
LAB_14051c961:
  *(undefined4 *)(param_1 + 0xbf8) = *(undefined4 *)(param_1 + 0xc14);
  pdVar9 = (double *)FUN_14003bdc0(&local_1b8,param_1 + 0x378);
  dVar15 = *pdVar9;
  dVar1 = pdVar9[1];
  dVar22 = -pdVar9[2];
  dVar21 = *(double *)(param_1 + 0xa44) * -dVar1 - *(double *)(param_1 + 0xa3c) * dVar22;
  dVar12 = *(double *)(param_1 + 0xa34) * dVar22 - *(double *)(param_1 + 0xa44) * -dVar15;
  dVar11 = *(double *)(param_1 + 0xa3c) * -dVar15 - *(double *)(param_1 + 0xa34) * -dVar1;
  dVar14 = dVar12 * dVar12 + dVar21 * dVar21 + dVar11 * dVar11;
  if (0.0 < dVar14) {
    if (dVar14 < 0.0) {
      dVar14 = (double)FUN_14014eb10();
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar14;
      auVar16 = sqrtpd(ZEXT816(0),auVar3);
      dVar14 = auVar16._0_8_;
    }
    dVar14 = 1.0 / dVar14;
    dVar12 = dVar12 * dVar14;
    dVar21 = dVar21 * dVar14;
    dVar11 = dVar11 * dVar14;
  }
  dStack_160 = -dVar15;
  dVar14 = dVar12 * dVar22 - -dVar1 * dVar11;
  local_148 = -dVar1;
  dVar13 = -dVar15 * dVar11 - dVar21 * dVar22;
  local_128 = -dVar1 * dVar21 - -dVar15 * dVar12;
  local_168 = dVar21;
  local_158 = dVar14;
  local_150 = dVar12;
  local_140 = dVar13;
  local_138 = dVar11;
  dStack_130 = dVar22;
  local_118[2] = local_128;
  FUN_140052380(&local_188,&local_168);
  dVar15 = local_180 * local_180 + -local_188 * -local_188 + local_178 * local_178 +
           local_170 * local_170;
  if (dVar15 < 0.0) {
    dVar15 = (double)FUN_14014eb10();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar15;
    auVar16 = sqrtpd(ZEXT816(0),auVar4);
    dVar15 = auVar16._0_8_;
  }
  dVar15 = 1.0 / dVar15;
  local_188 = dVar15 * -local_188;
  local_180 = dVar15 * local_180;
  local_178 = dVar15 * local_178;
  local_170 = dVar15 * local_170;
  if ((bVar7) &&
     (*(float *)(param_1 + 0xb2c) + *(float *)(param_1 + 0xb24) + *(float *)(param_1 + 0xb28) == 0.0
     )) {
    dVar15 = (double)FUN_1405e8740();
    dVar15 = dVar15 + dVar15;
    if (3.141592653589793 < dVar15) {
      dVar15 = 6.283185307179586 - dVar15;
    }
    dVar5 = (dVar5 / 3.240779289444365e-14) * 100.0;
    dVar5 = dVar5 * dVar5;
    local_1b8 = 1.0;
    if ((1.0 <= dVar5) && (local_1b8 = 3.0, dVar5 <= 3.0)) {
      local_1b8 = dVar5;
    }
    dVar5 = (0.5 / *(double *)(param_1 + 0xdc4)) * dVar15 * 10.0;
    local_1b8 = dVar5 * local_1b8;
    auStack_1b0._8_4_ = SUB84(dVar5,0);
    auStack_1b0._0_8_ = dVar5;
    auStack_1b0._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    FUN_1405211e0(param_1,&local_1a0,&local_188,&local_1b8);
    fVar17 = *(float *)(param_1 + 0xb34);
    fVar19 = (float)local_1a0;
    fVar10 = -fVar17;
    if ((-fVar17 <= fVar19) && (fVar10 = fVar17, fVar19 <= fVar17)) {
      fVar10 = fVar19;
    }
    fVar17 = *(float *)(param_1 + 0xb3c);
    *(float *)(param_1 + 0xb14) = fVar10;
    fVar19 = (float)local_190;
    fVar10 = -fVar17;
    if ((-fVar17 <= fVar19) && (fVar10 = fVar17, fVar19 <= fVar17)) {
      fVar10 = fVar19;
    }
    *(float *)(param_1 + 0xb1c) = fVar10;
  }
  if (*(double *)(param_1 + 0xcf4) * *(double *)(param_1 + 0xcf4) +
      *(double *)(param_1 + 0xcec) * *(double *)(param_1 + 0xcec) +
      *(double *)(param_1 + 0xcfc) * *(double *)(param_1 + 0xcfc) < 1.6e-09) {
    local_1b8 = (double)*(float *)(param_1 + 0xb6c);
    auStack_1b0._8_8_ = local_1b8;
    auStack_1b0._0_8_ = local_1b8;
    FUN_1405211e0(param_1,&local_1a0,&local_188,&local_1b8);
    *(double *)(param_1 + 0xa9c) = local_1a0;
    *(double *)(param_1 + 0xaa4) = dStack_198;
    *(double *)(param_1 + 0xaac) = local_190;
  }
  *(double *)(param_1 + 0xe1c) = dVar14;
  *(double *)(param_1 + 0xe24) = dVar13;
  *(double *)(param_1 + 0xe2c) = local_118[2];
  return;
}



/* 14051cde0  FUN_14051cde0  size=2317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2317 bytes, 419 instrs, 27 branches; callers: 1, callees: 11 */

void FUN_14051cde0(longlong param_1,undefined8 param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  undefined1 local_128 [28];
  undefined4 local_10c;
  float local_d4;
  float local_c8;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  *(undefined8 *)(param_1 + 0xd8c) = 0;
  *(undefined8 *)(param_1 + 0xd84) = 0;
  *(undefined8 *)(param_1 + 0xd7c) = 0;
  if ((((*(longlong *)(param_1 + 0x1c8) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) != 0)) &&
      (*(int *)(param_1 + 0x188) == 6)) && (lVar7 = *(longlong *)(param_1 + 0x1c0), lVar7 != 0)) {
    dVar14 = *(double *)(param_1 + 0xdb4) / 3.240779289444365e-17;
    dVar19 = *(double *)(param_1 + 0xa74);
    dVar16 = *(double *)(param_1 + 0xdac) / 3.240779289444365e-17;
    dVar18 = -*(double *)(param_1 + 0xdbc) / 3.240779289444365e-17;
    local_1b8 = *(double *)(param_1 + 0xa6c);
    local_1a0 = *(double *)(param_1 + 0xa7c);
    uVar5 = FUN_1405e9340(SUB84(dVar14,0),dVar18);
    *(ulonglong *)(param_1 + 0xde4) = uVar5 ^ 0x8000000000000000;
    uVar5 = FUN_1405e9340(SUB84(dVar16,0),dVar18);
    *(ulonglong *)(param_1 + 0xdec) = uVar5 ^ 0x8000000000000000;
    local_190 = (double)(*(float *)(param_1 + 0xc0) * 5.972365e+24);
    FUN_14004fa80(local_128,param_2);
    if (*(longlong *)(lVar7 + 0x1894) != 0) {
      uVar17 = FUN_14025a220(lVar7 + 0x184c,local_128,*(undefined8 *)(param_1 + 0x140));
      local_1c8 = local_10c;
      FUN_140259df0(lVar7 + 0x184c,local_128,2,uVar17);
    }
    dVar18 = dVar18 * dVar18 + dVar14 * dVar14 + dVar16 * dVar16;
    if (dVar18 < 0.0) {
      dVar18 = (double)FUN_14014eb10(SUB84(dVar18,0));
    }
    else {
      dVar18 = SQRT(dVar18);
    }
    uVar2 = *(uint *)(param_1 + 0xac);
    *(uint *)(param_1 + 0xac) = uVar2 | 0x20000;
    *(float *)(param_1 + 0xcd0) = local_d4;
    dVar14 = (double)local_d4 * 0.5 * dVar18 * dVar18;
    local_198 = dVar14 * 0.55;
    if (local_198 != 0.0) {
      if (10000.0 <= dVar14) {
        *(uint *)(param_1 + 0xac) = uVar2 | 0x30000;
      }
      if (local_c8 == -1e+38) {
        dVar14 = 0.0;
      }
      else {
        dVar14 = dVar18 / (double)local_c8;
      }
      lVar7 = (longlong)*(int *)(param_1 + 0x154) * 0xa8;
      *(double *)(param_1 + 0xdc4) = dVar14;
      FUN_140025ba0(&DAT_1408502a8 + lVar7,&local_188,
                    *(double *)(param_1 + 0xde4) * 57.29577951308232);
      *(double *)(&DAT_1408502d8 + lVar7) = local_180;
      *(double *)(&DAT_1408502e8 + lVar7) = local_170;
      *(double *)(lVar7 + 0x1408502f0) = dStack_168;
      dVar14 = (0.189941 / (dVar18 + dVar18)) * 100.0;
      *(double *)(&DAT_1408502f8 + lVar7) = local_160;
      *(double *)(lVar7 + 0x140850300) = dStack_158;
      *(double *)(&DAT_1408502d0 + lVar7) = local_188;
      *(double *)(&DAT_140850308 + lVar7) = local_150;
      *(double *)(lVar7 + 0x140850310) = dStack_148;
      *(double *)(&DAT_1408502e0 + lVar7) = local_178;
      *(double *)(&DAT_140850318 + lVar7) = local_140;
      *(double *)(lVar7 + 0x140850320) = dStack_138;
      fVar1 = *(float *)(param_1 + 0xb34);
      local_1b0 = (2.8956 / (dVar18 + dVar18)) * 100.0;
      fVar8 = *(float *)(param_1 + 0xb14) + *(float *)(param_1 + 0xb04);
      fVar20 = -fVar1;
      if ((-fVar1 <= fVar8) && (fVar20 = fVar1, fVar8 <= fVar1)) {
        fVar20 = fVar8;
      }
      fVar9 = *(float *)(param_1 + 0xb18) + *(float *)(param_1 + 0xb08);
      fVar1 = *(float *)(param_1 + 0xb38);
      fVar8 = -fVar1;
      if ((-fVar1 <= fVar9) && (fVar8 = fVar1, fVar9 <= fVar1)) {
        fVar8 = fVar9;
      }
      fVar10 = *(float *)(param_1 + 0xb1c) + *(float *)(param_1 + 0xb0c);
      fVar1 = *(float *)(param_1 + 0xb3c);
      fVar9 = -fVar1;
      if ((-fVar1 <= fVar10) && (fVar9 = fVar1, fVar10 <= fVar1)) {
        fVar9 = fVar10;
      }
      local_1a8 = dVar14;
      dVar18 = (double)FUN_1405ed8d0(SUB84(*(double *)(param_1 + 0xde4) +
                                           *(double *)(param_1 + 0xde4),0));
      dVar16 = dVar18 * 1.2;
      if (*(int *)(param_1 + 0x154) == 1) {
        dVar3 = dVar18 * 1.2 + 0.01;
        dVar18 = (*(double *)(param_1 + 0xdc4) - 0.9) / 0.9;
        dVar16 = local_188;
        if ((0.0 <= dVar18) && (dVar16 = dVar3, dVar18 <= 1.0)) {
          dVar16 = (dVar3 - local_188) * dVar18 + local_188;
        }
      }
      dVar18 = *(double *)(param_1 + 0xdec);
      dVar4 = (double)fVar8;
      dVar13 = (*(double *)(param_1 + 0xdc4) - 1.0) / 0.1;
      dVar3 = (double)fVar9;
      dVar16 = (dVar16 - dVar14 * 4.231 * local_1b8) - (double)fVar20 * 0.039;
      dVar14 = (double)FUN_14014dba0(SUB84(dVar13 * -0.5 * dVar13,0));
      dVar15 = dVar16 * 0.13940499889404995 * local_1b0;
      dVar13 = (dVar14 * 4.0 + 1.0) * local_180 * 100.0;
      dVar14 = local_1a8 * -18.8 * local_1b8;
      uVar21 = (undefined4)*(undefined8 *)(param_1 + 0xde4);
      local_1a8 = ((dStack_158 * -3.260118800939356 - dVar16 * dVar16 * 0.3) * local_1b0 * 10.0 *
                   local_1a0 + dStack_158 * dVar18 + dVar15 * 50.0 * -dVar19 +
                   dStack_138 * 0.01 * dVar4 + dStack_148 * 50.0 * dVar3) * 0.01;
      local_1b0 = (((local_1a0 * dVar15 + local_160 * dVar18 +
                    local_1b0 * 0.7821456867949567 * -dVar19) - local_140 * 0.1 * dVar4) +
                  local_150 * 0.01 * dVar3) * 0.01;
      dVar11 = (double)FUN_1405ed8d0(uVar21);
      dVar12 = (double)FUN_1405ea080(uVar21);
      uVar21 = 0;
      uVar22 = 0x40f86a00;
      dVar15 = 100000000.0;
      if (local_198 <= 100000000.0) {
        dVar15 = local_198;
      }
      if (dVar15 <= 100000.0) {
        uVar21 = SUB84(dVar15,0);
        uVar22 = (undefined4)((ulonglong)dVar15 >> 0x20);
      }
      dVar15 = ((dVar11 * dVar16 * 100.0 - dVar13 * dVar12) * dVar15) / local_190;
      dVar3 = (((dVar4 * 0.1914 - dVar18 * dStack_168) - dVar3 * 0.0225) * 100.0 *
              (double)CONCAT44(uVar22,uVar21)) / local_190;
      dVar18 = ((dVar13 * dVar11 + dVar12 * dVar16 * 100.0) * (double)CONCAT44(uVar22,uVar21)) /
               local_190;
      *(double *)(param_1 + 0xd7c) = dVar3 * 3.240779289444365e-17;
      *(double *)(param_1 + 0xd84) = dVar18 * 3.240779289444365e-17;
      *(double *)(param_1 + 0xd8c) = -dVar15 * 3.240779289444365e-17;
      pcVar6 = &DAT_1419c0888;
      if (DAT_1419c0880 != (char *)0x0) {
        pcVar6 = DAT_1419c0880;
      }
      if ((*pcVar6 == '\0') && (250000.0 <= dVar18 * dVar18 + dVar15 * dVar15 + dVar3 * dVar3)) {
        FUN_140530810(param_1);
      }
      fVar1 = *(float *)(param_1 + 0xd0);
      fVar8 = *(float *)(param_1 + 0xcc);
      fVar9 = *(float *)(param_1 + 0xd4);
      dVar18 = ((double)(fVar1 - fVar9) * local_1b8 * local_1a0 +
               local_1b0 * (double)CONCAT44(uVar22,uVar21)) / (double)fVar8;
      dVar14 = ((double)(fVar9 - fVar8) * local_1a0 * -dVar19 +
               ((local_178 - dVar14) + local_170 * 0.3 * (double)fVar20) * 0.01 *
               (double)CONCAT44(uVar22,uVar21)) / (double)fVar1;
      dVar19 = ((double)(fVar8 - fVar1) * -dVar19 * local_1b8 +
               local_1a8 * (double)CONCAT44(uVar22,uVar21)) / (double)fVar9;
      if (-0.1 <= dVar18) {
        dVar16 = 0.1;
        if (dVar18 <= 0.1) {
          dVar16 = dVar18;
        }
      }
      else {
        dVar16 = -0.1;
      }
      if (-0.1 <= dVar14) {
        dVar18 = 0.1;
        if (dVar14 <= 0.1) {
          dVar18 = dVar14;
        }
      }
      else {
        dVar18 = -0.1;
      }
      dVar14 = -0.1;
      if ((-0.1 <= dVar19) && (dVar14 = 0.1, dVar19 <= 0.1)) {
        dVar14 = dVar19;
      }
      *(double *)(param_1 + 0xa8c) = dVar16 + *(double *)(param_1 + 0xa8c);
      *(double *)(param_1 + 0xa94) = dVar14 + *(double *)(param_1 + 0xa94);
      *(double *)(param_1 + 0xa84) = *(double *)(param_1 + 0xa84) - dVar18;
    }
  }
  return;
}



/* 14051d700  FUN_14051d700  size=629 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 629 bytes, 116 instrs, 12 branches; callers: 1, callees: 6 */

void FUN_14051d700(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double *pdVar7;
  longlong lVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined1 local_e8 [32];
  undefined1 local_c8 [28];
  undefined4 local_ac;
  float local_74;
  float local_68;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_118;
  *(undefined8 *)(param_1 + 0xd8c) = 0;
  *(undefined8 *)(param_1 + 0xd84) = 0;
  *(undefined8 *)(param_1 + 0xd7c) = 0;
  if ((((*(longlong *)(param_1 + 0x1c8) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) != 0)) &&
      (*(int *)(param_1 + 0x188) == 6)) && (lVar8 = *(longlong *)(param_1 + 0x1c0), lVar8 != 0)) {
    fVar1 = *(float *)(param_1 + 0xc0);
    fVar2 = *(float *)(param_1 + 200);
    FUN_14004fa80(local_c8);
    if (*(longlong *)(lVar8 + 0x1894) != 0) {
      uVar9 = FUN_14025a220(lVar8 + 0x184c,local_c8,*(undefined8 *)(param_1 + 0x140));
      local_f8 = local_ac;
      FUN_140259df0(lVar8 + 0x184c,local_c8,2,uVar9);
    }
    auVar11._0_8_ = *(double *)(param_1 + 0xdbc) * *(double *)(param_1 + 0xdbc);
    auVar11._8_8_ = 0;
    dVar10 = *(double *)(param_1 + 0xdb4) * *(double *)(param_1 + 0xdb4) +
             *(double *)(param_1 + 0xdac) * *(double *)(param_1 + 0xdac) + auVar11._0_8_;
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_14014eb10(SUB84(dVar10,0));
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar10;
      auVar11 = sqrtpd(auVar11,auVar4);
      dVar10 = auVar11._0_8_;
    }
    dVar10 = dVar10 / 3.240779289444365e-17;
    dVar5 = (double)local_74 * 0.5 * dVar10 * dVar10 * (double)(fVar2 * fVar2) * 10000.0;
    if (local_68 == -1e+38) {
      dVar10 = 0.0;
    }
    else {
      dVar10 = dVar10 / (double)local_68;
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x20000;
    *(double *)(param_1 + 0xdc4) = dVar10;
    *(float *)(param_1 + 0xcd0) = local_74;
    if (dVar5 != 0.0) {
      dVar5 = (dVar5 * -5.0) / (double)(fVar1 * 5.972365e+24);
      pdVar7 = (double *)FUN_14003bdc0(local_e8,param_1 + 0xdac);
      dVar10 = pdVar7[2];
      dVar6 = pdVar7[1];
      *(double *)(param_1 + 0xd7c) = *pdVar7 * dVar5;
      *(double *)(param_1 + 0xd84) = dVar6 * dVar5;
      *(double *)(param_1 + 0xd8c) = dVar5 * dVar10;
      dVar10 = *(double *)(param_1 + 0xd84) * 3.240779289444365e-17;
      auVar3._8_4_ = SUB84(dVar10,0);
      auVar3._0_8_ = *(double *)(param_1 + 0xd7c) * 3.240779289444365e-17;
      auVar3._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0xd7c) = auVar3;
      *(double *)(param_1 + 0xd8c) = *(double *)(param_1 + 0xd8c) * 3.240779289444365e-17;
    }
  }
  return;
}



/* 14051d980  FUN_14051d980  size=799 */

/* [analysis] engine; 799 bytes, 166 instrs, 11 branches; callers: 2, callees: 2 */

void FUN_14051d980(longlong param_1,double *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double *pdVar7;
  char *pcVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  undefined1 in_XMM4 [16];
  undefined1 auVar12 [16];
  undefined1 local_58 [80];
  
  if ((('\0' < *(char *)(param_1 + 0xf75)) &&
      (*(int *)(((ulonglong)*(byte *)(param_1 + 0xf76) + 0x42) * 0x3c + param_1) == 1)) ||
     (DAT_1419d5b04 != '\0')) {
    *(undefined8 *)(param_1 + 0xadc) = 0;
    *(undefined8 *)(param_1 + 0xad4) = 0;
    *(undefined8 *)(param_1 + 0xacc) = 0;
    *(undefined8 *)(param_1 + 0xae4) = *(undefined8 *)(param_1 + 0xa4c);
    *(undefined8 *)(param_1 + 0xaec) = *(undefined8 *)(param_1 + 0xa54);
    *(undefined8 *)(param_1 + 0xaf4) = *(undefined8 *)(param_1 + 0xa5c);
    *(undefined8 *)(param_1 + 0xafc) = *(undefined8 *)(param_1 + 0xa64);
    return;
  }
  dVar10 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10();
  }
  else {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = dVar10;
    auVar12 = sqrtpd(in_XMM4,auVar12);
    dVar10 = auVar12._0_8_;
  }
  dVar10 = dVar10 * 0.35;
  pcVar8 = &DAT_1419c0688;
  if (DAT_1419c0680 != (char *)0x0) {
    pcVar8 = DAT_1419c0680;
  }
  dVar11 = (double)*(float *)(param_1 + 0xb68);
  if ((double)*(float *)(param_1 + 0xb68) <= (double)*(float *)(param_1 + 0xb5c)) {
    dVar11 = (double)*(float *)(param_1 + 0xb5c);
  }
  dVar6 = 3.240779289444365e-17;
  if (3.240779289444365e-17 <= dVar11) {
    dVar6 = dVar11;
  }
  dVar11 = dVar10;
  if (dVar10 <= dVar6) {
    dVar11 = dVar6;
  }
  if ((*pcVar8 != '\0') && (dVar11 <= DAT_1407611c0)) {
    dVar11 = DAT_1407611c0;
  }
  dVar6 = *(double *)(param_1 + 0xacc) * 0.95;
  *(double *)(param_1 + 0xacc) = dVar6;
  *(double *)(param_1 + 0xad4) = *(double *)(param_1 + 0xad4) * 0.95;
  *(double *)(param_1 + 0xadc) = *(double *)(param_1 + 0xadc) * 0.95;
  if ((0.0 < dVar10) && (0.0 < dVar11)) {
    dVar10 = *param_2;
    dVar11 = 0.00035 / dVar11;
    dVar2 = param_2[2];
    dVar3 = param_2[1];
    *(double *)(param_1 + 0xacc) =
         dVar6 - (dVar3 * *(double *)(param_1 + 0xa1c) + dVar10 * *(double *)(param_1 + 0xa04) +
                 dVar2 * *(double *)(param_1 + 0xa34)) * dVar11;
    *(double *)(param_1 + 0xad4) =
         *(double *)(param_1 + 0xad4) -
         (dVar3 * *(double *)(param_1 + 0xa24) + dVar10 * *(double *)(param_1 + 0xa0c) +
         dVar2 * *(double *)(param_1 + 0xa3c)) * dVar11;
    *(double *)(param_1 + 0xadc) =
         *(double *)(param_1 + 0xadc) -
         (dVar3 * *(double *)(param_1 + 0xa2c) + dVar10 * *(double *)(param_1 + 0xa14) +
         dVar2 * *(double *)(param_1 + 0xa44)) * dVar11;
  }
  pdVar1 = (double *)(param_1 + 0xae4);
  if ((*(byte *)(param_1 + 0xac) & 0x20) != 0) {
    *pdVar1 = *(double *)(param_1 + 0xa4c);
    *(undefined8 *)(param_1 + 0xaec) = *(undefined8 *)(param_1 + 0xa54);
    *(undefined8 *)(param_1 + 0xaf4) = *(undefined8 *)(param_1 + 0xa5c);
    *(undefined8 *)(param_1 + 0xafc) = *(undefined8 *)(param_1 + 0xa64);
    return;
  }
  pdVar7 = (double *)FUN_14002b200(local_58,pdVar1,(double *)(param_1 + 0xa4c),0xeb851eb8);
  dVar10 = pdVar7[1];
  *pdVar1 = *pdVar7;
  *(double *)(param_1 + 0xaec) = dVar10;
  dVar10 = pdVar7[2];
  dVar11 = pdVar7[3];
  *(double *)(param_1 + 0xaf4) = dVar10;
  *(double *)(param_1 + 0xafc) = dVar11;
  dVar10 = *pdVar1 * *pdVar1 + *(double *)(param_1 + 0xaec) * *(double *)(param_1 + 0xaec) +
           dVar10 * dVar10 + dVar11 * dVar11;
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10();
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = dVar10;
    auVar12 = sqrtpd(ZEXT816(0),auVar5);
    dVar10 = auVar12._0_8_;
  }
  dVar10 = 1.0 / dVar10;
  auVar9._8_4_ = SUB84(dVar10,0);
  auVar9._0_8_ = dVar10;
  auVar9._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
  *pdVar1 = dVar10 * *pdVar1;
  *(double *)(param_1 + 0xaec) = auVar9._8_8_ * *(double *)(param_1 + 0xaec);
  dVar11 = dVar10 * *(double *)(param_1 + 0xafc);
  auVar4._8_4_ = SUB84(dVar11,0);
  auVar4._0_8_ = dVar10 * *(double *)(param_1 + 0xaf4);
  auVar4._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xaf4) = auVar4;
  return;
}



/* 14051dcd0  FUN_14051dcd0  size=449 */

/* [analysis] engine; 449 bytes, 93 instrs, 10 branches; callers: 6, callees: 4 */

void FUN_14051dcd0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  cVar4 = FUN_1405387e0();
  if ((cVar4 == '\0') || ((*(byte *)(param_1 + 0xac) & 2) == 0)) {
    *(undefined4 *)(param_1 + 0x1b8) = 0xffffffff;
    *(undefined8 *)(param_1 + 0xd74) = 0;
    *(undefined8 *)(param_1 + 0xd6c) = 0;
    *(undefined8 *)(param_1 + 0xd64) = 0;
    *(undefined8 *)(param_1 + 0x944) = 0;
    *(undefined8 *)(param_1 + 0x93c) = 0;
    *(undefined8 *)(param_1 + 0x934) = 0;
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x140);
    iVar1 = *(int *)(param_1 + 0x1b8);
    bVar7 = false;
    if (((*(byte *)(lVar2 + 400) & 1) != 0) &&
       ((*(longlong *)(lVar2 + 0x174) != *param_2 || (*(longlong *)(lVar2 + 0x17c) != param_2[1]))))
    {
      FUN_1404e8290(lVar2,0,param_2,0);
      lVar3 = param_2[1];
      *(longlong *)(lVar2 + 0x174) = *param_2;
      *(longlong *)(lVar2 + 0x17c) = lVar3;
    }
    if ((*(uint *)(param_1 + 0xac) & 0x800) != 0) {
      local_28 = *(undefined4 *)(param_1 + 0x934);
      uStack_24 = *(undefined4 *)(param_1 + 0x938);
      uStack_20 = *(undefined4 *)(param_1 + 0x93c);
      uStack_1c = *(undefined4 *)(param_1 + 0x940);
      local_18 = *(undefined8 *)(param_1 + 0x944);
      iVar5 = FUN_1404e8f70(*(undefined8 *)(param_1 + 0x140),&local_28);
      bVar7 = iVar5 != iVar1;
      *(int *)(param_1 + 0x1b8) = iVar5;
    }
    if ((*(uint *)(param_1 + 0xac) & 0x800) == 0) {
      *(undefined8 *)(param_1 + 0xd74) = 0;
      *(undefined8 *)(param_1 + 0xd6c) = 0;
      *(undefined8 *)(param_1 + 0xd64) = 0;
      local_28 = *(undefined4 *)(param_1 + 0x934);
      uStack_24 = *(undefined4 *)(param_1 + 0x938);
      uStack_20 = *(undefined4 *)(param_1 + 0x93c);
      uStack_1c = *(undefined4 *)(param_1 + 0x940);
      local_18 = *(undefined8 *)(param_1 + 0x944);
      pcVar6 = &DAT_1419c0488;
      if (DAT_1419c0480 != (char *)0x0) {
        pcVar6 = DAT_1419c0480;
      }
      if (*pcVar6 == '\0') {
        iVar5 = FUN_1404e8f70(*(undefined8 *)(param_1 + 0x140),&local_28);
      }
      else {
        iVar5 = FUN_1404e8c30();
      }
      bVar7 = iVar5 != iVar1;
      *(int *)(param_1 + 0x1b8) = iVar5;
    }
    if (bVar7) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
      *(undefined8 *)(param_1 + 800) = 0;
      *(undefined8 *)(param_1 + 0x328) = 0;
      return;
    }
  }
  return;
}



/* 14051dea0  FUN_14051dea0  size=181 */

/* [analysis] engine; 181 bytes, 40 instrs, 7 branches; callers: 2, callees: 3 */

void FUN_14051dea0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  cVar2 = FUN_140530500(param_1 + 0x168);
  if ((cVar2 != '\0') && (*(longlong *)(param_1 + 0x454) == *(longlong *)(param_1 + 0x1c0))) {
    FUN_1400547e0(param_1 + 0x3fc,param_1 + 0x168);
    return;
  }
  if ((((*(byte *)(param_1 + 0xac) & 2) != 0) &&
      (((*(int *)(param_1 + 0x41c) == 6 && (lVar1 = *(longlong *)(param_1 + 0x45c), lVar1 != 0)) &&
       ((*(byte *)(lVar1 + 400) & 1) != 0)))) && (lVar1 == *(longlong *)(param_1 + 0x140))) {
    FUN_140524e30(param_1 + 0x3fc,param_1 + 0x924,param_1 + 0x934,param_1 + 0xd94);
  }
  return;
}



/* 14051df60  FUN_14051df60  size=283 */

/* [analysis] engine; 283 bytes, 71 instrs, 12 branches; callers: 5, callees: 5 */

void FUN_14051df60(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  
  if ((*(byte *)(param_1 + 0xac) & 0x20) == 0) {
    FUN_140525e80(param_1 + 0x168,param_2,param_1);
  }
  else {
    FUN_140525a60(param_1 + 0x168,param_2,param_1 + 0xcb0,param_1 + 0xcc8);
  }
  lVar1 = param_1 + 0x3fc;
  cVar3 = FUN_140530500(param_1 + 0x168);
  if ((cVar3 == '\0') || (*(longlong *)(param_1 + 0x454) != *(longlong *)(param_1 + 0x1c0))) {
    cVar3 = FUN_140530500(lVar1);
    if (cVar3 == '\0') {
      if ((*(byte *)(param_1 + 0x68c) & 1) == 0) goto LAB_14051e00e;
      FUN_140526b20(lVar1);
    }
    FUN_140525e80(lVar1,param_2,param_1);
  }
  else {
    FUN_1400547e0(lVar1,param_1 + 0x168);
  }
LAB_14051e00e:
  cVar3 = FUN_140530500(lVar1);
  lVar2 = param_1 + 0x690;
  if ((cVar3 == '\0') || (*(longlong *)(param_1 + 0x6e8) != *(longlong *)(param_1 + 0x454))) {
    cVar3 = FUN_140530500(lVar2);
    if (cVar3 == '\0') {
      if ((*(byte *)(param_1 + 0x920) & 1) == 0) {
        return;
      }
      FUN_140526b20(lVar2);
    }
    FUN_140525e80(lVar2,param_2,param_1);
  }
  else {
    FUN_1400547e0(lVar2,lVar1);
  }
  return;
}



/* 14051e090  FUN_14051e090  size=901 */

/* [analysis] engine; 901 bytes, 187 instrs, 9 branches; callers: 2, callees: 2 */

void FUN_14051e090(longlong param_1,undefined8 *param_2)

{
  double dVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;
  ulonglong uStack_40;
  
  cVar2 = FUN_1405387e0();
  if ((cVar2 == '\0') || ((*(uint *)(param_1 + 0xac) & 2) == 0)) {
    if (*(double *)(PTR_DAT_14075eba8 + 0x1780) != 0.0) {
      FUN_140440660(&local_48,(int)*param_2);
      uVar6 = uStack_40;
      lVar3 = local_48;
      FUN_140440660(&local_48,(int)param_2[1]);
      uVar7 = uStack_40;
      lVar4 = local_48;
      FUN_140440660(&local_48,(int)param_2[2]);
      uVar5 = *(ulonglong *)(param_1 + 0x954);
      lVar3 = lVar3 + *(longlong *)(param_1 + 0x94c);
      uVar6 = uVar6 + uVar5;
      *(ulonglong *)(param_1 + 0x954) = uVar6;
      *(longlong *)(param_1 + 0x94c) = lVar3;
      if (uVar6 < uVar5) {
        *(longlong *)(param_1 + 0x94c) = lVar3 + 1;
      }
      uVar5 = *(ulonglong *)(param_1 + 0x964);
      lVar4 = lVar4 + *(longlong *)(param_1 + 0x95c);
      uVar7 = uVar7 + uVar5;
      *(ulonglong *)(param_1 + 0x964) = uVar7;
      *(longlong *)(param_1 + 0x95c) = lVar4;
      if (uVar7 < uVar5) {
        *(longlong *)(param_1 + 0x95c) = lVar4 + 1;
      }
      uVar5 = *(ulonglong *)(param_1 + 0x974);
      local_48 = local_48 + *(longlong *)(param_1 + 0x96c);
      uStack_40 = uStack_40 + uVar5;
      *(longlong *)(param_1 + 0x96c) = local_48;
      *(ulonglong *)(param_1 + 0x974) = uStack_40;
      if (uStack_40 < uVar5) {
        *(longlong *)(param_1 + 0x96c) = local_48 + 1;
        return;
      }
    }
  }
  else {
    dVar1 = *(double *)(param_1 + 0x934);
    lVar3 = *(longlong *)(param_1 + 0x140);
    if ((double)*(float *)(lVar3 + 0x98) * 1.4142135623730951 <=
        *(double *)(param_1 + 0x93c) * *(double *)(param_1 + 0x93c) + dVar1 * dVar1 +
        *(double *)(param_1 + 0x944) * *(double *)(param_1 + 0x944)) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffffff5 | 4;
      FUN_140440660(&local_68,SUB84(dVar1,0));
      FUN_140440660(&local_58,(int)*(undefined8 *)(param_1 + 0x93c));
      FUN_140440660(&local_48,(int)*(undefined8 *)(param_1 + 0x944));
      uVar7 = *(longlong *)(lVar3 + 0x80) + uStack_40;
      local_48 = *(longlong *)(lVar3 + 0x78) + local_48;
      uVar5 = *(longlong *)(lVar3 + 0x70) + local_50;
      uVar6 = *(longlong *)(lVar3 + 0x60) + local_60;
      local_68 = local_68 + *(longlong *)(lVar3 + 0x58);
      local_58 = local_58 + *(longlong *)(lVar3 + 0x68);
      lVar3 = local_68 + 1;
      if (local_60 <= uVar6) {
        lVar3 = local_68;
      }
      *(longlong *)(param_1 + 0x94c) = lVar3;
      *(ulonglong *)(param_1 + 0x954) = uVar6;
      lVar3 = local_58 + 1;
      if (local_50 <= uVar5) {
        lVar3 = local_58;
      }
      *(longlong *)(param_1 + 0x95c) = lVar3;
      *(ulonglong *)(param_1 + 0x964) = uVar5;
      lVar3 = local_48 + 1;
      if (uStack_40 <= uVar7) {
        lVar3 = local_48;
      }
      *(longlong *)(param_1 + 0x96c) = lVar3;
      *(ulonglong *)(param_1 + 0x974) = uVar7;
      DAT_1407e99b0 = 1;
    }
    else {
      FUN_140440660(&local_48,SUB84(dVar1,0));
      FUN_140440660(&local_58,(int)*(undefined8 *)(param_1 + 0x93c));
      FUN_140440660(&local_68,(int)*(undefined8 *)(param_1 + 0x944));
      local_48 = local_48 + *(longlong *)(lVar3 + 0x58);
      uVar7 = *(longlong *)(lVar3 + 0x80) + local_60;
      local_68 = *(longlong *)(lVar3 + 0x78) + local_68;
      uVar5 = *(longlong *)(lVar3 + 0x70) + local_50;
      local_58 = local_58 + *(longlong *)(lVar3 + 0x68);
      uVar6 = *(longlong *)(lVar3 + 0x60) + uStack_40;
      lVar3 = local_48 + 1;
      if (uStack_40 <= uVar6) {
        lVar3 = local_48;
      }
      *(longlong *)(param_1 + 0x94c) = lVar3;
      lVar3 = local_58 + 1;
      if (local_50 <= uVar5) {
        lVar3 = local_58;
      }
      *(ulonglong *)(param_1 + 0x954) = uVar6;
      *(longlong *)(param_1 + 0x95c) = lVar3;
      *(ulonglong *)(param_1 + 0x964) = uVar5;
      lVar3 = local_68 + 1;
      if (local_60 <= uVar7) {
        lVar3 = local_68;
      }
      *(longlong *)(param_1 + 0x96c) = lVar3;
      *(ulonglong *)(param_1 + 0x974) = uVar7;
    }
  }
  return;
}



/* 14051e420  FUN_14051e420  size=1710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1710 bytes, 299 instrs, 5 branches; callers: 3, callees: 10 */

void FUN_14051e420(longlong param_1)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  undefined8 *puVar17;
  double *pdVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  double dVar22;
  undefined1 auStack_358 [32];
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
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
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
  undefined8 local_200;
  undefined1 local_1f8 [128];
  undefined1 local_178 [128];
  undefined1 local_f8 [128];
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_358;
  cVar16 = FUN_140535ef0();
  if (((cVar16 != '\0') && (*(longlong *)(param_1 + 0x116c) != 0)) &&
     (lVar8 = *(longlong *)(param_1 + 0x1160),
     *(byte *)(param_1 + 0x1168) < *(byte *)(lVar8 + 0x116a))) {
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar8 + 0x140);
    uVar19 = *(undefined8 *)(lVar8 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(lVar8 + 0x110);
    *(undefined8 *)(param_1 + 0x118) = uVar19;
    uVar13 = *(undefined4 *)(lVar8 + 0x124);
    uVar14 = *(undefined4 *)(lVar8 + 0x128);
    uVar15 = *(undefined4 *)(lVar8 + 300);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(lVar8 + 0x120);
    *(undefined4 *)(param_1 + 0x124) = uVar13;
    *(undefined4 *)(param_1 + 0x128) = uVar14;
    *(undefined4 *)(param_1 + 300) = uVar15;
    uVar19 = *(undefined8 *)(lVar8 + 0x138);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(lVar8 + 0x130);
    *(undefined8 *)(param_1 + 0x138) = uVar19;
    FUN_1400547e0(param_1 + 0x168,lVar8 + 0x168);
    FUN_1400547e0(param_1 + 0x3fc,*(longlong *)(param_1 + 0x1160) + 0x3fc);
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7f1;
    lVar8 = *(longlong *)(param_1 + 0x1160);
    lVar9 = *(longlong *)(param_1 + 0x116c);
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | *(uint *)(lVar8 + 0xac) & 0xe;
    lVar10 = *(longlong *)(lVar8 + 0x116c);
    dVar22 = *(double *)(lVar9 + 0x50);
    dVar2 = *(double *)(lVar9 + 0x58);
    dVar3 = *(double *)(lVar9 + 0x60);
    lVar20 = (ulonglong)*(byte *)(param_1 + 0x1168) * 0x68;
    dVar4 = *(double *)(lVar20 + 0x50 + lVar10);
    dVar5 = *(double *)(lVar20 + 0x58 + lVar10);
    dVar6 = *(double *)(lVar20 + 0x60 + lVar10);
    dVar12 = (dVar5 * *(double *)(lVar8 + 0xa1c) + dVar4 * *(double *)(lVar8 + 0xa04) +
             dVar6 * *(double *)(lVar8 + 0xa34)) -
             (dVar2 * *(double *)(param_1 + 0xa1c) + dVar22 * *(double *)(param_1 + 0xa04) +
             dVar3 * *(double *)(param_1 + 0xa34));
    dVar11 = (dVar5 * *(double *)(lVar8 + 0xa24) + dVar4 * *(double *)(lVar8 + 0xa0c) +
             dVar6 * *(double *)(lVar8 + 0xa3c)) -
             (dVar2 * *(double *)(param_1 + 0xa24) + dVar22 * *(double *)(param_1 + 0xa0c) +
             dVar3 * *(double *)(param_1 + 0xa3c));
    dVar7 = *(double *)(lVar8 + 0x93c);
    dVar2 = (dVar5 * *(double *)(lVar8 + 0xa2c) + dVar4 * *(double *)(lVar8 + 0xa14) +
            dVar6 * *(double *)(lVar8 + 0xa44)) -
            (dVar2 * *(double *)(param_1 + 0xa2c) + dVar22 * *(double *)(param_1 + 0xa14) +
            dVar3 * *(double *)(param_1 + 0xa44));
    dVar22 = *(double *)(lVar8 + 0x944);
    *(double *)(param_1 + 0x934) = dVar12 + *(double *)(lVar8 + 0x934);
    *(double *)(param_1 + 0x93c) = dVar11 + dVar7;
    *(double *)(param_1 + 0x944) = dVar2 + dVar22;
    puVar17 = (undefined8 *)FUN_140440660(&local_338,SUB84(dVar12,0));
    uVar19 = puVar17[1];
    *(undefined8 *)(param_1 + 0x94c) = *puVar17;
    *(undefined8 *)(param_1 + 0x954) = uVar19;
    puVar17 = (undefined8 *)FUN_140440660(&local_338,SUB84(dVar11,0));
    uVar19 = puVar17[1];
    *(undefined8 *)(param_1 + 0x95c) = *puVar17;
    *(undefined8 *)(param_1 + 0x964) = uVar19;
    puVar17 = (undefined8 *)FUN_140440660(&local_338,SUB84(dVar2,0));
    uVar19 = puVar17[1];
    *(undefined8 *)(param_1 + 0x96c) = *puVar17;
    *(undefined8 *)(param_1 + 0x974) = uVar19;
    lVar8 = *(longlong *)(param_1 + 0x1160);
    local_2f8 = *(undefined8 *)(lVar8 + 0x94c);
    uStack_2f0 = *(undefined8 *)(lVar8 + 0x954);
    local_2e8 = *(undefined8 *)(lVar8 + 0x95c);
    uStack_2e0 = *(undefined8 *)(lVar8 + 0x964);
    local_2d8 = *(undefined8 *)(lVar8 + 0x96c);
    uStack_2d0 = *(undefined8 *)(lVar8 + 0x974);
    FUN_1400613e0(param_1 + 0x94c,&local_2f8);
    lVar8 = *(longlong *)(param_1 + 0x1160);
    local_338 = *(undefined8 *)(lVar8 + 0xa4c);
    uStack_330 = *(undefined8 *)(lVar8 + 0xa54);
    local_328 = *(undefined8 *)(lVar8 + 0xa5c);
    uStack_320 = *(undefined8 *)(lVar8 + 0xa64);
    puVar17 = (undefined8 *)(lVar20 + 0x10 + lVar10);
    local_318 = *puVar17;
    uStack_310 = puVar17[1];
    puVar17 = (undefined8 *)(lVar20 + 0x20 + lVar10);
    local_308 = *puVar17;
    uStack_300 = puVar17[1];
    FUN_14002b0c0(&local_2f8,&local_318,&local_338);
    local_318 = local_2f8;
    uStack_310 = uStack_2f0;
    local_2f8 = *(undefined8 *)(lVar9 + 0x30);
    uStack_2f0 = *(undefined8 *)(lVar9 + 0x38);
    local_308 = local_2e8;
    uStack_300 = uStack_2e0;
    local_2e8 = *(undefined8 *)(lVar9 + 0x40);
    uStack_2e0 = *(undefined8 *)(lVar9 + 0x48);
    pdVar18 = (double *)FUN_14002b0c0(&local_338,&local_2f8,&local_318);
    pdVar1 = (double *)(param_1 + 0xa4c);
    dVar22 = pdVar18[1];
    *pdVar1 = *pdVar18;
    *(double *)(param_1 + 0xa54) = dVar22;
    dVar22 = pdVar18[2];
    dVar2 = pdVar18[3];
    *(double *)(param_1 + 0xa5c) = dVar22;
    *(double *)(param_1 + 0xa64) = dVar2;
    auVar21._0_8_ =
         *pdVar1 * *pdVar1 + *(double *)(param_1 + 0xa54) * *(double *)(param_1 + 0xa54) +
         dVar22 * dVar22 + dVar2 * dVar2;
    auVar21._8_8_ = 0;
    if (auVar21._0_8_ < 0.0) {
      dVar22 = (double)FUN_14014eb10();
    }
    else {
      auVar21 = sqrtpd(ZEXT816(0),auVar21);
      dVar22 = auVar21._0_8_;
    }
    dVar22 = 1.0 / dVar22;
    *pdVar1 = *pdVar1 * dVar22;
    *(double *)(param_1 + 0xa54) = *(double *)(param_1 + 0xa54) * dVar22;
    *(double *)(param_1 + 0xa5c) = dVar22 * *(double *)(param_1 + 0xa5c);
    *(double *)(param_1 + 0xa64) = dVar22 * *(double *)(param_1 + 0xa64);
    puVar17 = (undefined8 *)FUN_14002da70(pdVar1,&local_2f8);
    local_278 = 0x3ff0000000000000;
    uStack_270 = 0;
    uVar19 = puVar17[1];
    local_228 = 0x3ff0000000000000;
    uStack_220 = 0;
    *(undefined8 *)(param_1 + 0xa04) = *puVar17;
    *(undefined8 *)(param_1 + 0xa0c) = uVar19;
    uVar19 = puVar17[3];
    local_200 = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0xa14) = puVar17[2];
    *(undefined8 *)(param_1 + 0xa1c) = uVar19;
    uVar19 = puVar17[5];
    local_258 = 0;
    uStack_250 = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0xa24) = puVar17[4];
    *(undefined8 *)(param_1 + 0xa2c) = uVar19;
    uVar19 = puVar17[7];
    *(undefined8 *)(param_1 + 0xa34) = puVar17[6];
    *(undefined8 *)(param_1 + 0xa3c) = uVar19;
    *(undefined8 *)(param_1 + 0xa44) = puVar17[8];
    local_238 = 0;
    uStack_230 = 0;
    local_2f8 = *(undefined8 *)(param_1 + 0xa04);
    uStack_2f0 = *(undefined8 *)(param_1 + 0xa0c);
    local_268 = 0;
    uStack_260 = 0;
    local_2e8 = *(undefined8 *)(param_1 + 0xa14);
    local_248 = 0;
    uStack_240 = 0;
    local_218 = *(undefined8 *)(param_1 + 0x934);
    uStack_210 = *(undefined8 *)(param_1 + 0x93c);
    uStack_2d0 = *(undefined8 *)(param_1 + 0xa24);
    uStack_2c8 = *(undefined8 *)(param_1 + 0xa2c);
    local_208 = *(undefined8 *)(param_1 + 0x944);
    local_2b8 = *(undefined8 *)(param_1 + 0xa34);
    uStack_2b0 = *(undefined8 *)(param_1 + 0xa3c);
    local_2d8 = *(undefined8 *)(param_1 + 0xa1c);
    local_2a8 = *(undefined8 *)(param_1 + 0xa44);
    uStack_2e0 = 0;
    local_2c0 = 0;
    local_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0x3ff0000000000000;
    uVar19 = FUN_1400654a0(param_1 + 0xf0,local_1f8);
    uVar19 = FUN_140023920(local_178,uVar19,&local_2f8);
    puVar17 = (undefined8 *)FUN_140023920(local_f8,uVar19,&local_278);
    uVar19 = puVar17[1];
    *(undefined8 *)(param_1 + 0x984) = *puVar17;
    *(undefined8 *)(param_1 + 0x98c) = uVar19;
    uVar19 = puVar17[3];
    *(undefined8 *)(param_1 + 0x994) = puVar17[2];
    *(undefined8 *)(param_1 + 0x99c) = uVar19;
    uVar19 = puVar17[5];
    *(undefined8 *)(param_1 + 0x9a4) = puVar17[4];
    *(undefined8 *)(param_1 + 0x9ac) = uVar19;
    uVar19 = puVar17[7];
    *(undefined8 *)(param_1 + 0x9b4) = puVar17[6];
    *(undefined8 *)(param_1 + 0x9bc) = uVar19;
    uVar19 = puVar17[9];
    *(undefined8 *)(param_1 + 0x9c4) = puVar17[8];
    *(undefined8 *)(param_1 + 0x9cc) = uVar19;
    uVar19 = puVar17[0xb];
    *(undefined8 *)(param_1 + 0x9d4) = puVar17[10];
    *(undefined8 *)(param_1 + 0x9dc) = uVar19;
    uVar19 = puVar17[0xd];
    *(undefined8 *)(param_1 + 0x9e4) = puVar17[0xc];
    *(undefined8 *)(param_1 + 0x9ec) = uVar19;
    uVar19 = puVar17[0xf];
    lVar8 = *(longlong *)(param_1 + 0x1160);
    *(undefined8 *)(param_1 + 0x9f4) = puVar17[0xe];
    *(undefined8 *)(param_1 + 0x9fc) = uVar19;
    uVar19 = *(undefined8 *)(lVar8 + 0xd9c);
    *(undefined8 *)(param_1 + 0xd94) = *(undefined8 *)(lVar8 + 0xd94);
    *(undefined8 *)(param_1 + 0xd9c) = uVar19;
    *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(lVar8 + 0xda4);
    *(undefined8 *)(param_1 + 0xc30) = 0;
    *(undefined8 *)(param_1 + 0xc28) = 0;
    *(undefined8 *)(param_1 + 0xc20) = 0;
    *(undefined8 *)(param_1 + 0xd2c) = 0;
    *(undefined8 *)(param_1 + 0xd24) = 0;
    *(undefined8 *)(param_1 + 0xd1c) = 0;
    *(undefined8 *)(param_1 + 0xd14) = 0;
    *(undefined8 *)(param_1 + 0xd0c) = 0;
    *(undefined8 *)(param_1 + 0xd04) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  return;
}



/* 14051eae0  FUN_14051eae0  size=1208 */

/* [analysis] engine; 1208 bytes, 226 instrs, 15 branches; callers: 1, callees: 6 */

void FUN_14051eae0(longlong param_1)

{
  undefined8 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  int iVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  lVar6 = *(longlong *)(param_1 + 0x1160);
  if (((lVar6 != 0) && (*(longlong *)(param_1 + 0x116c) != 0)) &&
     (*(byte *)(param_1 + 0x1168) < *(byte *)(lVar6 + 0x116a))) {
    if ((*(uint *)(param_1 + 0xac) & 0x400000) == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 1;
      if ((*(int *)(lVar6 + 0xa4) == 0) || (*(int *)(lVar6 + 0xa4) == 1)) {
        *(undefined4 *)(lVar6 + 0xb4) = 1;
      }
      lVar6 = *(longlong *)(param_1 + 0x1160);
      lVar7 = *(longlong *)(param_1 + 0x116c);
      lVar13 = (ulonglong)*(byte *)(param_1 + 0x1168) * 0x68;
      dVar14 = *(double *)(lVar7 + 0x50);
      dVar15 = *(double *)(lVar7 + 0x58);
      dVar2 = *(double *)(lVar7 + 0x60);
      lVar8 = *(longlong *)(lVar6 + 0x116c);
      dVar3 = *(double *)(lVar13 + 0x50 + lVar8);
      dVar4 = *(double *)(lVar13 + 0x58 + lVar8);
      dVar5 = *(double *)(lVar13 + 0x60 + lVar8);
      dVar10 = ((dVar4 * *(double *)(lVar6 + 0xa1c) + dVar3 * *(double *)(lVar6 + 0xa04) +
                dVar5 * *(double *)(lVar6 + 0xa34)) -
               (dVar15 * *(double *)(param_1 + 0xa1c) + dVar14 * *(double *)(param_1 + 0xa04) +
               dVar2 * *(double *)(param_1 + 0xa34))) +
               (*(double *)(lVar6 + 0x934) - *(double *)(param_1 + 0x934));
      dVar11 = ((dVar4 * *(double *)(lVar6 + 0xa24) + dVar3 * *(double *)(lVar6 + 0xa0c) +
                dVar5 * *(double *)(lVar6 + 0xa3c)) -
               (dVar15 * *(double *)(param_1 + 0xa24) + dVar14 * *(double *)(param_1 + 0xa0c) +
               dVar2 * *(double *)(param_1 + 0xa3c))) +
               (*(double *)(lVar6 + 0x93c) - *(double *)(param_1 + 0x93c));
      dVar14 = ((dVar4 * *(double *)(lVar6 + 0xa2c) + dVar3 * *(double *)(lVar6 + 0xa14) +
                dVar5 * *(double *)(lVar6 + 0xa44)) -
               (dVar15 * *(double *)(param_1 + 0xa2c) + dVar14 * *(double *)(param_1 + 0xa14) +
               dVar2 * *(double *)(param_1 + 0xa44))) +
               (*(double *)(lVar6 + 0x944) - *(double *)(param_1 + 0x944));
      dVar14 = dVar11 * dVar11 + dVar10 * dVar10 + dVar14 * dVar14;
      if (dVar14 < 0.0) {
        dVar14 = (double)FUN_14014eb10();
      }
      else {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = dVar14;
        auVar16 = sqrtpd(ZEXT816(0),auVar16);
        dVar14 = auVar16._0_8_;
      }
      *(float *)(param_1 + 0x1174) = (float)(dVar14 / 3.240779289444365e-14);
      local_c8 = *(double *)(lVar6 + 0xa4c);
      dStack_c0 = *(double *)(lVar6 + 0xa54);
      local_b8 = *(double *)(lVar6 + 0xa5c);
      dStack_b0 = *(double *)(lVar6 + 0xa64);
      puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar8);
      local_a8 = *puVar1;
      uStack_a0 = puVar1[1];
      puVar1 = (undefined8 *)(lVar13 + 0x20 + lVar8);
      local_98 = *puVar1;
      uStack_90 = puVar1[1];
      FUN_14002b0c0(&local_88,&local_a8,&local_c8);
      local_a8 = local_88;
      uStack_a0 = uStack_80;
      local_88 = *(undefined8 *)(lVar7 + 0x30);
      uStack_80 = *(undefined8 *)(lVar7 + 0x38);
      local_78 = *(undefined4 *)(lVar7 + 0x40);
      uStack_74 = *(undefined4 *)(lVar7 + 0x44);
      uStack_70 = *(undefined4 *)(lVar7 + 0x48);
      uStack_6c = *(undefined4 *)(lVar7 + 0x4c);
      FUN_14002b0c0(&local_c8,&local_88,&local_a8);
      dVar5 = dStack_b0;
      dVar4 = local_b8;
      dVar3 = dStack_c0;
      dVar2 = local_c8;
      dVar15 = dStack_c0 * dStack_c0 + local_c8 * local_c8 + local_b8 * local_b8 +
               dStack_b0 * dStack_b0;
      if (dVar15 < 0.0) {
        dStack_b0 = (double)FUN_14014eb10();
      }
      else {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = dVar15;
        auVar16 = sqrtpd(ZEXT816(0),auVar9);
        dStack_b0 = auVar16._0_8_;
      }
      dStack_b0 = 1.0 / dStack_b0;
      local_c8 = dVar2 * dStack_b0;
      dStack_c0 = dVar3 * dStack_b0;
      local_b8 = dVar4 * dStack_b0;
      dStack_b0 = dVar5 * dStack_b0;
      dVar15 = (double)FUN_140065200(&local_c8,param_1 + 0xa4c);
      *(float *)(param_1 + 0x1178) = (float)(dVar15 / 0.017453292519943295);
      if (0.001 < (float)(dVar14 / 3.240779289444365e-14)) {
        return;
      }
      if (5.0 < (float)(dVar15 / 0.017453292519943295)) {
        return;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0;
      if ((*(int *)(lVar6 + 0xa4) == 0) || (*(int *)(lVar6 + 0xa4) == 1)) {
        *(undefined4 *)(lVar6 + 0xb4) = 0;
      }
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffbfffff;
    iVar12 = FUN_14052af20(*(undefined8 *)(param_1 + 0x1160),*(undefined1 *)(param_1 + 0x1168),
                           param_1,2);
    if (iVar12 == 2) {
      seSpacecraftDockingDialog::vfunction5((seSpacecraftDockingDialog *)&DAT_141062e88);
      *(undefined8 *)(param_1 + 0xcfc) = 0;
      *(undefined8 *)(param_1 + 0xcf4) = 0;
      *(undefined8 *)(param_1 + 0xcec) = 0;
      *(undefined8 *)(param_1 + 0xa7c) = 0;
      *(undefined8 *)(param_1 + 0xa74) = 0;
      *(undefined8 *)(param_1 + 0xa6c) = 0;
      *(undefined8 *)(param_1 + 0xb0c) = 0;
      *(undefined8 *)(param_1 + 0xb04) = 0;
      *(undefined8 *)(param_1 + 0xb2c) = 0;
      *(undefined8 *)(param_1 + 0xb24) = 0;
      FUN_14052a910(param_1);
    }
  }
  return;
}



/* 14051efa0  FUN_14051efa0  size=2046 */

/* [analysis] engine; 2046 bytes, 427 instrs, 26 branches; callers: 1, callees: 11 */

void FUN_14051efa0(longlong param_1)

{
  double dVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined8 uVar7;
  char cVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  double *pdVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong *plVar23;
  longlong lVar24;
  undefined4 uVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  uint uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  uint uVar35;
  longlong local_118;
  longlong lStack_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  ulonglong local_d0;
  longlong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  undefined1 local_78 [64];
  
  pcVar15 = &DAT_1419c0688;
  if (DAT_1419c0680 != (char *)0x0) {
    pcVar15 = DAT_1419c0680;
  }
  if (*pcVar15 != '\0') {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7df;
    dVar26 = *(double *)(param_1 + 0x2b68) + *(double *)(param_1 + 0xec4);
    *(double *)(param_1 + 0xec4) = dVar26;
    if (*(double *)(param_1 + 0xecc) <= dVar26) {
      pdVar14 = (double *)&DAT_1419d4258;
      if (DAT_1419d4250 != (double *)0x0) {
        pdVar14 = DAT_1419d4250;
      }
      dVar6 = (dVar26 - *(double *)(param_1 + 0xecc)) / *pdVar14;
      dVar26 = *(double *)(param_1 + 0xe8c);
      dVar1 = *(double *)(param_1 + 0xe84);
      FUN_140440660(&local_f8,SUB84(*(double *)(param_1 + 0xe7c) * 3.240779289444365e-14,0));
      FUN_140440660(&local_108,SUB84(dVar1 * 3.240779289444365e-14,0));
      FUN_140440660(&local_118,SUB84(dVar26 * 3.240779289444365e-14,0));
      lVar9 = *(longlong *)(param_1 + 0x878) - local_118;
      uVar17 = *(ulonglong *)(param_1 + 0x880) - lStack_110;
      lVar22 = lVar9 + -1;
      if (uVar17 <= *(ulonglong *)(param_1 + 0x880)) {
        lVar22 = lVar9;
      }
      uVar18 = *(ulonglong *)(param_1 + 0x870) - local_100;
      local_108 = *(longlong *)(param_1 + 0x868) - local_108;
      lVar9 = local_108 + -1;
      if (uVar18 <= *(ulonglong *)(param_1 + 0x870)) {
        lVar9 = local_108;
      }
      uVar16 = *(ulonglong *)(param_1 + 0x860) - local_f0;
      local_f8 = *(longlong *)(param_1 + 0x858) - local_f8;
      lVar24 = local_f8 + -1;
      if (uVar16 <= *(ulonglong *)(param_1 + 0x860)) {
        lVar24 = local_f8;
      }
      if (1.0 <= dVar6) {
        *(longlong *)(param_1 + 0x94c) = lVar24;
        *(ulonglong *)(param_1 + 0x954) = uVar16;
        *(longlong *)(param_1 + 0x95c) = lVar9;
        *(ulonglong *)(param_1 + 0x964) = uVar18;
        *(longlong *)(param_1 + 0x96c) = lVar22;
        *(ulonglong *)(param_1 + 0x974) = uVar17;
        *(undefined4 *)(param_1 + 0xdf4) = 0;
        *(undefined8 *)(param_1 + 0xd94) = *(undefined8 *)(param_1 + 0xe34);
        *(undefined8 *)(param_1 + 0xd9c) = *(undefined8 *)(param_1 + 0xe3c);
        *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(param_1 + 0xe44);
        FUN_14051ff20(param_1);
      }
      else {
        uVar10 = *(ulonglong *)(param_1 + 0xb8);
        if ((uVar10 >> 0x1b & 1) == 0) {
          uVar10 = uVar10 | 0x8000000;
          *(ulonglong *)(param_1 + 0xb8) = uVar10;
          *(longlong *)(param_1 + 0xe4c) = *(longlong *)(param_1 + 0x94c);
          *(undefined8 *)(param_1 + 0xe54) = *(undefined8 *)(param_1 + 0x954);
          *(undefined8 *)(param_1 + 0xe5c) = *(undefined8 *)(param_1 + 0x95c);
          *(undefined8 *)(param_1 + 0xe64) = *(undefined8 *)(param_1 + 0x964);
          *(undefined8 *)(param_1 + 0xe6c) = *(undefined8 *)(param_1 + 0x96c);
          *(undefined8 *)(param_1 + 0xe74) = *(undefined8 *)(param_1 + 0x974);
        }
        if (((uVar10 >> 0x1a & 1) != 0) && (0.5 <= dVar6)) {
          *(ulonglong *)(param_1 + 0xb8) = uVar10 & 0xfffffffffbffffff;
          if (((uVar10 >> 0x26 & 1) == 0) ||
             ((cVar8 = FUN_140530500(param_1 + 0x690), cVar8 == '\0' ||
              (puVar2 = *(undefined8 **)(param_1 + 0x6f0), puVar2 == (undefined8 *)0x0)))) {
            *(undefined8 *)(param_1 + 0x140) = 0;
            *(undefined8 *)(param_1 + 0x110) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
          }
          else {
            *(undefined8 **)(param_1 + 0x140) = puVar2;
            uVar7 = puVar2[1];
            *(undefined8 *)(param_1 + 0x110) = *puVar2;
            *(undefined8 *)(param_1 + 0x118) = uVar7;
            uVar7 = puVar2[3];
            *(undefined8 *)(param_1 + 0x120) = puVar2[2];
            *(undefined8 *)(param_1 + 0x128) = uVar7;
            uVar7 = puVar2[5];
            *(undefined8 *)(param_1 + 0x130) = puVar2[4];
            *(undefined8 *)(param_1 + 0x138) = uVar7;
          }
          FUN_140536930(param_1 + 0x168);
          FUN_140536930(param_1 + 0x3fc);
        }
        plVar23 = (longlong *)(param_1 + 0x94c);
        if (0.5 <= dVar6) {
          FUN_1405ea080((1.0 - dVar6) * 3.141592653589793);
          dVar26 = (double)FUN_1405ec200();
          uVar25 = SUB84(1.0 - dVar26 * 0.5,0);
        }
        else {
          FUN_1405ea080();
          dVar26 = (double)FUN_1405ec200();
          uVar25 = SUB84(dVar26 * 0.5,0);
        }
        local_b8 = *plVar23;
        uStack_b0 = *(undefined8 *)(param_1 + 0x954);
        local_a8 = *(undefined4 *)(param_1 + 0x95c);
        uStack_a4 = *(undefined4 *)(param_1 + 0x960);
        uStack_a0 = *(undefined4 *)(param_1 + 0x964);
        uStack_9c = *(undefined4 *)(param_1 + 0x968);
        local_98 = *(undefined8 *)(param_1 + 0x96c);
        uStack_90 = *(undefined8 *)(param_1 + 0x974);
        plVar11 = (longlong *)FUN_140440660(&local_f8,uVar25);
        lVar24 = lVar24 - *(longlong *)(param_1 + 0xe4c);
        local_c0 = uVar17 - *(longlong *)(param_1 + 0xe74);
        lVar22 = lVar22 - *(longlong *)(param_1 + 0xe6c);
        local_d0 = uVar18 - *(longlong *)(param_1 + 0xe64);
        local_e0 = uVar16 - *(longlong *)(param_1 + 0xe54);
        local_118 = *plVar11;
        lStack_110 = plVar11[1];
        lVar9 = lVar9 - *(longlong *)(param_1 + 0xe5c);
        local_e8 = lVar24 + -1;
        if (local_e0 <= uVar16) {
          local_e8 = lVar24;
        }
        local_d8 = lVar9 + -1;
        if (local_d0 <= uVar18) {
          local_d8 = lVar9;
        }
        local_c8 = lVar22 + -1;
        if (local_c0 <= uVar17) {
          local_c8 = lVar22;
        }
        puVar12 = (undefined4 *)FUN_14043fb80(&local_108,&local_c8,&local_118);
        uVar25 = *puVar12;
        uVar27 = puVar12[1];
        uVar28 = puVar12[2];
        uVar29 = puVar12[3];
        puVar12 = (undefined4 *)FUN_14043fb80(local_88,&local_d8,&local_118);
        uVar30 = *puVar12;
        uVar31 = puVar12[1];
        uVar33 = puVar12[2];
        uVar34 = puVar12[3];
        plVar11 = (longlong *)FUN_14043fb80(local_78,&local_e8,&local_118);
        auVar3._4_4_ = uVar27;
        auVar3._0_4_ = uVar25;
        auVar3._8_4_ = uVar28;
        auVar3._12_4_ = uVar29;
        lVar24 = CONCAT44(uVar27,uVar25) + *(longlong *)(param_1 + 0xe6c);
        lVar20 = CONCAT44(uVar31,uVar30) + *(longlong *)(param_1 + 0xe5c);
        lVar9 = *plVar11 + *(longlong *)(param_1 + 0xe4c);
        uVar17 = auVar3._8_8_ + *(ulonglong *)(param_1 + 0xe74);
        auVar4._4_4_ = uVar31;
        auVar4._0_4_ = uVar30;
        auVar4._8_4_ = uVar33;
        auVar4._12_4_ = uVar34;
        uVar16 = auVar4._8_8_ + *(ulonglong *)(param_1 + 0xe64);
        uVar18 = plVar11[1] + *(longlong *)(param_1 + 0xe54);
        lVar22 = lVar9 + 1;
        if (*(ulonglong *)(param_1 + 0xe54) <= uVar18) {
          lVar22 = lVar9;
        }
        *plVar23 = lVar22;
        lVar22 = lVar20 + 1;
        if (*(ulonglong *)(param_1 + 0xe64) <= uVar16) {
          lVar22 = lVar20;
        }
        *(ulonglong *)(param_1 + 0x954) = uVar18;
        *(longlong *)(param_1 + 0x95c) = lVar22;
        *(ulonglong *)(param_1 + 0x964) = uVar16;
        lVar22 = lVar24 + 1;
        if (*(ulonglong *)(param_1 + 0xe74) <= uVar17) {
          lVar22 = lVar24;
        }
        *(longlong *)(param_1 + 0x96c) = lVar22;
        *(ulonglong *)(param_1 + 0x974) = uVar17;
        FUN_140440450(plVar23,&local_b8);
        dVar26 = *(double *)(param_1 + 0xe3c) * *(double *)(param_1 + 0xe3c) +
                 *(double *)(param_1 + 0xe34) * *(double *)(param_1 + 0xe34) +
                 *(double *)(param_1 + 0xe44) * *(double *)(param_1 + 0xe44);
        if (dVar26 < 0.0) {
          FUN_14014eb10();
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar26;
          sqrtpd(ZEXT816(0),auVar5);
        }
        uVar25 = FUN_1405eb800();
        *(undefined4 *)(param_1 + 0xdf4) = uVar25;
      }
      cVar8 = FUN_1405387e0(param_1);
      if (cVar8 == '\0') {
        *(undefined8 *)(param_1 + 0x944) = 0;
        *(undefined8 *)(param_1 + 0x93c) = 0;
        *(undefined8 *)(param_1 + 0x934) = 0;
      }
      else {
        lVar22 = *(longlong *)(param_1 + 0x140);
        uVar18 = *(longlong *)(param_1 + 0x96c) - *(longlong *)(lVar22 + 0x78);
        uVar16 = *(longlong *)(param_1 + 0x974) - *(longlong *)(lVar22 + 0x80);
        uVar17 = uVar18 - 1;
        if (uVar16 <= *(ulonglong *)(param_1 + 0x974)) {
          uVar17 = uVar18;
        }
        uVar19 = *(longlong *)(param_1 + 0x964) - *(longlong *)(lVar22 + 0x70);
        uVar10 = *(longlong *)(param_1 + 0x95c) - *(longlong *)(lVar22 + 0x68);
        uVar18 = uVar10 - 1;
        if (uVar19 <= *(ulonglong *)(param_1 + 0x964)) {
          uVar18 = uVar10;
        }
        uVar21 = *(longlong *)(param_1 + 0x954) - *(longlong *)(lVar22 + 0x60);
        uVar13 = *(longlong *)(param_1 + 0x94c) - *(longlong *)(lVar22 + 0x58);
        uVar10 = uVar13 - 1;
        if (uVar21 <= *(ulonglong *)(param_1 + 0x954)) {
          uVar10 = uVar13;
        }
        uVar13 = uVar17;
        if (0x7fffffffffffffff < uVar17) {
          uVar16 = -uVar16;
          uVar13 = ~uVar17;
          if (uVar16 == 0) {
            uVar13 = uVar13 + 1;
          }
        }
        dVar26 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar13 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar17) {
          dVar26 = -dVar26;
        }
        uVar17 = uVar18;
        if (0x7fffffffffffffff < uVar18) {
          uVar19 = -uVar19;
          uVar17 = ~uVar18;
          if (uVar19 == 0) {
            uVar17 = uVar17 + 1;
          }
        }
        dVar1 = (double)(uVar19 >> 0x20) * 3.552713678800501e-15 +
                (double)(uVar19 & 0xffffffff) * 8.271806125530277e-25 +
                (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 +
                (double)(uVar17 >> 0x20) * 65536.0;
        uVar35 = (uint)((ulonglong)dVar1 >> 0x20);
        if (0x7fffffffffffffff < uVar18) {
          uVar35 = uVar35 ^ 0x80000000;
        }
        uVar17 = uVar10;
        if (0x7fffffffffffffff < uVar10) {
          uVar21 = -uVar21;
          uVar17 = ~uVar10;
          if (uVar21 == 0) {
            uVar17 = uVar17 + 1;
          }
        }
        dVar6 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
                (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
                (double)(uVar17 & 0xffffffff) * 1.52587890625e-05 +
                (double)(uVar17 >> 0x20) * 65536.0;
        uVar32 = (uint)((ulonglong)dVar6 >> 0x20);
        if (0x7fffffffffffffff < uVar10) {
          uVar32 = uVar32 ^ 0x80000000;
        }
        *(ulonglong *)(param_1 + 0x934) = CONCAT44(uVar32,SUB84(dVar6,0));
        *(ulonglong *)(param_1 + 0x93c) = CONCAT44(uVar35,SUB84(dVar1,0));
        *(double *)(param_1 + 0x944) = dVar26;
      }
    }
  }
  return;
}



/* 14051f7b0  FUN_14051f7b0  size=1891 */

/* [analysis] engine; 1891 bytes, 353 instrs, 44 branches; callers: 1, callees: 13 */

void FUN_14051f7b0(longlong param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined *puVar14;
  char cVar15;
  double *pdVar16;
  char *pcVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  undefined1 unaff_XMM14 [16];
  undefined1 auVar26 [16];
  double local_d8;
  double local_d0;
  double local_c8;
  undefined1 local_c0 [40];
  
  if ((*(uint *)(param_1 + 0xac) >> 0x13 & 1) == 0) {
    pcVar17 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar17 = DAT_1419c0280;
    }
    if (*pcVar17 == '\0') {
      pcVar17 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar17 = DAT_1419c0680;
      }
      if (*pcVar17 == '\0') {
        return;
      }
    }
  }
  dVar21 = *(double *)(param_1 + 0x2b68) + *(double *)(param_1 + 0xec4);
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7df;
  *(double *)(param_1 + 0xec4) = dVar21;
  if (dVar21 < *(double *)(param_1 + 0xecc)) {
    return;
  }
  uVar8 = *(ulonglong *)(param_1 + 0xb8);
  dVar21 = *(double *)(param_1 + 0x918) - *(double *)(param_1 + 0xe94);
  if (((uVar8 >> 0x1a & 1) != 0) && (dVar21 < *(double *)(param_1 + 0xe9c) * 0.5)) {
    *(ulonglong *)(param_1 + 0xb8) = uVar8 & 0xfffffffffbffffff;
    if (((uVar8 >> 0x26 & 1) == 0) ||
       ((cVar15 = FUN_140530500(param_1 + 0x690), cVar15 == '\0' ||
        (puVar9 = *(undefined8 **)(param_1 + 0x6f0), puVar9 == (undefined8 *)0x0)))) {
      *(undefined8 *)(param_1 + 0x140) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
    }
    else {
      *(undefined8 **)(param_1 + 0x140) = puVar9;
      uVar13 = puVar9[1];
      *(undefined8 *)(param_1 + 0x110) = *puVar9;
      *(undefined8 *)(param_1 + 0x118) = uVar13;
      uVar13 = puVar9[3];
      *(undefined8 *)(param_1 + 0x120) = puVar9[2];
      *(undefined8 *)(param_1 + 0x128) = uVar13;
      uVar13 = puVar9[5];
      *(undefined8 *)(param_1 + 0x130) = puVar9[4];
      *(undefined8 *)(param_1 + 0x138) = uVar13;
    }
    FUN_140536930(param_1 + 0x168);
  }
  FUN_140520200(param_1);
  dVar24 = *(double *)(param_1 + 0xd94);
  dVar23 = *(double *)(param_1 + 0xd9c);
  dVar22 = *(double *)(param_1 + 0xda4);
  dVar19 = dVar23 * dVar23 + dVar24 * dVar24 + dVar22 * dVar22;
  if (dVar19 < 0.0) {
    dVar19 = (double)FUN_14014eb10();
  }
  else {
    auVar26._8_8_ = 0;
    auVar26._0_8_ = dVar19;
    auVar26 = sqrtpd(unaff_XMM14,auVar26);
    dVar19 = auVar26._0_8_;
  }
  puVar14 = PTR_DAT_14075eba8;
  dVar2 = *(double *)(param_1 + 0xe94);
  if (dVar2 * 10.0 < dVar21) {
    dVar20 = *(double *)(param_1 + 0xd74);
    dVar3 = *(double *)(param_1 + 0xd64);
    dVar4 = *(double *)(param_1 + 0xd6c);
    pdVar16 = (double *)FUN_14003bdc0(&local_d8,param_1 + 0x8a0);
    dVar5 = pdVar16[1];
    dVar6 = *pdVar16;
    dVar7 = pdVar16[2];
    dVar20 = dVar4 * dVar4 + dVar3 * dVar3 + dVar20 * dVar20;
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10();
    }
    else {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar20;
      auVar26 = sqrtpd(ZEXT816(0),auVar12);
      dVar20 = auVar26._0_8_;
    }
    dVar2 = dVar2 / dVar21;
    if (dVar2 <= 0.008726646259971648) {
      dVar2 = 0.008726646259971648;
    }
    dVar21 = (dVar20 / dVar19) * 10.0 * ABS(*(double *)(puVar14 + 0x1780));
    if (dVar21 <= dVar2) {
      dVar21 = dVar2;
    }
    dVar21 = (double)FUN_1405ea080(dVar21);
    if ((dVar23 * dVar5 + dVar24 * dVar6 + dVar22 * dVar7) / dVar19 < dVar21) {
      FUN_14052b250(param_1,0);
      *(ulonglong *)(param_1 + 0xb8) =
           *(ulonglong *)(param_1 + 0xb8) & 0xfffffffdf5ffffff | 0x1001000000;
      FUN_140522a50(param_1,SUB84((double)(*(float *)(param_1 + 0xdf4) / *(float *)(param_1 + 0xc1c)
                                          ),0));
      return;
    }
  }
  if (*(float *)(param_1 + 0xb68) == 0.0) {
    dVar21 = 0.0;
    dVar23 = 0.0;
    dVar22 = 0.0;
  }
  else {
    dVar21 = *(double *)(param_1 + 0xdcc);
    dVar24 = *(double *)(param_1 + 0xdd4);
    dVar23 = *(double *)(param_1 + 0xddc);
    dVar2 = (double)*(float *)(param_1 + 0xb68);
    dVar22 = dVar24 * dVar24 + dVar21 * dVar21 + dVar23 * dVar23;
    if (dVar22 < 0.0) {
      dVar22 = (double)FUN_14014eb10();
    }
    else {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = dVar22;
      auVar26 = sqrtpd(ZEXT816(0),auVar10);
      dVar22 = auVar26._0_8_;
    }
    dVar22 = dVar22 / dVar2;
    dVar20 = 0.0;
    if ((0.0 <= dVar22) && (dVar20 = 1.0, dVar22 <= 1.0)) {
      dVar20 = dVar22;
    }
    local_d8 = dVar24 * *(double *)(param_1 + 0xa0c) + dVar21 * *(double *)(param_1 + 0xa04) +
               dVar23 * *(double *)(param_1 + 0xa14);
    local_d0 = dVar24 * *(double *)(param_1 + 0xa24) + dVar21 * *(double *)(param_1 + 0xa1c) +
               dVar23 * *(double *)(param_1 + 0xa2c);
    local_c8 = dVar24 * *(double *)(param_1 + 0xa3c) + dVar21 * *(double *)(param_1 + 0xa34) +
               dVar23 * *(double *)(param_1 + 0xa44);
    pdVar16 = (double *)FUN_14003bdc0(local_c0,&local_d8);
    if (dVar20 < 0.0) {
      dVar21 = (double)FUN_14014eb10();
    }
    else {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = dVar20;
      auVar26 = sqrtpd(ZEXT816(0),auVar11);
      dVar21 = auVar26._0_8_;
    }
    dVar21 = -dVar21;
    dVar24 = dVar21 * pdVar16[2];
    dVar22 = dVar21 * pdVar16[1];
    *(double *)(param_1 + 0xc38) = dVar21 * *pdVar16;
    *(double *)(param_1 + 0xc40) = dVar22;
    *(double *)(param_1 + 0xc48) = dVar24;
    dVar23 = -1.0;
    dVar21 = -1.0;
    if ((-1.0 <= dVar24) && (dVar21 = 1.0, dVar24 <= 1.0)) {
      dVar21 = dVar24;
    }
    if ((-1.0 <= dVar22) && (dVar23 = 1.0, dVar22 <= 1.0)) {
      dVar23 = dVar22;
    }
    dVar24 = *(double *)(param_1 + 0xc38);
    dVar22 = -1.0;
    if ((-1.0 <= dVar24) && (dVar22 = 1.0, dVar24 <= 1.0)) {
      dVar22 = dVar24;
    }
    dVar21 = dVar21 * dVar2;
    dVar23 = dVar23 * dVar2;
    dVar22 = dVar22 * dVar2;
  }
  *(double *)(param_1 + 0xc38) = dVar22;
  *(double *)(param_1 + 0xc40) = dVar23;
  *(double *)(param_1 + 0xc48) = dVar21;
  if ((*(uint *)(param_1 + 0xb8) >> 0x19 & 1) == 0) {
    dVar21 = *(double *)(param_1 + 0x918) - *(double *)(param_1 + 0xe94);
    if ((dVar21 < *(double *)(param_1 + 0xe94) * 0.01) ||
       (*(double *)(param_1 + 0xea4) * 1.001 <= dVar21)) {
      fVar25 = 0.0;
    }
    else {
      dVar24 = *(double *)(puVar14 + 0x1780);
      fVar1 = *(float *)(param_1 + 0xdf8);
      FUN_140530720(param_1);
      dVar23 = (double)FUN_1405ec200();
      if (dVar24 + dVar24 <= ((dVar21 * 3.240779289444365e-14) / dVar19) / dVar23) {
        fVar25 = fVar1;
      }
      else {
        dVar24 = (double)FUN_14015e060();
        fVar25 = (float)dVar24;
        if (fVar1 <= (float)dVar24) {
          fVar25 = fVar1;
        }
      }
    }
    lVar18 = 0xdf4;
    FUN_14052b250(param_1,fVar25);
    fVar25 = *(float *)(param_1 + lVar18);
    *(double *)(param_1 + 0xea4) = dVar21;
    if (fVar25 == 0.0) {
      FUN_14051ff20(param_1);
      return;
    }
    return;
  }
  cVar15 = FUN_140530500(param_1 + 0x690);
  if (cVar15 != '\0') {
    if (*(int *)(param_1 + 0x6b0) == 6) {
      lVar18 = param_1 + 0x690;
    }
    else {
      if (*(int *)(param_1 + 0x6b0) != 7) goto LAB_14051fd72;
      lVar18 = *(longlong *)(param_1 + 0x6e8) + 0x3fc;
    }
    FUN_1400547e0(param_1 + 0x3fc,lVar18);
  }
LAB_14051fd72:
  FUN_14052b250(param_1,*(undefined4 *)(param_1 + 0xdf8));
  if (0.0 < *(float *)(param_1 + 0xdf4)) {
    *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xfffffffffdffffff;
  }
  *(double *)(param_1 + 0xea4) = *(double *)(param_1 + 0x918) - *(double *)(param_1 + 0xe94);
  return;
}



/* 14051ff20  FUN_14051ff20  size=218 */

/* [analysis] engine; 218 bytes, 41 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_14051ff20(longlong param_1)

{
  ulonglong uVar1;
  double *pdVar2;
  
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffffaf00fff800;
  *(undefined8 *)(param_1 + 0xe8c) = 0;
  *(undefined8 *)(param_1 + 0xe84) = 0;
  *(undefined8 *)(param_1 + 0xe7c) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xe94) = 0;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  if ((uVar1 & 0x100000000) == 0) {
    uVar1 = uVar1 | 0x100000000;
  }
  else {
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    uVar1 = uVar1 & 0xfffffffeffffffff;
  }
  *(ulonglong *)(param_1 + 0xb8) = uVar1;
  if ((uVar1 >> 0x27 & 1) != 0) {
    pdVar2 = (double *)&DAT_1419d4578;
    if (DAT_1419d4570 != (double *)0x0) {
      pdVar2 = DAT_1419d4570;
    }
    FUN_140539260(param_1,*pdVar2 * 0.75,0);
  }
  *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) & 0xffffff7fffffffff;
  return;
}



