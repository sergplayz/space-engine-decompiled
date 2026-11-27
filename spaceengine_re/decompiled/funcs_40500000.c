/* SpaceEngine decompilation, addresses 0x140500000-0x14050ffff */

/* 140500700  FUN_140500700  size=3860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3860 bytes, 805 instrs, 87 branches; api: FUN_14014aa00; callers: 1, callees:
   21 */

void FUN_140500700(longlong param_1,longlong param_2,int param_3,longlong param_4,int *param_5,
                  longlong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  undefined1 auVar23 [16];
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  undefined1 auStackY_1c8 [32];
  undefined4 local_198;
  int local_194;
  int local_190;
  int local_18c;
  float local_178;
  longlong local_158;
  longlong local_128 [5];
  longlong lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  iVar16 = 0;
  lVar15 = *(longlong *)ThreadLocalStoragePointer;
  uVar1 = *(undefined4 *)(lVar15 + 0x24);
  uVar2 = *(undefined4 *)(lVar15 + 0x20);
  iVar9 = *(int *)(param_1 + 0x170);
  *(int *)(lVar15 + 0x24) = iVar9 * 0x256 + param_3 * 0x32d;
  *(int *)(lVar15 + 0x20) = iVar9 * 0x570 + param_3 * 0x162;
  local_198 = FUN_1405eb800((*(float *)(param_2 + 0x11f8) * 0.012) / 317.8284);
  uVar12 = *(uint *)(param_2 + 0x1620) & 0x7800;
  uVar8 = *(uint *)(param_2 + 0x1620) & 0x780;
  local_178 = 5.0;
  if ((uVar12 == 0x3800) && (0x37f < uVar8)) {
LAB_1405008a5:
    local_198 = FUN_1405eb800();
  }
  else if ((uVar12 == 0x5800) && ((uVar8 - 0x600 & 0xffffff7f) == 0)) {
    FUN_140443fd0(0x5800,0x3ba3d70a,0x3a83126f,0x3ca3d70a);
    goto LAB_1405008a5;
  }
  local_158 = 0;
  local_194 = *(int *)(param_2 + 0x1d2c);
  if (*(int *)(param_2 + 0x20) == 0) {
    local_190 = 2;
    local_194 = local_194 + -2;
    local_158 = (longlong)*(int *)((longlong)*(int *)(param_2 + 0x1d20) * 0x37a0 + 0x1d1c + param_6)
                * 0x37a0 + param_6;
    fVar30 = 0.0;
  }
  else {
    local_190 = 0;
    uVar8 = *(uint *)(param_2 + 0x1620);
    uVar12 = uVar8 >> 7 & 0xf;
    uVar13 = uVar8 & 0x7800;
    if (uVar13 < 0x5800) {
      *(uint *)(param_2 + 0x1620) = (uVar12 | 0x70) << 7 | uVar8 & 0x7f;
    }
    else if (uVar13 == 0x5800) {
      if (uVar12 == 0xc) {
        *(undefined4 *)(param_2 + 0x1620) = 0x3994;
      }
      else if ((uVar12 == 0xd) || (uVar12 == 0xe)) {
        *(undefined4 *)(param_2 + 0x1620) = 0x3894;
      }
      else {
        *(undefined4 *)(param_2 + 0x1620) = 0x3a14;
      }
    }
    else if (uVar13 == 0x6000) {
      fVar30 = 0.0;
      goto LAB_14050095a;
    }
    fVar30 = (float)FUN_1401de6b0(param_2 + 0x15fc);
    *(int *)(param_2 + 0x1620) = (int)(short)uVar8;
  }
LAB_14050095a:
  uVar8 = *(uint *)(param_2 + 0x1620) & 0x7800;
  if (((uVar8 < 0x2801) || (uVar8 == 0x4800)) ||
     (uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f,
     *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8,
     (float)((float)uVar8 * 2.3283064e-10 <= DAT_14075f914 + _DAT_14075f918 + _DAT_14075f910) != 0.0
     )) {
    uVar21 = 1;
  }
  else {
    uVar21 = 0;
  }
  fVar17 = (float)FUN_14050a890(param_1,param_2,param_6,uVar21);
  uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
  dVar5 = ((double)uVar8 * 0.1 * 2.3283064365386963e-10 + 1.0) * (double)fVar17;
  fVar27 = 0.0;
  uVar28 = 0;
  uVar29 = 0;
  local_18c = 1;
  if (0 < local_194) {
    do {
      uVar25 = 0x9999999a;
      if ((double)*(float *)(param_2 + 0x1d5c) < dVar5) break;
      lVar14 = (longlong)*param_5 * 0x37a0 + param_4;
      *(int *)(lVar14 + 0x1d08) = param_3;
      *(int *)(lVar14 + 0x1d1c) = *(int *)(param_1 + 0xac) + *param_5 + 1;
      iVar9 = *(int *)(param_1 + 0xdc);
      *(int *)(param_1 + 0xdc) = iVar9 + 1;
      *(int *)(lVar14 + 0x1d44) = iVar9;
      lVar15 = *(longlong *)ThreadLocalStoragePointer;
      uVar8 = *(int *)(lVar15 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar15 + 0x24) = uVar8;
      bVar6 = 0.07 <= (float)uVar8 * 2.3283064e-10;
      if ((bVar6) || (*(float *)(param_1 + 0xa4) <= 0.5)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (0.7853982 < fVar27) {
        uVar8 = uVar8 * 0x19660d + 0x3c6ef35f;
        dVar5 = dVar5 * ((double)uVar8 * 0.3 * 2.3283064365386963e-10 + 2.2);
      }
      uVar8 = uVar8 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar15 + 0x24) = uVar8;
      if (bVar6) {
        dVar19 = (double)uVar8 * 1.5 * 2.3283064365386963e-10 + 1.2;
        uVar25 = 0xeb851eb8;
      }
      else {
        dVar19 = (double)uVar8 * 0.5 * 2.3283064365386963e-10 + 1.7;
      }
      dVar5 = dVar5 * dVar19;
      dVar20 = (double)fVar17;
      dVar19 = (double)FUN_140441d10(uVar8,uVar25);
      *(double *)(lVar14 + 0x16e8) = ABS(dVar19);
      *(double *)(lVar14 + 0x16e0) = dVar5;
      dVar19 = 1.0 - ABS(dVar19);
      dVar22 = dVar5;
      if (dVar5 < dVar20) {
        dVar22 = dVar20 / dVar19;
        *(double *)(lVar14 + 0x16e0) = dVar22;
      }
      dVar20 = (double)CONCAT44(uVar29,uVar28) * 1.01;
      if (dVar22 < dVar20) {
        dVar22 = dVar20 / dVar19;
        *(double *)(lVar14 + 0x16e0) = dVar22;
      }
      dVar19 = (dVar22 * dVar22 * dVar22) / (double)*(float *)(param_2 + 0x1604);
      if (dVar19 < 0.0) {
        dVar19 = (double)FUN_14014eb10();
      }
      else {
        dVar19 = SQRT(dVar19);
      }
      *(double *)(lVar14 + 0x16d8) = dVar19 * 365.24218985;
      *(double *)(lVar14 + 0x16e0) = dVar22 * 4.84813681109536e-06;
      uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
      *(double *)(lVar14 + 0x1708) = (double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10;
      uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
      *(double *)(lVar14 + 0x1700) = (double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10;
      uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
      *(double *)(lVar14 + 0x16f8) =
           (double)uVar8 * 6.283185307179586 * 2.3283064365386963e-10 - 3.141592653589793;
      uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
      if ((dVar19 * 365.24218985) / (dVar22 * 4.84813681109536e-06 * 6.283185307179586) < 0.0) {
        FUN_14014eb10();
      }
      dVar19 = (double)FUN_140441d10();
      dVar19 = (dVar19 + (1.5 - (double)uVar8 * 3.0 * 2.3283064365386963e-10)) *
               0.017453292519943295;
      *(double *)(lVar14 + 0x16f0) = dVar19;
      if (bVar7) {
        uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
        *(double *)(lVar14 + 0x16f0) =
             (140.0 - (double)uVar8 * 70.0 * 2.3283064365386963e-10) * 0.017453292519943295 + dVar19
        ;
      }
      *(uint *)(lVar14 + 0x1728) = *(uint *)(lVar14 + 0x1728) & 0xfffffff2;
      *(uint *)(lVar14 + 0x1728) = *(uint *)(lVar14 + 0x1728) | 2;
      FUN_1401cfc50(lVar14 + 0x16c8);
      FUN_14050abe0(param_1,lVar14,param_6,0);
      if (*(float *)(lVar14 + 0x1248) <= 3200.0) {
        if (iVar16 == 0) {
          iVar9 = *(int *)(param_1 + 0xac) + *param_5;
          if (local_190 == 0) {
            *(int *)(param_2 + 0x1d20) = iVar9;
          }
          else {
            *(int *)(local_158 + 0x1d1c) = iVar9;
          }
        }
        if (*(longlong *)(lVar14 + 0x10) == 0) {
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,local_18c);
          local_128[0] = 0;
          local_128[1] = 0;
          local_128[2] = 0;
          local_128[3] = 0;
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
          FUN_14001f2d0(local_128);
          plVar11 = (longlong *)FUN_140023f10(local_128,0);
          local_128[4] = *plVar11;
          lStack_100 = plVar11[1];
          local_f8 = (undefined4)plVar11[2];
          uStack_f4 = *(undefined4 *)((longlong)plVar11 + 0x14);
          uStack_f0 = (undefined4)plVar11[3];
          uStack_ec = *(undefined4 *)((longlong)plVar11 + 0x1c);
          plVar11[2] = 0;
          plVar11[3] = 7;
          *(undefined2 *)plVar11 = 0;
          FUN_14001cba0(lVar14,local_128 + 4);
          if (7 < CONCAT44(uStack_ec,uStack_f0)) {
            if ((0xfff < CONCAT44(uStack_ec,uStack_f0) * 2 + 2) &&
               (0x1f < (local_128[4] - *(longlong *)(local_128[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < (ulonglong)local_128[3]) {
            if ((0xfff < local_128[3] * 2 + 2U) &&
               (0x1f < (local_128[0] - *(longlong *)(local_128[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(ulonglong *)(lVar14 + 0x11c0) = *(ulonglong *)(lVar14 + 0x11c0) | 2;
          local_18c = local_18c + 1;
        }
        uVar25 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24);
        uVar26 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x20);
        uVar12 = param_3 * 0x5b7104ac + *param_5 * -0x32491c1d + 0xcdb6e3e3U ^
                 *(uint *)(param_1 + 0x170);
        *(uint *)(lVar14 + 0x48) = uVar12;
        uVar8 = (*param_5 + 1) * 0x18f4b843 + param_3 * -0x406805d4 ^ *(uint *)(param_1 + 0x170);
        *(uint *)(lVar14 + 0x4c) = uVar8;
        lVar15 = *(longlong *)ThreadLocalStoragePointer;
        *(uint *)(lVar15 + 0x24) = uVar12;
        *(uint *)(lVar15 + 0x20) = uVar8;
        FUN_140501f60(param_1,lVar14,param_2,local_198);
        dVar19 = *(double *)(lVar14 + 0x16e0) / 4.84813681109536e-06;
        dVar19 = ((dVar19 * dVar19 * dVar19 * 1.0000030034893825) /
                 (double)(*(float *)(lVar14 + 0x11f8) + *(float *)(param_2 + 0x11f8))) /
                 3.0034893825359177e-06;
        auVar23._0_12_ = SUB1612(ZEXT816(0),0);
        auVar23._12_4_ = 0;
        if (dVar19 < 0.0) {
          dVar19 = (double)FUN_14014eb10();
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = dVar19;
          auVar23 = sqrtpd(auVar23,auVar4);
          dVar19 = auVar23._0_8_;
        }
        *(double *)(lVar14 + 0x16d8) = dVar19 * 365.24218985;
        if ((iVar16 == 0) && (0.0 < fVar30)) {
          FUN_1405091a0(dVar19 * 365.24218985,lVar14,fVar30);
        }
        dVar19 = *(double *)(lVar14 + 0x16f0);
        fVar27 = (float)dVar19;
        uVar21 = FUN_1401cd990(lVar14 + 0x16c8);
        uVar28 = (undefined4)uVar21;
        uVar29 = (undefined4)((ulonglong)uVar21 >> 0x20);
        lVar15 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined4 *)(lVar15 + 0x24) = uVar25;
        *(undefined4 *)(lVar15 + 0x20) = uVar26;
        fVar24 = *(float *)(lVar14 + 0x146c) + *(float *)(lVar14 + 0x1468);
        if (fVar24 <= 0.25) {
          if ((0.0 < fVar24) && (fVar24 < 0.25)) {
            fVar24 = (float)FUN_140443d50(lVar15,0x41000000);
            if (0.0 <= fVar24) {
              fVar18 = 40.0;
              goto LAB_1405012e1;
            }
            fVar18 = 0.0;
            goto LAB_1405012e5;
          }
          if (*(int *)(lVar14 + 0x20) == 4) {
            fVar24 = (float)FUN_140443d50(lVar15,0x41000000);
            if (0.0 <= fVar24) {
              fVar18 = 20.0;
              goto LAB_1405012e1;
            }
            fVar18 = 0.0;
            goto LAB_1405012e5;
          }
          fVar24 = (float)FUN_140443d50(lVar15,0x40000000);
          if (0.0 <= fVar24) {
            fVar18 = 10.0;
            if (fVar24 <= 10.0) {
              fVar18 = fVar24;
            }
          }
          else {
            fVar18 = 0.0;
          }
          iVar9 = (int)fVar18;
          *(int *)(lVar14 + 0x1d2c) = iVar9;
          dVar22 = *(double *)(lVar14 + 0x16e0) / 4.84813681109536e-06;
          if (dVar22 < 0.0) {
            dVar22 = (double)FUN_14014eb10();
          }
          else {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = dVar22;
            auVar23 = sqrtpd(ZEXT816(0),auVar3);
            dVar22 = auVar23._0_8_;
          }
          if (0.0 <= dVar22) {
            uVar25 = 0;
            uVar26 = 0x3ff00000;
            if (dVar22 <= 1.0) {
              uVar25 = SUB84(dVar22,0);
              uVar26 = (undefined4)((ulonglong)dVar22 >> 0x20);
            }
          }
          else {
            uVar25 = 0;
            uVar26 = 0;
          }
          fVar24 = (float)FUN_140443d50();
          *(double *)(lVar14 + 0x16f0) =
               (double)fVar24 * 0.017453292519943295 * (double)CONCAT44(uVar26,uVar25) + dVar19;
          fVar24 = (float)FUN_140443d50();
          *(double *)(lVar14 + 0x16f8) =
               (double)fVar24 * 0.017453292519943295 * (double)CONCAT44(uVar26,uVar25) +
               *(double *)(lVar14 + 0x16f8);
        }
        else {
          fVar24 = (float)FUN_140443d50(lVar15,0x41a00000);
          fVar18 = local_178;
          if (5.0 <= fVar24) {
            fVar18 = 100.0;
LAB_1405012e1:
            if (fVar24 <= fVar18) {
              fVar18 = fVar24;
            }
          }
LAB_1405012e5:
          iVar9 = (int)fVar18;
          *(int *)(lVar14 + 0x1d2c) = iVar9;
        }
        if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
           (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) {
          iVar9 = iVar9 / 3;
          *(int *)(lVar14 + 0x1d2c) = iVar9;
        }
        uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
        if ((float)uVar8 * 2.3283064e-10 < DAT_14075f874) {
          fVar24 = (float)FUN_140443d50();
          fVar18 = *(float *)(lVar14 + 0x11f8) / 317.8284;
          if (fVar18 < 0.0) {
            fVar18 = (float)FUN_1405eeca0();
          }
          else {
            fVar18 = SQRT(fVar18);
          }
          iVar10 = (int)(fVar24 * fVar18);
          if (-1 < iVar10) {
            if (1000 < iVar10) {
              iVar10 = 1000;
            }
            *(int *)(lVar14 + 0x1d38) = iVar10;
            if (10 < iVar10) {
              iVar9 = iVar9 + iVar10;
              *(int *)(lVar14 + 0x1d2c) = iVar9;
              *(ulonglong *)(lVar14 + 0x11c0) = *(ulonglong *)(lVar14 + 0x11c0) | 0x1000;
              goto LAB_1405014bc;
            }
          }
          *(undefined4 *)(lVar14 + 0x1d38) = 0;
        }
LAB_1405014bc:
        if (0 < iVar9) {
          iVar9 = iVar9 + 1;
          *(int *)(lVar14 + 0x1d2c) = iVar9;
        }
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + iVar9;
        *param_5 = *param_5 + 1;
      }
      else {
        iVar16 = iVar16 + -1;
        if (DAT_14075c95d != '\0') {
          uVar21 = FUN_1404cc850();
          uVar21 = FUN_1404cc850(uVar21,lVar14 + 0x11a8,lVar14 + 0x11b9);
          FUN_1404cc850(uVar21,lVar14 + 0x11b0,lVar14 + 0x11ba);
        }
        FUN_1404cfcf0(lVar14);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < local_194);
  }
  *(int *)(param_2 + 0x1d2c) = local_190 + iVar16;
  *(int *)(param_2 + 0x1d34) = *(int *)(param_1 + 0xac) + *param_5 + -1;
  if (0 < *param_5) {
    *(undefined4 *)((longlong)*param_5 * 0x37a0 + -0x1a84 + param_4) = 0xffffffff;
  }
  if (*(int *)(param_2 + 0x1d2c) == 0) {
    *(undefined4 *)(param_2 + 0x1d20) = 0xffffffff;
  }
  lVar15 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar15 + 0x24) = uVar1;
  *(undefined4 *)(lVar15 + 0x20) = uVar2;
  return;
}



/* 140501620  FUN_140501620  size=862 */

/* [analysis] engine; 862 bytes, 169 instrs, 17 branches; callers: 1, callees: 10 */

void FUN_140501620(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  
  iVar4 = 0;
  fVar7 = 0.0;
  uVar6 = *(undefined4 *)(param_2 + 0x11f8);
  uVar1 = *(undefined4 *)(param_2 + 0x1618);
  do {
    if (1.0 <= fVar7) break;
    fVar7 = (float)FUN_1404d7840(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0x1110);
    uVar2 = *(undefined4 *)(param_2 + 0x1838);
    uVar3 = *(undefined4 *)(param_2 + 0x1250);
    fVar7 = (*(float *)(param_2 + 0x11f8) / ((fVar7 / 6371.0) * (fVar7 / 6371.0))) * 9.80665;
    FUN_1401aa3a0(param_2 + 0x1468,uVar3,uVar2,uVar5,fVar7,uVar1,0);
    FUN_1401aa3a0(param_2 + 0x1468,uVar3,uVar2,uVar5,fVar7,uVar1,1);
    FUN_1401aa3a0(param_2 + 0x1468,uVar3,uVar2,uVar5,fVar7,uVar1,2);
    fVar7 = (float)FUN_1401ab040(param_2 + 0x1468);
    if (fVar7 < 1.0) {
      *(float *)(param_2 + 0x11f8) = fVar7 * *(float *)(param_2 + 0x11f8);
      uVar5 = FUN_1404df8a0(param_2);
      *(undefined4 *)(param_2 + 0x1110) = uVar5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  *(undefined4 *)(param_2 + 0x11f8) = uVar6;
  uVar6 = FUN_1404df8a0(param_2,uVar6);
  *(undefined4 *)(param_2 + 0x1110) = uVar6;
  *(undefined4 *)(param_2 + 0x3c) = 10;
  if (iVar4 == 10) {
    fVar7 = 1.0 - fVar7;
  }
  else {
    fVar7 = 0.0;
  }
  FUN_140449bb0(param_2 + 0x17d0,param_2,*(undefined4 *)(param_2 + 0x1618));
  FUN_140505680(param_1,param_2,0,0);
  FUN_140508600(param_1,param_2,0);
  if (((((*(uint *)(param_2 + 0x11c0) >> 8 & 1) == 0) && ((*(uint *)(param_1 + 0x198) & 0x800) == 0)
       ) && ((0.001 < *(float *)(param_2 + 0x1824) ||
             (0.2 < *(float *)(param_2 + 0x11f8) || *(float *)(param_2 + 0x11f8) == 0.2)))) &&
     (*(double *)(param_2 + 0x164c) <= 30.0)) {
    FUN_1404543d0(param_2 + 0x1c04,param_1,param_2);
  }
  if (((((*(byte *)(param_2 + 0x11c0) & 0x80) == 0) && (fVar7 <= 0.0)) &&
      (1000.0 < *(float *)(param_2 + 0x1248) || *(float *)(param_2 + 0x1248) == 1000.0)) &&
     ((5 < *(int *)(param_2 + 0x3c) || (0.01 < *(float *)(param_2 + 0x1828))))) {
    FUN_140485f70(param_2 + 0x1b9c,param_2,fVar7);
  }
  if ((*(int *)(param_2 + 0x20) == 5) || (*(int *)(param_2 + 0x20) == 7)) {
    uVar6 = 5;
    if (*(int *)(param_2 + 0x3c) == 0) {
      uVar6 = 7;
    }
    *(undefined4 *)(param_2 + 0x20) = uVar6;
  }
  FUN_1404d6400(param_2);
  return;
}



/* 140501990  FUN_140501990  size=1477 */

/* [analysis] engine; 1477 bytes, 287 instrs, 42 branches; callers: 1, callees: 15 */

void FUN_140501990(longlong param_1,longlong param_2,longlong param_3,float param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  float fVar11;
  
  if (*(float *)(param_2 + 0x1614) == -1e+38) {
    uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
    *(float *)(param_2 + 0x1614) =
         (1.05 - (float)uVar1 * 0.1 * 2.3283064e-10) * *(float *)(param_3 + 0x1614);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
    *(float *)(param_2 + 0x1610) =
         (1.2 - (float)uVar1 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1610);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0(param_2);
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  if (*(float *)(param_2 + 0x1618) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  if ((*(uint *)(param_3 + 0x11c0) >> 0x1c & 1) != 0) {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x10000000;
  }
  if (*(int *)(param_2 + 0x20) != 5) {
    if ((*(uint *)(param_2 + 0x11c0) >> 0xd & 1) == 0) {
      uVar5 = 0xc0f00000;
      uVar8 = 0xc1300000;
      uVar4 = 0xc0a66666;
    }
    else {
      uVar5 = 0xc1400000;
      uVar8 = 0xc1780000;
      uVar4 = 0xc1080000;
    }
    uVar5 = FUN_140443fd0(uVar5,0x40200000,uVar8,uVar4);
    uVar4 = FUN_1405eca10(0x41200000,uVar5);
    *(undefined4 *)(param_2 + 0x11f8) = uVar4;
    FUN_1401aa500(param_2 + 0x1468,param_2,0,0);
    uVar4 = FUN_1404c8990(param_2,0.5 < *(float *)(param_2 + 0x1470));
    goto LAB_140501db8;
  }
  fVar2 = *(float *)(param_3 + 0x11f8);
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar11 = (float)uVar1 * 2.3283064e-10;
  if (fVar2 <= 7.0) {
    if ((0.0 < *(float *)(param_3 + 0x146c) + *(float *)(param_3 + 0x1468)) ||
       (*(float *)(param_3 + 0x1470) < 0.1)) {
      fVar3 = 6.0;
    }
    else {
      fVar3 = 1.0;
    }
    if (fVar2 <= fVar3) {
      if (DAT_14075f8fc < fVar11) {
        if (DAT_14075f904 < fVar11) goto LAB_140501c97;
        uVar4 = 0x3dcccccd;
        uVar9 = 0x3a83126f;
        uVar8 = 0x3c23d70a;
        uVar5 = 0x3ca3d70a;
      }
      else {
        uVar9 = 0x3c23d70a;
        uVar4 = 0x3f800000;
        uVar8 = 0x3e99999a;
        uVar5 = 0x3f000000;
      }
      FUN_140443fd0(uVar5,uVar8,uVar9,uVar4);
    }
LAB_140501c97:
    *(undefined4 *)(param_2 + 0x11f8) = 0xfe967699;
    uVar5 = FUN_140443fd0(0xbfd9999a,0x3f800000,0xc0a66666,0xbf000000);
    fVar2 = (float)FUN_1405eca10(0x41200000,uVar5);
    *(float *)(param_2 + 0x11f8) = fVar2;
    fVar11 = *(float *)(param_3 + 0x11f8) * 0.3;
LAB_140501cea:
    fVar11 = fVar11 * param_4;
LAB_140501cef:
    fVar11 = fVar11 * fVar2;
  }
  else {
    if (DAT_14075f900 < fVar11) {
      uVar5 = FUN_140443d50(0xbfd9999a,0x3f800000);
      fVar2 = (float)FUN_1405eca10(0x41200000,uVar5);
      *(float *)(param_2 + 0x11f8) = fVar2;
      if (DAT_14075f908 < fVar11) {
        fVar11 = *(float *)(param_3 + 0x11f8) / 317.8284;
        goto LAB_140501cea;
      }
      fVar11 = (*(float *)(param_3 + 0x11f8) * 10.0) / 317.8284;
      goto LAB_140501cef;
    }
    fVar11 = (float)FUN_140443fd0(0x3e4ccccd,0x3e99999a,0x3c23d70a,0x3f800000);
    fVar11 = fVar11 * fVar2;
  }
  *(float *)(param_2 + 0x11f8) = fVar11;
  FUN_1401aa500(param_2 + 0x1468,param_2,0,0);
  uVar4 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
LAB_140501db8:
  *(undefined4 *)(param_2 + 0x1110) = uVar4;
  FUN_1404caea0(param_2);
  if (*(float *)(param_2 + 0x1110) == -1e+38) {
    uVar4 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
    *(undefined4 *)(param_2 + 0x1110) = uVar4;
  }
  dVar6 = *(double *)(param_2 + 0x163c);
  if (dVar6 == -9.999999680285692e+37) {
    dVar6 = (double)FUN_140441d10(0,0x4014000000000000);
    dVar6 = dVar6 + *(double *)(param_2 + 0x16f8) * 57.29577951308232;
    *(double *)(param_2 + 0x163c) = dVar6;
  }
  dVar7 = *(double *)(param_2 + 0x1634);
  if (dVar7 == -9.999999680285692e+37) {
    dVar7 = (double)FUN_140441d10(0,0x4044000000000000);
    dVar7 = dVar7 + *(double *)(param_2 + 0x16f0) * 57.29577951308232;
  }
  dVar10 = *(double *)(param_2 + 0x1644);
  if (dVar10 == -9.999999680285692e+37) {
    dVar10 = 0.0;
  }
  *(double *)(param_2 + 0x1634) = dVar7 * 0.017453292519943295;
  *(double *)(param_2 + 0x163c) = dVar6 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar10 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    FUN_14050a5f0(*(float *)(param_2 + 0x1210),param_2);
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
    FUN_14050a340(*(double *)(param_2 + 0x164c),param_2);
    FUN_140509e60(param_1,param_2,param_3,0);
  }
  FUN_1405099c0(param_1,param_2,param_3,0);
  FUN_140512d50(param_1,param_2);
  return;
}



/* 140501f60  FUN_140501f60  size=1285 */

/* [analysis] engine; 1285 bytes, 268 instrs, 37 branches; callers: 2, callees: 13 */

void FUN_140501f60(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  
  if (*(float *)(param_2 + 0x1614) == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    *(float *)(param_2 + 0x1614) =
         (1.2 - (float)uVar4 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1614);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    *(float *)(param_2 + 0x1610) =
         (1.2 - (float)uVar4 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1610);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0(param_2);
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  fVar8 = *(float *)(param_2 + 0x1618);
  if (fVar8 == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  uVar5 = FUN_140504e10(fVar8,param_2,param_4);
  fVar8 = DAT_14075f90c;
  uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
  if ((float)uVar4 * 2.3283064e-10 < fVar8) {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x10000000;
  }
  FUN_1401aa500(param_2 + 0x1468,param_2,0,uVar5);
  uVar5 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
  *(undefined4 *)(param_2 + 0x1110) = uVar5;
  FUN_1404caea0(param_2);
  if (2000.0 < *(float *)(param_2 + 0x1110)) {
    *(undefined4 *)(param_2 + 0x20) = 4;
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 6;
    dVar9 = *(double *)(param_2 + 0x16e0) / 4.84813681109536e-06;
    dVar9 = dVar9 * dVar9 * dVar9;
    if (10.0 <= dVar9) {
      dVar9 = 10.0;
    }
    uVar4 = ((int)dVar9 * 1000) / 3;
    if (uVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
      uVar6 = uVar6 % uVar4;
    }
    iVar7 = uVar6 + 100;
    *(int *)(param_2 + 0x1d3c) = iVar7;
    if ((*(uint *)(param_1 + 0x198) & 0x4000) != 0) {
      *(undefined4 *)(param_2 + 0x1d3c) = 0;
      iVar7 = 0;
    }
    if (1000 < *(int *)(param_1 + 0xbc) + iVar7) {
      iVar7 = 1000 - *(int *)(param_1 + 0xbc);
      *(int *)(param_2 + 0x1d3c) = iVar7;
    }
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + iVar7;
  }
  dVar9 = *(double *)(param_2 + 0x163c);
  if (dVar9 == -9.999999680285692e+37) {
    dVar9 = (double)FUN_140441d10(0,0x4014000000000000);
    dVar9 = dVar9 + *(double *)(param_2 + 0x16f8) * 57.29577951308232;
    *(double *)(param_2 + 0x163c) = dVar9;
  }
  dVar11 = *(double *)(param_2 + 0x1634);
  if (dVar11 == -9.999999680285692e+37) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    if (0.2 <= (float)uVar4 * 2.3283064e-10) {
      uVar10 = 0x4044000000000000;
    }
    else {
      uVar10 = 0x4066800000000000;
    }
    dVar11 = (double)FUN_140441d10(0,uVar10);
    dVar11 = dVar11 + *(double *)(param_2 + 0x16f0) * 57.29577951308232;
  }
  dVar12 = *(double *)(param_2 + 0x1644);
  if (dVar12 == -9.999999680285692e+37) {
    dVar12 = 0.0;
  }
  *(double *)(param_2 + 0x163c) = dVar9 * 0.017453292519943295;
  *(double *)(param_2 + 0x1634) = dVar11 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar12 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    FUN_14050a5f0(*(float *)(param_2 + 0x1210),param_2);
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  if ((*(byte *)(param_2 + 0x165c) & 1) == 0) {
    uVar5 = SUB84(*(double *)(param_2 + 0x164c),0);
    if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
      if ((*(int *)(param_2 + 0x20) != 9) ||
         (uVar5 = 0x43480000,
         200.0 < *(float *)(param_2 + 0x1110) || *(float *)(param_2 + 0x1110) == 200.0)) {
        FUN_14050a340(uVar5,param_2);
        FUN_140509e60(param_1,param_2,param_3,0);
      }
      else {
        fVar8 = (float)FUN_140443fd0(0x40000000,0x3fc00000,0x3dcccccd,0x41a00000);
        *(double *)(param_2 + 0x164c) = (double)fVar8;
      }
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    uVar3 = DAT_140855488._4_4_;
    uVar2 = (undefined4)DAT_140855488;
    uVar1 = DAT_140855480._4_4_;
    uVar5 = (undefined4)DAT_140855480;
    *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
    *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    *(undefined4 *)(param_2 + 0x1624) = uVar5;
    *(undefined4 *)(param_2 + 0x1628) = uVar1;
    *(undefined4 *)(param_2 + 0x162c) = uVar2;
    *(undefined4 *)(param_2 + 0x1630) = uVar3;
  }
  FUN_1405099c0(param_1,param_2,param_3,0);
  FUN_140512d50(param_1,param_2);
  return;
}



/* 140502470  FUN_140502470  size=660 */

/* [analysis] engine; 660 bytes, 142 instrs, 29 branches; callers: 1, callees: 3 */

void FUN_140502470(undefined8 param_1,longlong param_2)

{
  double *pdVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar9 = *(double *)(param_2 + 0x16f0);
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  uVar2 = *(undefined4 *)(lVar4 + 0x24);
  uVar3 = *(undefined4 *)(lVar4 + 0x20);
  *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(param_2 + 0x4c);
  if (dVar9 == -9.999999680285692e+37) {
    *(undefined8 *)(param_2 + 0x16f0) = 0;
  }
  if (*(double *)(param_2 + 0x16f8) == -9.999999680285692e+37) {
    *(undefined8 *)(param_2 + 0x16f8) = 0;
  }
  if ((*(double *)(param_2 + 0x1710) == 0.0) && (*(double *)(param_2 + 0x1718) == 0.0)) {
    FUN_1401cfc50();
  }
  dVar9 = *(double *)(param_2 + 0x163c);
  if (dVar9 == -9.999999680285692e+37) {
    if ((((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf) < 2) &&
       ((*(byte *)(param_2 + 0x165c) & 1) != 0)) {
      dVar9 = 0.0;
    }
    else {
      dVar9 = *(double *)(param_2 + 0x16f8) * 57.29577951308232;
    }
  }
  pdVar1 = (double *)(param_2 + 0x1634);
  dVar8 = *pdVar1;
  if (dVar8 == -9.999999680285692e+37) {
    if ((((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf) < 2) &&
       ((*(byte *)(param_2 + 0x165c) & 1) != 0)) {
      *pdVar1 = 0.0;
      dVar8 = 0.0;
    }
    else {
      dVar8 = *(double *)(param_2 + 0x16f0) * 57.29577951308232;
      *pdVar1 = dVar8;
    }
  }
  dVar10 = *(double *)(param_2 + 0x1644);
  if (dVar10 == -9.999999680285692e+37) {
    dVar10 = 0.0;
  }
  *(double *)(param_2 + 0x1634) = dVar8 * 0.017453292519943295;
  *(double *)(param_2 + 0x163c) = dVar9 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar10 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1210) = 0x3ecccccd;
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1214) = 0x44160000;
  }
  if ((*(uint *)(param_2 + 0x165c) & 1) == 0) {
    if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
      *(uint *)(param_2 + 0x165c) = *(uint *)(param_2 + 0x165c) | 1;
      *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    uVar7 = DAT_140855488._4_4_;
    uVar6 = (undefined4)DAT_140855488;
    uVar5 = DAT_140855480._4_4_;
    *(undefined4 *)(param_2 + 0x1624) = (undefined4)DAT_140855480;
    *(undefined4 *)(param_2 + 0x1628) = uVar5;
    *(undefined4 *)(param_2 + 0x162c) = uVar6;
    *(undefined4 *)(param_2 + 0x1630) = uVar7;
    if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
      *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
      *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    }
  }
  FUN_1404d6850(param_2);
  FUN_1404d6400(param_2);
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar4 + 0x24) = uVar2;
  *(undefined4 *)(lVar4 + 0x20) = uVar3;
  return;
}



/* 140502710  FUN_140502710  size=1934 */

/* [analysis] engine; 1934 bytes, 424 instrs, 74 branches; callers: 2, callees: 23 */

void FUN_140502710(longlong param_1,longlong param_2,longlong param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  
  fVar9 = *(float *)(param_2 + 0x1614);
  iVar2 = *(int *)(param_2 + 0x48);
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  uVar10 = *(undefined4 *)(param_2 + 0x4c);
  uVar3 = *(undefined4 *)(lVar5 + 0x24);
  uVar4 = *(undefined4 *)(lVar5 + 0x20);
  *(int *)(lVar5 + 0x24) = iVar2;
  *(undefined4 *)(lVar5 + 0x20) = uVar10;
  if (fVar9 == -1e+38) {
    uVar7 = iVar2 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar5 + 0x24) = uVar7;
    *(float *)(param_2 + 0x1614) =
         (1.2 - (float)uVar7 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1614);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    *(float *)(param_2 + 0x1610) =
         (1.2 - (float)uVar7 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1610);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0(param_2);
  }
  else {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x100000;
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  if (*(float *)(param_2 + 0x1618) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
  fVar9 = (float)FUN_1405eca10(0x41200000,(float)uVar7 * 11.4 * 2.3283064e-10 - 20.0);
  pfVar1 = (float *)(param_2 + 0x1468);
  *(float *)(param_2 + 0x11f8) = fVar9 * 317.8284;
  if (*(int *)(param_2 + 0x20) == 9) {
    FUN_1401aa500(pfVar1,param_2,0,0);
    uVar10 = FUN_1404c8990(param_2,*(int *)(param_2 + 0x20) == 9);
    *(undefined4 *)(param_2 + 0x1110) = uVar10;
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  else {
    FUN_1401aa500(pfVar1,param_2,0,0);
    uVar10 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
    *(undefined4 *)(param_2 + 0x1110) = uVar10;
    if (2 < *(int *)(param_2 + 0x20)) {
      if (*(int *)(param_2 + 0x20) == 3) {
        if (((*(uint *)(param_2 + 0x1620) & 0x7800) != 0x3800) ||
           (uVar10 = 8, (*(uint *)(param_2 + 0x1620) & 0x780) < 0x380)) {
          uVar10 = 9;
        }
        *(undefined4 *)(param_2 + 0x3c) = uVar10;
      }
      else if (*(int *)(param_2 + 0x3c) == 10) {
        fVar9 = *(float *)(param_2 + 0x146c) + *pfVar1;
        if (fVar9 <= 0.0) {
          if ((173.0 < *(float *)(param_2 + 0x1248)) || (*(float *)(param_2 + 0x1470) <= 0.5)) {
            uVar11 = 0x43960000;
            uVar12 = 0x41a00000;
            uVar14 = 0x43820000;
            uVar16 = 0x43aa0000;
          }
          else {
            uVar12 = 0x41200000;
            uVar11 = 0x43480000;
            uVar14 = 0x43340000;
            uVar16 = 0x435c0000;
          }
          fVar9 = (float)FUN_140443fd0(uVar11,uVar12,uVar14,uVar16);
          if (fVar9 < *(float *)(param_2 + 0x1110) || fVar9 == *(float *)(param_2 + 0x1110)) {
            cVar6 = FUN_1401ab690(pfVar1);
            if (cVar6 != '\0') {
              *(undefined4 *)(param_2 + 0x3c) = 1;
            }
            cVar6 = FUN_1401ab650();
            if (cVar6 != '\0') {
              *(undefined4 *)(param_2 + 0x3c) = 2;
            }
            cVar6 = FUN_1401ab610();
            if (cVar6 != '\0') {
              *(undefined4 *)(param_2 + 0x3c) = 3;
            }
            if ((*pfVar1 + *(float *)(param_2 + 0x146c) <= 0.0) &&
               (0.1 <= *(float *)(param_2 + 0x1470))) {
              *(undefined4 *)(param_2 + 0x3c) = 4;
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x3c) = 0;
          }
        }
        else {
          *(uint *)(param_2 + 0x3c) = (0.25 < fVar9) + 5;
        }
      }
    }
  }
  dVar15 = *(double *)(param_2 + 0x163c);
  if (dVar15 == -9.999999680285692e+37) {
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    dVar15 = (double)((float)uVar7 * 360.0 * 2.3283064e-10);
    *(double *)(param_2 + 0x163c) = dVar15;
  }
  dVar17 = *(double *)(param_2 + 0x1634);
  if (dVar17 == -9.999999680285692e+37) {
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    dVar17 = (double)((float)uVar7 * 360.0 * 2.3283064e-10);
  }
  dVar13 = *(double *)(param_2 + 0x1644);
  if (dVar13 == -9.999999680285692e+37) {
    dVar13 = 0.0;
  }
  *(double *)(param_2 + 0x163c) = dVar15 * 0.017453292519943295;
  *(double *)(param_2 + 0x1634) = dVar17 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar13 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    FUN_14050a5f0(*(float *)(param_2 + 0x1210),param_2);
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
    if ((*(int *)(param_2 + 0x20) != 9) ||
       (200.0 < *(float *)(param_2 + 0x1110) || *(float *)(param_2 + 0x1110) == 200.0)) {
      FUN_14050a340(*(double *)(param_2 + 0x164c),param_2);
      FUN_140509e60(param_1,param_2,param_3,0);
    }
    else {
      fVar9 = (float)FUN_140443fd0(0x40000000,0x3fc00000,0x3dcccccd,0x41a00000);
      *(double *)(param_2 + 0x164c) = (double)fVar9;
    }
  }
  FUN_1405099c0(param_1,param_2,param_3,0);
  FUN_140512d50(param_1,param_2);
  if (*(int *)(param_2 + 0x20) == 9) {
    FUN_140486280(param_2 + 0x1b9c,param_2);
  }
  FUN_1404d6850(param_2);
  *(undefined8 *)(param_2 + 0x17e0) = 0;
  puVar8 = (undefined1 *)(param_2 + 0x17d0);
  if (0xf < *(ulonglong *)(param_2 + 0x17e8)) {
    puVar8 = *(undefined1 **)(param_2 + 0x17d0);
  }
  *puVar8 = 0;
  *(undefined8 *)(param_2 + 0x17f0) = 0;
  *(undefined8 *)(param_2 + 0x181c) = 0;
  *(undefined8 *)(param_2 + 0x1814) = 0;
  *(undefined8 *)(param_2 + 0x180c) = 0;
  *(undefined8 *)(param_2 + 0x183c) = 0;
  *(undefined8 *)(param_2 + 0x1830) = 0;
  *(undefined8 *)(param_2 + 0x1828) = 0;
  *(undefined4 *)(param_2 + 0x1824) = 0;
  *(undefined8 *)(param_2 + 0x1844) = 0;
  *(undefined8 *)(param_2 + 0x1800) = 0;
  *(undefined8 *)(param_2 + 0x17f8) = 0;
  *(undefined4 *)(param_2 + 0x1808) = 0x3f800000;
  FUN_1404cabf0(param_2);
  FUN_140448ef0(param_2 + 0x17d0,param_2);
  FUN_1404d6850(param_2);
  FUN_1405057e0(param_1,param_2,0,0);
  if (2 < *(int *)(param_2 + 0x20)) {
    if ((*(int *)(param_2 + 0x20) == 3) || (4 < *(int *)(param_2 + 0x3c))) {
      *(undefined4 *)(param_2 + 0x2c) = 7;
    }
    else {
      fVar9 = *(float *)(param_2 + 0x1828);
      if (fVar9 <= 1000.0) {
        if (fVar9 <= 10.0) {
          if (fVar9 <= 0.1) {
            if (fVar9 <= 0.001) {
              *(uint *)(param_2 + 0x2c) = (uint)(1e-06 < fVar9);
            }
            else {
              *(undefined4 *)(param_2 + 0x2c) = 2;
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x2c) = 3;
          }
        }
        else {
          *(undefined4 *)(param_2 + 0x2c) = 4;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x2c) = 5;
      }
    }
  }
  if ((*(int *)(param_2 + 0x3c) == 0) || (4 < *(int *)(param_2 + 0x3c))) {
    *(undefined4 *)(param_2 + 0x34) = 9;
  }
  else {
    *(uint *)(param_2 + 0x34) = (uint)(*(int *)(param_2 + 0x2c) != 0);
    if (*(char *)(param_2 + 0x11b9) != '\0') {
      if ((*(uint *)(param_2 + 0x15f8) & 1) == 0) {
        if (*(float *)(param_2 + 0x1114) * 0.1 < *(float *)(param_2 + 0x15e4)) {
          uVar7 = 4;
          if (*(float *)(param_2 + 0x15e4) <= *(float *)(param_2 + 0x1114) * 0.9) {
            uVar7 = 3;
          }
        }
        else {
          uVar7 = 2;
        }
      }
      else {
        uVar7 = ~(*(uint *)(param_2 + 0x15f8) >> 4) & 1 | 4;
      }
      fVar9 = *(float *)(param_2 + 0x1834);
      *(uint *)(param_2 + 0x34) = uVar7;
      if (fVar9 <= 600.0) {
        if (fVar9 <= 400.0) {
          if (fVar9 <= 273.0) {
            *(uint *)(param_2 + 0x30) = (uint)(195.0 < fVar9);
          }
          else {
            *(undefined4 *)(param_2 + 0x30) = 2;
          }
        }
        else {
          *(undefined4 *)(param_2 + 0x30) = 3;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
    }
  }
  FUN_1404cb030(param_2);
  FUN_140508600(param_1,param_2,0);
  FUN_1404d6400(param_2);
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar5 + 0x24) = uVar3;
  *(undefined4 *)(lVar5 + 0x20) = uVar4;
  return;
}



/* 140502eb0  FUN_140502eb0  size=866 */

/* [analysis] engine; 866 bytes, 193 instrs, 28 branches; callers: 1, callees: 14 */

void FUN_140502eb0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  
  dVar10 = *(double *)(param_2 + 0x16f0);
  iVar2 = *(int *)(param_2 + 0x48);
  lVar6 = *(longlong *)ThreadLocalStoragePointer;
  uVar3 = *(undefined4 *)(param_2 + 0x4c);
  uVar4 = *(undefined4 *)(lVar6 + 0x24);
  uVar5 = *(undefined4 *)(lVar6 + 0x20);
  *(int *)(lVar6 + 0x24) = iVar2;
  *(undefined4 *)(lVar6 + 0x20) = uVar3;
  if (dVar10 == -9.999999680285692e+37) {
    uVar9 = iVar2 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar6 + 0x24) = uVar9;
    *(double *)(param_2 + 0x16f0) =
         ((double)uVar9 * 3.0 * 2.3283064365386963e-10 - 1.5) * 0.017453292519943295;
  }
  if (*(double *)(param_2 + 0x16f8) == -9.999999680285692e+37) {
    uVar9 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar9;
    *(double *)(param_2 + 0x16f8) = (double)uVar9 * 6.283185307179586 * 2.3283064365386963e-10;
  }
  if ((*(double *)(param_2 + 0x1710) == 0.0) && (*(double *)(param_2 + 0x1718) == 0.0)) {
    FUN_1401cfc50(param_2 + 0x16c8);
  }
  dVar10 = *(double *)(param_2 + 0x163c);
  if (dVar10 == -9.999999680285692e+37) {
    dVar10 = *(double *)(param_2 + 0x16f8) * 57.29577951308232;
  }
  dVar1 = *(double *)(param_2 + 0x1634);
  if (dVar1 == -9.999999680285692e+37) {
    dVar1 = *(double *)(param_2 + 0x16f0) * 57.29577951308232;
  }
  dVar11 = *(double *)(param_2 + 0x1644);
  if (dVar11 == -9.999999680285692e+37) {
    dVar11 = 0.0;
  }
  *(double *)(param_2 + 0x1634) = dVar1 * 0.017453292519943295;
  *(double *)(param_2 + 0x163c) = dVar10 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar11 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    FUN_14050a5f0(*(float *)(param_2 + 0x1210),param_2);
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  if ((*(byte *)(param_2 + 0x165c) & 1) == 0) {
    if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
      FUN_14050a340(SUB84(*(double *)(param_2 + 0x164c),0),param_2);
      FUN_140509e60(param_1,param_2,param_3,1);
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    uVar8 = DAT_140855488._4_4_;
    uVar7 = (undefined4)DAT_140855488;
    uVar3 = DAT_140855480._4_4_;
    *(undefined4 *)(param_2 + 0x1624) = (undefined4)DAT_140855480;
    *(undefined4 *)(param_2 + 0x1628) = uVar3;
    *(undefined4 *)(param_2 + 0x162c) = uVar7;
    *(undefined4 *)(param_2 + 0x1630) = uVar8;
    if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
      *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
      *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    }
  }
  FUN_1405099c0(param_1,param_2,param_3,1);
  FUN_140512d50(param_1,param_2);
  FUN_1404d6850(param_2);
  FUN_140449bb0(param_2 + 0x17d0,param_2,*(undefined4 *)(param_2 + 0x1618));
  FUN_140505680(param_1,param_2,1,0);
  FUN_140508600(param_1,param_2,1);
  FUN_140507610(param_1,param_2,1);
  if ((-1 < (char)*(ulonglong *)(param_2 + 0x11c0)) &&
     (((*(ulonglong *)(param_2 + 0x11c0) >> 9 & 1) != 0 ||
      ((1000.0 < *(float *)(param_2 + 0x1248) || *(float *)(param_2 + 0x1248) == 1000.0 &&
       ((5 < *(int *)(param_2 + 0x3c) || (0.01 < *(float *)(param_2 + 0x1828))))))))) {
    FUN_140485f70(param_2 + 0x1b9c,param_2,0);
  }
  FUN_1404d6400(param_2);
  lVar6 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar6 + 0x24) = uVar4;
  *(undefined4 *)(lVar6 + 0x20) = uVar5;
  return;
}



/* 140503220  FUN_140503220  size=1362 */

/* [analysis] engine; 1362 bytes, 267 instrs, 38 branches; callers: 1, callees: 9 */

void FUN_140503220(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  fVar9 = *(float *)(param_2 + 0x1614);
  iVar1 = *(int *)(param_2 + 0x48);
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  uVar10 = *(undefined4 *)(param_2 + 0x4c);
  uVar2 = *(undefined4 *)(lVar4 + 0x24);
  uVar3 = *(undefined4 *)(lVar4 + 0x20);
  *(int *)(lVar4 + 0x24) = iVar1;
  *(undefined4 *)(lVar4 + 0x20) = uVar10;
  if (fVar9 == -1e+38) {
    uVar7 = iVar1 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar4 + 0x24) = uVar7;
    *(float *)(param_2 + 0x1614) =
         (1.05 - (float)uVar7 * 0.1 * 2.3283064e-10) * *(float *)(param_3 + 0x1614);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    *(float *)(param_2 + 0x1610) =
         (1.2 - (float)uVar7 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1610);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0(param_2);
  }
  else {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x100000;
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  if (*(float *)(param_2 + 0x1618) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  if ((*(uint *)(param_3 + 0x11c0) >> 0x1c & 1) != 0) {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x10000000;
  }
  bVar5 = *(float *)(param_2 + 0x11f8) != -1e+38;
  bVar6 = *(float *)(param_2 + 0x1110) != -1e+38;
  if ((bVar5) || (bVar6)) {
    FUN_1404cbd60(param_2);
    FUN_1401aa500(param_2 + 0x1468,param_2,1,0);
    if (!bVar6) {
      uVar10 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
      *(undefined4 *)(param_2 + 0x1110) = uVar10;
    }
    if (!bVar5) {
      uVar10 = FUN_1404cbfa0(param_2,*(undefined4 *)(param_2 + 0x1110));
      *(undefined4 *)(param_2 + 0x11f8) = uVar10;
    }
    goto LAB_1405036f8;
  }
  if (*(int *)(param_2 + 0x20) != 5) {
    if ((*(uint *)(param_2 + 0x11c0) >> 0xd & 1) == 0) {
      uVar10 = 0xc0f00000;
      uVar11 = 0xc1300000;
      uVar12 = 0xc0a66666;
    }
    else {
      uVar10 = 0xc1400000;
      uVar11 = 0xc1780000;
      uVar12 = 0xc1080000;
    }
    uVar10 = FUN_140443fd0(uVar10,0x40200000,uVar11,uVar12);
    uVar10 = FUN_1405eca10(0x41200000,uVar10);
    *(undefined4 *)(param_2 + 0x11f8) = uVar10;
    FUN_1401aa500(param_2 + 0x1468,param_2,1,0);
    uVar10 = FUN_1404c8990(param_2,0.5 < *(float *)(param_2 + 0x1470));
    *(undefined4 *)(param_2 + 0x1110) = uVar10;
    goto LAB_1405036f8;
  }
  uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
  fVar13 = (float)uVar7 * 2.3283064e-10;
  fVar9 = *(float *)(param_3 + 0x11f8);
  if (fVar9 <= 7.0) {
    if (DAT_14075f8fc < fVar13) {
      if (DAT_14075f904 < fVar13) {
        uVar10 = FUN_140443fd0(0xbfd9999a,0x3f800000,0xc0a66666,0xbf000000);
        fVar9 = (float)FUN_1405eca10(0x41200000,uVar10);
        *(float *)(param_2 + 0x11f8) = fVar9;
        fVar8 = *(float *)(param_3 + 0x11f8) * 0.3;
        goto LAB_1405035ca;
      }
      fVar8 = (float)FUN_140443fd0(0x3ca3d70a,0x3c23d70a,0x3a83126f,0x3dcccccd);
      fVar8 = fVar8 * fVar9;
    }
    else {
      fVar8 = (float)FUN_140443fd0(0x3f000000,0x3e99999a,0x3c23d70a,0x3f800000);
      fVar8 = fVar8 * fVar9;
    }
  }
  else if (DAT_14075f900 < fVar13) {
    uVar10 = FUN_140443fd0(0xbfd9999a,0x3f800000,0xc0a66666,0xbf000000);
    fVar9 = (float)FUN_1405eca10(0x41200000,uVar10);
    *(float *)(param_2 + 0x11f8) = fVar9;
    fVar8 = *(float *)(param_3 + 0x11f8);
    if (fVar13 <= DAT_14075f908) {
      fVar8 = fVar8 * 10.0;
    }
    fVar8 = fVar8 / 317.8284;
LAB_1405035ca:
    fVar8 = fVar8 * fVar9;
  }
  else {
    fVar8 = (float)FUN_140443fd0(0x3e4ccccd,0x3e99999a,0x3c23d70a,0x3f800000);
    fVar8 = fVar8 * fVar9;
  }
  *(float *)(param_2 + 0x11f8) = fVar8;
  FUN_1401aa500(param_2 + 0x1468,param_2,1,0);
  uVar10 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
  *(undefined4 *)(param_2 + 0x1110) = uVar10;
LAB_1405036f8:
  FUN_1404caea0(param_2);
  if (*(float *)(param_2 + 0x1110) == -1e+38) {
    uVar10 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
    *(undefined4 *)(param_2 + 0x1110) = uVar10;
  }
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar4 + 0x24) = uVar2;
  *(undefined4 *)(lVar4 + 0x20) = uVar3;
  return;
}



/* 140503780  FUN_140503780  size=971 */

/* [analysis] engine; 971 bytes, 219 instrs, 29 branches; callers: 2, callees: 14 */

void FUN_140503780(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  
  iVar9 = *(int *)(param_2 + 0x48);
  lVar3 = *(longlong *)ThreadLocalStoragePointer;
  uVar1 = *(undefined4 *)(lVar3 + 0x24);
  uVar2 = *(undefined4 *)(lVar3 + 0x20);
  *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(param_2 + 0x4c);
  *(int *)(lVar3 + 0x24) = iVar9;
  if ((param_4 == '\0') && (*(int *)(param_2 + 0x20) == 6)) {
    dVar10 = *(double *)(param_2 + 0x16e0) / 4.84813681109536e-06;
    dVar10 = dVar10 * dVar10 * dVar10;
    if (10.0 <= dVar10) {
      dVar10 = 10.0;
    }
    uVar8 = ((int)dVar10 * 1000) / 3;
    if (uVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = iVar9 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar3 + 0x24) = uVar7;
      uVar7 = uVar7 % uVar8;
    }
    iVar9 = uVar7 + 100;
    *(int *)(param_2 + 0x1d3c) = iVar9;
    if ((*(uint *)(param_1 + 0x198) & 0x4000) != 0) {
      *(undefined4 *)(param_2 + 0x1d3c) = 0;
      iVar9 = 0;
    }
    if (1000 < *(int *)(param_1 + 0xbc) + iVar9) {
      iVar9 = 1000 - *(int *)(param_1 + 0xbc);
      *(int *)(param_2 + 0x1d3c) = iVar9;
    }
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + iVar9;
  }
  dVar10 = *(double *)(param_2 + 0x163c);
  if (dVar10 == -9.999999680285692e+37) {
    dVar10 = (double)FUN_140441d10(0,0x4014000000000000);
    dVar10 = dVar10 + *(double *)(param_2 + 0x16f8) * 57.29577951308232;
    *(double *)(param_2 + 0x163c) = dVar10;
  }
  dVar12 = *(double *)(param_2 + 0x1634);
  if (dVar12 == -9.999999680285692e+37) {
    uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
    if (0.2 <= (float)uVar8 * 2.3283064e-10) {
      uVar11 = 0x4044000000000000;
    }
    else {
      uVar11 = 0x4066800000000000;
    }
    dVar12 = (double)FUN_140441d10(0,uVar11);
    dVar12 = dVar12 + *(double *)(param_2 + 0x16f0) * 57.29577951308232;
  }
  dVar13 = *(double *)(param_2 + 0x1644);
  if (dVar13 == -9.999999680285692e+37) {
    dVar13 = 0.0;
  }
  *(double *)(param_2 + 0x163c) = dVar10 * 0.017453292519943295;
  *(double *)(param_2 + 0x1634) = dVar12 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = dVar13 * 0.017453292519943295;
  if (*(float *)(param_2 + 0x1210) == -1e+38) {
    FUN_14050a5f0(*(float *)(param_2 + 0x1210),param_2);
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  if ((*(byte *)(param_2 + 0x165c) & 1) == 0) {
    if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
      FUN_14050a340(SUB84(*(double *)(param_2 + 0x164c),0),param_2);
      FUN_140509e60(param_1,param_2,param_3,param_4);
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    uVar6 = DAT_140855488._4_4_;
    uVar5 = (undefined4)DAT_140855488;
    uVar4 = DAT_140855480._4_4_;
    *(undefined4 *)(param_2 + 0x1624) = (undefined4)DAT_140855480;
    *(undefined4 *)(param_2 + 0x1628) = uVar4;
    *(undefined4 *)(param_2 + 0x162c) = uVar5;
    *(undefined4 *)(param_2 + 0x1630) = uVar6;
    if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
      *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
      *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    }
  }
  FUN_1405099c0(param_1,param_2,param_3,param_4);
  FUN_140512d50(param_1,param_2);
  FUN_1404d6850(param_2);
  FUN_140449bb0(param_2 + 0x17d0,param_2,*(undefined4 *)(param_2 + 0x1618));
  FUN_140505680(param_1,param_2,param_4,0);
  FUN_140508600(param_1,param_2,param_4);
  FUN_140507610(param_1,param_2,param_4);
  if ((-1 < (char)*(ulonglong *)(param_2 + 0x11c0)) &&
     (((param_4 != '\0' && ((*(ulonglong *)(param_2 + 0x11c0) >> 9 & 1) != 0)) ||
      ((1000.0 < *(float *)(param_2 + 0x1248) || *(float *)(param_2 + 0x1248) == 1000.0 &&
       ((5 < *(int *)(param_2 + 0x3c) || (0.01 < *(float *)(param_2 + 0x1828))))))))) {
    FUN_140485f70(param_2 + 0x1b9c,param_2,0);
  }
  FUN_1404d6400(param_2);
  lVar3 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar3 + 0x24) = uVar1;
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  return;
}



/* 140503b60  FUN_140503b60  size=1285 */

/* [analysis] engine; 1285 bytes, 273 instrs, 46 branches; callers: 2, callees: 12 */

void FUN_140503b60(longlong param_1,longlong param_2,longlong param_3,char param_4,
                  undefined4 param_5)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  ulonglong uVar11;
  double dVar12;
  float fVar13;
  
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  fVar10 = *(float *)(param_2 + 0x1614);
  iVar2 = *(int *)(param_2 + 0x48);
  uVar3 = *(undefined4 *)(lVar5 + 0x24);
  uVar9 = *(undefined4 *)(param_2 + 0x4c);
  *(int *)(lVar5 + 0x24) = iVar2;
  uVar4 = *(undefined4 *)(lVar5 + 0x20);
  *(undefined4 *)(lVar5 + 0x20) = uVar9;
  if (fVar10 == -1e+38) {
    uVar8 = iVar2 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar5 + 0x24) = uVar8;
    *(float *)(param_2 + 0x1614) =
         (1.2 - (float)uVar8 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1614);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    uVar8 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar8;
    *(float *)(param_2 + 0x1610) =
         (1.2 - (float)uVar8 * 0.4 * 2.3283064e-10) * *(float *)(param_3 + 0x1610);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0(param_2);
  }
  else {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x100000;
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  if (*(float *)(param_2 + 0x1618) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  fVar10 = DAT_14075f90c;
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  uVar8 = *(int *)(lVar5 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar5 + 0x24) = uVar8;
  if ((float)uVar8 * 2.3283064e-10 < fVar10) {
    *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x10000000;
  }
  bVar6 = *(float *)(param_2 + 0x11f8) != -1e+38;
  pfVar1 = (float *)(param_2 + 0x1110);
  bVar7 = *pfVar1 != -1e+38;
  if (param_4 == '\0') {
LAB_140503d9e:
    uVar9 = FUN_140504e10(lVar5,param_2,param_5);
    FUN_1401aa500(param_2 + 0x1468,param_2,param_4,uVar9);
    fVar10 = (float)FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
    *(float *)(param_2 + 0x1110) = fVar10;
    FUN_1404caea0(param_2);
    uVar9 = 4;
    if (*(float *)(param_2 + 0x1110) <= 2000.0) {
      uVar9 = 6;
    }
    *(undefined4 *)(param_2 + 0x20) = uVar9;
  }
  else {
    if (!bVar6) {
      if (*(float *)(param_2 + 0x11fc) == -1e+38) {
        if ((!bVar7) && (*(float *)(param_2 + 0x11c8) == -1e+38)) goto LAB_140503d9e;
      }
      else {
        FUN_1404ca460(param_2);
        bVar6 = true;
      }
    }
    iVar2 = *(int *)(param_2 + 0x20);
    if ((iVar2 == 8) || (iVar2 == 9)) {
      if (bVar6) {
        if (!bVar7) {
          if (iVar2 == 9) {
            fVar10 = 500.0;
          }
          else {
            fVar10 = 3000.0;
          }
          fVar10 = (float)FUN_1405eca10((*(float *)(param_2 + 0x11f8) * 5.972365e+24) /
                                        (fVar10 * 4.18879),0x3eaaaaab);
          *pfVar1 = fVar10 * 0.001;
        }
      }
      else {
        if (bVar7) {
          if (iVar2 == 9) {
            fVar10 = 500.0;
            dVar12 = (double)(*pfVar1 * 1000.0);
          }
          else {
            fVar10 = 3000.0;
            dVar12 = (double)(*pfVar1 * 1000.0);
          }
        }
        else {
          fVar10 = (float)FUN_1401d8300(*(undefined4 *)(param_3 + 0x1600),0x36a2ad2e);
          fVar10 = (float)FUN_1405eca10(0x41200000,(fVar10 - *(float *)(param_2 + 0x11c8)) * 0.4);
          fVar10 = fVar10 / *(float *)(param_2 + 0x11d4);
          if (fVar10 < 0.0) {
            fVar10 = (float)FUN_1405eeca0(fVar10);
          }
          else {
            fVar10 = SQRT(fVar10);
          }
          fVar13 = (fVar10 * 4.848137e-06) / 3.2407792e-14;
          if (iVar2 == 9) {
            fVar13 = fVar13 * 0.1;
            fVar10 = 500.0;
          }
          else {
            fVar10 = 3000.0;
          }
          *pfVar1 = fVar13;
          dVar12 = (double)(fVar13 * 1000.0);
        }
        dVar12 = (double)FUN_1405ec200(dVar12,0x4008000000000000);
        *(float *)(param_2 + 0x11f8) =
             (float)((dVar12 * (double)(fVar10 * 4.18879)) / 5.972365131085893e+24);
      }
      FUN_1401aa500(param_2 + 0x1468,param_2,param_4,0);
    }
    else {
      FUN_1404cbd60(param_2);
      FUN_1401aa500(param_2 + 0x1468,param_2,param_4,0);
      uVar11 = (ulonglong)(uint)*pfVar1;
      if (*pfVar1 == -1e+38) {
        uVar11 = FUN_1404df8a0(param_2,*(undefined4 *)(param_2 + 0x11f8));
        *pfVar1 = (float)uVar11;
      }
      if (*(float *)(param_2 + 0x11f8) == -1e+38) {
        uVar9 = FUN_1404cbfa0(param_2,uVar11);
        *(undefined4 *)(param_2 + 0x11f8) = uVar9;
        FUN_1404caea0(param_2);
        goto LAB_140503dfc;
      }
    }
    FUN_1404caea0(param_2);
  }
LAB_140503dfc:
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar5 + 0x24) = uVar3;
  *(undefined4 *)(lVar5 + 0x20) = uVar4;
  return;
}



/* 140504070  FUN_140504070  size=1316 */

/* [analysis] engine; 1316 bytes, 277 instrs, 35 branches; callers: 7, callees: 14 */

void FUN_140504070(longlong param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double dVar11;
  
  fVar8 = *(float *)(param_2 + 0x1210);
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  uVar3 = *(undefined4 *)(lVar5 + 0x24);
  uVar4 = *(undefined4 *)(lVar5 + 0x20);
  *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(param_2 + 0x4c);
  if (fVar8 == -1e+38) {
    FUN_14050a5f0();
  }
  if (*(float *)(param_2 + 0x1214) == -1e+38) {
    FUN_14050a520(*(float *)(param_2 + 0x1214),param_2);
  }
  dVar1 = *(double *)(param_2 + 0x163c);
  if (dVar1 == -9.999999680285692e+37) {
    if ((*(uint *)(param_2 + 0x1728) & 0xf) - 2 < 4) {
      fVar8 = (float)FUN_140443d50(0,0x40a00000);
      dVar1 = (double)fVar8 + *(double *)(param_2 + 0x16f8) / 0.017453292519943295;
    }
    else {
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      dVar1 = (double)((float)uVar7 * 360.0 * 2.3283064e-10);
    }
    *(double *)(param_2 + 0x163c) = dVar1;
  }
  dVar11 = *(double *)(param_2 + 0x1634);
  if (dVar11 == -9.999999680285692e+37) {
    if ((*(uint *)(param_2 + 0x1728) & 0xf) - 2 < 4) {
      fVar8 = (float)FUN_140443d50(0,0x41700000);
      dVar11 = (double)fVar8 + *(double *)(param_2 + 0x16f0) * 57.29577951308232;
    }
    else {
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      dVar11 = (double)((float)uVar7 * 360.0 * 2.3283064e-10);
    }
  }
  dVar2 = *(double *)(param_2 + 0x1644);
  uVar9 = SUB84(dVar2,0);
  uVar10 = (undefined4)((ulonglong)dVar2 >> 0x20);
  if (dVar2 == -9.999999680285692e+37) {
    uVar9 = 0;
    uVar10 = 0;
  }
  *(double *)(param_2 + 0x1634) = dVar11 * 0.017453292519943295;
  *(double *)(param_2 + 0x163c) = dVar1 * 0.017453292519943295;
  *(double *)(param_2 + 0x1644) = (double)CONCAT44(uVar10,uVar9) * 0.017453292519943295;
  if ((*(byte *)(param_2 + 0x165c) & 1) == 0) {
    if (*(double *)(param_2 + 0x164c) == -9.999999680285692e+37) {
      fVar8 = (float)FUN_1401ddee0(param_2 + 0x15fc);
      *(double *)(param_2 + 0x164c) = (double)fVar8;
      if ((double)fVar8 != -9.999999680285692e+37) {
        uVar7 = *(uint *)(param_2 + 0x1620) & 0x7800;
        if (((uVar7 < 0x2801) || (uVar7 == 0x4800)) &&
           (fVar8 = (float)FUN_1404c9a70(param_2), 0.1 < fVar8)) {
          uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          fVar8 = 1.0 - *(float *)(param_2 + 0x1210) * 1.5;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
          dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x1110),0),
                                        0x4008000000000000);
          fVar8 = (float)((double)((float)uVar7 * 0.1 * 2.3283064e-10 * (fVar8 * fVar8 * 2.5 + 0.4))
                         / ((dVar1 / ((double)(*(float *)(param_2 + 0x11f8) * 5.972365e+24) *
                                     6.67408e-11)) * 1000000000.0));
          if (fVar8 < 0.0) {
            fVar8 = (float)FUN_1405eeca0(fVar8);
          }
          else {
            fVar8 = SQRT(fVar8);
          }
          *(double *)(param_2 + 0x164c) = (double)(6.2831855 / (fVar8 * 86400.0));
        }
        FUN_140509e60(param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x164c) = *(undefined8 *)(param_2 + 0x16d8);
    uVar6 = DAT_140855488;
    *(undefined8 *)(param_2 + 0x1624) = DAT_140855480;
    *(undefined8 *)(param_2 + 0x162c) = uVar6;
    if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
      *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
      *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    }
  }
  if (((*(uint *)(param_2 + 0x1620) & 0x7800) != 0x3800) ||
     (uVar9 = 8, (*(uint *)(param_2 + 0x1620) & 0x780) < 0x380)) {
    uVar9 = 9;
  }
  uVar10 = *(undefined4 *)(param_2 + 0x1248);
  *(undefined4 *)(param_2 + 0x124c) = uVar10;
  *(undefined4 *)(param_2 + 0x1254) = uVar10;
  *(undefined4 *)(param_2 + 0x1250) = uVar10;
  *(undefined4 *)(param_2 + 0x3c) = uVar9;
  FUN_1404cb030(param_2);
  FUN_140449c70(param_2 + 0x17d0,param_2);
  uVar9 = FUN_1405057e0(param_1,param_2,param_4,0);
  if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
     (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) {
    uVar9 = FUN_140507610(param_1,param_2,param_4);
  }
  FUN_140507070(uVar9,param_2);
  uVar7 = *(uint *)(param_2 + 0x1620);
  if (((uVar7 & 0x7800) == 0x5800) && (((uVar7 & 0x780) == 0x680 || ((uVar7 & 0x780) == 0x600)))) {
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x80;
  }
  if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) && (20000.0 < *(float *)(param_2 + 0x1248))
     ) {
    *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 0x198) | 0x20;
  }
  FUN_1404d6400(param_2);
  lVar5 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar5 + 0x24) = uVar3;
  *(undefined4 *)(lVar5 + 0x20) = uVar4;
  return;
}



/* 1405045a0  FUN_1405045a0  size=2151 */

/* [analysis] engine; 2151 bytes, 445 instrs, 95 branches; callers: 7, callees: 13 */

void FUN_1405045a0(longlong param_1,longlong param_2,longlong param_3,char param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  double dVar12;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  uVar2 = *(undefined4 *)(lVar4 + 0x24);
  uVar3 = *(undefined4 *)(lVar4 + 0x20);
  *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(param_2 + 0x4c);
  *(int *)(param_1 + 0xdc) = iVar1 + 1;
  *(int *)(param_2 + 0x1d44) = iVar1;
  if ((*(float *)(param_2 + 0x11f8) == -1e+38) && (*(float *)(param_2 + 0x1604) != -1e+38)) {
    *(float *)(param_2 + 0x11f8) = *(float *)(param_2 + 0x1604) / 3.0034894e-06;
  }
  if ((*(float *)(param_2 + 0x1110) == -1e+38) && (*(float *)(param_2 + 0x1608) != -1e+38)) {
    *(float *)(param_2 + 0x1110) = *(float *)(param_2 + 0x1608) * 695700.0;
  }
  if ((*(float *)(param_2 + 0x1248) == 0.0) && (*(float *)(param_2 + 0x160c) != -1e+38)) {
    *(float *)(param_2 + 0x1248) = *(float *)(param_2 + 0x160c);
  }
  if (*(float *)(param_2 + 0x1610) == -1e+38) {
    fVar10 = *(float *)(param_3 + 0x1610);
    if (fVar10 == -1e+38) {
      fVar10 = *(float *)(param_1 + 0x44);
    }
    *(float *)(param_2 + 0x1610) = fVar10;
    if (param_4 == '\0') {
      fVar9 = (float)FUN_140443d50(0,0x3ca3d70a);
      *(float *)(param_2 + 0x1610) = fVar9 + fVar10;
    }
  }
  if (*(float *)(param_2 + 0x1614) == -1e+38) {
    fVar10 = *(float *)(param_3 + 0x1614);
    if (fVar10 == -1e+38) {
      fVar10 = *(float *)(param_1 + 0x48);
    }
    *(float *)(param_2 + 0x1614) = fVar10;
    if (param_4 == '\0') {
      fVar9 = (float)FUN_140443d50(0,0x3ca3d70a);
      *(float *)(param_2 + 0x1614) = fVar9 + fVar10;
    }
  }
  if (*(float *)(param_2 + 0x1618) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1618) = *(undefined4 *)(param_1 + 0xa0);
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    FUN_1404ca7e0();
  }
  if (*(float *)(param_2 + 0x11d4) == -1e+38) {
    *(float *)(param_2 + 0x11d4) = *(float *)(param_2 + 0x11d0) * 1.2;
  }
  fVar10 = *(float *)(param_2 + 0x11f8);
  bVar5 = fVar10 == -1e+38;
  fVar9 = *(float *)(param_2 + 0x1110);
  bVar6 = fVar9 == -1e+38;
  uVar8 = *(uint *)(param_2 + 0x1620) & 0x7800;
  uVar7 = *(uint *)(param_2 + 0x1620) >> 7 & 0xf;
  if ((uVar8 == 0x5800) && (uVar7 == 0xd)) {
    *(undefined8 *)(param_2 + 0x15fc) = 0;
    if (bVar5) {
      if (!bVar6) {
        *(float *)(param_2 + 0x1608) = fVar9 / 695700.0;
        fVar10 = (fVar9 / 695700.0) * 235570.98;
        *(float *)(param_2 + 0x1604) = fVar10;
        *(float *)(param_2 + 0x11f8) = fVar10 / 3.0034894e-06;
        goto LAB_140504a6a;
      }
      fVar10 = (float)FUN_1401d8060(0);
      *(float *)(param_2 + 0x11f8) = fVar10 / 3.0034894e-06;
    }
    else {
      fVar10 = fVar10 * 3.0034894e-06;
    }
    *(float *)(param_2 + 0x1604) = fVar10;
    *(float *)(param_2 + 0x1608) = fVar10 * 4.245005e-06;
    *(float *)(param_2 + 0x1110) = fVar10 * 4.245005e-06 * 695700.0;
    goto LAB_140504a6a;
  }
  if (uVar8 == 0x5800) {
    if (uVar7 == 0xc) {
      if (bVar5) {
        if (bVar6) {
          fVar9 = (float)FUN_1401d8060(DAT_14075f840 * 0.5 + DAT_14075f844);
          *(float *)(param_2 + 0x1604) = fVar9;
          fVar10 = fVar9;
          if (3.0 <= fVar9) {
            fVar10 = 3.0;
          }
          *(float *)(param_2 + 0x11f8) = fVar9 / 3.0034894e-06;
          fVar10 = (float)FUN_14013e9d0(fVar10 * 1703.7);
          *(float *)(param_2 + 0x1608) = fVar10 / 695700.0;
          *(float *)(param_2 + 0x1110) = (fVar10 / 695700.0) * 695700.0;
        }
        else {
          *(float *)(param_2 + 0x1608) = fVar9 / 695700.0;
          dVar12 = (double)FUN_1405ec200((double)((fVar9 / 695700.0) / 695700.0),0x4008000000000000)
          ;
          *(float *)(param_2 + 0x1604) = (float)(dVar12 / 1703.699951171875);
          *(float *)(param_2 + 0x11f8) = (float)(dVar12 / 1703.699951171875) / 3.0034894e-06;
        }
      }
      else if (bVar6) {
        fVar10 = fVar10 * 3.0034894e-06;
        *(float *)(param_2 + 0x1604) = fVar10;
        if (3.0 <= fVar10) {
          fVar10 = 3.0;
        }
        fVar10 = (float)FUN_14013e9d0(fVar10 * 1703.7);
        *(float *)(param_2 + 0x1608) = fVar10 / 695700.0;
        *(float *)(param_2 + 0x1110) = (fVar10 / 695700.0) * 695700.0;
      }
      goto LAB_140504a6a;
    }
    if (uVar7 == 0xe) {
      if (bVar5) {
        *(undefined4 *)(param_2 + 0x11f8) = 0x1b4a6b81;
      }
      if (bVar6) {
        *(undefined4 *)(param_2 + 0x1110) = 0x40a00000;
      }
      if (*(float *)(param_2 + 0x1604) == -1e+38) {
        *(float *)(param_2 + 0x1604) = *(float *)(param_2 + 0x11f8) * 3.0034894e-06;
      }
      if (*(float *)(param_2 + 0x1608) == -1e+38) {
        *(float *)(param_2 + 0x1608) = *(float *)(param_2 + 0x1110) / 695700.0;
      }
      goto LAB_140504a6a;
    }
  }
  if (bVar5) {
    fVar10 = (float)FUN_1401dd9f0(param_2 + 0x15fc);
    *(float *)(param_2 + 0x11f8) = fVar10 / 3.0034894e-06;
  }
  if (bVar6) {
    fVar10 = (float)FUN_1401de440(param_2 + 0x15fc);
    *(float *)(param_2 + 0x1110) = fVar10 * 695700.0;
  }
  if (*(float *)(param_2 + 0x1604) == -1e+38) {
    *(float *)(param_2 + 0x1604) = *(float *)(param_2 + 0x11f8) * 3.0034894e-06;
  }
  if (*(float *)(param_2 + 0x1608) == -1e+38) {
    *(float *)(param_2 + 0x1608) = *(float *)(param_2 + 0x1110) / 695700.0;
  }
LAB_140504a6a:
  fVar10 = *(float *)(param_2 + 0x1248);
  if (fVar10 == 0.0) {
    fVar10 = (float)FUN_1401de6b0(param_2 + 0x15fc);
    *(float *)(param_2 + 0x1248) = fVar10;
  }
  if (*(float *)(param_2 + 0x160c) == -1e+38) {
    *(float *)(param_2 + 0x160c) = fVar10;
  }
  *(undefined4 *)(param_2 + 0x20) = 3;
  if ((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x5800) {
    if ((*(uint *)(param_2 + 0x1620) & 0x780) != 0x700) {
      FUN_140507690(param_1,param_2,param_4,param_5,param_6);
    }
    FUN_1404d6710(param_2);
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(param_2 + 0x1620) & 0x780) != 0x700)) {
      uVar7 = *(uint *)(param_1 + 0x198);
      *(uint *)(param_1 + 0x198) = uVar7 | 0x40;
      if (4.0 < *(float *)(param_2 + 0x1604)) {
        *(uint *)(param_1 + 0x198) = uVar7 | 0x60;
      }
    }
    if (*(float *)(param_2 + 0x122c) == -1e+38) {
      uVar7 = *(uint *)(param_2 + 0x1620);
      if (((uVar7 & 0x7800) == 0x5800) && (((byte)(uVar7 >> 7) & 0xf) == 0xd)) {
        if (*(float *)(param_2 + 0x1604) <= 1000.0) {
          uVar11 = FUN_140443fd0(0x3f000000,0x3e19999a,0,0x3f7ff972);
          *(undefined4 *)(param_2 + 0x122c) = uVar11;
        }
        else {
          uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
          fVar10 = (float)uVar7 * 2.3283064e-10;
          if (fVar10 < 0.0) {
            fVar10 = (float)FUN_1405eeca0(fVar10);
            *(float *)(param_2 + 0x122c) = fVar10 * 0.5 + 0.4999;
          }
          else {
            *(float *)(param_2 + 0x122c) = SQRT(fVar10) * 0.5 + 0.4999;
          }
        }
      }
      else {
        uVar8 = uVar7 >> 7 & 0xf;
        if (((uVar7 & 0x7800) == 0x5800) && (uVar8 == 0xc)) {
          uVar11 = FUN_140443fd0(0x3e4ccccd,0x3d4ccccd,0,0x3f7ff972);
          *(undefined4 *)(param_2 + 0x122c) = uVar11;
        }
        else if (((uVar7 & 0x7800) == 0x5800) && (uVar8 < 0xc)) {
          uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
          fVar10 = (float)uVar7 * 0.2 * 2.3283064e-10;
          *(float *)(param_2 + 0x122c) = fVar10 * fVar10;
        }
        else {
          *(undefined4 *)(param_2 + 0x122c) = 0;
        }
      }
    }
    if (*(float *)(param_2 + 0x1230) == -1e+38) {
      *(undefined4 *)(param_2 + 0x1230) = 0;
    }
    if (*(float *)(param_2 + 0x1234) == -1e+38) {
      *(undefined4 *)(param_2 + 0x1234) = 0x3dcccccd;
    }
    if (*(float *)(param_2 + 0x1238) == -1e+38) {
      *(undefined4 *)(param_2 + 0x1238) = 0;
    }
  }
  FUN_1404d6970(param_2);
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar4 + 0x24) = uVar2;
  *(undefined4 *)(lVar4 + 0x20) = uVar3;
  return;
}



/* 140504e10  FUN_140504e10  size=311 */

/* [analysis] engine; 311 bytes, 61 instrs, 4 branches; callers: 2, callees: 3 */

undefined8 FUN_140504e10(undefined8 param_1,longlong param_2,float param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  fVar5 = DAT_14075f920;
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar4 = (float)uVar1 * 2.3283064e-10;
  if (fVar5 <= fVar4) {
    if (DAT_14075f91c + fVar5 <= fVar4) {
      uVar6 = 0xc02a3d71;
      uVar2 = 1;
      uVar7 = 0x3f800000;
      uVar3 = 0xc0c66666;
      fVar5 = -1.2;
    }
    else {
      uVar2 = 2;
      uVar6 = 0xbf800000;
      uVar7 = 0x3f000000;
      uVar3 = FUN_1405eb800(0x3b4e3307);
      fVar5 = -0.5;
    }
  }
  else {
    uVar6 = 0x3f000000;
    uVar2 = 3;
    uVar7 = 0x3f000000;
    uVar3 = FUN_1405eb800(0x3dcce91b);
    fVar5 = 1.12;
  }
  if (param_3 <= fVar5) {
    fVar5 = param_3;
  }
  uVar3 = FUN_140443fd0(uVar6,uVar7,uVar3,fVar5);
  fVar5 = (float)FUN_1405eca10(0x41200000,uVar3);
  *(float *)(param_2 + 0x11f8) = fVar5 * 317.8284;
  return uVar2;
}



/* 140504f50  FUN_140504f50  size=1834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1834 bytes, 426 instrs, 96 branches; callers: 1, callees: 3 */

void FUN_140504f50(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint *puVar2;
  byte *pbVar3;
  float fVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  
  fVar4 = *(float *)(param_2 + 0x1250);
  if (*(float *)(param_2 + 0x1250) <= *(float *)(param_2 + 0x1248)) {
    fVar4 = *(float *)(param_2 + 0x1248);
  }
  iVar16 = *(int *)(param_2 + 0x20);
  if ((iVar16 == 3) && ((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x5800)) {
    *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) & 0xfb;
    uVar14 = DAT_14075f7b0;
    *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 8;
    *(undefined1 *)(param_2 + 0x119d) = uVar14;
    goto LAB_14050531a;
  }
  lVar12 = *(longlong *)(param_2 + 0x260);
  lVar6 = *(longlong *)(param_2 + 0x280);
  if (*(longlong *)(param_2 + 0x200) == 0) {
    if (*(longlong *)(param_2 + 0x240) == 0) {
      if (iVar16 < 4) {
        uVar15 = *(uint *)(param_2 + 0x1198) | 3;
        *(uint *)(param_2 + 0x1198) = uVar15;
        if ((iVar16 != 3) ||
           (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800 &&
            (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))))) goto LAB_140505030;
LAB_14050506f:
        *(uint *)(param_2 + 0x1198) = uVar15 | 0x100;
      }
      else {
        if (4 < *(int *)(param_2 + 0x3c)) {
          *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) & 0xfb;
          *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 8;
          goto LAB_14050526b;
        }
        iVar16 = *(int *)(param_2 + 0x20);
        puVar2 = (uint *)(param_2 + 0x1198);
        *puVar2 = *puVar2 | 3;
        uVar15 = *puVar2;
LAB_140505030:
        uVar15 = uVar15 | 0xc;
        *(uint *)(param_2 + 0x1198) = uVar15;
        if ((iVar16 == 3) ||
           ((*(int *)(param_2 + 0x3c) != 4 &&
            (((400.0 <= fVar4 || (0.0 < *(float *)(param_2 + 0x16c))) ||
             (0.0 < *(float *)(param_2 + 0x15c))))))) goto LAB_14050506f;
      }
      if (((*(int *)(param_2 + 0x20) != 3) && (*(int *)(param_2 + 0x3c) < 5)) &&
         (DAT_14075a68c != '\0')) {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 2;
        *(uint *)(param_2 + 0x1198) = *(uint *)(param_2 + 0x1198) | 0xf0;
      }
      if (DAT_140e62018 == '\0') {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 0xc;
      }
    }
    else {
      uVar15 = *(uint *)(param_2 + 0x1198);
      puVar2 = (uint *)(param_2 + 0x1194);
      uVar11 = *puVar2;
      uVar10 = uVar11 | 3;
      *(uint *)(param_2 + 0x1198) = uVar15 | 0xc;
      *puVar2 = uVar10;
      if (((iVar16 != 3) && (*(int *)(param_2 + 0x3c) < 5)) && (DAT_14075a68c != '\0')) {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 2;
        *(uint *)(param_2 + 0x1198) = uVar15 | 0xfc;
      }
      if (lVar12 != 0) {
        uVar10 = uVar11 | 0x203;
        *puVar2 = uVar10;
      }
      if (lVar6 != 0) {
        *(uint *)(param_2 + 0x1194) = uVar10 | 0x100;
      }
      cVar9 = FUN_14028a0f0(param_2 + 0x230);
      pbVar3 = (byte *)(param_2 + 0x119c);
      if (cVar9 != '\0') {
        *pbVar3 = *pbVar3 | 4;
      }
      if (DAT_140e62018 == '\0') {
        *pbVar3 = *pbVar3 | 8;
      }
    }
  }
  else {
    puVar2 = (uint *)(param_2 + 0x1194);
    uVar15 = *puVar2;
    if (*(longlong *)(param_2 + 0x240) == 0) {
      uVar11 = uVar15 | 0xc;
      *puVar2 = uVar11;
      if (lVar12 != 0) {
        uVar11 = uVar15 | 0x20c;
        *puVar2 = uVar11;
      }
      if (lVar6 != 0) {
        *puVar2 = uVar11 | 0x100;
      }
      cVar9 = FUN_14028a0f0(param_2 + 0x1f0);
      if (cVar9 != '\0') {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 4;
      }
LAB_14050526b:
      *(undefined1 *)(param_2 + 0x119d) = DAT_14075f7b0;
    }
    else {
      uVar11 = uVar15 | 0xf;
      *puVar2 = uVar11;
      if (((iVar16 != 3) && (*(int *)(param_2 + 0x3c) < 5)) && (DAT_14075a68c != '\0')) {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 2;
        *(uint *)(param_2 + 0x1198) = *(uint *)(param_2 + 0x1198) | 0xf0;
      }
      if (lVar12 != 0) {
        uVar11 = uVar15 | 0x20f;
        *puVar2 = uVar11;
      }
      if (lVar6 != 0) {
        *(uint *)(param_2 + 0x1194) = uVar11 | 0x100;
      }
      cVar9 = FUN_14028a0f0(param_2 + 0x1f0);
      if ((cVar9 != '\0') && (cVar9 = FUN_14028a0f0(param_2 + 0x230), cVar9 != '\0')) {
        *(byte *)(param_2 + 0x119c) = *(byte *)(param_2 + 0x119c) | 4;
      }
    }
  }
  if (*(char *)(param_2 + 0x119d) == -1) {
    fVar17 = (float)FUN_1405ebd60();
    cVar9 = '\0';
    if (0 < (int)fVar17) {
      cVar9 = (char)(int)fVar17;
    }
    *(char *)(param_2 + 0x119d) = cVar9 + '\x01';
  }
LAB_14050531a:
  puVar5 = *(undefined8 **)(param_2 + 0x11a0);
  do {
    if (puVar5 == (undefined8 *)0x0) {
      uVar14 = (undefined1)DAT_14075f7ac;
      for (puVar5 = *(undefined8 **)(param_2 + 0x11a8); puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)*puVar5) {
        *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 0xc;
        *(undefined1 *)((longlong)puVar5 + 0xfbd) = uVar14;
      }
      for (puVar5 = *(undefined8 **)(param_2 + 0x11b0); puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)*puVar5) {
        *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 0xc;
        *(undefined1 *)((longlong)puVar5 + 0xfbd) = uVar14;
      }
      return;
    }
    lVar12 = puVar5[4];
    lVar6 = puVar5[0xc];
    lVar7 = puVar5[0x10];
    lVar8 = puVar5[0x14];
    if (lVar12 == 0) {
      uVar15 = *(uint *)(puVar5 + 0x1f7);
      if (lVar6 == 0) {
        *(uint *)(puVar5 + 0x1f7) = uVar15 | 0xf;
        if (*(int *)(param_2 + 0x20) == 3) {
          if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
             (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) goto LAB_1405053a2;
        }
        else if (400.0 <= fVar4) {
LAB_1405053a2:
          *(uint *)(puVar5 + 0x1f7) = uVar15 | 0x10f;
        }
        if (DAT_140e62018 == '\0') {
          *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 0xc;
        }
      }
      else {
        uVar11 = *(uint *)((longlong)puVar5 + 0xfb4);
        uVar10 = uVar11 | 3;
        *(uint *)(puVar5 + 0x1f7) = uVar15 | 0xc;
        *(uint *)((longlong)puVar5 + 0xfb4) = uVar10;
        if (lVar7 != 0) {
          uVar10 = uVar11 | 0x203;
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar10;
        }
        if (lVar8 != 0) {
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar10 | 0x100;
        }
        plVar1 = puVar5 + 10;
        plVar13 = plVar1;
        if (0xf < (ulonglong)puVar5[0xd]) {
          plVar13 = (longlong *)*plVar1;
        }
        if (((lVar6 != 4) || (*(int *)plVar13 != 0x454e4f4e)) &&
           (lVar12 = FUN_140022e20(plVar1,CONCAT71((int7)((ulonglong)lVar6 >> 8),0x2e),0),
           lVar12 == -1)) {
          *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 4;
        }
        if (DAT_140e62018 == '\0') {
          *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 8;
        }
      }
    }
    else {
      uVar15 = *(uint *)((longlong)puVar5 + 0xfb4);
      if (lVar6 == 0) {
        uVar11 = uVar15 | 0xc;
        *(uint *)((longlong)puVar5 + 0xfb4) = uVar11;
        if (lVar7 != 0) {
          uVar11 = uVar15 | 0x20c;
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar11;
        }
        if (lVar8 != 0) {
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar11 | 0x100;
        }
        plVar1 = puVar5 + 2;
        plVar13 = plVar1;
        if (0xf < (ulonglong)puVar5[5]) {
          plVar13 = (longlong *)*plVar1;
        }
        if (((lVar12 != 4) || (*(int *)plVar13 != 0x454e4f4e)) &&
           (lVar12 = FUN_140022e20(plVar1,CONCAT71((int7)((ulonglong)plVar13 >> 8),0x2e),0),
           lVar12 == -1)) {
          *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 4;
        }
        *(undefined1 *)((longlong)puVar5 + 0xfbd) = DAT_14075f7a8;
      }
      else {
        uVar11 = uVar15 | 0xf;
        *(uint *)((longlong)puVar5 + 0xfb4) = uVar11;
        if (lVar7 != 0) {
          uVar11 = uVar15 | 0x20f;
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar11;
        }
        if (lVar8 != 0) {
          *(uint *)((longlong)puVar5 + 0xfb4) = uVar11 | 0x100;
        }
        plVar1 = puVar5 + 2;
        plVar13 = plVar1;
        if (0xf < (ulonglong)puVar5[5]) {
          plVar13 = (longlong *)*plVar1;
        }
        if (((lVar12 != 4) || (*(int *)plVar13 != 0x454e4f4e)) &&
           (lVar12 = FUN_140022e20(plVar1,CONCAT71((int7)((ulonglong)plVar13 >> 8),0x2e),0),
           lVar12 == -1)) {
          lVar12 = puVar5[0xc];
          plVar1 = puVar5 + 10;
          if (lVar12 != 0) {
            plVar13 = plVar1;
            if (0xf < (ulonglong)puVar5[0xd]) {
              plVar13 = (longlong *)*plVar1;
            }
            if (((lVar12 != 4) || (*(int *)plVar13 != 0x454e4f4e)) &&
               (lVar12 = FUN_140022e20(plVar1,CONCAT71((int7)((ulonglong)lVar12 >> 8),0x2e),0),
               lVar12 == -1)) {
              *(byte *)((longlong)puVar5 + 0xfbc) = *(byte *)((longlong)puVar5 + 0xfbc) | 4;
            }
          }
        }
      }
    }
    if ((*(byte *)((longlong)puVar5 + 0xfbc) & 8) != 0) {
      fVar17 = (float)FUN_1405ebd60();
      cVar9 = '\0';
      if (0 < (int)fVar17) {
        cVar9 = (char)(int)fVar17;
      }
      *(char *)((longlong)puVar5 + 0xfbd) = cVar9 + '\x01';
    }
    puVar5 = (undefined8 *)*puVar5;
  } while( true );
}



/* 140505680  FUN_140505680  size=334 */

/* [analysis] engine; 334 bytes, 82 instrs, 14 branches; callers: 5, callees: 6 */

void FUN_140505680(undefined8 param_1,longlong param_2,undefined1 param_3,undefined1 param_4)

{
  float fVar1;
  uint uVar2;
  
  FUN_1404cabf0(param_2);
  FUN_140448ef0(param_2 + 0x17d0,param_2);
  FUN_1404d6850(param_2);
  FUN_1405057e0(param_1,param_2,param_3,param_4);
  FUN_1404caaa0(param_2);
  if ((*(int *)(param_2 + 0x3c) == 0) || (4 < *(int *)(param_2 + 0x3c))) {
    *(undefined4 *)(param_2 + 0x34) = 9;
  }
  else {
    *(uint *)(param_2 + 0x34) = (uint)(*(int *)(param_2 + 0x2c) != 0);
    if (*(char *)(param_2 + 0x11b9) != '\0') {
      if ((*(uint *)(param_2 + 0x15f8) & 1) == 0) {
        if (*(float *)(param_2 + 0x1114) * 0.1 < *(float *)(param_2 + 0x15e4)) {
          uVar2 = 4;
          if (*(float *)(param_2 + 0x15e4) <= *(float *)(param_2 + 0x1114) * 0.9) {
            uVar2 = 3;
          }
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = ~(*(uint *)(param_2 + 0x15f8) >> 4) & 1 | 4;
      }
      *(uint *)(param_2 + 0x34) = uVar2;
      fVar1 = *(float *)(param_2 + 0x1834);
      if (fVar1 <= 600.0) {
        if (fVar1 <= 400.0) {
          if (fVar1 <= 273.0) {
            *(uint *)(param_2 + 0x30) = (uint)(195.0 < fVar1);
          }
          else {
            *(undefined4 *)(param_2 + 0x30) = 2;
          }
        }
        else {
          *(undefined4 *)(param_2 + 0x30) = 3;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x30) = 4;
      }
    }
  }
  FUN_1404cb030(param_2);
  return;
}



/* 1405057e0  FUN_1405057e0  size=6282 */

/* [analysis] engine; 6282 bytes, 1368 instrs, 383 branches; callers: 3, callees: 7 */

void FUN_1405057e0(undefined8 param_1,longlong param_2,char param_3,char param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auVar10 [12];
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint uVar18;
  longlong *plVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  char cVar23;
  int iVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_ec;
  int local_e8;
  
  uVar18 = DAT_14075f814;
  iVar24 = *(int *)(param_2 + 0x20);
  if (iVar24 == 3) {
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) != 0x3800) ||
       ((*(uint *)(param_2 + 0x1620) & 0x780) < 0x380)) goto LAB_14050588a;
    bVar17 = true;
    bVar16 = true;
  }
  else {
    bVar17 = false;
    if ((iVar24 < 4) || (*(int *)(param_2 + 0x3c) < 5)) {
LAB_14050588a:
      bVar17 = false;
      bVar16 = false;
    }
    else {
      bVar16 = true;
    }
  }
  uVar21 = *(uint *)(param_2 + 0x28);
  if ((uVar21 == 2) || (bVar15 = false, uVar21 == 6)) {
    bVar15 = true;
  }
  fVar30 = *(float *)(param_2 + 0x1110) * 0.005;
  iVar5 = *(int *)(param_2 + 0x3c);
  bVar8 = fVar30 != *(float *)(param_2 + 0x1810);
  bVar9 = *(float *)(param_2 + 0x1810) <= fVar30;
  if (((iVar24 == 3) || (bVar16)) || (iVar5 == 0)) {
    bVar11 = false;
LAB_140505913:
    bVar12 = bVar11;
    bVar11 = false;
  }
  else {
    bVar12 = true;
    bVar11 = true;
    if (*(float *)(param_2 + 0x15d4) <= 0.0) goto LAB_140505913;
    bVar11 = true;
  }
  if (((*(ulonglong *)(param_2 + 0x11c0) & 8) != 0) ||
     ((!bVar16 && ((iVar24 == 3 || (*(float *)(param_2 + 0x1828) <= 0.05)))))) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if (((*(ulonglong *)(param_2 + 0x11c0) & 0x10) != 0) || (!bVar11)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  local_e8 = -1;
  if (bVar16) {
    fVar30 = (*(float *)(param_2 + 0x1248) - 400.0) / 200.0;
    if (0.0 <= fVar30) {
      fVar35 = 1.0;
      if (fVar30 <= 1.0) {
        fVar35 = fVar30;
      }
    }
    else {
      fVar35 = 0.0;
    }
    fVar30 = (150.0 - *(float *)(param_2 + 0x1248)) / 30.0;
    if (0.0 <= fVar30) {
      fVar33 = 1.0;
      if (fVar30 <= 1.0) {
        fVar33 = fVar30;
      }
    }
    else {
      fVar33 = 0.0;
    }
    bVar14 = true;
    cVar22 = *(char *)(param_2 + 0x11b8);
    cVar25 = *(char *)(param_2 + 0x11b9);
    cVar26 = *(char *)(param_2 + 0x11ba);
    local_ec = fVar33 * 0.7 + fVar35 * 0.7;
  }
  else {
    cVar22 = *(char *)(param_2 + 0x11b8);
    cVar25 = *(char *)(param_2 + 0x11b9);
    cVar26 = *(char *)(param_2 + 0x11ba);
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x5800) &&
       (local_ec = 0.0, (*(uint *)(param_2 + 0x1620) & 0x780) == 0x700)) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
      local_ec = 0.0;
    }
  }
  bVar29 = false;
  if (param_3 != '\0') {
    if ((bVar13) ||
       ((cVar22 != '\0' && (*(longlong *)(*(longlong *)(param_2 + 0x11a0) + 0x20) != 0)))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    if ((bVar11) || (cVar25 != '\0')) {
      bVar11 = true;
    }
    bVar29 = cVar26 != '\0';
    if ((((!bVar14) || (*(longlong *)(param_2 + 0x200) != 0)) ||
        (*(longlong *)(param_2 + 0x240) != 0)) ||
       ((*(longlong *)(param_2 + 0x260) != 0 || (*(longlong *)(param_2 + 0x280) != 0)))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
  }
  cVar1 = *(char *)(param_2 + 0x11b9);
  cVar2 = *(char *)(param_2 + 0x11b8);
  cVar27 = '\0';
  cVar28 = '\0';
  cVar3 = *(char *)(param_2 + 0x11ba);
  cVar23 = '\0';
  if (bVar13) {
    if (cVar22 == '\0') {
      if (bVar16) {
        if (bVar17) {
          cVar23 = '\x01';
          goto LAB_140505baa;
        }
        if (0.0 < local_ec) {
          cVar23 = '\x02';
          local_e8 = 1;
          goto LAB_140505baa;
        }
      }
      else {
        if (DAT_14075f814 == 0) {
          cVar23 = '\0';
        }
        else {
          uVar20 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar20;
          cVar23 = (char)(uVar20 % uVar18);
        }
        cVar23 = cVar23 + '\x01';
        if (!bVar9 || !bVar8) goto LAB_140505baa;
      }
      cVar23 = '\x01';
    }
    else {
      cVar23 = cVar2;
    }
  }
LAB_140505baa:
  if ((bVar11) && (cVar27 = '\x01', cVar25 != '\0')) {
    cVar27 = *(char *)(param_2 + 0x11b9);
  }
  if ((bVar29) && (cVar28 = '\x01', cVar26 != '\0')) {
    cVar28 = *(char *)(param_2 + 0x11ba);
  }
  fVar30 = 0.0;
  fVar35 = 0.0;
  if (iVar24 == 3) {
    uVar20 = *(uint *)(param_2 + 0x1620) & 0x7800;
    uVar18 = *(uint *)(param_2 + 0x1620) >> 7 & 0xf;
    if ((uVar20 == 0x5800) && ((uVar18 == 0xd || (uVar18 == 0xe)))) {
      *(undefined8 *)(param_2 + 0x1114) = 0;
    }
    else {
      if ((uVar20 < 0x2801) || (uVar20 == 0x4800)) {
        fVar33 = *(float *)(param_2 + 0x1114);
        if (fVar33 == -1e+38) {
          fVar33 = *(float *)(param_2 + 0x1110) * 0.1;
          *(float *)(param_2 + 0x1114) = fVar33;
        }
        fVar34 = *(float *)(param_2 + 0x1118);
      }
      else {
        fVar33 = *(float *)(param_2 + 0x1114);
        if (fVar33 == -1e+38) {
          if (bVar17) {
            fVar33 = *(float *)(param_2 + 0x1110) * 0.001;
          }
          else {
            fVar33 = (float)FUN_1404dcbf0(param_2);
            if (fVar33 / 28.0 < 0.0) {
              fVar34 = (float)FUN_1405eeca0();
            }
            else {
              fVar34 = SQRT(fVar33 / 28.0);
            }
            fVar34 = 600.0 / fVar34;
            fVar33 = *(float *)(param_2 + 0x1110) * 1e-05;
            *(float *)(param_2 + 0x1114) = fVar34;
            if ((fVar33 <= fVar34) &&
               (fVar33 = *(float *)(param_2 + 0x1110) * 0.4, fVar34 <= fVar33)) {
              fVar33 = fVar34;
            }
          }
          *(float *)(param_2 + 0x1114) = fVar33;
        }
        fVar34 = *(float *)(param_2 + 0x1118);
      }
      if (fVar34 == -1e+38) {
        *(float *)(param_2 + 0x1118) = fVar33;
      }
    }
  }
  else if (iVar5 == 0) {
    if ((param_3 == '\0') || (*(longlong *)(param_2 + 0x200) == 0)) {
      if (*(float *)(param_2 + 0x1114) == -1e+38) {
        fVar34 = *(float *)(param_2 + 0x1110) * 0.9;
        fVar33 = (float)FUN_1404d7840(param_2);
        fVar33 = *(float *)(param_2 + 0x11f8) / ((fVar33 / 6371.0) * (fVar33 / 6371.0));
        if (fVar33 < 0.0) {
          fVar33 = (float)FUN_1405eeca0();
        }
        else {
          fVar33 = SQRT(fVar33);
        }
        fVar33 = 20.0 / fVar33;
        if (20.0 <= fVar33) {
          fVar33 = 20.0;
        }
        if (fVar34 <= fVar33) {
          fVar33 = fVar34;
        }
        *(float *)(param_2 + 0x1114) = fVar33;
        if (*(longlong *)(param_2 + 0x11c0) == 0) {
          *(undefined8 *)(param_2 + 0x11c0) = 0x100000000;
        }
      }
      fVar33 = *(float *)(param_2 + 0x1118);
    }
    else {
      if (*(float *)(param_2 + 0x1114) == -1e+38) {
        *(undefined4 *)(param_2 + 0x1114) = 0;
      }
      fVar33 = *(float *)(param_2 + 0x1118);
    }
    if (fVar33 == -1e+38) {
      *(undefined4 *)(param_2 + 0x1118) = 0;
    }
  }
  else {
    fVar33 = *(float *)(param_2 + 0x1114);
    if (*(float *)(param_2 + 0x1114) == -1e+38) {
      fVar34 = *(float *)(param_2 + 0x1110) * 0.05;
      fVar33 = (float)FUN_1404d60e0(param_2);
      if (fVar34 <= fVar33) {
        fVar33 = fVar34;
      }
    }
    if (bVar11) {
      if ((*(char *)(param_2 + 0x11b9) == '\0') || (param_4 != '\0')) {
        fVar30 = *(float *)(param_2 + 0x15e4);
      }
      else {
        lVar6 = *(longlong *)(param_2 + 0x11a8);
        if (*(float *)(lVar6 + 0xf30) == -1e+38) {
          uVar18 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar18;
          *(float *)(lVar6 + 0xf30) = (float)uVar18 * fVar33 * 2.3283064e-10 + 1.0;
        }
        fVar30 = *(float *)(*(longlong *)(param_2 + 0x11a8) + 0xf30);
        *(float *)(param_2 + 0x15e4) = fVar30;
      }
    }
    if ((*(float *)(param_2 + 0x1118) == -1e+38) ||
       (fVar34 = *(float *)(param_2 + 0x1118), param_4 != '\0')) {
      *(float *)(param_2 + 0x1118) = fVar30;
      fVar34 = fVar30;
    }
    if ((!bVar12) || (*(float *)(param_2 + 0x1514) <= 0.0)) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((fVar30 < fVar33) || (!bVar12)) {
      fVar31 = *(float *)(param_2 + 0x1114);
      if (*(float *)(param_2 + 0x1114) == -1e+38) {
        *(float *)(param_2 + 0x1114) = fVar33;
        fVar31 = fVar33;
      }
    }
    else {
      fVar31 = *(float *)(param_2 + 0x1114);
      if ((fVar31 == -1e+38) || (param_4 != '\0')) {
        uVar18 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar18;
        fVar31 = (float)uVar18 * 1.5 * 2.3283064e-10 + fVar34 + 0.5;
        *(float *)(param_2 + 0x1114) = fVar31;
      }
      if (param_3 == '\0') {
        *(undefined4 *)(param_2 + 0x34) = 5;
      }
    }
    if (bVar11) {
      if ((*(char *)(param_2 + 0x11b9) != '\0') && (param_4 == '\0')) {
        fVar30 = *(float *)(*(longlong *)(param_2 + 0x11a8) + 0xf30);
      }
      fVar30 = fVar30 / fVar31;
    }
    if ((bVar29) && (param_4 == '\0')) {
      if (*(char *)(param_2 + 0x11ba) == '\0') {
        fVar33 = *(float *)(param_2 + 0x16c);
        if ((0.0 <= fVar33) && (fVar35 = 1.0, fVar33 <= 1.0)) {
          fVar35 = fVar33;
        }
      }
      else {
        fVar35 = *(float *)(*(longlong *)(param_2 + 0x11b0) + 0xf30) / fVar31;
      }
    }
  }
  fVar33 = fVar30;
  if (fVar30 <= fVar35) {
    fVar33 = fVar35;
  }
  if (cVar23 != cVar2) {
    if (cVar23 == '\0') {
      if (param_4 != '\0') {
        FUN_1404cc850();
      }
    }
    else {
      FUN_1404d7540();
    }
  }
  if (cVar27 != cVar1) {
    if (cVar27 == '\0') {
      if (param_4 != '\0') {
        FUN_1404cc850();
      }
    }
    else {
      FUN_1404d7540();
    }
  }
  if (cVar28 != cVar3) {
    if (cVar28 == '\0') {
      if (param_4 != '\0') {
        FUN_1404cc850();
      }
    }
    else {
      FUN_1404d7540();
    }
  }
  if ((bVar11) && (*(char *)(param_2 + 0x11b9) != '\0')) {
    for (puVar7 = *(undefined8 **)(param_2 + 0x11a8); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)*puVar7) {
      if ((*(float *)(puVar7 + 0x1e6) == -1e+38) || (param_4 != '\0')) {
        *(float *)(puVar7 + 0x1e6) = fVar30 * *(float *)(param_2 + 0x1114);
      }
    }
  }
  if ((bVar29) && (*(char *)(param_2 + 0x11ba) != '\0')) {
    for (puVar7 = *(undefined8 **)(param_2 + 0x11b0); puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)*puVar7) {
      if ((*(float *)(puVar7 + 0x1e6) == -1e+38) || (param_4 != '\0')) {
        *(float *)(puVar7 + 0x1e6) = fVar35 * *(float *)(param_2 + 0x1114);
      }
    }
  }
  fVar30 = 1e+38;
  if ((bVar13) && (bVar4 = *(byte *)(param_2 + 0x11b8), bVar4 != 0)) {
    if (bVar16) {
      if ((((bVar17) || (uVar21 < 2)) || (bVar15)) || (bVar9 && bVar8)) {
        fVar35 = *(float *)(param_2 + 0x1114);
        fVar30 = (*(float *)(param_2 + 0x1810) - fVar35) * 0.2;
      }
      else {
        fVar35 = *(float *)(param_2 + 0x1114);
        fVar30 = (*(float *)(param_2 + 0x1810) - fVar35) * 0.4;
      }
      fVar35 = fVar35 - *(float *)(param_2 + 0x1118);
    }
    else {
      if (fVar33 <= 0.5) {
        fVar33 = 0.5;
      }
      fVar35 = fVar33 * *(float *)(param_2 + 0x1114) - *(float *)(param_2 + 0x1118);
      uVar21 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      uVar18 = uVar21 * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar18;
      fVar34 = ((float)uVar21 * 0.1 * 2.3283064e-10 + 0.2) * *(float *)(param_2 + 0x1810);
      fVar30 = ((float)uVar18 * 2.3283064e-10 + 2.0) * (float)bVar4;
      fVar30 = fVar30 + fVar30;
      fVar33 = fVar34;
      if (fVar30 <= fVar34) {
        fVar33 = fVar30;
      }
      fVar30 = fVar33;
      if ((((*(float *)(param_2 + 0x1250) < 100.0) && (1.0 < *(float *)(param_2 + 0x1828))) ||
          ((100.0 <= *(float *)(param_2 + 0x1250) && (10.0 < *(float *)(param_2 + 0x1828))))) &&
         (fVar30 = fVar34, fVar34 <= fVar33)) {
        fVar30 = fVar33;
      }
    }
    plVar19 = *(longlong **)(param_2 + 0x11a0);
    fVar30 = fVar30 / (float)bVar4;
    if (plVar19 != (longlong *)0x0) {
      iVar24 = 1;
      do {
        if ((*(float *)(plVar19 + 0x1e6) == -1e+38) || (param_4 != '\0')) {
          *(float *)(plVar19 + 0x1e6) = (float)iVar24 * fVar30 + fVar35;
          iVar24 = iVar24 + 1;
        }
        plVar19 = (longlong *)*plVar19;
      } while (plVar19 != (longlong *)0x0);
    }
  }
  if (*(float *)(param_2 + 0x116c) == -1e+38) {
    if (bVar16) {
      *(float *)(param_2 + 0x116c) = 0.0;
    }
    else {
      fVar33 = *(float *)(param_2 + 0x1828) * 50.0;
      fVar35 = 1.0;
      if (iVar5 == 4) {
        fVar35 = 0.5;
      }
      if (0.0 <= fVar33) {
        if (fVar33 <= 1.0) {
          fVar35 = (0.5 - fVar35) * fVar33 + fVar35;
        }
        else {
          fVar35 = 0.5;
        }
      }
      *(float *)(param_2 + 0x116c) = fVar35;
    }
  }
  if (*(float *)(param_2 + 0x1170) == -1e+38) {
    if (bVar16) {
      *(undefined4 *)(param_2 + 0x1170) = 0;
    }
    else {
      fVar35 = *(float *)(param_2 + 0x1828) * 5.0;
      if (0.0 <= fVar35) {
        fVar33 = 1.0;
        if (fVar35 <= 1.0) {
          fVar33 = fVar35;
        }
      }
      else {
        fVar33 = 0.0;
      }
      uVar18 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar18;
      *(float *)(param_2 + 0x1170) = 2.5 - (float)uVar18 * 1.5 * 2.3283064e-10 * fVar33;
    }
  }
  if (*(float *)(param_2 + 0x1174) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1174) = 0x3d4ccccd;
  }
  if (*(float *)(param_2 + 0x1178) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1178) = 0;
  }
  if (*(float *)(param_2 + 0x117c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x117c) = 0x3a83126f;
  }
  if (*(float *)(param_2 + 0x1128) == -1e+38) {
    *(undefined8 *)(param_2 + 0x1128) = 0x3f8000003f800000;
    *(undefined4 *)(param_2 + 0x1130) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1124) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1124) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1140) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1140) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1144) == -1e+38) {
    if (bVar14) {
      uVar32 = 0;
    }
    else {
      uVar32 = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0x1144) = uVar32;
  }
  if (*(float *)(param_2 + 0x1134) == -1e+38) {
    *(undefined8 *)(param_2 + 0x1134) = 0x3f8000003f800000;
    *(undefined4 *)(param_2 + 0x113c) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1148) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1148) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x114c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x114c) = 0x477fff00;
  }
  plVar19 = *(longlong **)(param_2 + 0x11a0);
  iVar24 = 0;
  *(undefined4 *)(param_2 + 0x1190) = *(undefined4 *)(param_2 + 0x1250);
  if (plVar19 != (longlong *)0x0) {
    do {
      if (iVar24 == local_e8) {
        *(byte *)((longlong)plVar19 + 0xfbc) = *(byte *)((longlong)plVar19 + 0xfbc) | 1;
        fVar34 = 0.0;
      }
      else {
        fVar35 = *(float *)(param_2 + 0x1110) / 6371.0;
        uVar18 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar18;
        fVar33 = (float)uVar18;
        if (0.5 <= fVar35) {
          fVar34 = 10.0;
          if (fVar35 <= 10.0) {
            fVar34 = fVar35;
          }
        }
        else {
          fVar34 = 0.5;
        }
        fVar34 = ((fVar33 + fVar33) * 2.3283064e-10 + 5.0) * fVar34;
      }
      if (fVar30 * 0.5 <= fVar34) {
        fVar34 = fVar30 * 0.5;
      }
      if ((int)plVar19[1] == 0) {
        *(undefined4 *)(plVar19 + 1) = 4;
      }
      if (*(float *)((longlong)plVar19 + 0xf8c) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf8c) = 0;
      }
      if (*(float *)(plVar19 + 0x1f2) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1f2) = 0x40000000;
      }
      if (*(float *)((longlong)plVar19 + 0xf94) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf94) = 0x3cf5c28f;
      }
      if (*(float *)(plVar19 + 499) == -1e+38) {
        *(undefined4 *)(plVar19 + 499) = 0;
      }
      if (*(float *)((longlong)plVar19 + 0xf9c) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf9c) = 0x3a83126f;
      }
      if (*(float *)(plVar19 + 0x1e9) == -1e+38) {
        plVar19[0x1e9] = 0x3f8000003f800000;
        *(undefined4 *)(plVar19 + 0x1ea) = 0x3f800000;
      }
      if (*(float *)((longlong)plVar19 + 0xf44) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf44) = 0x3f800000;
      }
      if (*(float *)(plVar19 + 0x1ec) == -1e+38) {
        if (iVar24 == local_e8) {
          fVar35 = local_ec;
        }
        else {
          fVar35 = 1.0;
        }
        *(float *)(plVar19 + 0x1ec) = fVar35;
      }
      if (*(float *)((longlong)plVar19 + 0xf64) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf64) = 0x3f800000;
      }
      if (*(float *)((longlong)plVar19 + 0xf54) == -1e+38) {
        *(undefined8 *)((longlong)plVar19 + 0xf54) = 0x3f8000003f800000;
        *(undefined4 *)((longlong)plVar19 + 0xf5c) = 0x3f800000;
      }
      if (*(float *)(plVar19 + 0x1ed) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1ed) = 0x3f800000;
      }
      if (*(float *)((longlong)plVar19 + 0xf6c) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf6c) = 0x477fff00;
      }
      if (*(float *)(plVar19 + 0x1ee) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1ee) = 0;
      }
      if (*(float *)((longlong)plVar19 + 0xf74) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf74) = 0;
      }
      if (*(float *)(plVar19 + 0x1ef) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1ef) = DAT_14075f568;
      }
      if (*(float *)((longlong)plVar19 + 0xf7c) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf7c) = DAT_14075f3c8;
      }
      if (*(float *)(plVar19 + 0x1f0) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1f0) = 0x3f800000;
      }
      if (*(float *)((longlong)plVar19 + 0xf84) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xf84) = 0x3f000000;
      }
      if (*(float *)(plVar19 + 0x1f1) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1f1) = 0x3f800000;
      }
      if (*(float *)(plVar19 + 0x1f5) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1f5) = 0x3d8f5c29;
      }
      if (*(float *)(plVar19 + 500) == -1e+38) {
        *(undefined4 *)(plVar19 + 500) = 0;
      }
      if (*(float *)((longlong)plVar19 + 0xfa4) == -1e+38) {
        *(undefined4 *)((longlong)plVar19 + 0xfa4) = 0;
      }
      fVar35 = *(float *)(plVar19 + 0x1e6);
      if (fVar35 != -1e+38) {
        fVar35 = fVar35 + *(float *)(param_2 + 0x1110);
        *(float *)(plVar19 + 0x1e6) = fVar35;
      }
      if (*(float *)(plVar19 + 0x1e8) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1e8) = 0;
      }
      if (*(float *)((longlong)plVar19 + 0xf34) == -1e+38) {
        *(float *)((longlong)plVar19 + 0xf34) = fVar34;
      }
      if (*(float *)(plVar19 + 0x1e7) == -1e+38) {
        *(undefined4 *)(plVar19 + 0x1e7) = 0;
      }
      if ((!bVar16) || (iVar24 != 0)) {
        fVar33 = *(float *)(param_2 + 0x1250);
        if (0.2 <= *(float *)(param_2 + 0x1828)) {
          fVar35 = fVar35 - *(float *)(param_2 + 0x1110);
          if (*(float *)(param_2 + 0x181c) < fVar35) {
            auVar10._4_8_ = SUB168(ZEXT816(0x3e4ccccd),4);
            auVar10._0_4_ = SUB164(ZEXT816(0x3e4ccccd),0) / *(float *)(param_2 + 0x1828);
            fVar35 = (float)FUN_1405eca10(auVar10._0_8_,*(float *)(param_2 + 0x1844));
            fVar33 = fVar35 * fVar33;
          }
          else {
            fVar34 = 1.0 - (*(float *)(param_2 + 0x1844) * fVar35) / *(float *)(param_2 + 0x1814);
            fVar35 = 0.0;
            if (0.0 <= fVar34) {
              fVar35 = fVar34;
            }
            fVar33 = fVar35 * fVar33;
          }
        }
      }
      else {
        fVar33 = *(float *)(param_2 + 0x1250);
      }
      *(float *)(plVar19 + 0x1f6) = fVar33;
      iVar24 = iVar24 + 1;
      plVar19 = (longlong *)*plVar19;
    } while (plVar19 != (longlong *)0x0);
  }
  for (puVar7 = *(undefined8 **)(param_2 + 0x11a8); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)*puVar7) {
    *(undefined4 *)(puVar7 + 1) = 4;
    if (*(float *)((longlong)puVar7 + 0xf8c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf8c) = 0;
    }
    if (*(float *)(puVar7 + 0x1f2) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f2) = 0x40000000;
    }
    if (*(float *)((longlong)puVar7 + 0xf94) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf94) = 0x3d4ccccd;
    }
    if (*(float *)(puVar7 + 499) == -1e+38) {
      *(undefined4 *)(puVar7 + 499) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xf9c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf9c) = 0x3a83126f;
    }
    if (*(float *)(puVar7 + 0x1e9) == -1e+38) {
      puVar7[0x1e9] = 0x3f8000003f800000;
      *(undefined4 *)(puVar7 + 0x1ea) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf44) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf44) = 0x3f800000;
    }
    if (*(float *)(puVar7 + 0x1ec) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ec) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf64) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf64) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf54) == -1e+38) {
      *(undefined8 *)((longlong)puVar7 + 0xf54) = 0x3f8000003f800000;
      *(undefined4 *)((longlong)puVar7 + 0xf5c) = 0x3f800000;
    }
    if (*(float *)(puVar7 + 0x1ed) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ed) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf6c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf6c) = 0x477fff00;
    }
    if (*(float *)(puVar7 + 0x1ee) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ee) = DAT_14075f6a0;
    }
    if (*(float *)((longlong)puVar7 + 0xf74) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf74) = DAT_14075f69c;
    }
    if (*(float *)(puVar7 + 0x1ef) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ef) = DAT_14075f568;
    }
    if (*(float *)((longlong)puVar7 + 0xf7c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf7c) = DAT_14075f3c8;
    }
    if (*(float *)(puVar7 + 0x1f5) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f5) = 0x3d8f5c29;
    }
    if (*(float *)(puVar7 + 500) == -1e+38) {
      *(undefined4 *)(puVar7 + 500) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xfa4) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xfa4) = 0;
    }
    if (*(float *)(puVar7 + 0x1e6) != -1e+38) {
      *(float *)(puVar7 + 0x1e6) =
           (*(float *)(param_2 + 0x1110) - *(float *)(param_2 + 0x1118)) +
           *(float *)(puVar7 + 0x1e6);
    }
    if (*(float *)(puVar7 + 0x1e8) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1e8) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xf34) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf34) = 0;
    }
    if (*(float *)(puVar7 + 0x1e7) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1e7) = 0;
    }
    *(undefined4 *)(puVar7 + 0x1f6) = *(undefined4 *)(param_2 + 0x1250);
  }
  for (puVar7 = *(undefined8 **)(param_2 + 0x11b0); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)*puVar7) {
    *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
    if (*(float *)((longlong)puVar7 + 0xf8c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf8c) = 0;
    }
    if (*(float *)(puVar7 + 0x1f2) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f2) = 0x40000000;
    }
    if (*(float *)((longlong)puVar7 + 0xf94) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf94) = 0x3d4ccccd;
    }
    if (*(float *)(puVar7 + 499) == -1e+38) {
      *(undefined4 *)(puVar7 + 499) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xf9c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf9c) = 0x3a83126f;
    }
    if (*(float *)(puVar7 + 0x1e9) == -1e+38) {
      puVar7[0x1e9] = 0x3f8000003f800000;
      *(undefined4 *)(puVar7 + 0x1ea) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf44) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf44) = 0x3f800000;
    }
    if (*(float *)(puVar7 + 0x1ec) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ec) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf64) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf64) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf54) == -1e+38) {
      *(undefined8 *)((longlong)puVar7 + 0xf54) = 0x3f8000003f800000;
      *(undefined4 *)((longlong)puVar7 + 0xf5c) = 0x3f800000;
    }
    if (*(float *)(puVar7 + 0x1ed) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ed) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf6c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf6c) = 0x477fff00;
    }
    if (*(float *)(puVar7 + 0x1ee) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ee) = 0x3f000000;
    }
    if (*(float *)((longlong)puVar7 + 0xf74) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf74) = 0x3f000000;
    }
    if (*(float *)(puVar7 + 0x1ef) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1ef) = DAT_14075f568;
    }
    if (*(float *)((longlong)puVar7 + 0xf7c) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf7c) = DAT_14075f3c8;
    }
    if (*(float *)(puVar7 + 0x1f0) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f0) = 0x3f800000;
    }
    if (*(float *)((longlong)puVar7 + 0xf84) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf84) = 0x3f000000;
    }
    if (*(float *)(puVar7 + 0x1f1) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f1) = 0x3f800000;
    }
    if (*(float *)(puVar7 + 0x1f5) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1f5) = 0x3d8f5c29;
    }
    if (*(float *)(puVar7 + 500) == -1e+38) {
      *(undefined4 *)(puVar7 + 500) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xfa4) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xfa4) = 0;
    }
    if (*(float *)(puVar7 + 0x1e6) != -1e+38) {
      *(float *)(puVar7 + 0x1e6) =
           (*(float *)(param_2 + 0x1110) - *(float *)(param_2 + 0x1118)) +
           *(float *)(puVar7 + 0x1e6);
    }
    if (*(float *)(puVar7 + 0x1e8) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1e8) = 0;
    }
    if (*(float *)((longlong)puVar7 + 0xf34) == -1e+38) {
      *(undefined4 *)((longlong)puVar7 + 0xf34) = 0;
    }
    if (*(float *)(puVar7 + 0x1e7) == -1e+38) {
      *(undefined4 *)(puVar7 + 0x1e7) = 0;
    }
    *(undefined4 *)(puVar7 + 0x1f6) = *(undefined4 *)(param_2 + 0x1250);
  }
  return;
}



/* 140507070  FUN_140507070  size=1338 */

/* [analysis] engine; 1338 bytes, 267 instrs, 62 branches; callers: 1, callees: 4 */

void FUN_140507070(undefined8 param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  
  if ((*(uint *)(param_2 + 0x11c0) >> 0xe & 1) != 0) {
    return;
  }
  if (*(float *)(param_2 + 0x1ce0) == -1e+38) {
    fVar5 = *(float *)(param_2 + 0x1110);
    fVar4 = (float)FUN_140443fd0(0x40b00000,0x3e99999a,0x40900000,0x40d00000);
    *(float *)(param_2 + 0x1ce0) = fVar4 * fVar5;
  }
  fVar5 = *(float *)(param_2 + 0x1ce8);
  uVar2 = *(uint *)(param_2 + 0x1620) & 0x7800;
  if (uVar2 == 0x5800) {
    if (fVar5 == -1e+38) {
      fVar5 = (float)FUN_140443fd0(0x40600000,0x3f000000,0x40000000,0x40a00000);
      *(float *)(param_2 + 0x1ce8) = fVar5 * 10.0;
    }
    if (*(float *)(param_2 + 0x1cec) == -1e+38) {
      fVar5 = (float)FUN_140443fd0(0x41700000,0x40000000,0x41100000,0x41a80000);
      *(float *)(param_2 + 0x1cec) = fVar5 * 10.0;
    }
  }
  else if (uVar2 == 0x5000) {
    if (fVar5 == -1e+38) {
      uVar6 = FUN_140443fd0(0x41c80000,0x40000000,0x41700000,0x420c0000);
      *(undefined4 *)(param_2 + 0x1ce8) = uVar6;
    }
    if (*(float *)(param_2 + 0x1cec) == -1e+38) {
      uVar6 = FUN_140443fd0(0x41a00000,0x40000000,0x41200000,0x41f00000);
      *(undefined4 *)(param_2 + 0x1cec) = uVar6;
    }
    if (*(float *)(param_2 + 0x1ce4) == -1e+38) {
      *(undefined4 *)(param_2 + 0x1ce4) = 0x3f800000;
    }
  }
  else {
    if (fVar5 == -1e+38) {
      fVar5 = *(float *)(param_2 + 0x1248) / 5880.0;
      if (fVar5 < 0.0) {
        fVar5 = (float)FUN_1405eeca0(fVar5);
      }
      else {
        fVar5 = SQRT(fVar5);
      }
      fVar4 = (float)FUN_140443fd0(0x40600000,0x3f000000,0x40000000,0x40a00000);
      *(float *)(param_2 + 0x1ce8) = fVar4 * fVar5;
    }
    if (*(float *)(param_2 + 0x1cec) == -1e+38) {
      fVar5 = (float)FUN_1404dcbf0(param_2);
      fVar5 = fVar5 / 28.0;
      if (fVar5 < 0.0) {
        fVar5 = (float)FUN_1405eeca0(fVar5);
      }
      else {
        fVar5 = SQRT(fVar5);
      }
      fVar4 = (float)FUN_140443fd0(0x41700000,0x40000000,0x41100000,0x41a80000);
      fVar4 = fVar4 / fVar5;
      if (3.0 <= fVar4) {
        fVar5 = 180.0;
        if (fVar4 <= 180.0) {
          fVar5 = fVar4;
        }
      }
      else {
        fVar5 = 3.0;
      }
      *(float *)(param_2 + 0x1cec) = fVar5;
    }
    if (*(float *)(param_2 + 0x1ce4) == -1e+38) {
      *(undefined4 *)(param_2 + 0x1ce4) = 0x3f000000;
    }
  }
  uVar2 = *(uint *)(param_2 + 0x1620);
  uVar3 = uVar2 & 0x7800;
  if ((uVar3 < 0x2801) || (uVar3 == 0x4800)) {
    if (*(float *)(param_2 + 0x1cdc) != -1e+38) {
      return;
    }
    fVar5 = *(float *)(param_2 + 0x1110);
    fVar4 = (float)FUN_140443fd0(0x41200000,0x40400000,0x3f000000,0x42480000);
    fVar5 = (fVar4 * fVar5) / 3.75e+07;
    goto LAB_140507580;
  }
  if (uVar3 == 0x5800) {
    if ((uVar2 & 0x780) < 0x600) {
      if (*(float *)(param_2 + 0x1cdc) == -1e+38) {
        fVar5 = (float)FUN_140443fd0(0x41200000,0x40400000,0x3f000000,0x42480000);
        *(float *)(param_2 + 0x1cdc) = fVar5 * 0.001;
      }
      if (*(float *)(param_2 + 0x1ce4) == -1e+38) {
        *(undefined4 *)(param_2 + 0x1ce4) = 0x3f000000;
        return;
      }
      return;
    }
    if ((uVar2 & 0x780) == 0x600) {
      if (*(float *)(param_2 + 0x1cdc) == -1e+38) {
        fVar5 = (float)FUN_140443fd0(0x41200000,0x40400000,0x3f000000,0x42480000);
        *(float *)(param_2 + 0x1cdc) = fVar5 * 1e-05;
      }
      if (*(float *)(param_2 + 0x1ce4) == -1e+38) {
        *(undefined4 *)(param_2 + 0x1ce4) = 0x3fc00000;
        return;
      }
      return;
    }
    uVar3 = uVar2 >> 7 & 0xf;
    if (uVar3 == 0xd) {
      *(ulonglong *)(param_2 + 0x11c0) = *(ulonglong *)(param_2 + 0x11c0) | 0x4000;
      return;
    }
  }
  else {
    uVar3 = uVar2 >> 7 & 0xf;
  }
  cVar1 = FUN_1401df100(param_2 + 0x15fc);
  if (cVar1 != '\0') goto LAB_140507494;
  if ((uVar2 & 0x7800) == 0x3800) {
    if (uVar3 == 5) {
      if (((byte)uVar2 & 0x7f) < 0x32) goto LAB_1405074f0;
    }
    else if (uVar3 != 6) goto LAB_1405074f0;
  }
  else {
LAB_1405074f0:
    if (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800) &&
       (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))) {
      if (*(float *)(param_2 + 0x1cdc) != -1e+38) {
        return;
      }
      fVar5 = (float)FUN_140443fd0(0x41200000,0x40400000,0x3f000000,0x42480000);
      fVar5 = fVar5 * 0.1;
      goto LAB_140507580;
    }
  }
LAB_140507494:
  if (*(float *)(param_2 + 0x1cdc) != -1e+38) {
    return;
  }
  fVar5 = (float)FUN_140443fd0(0x41200000,0x40400000,0x3f000000,0x42480000);
LAB_140507580:
  *(float *)(param_2 + 0x1cdc) = fVar5;
  return;
}



/* 140507610  FUN_140507610  size=119 */

/* [analysis] engine; 119 bytes, 27 instrs, 8 branches; callers: 3, callees: 1 */

void FUN_140507610(longlong param_1,longlong param_2,char param_3)

{
  if ((((*(uint *)(param_2 + 0x11c0) >> 8 & 1) == 0) && ((*(uint *)(param_1 + 0x198) & 0x800) == 0))
     && (((param_3 != '\0' && (*(float *)(param_2 + 0x1c44) != 0.0)) ||
         (((0.001 < *(float *)(param_2 + 0x1824) ||
           (0.2 < *(float *)(param_2 + 0x11f8) || *(float *)(param_2 + 0x11f8) == 0.2)) &&
          (*(double *)(param_2 + 0x164c) <= 30.0)))))) {
    FUN_1404543d0(param_2 + 0x1c04,param_1,param_2);
    return;
  }
  return;
}



/* 140507690  FUN_140507690  size=3451 */

/* [analysis] engine; 3451 bytes, 682 instrs, 155 branches; callers: 1, callees: 8 */

void FUN_140507690(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  double dVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar20 = (float)param_4;
  if ((*(uint *)(param_2 + 0x11c0) >> 0x10 & 1) != 0) {
    return;
  }
  fVar16 = *(float *)(param_2 + 0x11f8);
  if ((400.0 < fVar16 * 3.0034894e-06) ||
     ((((*(uint *)(param_1 + 0x54) & 0x7800) == 0x5800 &&
       ((*(uint *)(param_1 + 0x54) & 0x780) == 0x680)) && (400.0 <= *(float *)(param_1 + 0x38))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  piVar1 = (int *)(param_2 + 0x18a4);
  if (*piVar1 == 0) {
    if (bVar2) {
      *piVar1 = 2;
    }
    else {
      if (fVar20 == -1e+38) {
        fVar21 = 0.2;
      }
      else {
        fVar21 = 1.0 - (fVar20 + 3.0) / 3.0;
      }
      uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
      if (fVar21 <= (float)uVar5 * 2.3283064e-10) {
        return;
      }
      *piVar1 = 2;
    }
  }
  else if (*piVar1 != 2) {
    return;
  }
  uVar5 = *(uint *)(param_2 + 0x1620);
  uVar6 = uVar5 & 0x7800;
  if ((uVar6 == 0x5800) && ((uVar5 & 0x780) == 0x700)) {
    *(undefined4 *)(param_2 + 0x1b04) = *(undefined4 *)(param_2 + 0x1110);
    uVar5 = uVar5 >> 7 & 0xf;
LAB_14050787b:
    if (0xb < uVar5) goto LAB_1405078a3;
    bVar4 = true;
LAB_140507883:
    bVar3 = false;
  }
  else {
    uVar5 = uVar5 >> 7 & 0xf;
    *(float *)(param_2 + 0x1b04) = fVar16 * 8.870054e-06;
    if (uVar6 == 0x5800) goto LAB_14050787b;
LAB_1405078a3:
    bVar4 = false;
    if ((uVar6 != 0x5800) || (uVar5 != 0xd)) goto LAB_140507883;
    bVar3 = true;
  }
  if (fVar20 == -1e+38) {
    fVar21 = 10000.0;
  }
  else {
    fVar21 = (float)FUN_1405eca10(0x41200000,param_4);
  }
  fVar14 = *(float *)(param_2 + 0x1b48);
  uVar15 = 0;
  if (fVar14 == -1e+38) {
    if (bVar2) {
      if (100000.0 < *(float *)(param_1 + 0x38) || *(float *)(param_1 + 0x38) == 100000.0) {
        uVar13 = 0x44bb8000;
        uVar10 = 0x461c4000;
      }
      else {
        uVar10 = 0x457a0000;
        uVar13 = 0x44160000;
      }
    }
    else if (50.0 < fVar21) {
      if (bVar3) {
        uVar13 = 0x442f0000;
        uVar10 = 0x45bb8000;
      }
      else {
        uVar10 = 0x46ea6000;
        uVar13 = 0x453b8000;
      }
    }
    else {
      uVar10 = 0x476a6000;
      uVar13 = 0x461c4000;
    }
    uVar10 = FUN_140443d50(uVar10,uVar13);
    fVar14 = (float)uVar10;
    *(float *)(param_2 + 0x1b48) = fVar14;
    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
  }
  fVar9 = *(float *)(param_2 + 0x1b04);
  fVar18 = *(float *)(param_2 + 0x1110) / fVar9;
  if (*(float *)(param_2 + 0x1b4c) == -1e+38) {
    fVar19 = fVar18;
    if (!bVar4) {
      fVar19 = 4.32;
    }
    fVar7 = (float)FUN_1405eca10(CONCAT44(uVar15,fVar14 / 14000.0),0x40555555);
    fVar8 = (float)FUN_1405eca10(fVar9 / 2.95325,0xbf555555);
    fVar9 = (float)FUN_1405eca10(fVar9 * fVar19 * 1e-05,0x40200000);
    fVar12 = 3.0 / fVar19;
    if (fVar12 < 0.0) {
      fVar12 = (float)FUN_1405eeca0(fVar12);
    }
    else {
      fVar12 = SQRT(fVar12);
    }
    fVar17 = fVar16 * 3e-08 * 3.0034894e-06;
    fVar16 = ((fVar7 * fVar8 * fVar9) / (1.0 - fVar12)) / 6.301216e+09;
    if (fVar17 <= fVar16) {
      fVar16 = fVar17;
    }
    *(float *)(param_2 + 0x1b4c) = fVar16;
    if (bVar4) {
      uVar10 = FUN_1404dfdc0(piVar1,fVar19);
      fVar14 = (float)uVar10;
      *(float *)(param_2 + 0x1b48) = fVar14;
      uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  if ((!bVar3) && (fVar16 = *(float *)(param_2 + 0x160c), fVar16 < fVar14)) {
    *(float *)(param_2 + 0x124c) = fVar14;
    *(float *)(param_2 + 0x1248) = fVar14;
    *(float *)(param_2 + 0x160c) = fVar14;
    dVar11 = (double)FUN_1405ec200((double)(fVar14 / fVar16),0x4010000000000000);
    *(float *)(param_2 + 0x1600) = (float)dVar11 * *(float *)(param_2 + 0x1600);
    *(float *)(param_2 + 0x15fc) = (float)dVar11 * *(float *)(param_2 + 0x15fc);
  }
  fVar16 = 1e+38;
  if (fVar20 != -1e+38) {
    fVar16 = (float)FUN_14013e9d0(param_5);
    fVar9 = (float)FUN_1405ec030(fVar16 + 1.0);
    fVar14 = *(float *)(param_2 + 0x1b48);
    uVar15 = 0;
    fVar16 = ((fVar16 * fVar16 * 0.49) / (fVar9 + fVar16 * fVar16 * 0.6)) *
             ((fVar21 * 0.5 * 4.848137e-06) / 3.2407792e-14);
  }
  fVar21 = *(float *)(param_2 + 0x1af0);
  if (fVar21 == -1e+38) {
    fVar21 = *(float *)(param_2 + 0x1110) * 1.01;
    *(float *)(param_2 + 0x1af0) = fVar21;
  }
  if (*(float *)(param_2 + 0x1af4) == -1e+38) {
    if (2000.0 < fVar14) {
      fVar9 = fVar21 * 30.0;
      *(float *)(param_2 + 0x1af4) = fVar9;
      if (fVar20 != -1e+38) {
        if (fVar16 <= fVar9) {
          fVar9 = fVar16;
        }
        *(float *)(param_2 + 0x1af4) = fVar9;
      }
      if (fVar21 + fVar21 < fVar9) goto LAB_140507c3c;
    }
    *piVar1 = 0;
  }
LAB_140507c3c:
  fVar21 = 0.0;
  if (3000.0 <= fVar14) {
    if (fVar14 <= 10000.0) {
      fVar14 = (fVar14 - 3000.0) / 7000.0 + 0.0;
    }
    else {
      fVar14 = 1.0;
      uVar15 = 0;
    }
  }
  else {
    fVar14 = 0.0;
    uVar15 = 0;
  }
  fVar9 = *(float *)(param_2 + 0x1b0c);
  fVar14 = fVar14 * fVar14;
  if (fVar9 == -1e+38) {
    uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
    fVar9 = ((float)uVar5 * 0.75 * 2.3283064e-10 + 0.25) * 0.2 * *(float *)(param_2 + 0x1110);
    *(float *)(param_2 + 0x1b0c) = fVar9;
  }
  fVar19 = *(float *)(param_2 + 0x1b10);
  if (fVar19 == -1e+38) {
    if (0.0 <= fVar14) {
      if (fVar14 <= 1.0) {
        fVar19 = fVar14 * 18.0 + 2.0;
      }
      else {
        fVar19 = 20.0;
      }
    }
    else {
      fVar19 = 2.0;
    }
    fVar19 = fVar9 * fVar19;
  }
  fVar9 = *(float *)(param_2 + 0x1110) * 0.55;
  if (fVar9 <= fVar19) {
    fVar9 = fVar19;
  }
  *(float *)(param_2 + 0x1b10) = fVar9;
  if (*(float *)(param_2 + 0x1b14) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b14) = 0x40400000;
  }
  if ((*(float *)(param_2 + 0x1b08) == -1e+38) && (*(int *)(param_2 + 0x18a4) != 0)) {
    fVar9 = *(float *)(param_2 + 0x1b04) * 4.32;
    *(float *)(param_2 + 0x1b08) = fVar9;
    if (fVar20 != -1e+38) {
      if (fVar16 <= fVar9) {
        fVar9 = fVar16;
      }
      *(float *)(param_2 + 0x1b08) = fVar9;
    }
  }
  if (*(float *)(param_2 + 0x1af8) == -1e+38) {
    fVar20 = fVar18;
    if (!bVar4) {
      fVar20 = 3.94453;
    }
    fVar16 = *(float *)(param_2 + 0x1b04);
    fVar9 = 3.0 / fVar20;
    if (fVar9 < 0.0) {
      fVar9 = (float)FUN_1405eeca0(fVar9);
    }
    else {
      fVar9 = SQRT(fVar9);
    }
    fVar9 = (float)FUN_1405eca10(1.0 - fVar9,0x3f0ccccd);
    fVar19 = (float)FUN_1405eca10(*(float *)(param_2 + 0x1b4c) * 6.301216e+09,0x3f0ccccd);
    fVar7 = (float)FUN_1405eca10(fVar16 / 2.95325,0x3f200000);
    fVar20 = (float)FUN_1405eca10(fVar16 * fVar20 * 1e-05,0xbff00000);
    fVar9 = fVar9 * fVar19 * 3.1e-08 * fVar7 * fVar20;
    *(float *)(param_2 + 0x1af8) = fVar9;
    if (!bVar4) {
      if (0.001 <= fVar9) {
        fVar9 = 0.001;
      }
      *(float *)(param_2 + 0x1af8) = fVar9;
    }
  }
  fVar20 = *(float *)(param_2 + 0x1b40);
  fVar16 = 0.1;
  if (fVar20 == -1e+38) {
    fVar20 = *(float *)(param_2 + 0x1b04);
    fVar19 = fVar20 / 2.95325;
    fVar9 = (float)FUN_1405eca10(*(float *)(param_2 + 0x1b4c) / (fVar19 * 3e-08),0x3f2aaaab);
    fVar19 = (float)FUN_1405eca10(fVar19,0x3faaaaab);
    fVar9 = fVar9 * fVar19 * 26.13;
    if (bVar4) {
      fVar18 = (float)FUN_1404dfdc0(param_2 + 0x18a4,fVar18);
      fVar20 = *(float *)(param_2 + 0x1110) + *(float *)(param_2 + 0x1110);
    }
    else {
      fVar18 = *(float *)(param_2 + 0x1b48);
      fVar20 = fVar20 * 4.32;
    }
    dVar11 = (double)FUN_1405ec200((double)(fVar18 / 5572.0),0x4010000000000000);
    fVar20 = (float)(dVar11 * (double)((fVar20 / 695700.0) * (fVar20 / 695700.0) * 0.1) * 0.5);
    if (fVar20 <= fVar9) {
      fVar20 = fVar9;
    }
    *(float *)(param_2 + 0x1b40) = fVar20;
  }
  if (*(float *)(param_2 + 0x1b44) == -1e+38) {
    fVar9 = *(float *)(param_2 + 0x1b48);
    if (10300.0 <= fVar9) {
      if (fVar9 <= 47300.0) {
        fVar9 = -0.41 - ((fVar9 - 10300.0) * 3.9999998) / 37000.0;
      }
      else {
        fVar9 = -4.41;
      }
    }
    else {
      fVar9 = -0.41;
    }
    fVar9 = (float)FUN_140154280(fVar9 * -0.92103404);
    *(float *)(param_2 + 0x1b44) = (fVar9 / 1.2022644) * fVar20;
  }
  if (*(float *)(param_2 + 0x1b20) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b20) = 0x451c4000;
  }
  if (*(float *)(param_2 + 0x1b18) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b18) = 0x40c00000;
  }
  if (*(float *)(param_2 + 0x1b1c) == -1e+38) {
    if (0.0 <= fVar14) {
      if (fVar14 <= 1.0) {
        fVar20 = 6.0 - fVar14 * 5.0;
      }
      else {
        fVar20 = 1.0;
      }
    }
    else {
      fVar20 = 6.0;
    }
    *(float *)(param_2 + 0x1b1c) = fVar20;
  }
  if (*(float *)(param_2 + 0x1b24) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b24) = 0x3f000000;
  }
  if (*(float *)(param_2 + 0x1b28) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b28) = 0x3eb33333;
  }
  if (*(float *)(param_2 + 0x1b2c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b2c) = 0x3e4ccccd;
  }
  if (*(float *)(param_2 + 0x1b30) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b30) = 0x3f000000;
  }
  if (*(float *)(param_2 + 0x1b34) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b34) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b38) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b38) = 0x3e19999a;
  }
  if (*(float *)(param_2 + 0x1b3c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b3c) = 0x3d23d70a;
  }
  if (*(float *)(param_2 + 0x1b78) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b78) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b7c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b7c) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b80) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b80) = 0x3f000000;
  }
  if (*(float *)(param_2 + 0x1b00) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b00) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b50) == -1e+38) {
    if (0.0 <= fVar14) {
      if (1.0 < fVar14) {
        *(undefined4 *)(param_2 + 0x1b50) = 0x3f59999a;
        goto LAB_14050824f;
      }
      fVar16 = fVar14 * 0.75 + 0.1;
    }
    *(float *)(param_2 + 0x1b50) = fVar16;
  }
LAB_14050824f:
  fVar20 = *(float *)(param_2 + 7000);
  if (fVar20 == -1e+38) {
    if (bVar4) {
      fVar20 = 3.0;
    }
    else {
      fVar20 = 1.5;
    }
    fVar20 = fVar20 * *(float *)(param_2 + 0x1110);
    *(float *)(param_2 + 7000) = fVar20;
  }
  if (*(float *)(param_2 + 0x1b5c) == -1e+38) {
    if (bVar4) {
      fVar16 = 2.5;
    }
    else {
      fVar16 = 5.0;
    }
    *(float *)(param_2 + 0x1b5c) = fVar16 * fVar20;
  }
  if (*(float *)(param_2 + 0x1b54) == -1e+38) {
    *(float *)(param_2 + 0x1b54) = fVar20 * 30.0;
  }
  fVar20 = *(float *)(param_2 + 0x1b60);
  if (fVar20 == -1e+38) {
    fVar20 = *(float *)(param_2 + 0x1b48);
    *(float *)(param_2 + 0x1b60) = fVar20;
  }
  if (*(float *)(param_2 + 0x1b64) == -1e+38) {
    *(float *)(param_2 + 0x1b64) = fVar20 * 0.75;
  }
  if (*(float *)(param_2 + 0x1b6c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b6c) = 0x3ecccccd;
  }
  if (*(float *)(param_2 + 0x1b68) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b68) = 0x3e99999a;
  }
  if (*(float *)(param_2 + 0x1b70) == -1e+38) {
    fVar20 = (float)FUN_1405eca10(CONCAT44(uVar15,fVar14),0x40400000);
    if (0.0 <= fVar20) {
      if (fVar20 <= 1.0) {
        fVar21 = fVar20 * 0.0001 + 0.0;
      }
      else {
        fVar21 = 0.0001;
      }
    }
    *(float *)(param_2 + 0x1b70) = fVar21 * *(float *)(param_2 + 0x1af8);
  }
  if (*(float *)(param_2 + 0x1b74) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b74) = 0x3f800000;
  }
  return;
}



/* 140508420  FUN_140508420  size=460 */

/* [analysis] engine; 460 bytes, 91 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_140508420(longlong param_1,longlong param_2)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  
  if ((*(int *)(param_2 + 0x1d2c) != -1) && ((*(uint *)(param_2 + 0x18d0) & 0x100) != 0)) {
    if ((*(uint *)(param_2 + 0x11c0) >> 0xc & 1) != 0) {
      FUN_1404e02c0();
      return;
    }
    iVar3 = *(int *)(param_2 + 0x1d20);
    if (iVar3 != -1) {
      lVar2 = *(longlong *)(param_1 + 0xe0);
      while( true ) {
        lVar4 = (longlong)iVar3 * 0x37a0;
        if ((150.0 < *(float *)(lVar4 + 0x1110 + lVar2)) ||
           (*(float *)(param_2 + 0x11f8) * 1e-07 <= *(float *)(lVar4 + lVar2 + 0x11f8))) break;
        iVar3 = *(int *)(lVar4 + 0x1d1c + lVar2);
        if (iVar3 == -1) {
          return;
        }
      }
      dVar1 = *(double *)(lVar4 + 0x16e0 + lVar2);
      dVar5 = (double)FUN_14013eb40((double)*(float *)(lVar4 + lVar2 + 0x11f8) /
                                    ((double)*(float *)(param_2 + 0x11f8) * 3.0));
      dVar1 = ((1.0 - *(double *)(lVar4 + 0x16e8 + lVar2)) - dVar5 * 2.8) *
              (dVar1 / 3.240779289444365e-14);
      if ((double)*(float *)(param_2 + 0x1af0) < dVar1) {
        if (dVar1 <= (double)*(float *)(param_2 + 0x1b04)) {
          *(float *)(param_2 + 0x1b04) = (float)dVar1;
        }
      }
      else {
        FUN_1404e02c0(param_2 + 0x18a4);
      }
      *(float *)(param_2 + 0x1b08) =
           (*(float *)(param_2 + 0x1b04) - *(float *)(param_2 + 0x1af0)) * 0.333 +
           *(float *)(param_2 + 0x1af0);
      dVar5 = (double)*(float *)(param_2 + 0x1af4);
      if (dVar1 <= (double)*(float *)(param_2 + 0x1af4)) {
        dVar5 = dVar1;
      }
      *(float *)(param_2 + 0x1af4) = (float)dVar5;
    }
  }
  return;
}



/* 140508600  FUN_140508600  size=2968 */

/* [analysis] engine; 2968 bytes, 595 instrs, 113 branches; callers: 4, callees: 3 */

void FUN_140508600(undefined8 param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar14 = DAT_14075f868;
  if ((*(byte *)(param_2 + 0x11c0) & 0x40) != 0) {
    return;
  }
  if (*(int *)(param_2 + 0x18a4) == 0) {
    if ((*(byte *)(param_2 + 0x165c) & 1) == 0) {
      fVar9 = 0.6;
    }
    else {
      fVar9 = 0.05;
    }
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    if (((float)uVar4 * 2.3283064e-10 < fVar9) && (param_3 == '\0')) {
      fVar9 = *(float *)(param_2 + 0x11f8);
      fVar7 = (float)FUN_1405eb800(fVar9);
      if (-5.0 <= fVar7) {
        if (fVar7 <= -0.6) {
          fVar10 = ((fVar7 - -5.0) * 220.0) / 4.4 + 80.0;
        }
        else {
          fVar10 = 300.0;
        }
      }
      else {
        fVar10 = 80.0;
      }
      if ((1e-07 < fVar9) &&
         (*(float *)(param_2 + 0x1248) <= fVar10 && fVar10 != *(float *)(param_2 + 0x1248))) {
        *(undefined4 *)(param_2 + 0x18a4) = 1;
      }
      if (-3.0 <= fVar7) {
        if (fVar7 <= 0.0) {
          fVar14 = ((fVar7 - -3.0) * (fVar14 - 1.0)) / 3.0 + 1.0;
        }
      }
      else {
        fVar14 = 1.0;
      }
    }
  }
  if (*(int *)(param_2 + 0x18a4) != 1) {
    return;
  }
  if (*(longlong *)(param_2 + 0x18b8) == 0) {
    *(uint *)(param_2 + 0x18d0) = *(uint *)(param_2 + 0x18d0) | 0x100;
    *(uint *)(param_2 + 0x1978) = *(uint *)(param_2 + 0x1978) | 0x100;
  }
  fVar9 = *(float *)(param_2 + 0x1af0);
  if (fVar9 == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar9 = ((float)uVar4 * 0.5 * 2.3283064e-10 + 1.1) * *(float *)(param_2 + 0x1110) + 20.0;
    *(float *)(param_2 + 0x1af0) = fVar9;
  }
  fVar7 = *(float *)(param_2 + 0x1b04);
  if (fVar7 == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar7 = ((float)uVar4 * 2.2 * 2.3283064e-10 + 0.1) * *(float *)(param_2 + 0x1110) + fVar9;
    *(float *)(param_2 + 0x1b04) = fVar7;
  }
  fVar10 = DAT_14075f870;
  fVar11 = *(float *)(param_2 + 0x1af4);
  if (*(float *)(param_2 + 0x1af4) == -1e+38) {
    if (*(float *)(param_2 + 0x1248) <= 300.0 && *(float *)(param_2 + 0x1248) != 300.0) {
      lVar1 = *(longlong *)ThreadLocalStoragePointer;
      uVar4 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar1 + 0x24) = uVar4;
      if ((float)uVar4 * 2.3283064e-10 < fVar10) {
        uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
        *(uint *)(lVar1 + 0x24) = uVar4;
        fVar10 = (float)uVar4;
        fVar11 = ((fVar10 + fVar10) * 2.3283064e-10 + 1.5) * fVar7;
        *(float *)(param_2 + 0x1af4) = fVar11;
        goto LAB_140508932;
      }
    }
    *(float *)(param_2 + 0x1af4) = fVar7;
    fVar11 = fVar7;
  }
LAB_140508932:
  fVar10 = *(float *)(param_2 + 0x1b08);
  if (fVar10 == -1e+38) {
    fVar10 = (fVar7 - fVar9) * 0.333 + fVar9;
    *(float *)(param_2 + 0x1b08) = fVar10;
  }
  fVar12 = *(float *)(param_2 + 0x1b10);
  if (fVar12 == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar10 = ((float)uVar4 * 0.75 * 2.3283064e-10 + 0.25) * 5e-06 * fVar10;
    fVar12 = 0.012499999;
    if ((0.012499999 <= fVar10) && (fVar12 = 25.0, fVar10 <= 25.0)) {
      fVar12 = fVar10;
    }
    *(float *)(param_2 + 0x1b10) = fVar12;
  }
  if (*(float *)(param_2 + 0x1b38) == -1e+38) {
    *(float *)(param_2 + 0x1b38) = fVar12 * 0.04;
  }
  if (*(float *)(param_2 + 0x1b3c) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b3c) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b40) == -1e+38) {
    fVar10 = fVar9;
    if (20000.0 <= fVar9) {
      fVar10 = 20000.0;
    }
    fVar11 = (fVar11 - fVar9) + (fVar11 - fVar9);
    fVar13 = fVar12 * 3000.0;
    if (fVar10 <= fVar12 * 3000.0) {
      fVar13 = fVar10;
    }
    if (fVar13 <= fVar11) {
      fVar11 = fVar13;
    }
    *(float *)(param_2 + 0x1b40) = fVar11;
  }
  if (*(float *)(param_2 + 0x1b14) == -1e+38) {
    fVar9 = (fVar7 + fVar9) * 0.5 * 6.684587e-09;
    fVar9 = ((fVar9 * fVar9 * fVar9 * 1.000003) / *(float *)(param_2 + 0x11f8)) / 3.0034894e-06;
    if (fVar9 < 0.0) {
      fVar9 = (float)FUN_1405eeca0(fVar9);
    }
    else {
      fVar9 = SQRT(fVar9);
    }
    *(float *)(param_2 + 0x1b14) = fVar9 * 365.2422;
  }
  fVar9 = *(float *)(param_2 + 0x1b18);
  if (fVar9 == -1e+38) {
    fVar9 = 0.0;
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  uVar4 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar4;
  *(float *)(param_2 + 0x1b18) = fVar9 * 0.017453292;
  bVar3 = DAT_14075f86c <= (float)uVar4 * 2.3283064e-10;
  if (*(float *)(param_2 + 0x1b1c) == -1e+38) {
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar4;
    *(float *)(param_2 + 0x1b1c) = ((float)uVar4 * 0.2 * 2.3283064e-10 + 0.8) * 3.0;
  }
  if (*(float *)(param_2 + 0x1b20) == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar9 = (float)uVar4;
    if (bVar3) {
      fVar9 = fVar9 * 0.2 * 2.3283064e-10 + 0.8;
    }
    else {
      fVar9 = fVar9 * 0.3 * 2.3283064e-10 + 0.3;
    }
    *(float *)(param_2 + 0x1b20) = fVar9 * 5.0;
  }
  fVar9 = *(float *)(param_2 + 0x1af8);
  if (fVar9 == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar9 = (float)uVar4;
    if (bVar3) {
      fVar9 = fVar9 * 0.05 * 2.3283064e-10 + 0.95;
    }
    else {
      fVar9 = fVar9 * 0.35 * 2.3283064e-10 + 0.05;
    }
    *(float *)(param_2 + 0x1af8) = fVar9;
  }
  if (*(float *)(param_2 + 0x1afc) == -1e+38) {
    *(float *)(param_2 + 0x1afc) = fVar9;
  }
  if (*(float *)(param_2 + 7000) == -1e+38) {
    if (bVar3) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = 0.5;
    }
    *(float *)(param_2 + 7000) = fVar9 * fVar7;
  }
  if (*(float *)(param_2 + 0x1b5c) == -1e+38) {
    if (bVar3) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = 0.5;
    }
    *(float *)(param_2 + 0x1b5c) = fVar9 * fVar7;
  }
  fVar9 = *(float *)(param_2 + 0x1b00);
  if (fVar9 == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b00) = 0x3f800000;
    fVar9 = 1.0;
  }
  if (*(float *)(param_2 + 0x1b24) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b24) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1b28) == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    fVar7 = (float)uVar4;
    if (bVar3) {
      fVar7 = fVar7 * 0.5 * 2.3283064e-10 + 2.2;
    }
    else {
      fVar7 = fVar7 * 0.3 * 2.3283064e-10 + 0.7;
    }
    *(float *)(param_2 + 0x1b28) = fVar7;
  }
  if (*(float *)(param_2 + 0x1b2c) == -1e+38) {
    uVar4 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
    *(float *)(param_2 + 0x1b2c) = (float)uVar4 * 0.03 * 2.3283064e-10 + 0.01;
  }
  if (*(float *)(param_2 + 0x1b30) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b30) = 0;
  }
  if (*(float *)(param_2 + 0x1b34) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1b34) = 0x3a83126f;
  }
  if (*(float *)(param_2 + 0x1b0c) == -1e+38) {
    if (fVar9 <= 0.1) {
      uVar8 = 0xfe967699;
    }
    else {
      uVar8 = *(undefined4 *)(param_2 + 0x1b04);
    }
    *(undefined4 *)(param_2 + 0x1b0c) = uVar8;
  }
  fVar9 = DAT_14075f860;
  uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  uVar4 = uVar6 * 0x19660d + 0x3c6ef35f;
  bVar3 = (float)uVar4 * 2.3283064e-10 < DAT_14075f864;
  uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar4;
  if (*(float *)(param_2 + 0x1b44) == -1e+38) {
    fVar7 = (float)FUN_140443fd0(0x40e47ae1,0x3e4ccccd,0x40400000,0x41200000);
    *(float *)(param_2 + 0x1b44) = fVar7;
    if (bVar3) {
      *(float *)(param_2 + 0x1b44) = fVar7 * 100.0;
    }
  }
  if (*(float *)(param_2 + 0x1b48) == -1e+38) {
    fVar7 = (float)FUN_140443fd0(0x3fc00000,0x3dcccccd,0x3f800000,0x40000000);
    *(float *)(param_2 + 0x1b48) = fVar7;
    if (bVar3) {
      *(float *)(param_2 + 0x1b48) = fVar7 * 1.5;
    }
  }
  if (*(float *)(param_2 + 0x1b4c) == -1e+38) {
    uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
    fVar7 = -((float)uVar5 * 0.5 * 2.3283064e-10);
    *(float *)(param_2 + 0x1b4c) = fVar7;
    if (bVar3) {
      *(float *)(param_2 + 0x1b4c) = fVar7 - 1.4;
    }
  }
  if (*(float *)(param_2 + 0x1b50) == -1e+38) {
    fVar7 = (float)FUN_140443fd0(0x3f800000,0x3ca3d70a,0x3f000000,0x3fc00000);
    *(float *)(param_2 + 0x1b50) = fVar7;
    if ((float)uVar6 * 2.3283064e-10 < fVar14) {
      *(float *)(param_2 + 0x1b50) = fVar7 * 5.0;
    }
  }
  if (*(float *)(param_2 + 0x1b54) == -1e+38) {
    uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
    fVar14 = (float)uVar6 * 0.05 * 2.3283064e-10 + 0.05;
    *(float *)(param_2 + 0x1b54) = fVar14;
    if ((float)uVar4 * 2.3283064e-10 < fVar9) {
      *(float *)(param_2 + 0x1b54) = fVar14 * 1.5;
    }
  }
  if (*(float *)(param_2 + 0x1ac0) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1ac0) = 0x3f333333;
    *(undefined4 *)(param_2 + 0x1ac4) = 0x3f333333;
    *(undefined4 *)(param_2 + 0x1ac8) = 0x3f333333;
  }
  if (*(float *)(param_2 + 0x1acc) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1acc) = 0x3f4ccccd;
    *(undefined4 *)(param_2 + 0x1ad0) = 0x3f19999a;
    *(undefined4 *)(param_2 + 0x1ad4) = 0x3ecccccd;
  }
  if (*(float *)(param_2 + 0x1ad8) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1ad8) = 0x3e99999a;
    *(undefined4 *)(param_2 + 0x1adc) = 0x3f333333;
    *(undefined4 *)(param_2 + 0x1ae0) = 0x3f800000;
  }
  if (*(float *)(param_2 + 0x1ae4) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1ae4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x1ae8) = 0x3f7ae148;
    *(undefined4 *)(param_2 + 0x1aec) = 0x3f6147ae;
  }
  if (*(float *)(param_2 + 0x1248) <= 150.0 && *(float *)(param_2 + 0x1248) != 150.0) {
    fVar14 = *(float *)(param_2 + 7000);
    if (1.0 <= fVar14) {
      fVar14 = 1.0;
    }
    if ((*(int *)(param_2 + 0x3c) - 5U < 3) && (*(float *)(param_2 + 0x118c) == -1e+38)) {
      *(float *)(param_2 + 0x118c) = fVar14;
    }
    for (puVar2 = *(undefined8 **)(param_2 + 0x11a0); puVar2 != (undefined8 *)0x0;
        puVar2 = (undefined8 *)*puVar2) {
      if (*(float *)((longlong)puVar2 + 0xfac) == -1e+38) {
        *(float *)((longlong)puVar2 + 0xfac) = fVar14;
      }
    }
  }
  return;
}



/* 1405091a0  FUN_1405091a0  size=609 */

/* [analysis] engine; 609 bytes, 122 instrs, 7 branches; callers: 1, callees: 5 */

void FUN_1405091a0(undefined8 param_1,longlong param_2,float param_3)

{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (float)FUN_1405eb800((float)(*(double *)(param_2 + 0x16e0) / 4.84813681109536e-06));
  fVar4 = (float)FUN_1405eb800(0x3d3851ec);
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  fVar3 = (fVar3 - fVar4) / 0.3;
  uVar2 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar2;
  fVar3 = (float)FUN_140154280(fVar3 * fVar3 * -0.5);
  if (fVar3 < (float)uVar2 * 2.3283064e-10) {
    return;
  }
  fVar3 = (float)FUN_1405eb800(*(float *)(param_2 + 0x11f8) / 317.8284);
  uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar2;
  fVar3 = (float)FUN_140154280((fVar3 - 0.0) * (fVar3 - 0.0) * -0.5);
  if ((float)uVar2 * 2.3283064e-10 <= fVar3) {
    fVar3 = (param_3 - 6000.0) / 100.0;
    uVar2 = (uVar2 * 0x19660d + 0x3c6ef35f) * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar2;
    fVar3 = (float)FUN_140154280(fVar3 * fVar3 * -0.5);
    if ((float)uVar2 * 2.3283064e-10 <= fVar3) {
      uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar1 + 0x24) = uVar2;
      if (0.04 <= (float)uVar2 * 2.3283064e-10) {
        if ((float)uVar2 * 2.3283064e-10 < 0.16) {
          uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
          *(uint *)(lVar1 + 0x24) = uVar2;
          fVar3 = (float)uVar2 * 90.0 * 2.3283064e-10;
        }
        else {
          fVar3 = (float)FUN_140443d50(0x42a60000,0x40400000);
        }
      }
      else {
        fVar3 = (float)FUN_140443fd0(0x43160000,0x41000000,0x42b40000,0x43340000);
      }
      *(double *)(param_2 + 0x16f0) = (double)fVar3 * 0.017453292519943295;
      FUN_1401cfc50(param_2 + 0x16c8);
      return;
    }
    return;
  }
  return;
}



/* 140509410  FUN_140509410  size=438 */

/* [analysis] engine; 438 bytes, 104 instrs, 17 branches; callers: 0, callees: 2 */

void FUN_140509410(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = 0.0;
  fVar6 = 0.0;
  fVar2 = 0.0;
  if (*(int *)(param_2 + 0x20) == 7) {
    lVar1 = FUN_140515ad0();
    fVar2 = (*(float *)(lVar1 + 0x11f8) - 2.0) * 0.125;
    fVar6 = (float)(*(double *)(param_2 + 0x16e0) /
                   ((double)*(float *)(lVar1 + 0x1110) * 3.240779289444365e-14));
    if (fVar3 <= fVar2) {
      fVar5 = 1.0;
      if (fVar2 <= 1.0) {
        fVar5 = fVar2;
      }
    }
    else {
      fVar5 = 0.0;
    }
    fVar5 = (3.0 - (fVar5 + fVar5)) * fVar5 * fVar5;
    fVar2 = (fVar6 - 15.0) / -13.8;
    if (fVar3 <= fVar2) {
      fVar4 = 1.0;
      if (fVar2 <= 1.0) {
        fVar4 = fVar2;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar2 = (fVar6 - 5.0) / -3.8;
    fVar6 = (3.0 - (fVar4 + fVar4)) * fVar4 * fVar4 * fVar5 * 0.35;
    if (fVar3 <= fVar2) {
      fVar4 = 1.0;
      if (fVar2 <= 1.0) {
        fVar4 = fVar2;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar2 = (3.0 - (fVar4 + fVar4)) * fVar4 * fVar4 * fVar5 * 0.6;
  }
  if (*(float *)(param_2 + 0x1200) == -1e+38) {
    *(float *)(param_2 + 0x1200) = fVar6;
  }
  if (*(float *)(param_2 + 0x1208) == -1e+38) {
    *(undefined4 *)(param_2 + 0x1208) = 0;
  }
  if (*(float *)(param_2 + 0x1204) == -1e+38) {
    if ((2 < *(int *)(param_2 + 0x20)) && ((*(uint *)(param_2 + 0x1620) & 0x7800) != 0x5800)) {
      if (fVar2 == fVar3) {
        fVar2 = (float)FUN_1404c9a70(param_2);
      }
      *(float *)(param_2 + 0x1204) = fVar2;
      return;
    }
    *(undefined4 *)(param_2 + 0x1204) = 0;
  }
  return;
}



/* 1405095d0  FUN_1405095d0  size=469 */

/* [analysis] engine; 469 bytes, 99 instrs, 18 branches; callers: 0, callees: 1 */

void FUN_1405095d0(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((*(int *)(param_2 + 0x20) < 4) ||
     (*(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468) <= 0.0)) {
    bVar4 = false;
    if ((*(int *)(param_2 + 0x20) == 3) &&
       (((*(uint *)(param_2 + 0x1620) & 0x7800) == 0x3800 &&
        (0x37f < (*(uint *)(param_2 + 0x1620) & 0x780))))) {
      bVar5 = true;
      goto LAB_140509608;
    }
  }
  else {
    bVar4 = true;
  }
  bVar5 = false;
LAB_140509608:
  fVar1 = *(float *)(param_2 + 0x1200);
  fVar2 = *(float *)(param_2 + 0x1208);
  for (puVar3 = *(undefined8 **)(param_2 + 0x11a0); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)*puVar3) {
    if (*(float *)((longlong)puVar3 + 0xf3c) == -1e+38) {
      if (fVar1 == fVar2) {
        if ((bVar4) || (bVar5)) {
          uVar9 = 0x45bb8000;
          uVar8 = 0xc5bb8000;
          uVar7 = 0x447a0000;
          uVar6 = 0x43fa0000;
        }
        else {
          uVar9 = 0x43fa0000;
          uVar8 = 0x40000000;
          uVar7 = 0x42480000;
          uVar6 = 0x42c80000;
        }
        uVar6 = FUN_140443fd0(uVar6,uVar7,uVar8,uVar9);
        *(undefined4 *)((longlong)puVar3 + 0xf3c) = uVar6;
      }
      else {
        *(undefined4 *)((longlong)puVar3 + 0xf3c) = 0;
      }
    }
  }
  return;
}



/* 1405097b0  FUN_1405097b0  size=515 */

/* [analysis] engine; 515 bytes, 100 instrs, 8 branches; callers: 2, callees: 2 */

void FUN_1405097b0(undefined8 param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
    fVar6 = *(float *)(param_2 + 0x11f8);
    dVar1 = (double)FUN_1405ec200((ABS(*(double *)(param_3 + 0x16e0)) / 4.84813681109536e-06) *
                                  149597870.7 * 1000.0,0xc01e000000000000);
    dVar2 = (double)FUN_1405ec200((double)*(float *)(param_3 + 0x11f8) * 5.972365131085893e+24,
                                  0x4004000000000000);
    dVar3 = (double)FUN_1405ec200(0x3dd258775e37fa03,0x3ff8000000000000);
    fVar5 = *(float *)(param_2 + 0x1214);
    dVar4 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x1110),0x4014000000000000);
    dVar1 = dVar1 * dVar2 * dVar3 * (1.05e+17 / (double)fVar5) * dVar4;
    dVar2 = *(double *)(param_3 + 0x16e8) * *(double *)(param_3 + 0x16e8) * dVar1;
    if (*(float *)(param_2 + 0x1250) <= 200.0) {
      fVar5 = 50.0;
    }
    else {
      fVar5 = 500.0;
    }
    dVar3 = (double)FUN_1405ec200((double)fVar5 * 0.03125);
    dVar3 = dVar3 * (double)fVar6 * 5.972365131085893e+24 * 5e-12;
    if (dVar3 < dVar2) {
      dVar1 = dVar3 / dVar1;
      if (dVar1 < 0.0) {
        dVar1 = (double)FUN_14014eb10();
      }
      else {
        dVar1 = SQRT(dVar1);
      }
      *(double *)(param_3 + 0x16e8) = dVar1;
      dVar2 = dVar3;
    }
    if (*(float *)(param_2 + 0x1110) < 300.0) {
      fVar5 = (*(float *)(param_2 + 0x1110) - 150.0) / 150.0;
      fVar6 = 0.0;
      if ((0.0 <= fVar5) && (fVar6 = 1.0, fVar5 <= 1.0)) {
        fVar6 = fVar5;
      }
      dVar2 = dVar2 * (double)((3.0 - (fVar6 + fVar6)) * fVar6 * fVar6);
    }
    *(float *)(param_2 + 0x1218) = (float)dVar2 + *(float *)(param_2 + 0x1218);
  }
  return;
}



/* 1405099c0  FUN_1405099c0  size=577 */

/* [analysis] engine; 577 bytes, 117 instrs, 12 branches; callers: 6, callees: 3 */

void FUN_1405099c0(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  
  if (1 < ((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf)) {
    if (param_4 == '\0') {
      lVar1 = param_2;
    }
    else {
      lVar1 = FUN_14050f880();
    }
    if (1 < ((byte)*(undefined4 *)(lVar1 + 0x1728) & 0xf)) {
      fVar7 = *(float *)(param_2 + 0x11f8);
      dVar2 = (double)FUN_1405ec200((ABS(*(double *)(lVar1 + 0x16e0)) / 4.84813681109536e-06) *
                                    149597870.7 * 1000.0,0xc01e000000000000);
      dVar3 = (double)FUN_1405ec200((double)*(float *)(param_3 + 0x11f8) * 5.972365131085893e+24,
                                    0x4004000000000000);
      dVar4 = (double)FUN_1405ec200(0x3dd258775e37fa03,0x3ff8000000000000);
      fVar6 = *(float *)(param_2 + 0x1214);
      dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x1110),0x4014000000000000);
      dVar2 = dVar2 * dVar3 * dVar4 * (1.05e+17 / (double)fVar6) * dVar5;
      dVar3 = *(double *)(lVar1 + 0x16e8) * *(double *)(lVar1 + 0x16e8) * dVar2;
      if (param_4 == '\0') {
        if (*(float *)(param_2 + 0x1250) <= 200.0) {
          fVar6 = 50.0;
        }
        else {
          fVar6 = 500.0;
        }
        dVar4 = (double)FUN_1405ec200((double)fVar6 * 0.03125);
        dVar4 = dVar4 * (double)fVar7 * 5.972365131085893e+24 * 5e-12;
        if (dVar4 < dVar3) {
          dVar2 = dVar4 / dVar2;
          if (dVar2 < 0.0) {
            dVar2 = (double)FUN_14014eb10();
          }
          else {
            dVar2 = SQRT(dVar2);
          }
          *(double *)(lVar1 + 0x16e8) = dVar2;
          dVar3 = dVar4;
        }
      }
      if (*(float *)(param_2 + 0x1110) < 300.0) {
        fVar6 = (*(float *)(param_2 + 0x1110) - 150.0) / 150.0;
        fVar7 = 0.0;
        if ((0.0 <= fVar6) && (fVar7 = 1.0, fVar6 <= 1.0)) {
          fVar7 = fVar6;
        }
        dVar3 = dVar3 * (double)((3.0 - (fVar7 + fVar7)) * fVar7 * fVar7);
      }
      *(float *)(param_2 + 0x1218) = (float)dVar3 + *(float *)(param_2 + 0x1218);
    }
  }
  return;
}



/* 140509c10  FUN_140509c10  size=576 */

/* [analysis] engine; 576 bytes, 118 instrs, 14 branches; callers: 4, callees: 0 */

float FUN_140509c10(undefined8 param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (param_2 == param_3) {
    return 1.0;
  }
  fVar7 = *(float *)(param_2 + 0x1110) / 6371.0;
  fVar5 = (float)((*(double *)(param_2 + 0x16e0) + *(double *)(param_3 + 0x16e0)) /
                 4.84813681109536e-06);
  dVar8 = *(double *)(param_2 + 0x16d8);
  fVar5 = (fVar5 * fVar5 * fVar5) / (*(float *)(param_3 + 0x11f8) * 3.0034894e-06);
  dVar1 = *(double *)(param_2 + 0x164c);
  dVar10 = 1.0 / dVar1;
  dVar9 = 1.0 / dVar8;
  dVar2 = ABS(dVar10 - dVar9) *
          (double)(((fVar5 * fVar5 * 1.5 * *(float *)(param_2 + 0x11f8)) / (fVar7 * fVar7 * fVar7))
                   * *(float *)(param_2 + 0x1210) * *(float *)(param_2 + 0x1214));
  if ((double)*(float *)(param_2 + 0x1618) < dVar2) {
    dVar6 = dVar1;
    if (dVar8 != 0.0) {
      dVar2 = (double)*(float *)(param_2 + 0x1618) / dVar2;
      if (0.0 <= dVar2) {
        if (dVar2 <= 1.0) {
          dVar10 = dVar10 + (dVar9 - dVar10) * dVar2;
        }
        else {
          dVar10 = dVar9;
        }
      }
      dVar8 = *(double *)(param_2 + 0x163c);
      dVar6 = 1.0 / dVar10;
      *(double *)(param_2 + 0x164c) = dVar6;
      if (0.0 <= dVar2) {
        if (dVar2 <= 1.0) {
          dVar8 = dVar8 + (*(double *)(param_2 + 0x16f8) - dVar8) * dVar2;
        }
        else {
          dVar8 = *(double *)(param_2 + 0x16f8);
        }
      }
      *(double *)(param_2 + 0x163c) = dVar8;
      dVar8 = *(double *)(param_2 + 0x1634);
      if (0.0 <= dVar2) {
        if (dVar2 <= 1.0) {
          dVar8 = dVar8 + (*(double *)(param_2 + 0x16f0) - dVar8) * dVar2;
        }
        else {
          dVar8 = *(double *)(param_2 + 0x16f0);
        }
      }
      *(double *)(param_2 + 0x1634) = dVar8;
    }
  }
  else {
    *(uint *)(param_2 + 0x165c) = *(uint *)(param_2 + 0x165c) | 1;
    *(double *)(param_2 + 0x164c) = dVar8;
    uVar4 = DAT_140855488;
    uVar3 = DAT_140855480;
    *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
    *(undefined8 *)(param_2 + 0x1624) = uVar3;
    *(undefined8 *)(param_2 + 0x162c) = uVar4;
    *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
    dVar6 = dVar8;
  }
  return (float)(dVar6 / dVar1);
}



/* 140509e60  FUN_140509e60  size=1239 */

/* [analysis] engine; 1239 bytes, 250 instrs, 43 branches; callers: 7, callees: 0 */

float FUN_140509e60(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  
  if ((param_2 == param_3) || (((byte)*(undefined4 *)(param_2 + 0x1728) & 0xf) < 2)) {
    return 1.0;
  }
  dVar15 = *(double *)(param_2 + 0x16e8);
  dVar16 = 1.0;
  if (1.0 <= dVar15) {
    return 1.0;
  }
  dVar1 = *(double *)(param_2 + 0x164c);
  fVar12 = (float)*(double *)(param_2 + 0x16e0);
  if (param_4 != '\0') {
    lVar4 = *(longlong *)(param_1 + 0xe0);
    lVar11 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0;
    iVar3 = *(int *)(lVar11 + 0x20 + lVar4);
    if ((iVar3 == 1) || (iVar3 == 2)) {
      if (((byte)*(undefined4 *)(lVar11 + 0x1728 + lVar4) & 0xf) < 2) {
        return 1.0;
      }
      fVar12 = (float)*(double *)(lVar11 + 0x16e0 + lVar4);
    }
  }
  fVar14 = *(float *)(param_2 + 0x1110) / 6371.0;
  fVar12 = fVar12 / 4.848137e-06;
  dVar2 = *(double *)(param_2 + 0x16d8);
  fVar13 = (fVar12 * fVar12 * fVar12) / (*(float *)(param_3 + 0x11f8) * 3.0034894e-06);
  dVar6 = 1.0 / dVar1;
  dVar5 = 1.0 / dVar2;
  fVar12 = *(float *)(param_2 + 0x1618);
  dVar7 = ABS(dVar6 - dVar5) *
          (double)(((fVar13 * fVar13 * 1.5 * *(float *)(param_2 + 0x11f8)) /
                   (fVar14 * fVar14 * fVar14)) * *(float *)(param_2 + 0x1210) *
                  *(float *)(param_2 + 0x1214));
  if ((*(ulonglong *)(param_2 + 0x11c0) & 0x2000000000) != 0) {
    uVar10 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar10;
    fVar12 = fVar12 * ((float)uVar10 * 0.4 * 2.3283064e-10 + 0.001);
  }
  if ((double)fVar12 < dVar7) {
    dVar15 = dVar1;
    if (dVar2 != 0.0) {
      dVar7 = (double)fVar12 / dVar7;
      dVar15 = dVar6;
      if ((0.0 <= dVar7) && (dVar15 = dVar5, dVar7 <= 1.0)) {
        dVar15 = dVar6 + (dVar5 - dVar6) * dVar7;
      }
      dVar16 = *(double *)(param_2 + 0x163c);
      dVar15 = 1.0 / dVar15;
      *(double *)(param_2 + 0x164c) = dVar15;
      if (0.0 <= dVar7) {
        if (dVar7 <= 1.0) {
          dVar16 = dVar16 + (*(double *)(param_2 + 0x16f8) - dVar16) * dVar7;
        }
        else {
          dVar16 = *(double *)(param_2 + 0x16f8);
        }
      }
      *(double *)(param_2 + 0x163c) = dVar16;
      dVar16 = *(double *)(param_2 + 0x1634);
      if (0.0 <= dVar7) {
        if (dVar7 <= 1.0) {
          dVar16 = dVar16 + (*(double *)(param_2 + 0x16f0) - dVar16) * dVar7;
        }
        else {
          dVar16 = *(double *)(param_2 + 0x16f0);
        }
      }
      *(double *)(param_2 + 0x1634) = dVar16;
    }
    goto LAB_14050a2fb;
  }
  fVar13 = 0.0;
  fVar12 = 1.0;
  if (0.17 < dVar15) {
    if (0.33 < dVar15) {
      if (0.44 < dVar15) {
        if (0.5 < dVar15) goto LAB_14050a1be;
        dVar15 = (dVar15 - 0.44) / 0.06;
        if (0.0 <= dVar15) {
          if (dVar15 <= 1.0) {
            dVar16 = dVar15 * 0.44999999999999996 + 0.55;
          }
        }
        else {
          dVar16 = 0.55;
        }
        fVar12 = 0.33333334;
      }
      else {
        dVar15 = (dVar15 - 0.33) / 0.10999999999999999;
        if (0.0 <= dVar15) {
          if (dVar15 <= 1.0) {
            dVar16 = dVar15 * 0.6 + 0.4;
          }
          fVar12 = 0.4;
        }
        else {
          dVar16 = 0.4;
          fVar12 = 0.4;
        }
      }
    }
    else {
      dVar15 = (dVar15 - 0.17) / 0.16;
      if (0.0 <= dVar15) {
        if (dVar15 <= 1.0) {
          dVar16 = dVar15 * 0.78 + 0.22;
        }
        fVar12 = 0.5;
      }
      else {
        dVar16 = 0.22;
        fVar12 = 0.5;
      }
    }
    fVar13 = (float)dVar16;
  }
  else {
    dVar16 = 0.0;
    dVar15 = (dVar15 - 0.04) / 0.13;
    if (0.0 <= dVar15) {
      if (1.0 < dVar15) {
        fVar12 = 0.6666667;
        fVar13 = 1.0;
        goto LAB_14050a1be;
      }
      dVar16 = dVar15 + 0.0;
    }
    fVar12 = 0.6666667;
    fVar13 = (float)dVar16;
  }
LAB_14050a1be:
  uVar10 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar10;
  fVar14 = 1.0;
  if ((fVar13 < (float)uVar10 * 2.3283064e-10) || (fVar14 = fVar12, fVar12 == 1.0)) {
    fVar12 = fVar14;
    *(uint *)(param_2 + 0x165c) = *(uint *)(param_2 + 0x165c) | 1;
  }
  *(double *)(param_2 + 0x164c) = (double)fVar12 * dVar2;
  uVar9 = DAT_140855488;
  uVar8 = DAT_140855480;
  *(undefined8 *)(param_2 + 0x163c) = *(undefined8 *)(param_2 + 0x16f8);
  *(undefined8 *)(param_2 + 0x1624) = uVar8;
  *(undefined8 *)(param_2 + 0x162c) = uVar9;
  *(undefined8 *)(param_2 + 0x1634) = *(undefined8 *)(param_2 + 0x16f0);
  dVar15 = (double)fVar12 * dVar2;
LAB_14050a2fb:
  return (float)(dVar15 / dVar1);
}



/* 14050a340  FUN_14050a340  size=467 */

/* [analysis] engine; 467 bytes, 101 instrs, 9 branches; callers: 5, callees: 2 */

void FUN_14050a340(undefined8 param_1,longlong param_2)

{
  float fVar1;
  
  if (0.0 < *(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468)) {
    fVar1 = *(float *)(param_2 + 0x11f8);
    if (317.8284 <= fVar1) {
      fVar1 = 317.8284;
    }
    fVar1 = *(float *)(param_2 + 0x1210) / fVar1;
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1405eeca0(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    *(double *)(param_2 + 0x164c) =
         (double)fVar1 * (((double)*(float *)(param_2 + 0x1110) * 1.11) / 6371.0);
    return;
  }
  if (*(int *)(param_2 + 0x20) == 9) {
    fVar1 = (float)FUN_140443fd0(0x3f800000,0x3ecccccd,0x3e4ccccd,0x40400000);
    *(double *)(param_2 + 0x164c) = (double)fVar1;
    return;
  }
  if (*(int *)(param_2 + 0x20) == 8) {
    fVar1 = *(float *)(param_2 + 0x1110);
    if (fVar1 < 200.0) {
      fVar1 = (float)FUN_140443fd0(0x3ecccccd,0x3e800000,0x3da3d70a,0x40000000);
      *(double *)(param_2 + 0x164c) = (double)fVar1;
      return;
    }
    if (200.0 <= fVar1) {
      fVar1 = (float)FUN_140443fd0(0x3f000000,0x3e800000,0x3e19999a,0x40000000);
      *(double *)(param_2 + 0x164c) = (double)fVar1;
      return;
    }
  }
  fVar1 = *(float *)(param_2 + 0x1210) / *(float *)(param_2 + 0x11f8);
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1405eeca0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  *(double *)(param_2 + 0x164c) =
       (double)fVar1 * (((double)*(float *)(param_2 + 0x1110) * 1.11) / 6371.0);
  return;
}



/* 14050a520  FUN_14050a520  size=189 */

/* [analysis] engine; 189 bytes, 35 instrs, 1 branches; callers: 6, callees: 1 */

void FUN_14050a520(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (0.0 < *(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468)) {
    fVar1 = (float)FUN_140443fd0(0x48435000,0x47435000,0x469c4000,0x4a742400);
    fVar2 = (float)FUN_140443fd0(0x3ecccccd,0x3d4ccccd,0x3dcccccd,0x3f19999a);
    *(float *)(param_2 + 0x1214) = fVar1 / fVar2;
    return;
  }
  uVar3 = FUN_140443fd0(0x44160000,0x42c80000,0x43480000,0x447a0000);
  *(undefined4 *)(param_2 + 0x1214) = uVar3;
  return;
}



/* 14050a5f0  FUN_14050a5f0  size=663 */

/* [analysis] engine; 663 bytes, 132 instrs, 21 branches; callers: 6, callees: 2 */

void FUN_14050a5f0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_2 + 0x20) != 3) {
    if (*(float *)(param_2 + 0x146c) + *(float *)(param_2 + 0x1468) <= 0.0) {
      fVar4 = (float)FUN_1405eb800(*(undefined4 *)(param_2 + 0x11f8));
      uVar3 = 0x3ecccccd;
      fVar4 = (fVar4 + 2.5) / 1.5;
      if (0.0 <= fVar4) {
        if (fVar4 <= 1.0) {
          fVar4 = 0.4 - fVar4 * 0.06999999;
        }
        else {
          fVar4 = 0.33;
        }
      }
      else {
        fVar4 = 0.4;
      }
      uVar6 = 0x3e8f5c29;
      uVar5 = 0x3b03126f;
      *(float *)(param_2 + 0x1210) = fVar4;
    }
    else {
      uVar3 = 0x3e99999a;
      uVar6 = 0x3e3851ec;
      uVar5 = 0x3d23d70a;
      fVar4 = 0.22;
    }
    uVar3 = FUN_140443fd0(fVar4,uVar5,uVar6,uVar3);
    *(undefined4 *)(param_2 + 0x1210) = uVar3;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x1620);
  uVar2 = uVar1 & 0x7800;
  if ((((uVar2 < 0x2801) || (uVar2 == 0x4800)) || (uVar2 == 0x5000)) || (uVar2 == 0x4000)) {
LAB_14050a791:
    uVar3 = FUN_140443fd0(0x38d1b717,0x37fba882,0x3727c5ac,0x3a83126f);
    *(undefined4 *)(param_2 + 0x1210) = uVar3;
    return;
  }
  if (uVar2 < 0x3800) {
    if (((uVar1 & 0x780) == 0) || (((uVar1 & 0x780) == 0x80 && (((byte)uVar1 & 0x7f) < 0xb))))
    goto LAB_14050a791;
  }
  else if (uVar2 == 0x5800) {
    if ((uVar1 & 0x780) < 0x600) {
      uVar3 = FUN_140443fd0(0x3e800000,0x3dcccccd,0x3dcccccd,0x3ecccccd);
      *(undefined4 *)(param_2 + 0x1210) = uVar3;
      return;
    }
    if ((uVar1 & 0x780) == 0x600) {
      uVar3 = FUN_140443fd0(0x3dcccccd,0x3ca3d70a,0x3ca3d70a,0x3e3851ec);
      *(undefined4 *)(param_2 + 0x1210) = uVar3;
      return;
    }
    if ((uVar1 & 0x780) == 0x680) {
      *(undefined4 *)(param_2 + 0x1210) = 0;
      return;
    }
  }
  else if (((uVar1 & 0x7800) == 0x3800) && (0x37f < (uVar1 & 0x780))) {
    uVar3 = FUN_140443fd0(0x3e6147ae,0x3d23d70a,0x3e3851ec,0x3e99999a);
    *(undefined4 *)(param_2 + 0x1210) = uVar3;
    return;
  }
  uVar3 = FUN_140443fd0(0x3d75c28f,0x3ca3d70a,0x3c23d70a,0x3dcccccd);
  *(undefined4 *)(param_2 + 0x1210) = uVar3;
  return;
}



/* 14050a890  FUN_14050a890  size=343 */

/* [analysis] engine; 343 bytes, 67 instrs, 1 branches; callers: 4, callees: 1 */

float FUN_14050a890(undefined8 param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(int *)(param_2 + 0x20) != 0) {
    fVar10 = (float)FUN_14050a9f0(param_1,param_2,param_4);
    return (fVar10 * 3.2407792e-14) / 4.848137e-06;
  }
  lVar7 = (longlong)*(int *)(param_2 + 0x1d20) * 0x37a0 + param_3;
  dVar2 = *(double *)(lVar7 + 0x16e8);
  dVar3 = *(double *)(lVar7 + 0x16e0);
  lVar6 = (longlong)*(int *)(lVar7 + 0x1d1c) * 0x37a0 + param_3;
  dVar4 = *(double *)(lVar6 + 0x16e8);
  fVar10 = *(float *)(lVar6 + 0x1d64);
  fVar1 = *(float *)(lVar7 + 0x1d64);
  dVar5 = *(double *)(lVar6 + 0x16e0);
  fVar8 = (float)FUN_14050a890();
  fVar9 = (float)FUN_14050a890(param_1,lVar7,param_3,param_4);
  fVar10 = (float)((((((dVar4 + 1.0) * dVar5 + (dVar2 + 1.0) * dVar3) / 3.240779289444365e-14) * 3.0
                    + (double)((fVar10 + fVar1) * 1.05)) * 3.240779289444365e-14) /
                  4.84813681109536e-06);
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  if (fVar8 <= fVar9) {
    fVar8 = fVar9;
  }
  return fVar8;
}



/* 14050a9f0  FUN_14050a9f0  size=484 */

/* [analysis] engine; 484 bytes, 105 instrs, 17 branches; callers: 1, callees: 7 */

float FUN_14050a9f0(undefined8 param_1,longlong param_2,char param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_3 == '\0') {
    fVar8 = 800.0;
  }
  else {
    fVar8 = 3200.0;
  }
  pfVar1 = (float *)(param_2 + 0x15fc);
  uVar3 = *(uint *)(param_2 + 0x1620);
  uVar4 = uVar3 & 0x7800;
  if (uVar4 < 0x5800) {
    fVar5 = (float)FUN_1401de8b0(pfVar1);
  }
  else if (uVar4 == 0x5800) {
    fVar5 = 5800.0;
  }
  else {
    fVar5 = 1e+08;
  }
  fVar8 = fVar8 / fVar5;
  if (1.0 <= fVar8) {
    fVar8 = 1.0;
  }
  fVar8 = (float)FUN_1405ee1b0((fVar8 + fVar8) * fVar8);
  fVar8 = *(float *)(param_2 + 0x1110) / fVar8;
  if ((uVar4 == 0x5800) && ((uVar3 & 0x780) < 0x600)) {
    uVar4 = uVar3 >> 7 & 0xf;
    if (uVar4 == 0xc) {
      *(undefined4 *)(param_2 + 0x1620) = 0x2294;
    }
    else if ((uVar4 == 0xd) || (uVar4 == 0xe)) {
      *(undefined4 *)(param_2 + 0x1620) = 0xa14;
    }
    else {
      *(undefined4 *)(param_2 + 0x1620) = 0x2b14;
    }
    fVar5 = *pfVar1;
    uVar2 = *(undefined4 *)(param_2 + 0x1600);
    fVar6 = (float)FUN_1401d9e00(pfVar1);
    if (fVar6 == -1e+38) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar6) * 0.4);
    }
    *pfVar1 = fVar6;
    fVar7 = (float)FUN_1401deb90(pfVar1);
    *(float *)(param_2 + 0x1600) = fVar7 * fVar6;
    fVar6 = (float)FUN_1401de440(pfVar1);
    *(int *)(param_2 + 0x1620) = (int)(short)uVar3;
    *pfVar1 = fVar5;
    fVar5 = fVar6 * 695700.0 * 1.3;
    *(undefined4 *)(param_2 + 0x1600) = uVar2;
  }
  else {
    fVar5 = *(float *)(param_2 + 0x1d64) * 1.05;
  }
  fVar6 = (float)FUN_14013e9d0(*(float *)(param_2 + 0x11f8) + *(float *)(param_2 + 0x11f8));
  if (fVar5 <= fVar8) {
    fVar5 = fVar8;
  }
  fVar8 = fVar6 * 15545.24 * 4.0;
  if (fVar8 <= fVar5) {
    fVar8 = fVar5;
  }
  return fVar8;
}



/* 14050abe0  FUN_14050abe0  size=965 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 965 bytes, 189 instrs, 28 branches; callers: 9, callees: 4 */

void FUN_14050abe0(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_188 [32];
  double local_168;
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_188;
  if (1.0 <= *(double *)(param_2 + 0x16e8)) {
    *(undefined4 *)(param_2 + 0x1248) = 0x41a00000;
    *(undefined4 *)(param_2 + 0x1838) = 0x41a00000;
    return;
  }
  lVar4 = FUN_1404ea7d0(*(double *)(param_2 + 0x16e8),local_158,param_2,param_3);
  fVar13 = 0.0;
  fVar12 = 0.0;
  dVar1 = *(double *)(lVar4 + 0x60);
  dVar2 = *(double *)(lVar4 + 0x68);
  dVar3 = *(double *)(lVar4 + 0x70);
  if ((*(int *)(param_2 + 0x1d08) < 0) ||
     (((lVar4 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0, *(int *)(lVar4 + 0x20 + param_3) != 1
       && (*(int *)(param_2 + 0x20) != 5)) && (*(int *)(param_2 + 0x20) != 7)))) {
    dVar8 = *(double *)(param_2 + 0x16e8);
  }
  else {
    dVar8 = *(double *)(lVar4 + 0x16e8 + param_3);
  }
  if (param_4 == 0) {
    dVar8 = 1.0;
  }
  else {
    dVar9 = dVar8;
    if (param_4 != 1) {
      if (param_4 != 2) {
        dVar8 = local_168;
        goto LAB_14050ad30;
      }
      dVar9 = dVar8 * 0.5 * dVar8;
    }
    dVar8 = (dVar9 + 1.0) / (1.0 - dVar8);
    dVar8 = dVar8 * dVar8;
  }
LAB_14050ad30:
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    pfVar5 = (float *)(param_3 + 0x1600);
    do {
      if (pfVar5[-0x578] == 4.2039e-45) {
        lVar4 = FUN_1404ea7d0(param_1,local_158,pfVar5 + -0x580,param_3);
        dVar10 = *(double *)(lVar4 + 0x68) - dVar2;
        dVar11 = *(double *)(lVar4 + 0x60) - dVar1;
        dVar9 = *(double *)(lVar4 + 0x70) - dVar3;
        dVar9 = dVar11 * dVar11 + dVar10 * dVar10 + dVar9 * dVar9;
        if (dVar9 != 0.0) {
          fVar7 = *pfVar5;
          dVar9 = 2.3504430539097885e-11 / (dVar9 * dVar8);
          if (fVar7 == -1e+38) {
            fVar7 = 0.0;
          }
          else if ((pfVar5[0xa9] == 2.8026e-45) && (pfVar5[0x151] != -1e+38)) {
            fVar7 = fVar7 + pfVar5[0x151];
          }
          fVar13 = (float)((double)fVar7 * dVar9 + (double)fVar13);
          fVar7 = (float)FUN_1404c8590(pfVar5 + -0x580);
          fVar12 = (float)((double)fVar7 * dVar9 + (double)fVar12);
        }
      }
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 0xde8;
    } while (iVar6 < *(int *)(param_1 + 0xac));
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    fVar7 = 0.7;
  }
  else {
    fVar7 = 1.0 - *(float *)(param_2 + 0x11d0);
  }
  *(float *)(param_2 + 0x1244) = fVar13;
  fVar13 = (float)FUN_1405eca10(fVar7 * fVar13,0x3e800000);
  fVar13 = fVar13 * 278.0;
  *(float *)(param_2 + 0x1248) = fVar13;
  if ((*(byte *)(param_2 + 0x165c) & 2) != 0) {
    fVar13 = fVar13 * 1.1892071;
    *(float *)(param_2 + 0x1248) = fVar13;
  }
  fVar7 = (float)FUN_1405eca10(fVar12 / 0.072,0x3dd70a3d);
  fVar12 = 20.0;
  if (20.0 <= fVar13) {
    fVar12 = fVar13;
  }
  *(float *)(param_2 + 0x1248) = fVar12;
  if (fVar12 <= fVar7 * 1500.0) {
    fVar12 = fVar7 * 1500.0;
  }
  *(float *)(param_2 + 0x1838) = fVar12;
  return;
}



/* 14050afb0  FUN_14050afb0  size=3426 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3426 bytes, 886 instrs, 89 branches; api: FUN_14014aa00; text: "Body parent:
   %s " "Star norm def:  %s " "Star full def:  %s " "Star norm wiki:  %s " "Star full wiki:  %s "
   "Body short def:  %s "; callers: 0, callees: 18 */

void FUN_14050afb0(longlong param_1,int param_2)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (*(int *)((longlong)param_2 * 0x37a0 + 0x1d08 + *(longlong *)(param_1 + 0xe0)) == -1) {
    if (param_2 == 0) {
      FUN_14050cf00(param_1,&local_80);
    }
    else {
      local_80 = (undefined8 ****)0x0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(DAT_1407f13fc + lVar4 * 2) != 0);
      FUN_14001f2d0(&local_80);
    }
  }
  else {
    FUN_140512a10(param_1,&local_80);
  }
  FUN_1402542a0(&local_60,&local_80);
  puVar2 = &local_60;
  if (0xf < uStack_48) {
    puVar2 = (undefined1 *)CONCAT71(uStack_5f,local_60);
  }
  FUN_14029d890("Body parent:\t\t%s\n",puVar2);
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  if (7 < uStack_68) {
    if (0xfff < uStack_68 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050cf00(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Star norm def:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050d0a0(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Star full def:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140517360(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Star norm wiki:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050c4f0(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Star full wiki:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050ca30(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body short def:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140512a10(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body norm def:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050cbc0(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body full def:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140516d90(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body def (star wiki short):\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050c1b0(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body def (star wiki norm):\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140516a50(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body def (star wiki full):\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_140517730(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body short wiki:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_1405142f0(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body norm wiki:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = FUN_14050bd40(param_1,&local_60);
  FUN_1402542a0(&local_80,uVar1);
  ppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    ppppuVar3 = local_80;
  }
  FUN_14029d890("Body full wiki:\t\t%s\n",ppppuVar3);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = (undefined8 ****)((ulonglong)local_80 & 0xffffffffffffff00);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14050bd40  FUN_14050bd40  size=1110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1110 bytes, 280 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   13 */

longlong * FUN_14050bd40(longlong param_1,longlong *param_2,int param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *****pppppuVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStackY_f8 [32];
  undefined8 *****local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined8 *****local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78 [7];
  
  lVar11 = DAT_1407f13fc;
  local_78[4] = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if ((param_3 < 0) || (*(int *)(param_1 + 0xa8) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(lVar11 + lVar12 * 2) != 0);
    FUN_14001f2d0(param_2);
  }
  else {
    FUN_140512a10(param_1,&local_98,param_3,0);
    iVar4 = *(int *)((longlong)param_3 * 0x37a0 + 0x1d08 + *(longlong *)(param_1 + 0xe0));
    if (iVar4 == -1) {
      if (param_3 == 0) {
        FUN_14050cf00(param_1,local_78,0);
      }
      else {
        local_78[0] = 0;
        local_78[1] = 0;
        local_78[2] = 0;
        local_78[3] = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(short *)(DAT_1407f13fc + lVar11 * 2) != 0);
        FUN_14001f2d0(local_78);
      }
    }
    else {
      FUN_140512a10(param_1,local_78,iVar4,0);
    }
    uVar5 = FUN_140516a50(param_1,&local_b8);
    FUN_14001cba0(&local_98,uVar5);
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar4 = FUN_1401b3910(&DAT_140798e20,&local_98);
    if (iVar4 == -1) {
      *param_2 = (longlong)local_98;
      param_2[1] = lStack_90;
      *(undefined4 *)(param_2 + 2) = local_88;
      *(undefined4 *)((longlong)param_2 + 0x14) = uStack_84;
      *(undefined4 *)(param_2 + 3) = uStack_80;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_7c;
      if (7 < (ulonglong)local_78[3]) {
        if ((0xfff < local_78[3] * 2 + 2U) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      puVar10 = (undefined8 *)((longlong)iVar4 * 0x118 + DAT_140798e50);
      lVar11 = puVar10[2];
      if (lVar11 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      local_b8 = (undefined8 *****)0x0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uVar1 = lVar11 + 1;
      uVar9 = 7;
      pppppuVar6 = &local_b8;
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
        pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar8 * 2);
        local_b8 = pppppuVar6;
      }
      local_a8 = uVar1;
      uStack_a0 = uVar9;
      FUN_1405f3b80(pppppuVar6,puVar10,lVar11 * 2);
      *(undefined2 *)(lVar11 * 2 + (longlong)pppppuVar6) = 0x2f;
      *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
      pppppuVar6 = &local_98;
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        pppppuVar6 = local_98;
      }
      plVar7 = (longlong *)FUN_1400225a0(&local_b8,pppppuVar6);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar11 = plVar7[1];
      *param_2 = *plVar7;
      param_2[1] = lVar11;
      uVar2 = *(undefined4 *)((longlong)plVar7 + 0x14);
      lVar11 = plVar7[3];
      uVar3 = *(undefined4 *)((longlong)plVar7 + 0x1c);
      *(int *)(param_2 + 2) = (int)plVar7[2];
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar2;
      *(int *)(param_2 + 3) = (int)lVar11;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
      plVar7[2] = 0;
      plVar7[3] = 7;
      *(undefined2 *)plVar7 = 0;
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
      if (7 < (ulonglong)local_78[3]) {
        if ((0xfff < local_78[3] * 2 + 2U) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return param_2;
}



/* 14050c1b0  FUN_14050c1b0  size=816 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 816 bytes, 196 instrs, 26 branches; api: FUN_14014aa00; callers: 3, callees: 9
    */

undefined8 * FUN_14050c1b0(longlong param_1,undefined8 *param_2,int param_3,char param_4)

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
        FUN_140517360(param_1,param_2,param_4);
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
        uVar4 = FUN_140517360(param_1,local_48,param_4);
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



/* 14050c4f0  FUN_14050c4f0  size=1329 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1329 bytes, 321 instrs, 38 branches; api: FUN_14014aa00; callers: 3, callees:
   11 */

longlong * FUN_14050c4f0(longlong param_1,longlong *param_2,char param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *****pppppuVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_c8 [32];
  undefined8 *****local_88;
  undefined8 ****ppppuStack_80;
  undefined8 ****local_78;
  undefined8 ****ppppuStack_70;
  undefined8 *****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  ppppuStack_80 = (undefined8 ****)0x0;
  local_78 = (undefined8 ****)0x0;
  ppppuStack_70 = (undefined8 ****)0x7;
  local_88 = (undefined8 *****)0x0;
  if (*(int *)(param_1 + 0x10) == -1) {
    pppppuVar6 = (undefined8 *****)
                 FUN_14047e500((longlong)*(int *)(param_1 + 0x28) * 0x5a + DAT_1419b2f78);
    if (&local_88 != (undefined8 ******)pppppuVar6) {
      if ((undefined8 ****)0x7 < ppppuStack_70) {
        if ((0xfff < (longlong)ppppuStack_70 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
        goto LAB_14050c9c8;
        thunk_FUN_14014aa00();
      }
      local_88 = (undefined8 *****)*pppppuVar6;
      ppppuStack_80 = pppppuVar6[1];
      local_78 = pppppuVar6[2];
      ppppuStack_70 = pppppuVar6[3];
      pppppuVar6[2] = (undefined8 ****)0x0;
      pppppuVar6[3] = (undefined8 ****)0x7;
      *(undefined2 *)pppppuVar6 = 0;
    }
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
LAB_14050c9c8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_14050c6e2:
      thunk_FUN_14014aa00();
    }
  }
  else {
    pppppuVar6 = (undefined8 *****)FUN_1401c0180(param_1,&local_68);
    if (&local_88 != (undefined8 ******)pppppuVar6) {
      if ((undefined8 ****)0x7 < ppppuStack_70) {
        if ((0xfff < (longlong)ppppuStack_70 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
        goto LAB_14050c9e3;
        thunk_FUN_14014aa00();
      }
      local_88 = (undefined8 *****)*pppppuVar6;
      ppppuStack_80 = pppppuVar6[1];
      local_78 = pppppuVar6[2];
      ppppuStack_70 = pppppuVar6[3];
      pppppuVar6[2] = (undefined8 ****)0x0;
      pppppuVar6[3] = (undefined8 ****)0x7;
      *(undefined2 *)pppppuVar6 = 0;
    }
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
LAB_14050c9e3:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_14050c6e2;
    }
  }
  iVar5 = FUN_1401b3d90(&DAT_140798e20,&local_88);
  if (param_3 != '\0') {
    pppppuVar6 = (undefined8 *****)FUN_140197530(extraout_XMM0_Qa,&local_68);
    if (&local_88 != (undefined8 ******)pppppuVar6) {
      if ((undefined8 ****)0x7 < ppppuStack_70) {
        if ((0xfff < (longlong)ppppuStack_70 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
        goto LAB_14050c9f8;
        thunk_FUN_14014aa00();
      }
      local_88 = (undefined8 *****)*pppppuVar6;
      ppppuStack_80 = pppppuVar6[1];
      local_78 = pppppuVar6[2];
      ppppuStack_70 = pppppuVar6[3];
      pppppuVar6[2] = (undefined8 ****)0x0;
      pppppuVar6[3] = (undefined8 ****)0x7;
      *(undefined2 *)pppppuVar6 = 0;
    }
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
LAB_14050c9f8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (iVar5 == -1) {
    *param_2 = (longlong)local_88;
    param_2[1] = (longlong)ppppuStack_80;
    param_2[2] = (longlong)local_78;
    param_2[3] = (longlong)ppppuStack_70;
  }
  else {
    puVar10 = (undefined8 *)((longlong)iVar5 * 0x118 + DAT_140798e50);
    lVar2 = puVar10[2];
    if (lVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)puVar10[3]) {
      puVar10 = (undefined8 *)*puVar10;
    }
    local_68 = (undefined8 *****)0x0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    uVar1 = lVar2 + 1;
    uVar9 = 7;
    pppppuVar6 = &local_68;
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
      pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar8 * 2);
      local_68 = pppppuVar6;
    }
    local_58 = uVar1;
    uStack_50 = uVar9;
    FUN_1405f3b80(pppppuVar6,puVar10,lVar2 * 2);
    *(undefined2 *)(lVar2 * 2 + (longlong)pppppuVar6) = 0x2f;
    *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
    pppppuVar6 = &local_88;
    if ((undefined8 ****)0x7 < ppppuStack_70) {
      pppppuVar6 = local_88;
    }
    plVar7 = (longlong *)FUN_1400225a0(&local_68,pppppuVar6);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar2 = plVar7[1];
    *param_2 = *plVar7;
    param_2[1] = lVar2;
    uVar3 = *(undefined4 *)((longlong)plVar7 + 0x14);
    lVar2 = plVar7[3];
    uVar4 = *(undefined4 *)((longlong)plVar7 + 0x1c);
    *(int *)(param_2 + 2) = (int)plVar7[2];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar3;
    *(int *)(param_2 + 3) = (int)lVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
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
    local_68 = (undefined8 *****)((ulonglong)local_68 & 0xffffffffffff0000);
    if ((undefined8 ****)0x7 < ppppuStack_70) {
      if ((0xfff < (longlong)ppppuStack_70 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 14050ca30  FUN_14050ca30  size=388 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 388 bytes, 95 instrs, 14 branches; api: FUN_14014aa00; callers: 2, callees: 9
    */

undefined8 * FUN_14050ca30(longlong param_1,undefined8 *param_2,int param_3,char param_4)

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
        FUN_14050cf00(param_1,param_2,param_4);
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



/* 14050cbc0  FUN_14050cbc0  size=816 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 816 bytes, 196 instrs, 26 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

undefined8 * FUN_14050cbc0(longlong param_1,undefined8 *param_2,int param_3,char param_4)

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
        FUN_14050d0a0(param_1,param_2,param_4);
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
        uVar4 = FUN_14050d0a0(param_1,local_48,param_4);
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



/* 14050cf00  FUN_14050cf00  size=399 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 399 bytes, 93 instrs, 9 branches; api: FUN_14014aa00; callers: 14, callees: 7
    */

undefined8 * FUN_14050cf00(longlong param_1,undefined8 *param_2,char param_3)

{
  undefined8 uVar1;
  undefined1 auStackY_b8 [32];
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (*(int *)(param_1 + 0x10) == -1) {
    uVar1 = FUN_14047e500((longlong)*(int *)(param_1 + 0x28) * 0x5a + DAT_1419b2f78,&local_78);
    FUN_140435430(&local_58,uVar1);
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
    if (param_3 != '\0') {
      uVar1 = FUN_140197530(0,local_38);
      FUN_14001cba0(&local_58,uVar1);
      if (7 < local_20) {
        if (0xfff < local_20 * 2 + 2) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    *param_2 = local_58;
    param_2[1] = uStack_50;
    param_2[2] = local_48;
    param_2[3] = uStack_40;
  }
  else {
    FUN_1401c0180();
  }
  return param_2;
}



/* 14050d0a0  FUN_14050d0a0  size=265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 265 bytes, 64 instrs, 6 branches; api: FUN_14014aa00; callers: 3, callees: 6
    */

undefined8 * FUN_14050d0a0(longlong param_1,undefined8 *param_2,char param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auStackY_98 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*(int *)(param_1 + 0x10) == -1) {
    uVar2 = FUN_14047e500((longlong)*(int *)(param_1 + 0x28) * 0x5a + DAT_1419b2f78,&local_58);
    if (param_3 != '\0') {
      uVar1 = FUN_140197530(uVar2,local_38);
      FUN_14001cba0(&local_58,uVar1);
      if (7 < local_20) {
        if (0xfff < local_20 * 2 + 2) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    *param_2 = local_58;
    param_2[1] = uStack_50;
    param_2[2] = local_48;
    param_2[3] = uStack_40;
  }
  else {
    FUN_1401c0180();
  }
  return param_2;
}



/* 14050d1b0  FUN_14050d1b0  size=143 */

/* [analysis] engine; 143 bytes, 41 instrs, 3 branches; callers: 1, callees: 3 */

undefined8 * FUN_14050d1b0(longlong param_1,undefined8 *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = DAT_1407f13fc;
  iVar1 = *(int *)((longlong)param_3 * 0x37a0 + 0x1d08 + *(longlong *)(param_1 + 0xe0));
  if (iVar1 != -1) {
    FUN_140512a10(param_1,param_2,iVar1);
    return param_2;
  }
  if (param_3 == 0) {
    FUN_14050cf00(param_1,param_2,param_4);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar2 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 14050d250  FUN_14050d250  size=56 */

/* [analysis] engine; 56 bytes, 18 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 FUN_14050d250(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  if (*(int *)(param_3 + 0x1d08) == -1) {
    FUN_14050cf00(param_1,param_2,0);
    return param_2;
  }
  FUN_140512a10();
  return param_2;
}



/* 14050d290  FUN_14050d290  size=155 */

/* [analysis] engine; 155 bytes, 45 instrs, 9 branches; callers: 0, callees: 1 */

int FUN_14050d290(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  
  if ((param_2[2] != 0) && (iVar5 = 0, 0 < *(int *)(param_1 + 0xa8))) {
    lVar6 = 0;
    do {
      puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar6);
      plVar1 = puVar4 + 2;
      if (7 < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      puVar3 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      if ((param_2[2] == *plVar1) &&
         ((param_2[2] == 0 || (iVar2 = FUN_14001eda0(puVar3,puVar4), iVar2 == 0)))) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x37a0;
    } while (iVar5 < *(int *)(param_1 + 0xa8));
  }
  return -1;
}



/* 14050d340  FUN_14050d340  size=1954 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1954 bytes, 406 instrs, 48 branches; api: FUN_14014aa00; text: "Planet "%s":
   generating Inclination   = %f " "Planet "%s": generating AscendingNode = %f "; callers: 1,
   callees: 9 */

void FUN_14050d340(longlong param_1,longlong param_2)

{
  float fVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *******pppppppuVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStackY_2c8 [32];
  undefined8 local_288;
  undefined8 local_280;
  ulonglong local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  ulonglong local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_238;
  undefined8 local_230;
  ulonglong local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  undefined1 local_198 [80];
  undefined1 local_148 [80];
  undefined8 *******local_f8 [3];
  ulonglong local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_2c8;
  if (*(int *)(param_2 + 0x1d2c) != 0) {
    iVar14 = 0;
    iVar13 = 0;
    dVar6 = 0.0;
    uVar18 = 0x2a16a1b1;
    uVar19 = 0x47d2ced3;
    dVar16 = 0.0;
    uVar20 = 0x2a16a1b1;
    uVar21 = 0x47d2ced3;
    dVar5 = 0.0;
    iVar11 = *(int *)(param_2 + 0x1d20);
    if (iVar11 != -1) {
      lVar12 = *(longlong *)(param_1 + 0xe0);
      dVar6 = 0.0;
      dVar16 = 0.0;
      dVar5 = 0.0;
      iVar15 = iVar11;
      do {
        lVar9 = (longlong)iVar15 * 0x37a0;
        iVar3 = *(int *)(lVar9 + 0x20 + lVar12);
        if (iVar3 < 4) {
LAB_14050d435:
          uVar7 = *(uint *)(lVar9 + 0x1728 + lVar12);
          if (((uVar7 >> 0xc & 1) == 0) && (1 < ((byte)uVar7 & 0xf))) {
            dVar4 = *(double *)(lVar9 + 0x16f0 + lVar12);
            dVar2 = *(double *)(lVar9 + 0x16f8 + lVar12);
            if (dVar2 <= (double)CONCAT44(uVar21,uVar20)) {
              uVar20 = SUB84(dVar2,0);
              uVar21 = (int)((ulonglong)dVar2 >> 0x20);
            }
            dVar5 = dVar5 + dVar2;
            iVar13 = iVar13 + 1;
            iVar14 = iVar14 + 1;
            if (dVar4 <= (double)CONCAT44(uVar19,uVar18)) {
              uVar18 = SUB84(dVar4,0);
              uVar19 = (undefined4)((ulonglong)dVar4 >> 0x20);
            }
            dVar16 = dVar16 + dVar4;
          }
        }
        else if ((iVar3 - 4U & 0xfffffffd) == 0) {
          fVar1 = *(float *)(lVar9 + 0x11fc + lVar12);
          if ((fVar1 != -1e+38) && (dVar4 = (double)fVar1, dVar6 <= dVar4)) {
            dVar6 = dVar4;
          }
          goto LAB_14050d435;
        }
        iVar15 = *(int *)((longlong)iVar15 * 0x37a0 + 0x1d1c + lVar12);
      } while (iVar15 != -1);
    }
    if (iVar14 < 1) {
      dVar16 = (double)FUN_1405e8c40(SUB84(dVar6 / 25426.271484375,0));
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      uVar20 = SUB84((1.5707963267948966 - (dVar16 + 0.05235987755982989)) * (double)uVar7 *
                     2.3283064365386963e-10 + dVar16 + 0.05235987755982989,0);
    }
    else {
      uVar20 = SUB84(dVar16 / (double)iVar14,0);
      if (iVar11 != -1) {
        iVar14 = iVar11;
        do {
          iVar14 = *(int *)((longlong)iVar14 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0));
        } while (iVar14 != -1);
      }
    }
    if (iVar13 < 1) {
      dVar16 = (double)FUN_1405e8c40(SUB84(dVar6 / 25426.271484375,0));
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      uVar21 = SUB84((3.141592653589793 - (dVar16 + 0.05235987755982989)) * (double)uVar7 *
                     2.3283064365386963e-10 + dVar16 + 0.05235987755982989,0);
    }
    else {
      uVar21 = SUB84(dVar5 / (double)iVar13,0);
      if (iVar11 != -1) {
        do {
          iVar11 = *(int *)((longlong)iVar11 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0));
        } while (iVar11 != -1);
      }
    }
    for (iVar11 = *(int *)(param_2 + 0x1d20); iVar11 != -1;
        iVar11 = *(int *)((longlong)iVar11 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
      lVar12 = (longlong)iVar11 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
      if ((*(int *)(lVar12 + 0x20) == 4) || (*(int *)(lVar12 + 0x20) == 6)) {
        if ((*(uint *)(lVar12 + 0x1728) & 0x1000) != 0) {
          dVar16 = (double)FUN_140441b80(uVar20);
          *(double *)(lVar12 + 0x16f0) = dVar16;
          if (1 < DAT_140807ba0) {
            FUN_1402542a0(local_f8,lVar12);
            pppppppuVar10 = local_f8;
            if (0xf < local_e0) {
              pppppppuVar10 = local_f8[0];
            }
            FUN_14029dec0("Planet \"%s\": generating Inclination   = %f\n",pppppppuVar10,
                          dVar16 * 57.29577951308232);
            if (0xf < local_e0) {
              if ((0xfff < local_e0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_f8[0] + (-8 - (longlong)local_f8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        if ((*(uint *)(lVar12 + 0x1728) & 0x2000) != 0) {
          dVar16 = (double)FUN_140441b80(uVar21);
          *(double *)(lVar12 + 0x16f8) = dVar16;
          if (1 < DAT_140807ba0) {
            FUN_1402542a0(local_f8,lVar12);
            pppppppuVar10 = local_f8;
            if (0xf < local_e0) {
              pppppppuVar10 = local_f8[0];
            }
            FUN_14029dec0("Planet \"%s\": generating AscendingNode = %f\n",pppppppuVar10,
                          dVar16 * 57.29577951308232);
            if (0xf < local_e0) {
              if ((0xfff < local_e0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_f8[0] + (-8 - (longlong)local_f8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        if ((((*(uint *)(lVar12 + 0x1728) & 0x3000) != 0) && (*(double *)(lVar12 + 0x1710) == 0.0))
           && (*(double *)(lVar12 + 0x1718) == 0.0)) {
          uVar18 = (undefined4)*(undefined8 *)(lVar12 + 0x1700);
          uVar17 = FUN_1405ea080(uVar18);
          local_228 = FUN_1405ed8d0(uVar18);
          local_230 = 0;
          local_220 = 0;
          local_218 = 0x3ff0000000000000;
          uStack_210 = 0;
          local_208 = local_228 ^ 0x8000000000000000;
          local_200 = 0;
          uVar18 = (undefined4)*(undefined8 *)(lVar12 + 0x16f0);
          local_238 = uVar17;
          local_1f8 = uVar17;
          uVar17 = FUN_1405ea080(uVar18);
          local_1b0 = FUN_1405ed8d0(uVar18);
          local_1e8 = 0x3ff0000000000000;
          uStack_1e0 = 0;
          local_1d8 = 0;
          uStack_1d0 = 0;
          local_1c0 = local_1b0 ^ 0x8000000000000000;
          local_1b8 = 0;
          uVar18 = (undefined4)*(undefined8 *)(lVar12 + 0x16f8);
          local_1c8 = uVar17;
          local_1a8 = uVar17;
          uVar17 = FUN_1405ea080(uVar18);
          local_278 = FUN_1405ed8d0(uVar18);
          local_280 = 0;
          local_270 = 0;
          local_268 = 0x3ff0000000000000;
          uStack_260 = 0;
          local_258 = local_278 ^ 0x8000000000000000;
          local_250 = 0;
          local_288 = uVar17;
          local_248 = uVar17;
          uVar17 = FUN_140022320(local_198,&local_288,&local_1e8);
          puVar8 = (undefined8 *)FUN_140022320(local_148,uVar17,&local_238);
          uVar17 = puVar8[1];
          *(undefined8 *)(lVar12 + 0x1730) = *puVar8;
          *(undefined8 *)(lVar12 + 0x1738) = uVar17;
          uVar17 = puVar8[3];
          *(undefined8 *)(lVar12 + 0x1740) = puVar8[2];
          *(undefined8 *)(lVar12 + 0x1748) = uVar17;
          uVar17 = puVar8[5];
          *(undefined8 *)(lVar12 + 0x1750) = puVar8[4];
          *(undefined8 *)(lVar12 + 0x1758) = uVar17;
          uVar17 = puVar8[7];
          *(undefined8 *)(lVar12 + 0x1760) = puVar8[6];
          *(undefined8 *)(lVar12 + 0x1768) = uVar17;
          *(undefined8 *)(lVar12 + 6000) = puVar8[8];
        }
      }
    }
  }
  return;
}



/* 14050daf0  FUN_14050daf0  size=1576 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1576 bytes, 374 instrs, 50 branches; api: FUN_14014aa00; text:
   "seSolarSystem::InitBinaryOrbit(): No mass of a binary companion specif..."
   "seSolarSystem::InitBinaryOrbit(): No Separation or Period of any of bi..."
   "seSolarSystem::InitBinaryOrbit(): Calculated binary period (%g years) ..."; callers: 2, callees:
   8 */

void FUN_14050daf0(undefined8 param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStackY_118 [32];
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong uStack_c8;
  longlong local_c0 [3];
  ulonglong local_a8;
  ulonglong local_a0;
  
  local_a0 = DAT_140759980 ^ (ulonglong)auStackY_118;
  uVar7 = *(uint *)(param_2 + 0x1728) & 0x10000;
  if (*(float *)(param_2 + 0x11f8) == -1e+38) {
    FUN_1402542a0(&local_e0);
    puVar6 = &local_e0;
    if (0xf < uStack_c8) {
      puVar6 = (undefined1 *)CONCAT71(uStack_df,local_e0);
    }
    FUN_14029dca0("seSolarSystem::InitBinaryOrbit(): No mass of a binary companion specified: \"%s\"\n"
                  ,puVar6);
    if (0xf < uStack_c8) {
      if ((0xfff < uStack_c8 + 1) &&
         (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(float *)(param_3 + 0x11f8) == -1e+38) {
    FUN_1402542a0(&local_e0,param_3);
    puVar6 = &local_e0;
    if (0xf < uStack_c8) {
      puVar6 = (undefined1 *)CONCAT71(uStack_df,local_e0);
    }
    FUN_14029dca0("seSolarSystem::InitBinaryOrbit(): No mass of a binary companion specified: \"%s\"\n"
                  ,puVar6);
    if (0xf < uStack_c8) {
      if ((0xfff < uStack_c8 + 1) &&
         (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(float *)(param_2 + 0x11f8) == -1e+38) {
    dVar9 = 0.0;
  }
  else {
    dVar9 = (double)*(float *)(param_2 + 0x11f8);
  }
  if (*(float *)(param_3 + 0x11f8) == -1e+38) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = (double)*(float *)(param_3 + 0x11f8);
  }
  dVar2 = dVar3 + dVar9;
  lVar5 = param_2;
  if (uVar7 == 0) {
    lVar5 = param_3;
  }
  dVar8 = ABS(*(double *)(lVar5 + 0x16e0));
  if (dVar8 == 0.0) {
    lVar4 = param_3;
    if (uVar7 == 0) {
      lVar4 = param_2;
    }
    dVar8 = ABS(*(double *)(lVar4 + 0x16e0));
  }
  dVar1 = *(double *)(lVar5 + 0x16d8);
  uVar10 = SUB84(dVar1,0);
  uVar11 = (uint)((ulonglong)dVar1 >> 0x20);
  if (ABS(dVar1) == 0.0) {
    lVar5 = param_3;
    if (uVar7 == 0) {
      lVar5 = param_2;
    }
    uVar10 = (undefined4)*(undefined8 *)(lVar5 + 0x16d8);
    uVar11 = (uint)((ulonglong)*(undefined8 *)(lVar5 + 0x16d8) >> 0x20);
  }
  uVar12 = uVar11 & 0x7fffffff;
  if (dVar8 == 0.0) {
    if (ABS((double)CONCAT44(uVar11,uVar10)) == 0.0) {
      FUN_1402542a0(local_c0,param_3);
      FUN_1402542a0(&local_e0,param_2);
      puVar6 = &local_e0;
      if (0xf < uStack_c8) {
        puVar6 = (undefined1 *)CONCAT71(uStack_df,local_e0);
      }
      FUN_14029dca0("seSolarSystem::InitBinaryOrbit(): No Separation or Period of any of binary companions specified: \"%s\", \"%s\"\n"
                    ,puVar6);
      if (0xf < uStack_c8) {
        if ((0xfff < uStack_c8 + 1) &&
           (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = 0;
      uStack_c8 = 0xf;
      local_e0 = 0;
      if (0xf < local_a8) {
        if ((0xfff < local_a8 + 1) && (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar10 = 0x276d2c5;
      uVar12 = 0x4076d3e0;
    }
    dVar8 = (double)CONCAT44(uVar12,uVar10) / 365.24218985;
    dVar8 = (double)FUN_14013eb40((dVar8 * dVar8) /
                                  (1.0000030034893825 / (dVar2 * 3.0034893825359177e-06)));
    dVar8 = dVar8 * 4.84813681109536e-06;
  }
  if (dVar2 == 0.0) {
    *(double *)(param_3 + 0x16e0) = dVar8 * 0.5;
    *(double *)(param_2 + 0x16e0) = dVar8 * 0.5;
  }
  else {
    *(double *)(param_2 + 0x16e0) = (dVar8 * dVar3) / dVar2;
    *(double *)(param_3 + 0x16e0) = (dVar8 * dVar9) / dVar2;
    dVar8 = dVar8 / 4.84813681109536e-06;
    dVar9 = (dVar8 * dVar8 * dVar8 * 1.0000030034893825) / (dVar2 * 3.0034893825359177e-06);
    if (dVar9 < 0.0) {
      dVar9 = (double)FUN_14014eb10();
    }
    else {
      dVar9 = SQRT(dVar9);
    }
    dVar9 = dVar9 * 365.24218985;
    if (((double)CONCAT44(uVar12,uVar10) != 0.0) &&
       (ABS(dVar9 + (double)CONCAT44(uVar12,uVar10)) * 0.1 <
        ABS((double)CONCAT44(uVar12,uVar10) - dVar9))) {
      FUN_1402542a0(local_c0,param_3);
      FUN_1402542a0(&local_e0,param_2);
      FUN_14029dfe0("seSolarSystem::InitBinaryOrbit(): Calculated binary period (%g years) differs too much from the period specified in the catalog (%g years): \"%s\", \"%s\"\n"
                    ,dVar9 / 365.24218985,(double)CONCAT44(uVar12,uVar10) / 365.24218985);
      if (0xf < uStack_c8) {
        if ((0xfff < uStack_c8 + 1) &&
           (0x1f < (CONCAT71(uStack_df,local_e0) - *(longlong *)(CONCAT71(uStack_df,local_e0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = 0;
      uStack_c8 = 0xf;
      local_e0 = 0;
      if (0xf < local_a8) {
        if ((0xfff < local_a8 + 1) && (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if ((*(double *)(param_2 + 0x16d8) == 0.0) && (*(double *)(param_3 + 0x16d8) == 0.0)) {
      *(double *)(param_3 + 0x16d8) = dVar9;
      *(double *)(param_2 + 0x16d8) = dVar9;
    }
  }
  lVar5 = param_2;
  if (uVar7 == 0) {
    lVar5 = param_3;
  }
  lVar4 = param_3;
  if (uVar7 == 0) {
    lVar4 = param_2;
  }
  FUN_1401d0070(lVar4 + 0x16c8,lVar5 + 0x16c8);
  *(uint *)(param_2 + 0x1728) = *(uint *)(param_2 + 0x1728) & 0xfffeffff;
  *(uint *)(param_3 + 0x1728) = *(uint *)(param_3 + 0x1728) & 0xfffeffff;
  return;
}



/* 14050e130  FUN_14050e130  size=124 */

/* [analysis] engine; 124 bytes, 34 instrs, 5 branches; callers: 1, callees: 0 */

uint FUN_14050e130(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = (longlong)param_2 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  iVar1 = *(int *)(lVar2 + 0x20);
  while ((iVar1 < 3 && (*(int *)(lVar2 + 0x1d10) != -1))) {
    lVar3 = (longlong)*(int *)(lVar2 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    iVar1 = *(int *)(lVar3 + 0x20);
    switch(iVar1) {
    case 0:
    case 1:
    case 2:
      lVar2 = lVar3;
      break;
    case 3:
      return 0;
    default:
      return (uint)((*(uint *)(lVar2 + 0x1620) & 0x7800) != 0x6000);
    case 8:
    case 9:
      return 2;
    }
  }
  return *(uint *)(lVar2 + 0x20);
}



/* 14050e1e0  FUN_14050e1e0  size=987 */

/* [analysis] engine; 987 bytes, 192 instrs, 31 branches; callers: 3, callees: 3 */

void FUN_14050e1e0(longlong param_1,char param_2)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    dVar15 = 1.0;
    lVar8 = 0;
    fVar14 = 0.0;
    do {
      lVar9 = *(longlong *)(param_1 + 0xe0);
      iVar3 = *(int *)(lVar9 + 0x20 + lVar8);
      if (iVar3 < 3) {
        if (*(float *)(lVar9 + 0x11f8 + lVar8) == -1e+38) {
          uVar10 = FUN_14050ede0(param_1,iVar7);
          *(undefined4 *)(lVar9 + 0x11f8 + lVar8) = uVar10;
        }
        if (iVar3 == 0) {
          if (*(float *)(lVar9 + 0x15fc + lVar8) <= fVar14) {
            uVar10 = FUN_14050ed10(param_1,iVar7);
            *(undefined4 *)(lVar9 + 0x15fc + lVar8) = uVar10;
            uVar10 = FUN_14050ec50(param_1,iVar7);
            *(undefined4 *)(lVar9 + 0x1600 + lVar8) = uVar10;
          }
        }
        else if (iVar3 - 1U < 2) {
          *(undefined8 *)(lVar9 + 0x15fc + lVar8) = 0;
        }
        iVar5 = *(int *)(lVar9 + 0x1d20 + lVar8);
        fVar13 = fVar14;
        for (iVar2 = iVar5; iVar2 != -1;
            iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
          fVar12 = *(float *)((longlong)iVar2 * 0x37a0 + 0x11f8 + *(longlong *)(param_1 + 0xe0));
          if (fVar13 < fVar12) {
            *(int *)(lVar9 + 0x1d10 + lVar8) = iVar2;
            fVar13 = fVar12;
          }
        }
        if (param_2 != '\0') {
          iVar2 = -1;
          *(undefined4 *)(lVar9 + 0x1d14 + lVar8) = 0xffffffff;
          if (iVar5 == -1) {
LAB_14050e3d0:
            fVar13 = 1e+38;
          }
          else {
            lVar6 = *(longlong *)(param_1 + 0xe0);
            fVar12 = fVar14;
            do {
              if ((iVar5 != *(int *)(lVar9 + 0x1d10 + lVar8)) &&
                 (fVar11 = *(float *)((longlong)iVar5 * 0x37a0 + 0x11f8 + lVar6), fVar12 < fVar11))
              {
                *(int *)(lVar9 + 0x1d14 + lVar8) = iVar5;
                fVar12 = fVar11;
              }
              lVar6 = *(longlong *)(param_1 + 0xe0);
              iVar5 = *(int *)((longlong)iVar5 * 0x37a0 + 0x1d1c + lVar6);
            } while (iVar5 != -1);
            iVar2 = *(int *)(lVar9 + 0x1d14 + lVar8);
            if (fVar12 == fVar14) goto LAB_14050e3d0;
            fVar13 = fVar13 / fVar12;
          }
          if ((iVar2 != -1) && ((fVar13 <= 20.0 || (iVar3 == 0)))) {
            puVar1 = (ulonglong *)(lVar9 + 0x11c0 + lVar8);
            *puVar1 = *puVar1 | 0x8000000;
            puVar1 = (ulonglong *)
                     ((longlong)*(int *)(lVar9 + 0x1d10 + lVar8) * 0x37a0 + 0x11c0 +
                     *(longlong *)(param_1 + 0xe0));
            *puVar1 = *puVar1 | 0x2000000;
            puVar1 = (ulonglong *)
                     ((longlong)*(int *)(lVar9 + 0x1d14 + lVar8) * 0x37a0 + 0x11c0 +
                     *(longlong *)(param_1 + 0xe0));
            *puVar1 = *puVar1 | 0x4000000;
            if ((*(int *)(lVar9 + 0x20 + lVar8) == 1) &&
               (iVar3 = *(int *)(lVar9 + 0x1d20 + lVar8), iVar3 != -1)) {
              lVar6 = *(longlong *)(param_1 + 0xe0);
              do {
                if (iVar3 != *(int *)(lVar9 + 0x1d10 + lVar8)) {
                  puVar1 = (ulonglong *)((longlong)iVar3 * 0x37a0 + 0x11c0 + lVar6);
                  *puVar1 = *puVar1 | 0x4000000;
                }
                lVar6 = *(longlong *)(param_1 + 0xe0);
                iVar3 = *(int *)((longlong)iVar3 * 0x37a0 + 0x1d1c + lVar6);
              } while (iVar3 != -1);
            }
          }
        }
        iVar3 = *(int *)(lVar9 + 0x1d20 + lVar8);
        *(undefined4 *)(lVar9 + 0x1110 + lVar8) = 0;
        fVar13 = fVar14;
        while (iVar3 != -1) {
          lVar4 = (longlong)iVar3 * 0x37a0;
          lVar6 = *(longlong *)(param_1 + 0xe0);
          fVar12 = *(float *)(lVar4 + 0x1110 + lVar6);
          if (fVar12 <= fVar13) {
            fVar12 = fVar13;
          }
          fVar13 = (float)(((dVar15 - *(double *)(lVar4 + 0x16e8 + lVar6)) *
                           *(double *)(lVar4 + 0x16e0 + lVar6)) / 3.240779289444365e-14);
          fVar11 = *(float *)(lVar4 + 0x1d68 + lVar6);
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
          if (fVar13 <= fVar11) {
            fVar13 = fVar11;
          }
          *(float *)(lVar9 + 0x1110 + lVar8) = fVar13;
          iVar3 = *(int *)(lVar4 + 0x1d1c + *(longlong *)(param_1 + 0xe0));
        }
        if ((*(uint *)(lVar9 + 0x1620 + lVar8) & 0x7800) != 0x6000) {
          *(float *)(lVar9 + 0x1110 + lVar8) = fVar13 * 0.05;
        }
        *(undefined8 *)(lVar9 + 0x164c + lVar8) = 0x3ff0000000000000;
        if (*(int *)(lVar9 + 0x20 + lVar8) == 1) {
          *(undefined8 *)(lVar9 + 0x1634 + lVar8) = 0;
        }
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x37a0;
    } while (iVar7 < *(int *)(param_1 + 0xa8));
  }
  return;
}



/* 14050e5d0  FUN_14050e5d0  size=287 */

/* [analysis] engine; 287 bytes, 62 instrs, 7 branches; callers: 2, callees: 0 */

ulonglong FUN_14050e5d0(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  lVar1 = *(longlong *)(param_1 + 0xe0);
  uVar6 = (ulonglong)(int)param_2;
  if (*(int *)(&DAT_14067aa40 +
              (longlong)*(int *)((longlong)(int)param_3 * 0x37a0 + 0x20 + lVar1) * 4) <
      *(int *)(&DAT_14067aa40 + (longlong)*(int *)(uVar6 * 0x37a0 + 0x20 + lVar1) * 4)) {
    uVar6 = (ulonglong)*(uint *)(uVar6 * 0x37a0 + 0x1d24 + lVar1);
    uVar4 = param_3;
    param_3 = param_2;
  }
  else {
    uVar4 = *(uint *)((longlong)(int)param_3 * 0x37a0 + 0x1d24 + lVar1);
  }
  uVar2 = (ulonglong)param_3;
  uVar5 = (uint)uVar6;
  bVar7 = uVar5 == 0xffffffff;
  if (!bVar7) {
    uVar3 = uVar2;
    do {
      uVar5 = (uint)uVar6;
      param_3 = (uint)uVar3;
      if (uVar4 == 0xffffffff) break;
      if (*(int *)(&DAT_14067aa40 +
                  (longlong)*(int *)((longlong)(int)uVar4 * 0x37a0 + 0x20 + lVar1) * 4) <
          *(int *)(&DAT_14067aa40 +
                  (longlong)*(int *)((longlong)(int)uVar5 * 0x37a0 + 0x20 + lVar1) * 4)) {
        *(uint *)((longlong)(int)param_3 * 0x37a0 + 0x1d24 + lVar1) = uVar5;
        uVar3 = uVar6 & 0xffffffff;
        lVar1 = *(longlong *)(param_1 + 0xe0);
        uVar6 = (ulonglong)*(uint *)(lVar1 + 0x1d24 + (longlong)(int)uVar5 * 0x37a0);
      }
      else {
        *(uint *)((longlong)(int)param_3 * 0x37a0 + 0x1d24 + lVar1) = uVar4;
        uVar3 = (ulonglong)uVar4;
        lVar1 = *(longlong *)(param_1 + 0xe0);
        uVar4 = *(uint *)(lVar1 + 0x1d24 + (longlong)(int)uVar4 * 0x37a0);
      }
      param_3 = (uint)uVar3;
      uVar5 = (uint)uVar6;
    } while (uVar5 != 0xffffffff);
    bVar7 = uVar5 == 0xffffffff;
  }
  if (bVar7) {
    uVar5 = uVar4;
  }
  *(uint *)((longlong)(int)param_3 * 0x37a0 + 0x1d24 + lVar1) = uVar5;
  return uVar2;
}



/* 14050e700  FUN_14050e700  size=398 */

/* [analysis] engine; 398 bytes, 96 instrs, 8 branches; callers: 1, callees: 1 */

void FUN_14050e700(longlong param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  
  iVar7 = 0;
  iVar9 = *param_2;
  if (iVar9 != -1) {
    lVar8 = 0;
    do {
      iVar7 = iVar7 + 1;
      lVar4 = *(longlong *)ThreadLocalStoragePointer + lVar8 * 8;
      lVar8 = lVar8 + 1;
      *(undefined4 *)(lVar4 + 0x100) = 1;
      *(int *)(lVar4 + 0x104) = iVar9;
      lVar4 = (longlong)iVar9;
      iVar9 = *(int *)(lVar4 * 0x37a0 + 0x1d24 + *(longlong *)(param_1 + 0xe0));
      *(undefined4 *)(lVar4 * 0x37a0 + 0x1d24 + *(longlong *)(param_1 + 0xe0)) = 0xffffffff;
      if (1 < lVar8) {
        lVar4 = *(longlong *)ThreadLocalStoragePointer;
        lVar6 = lVar8 * 8 + -0x10;
        do {
          piVar5 = (int *)(lVar6 + 0x100 + lVar4);
          lVar4 = lVar4 + lVar6 + 0x100;
          iVar2 = *piVar5;
          *(int *)(lVar4 + 8) = iVar2;
          if (iVar2 == 0) break;
          uVar3 = FUN_14050e5d0(param_1,piVar5[1],*(undefined4 *)(lVar4 + 0xc));
          iVar7 = iVar7 + -1;
          lVar8 = lVar8 + -1;
          lVar4 = *(longlong *)ThreadLocalStoragePointer;
          *(undefined4 *)(lVar6 + 0x104 + lVar4) = uVar3;
          piVar5 = (int *)(lVar6 + 0x100 + lVar4);
          *piVar5 = *piVar5 + 1;
          lVar6 = lVar6 + -8;
        } while (1 < lVar8);
      }
    } while (iVar9 != -1);
  }
  lVar8 = (longlong)iVar7;
  if (1 < lVar8) {
    lVar4 = lVar8 * 8 + -0x10;
    lVar8 = lVar8 + -1;
    iVar7 = iVar7 - (int)lVar8;
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    do {
      uVar3 = FUN_14050e5d0(param_1,*(undefined4 *)(lVar4 + lVar6 + 0x104),
                            *(undefined4 *)(lVar4 + 0x10c + lVar6));
      lVar6 = *(longlong *)ThreadLocalStoragePointer;
      lVar1 = lVar4 + lVar6;
      *(undefined4 *)(lVar1 + 0x104) = uVar3;
      lVar4 = lVar4 + -8;
      piVar5 = (int *)(lVar1 + 0x100);
      *piVar5 = *piVar5 + 1;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  if (0 < iVar7) {
    *param_2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x104);
  }
  return;
}



/* 14050e8a0  FUN_14050e8a0  size=379 */

/* [analysis] engine; 379 bytes, 84 instrs, 7 branches; callers: 2, callees: 1 */

ulonglong FUN_14050e8a0(longlong param_1,ulonglong param_2,uint param_3)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  
  uVar5 = (ulonglong)(int)param_2;
  uVar10 = (ulonglong)(int)param_3;
  dVar2 = (double)FUN_1401cda70(*(longlong *)(param_1 + 0xe0) + 0x16c8 + uVar5 * 0x37a0);
  dVar1 = (double)FUN_1401cda70(*(longlong *)(param_1 + 0xe0) + 0x16c8 + uVar10 * 0x37a0);
  lVar3 = *(longlong *)(param_1 + 0xe0);
  if (dVar1 < dVar2) {
    param_2 = (ulonglong)param_3;
    uVar10 = (ulonglong)*(uint *)(lVar3 + 0x1d1c + uVar10 * 0x37a0);
  }
  else {
    param_2 = param_2 & 0xffffffff;
    uVar5 = (ulonglong)*(uint *)(uVar5 * 0x37a0 + 0x1d1c + lVar3);
  }
  iVar9 = (int)uVar10;
  iVar7 = (int)param_2;
  iVar4 = (int)uVar5;
  bVar12 = iVar4 == -1;
  if (!bVar12) {
    uVar8 = param_2;
    do {
      iVar4 = (int)uVar5;
      iVar7 = (int)uVar8;
      iVar9 = (int)uVar10;
      if (iVar9 == -1) break;
      dVar2 = (double)FUN_1401cda70(lVar3 + 0x16c8 + (longlong)iVar4 * 0x37a0);
      dVar1 = (double)FUN_1401cda70(*(longlong *)(param_1 + 0xe0) + 0x16c8 +
                                    (longlong)iVar9 * 0x37a0);
      if (dVar1 < dVar2) {
        *(int *)((longlong)iVar7 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0)) = iVar9;
        lVar3 = *(longlong *)(param_1 + 0xe0);
        uVar11 = (ulonglong)*(uint *)(lVar3 + 0x1d1c + (longlong)iVar9 * 0x37a0);
        uVar6 = uVar5;
      }
      else {
        *(int *)((longlong)iVar7 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0)) = iVar4;
        lVar3 = *(longlong *)(param_1 + 0xe0);
        uVar6 = (ulonglong)*(uint *)(lVar3 + 0x1d1c + (longlong)iVar4 * 0x37a0);
        uVar11 = uVar10;
        uVar10 = uVar5;
      }
      iVar9 = (int)uVar11;
      uVar8 = uVar10 & 0xffffffff;
      iVar7 = (int)uVar10;
      iVar4 = (int)uVar6;
      uVar5 = uVar6;
      uVar10 = uVar11;
    } while (iVar4 != -1);
    bVar12 = iVar4 == -1;
  }
  if (bVar12) {
    iVar4 = iVar9;
  }
  *(int *)((longlong)iVar7 * 0x37a0 + 0x1d1c + lVar3) = iVar4;
  return param_2;
}



/* 14050ea30  FUN_14050ea30  size=523 */

/* [analysis] engine; 523 bytes, 115 instrs, 10 branches; callers: 1, callees: 1 */

void FUN_14050ea30(longlong param_1,uint *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  
  uVar10 = (ulonglong)*param_2;
  plVar1 = (longlong *)(param_1 + 0xe0);
  iVar11 = 0;
  if (*param_2 != 0xffffffff) {
    lVar9 = 0;
    do {
      iVar11 = iVar11 + 1;
      lVar7 = *(longlong *)ThreadLocalStoragePointer + lVar9 * 8;
      lVar9 = lVar9 + 1;
      *(undefined4 *)(lVar7 + 0x100) = 1;
      *(int *)(lVar7 + 0x104) = (int)uVar10;
      lVar7 = (longlong)(int)uVar10 * 0x37a0;
      uVar4 = *(uint *)(lVar7 + 0x1d1c + *plVar1);
      uVar10 = (ulonglong)uVar4;
      *(undefined4 *)(lVar7 + 0x1d1c + *plVar1) = 0xffffffff;
      if (1 < lVar9) {
        lVar7 = lVar9 * 8 + -0x10;
        lVar8 = *(longlong *)ThreadLocalStoragePointer;
        do {
          iVar5 = *(int *)(lVar7 + lVar8 + 0x100);
          *(int *)(lVar8 + lVar7 + 0x108) = iVar5;
          if (iVar5 == 0) break;
          uVar6 = FUN_14050e8a0(param_1,*(undefined4 *)(lVar7 + lVar8 + 0x104),
                                *(undefined4 *)(lVar8 + lVar7 + 0x10c));
          iVar11 = iVar11 + -1;
          lVar9 = lVar9 + -1;
          lVar8 = *(longlong *)ThreadLocalStoragePointer;
          lVar2 = lVar7 + lVar8;
          lVar7 = lVar7 + -8;
          *(undefined4 *)(lVar2 + 0x104) = uVar6;
          piVar3 = (int *)(lVar2 + 0x100);
          *piVar3 = *piVar3 + 1;
        } while (1 < lVar9);
      }
    } while (uVar4 != 0xffffffff);
    uVar10 = (ulonglong)*param_2;
  }
  lVar9 = (longlong)iVar11;
  if (1 < lVar9) {
    lVar7 = lVar9 + -1;
    lVar9 = lVar9 * 8 + -0x10;
    iVar11 = iVar11 - (int)lVar7;
    lVar8 = *(longlong *)ThreadLocalStoragePointer;
    do {
      uVar6 = FUN_14050e8a0(param_1,*(undefined4 *)(lVar8 + 0x104 + lVar9),
                            *(undefined4 *)(lVar8 + 0x10c + lVar9));
      lVar9 = lVar9 + -8;
      lVar8 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined4 *)(lVar8 + 0x10c + lVar9) = uVar6;
      piVar3 = (int *)(lVar8 + 0x108 + lVar9);
      *piVar3 = *piVar3 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    uVar10 = (ulonglong)*param_2;
  }
  if (0 < iVar11) {
    uVar10 = (ulonglong)*(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x104);
    *param_2 = *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x104);
  }
  lVar7 = (longlong)(int)uVar10 * 0x37a0;
  *(undefined4 *)(lVar7 + 0x1d18 + *plVar1) = 0xffffffff;
  lVar9 = *plVar1;
  iVar11 = *(int *)(lVar7 + 0x1d1c + lVar9);
  while (iVar11 != -1) {
    *(int *)((longlong)*(int *)(lVar7 + 0x1d1c + lVar9) * 0x37a0 + 0x1d18 + lVar9) = (int)uVar10;
    lVar9 = *plVar1;
    uVar10 = (ulonglong)*(int *)(lVar9 + 0x1d1c + lVar7);
    lVar7 = uVar10 * 0x37a0;
    iVar11 = *(int *)(lVar9 + 0x1d1c + lVar7);
  }
  return;
}



/* 14050ec50  FUN_14050ec50  size=180 */

/* [analysis] engine; 180 bytes, 45 instrs, 10 branches; callers: 2, callees: 0 */

float FUN_14050ec50(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar3 = (longlong)param_2 * 0x37a0;
  lVar2 = *(longlong *)(param_1 + 0xe0);
  if ((*(int *)(lVar3 + 0x20 + lVar2) == 3) &&
     (fVar5 = *(float *)(lVar3 + 0x1600 + lVar2), fVar5 != -1e+38)) {
    if ((*(int *)(lVar3 + 0x18a4 + lVar2) == 2) &&
       (fVar4 = *(float *)(lVar3 + 0x1b44 + lVar2), fVar4 != -1e+38)) {
      fVar5 = fVar4 + fVar5;
    }
  }
  else {
    fVar5 = 0.0;
  }
  for (iVar1 = *(int *)(lVar3 + 0x1d20 + lVar2); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    fVar4 = (float)FUN_14050ec50(param_1,iVar1);
    fVar5 = fVar5 + fVar4;
  }
  return fVar5;
}



/* 14050ed10  FUN_14050ed10  size=195 */

/* [analysis] engine; 195 bytes, 46 instrs, 10 branches; callers: 2, callees: 0 */

float FUN_14050ed10(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar3 = (longlong)param_2 * 0x37a0;
  lVar2 = *(longlong *)(param_1 + 0xe0);
  if ((*(int *)(lVar3 + 0x20 + lVar2) == 3) &&
     (fVar4 = *(float *)(lVar3 + 0x15fc + lVar2), fVar4 != -1e+38)) {
    if ((*(int *)(lVar3 + 0x18a4 + lVar2) == 2) &&
       (fVar5 = *(float *)(lVar3 + 0x1b40 + lVar2), fVar5 != -1e+38)) {
      fVar5 = fVar4 * *(float *)(lVar3 + 0x123c + lVar2) + fVar5;
    }
    else {
      fVar5 = fVar4 * *(float *)(lVar3 + 0x123c + lVar2);
    }
  }
  else {
    fVar5 = 0.0;
  }
  for (iVar1 = *(int *)(lVar3 + 0x1d20 + lVar2); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    fVar4 = (float)FUN_14050ed10(param_1,iVar1);
    fVar5 = fVar5 + fVar4;
  }
  return fVar5;
}



/* 14050ede0  FUN_14050ede0  size=142 */

/* [analysis] engine; 142 bytes, 35 instrs, 5 branches; callers: 2, callees: 0 */

float FUN_14050ede0(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar3 = (longlong)param_2 * 0x37a0;
  lVar2 = *(longlong *)(param_1 + 0xe0);
  if ((*(int *)(lVar3 + 0x20 + lVar2) < 3) ||
     (fVar5 = *(float *)(lVar3 + 0x11f8 + lVar2), fVar5 == -1e+38)) {
    fVar5 = 0.0;
  }
  for (iVar1 = *(int *)(lVar3 + 0x1d20 + lVar2); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    fVar4 = (float)FUN_14050ede0(param_1,iVar1);
    fVar5 = fVar5 + fVar4;
  }
  return fVar5;
}



/* 14050ee80  FUN_14050ee80  size=215 */

/* [analysis] engine; 215 bytes, 44 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_14050ee80(longlong param_1,int param_2)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = *(longlong *)(param_1 + 0xe0);
  lVar1 = (longlong)param_2 * 0x37a0 + lVar5;
  if (*(float *)(lVar1 + 0x1d60) == -1e+38) {
    *(undefined4 *)(lVar1 + 0x1d60) = 0;
    iVar4 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d20 + lVar5);
    while (iVar4 != -1) {
      lVar6 = (longlong)iVar4 * 0x37a0;
      if (*(float *)(lVar6 + 0x1d60 + lVar5) == -1e+38) {
        FUN_14050ee80(param_1,iVar4);
      }
      pfVar2 = (float *)(lVar6 + 0x11f8 + lVar5);
      pfVar3 = (float *)(lVar6 + 0x1d60 + lVar5);
      lVar5 = *(longlong *)(param_1 + 0xe0);
      *(float *)(lVar1 + 0x1d60) = *pfVar2 + *pfVar3 + *(float *)(lVar1 + 0x1d60);
      iVar4 = *(int *)(lVar5 + 0x1d1c + lVar6);
    }
  }
  return;
}



/* 14050ef60  FUN_14050ef60  size=298 */

/* [analysis] engine; 298 bytes, 59 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_14050ef60(longlong param_1,int param_2)

{
  longlong lVar1;
  float *pfVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  double dVar7;
  
  lVar4 = *(longlong *)(param_1 + 0xe0);
  lVar5 = (longlong)param_2 * 0x37a0;
  lVar1 = lVar5 + lVar4;
  if (*(float *)(lVar1 + 0x1d5c) == 0.0) {
    *(undefined4 *)(lVar1 + 0x1d5c) = *(undefined4 *)(lVar5 + 0x1d68 + lVar4);
    iVar3 = *(int *)(lVar5 + 0x1d20 + lVar4);
    while (iVar3 != -1) {
      lVar5 = (longlong)iVar3 * 0x37a0;
      if (*(float *)(lVar5 + 0x1d5c + lVar4) == 0.0) {
        FUN_14050ef60(param_1,iVar3);
      }
      dVar7 = (double)FUN_1401cd990(lVar4 + 0x16c8 + lVar5);
      pfVar2 = (float *)(lVar5 + 0x1d5c + lVar4);
      lVar4 = *(longlong *)(param_1 + 0xe0);
      fVar6 = (float)(ABS(dVar7 / 3.240779289444365e-14) + (double)*pfVar2);
      if (fVar6 <= *(float *)(lVar1 + 0x1d5c)) {
        fVar6 = *(float *)(lVar1 + 0x1d5c);
      }
      *(float *)(lVar1 + 0x1d5c) = fVar6;
      iVar3 = *(int *)(lVar4 + 0x1d1c + lVar5);
    }
  }
  return;
}



/* 14050f090  FUN_14050f090  size=836 */

/* [analysis] engine; 836 bytes, 158 instrs, 15 branches; callers: 2, callees: 1 */

double * FUN_14050f090(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar2 = *(longlong *)(param_1 + 0xe0);
  lVar7 = (longlong)param_2 * 0x37a0;
  iVar6 = *(int *)(lVar7 + 0x1d08 + lVar2);
  if ((iVar6 == -1) || (((byte)*(undefined4 *)(lVar7 + 0x1728 + lVar2) & 0xf) < 2)) {
    iVar6 = *(int *)(lVar7 + 0x20 + lVar2);
    fVar11 = *(float *)(lVar7 + 0x1d5c + lVar2) * 3.2407792e-14;
    *(float *)(lVar7 + 0x1d54 + lVar2) = fVar11;
    *(float *)(lVar7 + 0x1d50 + lVar2) = fVar11;
    goto LAB_14050f2a7;
  }
  lVar9 = (longlong)iVar6 * 0x37a0;
  if (*(int *)(lVar9 + 0x20 + lVar2) < 3) {
    iVar6 = *(int *)(lVar7 + 0x20 + lVar2);
    if ((iVar6 == 3) || (param_2 != *(int *)(lVar9 + 0x1d10 + lVar2))) {
      fVar11 = *(float *)(lVar7 + 0x11f8 + lVar2);
      fVar10 = (float)FUN_1405eca10((fVar11 / *(float *)(lVar9 + 0x11f8 + lVar2)) / 3.0,0x3eaaaaab);
      fVar10 = (float)((double)fVar10 * *(double *)(lVar7 + 0x16e0 + lVar2) *
                      (1.0 - *(double *)(lVar7 + 0x16e8 + lVar2)));
      *(float *)(lVar7 + 0x1d50 + lVar2) = fVar10;
      fVar11 = (float)FUN_1405eca10(fVar11 / *(float *)(lVar9 + 0x11f8 + lVar2),0x3ecccccd);
      goto LAB_14050f23d;
    }
    fVar10 = *(float *)(lVar9 + 0x1d50 + lVar2);
    *(float *)(lVar7 + 0x1d50 + lVar2) = fVar10;
    fVar11 = *(float *)(lVar9 + 0x1d54 + lVar2);
  }
  else {
    fVar11 = *(float *)(lVar7 + 0x11f8 + lVar2);
    fVar10 = (float)FUN_1405eca10((fVar11 / *(float *)(lVar9 + 0x11f8 + lVar2)) / 3.0,0x3eaaaaab);
    fVar10 = (float)((double)fVar10 * *(double *)(lVar7 + 0x16e0 + lVar2) *
                    (1.0 - *(double *)(lVar7 + 0x16e8 + lVar2)));
    *(float *)(lVar7 + 0x1d50 + lVar2) = fVar10;
    fVar11 = (float)FUN_1405eca10(fVar11 / *(float *)(lVar9 + 0x11f8 + lVar2),0x3ecccccd);
    iVar6 = *(int *)(lVar7 + 0x20 + lVar2);
LAB_14050f23d:
    fVar11 = (float)((double)fVar11 * *(double *)(lVar7 + 0x16e0 + lVar2));
  }
  *(float *)(lVar7 + 0x1d54 + lVar2) = fVar11;
  if (fVar11 <= 0.0) {
    *(float *)(lVar7 + 0x1d54 + lVar2) = fVar10;
    fVar11 = fVar10;
  }
LAB_14050f2a7:
  uVar1 = *(uint *)(lVar7 + 0x1620 + lVar2);
  if (((uVar1 & 0x7800) == 0x5800) && ((uVar1 & 0x780) == 0x700)) {
    pfVar8 = (float *)(lVar2 + 0x1110 + lVar7);
    fVar11 = *pfVar8 * 100.0 * 3.2407792e-14;
  }
  else {
    pfVar8 = (float *)(lVar2 + 0x1110 + lVar7);
  }
  pdVar5 = (double *)(lVar2 + 0x1d58 + lVar7);
  *(float *)pdVar5 = fVar11;
  pdVar3 = DAT_1419b41f0;
  pdVar4 = pdVar5;
  if (2 < iVar6) {
    fVar10 = *(float *)(lVar7 + 0x1818 + lVar2);
    pdVar4 = (double *)&DAT_1419b41f8;
    if (DAT_1419b41f0 != (double *)0x0) {
      pdVar4 = DAT_1419b41f0;
    }
    fVar12 = (float)((double)*(float *)(lVar7 + 0x1114 + lVar2) * *pdVar4);
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    fVar10 = (fVar10 + (*pfVar8 - *(float *)(lVar7 + 0x1118 + lVar2))) * 3.2407792e-14;
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    fVar11 = fVar10;
    *(float *)pdVar5 = fVar11;
    pdVar4 = pdVar3;
  }
  iVar6 = *(int *)(lVar7 + 0x1d20 + lVar2);
  *(float *)pdVar5 = fVar11 * fVar11;
  for (; iVar6 != -1; iVar6 = *(int *)((longlong)iVar6 * 0x37a0 + 0x1d1c + (longlong)pdVar4)) {
    FUN_14050f090(param_1,iVar6);
    pdVar4 = *(double **)(param_1 + 0xe0);
  }
  return pdVar4;
}



/* 14050f3e0  FUN_14050f3e0  size=149 */

/* [analysis] engine; 149 bytes, 38 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_14050f3e0(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0xe0);
  for (iVar1 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d20 + lVar3); iVar1 != -1;
      iVar1 = *(int *)(lVar3 + 0x1d1c + (longlong)iVar1 * 0x37a0)) {
    iVar2 = *(int *)((longlong)iVar1 * 0x37a0 + 0x20 + lVar3);
    if (iVar2 == 1) {
      FUN_14050f3e0(param_1,iVar1,param_3);
    }
    else if ((iVar2 == 5) || (iVar2 == 7)) {
      *param_3 = *param_3 + 1;
    }
    lVar3 = *(longlong *)(param_1 + 0xe0);
  }
  return;
}



/* 14050f480  FUN_14050f480  size=149 */

/* [analysis] engine; 149 bytes, 38 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_14050f480(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0xe0);
  for (iVar1 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d20 + lVar3); iVar1 != -1;
      iVar1 = *(int *)(lVar3 + 0x1d1c + (longlong)iVar1 * 0x37a0)) {
    iVar2 = *(int *)((longlong)iVar1 * 0x37a0 + 0x20 + lVar3);
    if (iVar2 == 1) {
      FUN_14050f480(param_1,iVar1,param_3);
    }
    else if ((iVar2 == 4) || (iVar2 == 6)) {
      *param_3 = *param_3 + 1;
    }
    lVar3 = *(longlong *)(param_1 + 0xe0);
  }
  return;
}



/* 14050f520  FUN_14050f520  size=137 */

/* [analysis] engine; 137 bytes, 34 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_14050f520(longlong param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0xe0);
  for (iVar1 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d20 + lVar3); iVar1 != -1;
      iVar1 = *(int *)(lVar3 + 0x1d1c + (longlong)iVar1 * 0x37a0)) {
    iVar2 = *(int *)((longlong)iVar1 * 0x37a0 + 0x20 + lVar3);
    if ((iVar2 == 0) || (iVar2 == 3)) {
      FUN_14050f520(param_1,iVar1,param_3);
    }
    lVar3 = *(longlong *)(param_1 + 0xe0);
  }
  return;
}



/* 14050f5b0  FUN_14050f5b0  size=160 */

/* [analysis] engine; 160 bytes, 40 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_14050f5b0(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0xe0);
  for (iVar1 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d20 + lVar2); iVar1 != -1;
      iVar1 = *(int *)(lVar2 + 0x1d1c + (longlong)iVar1 * 0x37a0)) {
    switch(*(undefined4 *)((longlong)iVar1 * 0x37a0 + 0x20 + lVar2)) {
    case 1:
    case 2:
      FUN_14050f5b0(param_1,iVar1,param_3);
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      *param_3 = *param_3 + 1;
    }
    lVar2 = *(longlong *)(param_1 + 0xe0);
  }
  return;
}



/* 14050f680  FUN_14050f680  size=265 */

/* [analysis] engine; 265 bytes, 62 instrs, 12 branches; callers: 0, callees: 0 */

longlong FUN_14050f680(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  if (-1 < *(int *)(param_2 + 0x1d08)) {
    do {
      if (*(int *)(param_1 + 0xa8) <= *(int *)(param_2 + 0x1d08)) break;
      lVar1 = *(longlong *)(param_1 + 0xe0);
      lVar5 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0 + lVar1;
      if (*(int *)(lVar5 + 0x20) == 3) {
        return lVar5;
      }
      if (*(int *)(lVar5 + 0x20) == 0) {
        iVar3 = *(int *)(lVar5 + 0x1d20);
        iVar4 = -1;
        fVar6 = 0.0;
        fVar7 = 0.0;
        if (iVar3 != -1) {
          do {
            lVar2 = (longlong)iVar3 * 0x37a0 + lVar1;
            if (((lVar2 != param_2) && (*(int *)(lVar2 + 0x20) == 3)) &&
               ((fVar6 < *(float *)(lVar2 + 0x15fc) || (fVar7 < *(float *)(lVar2 + 0x1604))))) {
              fVar7 = *(float *)(lVar2 + 0x1604);
              fVar6 = *(float *)(lVar2 + 0x15fc);
              iVar4 = iVar3;
            }
            iVar3 = *(int *)(lVar2 + 0x1d1c);
          } while (iVar3 != -1);
          if (iVar4 != -1) {
            return (longlong)iVar4 * 0x37a0 + lVar1;
          }
        }
      }
      param_2 = lVar5;
    } while (-1 < *(int *)(lVar5 + 0x1d08));
  }
  return *(longlong *)(param_1 + 0xe0);
}



/* 14050f880  FUN_14050f880  size=91 */

/* [analysis] engine; 91 bytes, 24 instrs, 5 branches; callers: 1, callees: 0 */

longlong FUN_14050f880(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_2 + 0x1d08);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0xa8) <= iVar1)) {
    return *(longlong *)(param_1 + 0xe0);
  }
  lVar2 = (longlong)iVar1 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  if ((((*(int *)(lVar2 + 0x20) == 1) || (*(int *)(lVar2 + 0x20) == 2)) &&
      (*(int *)(lVar2 + 0x1d10) != -1)) &&
     ((longlong)*(int *)(lVar2 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0) == param_2)) {
    param_2 = lVar2;
  }
  return param_2;
}



/* 14050f8f0  FUN_14050f8f0  size=404 */

/* [analysis] engine; 404 bytes, 98 instrs, 24 branches; callers: 3, callees: 0 */

longlong FUN_14050f8f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  
  uVar3 = *(uint *)(param_2 + 0x20);
  uVar10 = 0;
  uVar11 = 0;
  iVar9 = -1;
  if ((uVar3 == 3) || (uVar3 == 0)) {
    iVar6 = *(int *)(param_2 + 0x1d20);
    if (iVar6 == -1) {
      return 0;
    }
    lVar7 = *(longlong *)(param_1 + 0xe0);
    do {
      lVar8 = (longlong)iVar6 * 0x37a0;
      uVar3 = *(uint *)(lVar8 + 0x20 + lVar7);
      if ((uVar3 < 7) && ((0x52U >> (uVar3 & 0x1f) & 1) != 0)) {
        dVar2 = *(double *)(lVar8 + 0x16e0 + lVar7);
        if ((double)CONCAT44(uVar11,uVar10) <= ABS(dVar2) &&
            ABS(dVar2) != (double)CONCAT44(uVar11,uVar10)) {
          uVar10 = SUB84(dVar2,0);
          uVar11 = (uint)((ulonglong)dVar2 >> 0x20) & 0x7fffffff;
          iVar9 = iVar6;
        }
      }
      iVar6 = *(int *)(lVar8 + 0x1d1c + lVar7);
    } while (iVar6 != -1);
  }
  else {
    if (6 < uVar3) {
      return 0;
    }
    if ((0x52U >> (uVar3 & 0x1f) & 1) == 0) {
      return 0;
    }
    plVar1 = (longlong *)(param_1 + 0xe0);
    if ((*(int *)(param_2 + 0x1d08) == -1) ||
       (lVar7 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0 + *plVar1, *(int *)(lVar7 + 0x20) != 1
       )) {
      lVar7 = param_2;
    }
    if ((*(int *)(lVar7 + 0x20) == 6) ||
       (((*(int *)(lVar7 + 0x20) == 1 && (*(int *)(lVar7 + 0x1d10) != -1)) &&
        (*(int *)((longlong)*(int *)(lVar7 + 0x1d10) * 0x37a0 + 0x20 + *plVar1) == 6)))) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    iVar6 = *(int *)(lVar7 + 0x1d20);
    if (iVar6 == -1) {
      return 0;
    }
    lVar7 = *plVar1;
    do {
      lVar8 = (longlong)iVar6 * 0x37a0;
      iVar4 = *(int *)(lVar8 + 0x20 + lVar7);
      if ((iVar4 == 5) || ((iVar4 == 7 && (bVar5)))) {
        dVar2 = *(double *)(lVar8 + 0x16e0 + lVar7);
        if ((double)CONCAT44(uVar11,uVar10) <= ABS(dVar2) &&
            ABS(dVar2) != (double)CONCAT44(uVar11,uVar10)) {
          uVar10 = SUB84(dVar2,0);
          uVar11 = (uint)((ulonglong)dVar2 >> 0x20) & 0x7fffffff;
          iVar9 = iVar6;
        }
      }
      iVar6 = *(int *)(lVar8 + 0x1d1c + lVar7);
    } while (iVar6 != -1);
  }
  if (iVar9 < 1) {
    return 0;
  }
  return (longlong)iVar9 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
}



/* 14050fa90  FUN_14050fa90  size=240 */

/* [analysis] engine; 240 bytes, 64 instrs, 23 branches; callers: 1, callees: 0 */

int FUN_14050fa90(longlong param_1,ulonglong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if ((int)param_2 < 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0xa8);
  while( true ) {
    if (iVar1 <= (int)param_2) {
      return -1;
    }
    lVar4 = *(longlong *)(param_1 + 0xe0);
    lVar5 = (param_2 & 0xffffffff) * 0x37a0;
    iVar2 = *(int *)(lVar5 + 0x1d20 + lVar4);
    if (iVar2 < 0) {
      return -1;
    }
    if (iVar1 <= iVar2) {
      return -1;
    }
    iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + lVar4);
    param_2 = (ulonglong)iVar2;
    if (iVar2 < 0) break;
    if (iVar1 <= iVar2) {
      return -1;
    }
    iVar3 = *(int *)(lVar5 + 0x20 + lVar4);
    if ((iVar3 == 3) || (iVar3 == 0)) {
      iVar3 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar4);
      if ((iVar3 == 3) || (iVar3 == 0)) {
        return iVar2;
      }
    }
    else if (((iVar3 == 4) || (iVar3 == 6)) || (iVar3 == 1)) {
      iVar3 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar4);
      if (iVar3 == 4) {
        return iVar2;
      }
      if (iVar3 == 6) {
        return iVar2;
      }
      if (iVar3 == 1) {
        return iVar2;
      }
    }
    else if ((iVar3 - 8U < 2) || (iVar3 == 2)) {
      iVar3 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar4);
      if (iVar3 == 8) {
        return iVar2;
      }
      if (iVar3 == 9) {
        return iVar2;
      }
      if (iVar3 == 2) {
        return iVar2;
      }
    }
  }
  return -1;
}



/* 14050fb90  FUN_14050fb90  size=205 */

/* [analysis] engine; 205 bytes, 58 instrs, 21 branches; callers: 3, callees: 0 */

int FUN_14050fb90(longlong param_1,ulonglong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((int)param_2 < 0) {
    return -1;
  }
  while( true ) {
    do {
      while( true ) {
        while( true ) {
          if (*(int *)(param_1 + 0xa8) <= (int)param_2) {
            return -1;
          }
          lVar3 = *(longlong *)(param_1 + 0xe0);
          lVar4 = (param_2 & 0xffffffff) * 0x37a0;
          iVar1 = *(int *)(lVar4 + 0x1d20 + lVar3);
          param_2 = (ulonglong)iVar1;
          if (iVar1 < 0) {
            return -1;
          }
          if (*(int *)(param_1 + 0xa8) <= iVar1) {
            return -1;
          }
          iVar2 = *(int *)(lVar4 + 0x20 + lVar3);
          if ((iVar2 != 3) && (iVar2 != 0)) break;
          iVar2 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar3);
          if ((iVar2 == 3) || (iVar2 == 0)) {
            return iVar1;
          }
        }
        if (((iVar2 != 4) && (iVar2 != 6)) && (iVar2 != 1)) break;
        iVar2 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar3);
        if (iVar2 == 4) {
          return iVar1;
        }
        if (iVar2 == 6) {
          return iVar1;
        }
        if (iVar2 == 1) {
          return iVar1;
        }
      }
    } while ((1 < iVar2 - 8U) && (iVar2 != 2));
    iVar2 = *(int *)(param_2 * 0x37a0 + 0x20 + lVar3);
    if (iVar2 == 8) {
      return iVar1;
    }
    if (iVar2 == 9) break;
    if (iVar2 == 2) {
      return iVar1;
    }
  }
  return iVar1;
}



/* 14050fe30  FUN_14050fe30  size=88 */

/* [analysis] engine; 88 bytes, 18 instrs, 1 branches; callers: 5, callees: 2 */

void FUN_14050fe30(undefined8 param_1,longlong param_2)

{
  if (DAT_14075c95d != '\0') {
    FUN_1404cc850(param_1,param_2 + 0x11a0,param_2 + 0x11b8);
    FUN_1404cc850();
    FUN_1404cc850();
  }
  FUN_1404cfcf0(param_2);
  return;
}



/* 14050fe90  FUN_14050fe90  size=45 */

/* [analysis] engine; 45 bytes, 12 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14050fe90(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  FUN_1400637e0(param_2,param_3);
  FUN_1404cfcf0(param_3);
  *(undefined8 *)(param_3 + 0x11c0) = 0;
  return;
}



/* 14050fef0  FUN_14050fef0  size=675 */

/* [analysis] engine; 675 bytes, 131 instrs, 15 branches; callers: 3, callees: 3 */

void FUN_14050fef0(longlong param_1,longlong param_2)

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
  float fVar12;
  
  FUN_1404ea320(param_1,param_2,&DAT_140855480,0);
  dVar1 = *(double *)(param_2 + 0x12b8);
  iVar6 = 0;
  fVar12 = 0.0;
  dVar2 = *(double *)(param_2 + 0x12c0);
  fVar11 = 0.0;
  dVar3 = *(double *)(param_2 + 0x12c8);
  if (0 < *(int *)(param_1 + 0xac)) {
    lVar5 = 0;
    do {
      lVar4 = *(longlong *)(param_1 + 0xe0) + lVar5;
      if (*(int *)(lVar4 + 0x20) == 3) {
        FUN_1404ea320(param_1,lVar4,&DAT_140855480,0);
        dVar9 = *(double *)(lVar4 + 0x12b8) - dVar1;
        dVar10 = *(double *)(lVar4 + 0x12c0) - dVar2;
        dVar8 = *(double *)(lVar4 + 0x12c8) - dVar3;
        dVar8 = dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8;
        if (dVar8 != 0.0) {
          fVar7 = *(float *)(lVar4 + 0x1600);
          dVar8 = 2.3504430539097885e-11 / dVar8;
          if (fVar7 == -1e+38) {
            fVar7 = 0.0;
          }
          else if ((*(int *)(lVar4 + 0x18a4) == 2) && (*(float *)(lVar4 + 0x1b44) != -1e+38)) {
            fVar7 = fVar7 + *(float *)(lVar4 + 0x1b44);
          }
          fVar12 = (float)((double)fVar7 * dVar8 + (double)fVar12);
          fVar7 = (float)FUN_1404c8590(lVar4);
          fVar11 = (float)((double)fVar7 * dVar8 + (double)fVar11);
        }
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0x37a0;
    } while (iVar6 < *(int *)(param_1 + 0xac));
  }
  if (*(float *)(param_2 + 0x11d0) == -1e+38) {
    fVar7 = 0.7;
  }
  else {
    fVar7 = 1.0 - *(float *)(param_2 + 0x11d0);
  }
  fVar12 = (float)FUN_1405eca10(fVar7 * fVar12,0x3e800000);
  fVar12 = fVar12 * 278.0;
  if ((*(byte *)(param_2 + 0x165c) & 2) != 0) {
    fVar12 = fVar12 * 1.1892071;
  }
  fVar7 = 20.0;
  if (20.0 <= fVar12) {
    fVar7 = fVar12;
  }
  *(float *)(param_2 + 0x124c) = fVar7;
  fVar11 = (float)FUN_1405eca10(fVar11 / 0.072,0x3dd70a3d);
  if (fVar7 <= fVar11 * 1500.0) {
    fVar7 = fVar11 * 1500.0;
  }
  *(float *)(param_2 + 0x1838) = fVar7;
  return;
}



