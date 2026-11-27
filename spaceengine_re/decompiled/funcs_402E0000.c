/* SpaceEngine decompilation, addresses 0x1402e0000-0x1402effff */

/* 1402e02e0  FUN_1402e02e0  size=853 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 853 bytes, 190 instrs, 16 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402e02e0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [16];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  ulonglong *puVar15;
  longlong lVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  ushort *puVar22;
  longlong lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ushort uVar32;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  uVar19 = (uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10) *
           *(int *)(param_1 + 0xc);
  lVar20 = (longlong)(int)uVar19;
  FUN_1402e5a30(&local_28);
  auVar12 = _DAT_1406d6c60;
  uVar3 = *(ulonglong *)(param_1 + 0xa0);
  iVar17 = 0;
  if (((0 < (int)uVar19) && (0xf < uVar19)) &&
     ((uVar3 + (longlong)(int)(uVar19 - 1) * 2 < uStack_10 ||
      (uStack_10 + (longlong)(int)(uVar19 - 1) * 4 < uVar3)))) {
    uVar13 = uVar19 & 0x8000000f;
    if ((int)uVar13 < 0) {
      uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
    }
    lVar21 = 0;
    pauVar14 = (undefined1 (*) [16])(uStack_10 + 0x20);
    puVar15 = (ulonglong *)(uVar3 + 0x10);
    do {
      uVar2 = puVar15[-2];
      uVar32 = (ushort)(uVar2 >> 0x30);
      auVar4._8_4_ = 0;
      auVar4._0_8_ = uVar2;
      auVar4._12_2_ = uVar32;
      auVar8._8_2_ = (short)(uVar2 >> 0x20);
      auVar8._0_8_ = uVar2;
      auVar8._10_4_ = auVar4._10_4_;
      auVar28._0_4_ = (uint)uVar2;
      auVar28._4_2_ = (short)(uVar2 >> 0x10);
      auVar28._6_10_ = (unkuint10)auVar8._8_6_ << 0x10;
      iVar17 = iVar17 + 0x10;
      auVar24._0_4_ = (float)(auVar28._0_4_ & 0xffff);
      auVar24._4_4_ = (float)auVar28._4_4_;
      auVar24._8_4_ = (float)auVar8._8_4_;
      auVar24._12_4_ = (float)uVar32;
      lVar21 = lVar21 + 0x10;
      uVar2 = puVar15[-1];
      auVar24 = divps(auVar24,auVar12);
      pauVar14[-2] = auVar24;
      uVar32 = (ushort)(uVar2 >> 0x30);
      auVar5._8_4_ = 0;
      auVar5._0_8_ = uVar2;
      auVar5._12_2_ = uVar32;
      auVar9._8_2_ = (short)(uVar2 >> 0x20);
      auVar9._0_8_ = uVar2;
      auVar9._10_4_ = auVar5._10_4_;
      auVar29._0_4_ = (uint)uVar2;
      auVar29._4_2_ = (short)(uVar2 >> 0x10);
      auVar29._6_10_ = (unkuint10)auVar9._8_6_ << 0x10;
      auVar25._0_4_ = (float)(auVar29._0_4_ & 0xffff);
      auVar25._4_4_ = (float)auVar29._4_4_;
      auVar25._8_4_ = (float)auVar9._8_4_;
      auVar25._12_4_ = (float)uVar32;
      uVar2 = *puVar15;
      auVar24 = divps(auVar25,auVar12);
      pauVar14[-1] = auVar24;
      uVar32 = (ushort)(uVar2 >> 0x30);
      auVar6._8_4_ = 0;
      auVar6._0_8_ = uVar2;
      auVar6._12_2_ = uVar32;
      auVar10._8_2_ = (short)(uVar2 >> 0x20);
      auVar10._0_8_ = uVar2;
      auVar10._10_4_ = auVar6._10_4_;
      auVar30._0_4_ = (uint)uVar2;
      auVar30._4_2_ = (short)(uVar2 >> 0x10);
      auVar30._6_10_ = (unkuint10)auVar10._8_6_ << 0x10;
      auVar26._0_4_ = (float)(auVar30._0_4_ & 0xffff);
      auVar26._4_4_ = (float)auVar30._4_4_;
      auVar26._8_4_ = (float)auVar10._8_4_;
      auVar26._12_4_ = (float)uVar32;
      uVar2 = puVar15[1];
      auVar24 = divps(auVar26,auVar12);
      *pauVar14 = auVar24;
      uVar32 = (ushort)(uVar2 >> 0x30);
      auVar7._8_4_ = 0;
      auVar7._0_8_ = uVar2;
      auVar7._12_2_ = uVar32;
      auVar11._8_2_ = (short)(uVar2 >> 0x20);
      auVar11._0_8_ = uVar2;
      auVar11._10_4_ = auVar7._10_4_;
      auVar31._0_4_ = (uint)uVar2;
      auVar31._4_2_ = (short)(uVar2 >> 0x10);
      auVar31._6_10_ = (unkuint10)auVar11._8_6_ << 0x10;
      auVar27._0_4_ = (float)(auVar31._0_4_ & 0xffff);
      auVar27._4_4_ = (float)auVar31._4_4_;
      auVar27._8_4_ = (float)auVar11._8_4_;
      auVar27._12_4_ = (float)uVar32;
      auVar24 = divps(auVar27,auVar12);
      pauVar14[1] = auVar24;
      pauVar14 = pauVar14 + 4;
      puVar15 = puVar15 + 4;
    } while (lVar21 < (int)(uVar19 - uVar13));
  }
  lVar21 = (longlong)iVar17;
  if (lVar21 < lVar20) {
    if (3 < lVar20 - lVar21) {
      lVar1 = lVar21 * 4;
      lVar16 = lVar21 * 2;
      lVar23 = ((lVar20 - lVar21) - 4U >> 2) + 1;
      lVar21 = lVar21 + lVar23 * 4;
      pfVar18 = (float *)(uStack_10 + 8 + lVar1);
      puVar22 = (ushort *)(uVar3 + 4 + lVar16);
      do {
        pfVar18[-2] = (float)puVar22[-2] / 65535.0;
        pfVar18[-1] = (float)puVar22[-1] / 65535.0;
        *pfVar18 = (float)*puVar22 / 65535.0;
        pfVar18[1] = (float)puVar22[1] / 65535.0;
        lVar23 = lVar23 + -1;
        pfVar18 = pfVar18 + 4;
        puVar22 = puVar22 + 4;
      } while (lVar23 != 0);
      if (lVar20 <= lVar21) goto LAB_1402e04ee;
    }
    do {
      *(float *)(uStack_10 + lVar21 * 4) = (float)*(ushort *)(uVar3 + lVar21 * 2) / 65535.0;
      lVar21 = lVar21 + 1;
    } while (lVar21 < lVar20);
  }
LAB_1402e04ee:
  lVar20 = *(longlong *)(param_1 + 0x88);
  lVar21 = *(longlong *)(param_1 + 0x90);
  lVar1 = *(longlong *)(param_1 + 0x98);
  lVar16 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  *(undefined8 *)(param_1 + 0x98) = local_18;
  *(ulonglong *)(param_1 + 0xa0) = uStack_10;
  if (lVar20 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar20 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar20;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar16 = 0;
  }
  if (lVar21 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar21 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar21;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar16 = 0;
  }
  if (lVar1 == 0) {
    if (lVar16 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar1 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402e0950  FUN_1402e0950  size=869 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 869 bytes, 193 instrs, 16 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402e0950(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  unkuint10 Var5;
  undefined1 auVar6 [13];
  undefined1 auVar7 [11];
  undefined1 auVar8 [13];
  undefined1 auVar9 [11];
  undefined1 auVar10 [13];
  undefined1 auVar11 [11];
  undefined1 auVar12 [13];
  undefined1 auVar13 [11];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  uint6 uVar18;
  undefined1 auVar19 [16];
  uint uVar20;
  longlong lVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  longlong lVar25;
  undefined4 *puVar26;
  float *pfVar27;
  undefined1 (*pauVar28) [16];
  longlong lVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ushort uVar50;
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar37 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar41 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar45 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  undefined1 auVar49 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  uVar24 = (uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10) *
           *(int *)(param_1 + 0xc);
  lVar25 = (longlong)(int)uVar24;
  FUN_1402e5a30(&local_28);
  auVar19 = _DAT_1406d6c40;
  uVar4 = *(ulonglong *)(param_1 + 0xa0);
  iVar22 = 0;
  if (((0 < (int)uVar24) && (0xf < uVar24)) &&
     (((longlong)(int)(uVar24 - 1) + uVar4 < uStack_10 ||
      (uStack_10 + (longlong)(int)(uVar24 - 1) * 4 < uVar4)))) {
    uVar20 = uVar24 & 0x8000000f;
    if ((int)uVar20 < 0) {
      uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
    }
    puVar26 = (undefined4 *)(uVar4 + 8);
    pauVar28 = (undefined1 (*) [16])(uStack_10 + 0x20);
    do {
      uVar3 = puVar26[-2];
      puVar1 = puVar26 + 4;
      Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
      auVar7[10] = 0;
      auVar7._0_10_ = Var5;
      auVar36[4] = (char)((uint)uVar3 >> 0x10);
      auVar36._0_4_ = uVar3;
      auVar36._5_11_ = auVar7 << 8;
      auVar6[0xc] = 0;
      auVar6._0_12_ = auVar36._4_12_;
      auVar35._0_2_ = (ushort)uVar3;
      auVar35[2] = (char)((uint)uVar3 >> 8);
      auVar35._3_13_ = auVar6 << 8;
      auVar34._2_14_ = auVar35._2_14_;
      auVar34._0_2_ = auVar35._0_2_ & 0xff;
      uVar50 = (ushort)Var5;
      auVar14._10_2_ = 0;
      auVar14._0_10_ = auVar34._0_10_;
      auVar14._12_2_ = uVar50;
      uVar18 = CONCAT42(auVar14._10_4_,auVar36._4_2_);
      auVar37._0_4_ = auVar34._0_4_;
      auVar37._4_2_ = auVar35._2_2_;
      auVar37._6_10_ = (unkuint10)uVar18 << 0x10;
      iVar22 = iVar22 + 0x10;
      auVar30._0_4_ = (float)(auVar37._0_4_ & 0xffff);
      auVar30._4_4_ = (float)auVar37._4_4_;
      auVar30._8_4_ = (float)(int)uVar18;
      auVar30._12_4_ = (float)uVar50;
      uVar3 = puVar26[-1];
      auVar30 = divps(auVar30,auVar19);
      pauVar28[-2] = auVar30;
      Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
      auVar9[10] = 0;
      auVar9._0_10_ = Var5;
      auVar40[4] = (char)((uint)uVar3 >> 0x10);
      auVar40._0_4_ = uVar3;
      auVar40._5_11_ = auVar9 << 8;
      auVar8[0xc] = 0;
      auVar8._0_12_ = auVar40._4_12_;
      auVar39._0_2_ = (ushort)uVar3;
      auVar39[2] = (char)((uint)uVar3 >> 8);
      auVar39._3_13_ = auVar8 << 8;
      auVar38._2_14_ = auVar39._2_14_;
      auVar38._0_2_ = auVar39._0_2_ & 0xff;
      uVar50 = (ushort)Var5;
      auVar15._10_2_ = 0;
      auVar15._0_10_ = auVar38._0_10_;
      auVar15._12_2_ = uVar50;
      uVar18 = CONCAT42(auVar15._10_4_,auVar40._4_2_);
      auVar41._0_4_ = auVar38._0_4_;
      auVar41._4_2_ = auVar39._2_2_;
      auVar41._6_10_ = (unkuint10)uVar18 << 0x10;
      auVar31._0_4_ = (float)(auVar41._0_4_ & 0xffff);
      auVar31._4_4_ = (float)auVar41._4_4_;
      auVar31._8_4_ = (float)(int)uVar18;
      auVar31._12_4_ = (float)uVar50;
      uVar3 = *puVar26;
      auVar30 = divps(auVar31,auVar19);
      pauVar28[-1] = auVar30;
      Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
      auVar11[10] = 0;
      auVar11._0_10_ = Var5;
      auVar44[4] = (char)((uint)uVar3 >> 0x10);
      auVar44._0_4_ = uVar3;
      auVar44._5_11_ = auVar11 << 8;
      auVar10[0xc] = 0;
      auVar10._0_12_ = auVar44._4_12_;
      auVar43._0_2_ = (ushort)uVar3;
      auVar43[2] = (char)((uint)uVar3 >> 8);
      auVar43._3_13_ = auVar10 << 8;
      auVar42._2_14_ = auVar43._2_14_;
      auVar42._0_2_ = auVar43._0_2_ & 0xff;
      uVar50 = (ushort)Var5;
      auVar16._10_2_ = 0;
      auVar16._0_10_ = auVar42._0_10_;
      auVar16._12_2_ = uVar50;
      uVar18 = CONCAT42(auVar16._10_4_,auVar44._4_2_);
      auVar45._0_4_ = auVar42._0_4_;
      auVar45._4_2_ = auVar43._2_2_;
      auVar45._6_10_ = (unkuint10)uVar18 << 0x10;
      auVar32._0_4_ = (float)(auVar45._0_4_ & 0xffff);
      auVar32._4_4_ = (float)auVar45._4_4_;
      auVar32._8_4_ = (float)(int)uVar18;
      auVar32._12_4_ = (float)uVar50;
      uVar3 = puVar26[1];
      auVar30 = divps(auVar32,auVar19);
      *pauVar28 = auVar30;
      Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
      auVar13[10] = 0;
      auVar13._0_10_ = Var5;
      auVar48[4] = (char)((uint)uVar3 >> 0x10);
      auVar48._0_4_ = uVar3;
      auVar48._5_11_ = auVar13 << 8;
      auVar12[0xc] = 0;
      auVar12._0_12_ = auVar48._4_12_;
      auVar47._0_2_ = (ushort)uVar3;
      auVar47[2] = (char)((uint)uVar3 >> 8);
      auVar47._3_13_ = auVar12 << 8;
      auVar46._2_14_ = auVar47._2_14_;
      auVar46._0_2_ = auVar47._0_2_ & 0xff;
      uVar50 = (ushort)Var5;
      auVar17._10_2_ = 0;
      auVar17._0_10_ = auVar46._0_10_;
      auVar17._12_2_ = uVar50;
      uVar18 = CONCAT42(auVar17._10_4_,auVar48._4_2_);
      auVar49._0_4_ = auVar46._0_4_;
      auVar49._4_2_ = auVar47._2_2_;
      auVar49._6_10_ = (unkuint10)uVar18 << 0x10;
      auVar33._0_4_ = (float)(auVar49._0_4_ & 0xffff);
      auVar33._4_4_ = (float)auVar49._4_4_;
      auVar33._8_4_ = (float)(int)uVar18;
      auVar33._12_4_ = (float)uVar50;
      auVar30 = divps(auVar33,auVar19);
      pauVar28[1] = auVar30;
      puVar26 = puVar1;
      pauVar28 = pauVar28 + 4;
    } while ((longlong)((longlong)puVar1 + (-8 - uVar4)) < (longlong)(int)(uVar24 - uVar20));
  }
  lVar21 = (longlong)iVar22;
  if (lVar21 < lVar25) {
    if (3 < lVar25 - lVar21) {
      lVar2 = lVar21 * 4;
      pbVar23 = (byte *)(uVar4 + 2 + lVar21);
      lVar29 = ((lVar25 - lVar21) - 4U >> 2) + 1;
      lVar21 = lVar21 + lVar29 * 4;
      pfVar27 = (float *)(uStack_10 + 8 + lVar2);
      do {
        pfVar27[-2] = (float)pbVar23[-2] / 255.0;
        pfVar27[-1] = (float)pbVar23[-1] / 255.0;
        *pfVar27 = (float)*pbVar23 / 255.0;
        pfVar27[1] = (float)pbVar23[1] / 255.0;
        lVar29 = lVar29 + -1;
        pbVar23 = pbVar23 + 4;
        pfVar27 = pfVar27 + 4;
      } while (lVar29 != 0);
      if (lVar25 <= lVar21) goto LAB_1402e0b6e;
    }
    do {
      *(float *)(uStack_10 + lVar21 * 4) = (float)*(byte *)(uVar4 + lVar21) / 255.0;
      lVar21 = lVar21 + 1;
    } while (lVar21 < lVar25);
  }
LAB_1402e0b6e:
  lVar25 = *(longlong *)(param_1 + 0x88);
  lVar21 = *(longlong *)(param_1 + 0x90);
  lVar2 = *(longlong *)(param_1 + 0x98);
  lVar29 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  *(undefined8 *)(param_1 + 0x98) = local_18;
  *(ulonglong *)(param_1 + 0xa0) = uStack_10;
  if (lVar25 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar25 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar25;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar29 = 0;
  }
  if (lVar21 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar21 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar21;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar29 = 0;
  }
  if (lVar2 == 0) {
    if (lVar29 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar2 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402e0cc0  FUN_1402e0cc0  size=1455 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1455 bytes, 377 instrs, 44 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402e0cc0(longlong param_1)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  longlong lVar8;
  byte *pbVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  lVar12 = (longlong)
           (int)((uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) *
                 *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  FUN_1402e5a30(&local_48,lVar12 * 2);
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar11 = 0;
  if (3 < lVar12) {
    puVar7 = (ushort *)(lStack_30 + 4);
    lVar8 = (lVar12 - 4U >> 2) + 1;
    pbVar9 = (byte *)(lVar1 + 2);
    lVar11 = lVar8 * 4;
    do {
      fVar13 = (float)pbVar9[-2] / 255.0;
      uVar5 = (uint)fVar13 & 0x7fffff;
      uVar3 = (ushort)((uint)fVar13 >> 0x10) & 0x8000;
      uVar10 = (uint)fVar13 >> 0x17 & 0xff;
      if (uVar10 < 0x71) {
        uVar3 = uVar3 | (ushort)(((int)(uVar5 | 0x800000) >>
                                 (0x71U - (char)((uint)fVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
      }
      else if (uVar10 == 0xff) {
        uVar3 = uVar3 | 0x7c00;
        if (uVar5 != 0) {
          uVar2 = (ushort)(uVar5 >> 0xd == 0) | (ushort)(uVar5 >> 0xd);
LAB_1402e0e0d:
          uVar3 = uVar3 | uVar2;
        }
      }
      else {
        uVar6 = uVar5 + 0x1000 & 0x800000;
        iVar4 = ((uVar6 != 0) - 0x70) + uVar10;
        if (iVar4 < 0x1f) {
          uVar10 = 0;
          if (uVar6 == 0) {
            uVar10 = uVar5 + 0x1000;
          }
          uVar2 = (ushort)(uVar10 >> 0xd) | (short)iVar4 << 10;
          goto LAB_1402e0e0d;
        }
        uVar3 = uVar3 | 0x7c00;
      }
      puVar7[-2] = uVar3;
      fVar13 = (float)pbVar9[-1] / 255.0;
      uVar5 = (uint)fVar13 & 0x7fffff;
      uVar3 = (ushort)((uint)fVar13 >> 0x10) & 0x8000;
      uVar10 = (uint)fVar13 >> 0x17 & 0xff;
      if (uVar10 < 0x71) {
        uVar3 = uVar3 | (ushort)(((int)(uVar5 | 0x800000) >>
                                 (0x71U - (char)((uint)fVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
      }
      else if (uVar10 == 0xff) {
        uVar3 = uVar3 | 0x7c00;
        if (uVar5 != 0) {
          uVar2 = (ushort)(uVar5 >> 0xd == 0) | (ushort)(uVar5 >> 0xd);
LAB_1402e0ec3:
          uVar3 = uVar3 | uVar2;
        }
      }
      else {
        uVar6 = uVar5 + 0x1000 & 0x800000;
        iVar4 = ((uVar6 != 0) - 0x70) + uVar10;
        if (iVar4 < 0x1f) {
          uVar10 = 0;
          if (uVar6 == 0) {
            uVar10 = uVar5 + 0x1000;
          }
          uVar2 = (ushort)(uVar10 >> 0xd) | (short)iVar4 << 10;
          goto LAB_1402e0ec3;
        }
        uVar3 = uVar3 | 0x7c00;
      }
      puVar7[-1] = uVar3;
      fVar13 = (float)*pbVar9 / 255.0;
      uVar5 = (uint)fVar13 & 0x7fffff;
      uVar3 = (ushort)((uint)fVar13 >> 0x10) & 0x8000;
      uVar10 = (uint)fVar13 >> 0x17 & 0xff;
      if (uVar10 < 0x71) {
        uVar3 = uVar3 | (ushort)(((int)(uVar5 | 0x800000) >>
                                 (0x71U - (char)((uint)fVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
      }
      else if (uVar10 == 0xff) {
        uVar3 = uVar3 | 0x7c00;
        if (uVar5 != 0) {
          uVar2 = (ushort)(uVar5 >> 0xd == 0) | (ushort)(uVar5 >> 0xd);
LAB_1402e0f78:
          uVar3 = uVar3 | uVar2;
        }
      }
      else {
        uVar6 = uVar5 + 0x1000 & 0x800000;
        iVar4 = ((uVar6 != 0) - 0x70) + uVar10;
        if (iVar4 < 0x1f) {
          uVar10 = 0;
          if (uVar6 == 0) {
            uVar10 = uVar5 + 0x1000;
          }
          uVar2 = (ushort)(uVar10 >> 0xd) | (short)iVar4 << 10;
          goto LAB_1402e0f78;
        }
        uVar3 = uVar3 | 0x7c00;
      }
      *puVar7 = uVar3;
      fVar13 = (float)pbVar9[1] / 255.0;
      uVar5 = (uint)fVar13 & 0x7fffff;
      uVar3 = (ushort)((uint)fVar13 >> 0x10) & 0x8000;
      uVar10 = (uint)fVar13 >> 0x17 & 0xff;
      if (uVar10 < 0x71) {
        uVar3 = uVar3 | (ushort)(((int)(uVar5 | 0x800000) >>
                                 (0x71U - (char)((uint)fVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
      }
      else if (uVar10 == 0xff) {
        uVar3 = uVar3 | 0x7c00;
        if (uVar5 != 0) {
          uVar2 = (ushort)(uVar5 >> 0xd == 0) | (ushort)(uVar5 >> 0xd);
LAB_1402e102d:
          uVar3 = uVar3 | uVar2;
        }
      }
      else {
        uVar6 = uVar5 + 0x1000 & 0x800000;
        iVar4 = ((uVar6 != 0) - 0x70) + uVar10;
        if (iVar4 < 0x1f) {
          uVar10 = 0;
          if (uVar6 == 0) {
            uVar10 = uVar5 + 0x1000;
          }
          uVar2 = (ushort)(uVar10 >> 0xd) | (short)iVar4 << 10;
          goto LAB_1402e102d;
        }
        uVar3 = uVar3 | 0x7c00;
      }
      puVar7[1] = uVar3;
      pbVar9 = pbVar9 + 4;
      puVar7 = puVar7 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  do {
    if (lVar12 <= lVar11) {
      lVar11 = *(longlong *)(param_1 + 0x88);
      lVar1 = *(longlong *)(param_1 + 0x90);
      lVar12 = *(longlong *)(param_1 + 0x98);
      lVar8 = *(longlong *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x88) = local_48;
      *(undefined8 *)(param_1 + 0x90) = uStack_40;
      *(undefined8 *)(param_1 + 0x98) = local_38;
      *(longlong *)(param_1 + 0xa0) = lStack_30;
      if (lVar11 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
        *(longlong *)(lVar11 + 0x21020) = DAT_1407fbf28;
        _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
        DAT_1407fbf48 = DAT_1407fbf48 + -1;
        DAT_1407fbf28 = lVar11;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
        lVar8 = 0;
      }
      if (lVar1 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
        *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
        _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
        DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
        DAT_1407fbf98 = lVar1;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
        lVar8 = 0;
      }
      if (lVar12 == 0) {
        if (lVar8 != 0) {
          thunk_FUN_14014aa00();
        }
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
        *(longlong *)(lVar12 + 0x49da40) = DAT_1407fc008;
        _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
        DAT_1407fc028 = DAT_1407fc028 + -1;
        DAT_1407fc008 = lVar12;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
      }
      return;
    }
    fVar13 = (float)*(byte *)(lVar11 + lVar1) / 255.0;
    uVar5 = (uint)fVar13 & 0x7fffff;
    uVar3 = (ushort)((uint)fVar13 >> 0x10) & 0x8000;
    uVar10 = (uint)fVar13 >> 0x17 & 0xff;
    if (uVar10 < 0x71) {
      uVar3 = uVar3 | (ushort)(((int)(uVar5 | 0x800000) >>
                               (0x71U - (char)((uint)fVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
    }
    else if (uVar10 == 0xff) {
      uVar3 = uVar3 | 0x7c00;
      if (uVar5 != 0) {
        uVar2 = (ushort)(uVar5 >> 0xd == 0) | (ushort)(uVar5 >> 0xd);
LAB_1402e1108:
        uVar3 = uVar3 | uVar2;
      }
    }
    else {
      uVar6 = uVar5 + 0x1000 & 0x800000;
      iVar4 = ((uVar6 != 0) - 0x70) + uVar10;
      if (iVar4 < 0x1f) {
        uVar10 = 0;
        if (uVar6 == 0) {
          uVar10 = uVar5 + 0x1000;
        }
        uVar2 = (ushort)(uVar10 >> 0xd) | (short)iVar4 << 10;
        goto LAB_1402e1108;
      }
      uVar3 = uVar3 | 0x7c00;
    }
    *(ushort *)(lStack_30 + lVar11 * 2) = uVar3;
    lVar11 = lVar11 + 1;
  } while( true );
}



/* 1402e1280  FUN_1402e1280  size=716 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 716 bytes, 162 instrs, 17 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 1 */

void FUN_1402e1280(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 in_XMM0_Ba;
  undefined1 extraout_XMM0_Ba;
  undefined1 uVar15;
  undefined1 in_XMM0_Bb;
  undefined1 extraout_XMM0_Bb;
  undefined1 uVar16;
  undefined1 in_XMM0_Bc;
  undefined1 extraout_XMM0_Bc;
  undefined1 uVar17;
  undefined1 in_XMM0_Bd;
  undefined1 extraout_XMM0_Bd;
  undefined1 uVar18;
  undefined1 in_XMM0_Be;
  undefined1 extraout_XMM0_Be;
  undefined1 uVar19;
  undefined1 in_XMM0_Bf;
  undefined1 extraout_XMM0_Bf;
  undefined1 uVar20;
  undefined1 in_XMM0_Bg;
  undefined1 extraout_XMM0_Bg;
  undefined1 uVar21;
  undefined1 in_XMM0_Bh;
  undefined1 extraout_XMM0_Bh;
  undefined1 uVar22;
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  undefined1 auVar29 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar41 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  undefined1 auVar49 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar63 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  uVar12 = CONCAT13(in_XMM0_Bh,CONCAT12(in_XMM0_Bg,CONCAT11(in_XMM0_Bf,in_XMM0_Be))) ^
           CONCAT13(in_XMM0_Bh,CONCAT12(in_XMM0_Bg,CONCAT11(in_XMM0_Bf,in_XMM0_Be)));
  local_28 = CONCAT17((char)(uVar12 >> 0x18),
                      CONCAT16((char)(uVar12 >> 0x10),
                               CONCAT15((char)(uVar12 >> 8),
                                        CONCAT14((char)uVar12,
                                                 CONCAT13(in_XMM0_Bd,
                                                          CONCAT12(in_XMM0_Bc,
                                                                   CONCAT11(in_XMM0_Bb,in_XMM0_Ba)))
                                                 ^ CONCAT13(in_XMM0_Bd,
                                                            CONCAT12(in_XMM0_Bc,
                                                                     CONCAT11(in_XMM0_Bb,in_XMM0_Ba)
                                                                    ))))));
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  uVar12 = (uint)*(byte *)(param_1 + 0x2c) * *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10) *
           *(int *)(param_1 + 0xc);
  FUN_1402e5a30(&local_28,(longlong)(int)uVar12 * 2);
  uVar3 = *(ulonglong *)(param_1 + 0xa0);
  iVar13 = 0;
  if (((0 < (int)uVar12) && (3 < uVar12)) &&
     (((longlong)(int)(uVar12 - 1) + uVar3 < uStack_10 ||
      (uStack_10 + (longlong)(int)(uVar12 - 1) * 2 < uVar3)))) {
    uVar15 = extraout_XMM0_Ba;
    uVar16 = extraout_XMM0_Bb;
    uVar17 = extraout_XMM0_Bc;
    uVar18 = extraout_XMM0_Bd;
    uVar19 = extraout_XMM0_Be;
    uVar20 = extraout_XMM0_Bf;
    uVar21 = extraout_XMM0_Bg;
    uVar22 = extraout_XMM0_Bh;
    iVar13 = 0;
    if (0x1f < uVar12) {
      uVar9 = uVar12 & 0x8000001f;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xffffffe0) + 1;
      }
      lVar10 = 0;
      pauVar8 = (undefined1 (*) [16])(uStack_10 + 0x20);
      uVar14 = uVar3;
      do {
        uVar1 = *(ulonglong *)(uVar3 + lVar10);
        uVar2 = *(ulonglong *)(uVar14 + 8);
        uVar14 = uVar14 + 0x20;
        uVar6 = CONCAT13(uVar18,CONCAT12(uVar17,CONCAT11(uVar16,uVar15))) ^
                CONCAT13(uVar18,CONCAT12(uVar17,CONCAT11(uVar16,uVar15)));
        uVar15 = (undefined1)uVar6;
        uVar16 = (undefined1)(uVar6 >> 8);
        uVar17 = (undefined1)(uVar6 >> 0x10);
        uVar18 = (undefined1)(uVar6 >> 0x18);
        uVar6 = CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19))) ^
                CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = (undefined1)uVar6;
        uVar20 = (undefined1)(uVar6 >> 8);
        uVar21 = (undefined1)(uVar6 >> 0x10);
        uVar22 = (undefined1)(uVar6 >> 0x18);
        iVar13 = iVar13 + 0x20;
        auVar28._8_6_ = 0;
        auVar28._0_8_ = uVar1;
        auVar28[0xe] = (char)(uVar1 >> 0x38);
        auVar28[0xf] = uVar22;
        auVar27._14_2_ = auVar28._14_2_;
        auVar27._8_5_ = 0;
        auVar27._0_8_ = uVar1;
        auVar27[0xd] = uVar21;
        auVar26._13_3_ = auVar27._13_3_;
        auVar26._8_4_ = 0;
        auVar26._0_8_ = uVar1;
        auVar26[0xc] = (char)(uVar1 >> 0x30);
        auVar25._12_4_ = auVar26._12_4_;
        auVar25._8_3_ = 0;
        auVar25._0_8_ = uVar1;
        auVar25[0xb] = uVar20;
        auVar24._11_5_ = auVar25._11_5_;
        auVar24._8_2_ = 0;
        auVar24._0_8_ = uVar1;
        auVar24[10] = (char)(uVar1 >> 0x28);
        auVar23._10_6_ = auVar24._10_6_;
        auVar23[8] = 0;
        auVar23._0_8_ = uVar1;
        auVar23[9] = uVar19;
        auVar63._9_7_ = auVar23._9_7_;
        auVar63[8] = (char)(uVar1 >> 0x20);
        auVar63._0_8_ = uVar1;
        auVar29._8_8_ = auVar63._8_8_;
        auVar29[7] = uVar18;
        auVar29[6] = (char)(uVar1 >> 0x18);
        auVar29[5] = uVar17;
        auVar29[4] = (char)(uVar1 >> 0x10);
        auVar29[3] = uVar16;
        auVar29[2] = (char)(uVar1 >> 8);
        auVar29[0] = (undefined1)uVar1;
        auVar29[1] = uVar15;
        auVar54._8_6_ = 0;
        auVar54._0_8_ = uVar2;
        auVar54[0xe] = (char)(uVar2 >> 0x38);
        auVar54[0xf] = uVar22;
        auVar53._14_2_ = auVar54._14_2_;
        auVar53._8_5_ = 0;
        auVar53._0_8_ = uVar2;
        auVar53[0xd] = uVar21;
        auVar52._13_3_ = auVar53._13_3_;
        auVar52._8_4_ = 0;
        auVar52._0_8_ = uVar2;
        auVar52[0xc] = (char)(uVar2 >> 0x30);
        auVar51._12_4_ = auVar52._12_4_;
        auVar51._8_3_ = 0;
        auVar51._0_8_ = uVar2;
        auVar51[0xb] = uVar20;
        auVar50._11_5_ = auVar51._11_5_;
        auVar50._8_2_ = 0;
        auVar50._0_8_ = uVar2;
        auVar50[10] = (char)(uVar2 >> 0x28);
        auVar49._10_6_ = auVar50._10_6_;
        auVar49[8] = 0;
        auVar49._0_8_ = uVar2;
        auVar49[9] = uVar19;
        auVar48._9_7_ = auVar49._9_7_;
        auVar48[8] = (char)(uVar2 >> 0x20);
        auVar48._0_8_ = uVar2;
        auVar47._8_8_ = auVar48._8_8_;
        auVar47[7] = uVar18;
        auVar47[6] = (char)(uVar2 >> 0x18);
        auVar47[5] = uVar17;
        auVar47[4] = (char)(uVar2 >> 0x10);
        auVar47[3] = uVar16;
        auVar47[2] = (char)(uVar2 >> 8);
        auVar47[0] = (undefined1)uVar2;
        auVar47[1] = uVar15;
        auVar29 = psllw(auVar29,8);
        pauVar8[-2] = auVar29;
        uVar1 = *(ulonglong *)(uVar3 + 0x10 + lVar10);
        auVar29 = psllw(auVar47,8);
        pauVar8[-1] = auVar29;
        uVar2 = *(ulonglong *)(uVar3 + 0x18 + lVar10);
        lVar10 = lVar10 + 0x20;
        auVar37._8_6_ = 0;
        auVar37._0_8_ = uVar1;
        auVar37[0xe] = (char)(uVar1 >> 0x38);
        auVar37[0xf] = uVar22;
        auVar36._14_2_ = auVar37._14_2_;
        auVar36._8_5_ = 0;
        auVar36._0_8_ = uVar1;
        auVar36[0xd] = uVar21;
        auVar35._13_3_ = auVar36._13_3_;
        auVar35._8_4_ = 0;
        auVar35._0_8_ = uVar1;
        auVar35[0xc] = (char)(uVar1 >> 0x30);
        auVar34._12_4_ = auVar35._12_4_;
        auVar34._8_3_ = 0;
        auVar34._0_8_ = uVar1;
        auVar34[0xb] = uVar20;
        auVar33._11_5_ = auVar34._11_5_;
        auVar33._8_2_ = 0;
        auVar33._0_8_ = uVar1;
        auVar33[10] = (char)(uVar1 >> 0x28);
        auVar32._10_6_ = auVar33._10_6_;
        auVar32[8] = 0;
        auVar32._0_8_ = uVar1;
        auVar32[9] = uVar19;
        auVar31._9_7_ = auVar32._9_7_;
        auVar31[8] = (char)(uVar1 >> 0x20);
        auVar31._0_8_ = uVar1;
        auVar30._8_8_ = auVar31._8_8_;
        auVar30[7] = uVar18;
        auVar30[6] = (char)(uVar1 >> 0x18);
        auVar30[5] = uVar17;
        auVar30[4] = (char)(uVar1 >> 0x10);
        auVar30[3] = uVar16;
        auVar30[2] = (char)(uVar1 >> 8);
        auVar30[0] = (undefined1)uVar1;
        auVar30[1] = uVar15;
        auVar62._8_6_ = 0;
        auVar62._0_8_ = uVar2;
        auVar62[0xe] = (char)(uVar2 >> 0x38);
        auVar62[0xf] = uVar22;
        auVar61._14_2_ = auVar62._14_2_;
        auVar61._8_5_ = 0;
        auVar61._0_8_ = uVar2;
        auVar61[0xd] = uVar21;
        auVar60._13_3_ = auVar61._13_3_;
        auVar60._8_4_ = 0;
        auVar60._0_8_ = uVar2;
        auVar60[0xc] = (char)(uVar2 >> 0x30);
        auVar59._12_4_ = auVar60._12_4_;
        auVar59._8_3_ = 0;
        auVar59._0_8_ = uVar2;
        auVar59[0xb] = uVar20;
        auVar58._11_5_ = auVar59._11_5_;
        auVar58._8_2_ = 0;
        auVar58._0_8_ = uVar2;
        auVar58[10] = (char)(uVar2 >> 0x28);
        auVar57._10_6_ = auVar58._10_6_;
        auVar57[8] = 0;
        auVar57._0_8_ = uVar2;
        auVar57[9] = uVar19;
        auVar56._9_7_ = auVar57._9_7_;
        auVar56[8] = (char)(uVar2 >> 0x20);
        auVar56._0_8_ = uVar2;
        auVar55._8_8_ = auVar56._8_8_;
        auVar55[7] = uVar18;
        auVar55[6] = (char)(uVar2 >> 0x18);
        auVar55[5] = uVar17;
        auVar55[4] = (char)(uVar2 >> 0x10);
        auVar55[3] = uVar16;
        auVar55[2] = (char)(uVar2 >> 8);
        auVar55[0] = (undefined1)uVar2;
        auVar55[1] = uVar15;
        auVar29 = psllw(auVar30,8);
        auVar63 = psllw(auVar55,8);
        *pauVar8 = auVar29;
        pauVar8[1] = auVar63;
        pauVar8 = pauVar8 + 4;
      } while (lVar10 < (int)(uVar12 - uVar9));
      if (((byte)uVar12 & 0x1f) < 4) goto LAB_1402e13e4;
    }
    lVar10 = (longlong)iVar13;
    uVar9 = uVar12 & 0x80000003;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    do {
      uVar6 = *(uint *)(uVar3 + lVar10);
      uVar7 = CONCAT13(uVar18,CONCAT12(uVar17,CONCAT11(uVar16,uVar15))) ^
              CONCAT13(uVar18,CONCAT12(uVar17,CONCAT11(uVar16,uVar15)));
      uVar15 = (undefined1)uVar7;
      uVar16 = (undefined1)(uVar7 >> 8);
      uVar17 = (undefined1)(uVar7 >> 0x10);
      uVar18 = (undefined1)(uVar7 >> 0x18);
      uVar7 = CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19))) ^
              CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar20,uVar19)));
      uVar19 = (undefined1)uVar7;
      uVar20 = (undefined1)(uVar7 >> 8);
      uVar21 = (undefined1)(uVar7 >> 0x10);
      uVar22 = (undefined1)(uVar7 >> 0x18);
      auVar46._0_15_ = ZEXT415(uVar6);
      auVar46[0xf] = uVar22;
      auVar45._14_2_ = auVar46._14_2_;
      auVar45._0_13_ = ZEXT413(uVar6);
      auVar45[0xd] = uVar21;
      auVar44._13_3_ = auVar45._13_3_;
      auVar44._0_13_ = ZEXT413(uVar6);
      auVar43._12_4_ = auVar44._12_4_;
      auVar43._4_7_ = 0;
      auVar43._0_4_ = uVar6;
      auVar43[0xb] = uVar20;
      auVar42._11_5_ = auVar43._11_5_;
      auVar42._4_7_ = 0;
      auVar42._0_4_ = uVar6;
      auVar41._10_6_ = auVar42._10_6_;
      auVar41._4_5_ = 0;
      auVar41._0_4_ = uVar6;
      auVar41[9] = uVar19;
      auVar40._9_7_ = auVar41._9_7_;
      auVar40._4_5_ = 0;
      auVar40._0_4_ = uVar6;
      auVar39._8_8_ = auVar40._8_8_;
      auVar39[7] = uVar18;
      auVar39[6] = (char)(uVar6 >> 0x18);
      auVar39[5] = uVar17;
      auVar39[4] = (char)(uVar6 >> 0x10);
      auVar39._0_4_ = uVar6;
      auVar38._4_12_ = auVar39._4_12_;
      auVar38[3] = uVar16;
      auVar38[2] = (char)(uVar6 >> 8);
      auVar38[0] = (undefined1)uVar6;
      auVar38[1] = uVar15;
      iVar13 = iVar13 + 4;
      auVar29 = psllw(auVar38,8);
      *(longlong *)(uStack_10 + lVar10 * 2) = auVar29._0_8_;
      lVar10 = lVar10 + 4;
    } while (lVar10 < (int)(uVar12 - uVar9));
  }
LAB_1402e13e4:
  for (lVar10 = (longlong)iVar13; lVar10 < (int)uVar12; lVar10 = lVar10 + 1) {
    *(ushort *)(uStack_10 + lVar10 * 2) = (ushort)*(byte *)(uVar3 + lVar10) << 8;
  }
  lVar10 = *(longlong *)(param_1 + 0x88);
  lVar4 = *(longlong *)(param_1 + 0x90);
  lVar5 = *(longlong *)(param_1 + 0x98);
  lVar11 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  *(undefined8 *)(param_1 + 0x98) = local_18;
  *(ulonglong *)(param_1 + 0xa0) = uStack_10;
  if (lVar10 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar10 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar11 = 0;
  }
  if (lVar4 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar4 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar11 = 0;
  }
  if (lVar5 == 0) {
    if (lVar11 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar5 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402e1620  FUN_1402e1620  size=950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 950 bytes, 226 instrs, 32 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 3 */

void FUN_1402e1620(int *param_1,uint param_2,float param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  float *pfVar13;
  undefined2 local_res8;
  undefined2 local_resa;
  undefined4 local_res10;
  float local_res18 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  
  local_68 = 0;
  uStack_60 = 0;
  lVar12 = (longlong)(int)(*(byte *)((longlong)param_1 + 0x2d) * param_2);
  local_58 = 0;
  lStack_50 = 0;
  uVar10 = (ulonglong)(uint)(param_1[5] * param_1[4] * param_1[3]);
  local_res18[0] = param_3;
  FUN_1402e5a30(&local_68);
  lVar7 = lStack_50;
  bVar1 = *(byte *)(param_1 + 0xb);
  lVar9 = *(longlong *)(param_1 + 0x28);
  if ((int)param_2 <= (int)(uint)bVar1) {
    iVar11 = 0;
    if (uVar10 != 0) {
      do {
        FUN_1405f3b80(lVar7,lVar9,lVar12);
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + (ulonglong)*(byte *)((longlong)param_1 + 0x2e);
        lVar7 = lVar7 + lVar12;
      } while ((ulonglong)(longlong)iVar11 < uVar10);
    }
    goto LAB_1402e1882;
  }
  bVar2 = *(byte *)((longlong)param_1 + 0x2d);
  uVar5 = (ulonglong)bVar2;
  pfVar13 = local_res18;
  if (bVar2 == 1) {
    if (param_3 < 1.0) {
      if (0.0 <= param_3) {
        uVar3 = (undefined1)(int)(param_3 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    local_res10._2_2_ = CONCAT11(uVar3,uVar3);
LAB_1402e1796:
    pfVar13 = (float *)&local_res10;
    local_res10._0_2_ = local_res10._2_2_;
  }
  else if (bVar2 == 2) {
    if (7 < *param_1 - 9U) {
      if (param_3 < 1.0) {
        if (0.0 <= param_3) {
          local_res10._2_2_ = (undefined2)(int)(param_3 * 65535.0);
        }
        else {
          local_res10._2_2_ = 0;
        }
      }
      else {
        local_res10._2_2_ = 0xffff;
      }
      goto LAB_1402e1796;
    }
    puVar4 = (undefined2 *)FUN_140049580(&local_res10,param_3);
    pfVar13 = (float *)&local_res8;
    local_res8 = *puVar4;
    local_resa = local_res8;
  }
  if (bVar1 == 1) {
    iVar11 = 0;
    if (uVar10 != 0) {
      do {
        if (0 < (int)param_2) {
          uVar8 = (ulonglong)param_2;
          do {
            FUN_1405f3b80(lVar7,lVar9,uVar5);
            uVar5 = (ulonglong)*(byte *)((longlong)param_1 + 0x2d);
            lVar7 = lVar7 + uVar5;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + (ulonglong)*(byte *)((longlong)param_1 + 0x2e);
      } while ((ulonglong)(longlong)iVar11 < uVar10);
    }
  }
  else {
    iVar11 = 0;
    if (uVar10 != 0) {
      do {
        FUN_1405f3b80(lVar7,lVar9,*(undefined1 *)((longlong)param_1 + 0x2e));
        lVar7 = lVar7 + (ulonglong)*(byte *)((longlong)param_1 + 0x2e);
        lVar9 = lVar9 + (ulonglong)*(byte *)((longlong)param_1 + 0x2e);
        if ((int)(uint)*(byte *)(param_1 + 0xb) < (int)param_2) {
          uVar5 = (ulonglong)*(byte *)((longlong)param_1 + 0x2d);
          uVar8 = (ulonglong)(param_2 - *(byte *)(param_1 + 0xb));
          do {
            FUN_1405f3b80(lVar7,pfVar13,uVar5);
            uVar5 = (ulonglong)*(byte *)((longlong)param_1 + 0x2d);
            lVar7 = lVar7 + uVar5;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        iVar11 = iVar11 + 1;
      } while ((ulonglong)(longlong)iVar11 < uVar10);
    }
  }
LAB_1402e1882:
  lVar9 = *(longlong *)(param_1 + 0x22);
  lVar7 = *(longlong *)(param_1 + 0x24);
  lVar12 = *(longlong *)(param_1 + 0x26);
  lVar6 = *(longlong *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x22) = local_68;
  *(undefined8 *)(param_1 + 0x24) = uStack_60;
  *(undefined8 *)(param_1 + 0x26) = local_58;
  *(longlong *)(param_1 + 0x28) = lStack_50;
  if (lVar9 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar9 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar6 = 0;
  }
  if (lVar7 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar7 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar7;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar6 = 0;
  }
  if (lVar12 == 0) {
    if (lVar6 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar12 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar12;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  return;
}



/* 1402e19e0  FUN_1402e19e0  size=663 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 663 bytes, 156 instrs, 11 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 3 */

undefined8 FUN_1402e19e0(longlong param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  longlong lStack_40;
  
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  lStack_40 = 0;
  lVar14 = (longlong)
           (int)((uint)*(byte *)(param_1 + 0x2e) * *(int *)(param_1 + 0x14) * param_2 * param_3);
  FUN_1402e5a30(&local_58,lVar14);
  lVar13 = lStack_40;
  uVar2 = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0x2e);
  lVar10 = *(longlong *)(param_1 + 0xa0);
  uVar4 = param_2;
  if (uVar2 < param_2) {
    uVar4 = uVar2;
  }
  uVar11 = param_3;
  if (*(uint *)(param_1 + 0x10) < param_3) {
    uVar11 = *(uint *)(param_1 + 0x10);
  }
  iVar12 = bVar1 * param_2;
  uVar5 = iVar12 - bVar1 * uVar4;
  lVar7 = lStack_40;
  if (uVar11 != 0) {
    uVar9 = (ulonglong)(bVar1 * uVar4);
    uVar15 = (ulonglong)(bVar1 * uVar2);
    uVar8 = (ulonglong)uVar11;
    if (uVar5 == 0) {
      do {
        FUN_1405f3b80(lVar7,lVar10,uVar9);
        lVar7 = lVar7 + uVar9;
        lVar10 = lVar10 + uVar15;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    else {
      do {
        FUN_1405f3b80(lVar7,lVar10,uVar9);
        FUN_1405f43a0(lVar7 + uVar9,0,(ulonglong)uVar5);
        lVar7 = lVar7 + uVar9 + (ulonglong)uVar5;
        lVar10 = lVar10 + uVar15;
        uVar8 = uVar8 - 1;
        lVar13 = lStack_40;
      } while (uVar8 != 0);
    }
  }
  if (*(uint *)(param_1 + 0x10) < param_3) {
    FUN_1405f43a0(lVar7,0,(param_3 - *(uint *)(param_1 + 0x10)) * iVar12);
  }
  lVar10 = *(longlong *)(param_1 + 0x88);
  lVar7 = *(longlong *)(param_1 + 0x90);
  lVar3 = *(longlong *)(param_1 + 0x98);
  lVar6 = *(longlong *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = local_58;
  *(undefined8 *)(param_1 + 0x90) = uStack_50;
  *(undefined8 *)(param_1 + 0x98) = local_48;
  *(longlong *)(param_1 + 0xa0) = lVar13;
  if (lVar10 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar10 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar6 = 0;
  }
  if (lVar7 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar7 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar7;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar6 = 0;
  }
  if (lVar3 == 0) {
    if (lVar6 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar3 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  *(uint *)(param_1 + 0xc) = param_2;
  *(uint *)(param_1 + 0x10) = param_3;
  *(longlong *)(param_1 + 0x18) = lVar14;
  return 1;
}



/* 1402e1c80  FUN_1402e1c80  size=164 */

/* [analysis] engine; 164 bytes, 46 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1402e1c80(longlong param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar2 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  puVar3 = *(undefined4 **)(param_1 + 0xa0);
  uVar6 = 3;
  if (bVar1 < 3) {
    uVar6 = (uint)bVar1;
  }
  if (0 < (int)uVar2) {
    uVar4 = (ulonglong)uVar2;
    do {
      if (uVar6 != 0) {
        uVar5 = (ulonglong)uVar6;
        do {
          uVar7 = FUN_1405eca10(*puVar3,param_2);
          *puVar3 = uVar7;
          puVar3 = puVar3 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      puVar3 = puVar3 + ((ulonglong)(uint)bVar1 - (ulonglong)uVar6);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}



/* 1402e1d30  FUN_1402e1d30  size=474 */

/* [analysis] engine; 474 bytes, 133 instrs, 17 branches; callers: 1, callees: 1 */

void FUN_1402e1d30(longlong param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar6 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  puVar10 = *(ushort **)(param_1 + 0xa0);
  uVar12 = 3;
  if (bVar1 < 3) {
    uVar12 = (uint)bVar1;
  }
  if (0 < (int)uVar6) {
    uVar11 = (ulonglong)uVar6;
    do {
      if (uVar12 != 0) {
        uVar13 = (ulonglong)uVar12;
        do {
          uVar8 = *puVar10;
          uVar6 = uVar8 & 0x3ff;
          uVar14 = (uVar8 & 0x8000) << 0x10;
          uVar7 = uVar8 >> 10 & 0x1f;
          if ((uVar8 >> 10 & 0x1f) == 0) {
            uVar4 = uVar7;
            if ((uVar8 & 0x3ff) != 0) {
              do {
                uVar7 = uVar4;
                uVar2 = uVar6 * 2;
                uVar3 = uVar6 & 0x7fffffff;
                uVar4 = uVar7 - 1;
                uVar6 = uVar2;
              } while ((uVar3 >> 9 & 1) == 0);
              uVar6 = uVar2 & 0xfffffbff;
              goto LAB_1402e1df2;
            }
          }
          else if (uVar7 == 0x1f) {
            uVar14 = (uVar6 | 0x3fc00) << 0xd | uVar14;
          }
          else {
LAB_1402e1df2:
            uVar14 = (uVar7 + 0x70) * 0x800000 | uVar6 << 0xd | uVar14;
          }
          uVar15 = FUN_1405eca10(uVar14,param_2);
          uVar6 = (uint)uVar15 >> 0x17;
          uVar7 = (uint)uVar15 & 0x7fffff;
          uVar8 = (ushort)(uVar15 >> 0x10) & 0x8000;
          uVar14 = uVar6 & 0xff;
          if (uVar14 < 0x71) {
            uVar8 = uVar8 | (ushort)(((int)(uVar7 | 0x800000) >> (0x71U - (char)uVar6 & 0x1f)) +
                                     0x1000 >> 0xd);
          }
          else if (uVar14 == 0xff) {
            uVar8 = uVar8 | 0x7c00;
            if ((uVar15 & 0x7fffff) != 0) {
              uVar5 = (ushort)(uVar7 >> 0xd == 0) | (ushort)(uVar7 >> 0xd);
              goto LAB_1402e1ec1;
            }
          }
          else {
            uVar6 = uVar7 + 0x1000 & 0x800000;
            iVar9 = ((uVar6 != 0) - 0x70) + uVar14;
            if (iVar9 < 0x1f) {
              uVar14 = 0;
              if (uVar6 == 0) {
                uVar14 = uVar7 + 0x1000;
              }
              uVar5 = (ushort)(uVar14 >> 0xd) | (short)iVar9 << 10;
LAB_1402e1ec1:
              uVar8 = uVar8 | uVar5;
            }
            else {
              uVar8 = uVar8 | 0x7c00;
            }
          }
          *puVar10 = uVar8;
          puVar10 = puVar10 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      puVar10 = puVar10 + ((ulonglong)(uint)bVar1 - (ulonglong)uVar12);
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}



/* 1402e1f20  FUN_1402e1f20  size=307 */

/* [analysis] engine; 307 bytes, 75 instrs, 8 branches; callers: 0, callees: 1 */

void FUN_1402e1f20(longlong param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar3 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  puVar4 = *(ushort **)(param_1 + 0xa0);
  uVar5 = 3;
  if (bVar1 < 3) {
    uVar5 = (uint)bVar1;
  }
  if (0 < (int)uVar3) {
    uVar6 = (ulonglong)uVar3;
    do {
      if (uVar5 != 0) {
        uVar7 = (ulonglong)uVar5;
        do {
          fVar8 = (float)FUN_1405eca10((float)*puVar4 * 1.5258789e-05,param_2);
          if (fVar8 < 1.0) {
            if (0.0 <= fVar8) {
              uVar2 = (ushort)(int)(fVar8 * 65535.0);
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0xffff;
          }
          *puVar4 = uVar2;
          puVar4 = puVar4 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      puVar4 = puVar4 + ((ulonglong)(uint)bVar1 - (ulonglong)uVar5);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}



/* 1402e2060  FUN_1402e2060  size=256 */

/* [analysis] engine; 256 bytes, 68 instrs, 8 branches; callers: 0, callees: 1 */

void FUN_1402e2060(longlong param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float fVar8;
  
  bVar1 = *(byte *)(param_1 + 0x2c);
  uVar3 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  pbVar4 = *(byte **)(param_1 + 0xa0);
  uVar5 = 3;
  if (bVar1 < 3) {
    uVar5 = (uint)bVar1;
  }
  if (0 < (int)uVar3) {
    uVar6 = (ulonglong)uVar3;
    do {
      if (uVar5 != 0) {
        uVar7 = (ulonglong)uVar5;
        do {
          fVar8 = (float)FUN_1405eca10((float)*pbVar4 / 255.0,param_2);
          if (fVar8 < 1.0) {
            if (0.0 <= fVar8) {
              bVar2 = (byte)(int)(fVar8 * 255.0);
            }
            else {
              bVar2 = 0;
            }
          }
          else {
            bVar2 = 0xff;
          }
          *pbVar4 = bVar2;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      pbVar4 = pbVar4 + ((ulonglong)(uint)bVar1 - (ulonglong)uVar5);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}



/* 1402e2170  FUN_1402e2170  size=670 */

/* [analysis] engine; 670 bytes, 165 instrs, 30 branches; callers: 1, callees: 2 */

void FUN_1402e2170(int *param_1,float param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 uVar11;
  float fVar12;
  
  if ((param_2 != 1.0) && (5 < *param_1 - 0x11U)) {
    cVar1 = *(char *)((longlong)param_1 + 0x2d);
    if (cVar1 == '\x01') {
      bVar2 = *(byte *)(param_1 + 0xb);
      pbVar7 = *(byte **)(param_1 + 0x28);
      uVar10 = 3;
      if (bVar2 < 3) {
        uVar10 = (uint)bVar2;
      }
      if (0 < param_1[4] * param_1[3]) {
        uVar8 = (ulonglong)(uint)(param_1[4] * param_1[3]);
        do {
          if (uVar10 != 0) {
            uVar9 = (ulonglong)uVar10;
            do {
              fVar12 = (float)FUN_1405eca10((float)*pbVar7 / 255.0,param_2);
              if (fVar12 < 1.0) {
                if (0.0 <= fVar12) {
                  bVar3 = (byte)(int)(fVar12 * 255.0);
                }
                else {
                  bVar3 = 0;
                }
              }
              else {
                bVar3 = 0xff;
              }
              *pbVar7 = bVar3;
              pbVar7 = pbVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          pbVar7 = pbVar7 + ((ulonglong)(uint)bVar2 - (ulonglong)uVar10);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    else if (cVar1 == '\x02') {
      if (*param_1 - 9U < 8) {
        FUN_1402e1d30();
      }
      else {
        bVar2 = *(byte *)(param_1 + 0xb);
        puVar6 = *(ushort **)(param_1 + 0x28);
        uVar10 = 3;
        if (bVar2 < 3) {
          uVar10 = (uint)bVar2;
        }
        if (0 < param_1[4] * param_1[3]) {
          uVar8 = (ulonglong)(uint)(param_1[4] * param_1[3]);
          do {
            if (uVar10 != 0) {
              uVar9 = (ulonglong)uVar10;
              do {
                fVar12 = (float)FUN_1405eca10((float)*puVar6 * 1.5258789e-05,param_2);
                if (fVar12 < 1.0) {
                  if (0.0 <= fVar12) {
                    uVar4 = (ushort)(int)(fVar12 * 65535.0);
                  }
                  else {
                    uVar4 = 0;
                  }
                }
                else {
                  uVar4 = 0xffff;
                }
                *puVar6 = uVar4;
                puVar6 = puVar6 + 1;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            puVar6 = puVar6 + ((ulonglong)(uint)bVar2 - (ulonglong)uVar10);
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    else if (cVar1 == '\x04') {
      bVar2 = *(byte *)(param_1 + 0xb);
      puVar5 = *(undefined4 **)(param_1 + 0x28);
      uVar10 = 3;
      if (bVar2 < 3) {
        uVar10 = (uint)bVar2;
      }
      if (0 < param_1[4] * param_1[3]) {
        uVar8 = (ulonglong)(uint)(param_1[4] * param_1[3]);
        do {
          if (uVar10 != 0) {
            uVar9 = (ulonglong)uVar10;
            do {
              uVar11 = FUN_1405eca10();
              *puVar5 = uVar11;
              puVar5 = puVar5 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar5 = puVar5 + ((ulonglong)(uint)bVar2 - (ulonglong)uVar10);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
  }
  return;
}



/* 1402e2420  FUN_1402e2420  size=514 */

/* [analysis] engine; 514 bytes, 113 instrs, 10 branches; callers: 2, callees: 4 */

void FUN_1402e2420(undefined8 param_1,float *param_2,int param_3,int param_4,int param_5,int param_6
                  )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined8 local_d8;
  undefined4 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined1 local_a8 [32];
  undefined1 local_88 [112];
  
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 != 0.0) {
    local_d8 = 0;
    local_d0 = 0;
    for (; iVar4 = param_4, param_3 < param_5; param_3 = param_3 + 1) {
      for (; iVar4 < param_6; iVar4 = iVar4 + 1) {
        FUN_1402dea10(param_1,param_3,iVar4,&local_d8);
        local_b8 = local_d8;
        local_b0 = local_d0;
        puVar5 = (undefined8 *)FUN_140444c30(local_a8,&local_b8);
        local_c8 = fVar2 + (float)*puVar5;
        fVar6 = fVar3 * (float)((ulonglong)*puVar5 >> 0x20);
        if (0.0 <= fVar6) {
          local_c4 = 1.0;
          if (fVar6 <= 1.0) {
            local_c4 = fVar6;
          }
        }
        else {
          local_c4 = 0.0;
        }
        fVar6 = fVar1 * *(float *)(puVar5 + 1);
        if (-1.0 <= fVar6) {
          local_c0 = 1.0;
          if (fVar6 <= 1.0) {
            local_c0 = fVar6;
          }
        }
        else {
          local_c0 = -1.0;
        }
        puVar5 = (undefined8 *)FUN_140442b00(local_88,&local_c8);
        local_d8 = *puVar5;
        local_d0 = *(undefined4 *)(puVar5 + 1);
        FUN_1402deba0(param_1,param_3,iVar4,&local_d8);
      }
    }
  }
  return;
}



/* 1402e2630  FUN_1402e2630  size=93 */

/* [analysis] opengl-renderer; 93 bytes, 24 instrs, 0 branches; api: glGetTexImage (OPENGL32.DLL);
   callers: 0, callees: 1 */

undefined8 * FUN_1402e2630(longlong param_1,undefined8 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 4));
  glGetTexImage(0xde1,*(byte *)(param_1 + 0x2f) - 1,0x1908,0x1406,param_2);
  return param_2;
}



/* 1402e26a0  FUN_1402e26a0  size=290 */

/* [analysis] engine; 290 bytes, 75 instrs, 6 branches; text:
   "seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i) "
   "seTexture::FinishAsyncGetPixelsFromTexture" "seTexture::FinishAsyncGetPixelsFromTexture():
   Falied to bind a PBO "; callers: 0, callees: 6 */

undefined8 FUN_1402e26a0(longlong param_1,longlong *param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (*(uint *)((longlong)param_2 + 0x14) <= param_3) {
    FUN_14029dca0("seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i)\n",
                  (ulonglong)param_3);
    return 0;
  }
  if (*(longlong *)(param_1 + 0xa0) == 0) {
    FUN_1402e4030();
    *(undefined1 *)(param_1 + 0x2f) = 1;
    lVar1 = FUN_1402e6910(param_1,0,1);
    *(longlong *)(param_1 + 0x18) = lVar1;
    if (lVar1 != 0) {
      FUN_1402e5a30(param_1 + 0x88,lVar1);
    }
  }
  if (param_3 < *(uint *)((longlong)param_2 + 0x14)) {
    (*DAT_140801fe0)((int)param_2[2],*(undefined4 *)(*param_2 + (ulonglong)param_3 * 4));
    uVar2 = 1;
    if ((int)param_2[2] == 0x88ec) {
      uVar2 = 0x26;
    }
    lVar1 = (*DAT_140804ec0)((int)param_2[2],0,*(undefined4 *)((longlong)param_2 + 0xc),uVar2);
    if (lVar1 != 0) {
      FUN_1405f3b80(*(undefined8 *)(param_1 + 0xa0),lVar1,*(undefined8 *)(param_1 + 0x18));
      (*DAT_140802180)((int)param_2[2]);
      (*DAT_140801fe0)((int)param_2[2],0);
      FUN_14030fb00(L"seTexture::FinishAsyncGetPixelsFromTexture");
      return 1;
    }
  }
  FUN_14029dca0("seTexture::FinishAsyncGetPixelsFromTexture(): Falied to bind a PBO\n");
  return 0;
}



/* 1402e27d0  FUN_1402e27d0  size=182 */

/* [analysis] opengl-renderer; 182 bytes, 45 instrs, 1 branches; api: glReadBuffer (OPENGL32.DLL),
   glReadPixels (OPENGL32.DLL); text: "seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO
   index (%i) " "seTexture::StartAsyncGetPixelsFromTexture"; callers: 0, callees: 2 */

undefined8 FUN_1402e27d0(int *param_1,longlong *param_2,uint param_3)

{
  if (param_3 < *(uint *)((longlong)param_2 + 0x14)) {
    (*DAT_140801fe0)((int)param_2[2],*(undefined4 *)(*param_2 + (ulonglong)param_3 * 4));
    glReadBuffer(0x8ce0);
    glReadPixels(0,0,param_1[3],param_1[4],*(undefined4 *)(&DAT_140677c50 + (longlong)*param_1 * 4),
                 *(undefined4 *)(&DAT_140677b90 + (longlong)*param_1 * 4),0);
    (*DAT_140801fe0)((int)param_2[2],0);
    FUN_14030fb00(L"seTexture::StartAsyncGetPixelsFromTexture");
    return 1;
  }
  FUN_14029dca0("seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO index (%i)\n",param_3);
  return 0;
}



/* 1402e2890  FUN_1402e2890  size=1394 */

/* [analysis] engine; 1394 bytes, 307 instrs, 26 branches; api: FUN_14014aa00; callers: 1, callees:
   1 */

void FUN_1402e2890(int *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int local_res10;
  uint local_78;
  uint local_74;
  ulonglong local_68;
  
  if (-1 < param_1[2]) {
    uVar16 = param_1[4];
    uVar18 = param_1[5];
    iVar9 = *(byte *)(param_1 + 0xb) * uVar18;
    local_res10 = 1;
    iVar8 = uVar16 * iVar9;
    if (*(char *)((longlong)param_1 + 0x2d) == '\x01') {
      lVar1 = *(longlong *)(param_1 + 0x28);
      if (lVar1 != 0) {
        uVar16 = uVar16 >> 1;
        uVar18 = uVar18 >> 1;
        uVar14 = (uint)param_1[3] >> 1;
        iVar4 = uVar18 + uVar16 + uVar14;
        while (iVar4 != 0) {
          if (uVar14 == 0) {
            uVar14 = 1;
          }
          if (uVar16 == 0) {
            uVar16 = 1;
          }
          uVar19 = (ulonglong)uVar18;
          if (uVar18 == 0) {
            uVar19 = 1;
          }
          uVar18 = (uint)uVar19;
          lVar5 = FUN_1400ca748(*(byte *)(param_1 + 0xb) * uVar18 * uVar16 * uVar14,&PTR_14062d8a0);
          uVar15 = 0;
          local_74 = 0;
          if (uVar14 != 0) {
            do {
              local_78 = 0;
              if (uVar16 != 0) {
                do {
                  uVar13 = (local_78 * iVar9 + local_74 * iVar8) * 2;
                  if (uVar18 != 0) {
                    uVar11 = (uint)*(byte *)(param_1 + 0xb);
                    local_68 = uVar19;
                    do {
                      uVar17 = 0;
                      bVar3 = 0;
                      if ((char)uVar11 != '\0') {
                        do {
                          uVar20 = (ulonglong)uVar13;
                          uVar7 = uVar13 + iVar8;
                          uVar11 = uVar11 + uVar13;
                          uVar13 = uVar13 + 1;
                          uVar17 = uVar17 + 1;
                          *(char *)(uVar15 + lVar5) =
                               (char)((uint)*(byte *)((ulonglong)(uVar7 + iVar9) + lVar1) +
                                      (uint)*(byte *)((ulonglong)(uVar7 + (iVar9 - iVar8)) + lVar1)
                                      + (uint)*(byte *)((ulonglong)(uVar11 + iVar8 + iVar9) + lVar1)
                                      + (uint)*(byte *)((ulonglong)(uVar11 + iVar9) + lVar1) +
                                      (uint)*(byte *)(uVar20 + lVar1) +
                                      (uint)*(byte *)((ulonglong)uVar7 + lVar1) +
                                      (uint)*(byte *)((ulonglong)(uVar11 + iVar8) + lVar1) +
                                      (uint)*(byte *)((ulonglong)uVar11 + lVar1) >> 3);
                          uVar15 = (ulonglong)((int)uVar15 + 1);
                          bVar3 = *(byte *)(param_1 + 0xb);
                          uVar11 = (uint)bVar3;
                        } while (uVar17 < uVar11);
                      }
                      uVar13 = uVar13 + bVar3;
                      local_68 = local_68 - 1;
                    } while (local_68 != 0);
                  }
                  local_78 = local_78 + 1;
                } while (local_78 < uVar16);
              }
              local_74 = local_74 + 1;
            } while (local_74 < uVar14);
          }
          lVar10 = (longlong)*param_1;
          (*DAT_1408016e0)(0x806f,local_res10,*(undefined4 *)(&DAT_140677b30 + lVar10 * 4),uVar14,
                           uVar16,uVar18,0,*(undefined4 *)(&DAT_140677c50 + lVar10 * 4),
                           *(undefined4 *)(&DAT_140677b90 + lVar10 * 4),lVar5);
          thunk_FUN_14014aa00(lVar5);
          local_res10 = local_res10 + 1;
          uVar16 = uVar16 >> 1;
          uVar18 = uVar18 >> 1;
          uVar14 = uVar14 >> 1;
          iVar4 = uVar18 + uVar16 + uVar14;
        }
      }
    }
    else if ((*(char *)((longlong)param_1 + 0x2d) == '\x04') &&
            (lVar1 = *(longlong *)(param_1 + 0x28), lVar1 != 0)) {
      uVar16 = uVar16 >> 1;
      uVar18 = uVar18 >> 1;
      uVar14 = (uint)param_1[3] >> 1;
      iVar4 = uVar18 + uVar16 + uVar14;
      while (iVar4 != 0) {
        if (uVar14 == 0) {
          uVar14 = 1;
        }
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        uVar19 = (ulonglong)uVar18;
        if (uVar18 == 0) {
          uVar19 = 1;
        }
        uVar18 = (uint)uVar19;
        auVar2 = ZEXT816(4) * ZEXT416(*(byte *)(param_1 + 0xb) * uVar18 * uVar16 * uVar14);
        uVar6 = auVar2._0_8_;
        if (auVar2._8_8_ != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        lVar5 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
        uVar15 = 0;
        local_78 = 0;
        if (uVar14 != 0) {
          do {
            local_74 = 0;
            if (uVar16 != 0) {
              do {
                uVar13 = (local_74 * iVar9 + local_78 * iVar8) * 2;
                if (uVar18 != 0) {
                  uVar11 = (uint)*(byte *)(param_1 + 0xb);
                  uVar20 = uVar19;
                  do {
                    uVar17 = 0;
                    bVar3 = 0;
                    if ((char)uVar11 != '\0') {
                      do {
                        uVar12 = (ulonglong)uVar13;
                        uVar7 = uVar13 + iVar9;
                        uVar17 = uVar17 + 1;
                        uVar11 = uVar11 + uVar13;
                        uVar13 = uVar13 + 1;
                        *(float *)(lVar5 + uVar15 * 4) =
                             (*(float *)(lVar1 + uVar12 * 4) +
                              *(float *)(lVar1 + (ulonglong)uVar11 * 4) +
                              *(float *)(lVar1 + (ulonglong)uVar7 * 4) +
                              *(float *)(lVar1 + (ulonglong)(uVar11 + iVar9) * 4) +
                              *(float *)(lVar1 + (ulonglong)(uVar7 + (iVar8 - iVar9)) * 4) +
                              *(float *)(lVar1 + (ulonglong)(uVar11 + iVar8) * 4) +
                              *(float *)(lVar1 + (ulonglong)(uVar7 + iVar8) * 4) +
                             *(float *)(lVar1 + (ulonglong)(uVar11 + iVar8 + iVar9) * 4)) * 0.125;
                        uVar15 = (ulonglong)((int)uVar15 + 1);
                        bVar3 = *(byte *)(param_1 + 0xb);
                        uVar11 = (uint)bVar3;
                      } while (uVar17 < uVar11);
                    }
                    uVar13 = uVar13 + bVar3;
                    uVar20 = uVar20 - 1;
                  } while (uVar20 != 0);
                }
                local_74 = local_74 + 1;
              } while (local_74 < uVar16);
            }
            local_78 = local_78 + 1;
          } while (local_78 < uVar14);
        }
        lVar10 = (longlong)*param_1;
        (*DAT_1408016e0)(0x806f,local_res10,*(undefined4 *)(&DAT_140677b30 + lVar10 * 4),uVar14,
                         uVar16,uVar18,0,*(undefined4 *)(&DAT_140677c50 + lVar10 * 4),
                         *(undefined4 *)(&DAT_140677b90 + lVar10 * 4),lVar5);
        thunk_FUN_14014aa00(lVar5);
        local_res10 = local_res10 + 1;
        uVar16 = uVar16 >> 1;
        uVar18 = uVar18 >> 1;
        uVar14 = uVar14 >> 1;
        iVar4 = uVar18 + uVar16 + uVar14;
      }
    }
  }
  return;
}



/* 1402e2e10  FUN_1402e2e10  size=95 */

/* [analysis] opengl-renderer; 95 bytes, 21 instrs, 1 branches; api: glTexParameteri (OPENGL32.DLL);
   callers: 0, callees: 1 */

void FUN_1402e2e10(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 4));
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,param_3);
                    /* WARNING: Could not recover jumptable at 0x0001402e2e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  return;
}



/* 1402e2e80  FUN_1402e2e80  size=670 */

/* [analysis] opengl-renderer; 670 bytes, 152 instrs, 27 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexParameteriv (OPENGL32.DLL); callers: 1,
   callees: 1 */

void FUN_1402e2e80(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  param_1[2] = param_2;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0x1e & 1) == 0) {
      if ((param_2 >> 0x19 & 1) == 0) {
        glTexParameteri(0x8513,0x2802,0x812f);
        glTexParameteri(0x8513,0x2803,0x812f);
        uVar3 = 0x812f;
      }
      else {
        glTexParameteri(0x8513,0x2802,0x812d);
        glTexParameteri(0x8513,0x2803,0x812d);
        uVar3 = 0x812d;
      }
    }
    else {
      glTexParameteri(0x8513,0x2802,0x8370);
      glTexParameteri(0x8513,0x2803,0x8370);
      uVar3 = 0x8370;
    }
  }
  else {
    glTexParameteri(0x8513,0x2802,0x2901);
    glTexParameteri(0x8513,0x2803,0x2901);
    uVar3 = 0x2901;
  }
  glTexParameteri(0x8513,0x8072,uVar3);
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    glTexParameteri(0x8513,0x813c,0);
    iVar1 = FUN_1402e6b30(param_1);
    iVar1 = iVar1 + -1;
  }
  else {
    glTexParameteri();
    iVar1 = 0;
  }
  glTexParameteri(0x8513,0x813d,iVar1);
  if ((param_1[2] & 0x40U) == 0) {
    if (DAT_140e65998 == (int *)0x0) {
      iVar1 = DAT_140e659a0;
    }
    else {
      iVar1 = *DAT_140e65998;
    }
    if ((iVar1 != 0) && (-1 < (char)param_1[2])) {
      glTexParameterf(0x8513,0x84fe);
    }
    glTexParameteri(0x8513,0x2800,0x2601);
    if ((param_1[2] & 8U) == 0) {
      uVar2 = ~((uint)param_1[2] >> 0x1c) & 2 | 0x2701;
    }
    else {
      uVar2 = 0x2601;
    }
  }
  else {
    glTexParameteri(0x8513,0x2800,0x2600);
    if ((*(byte *)(param_1 + 2) & 8) == 0) {
      uVar2 = 0x2700;
    }
    else {
      uVar2 = 0x2600;
    }
  }
  glTexParameteri(0x8513,0x2801,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001402e3117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glTexParameteriv(0x8513,0x8e46,&DAT_1406779c0 + (longlong)*param_1 * 0x10);
  return;
}



/* 1402e3130  FUN_1402e3130  size=668 */

/* [analysis] opengl-renderer; 668 bytes, 159 instrs, 31 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexParameteriv (OPENGL32.DLL); callers: 3,
   callees: 2 */

void FUN_1402e3130(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  if (param_3 != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,param_1[1]);
  }
  param_1[2] = param_2;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0x1e & 1) == 0) {
      if ((param_2 >> 0x19 & 1) == 0) {
        glTexParameteri(0x8c1a,0x2802,0x812f);
        uVar3 = 0x812f;
      }
      else {
        glTexParameteri(0x8c1a,0x2802,0x812d);
        uVar3 = 0x812d;
      }
    }
    else {
      glTexParameteri(0x8c1a,0x2802,0x8370);
      uVar3 = 0x8370;
    }
  }
  else {
    glTexParameteri(0x8c1a,0x2802,0x2901);
    uVar3 = 0x2901;
  }
  glTexParameteri(0x8c1a,0x2803,uVar3);
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    glTexParameteri(0x8c1a,0x813c,0);
    iVar1 = FUN_1402e6b30(param_1);
    iVar1 = iVar1 + -1;
  }
  else {
    glTexParameteri();
    iVar1 = 0;
  }
  glTexParameteri(0x8c1a,0x813d,iVar1);
  if ((param_1[2] & 0x40U) == 0) {
    if (DAT_140e65998 == (int *)0x0) {
      iVar1 = DAT_140e659a0;
    }
    else {
      iVar1 = *DAT_140e65998;
    }
    if ((iVar1 != 0) && (-1 < (char)param_1[2])) {
      glTexParameterf(0x8c1a,0x84fe);
    }
    glTexParameteri(0x8c1a,0x2800,0x2601);
    if ((param_1[2] & 8U) == 0) {
      uVar2 = ~((uint)param_1[2] >> 0x1c) & 2 | 0x2701;
    }
    else {
      uVar2 = 0x2601;
    }
  }
  else {
    glTexParameteri(0x8c1a,0x2800,0x2600);
    if ((*(byte *)(param_1 + 2) & 8) == 0) {
      uVar2 = 0x2700;
    }
    else {
      uVar2 = 0x2600;
    }
  }
  glTexParameteri(0x8c1a,0x2801,uVar2);
  if (((char)param_1[0xb] == '\x02') && ((param_1[2] & 0xc00000U) != 0)) {
    puVar4 = &DAT_1406779b0;
  }
  else {
    puVar4 = &DAT_1406779c0 + (longlong)*param_1 * 0x10;
  }
  glTexParameteriv(0x8c1a,0x8e46,puVar4);
  if (param_3 != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
  }
  return;
}



/* 1402e33e0  FUN_1402e33e0  size=670 */

/* [analysis] opengl-renderer; 670 bytes, 152 instrs, 27 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexParameteriv (OPENGL32.DLL); callers: 1,
   callees: 1 */

void FUN_1402e33e0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  param_1[2] = param_2;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0x1e & 1) == 0) {
      if ((param_2 >> 0x19 & 1) == 0) {
        glTexParameteri(0x806f,0x2802,0x812f);
        glTexParameteri(0x806f,0x2803,0x812f);
        uVar3 = 0x812f;
      }
      else {
        glTexParameteri(0x806f,0x2802,0x812d);
        glTexParameteri(0x806f,0x2803,0x812d);
        uVar3 = 0x812d;
      }
    }
    else {
      glTexParameteri(0x806f,0x2802,0x8370);
      glTexParameteri(0x806f,0x2803,0x8370);
      uVar3 = 0x8370;
    }
  }
  else {
    glTexParameteri(0x806f,0x2802,0x2901);
    glTexParameteri(0x806f,0x2803,0x2901);
    uVar3 = 0x2901;
  }
  glTexParameteri(0x806f,0x8072,uVar3);
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    glTexParameteri(0x806f,0x813c,0);
    iVar1 = FUN_1402e6b30(param_1);
    iVar1 = iVar1 + -1;
  }
  else {
    glTexParameteri();
    iVar1 = 0;
  }
  glTexParameteri(0x806f,0x813d,iVar1);
  if ((param_1[2] & 0x40U) == 0) {
    if (DAT_140e65998 == (int *)0x0) {
      iVar1 = DAT_140e659a0;
    }
    else {
      iVar1 = *DAT_140e65998;
    }
    if ((iVar1 != 0) && (-1 < (char)param_1[2])) {
      glTexParameterf(0x806f,0x84fe);
    }
    glTexParameteri(0x806f,0x2800,0x2601);
    if ((param_1[2] & 8U) == 0) {
      uVar2 = ~((uint)param_1[2] >> 0x1c) & 2 | 0x2701;
    }
    else {
      uVar2 = 0x2601;
    }
  }
  else {
    glTexParameteri(0x806f,0x2800,0x2600);
    if ((*(byte *)(param_1 + 2) & 8) == 0) {
      uVar2 = 0x2700;
    }
    else {
      uVar2 = 0x2600;
    }
  }
  glTexParameteri(0x806f,0x2801,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001402e3677. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glTexParameteriv(0x806f,0x8e46,&DAT_1406779c0 + (longlong)*param_1 * 0x10);
  return;
}



/* 1402e3690  FUN_1402e3690  size=668 */

/* [analysis] opengl-renderer; 668 bytes, 159 instrs, 31 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexParameteriv (OPENGL32.DLL); callers: 3,
   callees: 2 */

void FUN_1402e3690(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  if (param_3 != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_1[1]);
  }
  param_1[2] = param_2;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0x1e & 1) == 0) {
      if ((param_2 >> 0x19 & 1) == 0) {
        glTexParameteri(0xde1,0x2802,0x812f);
        uVar3 = 0x812f;
      }
      else {
        glTexParameteri(0xde1,0x2802,0x812d);
        uVar3 = 0x812d;
      }
    }
    else {
      glTexParameteri(0xde1,0x2802,0x8370);
      uVar3 = 0x8370;
    }
  }
  else {
    glTexParameteri(0xde1,0x2802,0x2901);
    uVar3 = 0x2901;
  }
  glTexParameteri(0xde1,0x2803,uVar3);
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    glTexParameteri(0xde1,0x813c,0);
    iVar1 = FUN_1402e6b30(param_1);
    iVar1 = iVar1 + -1;
  }
  else {
    glTexParameteri();
    iVar1 = 0;
  }
  glTexParameteri(0xde1,0x813d,iVar1);
  if ((param_1[2] & 0x40U) == 0) {
    if (DAT_140e65998 == (int *)0x0) {
      iVar1 = DAT_140e659a0;
    }
    else {
      iVar1 = *DAT_140e65998;
    }
    if ((iVar1 != 0) && (-1 < (char)param_1[2])) {
      glTexParameterf(0xde1,0x84fe);
    }
    glTexParameteri(0xde1,0x2800,0x2601);
    if ((param_1[2] & 8U) == 0) {
      uVar2 = ~((uint)param_1[2] >> 0x1c) & 2 | 0x2701;
    }
    else {
      uVar2 = 0x2601;
    }
  }
  else {
    glTexParameteri(0xde1,0x2800,0x2600);
    if ((*(byte *)(param_1 + 2) & 8) == 0) {
      uVar2 = 0x2700;
    }
    else {
      uVar2 = 0x2600;
    }
  }
  glTexParameteri(0xde1,0x2801,uVar2);
  if (((char)param_1[0xb] == '\x02') && ((param_1[2] & 0xc00000U) != 0)) {
    puVar4 = &DAT_1406779b0;
  }
  else {
    puVar4 = &DAT_1406779c0 + (longlong)*param_1 * 0x10;
  }
  glTexParameteriv(0xde1,0x8e46,puVar4);
  if (param_3 != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  }
  return;
}



/* 1402e3940  FUN_1402e3940  size=509 */

/* [analysis] opengl-renderer; 509 bytes, 123 instrs, 26 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL), glTexParameteriv (OPENGL32.DLL); callers: 1,
   callees: 1 */

void FUN_1402e3940(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  param_1[2] = param_2;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 0x1e & 1) == 0) {
      uVar3 = 0x812d;
      if ((param_2 >> 0x19 & 1) == 0) {
        uVar3 = 0x812f;
      }
    }
    else {
      uVar3 = 0x8370;
    }
  }
  else {
    uVar3 = 0x2901;
  }
  glTexParameteri(0xde0,0x2802,uVar3);
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    glTexParameteri(0xde0,0x813c,0);
    iVar1 = FUN_1402e6b30(param_1);
    iVar1 = iVar1 + -1;
  }
  else {
    glTexParameteri();
    iVar1 = 0;
  }
  glTexParameteri(0xde0,0x813d,iVar1);
  if ((param_1[2] & 0x40U) == 0) {
    if (DAT_140e65998 == (int *)0x0) {
      iVar1 = DAT_140e659a0;
    }
    else {
      iVar1 = *DAT_140e65998;
    }
    if ((iVar1 != 0) && (-1 < (char)param_1[2])) {
      glTexParameterf(0xde0,0x84fe);
    }
    glTexParameteri(0xde0,0x2800,0x2601);
    if ((param_1[2] & 8U) == 0) {
      uVar2 = ~((uint)param_1[2] >> 0x1c) & 2 | 0x2701;
    }
    else {
      uVar2 = 0x2601;
    }
  }
  else {
    glTexParameteri(0xde0,0x2800,0x2600);
    if ((*(byte *)(param_1 + 2) & 8) == 0) {
      uVar2 = 0x2700;
    }
    else {
      uVar2 = 0x2600;
    }
  }
  glTexParameteri(0xde0,0x2801,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001402e3b36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glTexParameteriv(0xde0,0x8e46,&DAT_1406779c0 + (longlong)*param_1 * 0x10);
  return;
}



/* 1402e3b50  FUN_1402e3b50  size=810 */

/* [analysis] opengl-renderer; 810 bytes, 187 instrs, 22 branches; api: glPixelStorei
   (OPENGL32.DLL), glGenTextures (OPENGL32.DLL); text: "seTexture::CreateGLTexture3D(): nullptr
   pointer is not allowed in the ..." "seTexture::CreateTexture3D"; callers: 3, callees: 6 */

void FUN_1402e3b50(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong local_res18;
  longlong in_stack_ffffffffffffffa0;
  uint uVar10;
  
  param_1[2] = param_2;
  glPixelStorei(0xcf5,1);
  glGenTextures(1,param_1 + 1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,param_1[1]);
  uVar1 = param_1[2];
  if ((uVar1 & 0x2000) == 0) {
    lVar8 = *(longlong *)(param_1 + 0x28);
  }
  else {
    lVar8 = 0;
  }
  FUN_1402e33e0(param_1);
  iVar4 = param_1[3];
  iVar6 = param_1[4];
  iVar9 = param_1[5];
  if (((*(byte *)((longlong)param_1 + 0x2f) == 0) || ((uVar1 & 0x2000) != 0)) ||
     (uVar1 = (uint)*(byte *)((longlong)param_1 + 0x2f), (param_1[2] & 8U) != 0)) {
    uVar1 = 1;
  }
  local_res18 = 0;
  if (((uint)param_1[2] >> 0x11 & 1) == 0) {
    iVar5 = 0;
    if (uVar1 != 0) {
      iVar7 = iVar6 >> 1;
      do {
        uVar10 = (uint)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
        lVar3 = FUN_1402e6910(param_1,iVar5,1);
        if (*param_1 < 0x11) {
          in_stack_ffffffffffffffa0 = (ulonglong)uVar10 << 0x20;
          (*DAT_1408016e0)();
        }
        else {
          in_stack_ffffffffffffffa0 = CONCAT44(uVar10,(int)lVar3);
          (*DAT_140801778)(0x806f,iVar5,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                           iVar4,iVar6,iVar9,0,in_stack_ffffffffffffffa0,local_res18 + lVar8);
        }
        local_res18 = local_res18 + lVar3;
        iVar4 = iVar4 >> 1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar6 = iVar7;
        if (iVar7 < 1) {
          iVar6 = 1;
        }
        iVar7 = iVar6 >> 1;
        iVar9 = iVar7;
        if (iVar7 < 1) {
          iVar9 = 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar1);
    }
  }
  else if (*param_1 < 0x11) {
    (*DAT_140800f60)(0x806f,uVar1,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),iVar4,
                     iVar6,iVar9);
  }
  else {
    if (lVar8 == 0) {
      FUN_14029dca0(
                   "seTexture::CreateGLTexture3D(): nullptr pointer is not allowed in the glCompressedTexImage2D()\n"
                   );
    }
    iVar9 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = FUN_1402e6910(param_1,iVar9,1);
        (*DAT_140801768)(0xde1,iVar9,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),iVar4,
                         iVar6,0,uVar2,lVar8);
        iVar4 = iVar4 >> 1;
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar6 = iVar6 >> 1;
        if (iVar6 < 1) {
          iVar6 = 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar1);
    }
  }
  FUN_14030fb00(L"seTexture::CreateTexture3D");
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    FUN_1402e2890(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402e3e73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x806f,0);
  return;
}



/* 1402e3e80  FUN_1402e3e80  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 FUN_1402e3e80(int param_1)

{
  undefined4 auStack_6c [17];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0x10;
  local_14 = 0x10;
  local_28 = 0x1000000008;
  uStack_20 = 0x800000008;
  if (param_1 < 0x11) {
    return 0;
  }
  return auStack_6c[param_1];
}



/* 1402e3ec0  FUN_1402e3ec0  size=104 */

/* [analysis] engine; 104 bytes, 19 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_1402e3ec0(int param_1)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_68 = 0x100000000;
  uStack_60 = 0x400000002;
  local_48 = 0x200000008;
  uStack_40 = 0x800000004;
  local_58 = 0x200000004;
  uStack_50 = 0x800000004;
  local_28 = 0x100000010;
  uStack_20 = 0x400000002;
  local_38 = 0x400000008;
  uStack_30 = 0x1000000008;
  local_18 = 4;
  local_14 = 4;
  local_10 = 4;
  return *(undefined4 *)((longlong)&local_68 + (longlong)param_1 * 4);
}



/* 1402e3f30  FUN_1402e3f30  size=104 */

/* [analysis] engine; 104 bytes, 19 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_1402e3f30(int param_1)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_68 = 0x800000000;
  uStack_60 = 0x1800000010;
  local_48 = 0x1000000040;
  uStack_40 = 0x3000000020;
  local_58 = 0x1000000020;
  uStack_50 = 0x3000000020;
  local_28 = 0x400000080;
  uStack_20 = 0x400000008;
  local_38 = 0x2000000040;
  uStack_30 = 0x6000000040;
  local_18 = 4;
  local_14 = 8;
  local_10 = 8;
  return *(undefined4 *)((longlong)&local_68 + (longlong)param_1 * 4);
}



/* 1402e3fd0  FUN_1402e3fd0  size=80 */

/* [analysis] engine; 80 bytes, 16 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 FUN_1402e3fd0(int param_1)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_68 = 0x100000000;
  uStack_60 = 0x300000002;
  local_58 = 0x100000004;
  uStack_50 = 0x300000002;
  local_48 = 0x100000004;
  uStack_40 = 0x300000002;
  local_38 = 0x100000004;
  uStack_30 = 0x300000002;
  local_28 = 0x100000004;
  uStack_20 = 0x300000002;
  local_18 = 4;
  local_14 = 4;
  local_10 = 4;
  return *(undefined4 *)((longlong)&local_68 + (longlong)param_1 * 4);
}



/* 1402e4030  FUN_1402e4030  size=233 */

/* [analysis] engine; 233 bytes, 51 instrs, 4 branches; callers: 68, callees: 0 */

void FUN_1402e4030(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_68 [26];
  
  iVar1 = *param_1;
  local_68[0] = 0;
  local_68[1] = 1;
  local_68[2] = 2;
  local_68[3] = 3;
  local_68[4] = 4;
  local_68[5] = 1;
  local_68[6] = 2;
  local_68[7] = 3;
  local_68[8] = 4;
  local_68[9] = 1;
  local_68[10] = 2;
  local_68[0xb] = 3;
  local_68[0xc] = 4;
  local_68[0xd] = 1;
  local_68[0xe] = 2;
  local_68[0xf] = 3;
  local_68[0x10] = 4;
  local_68[0x11] = 1;
  local_68[0x12] = 2;
  local_68[0x13] = 3;
  local_68[0x14] = 4;
  local_68[0x15] = 4;
  local_68[0x16] = 4;
  *(char *)(param_1 + 0xb) = (char)local_68[iVar1];
  if (iVar1 < 5) {
    uVar2 = 1;
  }
  else if (iVar1 < 0xd) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
    if (iVar1 < 0x11) {
      uVar2 = 4;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x2d) = uVar2;
  local_68[0] = 0;
  local_68[1] = 8;
  local_68[2] = 0x10;
  local_68[3] = 0x18;
  local_68[8] = 0x40;
  local_68[9] = 0x10;
  local_68[10] = 0x20;
  local_68[0xb] = 0x30;
  local_68[4] = 0x20;
  local_68[5] = 0x10;
  local_68[6] = 0x20;
  local_68[7] = 0x30;
  local_68[0x10] = 0x80;
  local_68[0x11] = 4;
  local_68[0x12] = 8;
  local_68[0x13] = 4;
  local_68[0xc] = 0x40;
  local_68[0xd] = 0x20;
  local_68[0xe] = 0x40;
  local_68[0xf] = 0x60;
  local_68[0x14] = 4;
  local_68[0x15] = 8;
  local_68[0x16] = 8;
  *(char *)((longlong)param_1 + 0x2e) =
       (char)((int)(local_68[iVar1] + (local_68[iVar1] >> 0x1f & 7U)) >> 3);
  return;
}



/* 1402e4120  FUN_1402e4120  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e4120(longlong param_1)

{
  FUN_1402e57d0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* 1402e4150  FUN_1402e4150  size=126 */

/* [analysis] engine; 126 bytes, 36 instrs, 3 branches; callers: 0, callees: 4 */

undefined1 FUN_1402e4150(longlong param_1,byte param_2,char param_3)

{
  longlong lVar1;
  
  FUN_1402e4030();
  *(byte *)(param_1 + 0x2f) = param_2;
  if (param_2 < 2) {
    param_2 = 1;
  }
  lVar1 = FUN_1402e6910(param_1,0,param_2);
  *(longlong *)(param_1 + 0x18) = lVar1;
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1402e5a30(param_1 + 0x88,lVar1);
  if (param_3 != '\0') {
    FUN_1405f43a0(*(undefined8 *)(param_1 + 0xa0),0,*(undefined8 *)(param_1 + 0x18));
  }
  return 1;
}



/* 1402e4210  FUN_1402e4210  size=124 */

/* [analysis] engine; 124 bytes, 31 instrs, 2 branches; callers: 59, callees: 1 */

void FUN_1402e4210(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)((longlong)param_1 + 0x14) = 1;
  puVar1 = param_1 + 8;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[10] = 0;
  if (0xf < (ulonglong)param_1[0xb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  if (param_1[6] != 0) {
    (*DAT_140800db8)();
    param_1[6] = 0;
  }
  *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) & 0xc8000000;
  *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x3c) = *(byte *)((longlong)param_1 + 0x3c) & 0xfe;
  FUN_1402e57d0(param_1 + 0x11);
  return;
}



/* 1402e42f0  FUN_1402e42f0  size=36 */

/* [analysis] engine; 36 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e42f0(longlong param_1,undefined8 param_2)

{
  FUN_1402e57d0();
  *(undefined8 *)(param_1 + 0x18) = param_2;
  return;
}



/* 1402e4320  FUN_1402e4320  size=425 */

/* [analysis] engine; 425 bytes, 95 instrs, 0 branches; callers: 15, callees: 1 */

void FUN_1402e4320(longlong param_1,float param_2,float param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  
  fVar3 = (param_2 + 1.0) * 0.5 * (float)*(uint *)(param_1 + 0xc);
  iVar2 = (int)fVar3;
  fVar4 = (param_3 + 1.0) * 0.5 * (float)*(uint *)(param_1 + 0x10);
  iVar1 = (int)fVar4;
  fVar3 = fVar3 - (float)iVar2;
  fVar4 = fVar4 - (float)iVar1;
  FUN_1402dea10(param_1,iVar2,iVar1,&local_48);
  FUN_1402dea10(param_1,iVar2 + 1,iVar1,&local_58);
  FUN_1402dea10(param_1,iVar2,iVar1 + 1,&local_28);
  FUN_1402dea10(param_1,iVar2 + 1,iVar1 + 1,&local_38);
  local_48 = (local_58 - local_48) * fVar3 + local_48;
  local_44 = (local_54 - local_44) * fVar3 + local_44;
  local_40 = (local_50 - local_40) * fVar3 + local_40;
  *param_4 = (((local_38 - local_28) * fVar3 + local_28) - local_48) * fVar4 + local_48;
  param_4[1] = (((local_34 - local_24) * fVar3 + local_24) - local_44) * fVar4 + local_44;
  param_4[2] = (((local_30 - local_20) * fVar3 + local_20) - local_40) * fVar4 + local_40;
  return;
}



/* 1402e44d0  FUN_1402e44d0  size=334 */

/* [analysis] engine; 334 bytes, 79 instrs, 0 branches; callers: 19, callees: 1 */

void FUN_1402e44d0(longlong param_1,float param_2,float param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float local_res8 [2];
  float local_res10 [2];
  float local_res18 [2];
  float local_res20 [2];
  
  fVar3 = (param_2 + 1.0) * 0.5 * (float)*(uint *)(param_1 + 0xc);
  iVar1 = (int)fVar3;
  fVar4 = (param_3 + 1.0) * 0.5 * (float)*(uint *)(param_1 + 0x10);
  iVar2 = (int)fVar4;
  fVar3 = fVar3 - (float)iVar1;
  FUN_1402dee10(param_1,iVar1,iVar2,local_res18,param_5);
  FUN_1402dee10(param_1,iVar1 + 1,iVar2,local_res10,param_5);
  FUN_1402dee10(param_1,iVar1,iVar2 + 1,local_res20,param_5);
  FUN_1402dee10(param_1,iVar1 + 1,iVar2 + 1,local_res8,param_5);
  local_res18[0] = (local_res10[0] - local_res18[0]) * fVar3 + local_res18[0];
  *param_4 = (((local_res8[0] - local_res20[0]) * fVar3 + local_res20[0]) - local_res18[0]) *
             (fVar4 - (float)iVar2) + local_res18[0];
  return;
}



/* 1402e4660  FUN_1402e4660  size=103 */

/* [analysis] engine; 103 bytes, 27 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_1402e4660(longlong param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_1402e6910(param_1,0,0);
  uVar2 = FUN_1402e6910(param_1,0,1);
  return (longlong)param_2 * (uVar2 / 6) + *(longlong *)(param_1 + 0xa0) + lVar1;
}



/* 1402e46d0  FUN_1402e46d0  size=925 */

/* [analysis] opengl-renderer; 925 bytes, 208 instrs, 25 branches; api: glPixelStorei
   (OPENGL32.DLL), glGenTextures (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL); text:
   "seTexture::CreateTextureCube"; callers: 2, callees: 4 */

void FUN_1402e46d0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_58;
  
  param_1[2] = param_2;
  glPixelStorei(0xcf5,1);
  glGenTextures(1,param_1 + 1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,param_1[1]);
  uVar1 = param_1[2] & 0x2000;
  if (uVar1 == 0) {
    lVar10 = *(longlong *)(param_1 + 0x28);
  }
  else {
    lVar10 = 0;
  }
  FUN_1402e2e80(param_1);
  iVar8 = param_1[3];
  iVar7 = param_1[4];
  uVar2 = (uint)*(byte *)((longlong)param_1 + 0x2f);
  if (((*(byte *)((longlong)param_1 + 0x2f) == 0) || (uVar1 != 0)) || ((param_1[2] & 8U) != 0)) {
    uVar2 = 1;
  }
  local_58 = 0;
  if (((uint)param_1[2] >> 0x11 & 1) == 0) {
    iVar5 = 0;
    if (uVar2 != 0) {
      do {
        uVar3 = FUN_1402e6910(param_1,iVar5,1);
        lVar9 = 6;
        iVar4 = 0x8515;
        uVar3 = uVar3 / 6;
        lVar6 = lVar10 + local_58;
        local_58 = local_58 + uVar3 * 6;
        do {
          if (*param_1 < 0x11) {
            glTexImage2D();
          }
          else {
            (*DAT_140801768)(iVar4,iVar5,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                             iVar8,iVar7,0,(int)uVar3,lVar6);
          }
          lVar6 = lVar6 + uVar3;
          iVar4 = iVar4 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        iVar8 = iVar8 >> 1;
        if (iVar8 < 1) {
          iVar8 = 1;
        }
        iVar7 = iVar7 >> 1;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar2);
    }
  }
  else {
    iVar5 = 0;
    if (uVar2 != 0) {
      do {
        uVar3 = FUN_1402e6910(param_1,iVar5,1);
        lVar10 = 6;
        iVar4 = 0x8515;
        do {
          if (*param_1 < 0x11) {
            glTexImage2D(iVar4);
          }
          else {
            (*DAT_140801768)(iVar4,iVar5,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                             iVar8,iVar7,0,(int)(uVar3 / 6),0);
          }
          iVar4 = iVar4 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        iVar8 = iVar8 >> 1;
        if (iVar8 < 1) {
          iVar8 = 1;
        }
        iVar7 = iVar7 >> 1;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar2);
    }
  }
  FUN_14030fb00(L"seTexture::CreateTextureCube");
  if (((uVar1 == 0) && ((*(byte *)(param_1 + 2) & 8) == 0)) &&
     (*(char *)((longlong)param_1 + 0x2f) == '\0')) {
    (*DAT_1408044d8)(0x8513);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402e4a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
  return;
}



/* 1402e4ab0  FUN_1402e4ab0  size=314 */

/* [analysis] opengl-renderer; 314 bytes, 67 instrs, 7 branches; api: glPixelStorei (OPENGL32.DLL),
   glGenTextures (OPENGL32.DLL), glTexImage1D (OPENGL32.DLL); text: "seTexture::CreateTexture1D";
   callers: 3, callees: 3 */

void FUN_1402e4ab0(int *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 in_stack_ffffffffffffffe8;
  undefined4 uVar6;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
  param_1[2] = param_2;
  glPixelStorei(0xcf5,1);
  glGenTextures(1,param_1 + 1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,param_1[1]);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_1402e3940(param_1,param_1[2]);
  lVar4 = (longlong)*param_1;
  if (*param_1 < 0x11) {
    uVar1 = param_1[2];
    if ((uVar1 >> 0xb & 1) == 0) {
      if ((uVar1 >> 0x1c & 1) == 0) {
        uVar5 = *(undefined4 *)(&DAT_140677c50 + lVar4 * 4);
      }
      else {
        uVar5 = *(undefined4 *)(&DAT_140677cb0 + lVar4 * 4);
      }
    }
    else {
      uVar5 = 0x1908;
    }
    puVar3 = &DAT_140677bf0;
    if ((uVar1 & 0x10) == 0) {
      puVar3 = &DAT_140677b90;
    }
    glTexImage1D(0xde0,0,*(undefined4 *)(&DAT_140677b30 + lVar4 * 4),param_1[3],0,uVar5,
                 CONCAT44(uVar6,*(undefined4 *)(puVar3 + lVar4 * 4)),uVar2);
  }
  else {
    (*DAT_140801740)(0xde0,0,*(undefined4 *)(&DAT_140677b30 + lVar4 * 4),param_1[3],0,param_1[6],
                     uVar2);
  }
  FUN_14030fb00(L"seTexture::CreateTexture1D");
                    /* WARNING: Could not recover jumptable at 0x0001402e4be3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,0);
  return;
}



/* 1402e4bf0  FUN_1402e4bf0  size=396 */

/* [analysis] opengl-renderer; 396 bytes, 78 instrs, 7 branches; api: glTexSubImage1D
   (OPENGL32.DLL); text: "seTexture::UploadPixelsTo1D"; callers: 2, callees: 2 */

void FUN_1402e4bf0(int *param_1,int param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int local_68 [24];
  
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,param_1[1]);
  uVar2 = param_1[2];
  if ((uVar2 >> 0xb & 1) == 0) {
    if ((uVar2 >> 0x1c & 1) == 0) {
      uVar5 = *(undefined4 *)(&DAT_140677c50 + (longlong)*param_1 * 4);
    }
    else {
      uVar5 = *(undefined4 *)(&DAT_140677cb0 + (longlong)*param_1 * 4);
    }
  }
  else {
    uVar5 = 0x1908;
  }
  iVar3 = *param_1;
  puVar4 = &DAT_140677bf0;
  lVar1 = (longlong)iVar3 * 4;
  if ((uVar2 & 0x10) == 0) {
    puVar4 = &DAT_140677b90;
  }
  local_68[0] = 0;
  local_68[1] = 1;
  local_68[2] = 2;
  local_68[3] = 4;
  local_68[8] = 8;
  local_68[9] = 2;
  local_68[10] = 4;
  local_68[0xb] = 8;
  local_68[4] = 4;
  local_68[5] = 2;
  local_68[6] = 4;
  local_68[7] = 8;
  local_68[0x10] = 0x10;
  local_68[0x11] = 1;
  local_68[0x12] = 2;
  local_68[0x13] = 4;
  local_68[0xc] = 8;
  local_68[0xd] = 4;
  local_68[0xe] = 8;
  local_68[0xf] = 0x10;
  local_68[0x14] = 4;
  local_68[0x15] = 4;
  local_68[0x16] = 4;
  if (iVar3 < 0x11) {
    glTexSubImage1D(0xde0,0,param_2,1,uVar5,*(undefined4 *)(puVar4 + lVar1));
  }
  else {
    (*DAT_140801788)(0xde0,0,param_2,1,*(undefined4 *)(&DAT_140677b30 + lVar1),local_68[iVar3],
                     local_68[iVar3] * param_2 + param_4);
  }
  FUN_14030fb00(L"seTexture::UploadPixelsTo1D");
                    /* WARNING: Could not recover jumptable at 0x0001402e4d75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,0);
  return;
}



/* 1402e4d90  FUN_1402e4d90  size=113 */

/* [analysis] engine; 113 bytes, 17 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_1402e4d90(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar4 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_2 + 0x88) = uVar1;
  *(undefined8 *)(param_2 + 0x90) = uVar2;
  *(undefined8 *)(param_2 + 0x98) = uVar3;
  *(undefined8 *)(param_2 + 0xa0) = uVar4;
  return;
}



/* 1402e4e10  FUN_1402e4e10  size=233 */

/* [analysis] opengl-renderer; 233 bytes, 56 instrs, 3 branches; api: glGetTexImage (OPENGL32.DLL);
   text: "seTexture::GetPixelsFromTexture(): pixels[] array already exists! "
   "seTexture::GetPixelsFromTexture"; callers: 6, callees: 6 */

undefined8 FUN_1402e4e10(int *param_1,undefined4 param_2,char param_3)

{
  longlong lVar1;
  
  if (param_3 != '\0') {
    if (*(longlong *)(param_1 + 0x28) != 0) {
      FUN_14029dca0("seTexture::GetPixelsFromTexture(): pixels[] array already exists!\n");
      return 1;
    }
    FUN_1402e4030();
    *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
    lVar1 = FUN_1402e6910(param_1,0,1);
    *(longlong *)(param_1 + 6) = lVar1;
    if (lVar1 != 0) {
      FUN_1402e5a30(param_1 + 0x22,lVar1);
    }
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_2,param_1[1]);
  glGetTexImage(param_2,0,*(undefined4 *)(&DAT_140677950 + (longlong)*param_1 * 4),
                *(undefined4 *)(&DAT_140677b90 + (longlong)*param_1 * 4),
                *(undefined8 *)(param_1 + 0x28));
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_2,0);
  FUN_14030fb00(L"seTexture::GetPixelsFromTexture");
  return 1;
}



/* 1402e4f00  FUN_1402e4f00  size=258 */

/* [analysis] opengl-renderer; 258 bytes, 67 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 4 */

void FUN_1402e4f00(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (param_1[1] != 0) {
    glDeleteTextures(1,param_1 + 1);
    param_1[1] = 0;
    *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
  }
  FUN_1402e58f0(param_1 + 0x22);
  *(undefined8 *)(param_1 + 6) = 0;
  FUN_1402e4210(param_1);
  *param_1 = 1;
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0x2f) = *(undefined1 *)(param_2 + 0x2f);
  FUN_1402e4030(param_1);
  *(ulonglong *)(param_1 + 6) =
       (ulonglong)((uint)*(byte *)((longlong)param_1 + 0x2e) * param_1[3] * param_1[5] * param_1[4])
  ;
  FUN_1402e5a30(param_1 + 0x22);
  iVar4 = 3;
  lVar1 = *(longlong *)(param_2 + 0xa0);
  puVar2 = *(undefined1 **)(param_1 + 0x28);
  if (param_1[3] * param_1[5] * param_1[4] != 0) {
    do {
      uVar3 = uVar3 + 1;
      *puVar2 = *(undefined1 *)(iVar4 + lVar1);
      iVar4 = iVar4 + (uint)*(byte *)(param_2 + 0x2c);
      puVar2 = puVar2 + 1;
    } while (uVar3 < (uint)(param_1[3] * param_1[5] * param_1[4]));
  }
  return;
}



/* 1402e5010  FUN_1402e5010  size=469 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 469 bytes, 108 instrs, 4 branches; callers: 17, callees: 6 */

undefined1 FUN_1402e5010(undefined4 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [32];
  int local_b8;
  longlong *local_48;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_138;
  FUN_140189ec0(&local_118);
  local_10c = param_1[2];
  local_110 = *param_1;
  local_108 = param_1[3];
  local_104 = param_1[4];
  local_100 = param_1[5];
  local_fb = *(undefined1 *)(param_1 + 0xb);
  local_fa = *(undefined1 *)((longlong)param_1 + 0x2d);
  local_f9 = *(undefined1 *)((longlong)param_1 + 0x2e);
  local_fc = *(undefined1 *)((longlong)param_1 + 0x2f);
  local_118 = *(undefined8 *)(param_1 + 6);
  uVar4 = *(undefined8 *)(param_1 + 0x22);
  uVar5 = *(undefined8 *)(param_1 + 0x24);
  uVar6 = *(undefined8 *)(param_1 + 0x26);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x22) = local_f8;
  *(undefined8 *)(param_1 + 0x24) = local_f0;
  *(undefined8 *)(param_1 + 0x26) = local_e8;
  *(undefined8 *)(param_1 + 0x28) = local_e0;
  local_f8 = uVar4;
  local_f0 = uVar5;
  local_e8 = uVar6;
  local_e0 = uVar7;
  uVar9 = FUN_140185390(&local_118,param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x22);
  uVar5 = *(undefined8 *)(param_1 + 0x24);
  uVar6 = *(undefined8 *)(param_1 + 0x26);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x22) = local_f8;
  *(undefined8 *)(param_1 + 0x24) = local_f0;
  *(undefined8 *)(param_1 + 0x26) = local_e8;
  *(undefined8 *)(param_1 + 0x28) = local_e0;
  local_f8 = uVar4;
  local_f0 = uVar5;
  local_e8 = uVar6;
  local_e0 = uVar7;
  FUN_1402e58f0(&local_f8);
  local_118 = 0;
  if (local_48 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_48 + 1;
    lVar8 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar8 == 1) {
      (**(code **)*local_48)(local_48);
      LOCK();
      piVar2 = (int *)((longlong)local_48 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*local_48 + 8))(local_48);
      }
    }
  }
  if (local_b8 != 0) {
    FUN_140297ba0(local_d8);
  }
  FUN_14001b7b0(local_d8);
  return uVar9;
}



/* 1402e51f0  FUN_1402e51f0  size=486 */

/* [analysis] engine; 486 bytes, 132 instrs, 32 branches; callers: 8, callees: 12 */

longlong FUN_1402e51f0(uint *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  char cVar4;
  uint local_68 [24];
  
  uVar2 = *param_1;
  uVar3 = (ulonglong)uVar2;
  if (uVar2 != param_2) {
    uVar2 = uVar2 - 0x11;
    if ((uVar2 < 6) || (uVar2 = param_2 - 0x11, uVar2 < 6)) {
      return (ulonglong)(uVar2 >> 8) << 8;
    }
    local_68[0x14] = 4;
    local_68[0x15] = 4;
    local_68[0x16] = 4;
    local_68[0] = 0;
    local_68[1] = 1;
    local_68[2] = 2;
    local_68[3] = 3;
    local_68[4] = 4;
    local_68[5] = 1;
    local_68[6] = 2;
    local_68[7] = 3;
    local_68[8] = 4;
    local_68[9] = 1;
    local_68[10] = 2;
    local_68[0xb] = 3;
    local_68[0xc] = 4;
    local_68[0xd] = 1;
    local_68[0xe] = 2;
    local_68[0xf] = 3;
    local_68[0x10] = 4;
    local_68[0x11] = 1;
    local_68[0x12] = 2;
    local_68[0x13] = 3;
    uVar2 = local_68[(int)param_2];
    if (uVar2 != (byte)param_1[0xb]) {
      FUN_1402e1620(0x100000000,uVar2);
      *(char *)(param_1 + 0xb) = (char)uVar2;
    }
    if ((int)param_2 < 5) {
      cVar4 = '\x01';
    }
    else if ((int)param_2 < 0xd) {
      cVar4 = '\x02';
    }
    else {
      cVar4 = '\x01';
      if ((int)param_2 < 0x11) {
        cVar4 = '\x04';
      }
    }
    cVar1 = *(char *)((longlong)param_1 + 0x2d);
    if (cVar4 != cVar1) {
      if (cVar4 == '\x01') {
        if (cVar1 == '\x02') {
          if (*param_1 - 9 < 8) {
            FUN_1402dff40();
          }
          else {
            FUN_1402e0640(param_1);
          }
        }
        else if (cVar1 == '\x04') {
          FUN_1402df990(param_1);
        }
      }
      else if (cVar4 == '\x02') {
        if (param_2 - 9 < 8) {
          if (cVar1 == '\x01') {
            FUN_1402e0cc0(param_1);
          }
          else if (cVar1 == '\x04') {
            FUN_1402df070(param_1);
          }
        }
        else if (cVar1 == '\x01') {
          FUN_1402e1280(param_1);
        }
        else if (cVar1 == '\x04') {
          FUN_1402df5f0(param_1);
        }
      }
      else if (cVar4 == '\x04') {
        if (cVar1 == '\x01') {
          FUN_1402e0950(param_1);
        }
        else if (cVar1 == '\x02') {
          if (*param_1 - 9 < 8) {
            FUN_1402dfd10();
          }
          else {
            FUN_1402e02e0(param_1);
          }
        }
      }
    }
    *param_1 = param_2;
    FUN_1402e4030(param_1);
    uVar3 = (ulonglong)
            ((uint)*(byte *)((longlong)param_1 + 0x2e) * param_1[5] * param_1[4] * param_1[3]);
    *(ulonglong *)(param_1 + 6) = uVar3;
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



/* 1402e53e0  FUN_1402e53e0  size=526 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 526 bytes, 109 instrs, 8 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 1, callees: 2 */

void FUN_1402e53e0(int *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined1 *puStack_10;
  
  if (*param_1 == 4) {
    *param_1 = 3;
    FUN_1402e4030();
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    puStack_10 = (undefined1 *)0x0;
    *(ulonglong *)(param_1 + 6) =
         (ulonglong)
         ((uint)*(byte *)((longlong)param_1 + 0x2e) * (uint)*(byte *)(param_1 + 0xb) * param_1[5] *
          param_1[4] * param_1[3]);
    FUN_1402e5a30(&local_28);
    uVar7 = 0;
    if (param_1[3] * param_1[5] * param_1[4] != 0) {
      puVar4 = puStack_10;
      puVar6 = *(undefined1 **)(param_1 + 0x28);
      do {
        uVar7 = uVar7 + 1;
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4 = puVar4 + 3;
        puVar6 = puVar6 + 4;
      } while (uVar7 < (uint)(param_1[3] * param_1[5] * param_1[4]));
    }
    lVar1 = *(longlong *)(param_1 + 0x22);
    lVar2 = *(longlong *)(param_1 + 0x24);
    lVar3 = *(longlong *)(param_1 + 0x26);
    lVar5 = *(longlong *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x22) = local_28;
    *(undefined8 *)(param_1 + 0x24) = uStack_20;
    *(undefined8 *)(param_1 + 0x26) = local_18;
    *(undefined1 **)(param_1 + 0x28) = puStack_10;
    if (lVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
      *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
      _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
      DAT_1407fbf48 = DAT_1407fbf48 + -1;
      DAT_1407fbf28 = lVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
      lVar5 = 0;
    }
    if (lVar2 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
      *(longlong *)(lVar2 + 0x42040) = DAT_1407fbf98;
      _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
      DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
      DAT_1407fbf98 = lVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
      lVar5 = 0;
    }
    if (lVar3 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
      *(longlong *)(lVar3 + 0x49da40) = DAT_1407fc008;
      _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
      DAT_1407fc028 = DAT_1407fc028 + -1;
      DAT_1407fc008 = lVar3;
                    /* WARNING: Could not recover jumptable at 0x0001402e55d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
      return;
    }
    if (lVar5 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1402e5600  FUN_1402e5600  size=54 */

/* [analysis] engine; 54 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e5600(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  param_1[2] = param_1[2] | 0x80000000;
  *param_1 = param_5;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  FUN_1402e4030();
  *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  return;
}



/* 1402e5640  FUN_1402e5640  size=390 */

/* [analysis] engine; 390 bytes, 92 instrs, 8 branches; callers: 8, callees: 1 */

longlong FUN_1402e5640(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar8;
  int local_68 [24];
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 - 0x11U < 6) {
    lVar4 = FUN_1402e6910(param_1,0,*(undefined1 *)((longlong)param_1 + 0x2f));
    return lVar4;
  }
  uVar2 = param_1[3];
  uVar3 = param_1[2];
  uVar7 = 1;
  if (-1 < (int)uVar3) {
    uVar7 = (ulonglong)(uint)param_1[5];
  }
  local_68[0] = 0;
  local_68[1] = 1;
  local_68[2] = 2;
  local_68[3] = 4;
  local_68[8] = 8;
  local_68[9] = 2;
  local_68[10] = 4;
  local_68[0xb] = 8;
  local_68[4] = 4;
  local_68[5] = 2;
  local_68[6] = 4;
  local_68[7] = 8;
  local_68[0x10] = 0x10;
  local_68[0x11] = 1;
  local_68[0x12] = 2;
  local_68[0x13] = 4;
  local_68[0xc] = 8;
  local_68[0xd] = 4;
  local_68[0xe] = 8;
  local_68[0xf] = 0x10;
  local_68[0x14] = 4;
  local_68[0x15] = 4;
  local_68[0x16] = 4;
  iVar1 = local_68[iVar1];
  *(undefined1 *)((longlong)param_1 + 0x2f) = 1;
  uVar6 = (ulonglong)((uint)param_1[4] >> 1);
  lVar4 = (uVar7 * (longlong)iVar1 * (ulonglong)uVar2 + 2) * (ulonglong)(uint)param_1[4] +
          (ulonglong)uVar2 * 2;
  uVar5 = (ulonglong)(uVar2 >> 1);
  if ((uVar3 >> 3 & 1) == 0) {
    cVar8 = '\x01';
    for (; uVar7 = uVar7 >> 1, uVar7 + uVar6 + uVar5 != 0; uVar6 = uVar6 >> 1) {
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      cVar8 = cVar8 + '\x01';
      *(char *)((longlong)param_1 + 0x2f) = cVar8;
      lVar4 = ((longlong)iVar1 * uVar7 * uVar5 + 2) * uVar6 + lVar4 + uVar5 * 2;
      uVar5 = uVar5 >> 1;
    }
  }
  if (param_1[5] == 0) {
    lVar4 = lVar4 * 6;
  }
  if ((int)uVar3 < 0) {
    lVar4 = lVar4 * (ulonglong)(uint)param_1[5];
  }
  return lVar4;
}



/* 1402e57d0  FUN_1402e57d0  size=271 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 271 bytes, 52 instrs, 3 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 15, callees: 0 */

void FUN_1402e57d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
  }
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar1 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* 1402e58f0  FUN_1402e58f0  size=312 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 312 bytes, 64 instrs, 6 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 212, callees: 0 */

void FUN_1402e58f0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    lVar2 = param_1[3];
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar2 + 0x21020) = DAT_1407fbf28;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    DAT_1407fbf28 = lVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar2 = 0;
    *param_1 = 0;
    param_1[3] = 0;
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    DAT_1407fbf98 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar2 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
  }
  lVar1 = param_1[2];
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      return;
    }
    thunk_FUN_14014aa00();
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar1 + 0x49da40) = DAT_1407fc008;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    DAT_1407fc008 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    param_1[2] = 0;
  }
  param_1[3] = 0;
  return;
}



/* 1402e5a30  FUN_1402e5a30  size=1234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1234 bytes, 255 instrs, 27 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 78, callees: 2 */

bool FUN_1402e5a30(longlong *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  
  if (param_2 < 0x21021) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    lVar7 = DAT_1407fbf28;
    if (DAT_1407fbf28 == 0) {
      puVar5 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
      uVar4 = DAT_1407fbf38;
      uVar8 = 0;
      if (puVar5 == (undefined8 *)0x0) {
LAB_1402e5b64:
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
        *param_1 = 0;
        return false;
      }
      *puVar5 = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar4;
      uVar6 = SUB168(ZEXT816(0x21030) * auVar1,0);
      if (SUB168(ZEXT816(0x21030) * auVar1,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
      puVar5[1] = lVar7;
      if (lVar7 == 0) goto LAB_1402e5b64;
      *puVar5 = DAT_1407fbf20;
      DAT_1407fbf20 = puVar5;
      if (DAT_1407fbf38 != 0) {
        plVar9 = puVar5 + 1;
        lVar7 = 0;
        do {
          uVar8 = uVar8 + 1;
          *(longlong *)(lVar7 + 0x21020 + *plVar9) = DAT_1407fbf28;
          *(undefined8 **)(DAT_1407fbf20[1] + 0x21028 + lVar7) = DAT_1407fbf20;
          plVar9 = DAT_1407fbf20 + 1;
          DAT_1407fbf28 = *plVar9 + lVar7;
          lVar7 = lVar7 + 0x21030;
        } while (uVar8 < DAT_1407fbf38);
      }
      DAT_1407fbf40 = DAT_1407fbf40 + DAT_1407fbf38;
      DAT_1407fbf50 = DAT_1407fbf50 + DAT_1407fbf30 * DAT_1407fbf38;
      lVar7 = DAT_1407fbf28;
    }
    DAT_1407fbf28 = *(longlong *)(lVar7 + 0x21020);
    DAT_1407fbf48 = DAT_1407fbf48 + 1;
    _DAT_1407fbf58 = _DAT_1407fbf58 + DAT_1407fbf30;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *param_1 = lVar7;
  }
  else if (param_2 < 0x42041) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    lVar7 = DAT_1407fbf98;
    if (DAT_1407fbf98 == 0) {
      puVar5 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
      uVar4 = DAT_1407fbfa8;
      uVar8 = 0;
      if (puVar5 == (undefined8 *)0x0) {
LAB_1402e5ce3:
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
        param_1[1] = 0;
        return false;
      }
      *puVar5 = 0;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar4;
      uVar6 = SUB168(ZEXT816(0x42050) * auVar2,0);
      if (SUB168(ZEXT816(0x42050) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
      puVar5[1] = lVar7;
      if (lVar7 == 0) goto LAB_1402e5ce3;
      *puVar5 = DAT_1407fbf90;
      DAT_1407fbf90 = puVar5;
      if (DAT_1407fbfa8 != 0) {
        plVar9 = puVar5 + 1;
        lVar7 = 0;
        do {
          uVar8 = uVar8 + 1;
          *(longlong *)(lVar7 + 0x42040 + *plVar9) = DAT_1407fbf98;
          *(undefined8 **)(DAT_1407fbf90[1] + 0x42048 + lVar7) = DAT_1407fbf90;
          plVar9 = DAT_1407fbf90 + 1;
          DAT_1407fbf98 = *plVar9 + lVar7;
          lVar7 = lVar7 + 0x42050;
        } while (uVar8 < DAT_1407fbfa8);
      }
      DAT_1407fbfb0 = DAT_1407fbfb0 + DAT_1407fbfa8;
      DAT_1407fbfc0 = DAT_1407fbfc0 + DAT_1407fbfa0 * DAT_1407fbfa8;
      lVar7 = DAT_1407fbf98;
    }
    DAT_1407fbf98 = *(longlong *)(lVar7 + 0x42040);
    DAT_1407fbfb8 = DAT_1407fbfb8 + 1;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 + DAT_1407fbfa0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    param_1[1] = lVar7;
  }
  else {
    if (0x49da40 < param_2) {
      lVar7 = FUN_1400ca748(param_2,&PTR_14062d8a0);
      param_1[3] = lVar7;
      return lVar7 != 0;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    lVar7 = DAT_1407fc008;
    if (DAT_1407fc008 == 0) {
      puVar5 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
      uVar4 = DAT_1407fc018;
      uVar8 = 0;
      if (puVar5 == (undefined8 *)0x0) {
LAB_1402e5e63:
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
        param_1[2] = 0;
        return false;
      }
      *puVar5 = 0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar4;
      uVar6 = SUB168(ZEXT816(0x49da50) * auVar3,0);
      if (SUB168(ZEXT816(0x49da50) * auVar3,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
      puVar5[1] = lVar7;
      if (lVar7 == 0) goto LAB_1402e5e63;
      *puVar5 = DAT_1407fc000;
      DAT_1407fc000 = puVar5;
      if (DAT_1407fc018 != 0) {
        plVar9 = puVar5 + 1;
        lVar7 = 0;
        do {
          uVar8 = uVar8 + 1;
          *(longlong *)(lVar7 + 0x49da40 + *plVar9) = DAT_1407fc008;
          *(undefined8 **)(DAT_1407fc000[1] + 0x49da48 + lVar7) = DAT_1407fc000;
          plVar9 = DAT_1407fc000 + 1;
          DAT_1407fc008 = *plVar9 + lVar7;
          lVar7 = lVar7 + 0x49da50;
        } while (uVar8 < DAT_1407fc018);
      }
      DAT_1407fc020 = DAT_1407fc020 + DAT_1407fc018;
      DAT_1407fc030 = DAT_1407fc030 + DAT_1407fc010 * DAT_1407fc018;
      lVar7 = DAT_1407fc008;
    }
    DAT_1407fc008 = *(longlong *)(lVar7 + 0x49da40);
    DAT_1407fc028 = DAT_1407fc028 + 1;
    _DAT_1407fc038 = _DAT_1407fc038 + DAT_1407fc010;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    param_1[2] = lVar7;
  }
  if (lVar7 == 0) {
    return false;
  }
  param_1[3] = lVar7;
  return true;
}



/* 1402e5f10  FUN_1402e5f10  size=416 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 416 bytes, 105 instrs, 8 branches; callers: 19, callees: 7 */

undefined8 FUN_1402e5f10(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [32];
  int local_b8;
  longlong *local_48;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_138;
  FUN_140189ec0(&local_118);
  local_10c = param_1[2];
  cVar9 = FUN_140185500(&local_118,param_2);
  if (cVar9 == '\0') {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(param_1 + 0x22);
    uVar5 = *(undefined8 *)(param_1 + 0x24);
    uVar6 = *(undefined8 *)(param_1 + 0x26);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x22) = local_f8;
    *(undefined8 *)(param_1 + 0x24) = local_f0;
    *(undefined8 *)(param_1 + 0x26) = local_e8;
    *(undefined8 *)(param_1 + 0x28) = local_e0;
    local_f8 = uVar10;
    local_f0 = uVar5;
    local_e8 = uVar6;
    local_e0 = uVar7;
    if ((undefined8 *)(param_1 + 0x10) != param_2) {
      puVar1 = param_2 + 2;
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140019160(param_1 + 0x10,param_2,*puVar1);
    }
    *param_1 = local_110;
    param_1[3] = local_108;
    param_1[4] = local_104;
    param_1[5] = local_100;
    *(undefined1 *)(param_1 + 0xb) = local_fb;
    *(undefined1 *)((longlong)param_1 + 0x2d) = local_fa;
    *(undefined1 *)((longlong)param_1 + 0x2e) = local_f9;
    *(undefined1 *)((longlong)param_1 + 0x2f) = local_fc;
    *(undefined8 *)(param_1 + 6) = local_118;
    uVar10 = 1;
  }
  FUN_1402e58f0(&local_f8);
  local_118 = 0;
  if (local_48 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_48 + 1;
    lVar8 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar8 == 1) {
      (**(code **)*local_48)(local_48);
      LOCK();
      piVar3 = (int *)((longlong)local_48 + 0xc);
      iVar4 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*local_48 + 8))(local_48);
      }
    }
  }
  if (local_b8 != 0) {
    FUN_140297ba0(local_d8);
  }
  FUN_14001b7b0(local_d8);
  return uVar10;
}



/* 1402e60f0  FUN_1402e60f0  size=1174 */

/* [analysis] engine; 1174 bytes, 295 instrs, 26 branches; text: "seTexture::CombineRGBandA(): RGB
   and Alpha textures must have 3 and 1 ..." "seTexture::CombineRGBandA(): Compressed Formats are
   unsupported "; callers: 3, callees: 4 */

undefined8 FUN_1402e60f0(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined2 *puVar21;
  
  if ((*param_2 - 0x11U < 6) || (*param_3 - 0x11U < 6)) {
    FUN_14029dca0("seTexture::CombineRGBandA(): Compressed Formats are unsupported\n");
    return 0;
  }
  if ((((char)param_2[0xb] != '\x03') ||
      ((((char)param_3[0xb] != '\x01' ||
        (*(char *)((longlong)param_2 + 0x2d) != *(char *)((longlong)param_3 + 0x2d))) ||
       (*param_2 - 9U < 8 != *param_3 - 9U < 8)))) ||
     (((iVar11 = param_2[3], iVar11 != param_3[3] || (param_2[4] != param_3[4])) ||
      (param_2[5] != param_3[5])))) {
    FUN_14029dca0(
                 "seTexture::CombineRGBandA(): RGB and Alpha textures must have 3 and 1 channel, equal bit depth and equal dimensions\n"
                 );
    return 0;
  }
  param_1[3] = iVar11;
  iVar5 = param_2[4];
  param_1[4] = iVar5;
  iVar6 = param_2[5];
  param_1[5] = iVar6;
  uVar16 = iVar11 * iVar6 * iVar5;
  if (*param_2 - 9U < 8) {
    if (*(char *)((longlong)param_2 + 0x2d) == '\x02') {
      *param_1 = 0xc;
      FUN_1402e4030(param_1);
      *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
      lVar10 = FUN_1402e6910(param_1,0,1);
      *(longlong *)(param_1 + 6) = lVar10;
      if (lVar10 != 0) {
        FUN_1402e5a30(param_1 + 0x22);
      }
      lVar10 = *(longlong *)(param_1 + 0x28);
      lVar18 = *(longlong *)(param_2 + 0x28);
      if (0 < (int)uVar16) {
        lVar12 = 0;
        uVar14 = (ulonglong)uVar16;
        lVar17 = 0;
        puVar21 = *(undefined2 **)(param_3 + 0x28);
        do {
          lVar7 = lVar12 * 2;
          lVar12 = lVar12 + 3;
          *(undefined2 *)(lVar10 + lVar17 * 2) = *(undefined2 *)(lVar7 + lVar18);
          lVar17 = lVar17 + 4;
          *(undefined2 *)(lVar10 + -6 + lVar17 * 2) = *(undefined2 *)(lVar7 + 2 + lVar18);
          *(undefined2 *)(lVar10 + -4 + lVar17 * 2) = *(undefined2 *)(lVar18 + 4 + lVar7);
          *(undefined2 *)(lVar10 + -2 + lVar17 * 2) = *puVar21;
          uVar14 = uVar14 - 1;
          puVar21 = puVar21 + 1;
        } while (uVar14 != 0);
        return 1;
      }
    }
    else {
      *param_1 = 0x10;
      FUN_1402e4030(param_1);
      *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
      lVar10 = FUN_1402e6910(param_1,0,1);
      *(longlong *)(param_1 + 6) = lVar10;
      if (lVar10 != 0) {
        FUN_1402e5a30(param_1 + 0x22);
      }
      lVar17 = *(longlong *)(param_1 + 0x28);
      iVar11 = 0;
      lVar7 = *(longlong *)(param_2 + 0x28);
      lVar10 = 0;
      lVar8 = *(longlong *)(param_3 + 0x28);
      lVar18 = 0;
      lVar12 = 0;
      if (3 < (int)uVar16) {
        uVar9 = (uVar16 - 4 >> 2) + 1;
        uVar14 = (ulonglong)uVar9;
        iVar11 = uVar9 * 4;
        lVar12 = (ulonglong)uVar9 * 4;
        puVar15 = (undefined4 *)(lVar8 + 8);
        do {
          lVar3 = lVar7 + lVar10 * 4;
          *(undefined4 *)(lVar17 + lVar18 * 4) = *(undefined4 *)(lVar7 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 4 + lVar18 * 4) = *(undefined4 *)(lVar7 + 4 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 8 + lVar18 * 4) = *(undefined4 *)(lVar7 + 8 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0xc + lVar18 * 4) = puVar15[-2];
          *(undefined4 *)(lVar17 + 0x10 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0xc + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x14 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x10 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x18 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x14 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x1c + lVar18 * 4) = puVar15[-1];
          *(undefined4 *)(lVar17 + 0x20 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x18 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x24 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x1c + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x28 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x20 + lVar10 * 4);
          *(undefined4 *)(lVar17 + 0x2c + lVar18 * 4) = *puVar15;
          lVar4 = lVar10 * 4;
          lVar10 = lVar10 + 0xc;
          *(undefined4 *)(lVar17 + 0x30 + lVar18 * 4) = *(undefined4 *)(lVar7 + 0x24 + lVar4);
          *(undefined4 *)(lVar17 + 0x34 + lVar18 * 4) = *(undefined4 *)(lVar3 + 0x28);
          *(undefined4 *)(lVar17 + 0x38 + lVar18 * 4) = *(undefined4 *)(lVar3 + 0x2c);
          *(undefined4 *)(lVar17 + 0x3c + lVar18 * 4) = puVar15[1];
          lVar18 = lVar18 + 0x10;
          uVar14 = uVar14 - 1;
          puVar15 = puVar15 + 4;
        } while (uVar14 != 0);
      }
      if (iVar11 < (int)uVar16) {
        uVar14 = (ulonglong)(uVar16 - iVar11);
        puVar15 = (undefined4 *)(lVar8 + lVar12 * 4);
        do {
          lVar12 = lVar10 * 4;
          lVar10 = lVar10 + 3;
          *(undefined4 *)(lVar17 + lVar18 * 4) = *(undefined4 *)(lVar12 + lVar7);
          lVar18 = lVar18 + 4;
          *(undefined4 *)(lVar17 + -0xc + lVar18 * 4) = *(undefined4 *)(lVar12 + 4 + lVar7);
          *(undefined4 *)(lVar17 + -8 + lVar18 * 4) = *(undefined4 *)(lVar7 + 8 + lVar12);
          *(undefined4 *)(lVar17 + -4 + lVar18 * 4) = *puVar15;
          uVar14 = uVar14 - 1;
          puVar15 = puVar15 + 1;
        } while (uVar14 != 0);
      }
    }
  }
  else if (*(char *)((longlong)param_2 + 0x2d) == '\x01') {
    *param_1 = 4;
    FUN_1402e4030(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
    lVar10 = FUN_1402e6910(param_1,0,1);
    *(longlong *)(param_1 + 6) = lVar10;
    if (lVar10 != 0) {
      FUN_1402e5a30(param_1 + 0x22,lVar10);
    }
    puVar19 = *(undefined1 **)(param_2 + 0x28);
    if (0 < (int)uVar16) {
      uVar14 = (ulonglong)uVar16;
      puVar13 = *(undefined1 **)(param_1 + 0x28);
      puVar20 = *(undefined1 **)(param_3 + 0x28);
      do {
        puVar1 = puVar19 + 2;
        *puVar13 = *puVar19;
        puVar2 = puVar19 + 1;
        puVar19 = puVar19 + 3;
        puVar13[1] = *puVar2;
        puVar13[2] = *puVar1;
        puVar13[3] = *puVar20;
        uVar14 = uVar14 - 1;
        puVar13 = puVar13 + 4;
        puVar20 = puVar20 + 1;
      } while (uVar14 != 0);
      return 1;
    }
  }
  else {
    *param_1 = 8;
    FUN_1402e4030(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
    lVar10 = FUN_1402e6910(param_1,0,1);
    *(longlong *)(param_1 + 6) = lVar10;
    if (lVar10 != 0) {
      FUN_1402e5a30(param_1 + 0x22);
    }
    lVar10 = *(longlong *)(param_1 + 0x28);
    lVar18 = *(longlong *)(param_2 + 0x28);
    if (0 < (int)uVar16) {
      lVar12 = 0;
      uVar14 = (ulonglong)uVar16;
      lVar17 = 0;
      puVar21 = *(undefined2 **)(param_3 + 0x28);
      do {
        lVar7 = lVar12 * 2;
        lVar12 = lVar12 + 3;
        *(undefined2 *)(lVar10 + lVar17 * 2) = *(undefined2 *)(lVar7 + lVar18);
        lVar17 = lVar17 + 4;
        *(undefined2 *)(lVar10 + -6 + lVar17 * 2) = *(undefined2 *)(lVar7 + 2 + lVar18);
        *(undefined2 *)(lVar10 + -4 + lVar17 * 2) = *(undefined2 *)(lVar18 + 4 + lVar7);
        *(undefined2 *)(lVar10 + -2 + lVar17 * 2) = *puVar21;
        uVar14 = uVar14 - 1;
        puVar21 = puVar21 + 1;
      } while (uVar14 != 0);
      return 1;
    }
  }
  return 1;
}



/* 1402e6590  FUN_1402e6590  size=887 */

/* [analysis] opengl-renderer; 887 bytes, 203 instrs, 26 branches; api: glPixelStorei
   (OPENGL32.DLL), glGenTextures (OPENGL32.DLL); text: "seTexture::CreateTexture2DArray"; callers:
   11, callees: 5 */

void FUN_1402e6590(int *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong local_res8;
  uint local_res18;
  
  param_1[2] = param_2 | 0x80000000;
  glPixelStorei(0xcf5,4);
  glGenTextures(1,param_1 + 1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,param_1[1]);
  uVar8 = param_1[2];
  local_res18 = uVar8 & 0x2000;
  if ((uVar8 & 0x2000) == 0) {
    local_res8 = *(longlong *)(param_1 + 0x28);
  }
  else {
    local_res8 = 0;
  }
  FUN_1402e3130(param_1,uVar8,0);
  uVar2 = param_1[2];
  iVar5 = param_1[3];
  iVar7 = param_1[4];
  bVar1 = *(byte *)((longlong)param_1 + 0x2f);
  if (((bVar1 == 0) || ((uVar8 & 0x2000) != 0)) || ((uVar2 & 8) != 0)) {
    uVar8 = 1;
  }
  else {
    uVar8 = (uint)bVar1;
  }
  lVar9 = 0;
  if ((uVar2 >> 0x11 & 1) == 0) {
    iVar6 = 0;
    if (uVar8 != 0) {
      do {
        lVar4 = FUN_1402e6910(param_1,iVar6,1);
        if (*param_1 < 0x11) {
          (*DAT_1408016e0)();
        }
        else {
          (*DAT_140801778)(0x8c1a,iVar6,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                           iVar5,iVar7,param_1[5],0,(int)lVar4,local_res8 + lVar9);
        }
        iVar5 = iVar5 >> 1;
        lVar9 = lVar9 + lVar4;
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        iVar7 = iVar7 >> 1;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar8);
    }
  }
  else if ((uVar2 >> 0x12 & 1) == 0) {
    (*DAT_140800f60)(0x8c1a,(uint)bVar1,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                     iVar5,iVar7,param_1[5]);
  }
  else {
    iVar6 = 0;
    if (uVar8 != 0) {
      do {
        uVar3 = FUN_1402e6910(param_1,iVar6,1);
        if (*param_1 < 0x11) {
          (*DAT_1408016e0)();
        }
        else {
          (*DAT_140801778)(0x8c1a,iVar6,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                           iVar5,iVar7,param_1[5],0,uVar3,0);
        }
        iVar5 = iVar5 >> 1;
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        iVar7 = iVar7 >> 1;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar8);
    }
  }
  FUN_14030fb00(L"seTexture::CreateTexture2DArray");
  if (((local_res18 == 0) && ((*(byte *)(param_1 + 2) & 8) == 0)) &&
     (*(char *)((longlong)param_1 + 0x2f) == '\0')) {
    FUN_1402fa660(&DAT_140e60b40,param_1,0xffffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402e6900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
  return;
}



/* 1402e6910  FUN_1402e6910  size=529 */

/* [analysis] engine; 529 bytes, 124 instrs, 12 branches; callers: 76, callees: 0 */

ulonglong FUN_1402e6910(int *param_1,byte param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  bool bVar11;
  int aiStack_ec [17];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  int local_88 [24];
  
  iVar1 = param_1[2];
  uVar9 = (ulonglong)((uint)param_1[3] >> (param_2 & 0x3f));
  uVar5 = (ulonglong)((uint)param_1[4] >> (param_2 & 0x3f));
  uVar3 = 1;
  if (-1 < iVar1) {
    uVar3 = param_1[5];
  }
  iVar2 = *param_1;
  uVar8 = (ulonglong)(uVar3 >> (param_2 & 0x3f));
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  iVar10 = 0;
  lVar7 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    if (iVar2 - 0x11U < 6) {
      lVar4 = (uVar5 + 3 >> 2) * (uVar9 + 3 >> 2);
    }
    else {
      lVar4 = uVar8 * uVar5 * uVar9;
    }
    uVar6 = uVar5 >> 1;
    lVar7 = lVar7 + lVar4;
    uVar8 = uVar8 >> 1;
    uVar5 = uVar9 >> 1;
    if (uVar8 + uVar6 + uVar5 == 0) break;
    bVar11 = 1 < uVar9;
    uVar9 = 1;
    if (bVar11) {
      uVar9 = uVar5;
    }
    uVar5 = 1;
    if (uVar6 != 0) {
      uVar5 = uVar6;
    }
    if (uVar8 == 0) {
      uVar8 = 1;
    }
  }
  if (iVar2 - 0x11U < 6) {
    local_98 = 0x10;
    local_94 = 0x10;
    local_a8 = 0x1000000008;
    uStack_a0 = 0x800000008;
    if (0x10 < iVar2) {
      iVar10 = aiStack_ec[iVar2];
    }
    uVar5 = lVar7 * iVar10;
  }
  else {
    local_88[0] = 0;
    local_88[1] = 8;
    local_88[2] = 0x10;
    local_88[3] = 0x18;
    local_88[8] = 0x40;
    local_88[9] = 0x10;
    local_88[10] = 0x20;
    local_88[0xb] = 0x30;
    local_88[4] = 0x20;
    local_88[5] = 0x10;
    local_88[6] = 0x20;
    local_88[7] = 0x30;
    local_88[0x10] = 0x80;
    local_88[0x11] = 4;
    local_88[0x12] = 8;
    local_88[0x13] = 4;
    local_88[0xc] = 0x40;
    local_88[0xd] = 0x20;
    local_88[0xe] = 0x40;
    local_88[0xf] = 0x60;
    local_88[0x14] = 4;
    local_88[0x15] = 8;
    local_88[0x16] = 8;
    uVar5 = (ulonglong)(lVar7 * local_88[iVar2]) >> 3;
  }
  if ((-1 < iVar1) && (param_1[5] == 0)) {
    uVar5 = uVar5 * 6;
  }
  if (iVar1 < 0) {
    return (uint)param_1[5] * uVar5;
  }
  return uVar5;
}



/* 1402e6b30  FUN_1402e6b30  size=89 */

/* [analysis] engine; 89 bytes, 30 instrs, 3 branches; callers: 14, callees: 0 */

int FUN_1402e6b30(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = 0;
  if (-1 < *(int *)(param_1 + 8)) {
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  uVar4 = *(uint *)(param_1 + 0x10) >> 1;
  iVar5 = 1;
  uVar1 = uVar1 >> 1;
  uVar3 = *(uint *)(param_1 + 0xc) >> 1;
  iVar2 = uVar1 + uVar4 + uVar3;
  while (iVar2 != 0) {
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    uVar4 = uVar4 >> 1;
    uVar1 = uVar1 >> 1;
    iVar5 = iVar5 + 1;
    uVar3 = uVar3 >> 1;
    iVar2 = uVar1 + uVar4 + uVar3;
  }
  return iVar5;
}



/* 1402e6b90  FUN_1402e6b90  size=84 */

/* [analysis] engine; 84 bytes, 21 instrs, 1 branches; callers: 3, callees: 2 */

void FUN_1402e6b90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = 1;
  *param_1 = param_4;
  FUN_1402e4030();
  iVar2 = FUN_1402e6b30(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_1402e6b30(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2f) = uVar1;
    *(undefined8 *)(param_1 + 6) = 0;
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  return;
}



/* 1402e6bf0  FUN_1402e6bf0  size=43 */

/* [analysis] engine; 43 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e6bf0(longlong param_1,undefined8 param_2)

{
  FUN_1402e57d0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0xa0) = param_2;
  return;
}



/* 1402e6c30  FUN_1402e6c30  size=83 */

/* [analysis] opengl-renderer; 83 bytes, 19 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 22, callees: 2 */

void FUN_1402e6c30(longlong param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    glDeleteTextures(1,param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  FUN_1402e58f0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_1402e4210(param_1);
  return;
}



/* 1402e6c90  FUN_1402e6c90  size=61 */

/* [analysis] engine; 61 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1402e6c90(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_14001b7b0(param_1 + 0x40);
  if (*(longlong *)(param_1 + 0x30) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 1402e6ce0  FUN_1402e6ce0  size=459 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 459 bytes, 88 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 89, callees: 0 */

undefined8 * FUN_1402e6ce0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  param_1[6] = 0;
  *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x3c) = *(byte *)((longlong)param_1 + 0x3c) & 0xfe;
  puVar2 = param_1 + 8;
  *puVar2 = 0;
  param_1[9] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)puVar2 = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 1;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[10] = 0;
  if (0xf < (ulonglong)param_1[0xb]) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  if (param_1[6] != 0) {
    (*DAT_140800db8)();
    param_1[6] = 0;
  }
  *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) & 0xc8000000;
  *(uint *)(param_1 + 7) = *(uint *)(param_1 + 7) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x3c) = *(byte *)((longlong)param_1 + 0x3c) & 0xfe;
  lVar1 = param_1[0x11];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
    *(longlong *)(lVar1 + 0x21020) = DAT_1407fbf28;
    DAT_1407fbf48 = DAT_1407fbf48 + -1;
    _DAT_1407fbf58 = _DAT_1407fbf58 - DAT_1407fbf30;
    DAT_1407fbf28 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbf60);
  }
  lVar1 = param_1[0x12];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
    *(longlong *)(lVar1 + 0x42040) = DAT_1407fbf98;
    DAT_1407fbfb8 = DAT_1407fbfb8 + -1;
    _DAT_1407fbfc8 = _DAT_1407fbfc8 - DAT_1407fbfa0;
    DAT_1407fbf98 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbfd0);
  }
  lVar1 = param_1[0x13];
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
    *(longlong *)(lVar1 + 0x49da40) = DAT_1407fc008;
    DAT_1407fc028 = DAT_1407fc028 + -1;
    _DAT_1407fc038 = _DAT_1407fc038 - DAT_1407fc010;
    DAT_1407fc008 = lVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc040);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}



/* 1402e6ef0  FUN_1402e6ef0  size=875 */

/* [analysis] opengl-renderer; 875 bytes, 207 instrs, 30 branches; api: glPixelStorei
   (OPENGL32.DLL), glGenTextures (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL); text:
   "seTexture::CreateGLTexture2D(): nullptr pointer is not allowed in the ..."
   "seTexture::CreateTexture2D"; callers: 34, callees: 7 */

void FUN_1402e6ef0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  uint local_res18;
  
  param_1[2] = param_2;
  glPixelStorei(0xcf5,1);
  if (param_1[1] == 0) {
    glGenTextures(1,param_1 + 1);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_1[1]);
  uVar5 = param_1[2] & 0x2000;
  if ((uVar5 == 0) || (*param_1 - 0x11U < 6)) {
    lVar9 = *(longlong *)(param_1 + 0x28);
  }
  else {
    lVar9 = 0;
  }
  FUN_1402e3690(param_1,param_1[2],0);
  uVar1 = param_1[2];
  lVar8 = 0;
  if ((uVar1 >> 0x11 & 1) == 0) {
    if (((*(byte *)((longlong)param_1 + 0x2f) == 0) || (uVar5 != 0)) || ((uVar1 & 8) != 0)) {
      iVar7 = param_1[3];
      iVar10 = 0;
      iVar6 = param_1[4];
      local_res18 = 1;
    }
    else {
      iVar7 = param_1[3];
      iVar6 = param_1[4];
      local_res18 = (uint)*(byte *)((longlong)param_1 + 0x2f);
      if (local_res18 == 0) goto LAB_1402e71cb;
      iVar10 = 0;
    }
    do {
      lVar4 = FUN_1402e6910(param_1,iVar10,1);
      if (*param_1 < 0x11) {
        glTexImage2D();
      }
      else {
        (*DAT_140801768)(0xde1,iVar10,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),iVar7
                         ,iVar6,0,(int)lVar4,lVar9 + lVar8);
      }
      lVar8 = lVar8 + lVar4;
      iVar7 = iVar7 >> 1;
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      iVar6 = iVar6 >> 1;
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_res18);
  }
  else {
    if ((*(byte *)((longlong)param_1 + 0x2f) == 0) ||
       (uVar2 = (uint)*(byte *)((longlong)param_1 + 0x2f), (uVar1 & 8) != 0)) {
      uVar2 = 1;
    }
    if (*param_1 < 0x11) {
      (*DAT_140800f48)(0xde1,uVar2,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                       param_1[3],param_1[4]);
    }
    else {
      if (lVar9 == 0) {
        FUN_14029dca0(
                     "seTexture::CreateGLTexture2D(): nullptr pointer is not allowed in the glCompressedTexImage2D()\n"
                     );
      }
      iVar7 = param_1[3];
      iVar10 = 0;
      iVar6 = param_1[4];
      if (uVar2 != 0) {
        do {
          uVar3 = FUN_1402e6910(param_1,iVar10,1);
          (*DAT_140801768)(0xde1,iVar10,*(undefined4 *)(&DAT_140677b30 + (longlong)*param_1 * 4),
                           iVar7,iVar6,0,uVar3,lVar9);
          iVar7 = iVar7 >> 1;
          if (iVar7 < 1) {
            iVar7 = 1;
          }
          iVar6 = iVar6 >> 1;
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar2);
      }
    }
  }
LAB_1402e71cb:
  FUN_14030fb00(L"seTexture::CreateTexture2D");
  if (((uVar5 == 0) && ((param_1[2] & 0x20008U) == 0)) &&
     (*(char *)((longlong)param_1 + 0x2f) == '\0')) {
    FUN_1402fa660(&DAT_140e60b40,param_1,0xffffffff);
  }
  if ((param_1[2] & 0x1000U) != 0) {
    FUN_1402fa850();
  }
                    /* WARNING: Could not recover jumptable at 0x0001402e7254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  return;
}



/* 1402e7270  FUN_1402e7270  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e7270(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* 1402e72a0  FUN_1402e72a0  size=56 */

/* [analysis] opengl-renderer; 56 bytes, 15 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_1402e72a0(longlong param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    glDeleteTextures(1,param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  return;
}



/* 1402e72e0  FUN_1402e72e0  size=474 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 474 bytes, 109 instrs, 9 branches; api: FUN_14014aa00; text:
   "==================================== " "Max    textures: %d " "Cached textures: %d " "Used VRAM:
   %f Mb " "Used  RAM: %f Mb " "NONE   "; callers: 0, callees: 5 */

void FUN_1402e72e0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auStackY_88 [32];
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14029d890("====================================\n");
  FUN_14029d890("Max    textures: %d\n",DAT_1407ecb40);
  FUN_14029d890("Cached textures: %d\n",DAT_1407ecb44);
  FUN_14029d890("Used VRAM: %f Mb\n",(double)((float)DAT_1407ecb20 * 9.536743e-07));
  FUN_14029d890("Used  RAM: %f Mb\n",(double)((float)DAT_1407ecb28 * 9.536743e-07));
  lVar1 = DAT_1407ecb60;
  do {
    if (lVar1 == 0) {
      FUN_14029d890("====================================\n");
      return;
    }
    FUN_1402e5640(lVar1);
    puVar2 = (undefined8 *)FUN_1405d2190(lVar1 + 0x30,local_48);
    if (0xf < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_14029d890("%s\t%s\t%d x %d\t%f Mb\t\"%s\"\n",puVar2);
    if (0xf < local_30) {
      if ((0xfff < local_30 + 1) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar1 = *(longlong *)(lVar1 + 0x68);
  } while( true );
}



/* 1402e74d0  FUN_1402e74d0  size=37 */

/* [analysis] engine; 37 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402e74d0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_1402e7500(param_1,param_2,*param_3,param_3[1],param_3[2],param_3[3]);
  return;
}



/* 1402e7500  FUN_1402e7500  size=563 */

/* [analysis] engine; 563 bytes, 151 instrs, 23 branches; text: "seTextureCache::CopySubTexture():
   Texture layer number is out of range..." "seTextureCache::CopySubTexture(): Source and
   destination textures are ..." "seTextureCache::CopySubTexture(): Source texture has no pixel data
   " "seTextureCache::CopySubTexture(): Destination texture has no pixel dat..."
   "seTextureCache::CopySubTexture(): Texture coordinates are out of range..."; callers: 6, callees:
   8 */

ulonglong FUN_1402e7500(int *param_1,int *param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  
  iVar8 = *param_2;
  uVar6 = (ulonglong)param_6;
  param_1[4] = param_6;
  param_1[3] = param_5;
  param_1[5] = 1;
  *param_1 = iVar8;
  FUN_1402e4030();
  *(undefined1 *)((longlong)param_1 + 0x2f) = 0;
  lVar5 = FUN_1402e6910(param_1,0,1);
  *(longlong *)(param_1 + 6) = lVar5;
  if (lVar5 != 0) {
    FUN_1402e5a30(param_1 + 0x22,lVar5);
  }
  if (((((param_3 < 0) || (param_4 < 0)) || ((uint)param_2[3] < param_3 + param_5)) ||
      (((uint)param_2[4] < param_4 + param_6 || (uVar2 = param_1[3], uVar2 < param_5)))) ||
     ((uint)param_1[4] < param_6)) {
    pcVar7 = "seTextureCache::CopySubTexture(): Texture coordinates are out of range\n";
  }
  else if (param_1[5] == 0) {
    pcVar7 = "seTextureCache::CopySubTexture(): Texture layer number is out of range\n";
  }
  else if (*param_2 == *param_1) {
    lVar5 = *(longlong *)(param_1 + 0x28);
    if (*(longlong *)(param_2 + 0x28) == 0) {
      pcVar7 = "seTextureCache::CopySubTexture(): Source texture has no pixel data\n";
    }
    else {
      if (lVar5 != 0) {
        iVar8 = (uint)*(byte *)((longlong)param_2 + 0x2e) * param_2[3];
        bVar1 = *(byte *)((longlong)param_1 + 0x2e);
        lVar9 = *(longlong *)(param_2 + 0x28) +
                (longlong)
                (int)(iVar8 * param_4 + (uint)*(byte *)((longlong)param_2 + 0x2e) * param_3);
        if (0 < (int)param_6) {
          do {
            FUN_1405f3b80(lVar5,lVar9,(longlong)(int)(bVar1 * param_5));
            lVar9 = lVar9 + iVar8;
            lVar5 = lVar5 + (int)(bVar1 * uVar2);
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        FUN_1402e6ef0(param_1);
        FUN_1402e58f0(param_1 + 0x22);
        param_1[6] = 0;
        param_1[7] = 0;
        lVar5 = FUN_1402e5640(param_1);
        uVar3 = *(ulonglong *)(param_1 + 6);
        *(longlong *)(param_1 + 8) = lVar5;
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = uVar3 % (ulonglong)DAT_140e63050;
          if (uVar6 == 0) {
            uVar6 = uVar3;
          }
          else {
            uVar6 = (DAT_140e63050 - uVar6) + uVar3;
          }
        }
        *(ulonglong *)(param_1 + 6) = uVar6;
        if (((param_5 & param_5 - 1) != 0) ||
           (uVar6 = (ulonglong)(param_6 - 1), (param_6 & param_6 - 1) != 0)) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = lVar5 * 4;
          uVar6 = SUB168(ZEXT816(0xaaaaaaaaaaaaaaab) * auVar4,0);
          *(ulonglong *)(param_1 + 8) = (ulonglong)(lVar5 * 4) / 3;
        }
        param_1[0xe] = param_1[0xe] & 0xffffff63;
        param_1[0xe] = param_1[0xe] | 3;
        *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe;
        return CONCAT71((int7)(uVar6 >> 8),1);
      }
      pcVar7 = "seTextureCache::CopySubTexture(): Destination texture has no pixel data\n";
    }
  }
  else {
    pcVar7 = 
    "seTextureCache::CopySubTexture(): Source and destination textures are of different formats\n";
  }
  uVar6 = FUN_14029dca0(pcVar7);
  return uVar6 & 0xffffffffffffff00;
}



/* 1402e7740  FUN_1402e7740  size=28 */

/* [analysis] engine; 28 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

undefined1 FUN_1402e7740(longlong param_1)

{
  FUN_1401856d0(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                *(undefined4 *)(param_1 + 0x50));
  return 1;
}



/* 1402e7770  FUN_1402e7770  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined1 FUN_1402e7770(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x70);
  cVar2 = FUN_1402e5010(lVar1,param_1 + 0x118);
  if (cVar2 == '\0') {
    *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xf8000004 | 4;
    return 0;
  }
  *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xf8002000 | 0x2000;
  return 1;
}



/* 1402e77c0  FUN_1402e77c0  size=448 */

/* [analysis] engine; 448 bytes, 130 instrs, 21 branches; text: "seTextureCache::DeleteTexture"
   "seTextureCache::FinalizeTexture(): Unsupported texture type "; callers: 2, callees: 14 */

ulonglong FUN_1402e77c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  bool bVar7;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  if ((*(uint *)(lVar1 + 0x38) & 4) != 0) {
    *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xf8000010 | 0x10;
    FUN_1402e8210(param_1,*(undefined4 *)(lVar1 + 0x20),*(undefined4 *)(lVar1 + 0x18));
    FUN_1402e7ff0(param_1,lVar1);
    FUN_1402e6c30(lVar1);
    uVar4 = FUN_14030fb00(L"seTextureCache::DeleteTexture");
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = *(uint *)(param_2 + 0x4c);
  if ((uVar3 & 4) != 0) {
    FUN_1402fa550(&DAT_140e60b40,lVar1,*(undefined4 *)(param_2 + 0x68),uVar3);
    goto LAB_1402e78b1;
  }
  if (-1 < *(int *)(lVar1 + 8)) {
    bVar6 = *(int *)(lVar1 + 0x14) == 0;
    bVar7 = false;
    if (*(int *)(lVar1 + 0x14) == 1) {
      if (*(int *)(lVar1 + 0x10) == 1) {
        FUN_1402e4ab0(lVar1);
        goto LAB_1402e78b1;
      }
      bVar6 = *(int *)(lVar1 + 0x14) == 0;
      bVar7 = false;
      if (*(int *)(lVar1 + 0x14) == 1) {
        if (1 < *(uint *)(lVar1 + 0x10)) {
          FUN_1402e6ef0(lVar1);
          goto LAB_1402e78b1;
        }
        bVar6 = *(int *)(lVar1 + 0x14) == 0;
        bVar7 = *(int *)(lVar1 + 0x14) == 1;
      }
    }
    if (!bVar6 && !bVar7) {
      FUN_1402e3b50(lVar1);
      goto LAB_1402e78b1;
    }
    if (*(int *)(lVar1 + 0x14) == 0) {
      FUN_1402e46d0(lVar1);
      goto LAB_1402e78b1;
    }
  }
  FUN_14029dca0("seTextureCache::FinalizeTexture(): Unsupported texture type\n");
LAB_1402e78b1:
  if ((uVar3 >> 0x10 & 1) == 0) {
    FUN_1402e58f0(lVar1 + 0x88);
    *(undefined8 *)(lVar1 + 0x18) = 0;
  }
  uVar5 = FUN_1402e5640(lVar1);
  uVar2 = *(ulonglong *)(lVar1 + 0x18);
  *(ulonglong *)(lVar1 + 0x20) = uVar5;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar2 % (ulonglong)DAT_140e63050;
    if (uVar4 == 0) {
      uVar4 = uVar2;
    }
    else {
      uVar4 = (DAT_140e63050 - uVar4) + uVar2;
    }
  }
  *(ulonglong *)(lVar1 + 0x18) = uVar4;
  if (((*(uint *)(lVar1 + 0xc) & *(uint *)(lVar1 + 0xc) - 1) != 0) ||
     ((*(uint *)(lVar1 + 0x10) & *(uint *)(lVar1 + 0x10) - 1) != 0)) {
    uVar5 = (uVar5 * 4) / 3;
    *(ulonglong *)(lVar1 + 0x20) = uVar5;
    uVar5 = uVar5 & 0xffffffff;
  }
  if ((uVar3 & 0x20) == 0) {
    FUN_1402e82b0(param_1,uVar5 & 0xffffffff,uVar4 & 0xffffffff);
    FUN_1402e7df0(param_1,lVar1);
  }
  uVar3 = *(uint *)(lVar1 + 0x38) & 0xffffff63;
  *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) & 0xfe;
  *(uint *)(lVar1 + 0x38) = uVar3 | 3;
  return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
}



/* 1402e7990  FUN_1402e7990  size=232 */

/* [analysis] engine; 232 bytes, 62 instrs, 8 branches; callers: 2, callees: 5 */

ulonglong FUN_1402e7990(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  uVar4 = FUN_1402e5f10(lVar1,param_2 + 0x118);
  if ((char)uVar4 == '\0') {
    *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xf8000004;
    *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) | 4;
    return uVar4;
  }
  bVar2 = 1;
  if ((*(uint *)(param_2 + 0x4c) & 0x200) == 0) {
    if ((DAT_141a08730 == 2) && (DAT_141a07720 == '\0')) {
      bVar2 = FUN_1405d2a80(&DAT_141a07500,2,param_2);
    }
    else {
      bVar2 = FUN_1402e77c0(param_1,param_2);
    }
    if (bVar2 == 0) {
      uVar3 = *(uint *)(lVar1 + 0x38) & 0xf8000004 | 4;
      goto LAB_1402e7a5c;
    }
  }
  else {
    FUN_1402e82b0(param_1,*(undefined4 *)(lVar1 + 0x20),*(undefined4 *)(lVar1 + 0x18));
    FUN_1402e7df0(param_1,lVar1);
  }
  *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xffffff63;
  *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) & 0xfe;
  uVar3 = *(uint *)(lVar1 + 0x38) | 1;
LAB_1402e7a5c:
  *(uint *)(lVar1 + 0x38) = uVar3;
  return (ulonglong)bVar2;
}



/* 1402e7a80  FUN_1402e7a80  size=479 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 479 bytes, 111 instrs, 17 branches; text: "seTextureCache::CacheTexture(): No
   file name specified! " "seTextureCache::CacheTexture(): Cache overflow "; callers: 11, callees:
   13 */

longlong FUN_1402e7a80(undefined8 param_1,undefined8 *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [76];
  uint local_16c;
  undefined4 local_150;
  longlong local_148;
  undefined8 local_a0 [4];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_1d8;
  if (param_2[2] == 0) {
    FUN_14029dca0("seTextureCache::CacheTexture(): No file name specified!\n");
    return 0;
  }
  lVar2 = FUN_1402e7c70(&DAT_1407ecb20);
  if (lVar2 == 0) {
    lVar2 = FUN_1402e8120(&DAT_1407ecb20);
    if (lVar2 == 0) {
      if (((DAT_1407ecb78 == 0) || ((*(byte *)(DAT_1407ecb78 + 0x38) & 0x28) != 0)) ||
         (*(int *)(DAT_1407ecb78 + 0x28) == DAT_140855110)) {
LAB_1402e7b3a:
        FUN_14029dca0("seTextureCache::CacheTexture(): Cache overflow\n");
        return 0;
      }
      FUN_1402e7d50(&DAT_1407ecb20);
      lVar2 = FUN_1402e8120(&DAT_1407ecb20);
      if (lVar2 == 0) goto LAB_1402e7b3a;
    }
    *(uint *)(lVar2 + 0x38) = *(uint *)(lVar2 + 0x38) & 0xf8000008;
    *(uint *)(lVar2 + 0x38) = *(uint *)(lVar2 + 0x38) | 8;
    if ((undefined8 *)(lVar2 + 0x40) != param_2) {
      puVar3 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      FUN_140019160((undefined8 *)(lVar2 + 0x40),puVar3,param_2[2]);
    }
    *(uint *)(lVar2 + 8) = param_3;
    FUN_1405d2920(local_1b8);
    local_148 = lVar2;
    if (local_a0 != param_2) {
      puVar3 = param_2 + 2;
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140019160(local_a0,param_2,*puVar3);
    }
    local_16c = param_3;
    local_150 = param_4;
    if ((param_3 >> 0xe & 1) == 0) {
      cVar1 = FUN_1405d2a80(&DAT_141a07500,1,local_1b8);
      if (cVar1 == '\0') {
        FUN_1405d27b0(lVar2 + 0x30);
        FUN_1402e7ff0(&DAT_1407ecb20,lVar2);
        lVar2 = 0;
      }
    }
    else {
      FUN_1402e7990(&DAT_1407ecb20,local_1b8);
    }
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    FUN_14001b7b0(local_a0);
  }
  else {
    FUN_1402e7df0(&DAT_1407ecb20,lVar2);
  }
  return lVar2;
}



/* 1402e7c70  FUN_1402e7c70  size=202 */

/* [analysis] engine; 202 bytes, 56 instrs, 11 branches; callers: 2, callees: 4 */

longlong FUN_1402e7c70(longlong param_1,undefined8 *param_2,int param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  longlong lVar2;
  
  iVar1 = FUN_1400a2d40(param_1 + 0x60);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0xac) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  for (lVar2 = *(longlong *)(param_1 + 0x40); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x68)) {
    if ((*(uint *)(lVar2 + 0x38) & 0x7ffffff) != 0) {
      _Buf1 = (undefined8 *)(lVar2 + 0x40);
      _Buf2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = *(size_t *)(lVar2 + 0x50);
      if (0xf < *(ulonglong *)(lVar2 + 0x58)) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((_Size == param_2[2]) &&
         (((_Size == 0 || (iVar1 = memcmp(_Buf1,_Buf2,_Size), iVar1 == 0)) &&
          (*(int *)(lVar2 + 8) == param_3)))) goto LAB_1402e7cff;
    }
  }
  lVar2 = 0;
LAB_1402e7cff:
  FUN_1400a2d48(param_1 + 0x60);
  return lVar2;
}



/* 1402e7d50  FUN_1402e7d50  size=104 */

/* [analysis] engine; 104 bytes, 29 instrs, 1 branches; text: "seTextureCache::DeleteTexture";
   callers: 1, callees: 4 */

undefined8 FUN_1402e7d50(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    return 1;
  }
  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xf8000010;
  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x10;
  FUN_1402e8210(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x18));
  FUN_1402e7ff0(param_1,param_2);
  FUN_1402e6c30(param_2);
  FUN_14030fb00(L"seTextureCache::DeleteTexture");
  return 0;
}



/* 1402e7df0  FUN_1402e7df0  size=162 */

/* [analysis] engine; 162 bytes, 38 instrs, 4 branches; callers: 14, callees: 4 */

void FUN_1402e7df0(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_1400a2d40(param_1 + 0x60);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0xac) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  *(undefined4 *)(param_2 + 0x28) = DAT_140855110;
  if (*(longlong *)(param_1 + 0x50) != param_2) {
    FUN_1402e7ea0(param_1,param_2);
    *(undefined8 *)(param_2 + 0x78) = 0;
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_1 + 0x50);
    if (*(longlong *)(param_1 + 0x50) != 0) {
      *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x78) = param_2;
      *(longlong *)(param_1 + 0x50) = param_2;
    }
  }
  FUN_1400a2d48(param_1 + 0x60);
  return;
}



/* 1402e7ea0  FUN_1402e7ea0  size=94 */

/* [analysis] engine; 94 bytes, 26 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1402e7ea0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x80);
  lVar2 = *(longlong *)(param_2 + 0x78);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
      return;
    }
    *(undefined8 *)(lVar2 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x78);
    return;
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x80);
    return;
  }
  *(longlong *)(lVar1 + 0x78) = lVar2;
  *(undefined8 *)(*(longlong *)(param_2 + 0x78) + 0x80) = *(undefined8 *)(param_2 + 0x80);
  return;
}



/* 1402e7ff0  FUN_1402e7ff0  size=295 */

/* [analysis] engine; 295 bytes, 74 instrs, 14 branches; callers: 5, callees: 3 */

void FUN_1402e7ff0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = FUN_1400a2d40(param_1 + 0x60);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0xac) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  lVar1 = *(longlong *)(param_2 + 0x80);
  lVar2 = *(longlong *)(param_2 + 0x78);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
    else {
      *(undefined8 *)(lVar2 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x78);
    }
  }
  else if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x80);
  }
  else {
    *(longlong *)(lVar1 + 0x78) = lVar2;
    *(undefined8 *)(*(longlong *)(param_2 + 0x78) + 0x80) = *(undefined8 *)(param_2 + 0x80);
  }
  lVar1 = *(longlong *)(param_2 + 0x70);
  lVar2 = *(longlong *)(param_2 + 0x68);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
    else {
      *(undefined8 *)(lVar2 + 0x70) = 0;
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x68);
    }
  }
  else if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x70);
  }
  else {
    *(longlong *)(lVar1 + 0x68) = lVar2;
    *(undefined8 *)(*(longlong *)(param_2 + 0x68) + 0x70) = *(undefined8 *)(param_2 + 0x70);
  }
  *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_1 + 0x38);
  *(longlong *)(param_1 + 0x38) = param_2;
  LOCK();
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  UNLOCK();
  FUN_1400a2d48(param_1 + 0x60);
  return;
}



/* 1402e8120  FUN_1402e8120  size=227 */

/* [analysis] engine; 227 bytes, 56 instrs, 7 branches; callers: 2, callees: 3 */

longlong FUN_1402e8120(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_1400a2d40(param_1 + 0x60);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0xac) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  lVar3 = 0;
  if (lVar1 != 0) {
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar1 + 0x60);
    lVar3 = *(longlong *)(param_1 + 0x48);
    *(undefined8 *)(lVar1 + 0x68) = 0;
    if (lVar3 == 0) {
      *(undefined8 *)(lVar1 + 0x70) = 0;
      *(longlong *)(param_1 + 0x40) = lVar1;
    }
    else {
      *(undefined8 *)(lVar1 + 0x70) = *(undefined8 *)(param_1 + 0x48);
      *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x68) = lVar1;
    }
    *(longlong *)(param_1 + 0x48) = lVar1;
    lVar3 = *(longlong *)(param_1 + 0x50);
    *(undefined8 *)(lVar1 + 0x78) = 0;
    if (lVar3 == 0) {
      *(undefined8 *)(lVar1 + 0x80) = 0;
      *(longlong *)(param_1 + 0x58) = lVar1;
    }
    else {
      *(undefined8 *)(lVar1 + 0x80) = *(undefined8 *)(param_1 + 0x50);
      *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x78) = lVar1;
    }
    *(longlong *)(param_1 + 0x50) = lVar1;
    LOCK();
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    UNLOCK();
    lVar3 = lVar1;
  }
  FUN_1400a2d48(param_1 + 0x60);
  return lVar3;
}



/* 1402e8210  FUN_1402e8210  size=147 */

/* [analysis] engine; 147 bytes, 36 instrs, 4 branches; callers: 5, callees: 4 */

void FUN_1402e8210(longlong *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 != 0) || (param_3 != 0)) {
    iVar1 = FUN_1400a2d40(param_1 + 0x16);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)((longlong)param_1 + 0xfc) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    *param_1 = *param_1 - (ulonglong)param_2;
    param_1[1] = param_1[1] - (ulonglong)param_3;
    FUN_1400a2d48(param_1 + 0x16);
    FUN_14030bb00();
  }
  return;
}



/* 1402e82b0  FUN_1402e82b0  size=185 */

/* [analysis] win32-platform; 185 bytes, 43 instrs, 6 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 3 */

void FUN_1402e82b0(longlong *param_1,uint param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_3;
  uVar2 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    iVar1 = FUN_1400a2d40(param_1 + 0x16);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)((longlong)param_1 + 0xfc) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    *param_1 = *param_1 + uVar2;
    param_1[1] = param_1[1] + uVar3;
    FUN_1400a2d48(param_1 + 0x16);
    if ((uVar2 != 0) || (uVar3 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar2;
      DAT_140e63028 = DAT_140e63028 + uVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 1402e8380  FUN_1402e8380  size=238 */

/* [analysis] opengl-renderer; 238 bytes, 52 instrs, 7 branches; api: glDeleteTextures
   (OPENGL32.DLL); text: "Destroying textures " "seTextureCache::Destroy(): Memory leak detected!
   (%ill bytes) " "seTextureCache::Destroy(): Video memory leak detected! (%ill bytes) "; callers:
   0, callees: 6 */

void FUN_1402e8380(void)

{
  longlong lVar1;
  
  if (DAT_1407ecb48 != '\0') {
    FUN_14029dec0("Destroying textures\n");
    for (lVar1 = DAT_1407ecb70; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x80)) {
      FUN_1402e8210(&DAT_1407ecb20,*(undefined4 *)(lVar1 + 0x20),*(undefined4 *)(lVar1 + 0x18));
      if (*(int *)(lVar1 + 4) != 0) {
        glDeleteTextures(1,lVar1 + 4);
        *(undefined4 *)(lVar1 + 4) = 0;
        *(undefined1 *)(lVar1 + 0x2f) = 0;
      }
      FUN_1402e58f0(lVar1 + 0x88);
      *(undefined8 *)(lVar1 + 0x18) = 0;
      FUN_1402e4210(lVar1);
    }
    if (DAT_1407ecb28 != 0) {
      FUN_14029dfe0("seTextureCache::Destroy(): Memory leak detected! (%ill bytes)\n");
    }
    if (DAT_1407ecb20 != 0) {
      FUN_14029dfe0("seTextureCache::Destroy(): Video memory leak detected! (%ill bytes)\n");
    }
    if (DAT_1407ecb50 != 0) {
      FUN_1400480a0();
      DAT_1407ecb50 = 0;
    }
  }
  return;
}



/* 1402e8480  FUN_1402e8480  size=291 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 291 bytes, 66 instrs, 7 branches; text: "seTextureCache::Init(): Can't
   allocate memory for texture cache data "; callers: 0, callees: 3 */

void FUN_1402e8480(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = DAT_1407ecb40;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar6 = CONCAT44(0,DAT_1407ecb40);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    uVar2 = SUB168(ZEXT816(0xa8) * auVar1,0);
    if (SUB168(ZEXT816(0xa8) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = uVar2 + 8;
    if (0xfffffffffffffff7 < uVar2) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)FUN_1400ca748(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      puVar4 = (ulonglong *)0x0;
    }
    else {
      *puVar4 = uVar6;
      puVar4 = puVar4 + 1;
      _eh_vector_constructor_iterator_(puVar4,0xa8,(ulonglong)uVar5,FUN_1402e6ce0,FUN_1402e6c90);
    }
    DAT_1407ecb50 = puVar4;
    if (puVar4 == (ulonglong *)0x0) {
      FUN_14029dca0();
      DAT_1407ecb40 = 0;
    }
    uVar5 = 0;
    _DAT_1407ecb58 = DAT_1407ecb50;
    if (DAT_1407ecb40 != 1) {
      lVar3 = 0;
      do {
        uVar5 = uVar5 + 1;
        *(ulonglong **)(lVar3 + 0x60 + (longlong)DAT_1407ecb50) =
             DAT_1407ecb50 + (longlong)(int)uVar5 * 0x15;
        lVar3 = lVar3 + 0xa8;
      } while (uVar5 < DAT_1407ecb40 - 1);
    }
    DAT_1407ecb50[(ulonglong)(DAT_1407ecb40 - 1) * 0x15 + 0xc] = 0;
    DAT_1407ecb48 = 1;
  }
  return;
}



/* 1402e86d0  FUN_1402e86d0  size=262 */

/* [analysis] win32-platform; 262 bytes, 75 instrs, 16 branches; api: Sleep (KERNEL32.DLL); callers:
   6, callees: 4 */

longlong FUN_1402e86d0(longlong *param_1)

{
  byte bVar1;
  uint uVar2;
  size_t _Size;
  char cVar3;
  int iVar4;
  undefined8 *_Buf1;
  longlong lVar5;
  longlong *_Buf2;
  
  if ((int)param_1[1] == -2) {
LAB_1402e87bf:
    lVar5 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 6);
    lVar5 = *param_1;
    *(uint *)(param_1 + 6) = uVar2 | 0x4000;
    if (lVar5 == 0) {
LAB_1402e8755:
      lVar5 = FUN_1402e7a80();
      *param_1 = lVar5;
      if (lVar5 == 0) goto LAB_1402e87bf;
    }
    else {
      _Buf2 = param_1 + 2;
      _Buf1 = (undefined8 *)(lVar5 + 0x40);
      if (0xf < (ulonglong)param_1[5]) {
        _Buf2 = (longlong *)*_Buf2;
      }
      _Size = *(size_t *)(lVar5 + 0x50);
      if (0xf < *(ulonglong *)(lVar5 + 0x58)) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((_Size != param_1[4]) ||
         (((_Size != 0 && (iVar4 = memcmp(_Buf1,_Buf2,_Size), iVar4 != 0)) ||
          (*(uint *)(lVar5 + 8) != (uVar2 | 0x4000))))) {
        *param_1 = 0;
        goto LAB_1402e8755;
      }
      FUN_1402e7df0(&DAT_1407ecb20,lVar5);
    }
    lVar5 = *param_1;
    bVar1 = *(byte *)(lVar5 + 0x38);
    while ((bVar1 & 8) != 0) {
      Sleep(10);
      lVar5 = *param_1;
      bVar1 = *(byte *)(lVar5 + 0x38);
    }
    if ((*(uint *)(param_1 + 6) & 0x200) == 0) {
      cVar3 = FUN_1405d2f90(lVar5 + 0x30);
      lVar5 = 0;
      if (cVar3 != '\0') {
        lVar5 = *param_1;
      }
    }
    else if ((*(byte *)(lVar5 + 0x38) & 1) == 0) {
      lVar5 = 0;
    }
  }
  return lVar5;
}



/* 1402e87e0  FUN_1402e87e0  size=78 */

/* [analysis] engine; 78 bytes, 26 instrs, 5 branches; callers: 16, callees: 1 */

undefined8 FUN_1402e87e0(longlong param_1,longlong param_2)

{
  char cVar1;
  
  if ((((((*(uint *)(param_2 + 0x30) ^ *(uint *)(param_1 + 0x30)) & 4) == 0) &&
       (((*(uint *)(param_1 + 0x30) ^ *(uint *)(param_2 + 0x30)) >> 0x16 & 1) == 0)) &&
      (*(float *)(param_2 + 0x34) == *(float *)(param_1 + 0x34))) &&
     (cVar1 = FUN_14001ac10(param_2 + 0x10,param_1 + 0x10), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



/* 1402e8840  FUN_1402e8840  size=44 */

/* [analysis] engine; 44 bytes, 12 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_1402e8840(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[4] = 0;
  if (0xf < (ulonglong)param_1[5]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x40000000;
  return;
}



/* 1402e8880  FUN_1402e8880  size=987 */

/* [analysis] engine; 987 bytes, 287 instrs, 44 branches; text: "seTextureCache::CopySubTexture():
   Texture layer number is out of range..." "seTextureCache::CopySubTexture(): Source and
   destination textures are ..." "seTextureCache::CopySubTexture(): Blending is supported only for
   RGB8/..." "seTextureCache::CopySubTexture(): Source texture has no pixel data "
   "seTextureCache::CopySubTexture(): Destination texture has no pixel dat..."
   "seTextureCache::CopySubTexture(): Texture coordinates are out of range..."; callers: 1, callees:
   2 */

undefined8
FUN_1402e8880(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,uint param_7
             ,uint param_8,char param_9)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((-1 < param_5) && (-1 < param_6)) {
    if ((param_5 + param_7 <= (uint)param_2[3]) &&
       ((((uVar12 = (ulonglong)param_8, param_6 + param_8 <= (uint)param_2[4] && (-1 < param_3)) &&
         (-1 < param_4)) &&
        ((param_3 + param_7 <= (uint)param_1[3] && (param_4 + param_8 <= (uint)param_1[4])))))) {
      if (param_1[5] == 0) {
        FUN_14029dca0("seTextureCache::CopySubTexture(): Texture layer number is out of range\n");
        return 0;
      }
      if (param_9 == '\0') {
        if (*param_2 != *param_1) {
          FUN_14029dca0(
                       "seTextureCache::CopySubTexture(): Source and destination textures are of different formats\n"
                       );
          return 0;
        }
      }
      else if (*param_2 != 4) {
        if ((*param_1 != 4) && (*param_1 != 3)) {
          FUN_14029dca0(
                       "seTextureCache::CopySubTexture(): Blending is supported only for RGB8/RGBA8 destination image and RGBA8 source image\n"
                       );
          return 0;
        }
      }
      lVar14 = *(longlong *)(param_1 + 0x28);
      lVar15 = *(longlong *)(param_2 + 0x28);
      if (lVar15 == 0) {
        pcVar3 = "seTextureCache::CopySubTexture(): Source texture has no pixel data\n";
      }
      else {
        if (lVar14 != 0) {
          bVar2 = *(byte *)((longlong)param_1 + 0x2e);
          uVar4 = (ulonglong)bVar2;
          bVar1 = *(byte *)((longlong)param_2 + 0x2e);
          uVar5 = (uint)bVar1;
          iVar9 = (uint)bVar2 * param_1[3];
          iVar11 = param_2[3] * (uint)bVar1;
          if (param_9 == '\0') {
            lVar15 = lVar15 + (int)(iVar11 * param_6 + (uint)bVar1 * param_5);
            lVar14 = lVar14 + (int)(iVar9 * param_4 + (uint)bVar2 * param_3);
            if (0 < (int)param_8) {
              do {
                FUN_1405f3b80(lVar14,lVar15,(longlong)(int)(bVar2 * param_7));
                lVar15 = lVar15 + iVar11;
                lVar14 = lVar14 + iVar9;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
          else if (0 < (int)param_8) {
            lVar7 = (longlong)(iVar9 * param_4);
            lVar13 = (longlong)(iVar11 * param_6);
            do {
              pbVar10 = (byte *)((int)(uVar5 * param_5) + lVar13 + lVar15);
              pbVar8 = (byte *)((int)uVar4 * param_3 + lVar7 + lVar14);
              if (0 < (int)param_7) {
                uVar6 = (ulonglong)param_7;
                do {
                  fVar18 = (float)pbVar10[3] / 255.0;
                  fVar17 = (float)*pbVar10 / 255.0;
                  fVar16 = (float)*pbVar8 / 255.0;
                  if (0.0 <= fVar18) {
                    if (fVar18 <= 1.0) {
                      fVar17 = (fVar17 - fVar16) * fVar18 + fVar16;
                    }
                    fVar16 = fVar17;
                  }
                  if (fVar16 < 1.0) {
                    if (0.0 <= fVar16) {
                      bVar2 = (byte)(int)(fVar16 * 255.0);
                    }
                    else {
                      bVar2 = 0;
                    }
                  }
                  else {
                    bVar2 = 0xff;
                  }
                  *pbVar8 = bVar2;
                  fVar17 = (float)pbVar10[1] / 255.0;
                  fVar16 = (float)pbVar8[1] / 255.0;
                  if (0.0 <= fVar18) {
                    if (fVar18 <= 1.0) {
                      fVar17 = (fVar17 - fVar16) * fVar18 + fVar16;
                    }
                    fVar16 = fVar17;
                  }
                  if (fVar16 < 1.0) {
                    if (0.0 <= fVar16) {
                      bVar2 = (byte)(int)(fVar16 * 255.0);
                    }
                    else {
                      bVar2 = 0;
                    }
                  }
                  else {
                    bVar2 = 0xff;
                  }
                  pbVar8[1] = bVar2;
                  fVar17 = (float)pbVar10[2] / 255.0;
                  fVar16 = (float)pbVar8[2] / 255.0;
                  if (0.0 <= fVar18) {
                    if (fVar18 <= 1.0) {
                      fVar17 = (fVar17 - fVar16) * fVar18 + fVar16;
                    }
                    fVar16 = fVar17;
                  }
                  if (fVar16 < 1.0) {
                    if (0.0 <= fVar16) {
                      bVar2 = (byte)(int)(fVar16 * 255.0);
                    }
                    else {
                      bVar2 = 0;
                    }
                  }
                  else {
                    bVar2 = 0xff;
                  }
                  pbVar8[2] = bVar2;
                  uVar4 = (ulonglong)*(byte *)((longlong)param_1 + 0x2e);
                  pbVar10 = pbVar10 + *(byte *)((longlong)param_2 + 0x2e);
                  pbVar8 = pbVar8 + uVar4;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
                uVar5 = (uint)*(byte *)((longlong)param_2 + 0x2e);
              }
              lVar13 = lVar13 + iVar11;
              lVar7 = lVar7 + iVar9;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            return 1;
          }
          return 1;
        }
        pcVar3 = "seTextureCache::CopySubTexture(): Destination texture has no pixel data\n";
      }
      FUN_14029dca0(pcVar3);
      return 0;
    }
  }
  FUN_14029dca0("seTextureCache::CopySubTexture(): Texture coordinates are out of range\n");
  return 0;
}



/* 1402e8cc0  FUN_1402e8cc0  size=239 */

/* [analysis] engine; 239 bytes, 71 instrs, 12 branches; callers: 53, callees: 4 */

longlong FUN_1402e8cc0(longlong *param_1)

{
  size_t _Size;
  char cVar1;
  int iVar2;
  undefined8 *_Buf1;
  longlong lVar3;
  longlong *_Buf2;
  longlong lVar4;
  
  if ((int)param_1[1] == -2) {
    return 0;
  }
  lVar3 = *param_1;
  lVar4 = 0;
  if (lVar3 != 0) {
    _Buf2 = param_1 + 2;
    _Buf1 = (undefined8 *)(lVar3 + 0x40);
    if (0xf < (ulonglong)param_1[5]) {
      _Buf2 = (longlong *)*_Buf2;
    }
    _Size = *(size_t *)(lVar3 + 0x50);
    if (0xf < *(ulonglong *)(lVar3 + 0x58)) {
      _Buf1 = (undefined8 *)*_Buf1;
    }
    if ((_Size == param_1[4]) &&
       (((_Size == 0 || (iVar2 = memcmp(_Buf1,_Buf2,_Size), iVar2 == 0)) &&
        (*(int *)(lVar3 + 8) == (int)param_1[6])))) {
      FUN_1402e7df0(&DAT_1407ecb20,lVar3);
      goto LAB_1402e8d53;
    }
    *param_1 = 0;
  }
  lVar3 = FUN_1402e7a80();
  *param_1 = lVar3;
  if (lVar3 == 0) {
    return 0;
  }
LAB_1402e8d53:
  lVar3 = *param_1;
  if ((*(uint *)(param_1 + 6) & 0x200) == 0) {
    cVar1 = FUN_1405d2f90(lVar3 + 0x30);
    if (cVar1 != '\0') {
      lVar4 = *param_1;
    }
    return lVar4;
  }
  if ((*(byte *)(lVar3 + 0x38) & 1) == 0) {
    lVar3 = 0;
  }
  return lVar3;
}



/* 1402e8dc0  FUN_1402e8dc0  size=442 */

/* [analysis] engine; 442 bytes, 131 instrs, 13 branches; text:
   "seTextureCache::CopyTextureToLayer(): Destination texture is not a 3D ..."
   "seTextureCache::CopyTextureToLayer(): Textures have different number o..."
   "seTextureCache::CopyTextureToLayer(): Destination layer number is out ..."
   "seTextureCache::CopyTextureToLayer(): Source and destination textures ..."
   "seTextureCache::CopyTextureToLayer(): Source texture has no pixel data..."
   "seTextureCache::CopyTextureToLayer(): Destination texture has no pixel..."; callers: 5, callees:
   3 */

undefined8 FUN_1402e8dc0(int *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  if ((-1 < param_1[2]) && ((uint)param_1[5] < 2)) {
    FUN_14029dca0(
                 "seTextureCache::CopyTextureToLayer(): Destination texture is not a 3D texture or texture array\n"
                 );
    return 0;
  }
  if ((param_1[3] != param_2[3]) || (param_1[4] != param_2[4])) {
    FUN_14029dca0("seTextureCache::CopyTextureToLayer(): Textures have different dimensions\n");
    return 0;
  }
  bVar1 = *(byte *)((longlong)param_2 + 0x2f);
  if (*(byte *)((longlong)param_1 + 0x2f) != bVar1) {
    FUN_14029dca0(
                 "seTextureCache::CopyTextureToLayer(): Textures have different number of mipmap levels\n"
                 );
    return 0;
  }
  if ((uint)param_1[5] <= param_3) {
    FUN_14029dca0("seTextureCache::CopyTextureToLayer(): Destination layer number is out of range\n"
                 );
    return 0;
  }
  if (*param_2 != *param_1) {
    FUN_14029dca0(
                 "seTextureCache::CopyTextureToLayer(): Source and destination textures are of different formats\n"
                 );
    return 0;
  }
  lVar3 = *(longlong *)(param_2 + 0x28);
  lVar4 = *(longlong *)(param_1 + 0x28);
  if (lVar3 == 0) {
    FUN_14029dca0("seTextureCache::CopyTextureToLayer(): Source texture has no pixel data\n");
    return 0;
  }
  if (lVar4 == 0) {
    FUN_14029dca0("seTextureCache::CopyTextureToLayer(): Destination texture has no pixel data\n");
    return 0;
  }
  lVar8 = 0;
  lVar7 = 0;
  iVar9 = 0;
  if (bVar1 < 2) {
    uVar6 = 1;
  }
  else {
    uVar6 = (uint)bVar1;
    if (bVar1 == 0) {
      return 1;
    }
  }
  do {
    lVar5 = FUN_1402e6910(param_2,iVar9,1);
    uVar2 = param_1[5];
    FUN_1405f3b80((ulonglong)param_3 * lVar5 + lVar8 + lVar4,lVar3 + lVar7,lVar5);
    lVar8 = lVar8 + (ulonglong)uVar2 * lVar5;
    lVar7 = lVar7 + lVar5;
    iVar9 = iVar9 + 1;
  } while (iVar9 < (int)uVar6);
  return 1;
}



/* 1402e8f80  FUN_1402e8f80  size=312 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 312 bytes, 66 instrs, 7 branches; text: "seTextureCache::LoadTexture(): No
   file name specified! "; callers: 6, callees: 6 */

ulonglong FUN_1402e8f80(undefined8 param_1,longlong param_2,undefined8 *param_3,uint param_4,
                       undefined4 param_5)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [76];
  uint local_14c;
  undefined4 local_130;
  longlong local_128;
  undefined8 local_80 [4];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (param_3[2] == 0) {
    uVar2 = FUN_14029dca0("seTextureCache::LoadTexture(): No file name specified!\n");
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xf8000008;
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 8;
    puVar3 = param_3;
    FUN_1405d2920(local_198);
    local_128 = param_2;
    if (local_80 != puVar3) {
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      FUN_140019160(local_80,puVar3,param_3[2]);
    }
    local_14c = param_4 | 0x20;
    local_130 = param_5;
    cVar1 = FUN_1405d2a80(&DAT_141a07500,1,local_198);
    if (cVar1 == '\0') {
      if (*(longlong *)(param_2 + 0x30) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)(param_2 + 0x30) = 0;
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xc8000000;
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x8000000;
      *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) & 0xfe;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return uVar2;
}



/* 1402e90c0  FUN_1402e90c0  size=612 */

/* [analysis] opengl-renderer; 612 bytes, 111 instrs, 2 branches; api: glTexParameteri
   (OPENGL32.DLL), EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL);
   callers: 2, callees: 4 */

undefined1 FUN_1402e90c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  FUN_1402e6ef0(lVar1 + 0x18c8,*(uint *)(lVar1 + 0x18d0) | 2);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar1 + 0x18cc));
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x2901);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  FUN_1402e58f0(lVar1 + 0x1950);
  *(undefined8 *)(lVar1 + 0x18e0) = 0;
  uVar2 = FUN_1402e5640(lVar1 + 0x18c8);
  *(undefined8 *)(lVar1 + 0x18e8) = uVar2;
  FUN_1402e6ef0(lVar1 + 0x1970,*(uint *)(lVar1 + 0x1978) | 2);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar1 + 0x1974));
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x2901);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  FUN_1402e58f0(lVar1 + 0x19f8);
  *(undefined8 *)(lVar1 + 0x1988) = 0;
  uVar2 = FUN_1402e5640(lVar1 + 0x1970);
  *(undefined8 *)(lVar1 + 0x1990) = uVar2;
  FUN_1402e6ef0(lVar1 + 0x1a18,*(uint *)(lVar1 + 0x1a20) | 10);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar1 + 0x1a1c));
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  lVar3 = FUN_1402e5640(lVar1 + 0x1a18);
  lVar4 = *(longlong *)(lVar1 + 0x1a30) + *(longlong *)(lVar1 + 0x1988) +
          *(longlong *)(lVar1 + 0x18e0);
  *(longlong *)(lVar1 + 0x1a38) = lVar3;
  lVar3 = *(longlong *)(lVar1 + 0x1990) + *(longlong *)(lVar1 + 0x18e8) + lVar3;
  if ((lVar3 != 0) || (lVar4 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 + lVar3;
    DAT_140e63028 = DAT_140e63028 + lVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  }
  *(uint *)(lVar1 + 0x1900) = *(uint *)(lVar1 + 0x1900) & 0xffffff63;
  *(uint *)(lVar1 + 0x19a8) = *(uint *)(lVar1 + 0x19a8) & 0xffffff63;
  *(uint *)(lVar1 + 0x1a50) = *(uint *)(lVar1 + 0x1a50) & 0xffffff63;
  *(uint *)(lVar1 + 0x1900) = *(uint *)(lVar1 + 0x1900) | 3;
  *(uint *)(lVar1 + 0x19a8) = *(uint *)(lVar1 + 0x19a8) | 3;
  *(uint *)(lVar1 + 0x1a50) = *(uint *)(lVar1 + 0x1a50) | 3;
  *(byte *)(lVar1 + 0x1904) = *(byte *)(lVar1 + 0x1904) & 0xfe;
  *(byte *)(lVar1 + 0x19ac) = *(byte *)(lVar1 + 0x19ac) & 0xfe;
  *(byte *)(lVar1 + 0x1a54) = *(byte *)(lVar1 + 0x1a54) & 0xfe;
  return 1;
}



/* 1402e9330  FUN_1402e9330  size=1264 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1264 bytes, 309 instrs, 43 branches; api: FUN_14014aa00; text:
   "seTextureCache::CopySubTexture(): Destination texture has no pixel dat..."
   "seTextureCache::CopySubTexture(): Source texture has no pixel data "
   "seTextureCache::CopySubTexture(): Source and destination textures are ..."
   "seTextureCache::CopySubTexture(): Texture layer number is out of range..."
   "seTextureCache::CopySubTexture(): Texture coordinates are out of range..."; callers: 1, callees:
   18 */

ulonglong FUN_1402e9330(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar20;
  undefined1 auStackY_148 [32];
  int local_108 [3];
  uint local_fc;
  uint local_f8;
  undefined8 local_f0;
  byte local_da;
  longlong local_d8;
  undefined1 local_c8 [72];
  undefined1 local_80 [24];
  longlong local_68;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_148;
  lVar4 = *(longlong *)(param_2 + 0x70);
  if ((*(uint *)(lVar4 + 0x18d0) & 0x100) != 0) {
    cVar5 = FUN_1402ea140(&DAT_140e60b40,lVar4,*(undefined8 *)(param_2 + 0x78));
    uVar20 = extraout_XMM0_Da;
    goto LAB_1402e9747;
  }
  FUN_1402e6ce0(local_108);
  lVar7 = DAT_140d94c68;
  plVar12 = (longlong *)(lVar4 + 0x18a8);
  uVar8 = *(ulonglong *)(lVar4 + 0x18b8);
  if (0x7fffffffffffffffU - DAT_140d94c68 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar18 = &DAT_140d94c58;
  if (0xf < DAT_140d94c70) {
    puVar18 = DAT_140d94c58;
  }
  if (0xf < *(ulonglong *)(lVar4 + 0x18c0)) {
    plVar12 = (longlong *)*plVar12;
  }
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar3 = DAT_140d94c68 + uVar8;
  uVar14 = 0xf;
  ppppuVar6 = &local_58;
  if (0xf < uVar3) {
    uVar14 = uVar3 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
    local_58 = ppppuVar6;
  }
  local_48 = uVar3;
  uStack_40 = uVar14;
  FUN_1405f3b80(ppppuVar6,puVar18,lVar7);
  FUN_1405f3b80(lVar7 + (longlong)ppppuVar6,plVar12,uVar8);
  *(undefined1 *)((longlong)ppppuVar6 + uVar3) = 0;
  cVar5 = FUN_1402e5f10(local_108,&local_58);
  if (0xf < uStack_40) {
    ppppuVar6 = local_58;
    if ((0xfff < uStack_40 + 1) &&
       (ppppuVar6 = (undefined8 ****)local_58[-1],
       0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar6);
  }
  uVar13 = local_f8;
  uVar19 = local_fc;
  iVar17 = local_108[0];
  uVar11 = 0;
  if (local_f8 != 0) {
    iVar16 = 0;
    do {
      iVar10 = 0;
      if (local_da != 0) {
        puVar15 = (undefined1 *)(iVar16 + local_68);
        do {
          *puVar15 = 0;
          *(undefined1 *)
           ((int)(iVar10 + (iVar16 - (uint)local_da) + local_da * local_fc) + local_68) = 0;
          iVar10 = iVar10 + 1;
          puVar15 = puVar15 + 1;
        } while (iVar10 < (int)(uint)local_da);
      }
      uVar11 = uVar11 + 1;
      iVar16 = iVar16 + local_da * local_fc;
    } while (uVar11 < local_f8);
  }
  piVar1 = (int *)(lVar4 + 0x18c8);
  *(uint *)(lVar4 + 0x18d4) = local_fc;
  *(undefined4 *)(lVar4 + 0x18d8) = 1;
  *(undefined4 *)(lVar4 + 0x18dc) = 1;
  *piVar1 = local_108[0];
  FUN_1402e4030(piVar1);
  *(undefined1 *)(lVar4 + 0x18f7) = 0;
  lVar7 = FUN_1402e6910(piVar1,0,1);
  *(longlong *)(lVar4 + 0x18e0) = lVar7;
  if (lVar7 != 0) {
    FUN_1402e5a30(lVar4 + 0x1950,lVar7);
    uVar19 = local_fc;
    uVar13 = local_f8;
    iVar17 = local_108[0];
  }
  piVar2 = (int *)(lVar4 + 0x1970);
  *(uint *)(lVar4 + 0x197c) = uVar19;
  *(undefined4 *)(lVar4 + 0x1980) = 1;
  *(undefined4 *)(lVar4 + 0x1984) = 1;
  *piVar2 = iVar17;
  FUN_1402e4030(piVar2);
  *(undefined1 *)(lVar4 + 0x199f) = 0;
  lVar7 = FUN_1402e6910(piVar2,0,1);
  *(longlong *)(lVar4 + 0x1988) = lVar7;
  if (lVar7 != 0) {
    FUN_1402e5a30(lVar4 + 0x19f8,lVar7);
    uVar19 = local_fc;
    uVar13 = local_f8;
    iVar17 = local_108[0];
  }
  if (cVar5 == '\0') {
LAB_1402e9705:
    cVar5 = '\0';
  }
  else {
    if ((((int)(uVar13 - 1) < 0) || (*(uint *)(lVar4 + 0x18d4) < uVar19)) ||
       (*(int *)(lVar4 + 0x18d8) == 0)) {
LAB_1402e96f9:
      pcVar9 = "seTextureCache::CopySubTexture(): Texture coordinates are out of range\n";
LAB_1402e9700:
      FUN_14029dca0(pcVar9);
      goto LAB_1402e9705;
    }
    if (*(int *)(lVar4 + 0x18dc) == 0) {
LAB_1402e96f0:
      pcVar9 = "seTextureCache::CopySubTexture(): Texture layer number is out of range\n";
      goto LAB_1402e9700;
    }
    if (iVar17 != *piVar1) {
LAB_1402e96e7:
      pcVar9 = 
      "seTextureCache::CopySubTexture(): Source and destination textures are of different formats\n"
      ;
      goto LAB_1402e9700;
    }
    if (local_68 == 0) {
LAB_1402e96de:
      pcVar9 = "seTextureCache::CopySubTexture(): Source texture has no pixel data\n";
      goto LAB_1402e9700;
    }
    if (*(longlong *)(lVar4 + 0x1968) == 0) {
LAB_1402e96d5:
      pcVar9 = "seTextureCache::CopySubTexture(): Destination texture has no pixel data\n";
      goto LAB_1402e9700;
    }
    FUN_1405f3b80(*(longlong *)(lVar4 + 0x1968),
                  (int)((uint)local_da * (uVar13 - 1) * uVar19) + local_68,
                  (longlong)(int)(*(byte *)(lVar4 + 0x18f6) * uVar19));
    if (((local_f8 == 0) || (*(uint *)(lVar4 + 0x197c) < local_fc)) ||
       (*(int *)(lVar4 + 0x1980) == 0)) goto LAB_1402e96f9;
    if (*(int *)(lVar4 + 0x1984) == 0) goto LAB_1402e96f0;
    if (local_108[0] != *piVar2) goto LAB_1402e96e7;
    if (local_68 == 0) goto LAB_1402e96de;
    if (*(longlong *)(lVar4 + 0x1a10) == 0) goto LAB_1402e96d5;
    FUN_1405f3b80(*(longlong *)(lVar4 + 0x1a10),local_68,
                  (longlong)(int)(*(byte *)(lVar4 + 0x199e) * local_fc));
    cVar5 = '\x01';
  }
  FUN_1402e58f0(local_80);
  local_f0 = 0;
  FUN_1402e58f0(local_80);
  local_f0 = 0;
  uVar20 = FUN_14001b7b0(local_c8);
  if (local_d8 != 0) {
    uVar20 = (*DAT_140800db8)();
  }
LAB_1402e9747:
  uVar20 = FUN_1402e9c50(uVar20,param_2);
  if (cVar5 == '\0') {
    FUN_1402e4210(lVar4 + 0x18c8);
    FUN_1402e4210(lVar4 + 0x1970);
    uVar8 = FUN_1402e4210(lVar4 + 0x1a18);
    *(uint *)(lVar4 + 0x1900) = *(uint *)(lVar4 + 0x1900) & 0xf8000004;
    *(uint *)(lVar4 + 0x1900) = *(uint *)(lVar4 + 0x1900) | 4;
    *(uint *)(lVar4 + 0x19a8) = *(uint *)(lVar4 + 0x19a8) & 0xf8000004;
    *(uint *)(lVar4 + 0x19a8) = *(uint *)(lVar4 + 0x19a8) | 4;
    *(uint *)(lVar4 + 0x1a50) = *(uint *)(lVar4 + 0x1a50) & 0xf8000004;
    *(uint *)(lVar4 + 0x1a50) = *(uint *)(lVar4 + 0x1a50) | 4;
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else if ((DAT_141a08730 == 2) && (DAT_141a07720 == '\0')) {
    uVar8 = FUN_1405d2a80(&DAT_141a07500,0xe,param_2);
  }
  else {
    uVar8 = FUN_1402e90c0(uVar20,param_2);
  }
  return uVar8;
}



/* 1402e9830  FUN_1402e9830  size=1050 */

/* [analysis] opengl-renderer; 1050 bytes, 208 instrs, 9 branches; api: glTexSubImage2D
   (OPENGL32.DLL); callers: 1, callees: 4 */

void FUN_1402e9830(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 uVar21;
  
  puVar8 = PTR_DAT_14075eba8;
  puVar1 = (ulonglong *)(PTR_DAT_14075eba8 + 0x1758);
  if ((*(longlong *)(param_2 + 0x2e8) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750)) ||
     (*(ulonglong *)(param_2 + 0x2f0) != *puVar1)) {
    uVar7 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1758);
    lVar3 = *(longlong *)(param_2 + 0x214);
    *(undefined8 *)(param_2 + 0x2e8) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750);
    *(undefined8 *)(param_2 + 0x2f0) = uVar7;
    lVar2 = lVar3 + (longlong)(int)((uint)*(byte *)(param_2 + 0x1a0) * *(int *)(param_2 + 0x180)) *
                    4;
    if (DAT_1419bf1e0 == (float *)0x0) {
      fVar16 = DAT_1419bf1e8;
    }
    else {
      fVar16 = *DAT_1419bf1e0;
    }
    uVar10 = *puVar1 - DAT_140855488;
    uVar14 = (*(longlong *)(puVar8 + 0x1750) - DAT_140855480) - 1;
    if (uVar10 <= *puVar1) {
      uVar14 = *(longlong *)(puVar8 + 0x1750) - DAT_140855480;
    }
    dVar6 = (double)fVar16 * 0.017453292519943295;
    uVar9 = uVar14;
    if (0x7fffffffffffffff < uVar14) {
      uVar10 = -uVar10;
      uVar9 = ~uVar14;
      if (uVar10 == 0) {
        uVar9 = uVar9 + 1;
      }
    }
    dVar5 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar9 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar14) {
      dVar5 = -dVar5;
    }
    uVar12 = 0;
    if (*(int *)(param_2 + 0x180) != 0) {
      lVar13 = 0;
      lVar11 = 0;
      lVar15 = 0;
      do {
        dVar19 = dVar5 * *(double *)(lVar15 + *(longlong *)(param_2 + 0x2e0));
        dVar4 = (double)FUN_1405eb1f0(SUB84(dVar19,0));
        dVar19 = (dVar19 - dVar4) * 6.283185307179586 - dVar6;
        uVar21 = SUB84(dVar19,0);
        dVar17 = (double)FUN_1405ea080(uVar21);
        dVar4 = dVar17 * 536870913.0 - (dVar17 * 536870913.0 - dVar17);
        dVar18 = (double)FUN_1405ed8d0(uVar21);
        dVar20 = dVar18 * 536870913.0 - (dVar18 * 536870913.0 - dVar18);
        *(float *)(lVar3 + lVar13 * 4) = (float)dVar4;
        uVar21 = SUB84(dVar6 + dVar6 + dVar19,0);
        *(float *)(lVar3 + 4 + lVar13 * 4) = (float)dVar20;
        *(float *)(lVar3 + 8 + lVar13 * 4) = (float)(dVar17 - dVar4);
        *(float *)(lVar3 + 0xc + lVar13 * 4) = (float)(dVar18 - dVar20);
        dVar19 = (double)FUN_1405ea080(uVar21);
        dVar4 = dVar19 * 536870913.0 - (dVar19 * 536870913.0 - dVar19);
        dVar17 = (double)FUN_1405ed8d0(uVar21);
        uVar12 = uVar12 + 1;
        lVar15 = lVar15 + 8;
        lVar13 = lVar13 + 4;
        dVar18 = dVar17 * 536870913.0 - (dVar17 * 536870913.0 - dVar17);
        *(float *)(lVar2 + lVar11 * 4) = (float)dVar4;
        *(float *)(lVar2 + 4 + lVar11 * 4) = (float)dVar18;
        *(float *)(lVar2 + 8 + lVar11 * 4) = (float)(dVar19 - dVar4);
        *(float *)(lVar2 + 0xc + lVar11 * 4) = (float)(dVar17 - dVar18);
        lVar11 = lVar11 + 4;
      } while (uVar12 < *(uint *)(param_2 + 0x180));
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_2 + 0x178));
    glTexSubImage2D(0xde1,0,0,0,*(undefined4 *)(param_2 + 0x180),2,
                    *(undefined4 *)(&DAT_140677e30 + (longlong)*(int *)(param_2 + 0x174) * 4),
                    *(undefined4 *)(&DAT_140677e90 + (longlong)*(int *)(param_2 + 0x174) * 4),lVar3)
    ;
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  }
  return;
}



/* 1402e9c50  FUN_1402e9c50  size=1246 */

/* [analysis] engine; 1246 bytes, 248 instrs, 21 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

void FUN_1402e9c50(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  float fVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  double dVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_res8;
  float local_res10 [2];
  double local_res18;
  
  lVar2 = *(longlong *)(param_2 + 0x70);
  fVar25 = *(float *)(lVar2 + 0x1af4) - *(float *)(lVar2 + 0x1af0);
  uVar11 = 0x100;
  if (0x100 < *(uint *)(lVar2 + 0x18d4)) {
    uVar11 = *(uint *)(lVar2 + 0x18d4);
  }
  fVar19 = *(float *)(lVar2 + 0x1b38) * 5.0;
  if (fVar19 <= fVar25 / (float)(int)uVar11) {
    fVar19 = fVar25 / (float)(int)uVar11;
  }
  local_res8 = param_1;
  fVar19 = (float)FUN_1405eb2b0(fVar25 / fVar19);
  uVar7 = (int)fVar19 & 0xffffff00;
  uVar11 = 0x100;
  if ((0xff < (int)uVar7) && (uVar11 = uVar7, (int)DAT_140808448 < (int)uVar7)) {
    uVar11 = DAT_140808448;
  }
  auVar16._8_8_ = 0;
  auVar16._0_8_ = (longlong)(int)uVar11;
  uVar5 = SUB168(ZEXT816(8) * auVar16,0);
  if (SUB168(ZEXT816(8) * auVar16,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
  *(longlong *)(lVar2 + 0x1b84) = lVar6;
  if (lVar6 != 0) {
    puVar1 = (undefined4 *)(lVar2 + 0x1a18);
    *(uint *)(lVar2 + 0x1a24) = uVar11;
    *(undefined4 *)(lVar2 + 0x1a28) = 4;
    *(undefined4 *)(lVar2 + 0x1a2c) = 1;
    *puVar1 = 0x10;
    FUN_1402e4030(puVar1);
    *(undefined1 *)(lVar2 + 0x1a47) = 1;
    lVar6 = FUN_1402e6910(puVar1,0,1);
    *(longlong *)(lVar2 + 0x1a30) = lVar6;
    if (lVar6 != 0) {
      FUN_1402e5a30(lVar2 + 0x1aa0,lVar6);
    }
    if (*(longlong *)(lVar2 + 0x1ab8) == 0) {
      thunk_FUN_14014aa00(*(undefined8 *)(lVar2 + 0x1b84));
    }
    else {
      uVar7 = 0;
      local_res18 = 1.0 / (double)*(float *)(lVar2 + 0x1b14);
      lVar8 = (longlong)(int)((uint)*(byte *)(lVar2 + 0x1a44) * *(int *)(lVar2 + 0x1a24));
      lVar6 = *(longlong *)(lVar2 + 0x1ab8) + lVar8 * 8;
      lVar8 = lVar6 + lVar8 * 4;
      if (*(int *)(lVar2 + 0x1a24) != 0) {
        lVar12 = 0;
        lVar10 = 0;
        lVar13 = 0;
        do {
          uVar21 = 0x3ff00000;
          uVar20 = 0;
          FUN_1402dee10(lVar2 + 0x18c8,uVar7,0,&local_res8,*(byte *)(lVar2 + 0x18f4) - 1);
          FUN_1402dee10(lVar2 + 0x1970,uVar7,0,local_res10,*(byte *)(lVar2 + 0x199c) - 1);
          fVar19 = (float)local_res8;
          if ((float)local_res8 < 0.0) {
            fVar14 = (float)FUN_1405eeca0();
            uVar20 = 0;
            uVar21 = 0x3ff00000;
          }
          else {
            fVar14 = SQRT((float)local_res8);
          }
          fVar4 = local_res10[0];
          if (0.0 <= fVar14) {
            fVar22 = 1.0;
            if (fVar14 <= 1.0) {
              fVar22 = fVar14;
            }
          }
          else {
            fVar22 = 0.0;
          }
          if (0.0 <= local_res10[0]) {
            fVar14 = 1.0;
            if (local_res10[0] <= 1.0) {
              fVar14 = local_res10[0];
            }
          }
          else {
            fVar14 = 0.0;
          }
          fVar15 = 1e-05;
          if ((1e-05 <= fVar19) && (fVar15 = 1.0, fVar19 <= 1.0)) {
            fVar15 = fVar19;
          }
          fVar23 = (float)(int)uVar7 * (fVar25 / (float)(int)uVar11) + *(float *)(lVar2 + 0x1af0);
          fVar24 = fVar23 + fVar25 / (float)(int)uVar11;
          dVar18 = ((double)(fVar24 + fVar23) * 0.5 * 3.240779289444365e-14) / 4.84813681109536e-06;
          dVar18 = (dVar18 * dVar18 * dVar18 * 1.0000030034893825) /
                   (double)(*(float *)(lVar2 + 0x11f8) * 3.0034894e-06);
          if (dVar18 < 0.0) {
            dVar18 = (double)FUN_14014eb10();
          }
          else {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = dVar18;
            auVar16 = sqrtpd(ZEXT816(0),auVar3);
            dVar18 = auVar16._0_8_;
          }
          fVar17 = fVar24 - fVar23;
          *(double *)(lVar13 + *(longlong *)(lVar2 + 0x1b84)) =
               local_res18 - 1.0 / (dVar18 * 365.24218985);
          pfVar9 = (float *)&DAT_1419bef88;
          if (DAT_1419bef80 != (float *)0x0) {
            pfVar9 = DAT_1419bef80;
          }
          *(float *)(lVar6 + lVar10 * 4) = fVar23 + *pfVar9;
          pfVar9 = (float *)&DAT_1419bf0b8;
          if (DAT_1419bf0b0 != (float *)0x0) {
            pfVar9 = DAT_1419bf0b0;
          }
          *(float *)(lVar6 + 4 + lVar10 * 4) = fVar24 + *pfVar9;
          if (fVar19 == 0.0) {
            fVar23 = fVar17;
          }
          else {
            fVar23 = fVar22 * *(float *)(lVar2 + 0x1b10);
          }
          *(float *)(lVar6 + 8 + lVar10 * 4) = fVar23;
          if (fVar4 != 0.0) {
            fVar17 = fVar14 * *(float *)(lVar2 + 0x1b10);
          }
          *(float *)(lVar6 + 0xc + lVar10 * 4) = fVar17;
          uVar7 = uVar7 + 1;
          *(float *)(lVar8 + lVar12 * 4) = fVar22;
          lVar13 = lVar13 + 8;
          *(float *)(lVar8 + 4 + lVar12 * 4) = fVar14;
          lVar10 = lVar10 + 4;
          *(float *)(lVar8 + 8 + lVar12 * 4) = fVar19;
          *(float *)(lVar8 + 0xc + lVar12 * 4) =
               (float)((double)CONCAT44(uVar21,uVar20) / (double)(fVar15 * fVar15));
          lVar12 = lVar12 + 4;
        } while (uVar7 < *(uint *)(lVar2 + 0x1a24));
      }
    }
  }
  return;
}



/* 1402ea140  FUN_1402ea140  size=6971 */

/* [analysis] engine; 6971 bytes, 1783 instrs, 228 branches; callers: 1, callees: 9 */

ulonglong FUN_1402ea140(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  float *pfVar17;
  int iVar18;
  undefined2 *puVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  ushort uVar27;
  uint uVar28;
  ushort *puVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined1 auVar33 [12];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  int local_res20;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  longlong local_108;
  undefined1 local_f4 [180];
  
  fVar30 = (float)FUN_1405e9fe0(*(float *)(param_2 + 0x1af4) / *(float *)(param_2 + 0x1b04));
  iVar24 = (int)fVar30;
  if (iVar24 < 1) {
    iVar24 = 1;
  }
  else if (4 < iVar24) {
    iVar24 = 4;
  }
  puVar1 = (undefined4 *)(param_2 + 0x18c8);
  iVar24 = iVar24 * 0x400;
  *(int *)(param_2 + 0x18d4) = iVar24;
  *(undefined4 *)(param_2 + 0x18d8) = 1;
  *(undefined4 *)(param_2 + 0x18dc) = 1;
  *puVar1 = 0xc;
  FUN_1402e4030(puVar1);
  *(undefined1 *)(param_2 + 0x18f7) = 0;
  lVar16 = FUN_1402e6910(puVar1,0,1);
  *(longlong *)(param_2 + 0x18e0) = lVar16;
  if (lVar16 != 0) {
    FUN_1402e5a30(param_2 + 0x1950,lVar16);
    FUN_1405f43a0(*(undefined8 *)(param_2 + 0x1968),0,*(undefined8 *)(param_2 + 0x18e0));
  }
  puVar1 = (undefined4 *)(param_2 + 0x1970);
  *(int *)(param_2 + 0x197c) = iVar24;
  *(undefined4 *)(param_2 + 0x1980) = 1;
  *(undefined4 *)(param_2 + 0x1984) = 1;
  *puVar1 = 0xc;
  FUN_1402e4030(puVar1);
  *(undefined1 *)(param_2 + 0x199f) = 0;
  lVar16 = FUN_1402e6910(puVar1,0,1);
  *(longlong *)(param_2 + 0x1988) = lVar16;
  if (lVar16 != 0) {
    FUN_1402e5a30(param_2 + 0x19f8,lVar16);
    FUN_1405f43a0(*(undefined8 *)(param_2 + 0x1a10),0,*(undefined8 *)(param_2 + 0x1988));
  }
  lVar16 = *(longlong *)(param_2 + 0x1968);
  uVar9 = *(ulonglong *)(param_2 + 0x1a10);
  if ((lVar16 == 0) || (uVar9 == 0)) {
    return uVar9 & 0xffffffffffffff00;
  }
  lVar22 = *(longlong *)ThreadLocalStoragePointer;
  *(int *)(lVar22 + 0x24) = *(int *)(param_2 + 0x48) + 0xb24b;
  *(int *)(lVar22 + 0x20) = *(int *)(param_2 + 0x4c) + 0x237df;
  FUN_140048fc0(lVar22,0xe,0x3f4ccccd,0x40000000,0x3f4ccccd);
  fVar30 = *(float *)(param_2 + 0x1af4);
  fVar43 = (float)iVar24;
  fVar34 = fVar43 / (fVar30 - *(float *)(param_2 + 0x1af0));
  fVar46 = *(float *)(param_2 + 0x50) * 9.79;
  fVar37 = *(float *)(param_2 + 0x54) * 9.79;
  fVar39 = *(float *)(param_2 + 0x58) * 9.79;
  fVar52 = fVar37 * 0.3;
  fVar49 = *(float *)(param_2 + 0x50) * 11.7;
  fVar53 = fVar39 * 0.3;
  fVar40 = *(float *)(param_2 + 0x54) * 11.7;
  fVar41 = *(float *)(param_2 + 0x58) * 11.7;
  fVar36 = *(float *)(param_2 + 0x1b04);
  fVar38 = *(float *)(param_2 + 0x1b44);
  local_res20 = (int)((fVar43 * fVar36) / fVar30);
  if (local_res20 < 0) {
    local_res20 = 0;
  }
  else if (iVar24 < local_res20) {
    local_res20 = iVar24;
  }
  iVar25 = 0;
  lVar22 = (longlong)local_res20;
  local_108 = lVar22;
  if (0 < local_res20) {
    lVar21 = 0;
    do {
      fVar42 = (float)iVar25 / fVar43;
      fVar44 = fVar42 * ((fVar36 * fVar38) / fVar30);
      local_148 = fVar46 + fVar44;
      local_144 = fVar52 + fVar37;
      local_140 = fVar53 + fVar39;
      FUN_1400497e0(local_148,&local_148);
      fVar31 = (float)FUN_1405eca10();
      fVar51 = *(float *)(param_2 + 0x1b54);
      local_138 = (fVar44 - fVar46) * 0.07319;
      local_134 = (fVar52 - fVar37) * 0.07319;
      local_130 = (fVar53 - fVar39) * 0.07319;
      pfVar17 = (float *)FUN_1400490a0();
      local_128 = fVar44 + fVar49;
      fVar45 = fVar51 * *pfVar17 + *(float *)(param_2 + 0x1ac0);
      fVar47 = fVar51 * pfVar17[1] + *(float *)(param_2 + 0x1ac4);
      fVar48 = fVar51 * pfVar17[2] + *(float *)(param_2 + 0x1ac8);
      local_124 = fVar52 + fVar40;
      local_120 = fVar53 + fVar41;
      FUN_1400497e0();
      uVar32 = FUN_1405eca10();
      fVar51 = *(float *)(param_2 + 0x1b54);
      fVar50 = (float)uVar32;
      local_118 = (fVar44 - fVar49) * 0.07319;
      local_114 = (fVar52 - fVar40) * 0.07319;
      local_110 = (fVar53 - fVar41) * 0.07319;
      pfVar17 = (float *)FUN_1400490a0(uVar32,local_f4,&local_118);
      fVar44 = *pfVar17;
      fVar2 = pfVar17[1];
      fVar3 = pfVar17[2];
      fVar4 = *(float *)(param_2 + 0x1acc);
      fVar5 = *(float *)(param_2 + 0x1ad0);
      fVar6 = *(float *)(param_2 + 0x1ad4);
      if (0.4 <= fVar42) {
        if (0.88 < fVar42) {
          fVar42 = (0.98 - fVar42) / 0.1;
          if (0.0 <= fVar42) {
            fVar35 = 1.0;
            if (fVar42 <= 1.0) {
              fVar35 = fVar42;
            }
          }
          else {
            fVar35 = 0.0;
          }
          fVar35 = 1.0 - fVar35;
          goto LAB_1402ea761;
        }
      }
      else {
        fVar42 = fVar42 / 0.4;
        if (0.0 <= fVar42) {
          auVar33 = ZEXT812(0x3f800000);
          if (fVar42 <= auVar33._0_4_) {
            auVar33._4_8_ = auVar33._4_8_;
            auVar33._0_4_ = fVar42;
          }
          fVar35 = 1.0 - auVar33._0_4_;
        }
        else {
          fVar35 = 1.0;
        }
LAB_1402ea761:
        fVar42 = 1.0 - fVar35 * fVar35;
        fVar50 = fVar50 * fVar42;
        fVar31 = fVar31 * fVar42;
      }
      uVar20 = (uint)fVar45 & 0x7fffff;
      uVar13 = (uint)fVar45 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar45 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(lVar16 + lVar21 * 8) = uVar27;
      uVar20 = (uint)fVar47 & 0x7fffff;
      uVar13 = (uint)fVar47 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar47 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(lVar16 + 2 + lVar21 * 8) = uVar27;
      uVar20 = (uint)fVar48 & 0x7fffff;
      uVar13 = (uint)fVar48 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar48 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(lVar16 + 4 + lVar21 * 8) = uVar27;
      uVar20 = (uint)fVar31 & 0x7fffff;
      uVar13 = (uint)fVar31 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar31 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(lVar16 + 6 + lVar21 * 8) = uVar27;
      fVar44 = (fVar51 * fVar44 + fVar4) * fVar50;
      uVar20 = (uint)fVar44 & 0x7fffff;
      uVar13 = (uint)fVar44 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar44 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(uVar9 + lVar21 * 8) = uVar27;
      fVar44 = (fVar51 * fVar2 + fVar5) * fVar50;
      uVar20 = (uint)fVar44 & 0x7fffff;
      uVar13 = (uint)fVar44 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar44 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(uVar9 + 2 + lVar21 * 8) = uVar27;
      fVar51 = (fVar51 * fVar3 + fVar6) * fVar50;
      uVar20 = (uint)fVar51 & 0x7fffff;
      uVar13 = (uint)fVar51 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar51 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      *(ushort *)(uVar9 + 4 + lVar21 * 8) = uVar27;
      uVar20 = (uint)fVar50 & 0x7fffff;
      uVar13 = (uint)fVar50 >> 0x17 & 0xff;
      uVar27 = (ushort)((uint)fVar50 >> 0x10) & 0x8000;
      iVar14 = uVar13 - 0x70;
      if (iVar14 < 1) {
        uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)) + 0x1000
                                  >> 0xd);
      }
      else if (iVar14 == 0x8f) {
        uVar27 = uVar27 | 0x7c00;
        if (uVar20 != 0) {
          uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
        }
      }
      else {
        uVar28 = uVar20 + 0x1000 & 0x800000;
        iVar15 = uVar13 - 0x6f;
        if (uVar28 == 0) {
          iVar15 = iVar14;
        }
        if (iVar15 < 0x1f) {
          uVar13 = 0;
          if (uVar28 == 0) {
            uVar13 = uVar20 + 0x1000;
          }
          uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
        }
        else {
          uVar27 = uVar27 | 0x7c00;
        }
      }
      iVar25 = iVar25 + 1;
      *(ushort *)(uVar9 + 6 + lVar21 * 8) = uVar27;
      lVar21 = lVar21 + 1;
    } while (lVar21 < lVar22);
  }
  iVar25 = *(int *)(param_2 + 0x1d20);
  if (iVar25 != -1) {
    do {
      lVar22 = *(longlong *)(param_3 + 0xe0);
      lVar21 = (longlong)iVar25 * 0x37a0;
      dVar7 = *(double *)(lVar22 + 0x16e8 + lVar21);
      dVar8 = *(double *)(lVar22 + 0x16e0 + lVar21);
      fVar30 = *(float *)(lVar22 + 0x1110 + lVar21);
      fVar37 = (float)(((1.0 - dVar7) * dVar8) / 3.240779289444365e-14) -
               *(float *)(param_2 + 0x1af0);
      fVar36 = (float)(((dVar7 + 1.0) * dVar8) / 3.240779289444365e-14) -
               *(float *)(param_2 + 0x1af0);
      fVar39 = (fVar37 - fVar30 * 50.0) * fVar34;
      fVar38 = (fVar36 + fVar30 * 50.0) * fVar34;
      iVar25 = (int)fVar39;
      if (iVar24 < iVar25) break;
      iVar14 = (int)fVar38;
      if (-1 < iVar14) {
        iVar15 = iVar24 + -1;
        if (iVar25 < 0) {
          iVar25 = 0;
        }
        else if (iVar15 < iVar25) {
          iVar25 = iVar15;
        }
        if (iVar15 < iVar14) {
          iVar14 = iVar15;
        }
        if (local_res20 < iVar14) {
          uVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          pfVar17 = (float *)(lVar22 + 0x11f8 + lVar21);
          fVar38 = *pfVar17;
          fVar39 = *pfVar17;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar13;
          fVar40 = (float)uVar13 * 2.3283064e-10;
          if (((0.0002 < fVar39 || fVar38 == 0.0002) || (*(int *)(lVar22 + 0x3c + lVar21) != 4)) ||
             (0.1 <= fVar40)) {
            if (80.0 <= fVar30) {
              pfVar17 = (float *)&DAT_141a0c0d0;
            }
            else {
              pfVar17 = (float *)(lVar22 + 0x1248 + lVar21);
              if ((150.0 < *pfVar17 || *pfVar17 == 150.0) || (0.2 <= fVar40)) {
                pfVar17 = (float *)(param_2 + 0x1ae4);
              }
              else {
                pfVar17 = (float *)(param_2 + 0x1ad8);
              }
            }
          }
          else {
            pfVar17 = (float *)(param_2 + 0x1ad8);
          }
          fVar38 = (fVar37 - fVar30 * 15.0) * fVar34;
          fVar30 = (fVar30 * 15.0 + fVar36) * fVar34;
          iVar25 = (int)fVar38;
          if (iVar25 < local_res20) {
            iVar25 = local_res20;
          }
          else if (iVar15 < iVar25) {
            iVar25 = iVar15;
          }
          iVar14 = (int)fVar30;
          if (iVar14 < 0) {
            iVar14 = 0;
          }
          else if (iVar15 < iVar14) {
            iVar14 = iVar15;
          }
          lVar22 = (longlong)iVar25;
          if (lVar22 < iVar14) {
            lVar23 = iVar14 - lVar22;
            puVar26 = (ushort *)(uVar9 + 4 + lVar22 * 8);
            do {
              fVar36 = ABS(((float)iVar25 - (fVar30 + fVar38) * 0.5) / ((fVar30 - fVar38) * 0.5)) -
                       0.0;
              if (0.0 <= fVar36) {
                fVar37 = 1.0;
                if (fVar36 <= 1.0) {
                  fVar37 = fVar36;
                }
              }
              else {
                fVar37 = 0.0;
              }
              uVar27 = puVar26[-2];
              fVar36 = (float)((uVar27 & 0x8000) << 0x10);
              uVar13 = uVar27 & 0x3ff;
              fVar37 = 1.0 - (3.0 - (fVar37 + fVar37)) * fVar37 * fVar37;
              fVar37 = fVar37 * fVar37;
              uVar20 = uVar27 >> 10 & 0x1f;
              if ((uVar27 >> 10 & 0x1f) == 0) {
                uVar28 = uVar20;
                if ((uVar27 & 0x3ff) != 0) {
                  do {
                    uVar20 = uVar28;
                    uVar10 = uVar13 * 2;
                    uVar11 = uVar13 & 0x7fffffff;
                    uVar13 = uVar10;
                    uVar28 = uVar20 - 1;
                  } while ((uVar11 >> 9 & 1) == 0);
                  uVar13 = uVar10 & 0xfffffbff;
                  goto LAB_1402eb412;
                }
              }
              else if (uVar20 == 0x1f) {
                fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
              }
              else {
LAB_1402eb412:
                fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
              }
              fVar36 = fVar37 * *pfVar17 + fVar36;
              uVar20 = (uint)fVar36 & 0x7fffff;
              uVar13 = (uint)fVar36 >> 0x17 & 0xff;
              uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
              iVar14 = uVar13 - 0x70;
              if (iVar14 < 1) {
                uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f))
                                           + 0x1000 >> 0xd);
              }
              else if (iVar14 == 0x8f) {
                uVar27 = uVar27 | 0x7c00;
                if (uVar20 != 0) {
                  uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
                  goto LAB_1402eb4df;
                }
              }
              else {
                uVar28 = uVar20 + 0x1000 & 0x800000;
                iVar15 = uVar13 - 0x6f;
                if (uVar28 == 0) {
                  iVar15 = iVar14;
                }
                if (iVar15 < 0x1f) {
                  uVar13 = 0;
                  if (uVar28 == 0) {
                    uVar13 = uVar20 + 0x1000;
                  }
                  uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
LAB_1402eb4df:
                  uVar27 = uVar27 | uVar12;
                }
                else {
                  uVar27 = uVar27 | 0x7c00;
                }
              }
              puVar26[-2] = uVar27;
              uVar27 = puVar26[-1];
              uVar13 = uVar27 & 0x3ff;
              fVar36 = (float)((uVar27 & 0x8000) << 0x10);
              uVar20 = uVar27 >> 10 & 0x1f;
              if ((uVar27 >> 10 & 0x1f) == 0) {
                uVar28 = uVar20;
                if ((uVar27 & 0x3ff) != 0) {
                  do {
                    uVar20 = uVar28;
                    uVar10 = uVar13 * 2;
                    uVar11 = uVar13 & 0x7fffffff;
                    uVar13 = uVar10;
                    uVar28 = uVar20 - 1;
                  } while ((uVar11 >> 9 & 1) == 0);
                  uVar13 = uVar10 & 0xfffffbff;
                  goto LAB_1402eb534;
                }
              }
              else if (uVar20 == 0x1f) {
                fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
              }
              else {
LAB_1402eb534:
                fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
              }
              fVar36 = fVar37 * pfVar17[1] + fVar36;
              uVar20 = (uint)fVar36 & 0x7fffff;
              uVar13 = (uint)fVar36 >> 0x17 & 0xff;
              uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
              iVar14 = uVar13 - 0x70;
              if (iVar14 < 1) {
                uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f))
                                           + 0x1000 >> 0xd);
              }
              else if (iVar14 == 0x8f) {
                uVar27 = uVar27 | 0x7c00;
                if (uVar20 != 0) {
                  uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
                  goto LAB_1402eb600;
                }
              }
              else {
                uVar28 = uVar20 + 0x1000 & 0x800000;
                iVar15 = uVar13 - 0x6f;
                if (uVar28 == 0) {
                  iVar15 = iVar14;
                }
                if (iVar15 < 0x1f) {
                  uVar13 = 0;
                  if (uVar28 == 0) {
                    uVar13 = uVar20 + 0x1000;
                  }
                  uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
LAB_1402eb600:
                  uVar27 = uVar27 | uVar12;
                }
                else {
                  uVar27 = uVar27 | 0x7c00;
                }
              }
              puVar26[-1] = uVar27;
              uVar27 = *puVar26;
              uVar13 = uVar27 & 0x3ff;
              fVar36 = (float)((uVar27 & 0x8000) << 0x10);
              uVar20 = uVar27 >> 10 & 0x1f;
              if ((uVar27 >> 10 & 0x1f) == 0) {
                uVar28 = uVar20;
                if ((uVar27 & 0x3ff) != 0) {
                  do {
                    uVar20 = uVar28;
                    uVar10 = uVar13 * 2;
                    uVar11 = uVar13 & 0x7fffffff;
                    uVar13 = uVar10;
                    uVar28 = uVar20 - 1;
                  } while ((uVar11 >> 9 & 1) == 0);
                  uVar13 = uVar10 & 0xfffffbff;
                  goto LAB_1402eb654;
                }
              }
              else if (uVar20 == 0x1f) {
                fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
              }
              else {
LAB_1402eb654:
                fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
              }
              fVar36 = fVar37 * pfVar17[2] + fVar36;
              uVar20 = (uint)fVar36 & 0x7fffff;
              uVar13 = (uint)fVar36 >> 0x17 & 0xff;
              uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
              iVar14 = uVar13 - 0x70;
              if (iVar14 < 1) {
                uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f))
                                           + 0x1000 >> 0xd);
              }
              else if (iVar14 == 0x8f) {
                uVar27 = uVar27 | 0x7c00;
                if (uVar20 != 0) {
                  uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
                  goto LAB_1402eb720;
                }
              }
              else {
                uVar28 = uVar20 + 0x1000 & 0x800000;
                iVar15 = uVar13 - 0x6f;
                if (uVar28 == 0) {
                  iVar15 = iVar14;
                }
                if (iVar15 < 0x1f) {
                  uVar13 = 0;
                  if (uVar28 == 0) {
                    uVar13 = uVar20 + 0x1000;
                  }
                  uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
LAB_1402eb720:
                  uVar27 = uVar27 | uVar12;
                }
                else {
                  uVar27 = uVar27 | 0x7c00;
                }
              }
              *puVar26 = uVar27;
              uVar27 = puVar26[1];
              uVar13 = uVar27 & 0x3ff;
              fVar36 = (float)((uVar27 & 0x8000) << 0x10);
              uVar20 = uVar27 >> 10 & 0x1f;
              if ((uVar27 >> 10 & 0x1f) == 0) {
                uVar28 = uVar20;
                if ((uVar27 & 0x3ff) != 0) {
                  do {
                    uVar20 = uVar28;
                    uVar10 = uVar13 * 2;
                    uVar11 = uVar13 & 0x7fffffff;
                    uVar13 = uVar10;
                    uVar28 = uVar20 - 1;
                  } while ((uVar11 >> 9 & 1) == 0);
                  uVar13 = uVar10 & 0xfffffbff;
                  goto LAB_1402eb774;
                }
              }
              else if (uVar20 == 0x1f) {
                fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
              }
              else {
LAB_1402eb774:
                fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
              }
              fVar36 = fVar36 + fVar37;
              uVar20 = (uint)fVar36 & 0x7fffff;
              uVar13 = (uint)fVar36 >> 0x17 & 0xff;
              uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
              iVar14 = uVar13 - 0x70;
              if (iVar14 < 1) {
                uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f))
                                           + 0x1000 >> 0xd);
              }
              else if (iVar14 == 0x8f) {
                uVar27 = uVar27 | 0x7c00;
                if (uVar20 != 0) {
                  uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
                  goto LAB_1402eb838;
                }
              }
              else {
                uVar28 = uVar20 + 0x1000 & 0x800000;
                iVar15 = uVar13 - 0x6f;
                if (uVar28 == 0) {
                  iVar15 = iVar14;
                }
                if (iVar15 < 0x1f) {
                  uVar13 = 0;
                  if (uVar28 == 0) {
                    uVar13 = uVar20 + 0x1000;
                  }
                  uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
LAB_1402eb838:
                  uVar27 = uVar27 | uVar12;
                }
                else {
                  uVar27 = uVar27 | 0x7c00;
                }
              }
              puVar26[1] = uVar27;
              iVar25 = iVar25 + 1;
              puVar26 = puVar26 + 4;
              lVar23 = lVar23 + -1;
            } while (lVar23 != 0);
          }
        }
        else {
          lVar22 = (longlong)iVar25;
          if (lVar22 < iVar14) {
            lVar23 = iVar14 - lVar22;
            puVar26 = (ushort *)(lVar16 + 6 + lVar22 * 8);
            puVar29 = (ushort *)(uVar9 + lVar22 * 8);
            do {
              fVar30 = ABS(((float)iVar25 - (fVar38 + fVar39) * 0.5) / ((fVar38 - fVar39) * 0.5)) -
                       0.5;
              fVar30 = fVar30 + fVar30;
              if (0.0 <= fVar30) {
                fVar36 = 1.0;
                if (fVar30 <= 1.0) {
                  fVar36 = fVar30;
                }
              }
              else {
                fVar36 = 0.0;
              }
              uVar27 = *(ushort *)((longlong)puVar29 + (lVar16 - uVar9) + 6);
              fVar30 = (float)((uVar27 & 0x8000) << 0x10);
              uVar13 = uVar27 & 0x3ff;
              fVar36 = (3.0 - (fVar36 + fVar36)) * fVar36 * fVar36;
              uVar20 = uVar27 >> 10 & 0x1f;
              if ((uVar27 >> 10 & 0x1f) == 0) {
                uVar28 = uVar20;
                if ((uVar27 & 0x3ff) != 0) {
                  do {
                    uVar20 = uVar28;
                    uVar10 = uVar13 * 2;
                    uVar11 = uVar13 & 0x7fffffff;
                    uVar13 = uVar10;
                    uVar28 = uVar20 - 1;
                  } while ((uVar11 >> 9 & 1) == 0);
                  uVar13 = uVar10 & 0xfffffbff;
                  goto LAB_1402eaf24;
                }
              }
              else if (uVar20 == 0x1f) {
                fVar30 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar30);
              }
              else {
LAB_1402eaf24:
                fVar30 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar30);
              }
              fVar30 = fVar30 * fVar36;
              uVar20 = (uint)fVar30 & 0x7fffff;
              uVar13 = (uint)fVar30 >> 0x17 & 0xff;
              uVar27 = (ushort)((uint)fVar30 >> 0x10) & 0x8000;
              iVar14 = uVar13 - 0x70;
              if (iVar14 < 1) {
                uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f))
                                           + 0x1000 >> 0xd);
              }
              else if (iVar14 == 0x8f) {
                uVar27 = uVar27 | 0x7c00;
                if (uVar20 != 0) {
                  uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
                }
              }
              else {
                uVar28 = uVar20 + 0x1000 & 0x800000;
                iVar15 = uVar13 - 0x6f;
                if (uVar28 == 0) {
                  iVar15 = iVar14;
                }
                if (iVar15 < 0x1f) {
                  uVar13 = 0;
                  if (uVar28 == 0) {
                    uVar13 = uVar20 + 0x1000;
                  }
                  uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
                }
                else {
                  uVar27 = uVar27 | 0x7c00;
                }
              }
              *puVar26 = uVar27;
              lVar22 = 2;
              do {
                uVar27 = *puVar29;
                uVar13 = uVar27 & 0x3ff;
                fVar30 = (float)((uVar27 & 0x8000) << 0x10);
                uVar20 = uVar27 >> 10 & 0x1f;
                if ((uVar27 >> 10 & 0x1f) == 0) {
                  uVar28 = uVar20;
                  if ((uVar27 & 0x3ff) != 0) {
                    do {
                      uVar20 = uVar28;
                      uVar10 = uVar13 * 2;
                      uVar11 = uVar13 & 0x7fffffff;
                      uVar13 = uVar10;
                      uVar28 = uVar20 - 1;
                    } while ((uVar11 >> 9 & 1) == 0);
                    uVar13 = uVar10 & 0xfffffbff;
                    goto LAB_1402eb044;
                  }
                }
                else if (uVar20 == 0x1f) {
                  fVar30 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar30);
                }
                else {
LAB_1402eb044:
                  fVar30 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar30);
                }
                fVar30 = fVar30 * fVar36;
                uVar20 = (uint)fVar30 & 0x7fffff;
                uVar13 = (uint)fVar30 >> 0x17 & 0xff;
                uVar27 = (ushort)((uint)fVar30 >> 0x10) & 0x8000;
                iVar14 = uVar13 - 0x70;
                if (iVar14 < 1) {
                  uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)
                                             ) + 0x1000 >> 0xd);
                }
                else if (iVar14 == 0x8f) {
                  uVar27 = uVar27 | 0x7c00;
                  if (uVar20 != 0) {
                    uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
                  }
                }
                else {
                  uVar28 = uVar20 + 0x1000 & 0x800000;
                  iVar15 = uVar13 - 0x6f;
                  if (uVar28 == 0) {
                    iVar15 = iVar14;
                  }
                  if (iVar15 < 0x1f) {
                    uVar13 = 0;
                    if (uVar28 == 0) {
                      uVar13 = uVar20 + 0x1000;
                    }
                    uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
                  }
                  else {
                    uVar27 = uVar27 | 0x7c00;
                  }
                }
                uVar12 = puVar29[1];
                *puVar29 = uVar27;
                fVar30 = (float)((uVar12 & 0x8000) << 0x10);
                uVar13 = uVar12 & 0x3ff;
                uVar20 = uVar12 >> 10 & 0x1f;
                if ((uVar12 >> 10 & 0x1f) == 0) {
                  uVar28 = uVar20;
                  if ((uVar12 & 0x3ff) != 0) {
                    do {
                      uVar20 = uVar28;
                      uVar10 = uVar13 * 2;
                      uVar11 = uVar13 & 0x7fffffff;
                      uVar13 = uVar10;
                      uVar28 = uVar20 - 1;
                    } while ((uVar11 >> 9 & 1) == 0);
                    uVar13 = uVar10 & 0xfffffbff;
                    goto LAB_1402eb154;
                  }
                }
                else if (uVar20 == 0x1f) {
                  fVar30 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar30);
                }
                else {
LAB_1402eb154:
                  fVar30 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar30);
                }
                fVar30 = fVar30 * fVar36;
                uVar20 = (uint)fVar30 & 0x7fffff;
                uVar13 = (uint)fVar30 >> 0x17 & 0xff;
                uVar27 = (ushort)((uint)fVar30 >> 0x10) & 0x8000;
                iVar14 = uVar13 - 0x70;
                if (iVar14 < 1) {
                  uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar14 & 0x1f)
                                             ) + 0x1000 >> 0xd);
                }
                else if (iVar14 == 0x8f) {
                  uVar27 = uVar27 | 0x7c00;
                  if (uVar20 != 0) {
                    uVar27 = uVar27 | uVar20 >> 0xd == 0 | (ushort)(uVar20 >> 0xd);
                  }
                }
                else {
                  uVar28 = uVar20 + 0x1000 & 0x800000;
                  iVar15 = uVar13 - 0x6f;
                  if (uVar28 == 0) {
                    iVar15 = iVar14;
                  }
                  if (iVar15 < 0x1f) {
                    uVar13 = 0;
                    if (uVar28 == 0) {
                      uVar13 = uVar20 + 0x1000;
                    }
                    uVar27 = uVar27 | (ushort)(uVar13 >> 0xd) | (short)iVar15 << 10;
                  }
                  else {
                    uVar27 = uVar27 | 0x7c00;
                  }
                }
                puVar29[1] = uVar27;
                puVar29 = puVar29 + 2;
                lVar22 = lVar22 + -1;
              } while (lVar22 != 0);
              iVar25 = iVar25 + 1;
              puVar26 = puVar26 + 4;
              lVar23 = lVar23 + -1;
            } while (lVar23 != 0);
          }
        }
      }
      iVar25 = *(int *)(*(longlong *)(param_3 + 0xe0) + 0x1d1c + lVar21);
    } while (iVar25 != -1);
    lVar22 = local_108;
  }
  iVar25 = iVar24 + local_res20;
  iVar14 = iVar24 - local_res20;
  if (local_res20 < iVar24) {
    puVar26 = (ushort *)(uVar9 + lVar22 * 8);
    do {
      fVar30 = ABS(((float)local_res20 - (float)iVar25 * 0.5) / ((float)iVar14 * 0.5)) - 0.0;
      if (0.0 <= fVar30) {
        fVar36 = 1.0;
        if (fVar30 <= 1.0) {
          fVar36 = fVar30;
        }
      }
      else {
        fVar36 = 0.0;
      }
      lVar22 = 2;
      fVar30 = 1.0 - (3.0 - (fVar36 + fVar36)) * fVar36 * fVar36;
      fVar30 = fVar30 * fVar30;
      do {
        uVar27 = *puVar26;
        uVar13 = uVar27 & 0x3ff;
        fVar36 = (float)((uVar27 & 0x8000) << 0x10);
        uVar20 = uVar27 >> 10 & 0x1f;
        if ((uVar27 >> 10 & 0x1f) == 0) {
          uVar28 = uVar20;
          if ((uVar27 & 0x3ff) != 0) {
            do {
              uVar20 = uVar28;
              uVar10 = uVar13 * 2;
              uVar11 = uVar13 & 0x7fffffff;
              uVar13 = uVar10;
              uVar28 = uVar20 - 1;
            } while ((uVar11 >> 9 & 1) == 0);
            uVar13 = uVar10 & 0xfffffbff;
            goto LAB_1402eb9e4;
          }
        }
        else if (uVar20 == 0x1f) {
          fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
        }
        else {
LAB_1402eb9e4:
          fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
        }
        fVar36 = fVar36 * fVar30;
        uVar20 = (uint)fVar36 & 0x7fffff;
        uVar13 = (uint)fVar36 >> 0x17 & 0xff;
        uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
        iVar15 = uVar13 - 0x70;
        if (iVar15 < 1) {
          uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar15 & 0x1f)) +
                                     0x1000 >> 0xd);
        }
        else if (iVar15 == 0x8f) {
          uVar27 = uVar27 | 0x7c00;
          if (uVar20 != 0) {
            uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
            goto LAB_1402ebaa4;
          }
        }
        else {
          uVar28 = uVar20 + 0x1000 & 0x800000;
          iVar18 = uVar13 - 0x6f;
          if (uVar28 == 0) {
            iVar18 = iVar15;
          }
          if (iVar18 < 0x1f) {
            uVar13 = 0;
            if (uVar28 == 0) {
              uVar13 = uVar20 + 0x1000;
            }
            uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar18 << 10;
LAB_1402ebaa4:
            uVar27 = uVar27 | uVar12;
          }
          else {
            uVar27 = uVar27 | 0x7c00;
          }
        }
        uVar12 = puVar26[1];
        *puVar26 = uVar27;
        fVar36 = (float)((uVar12 & 0x8000) << 0x10);
        uVar13 = uVar12 & 0x3ff;
        uVar20 = uVar12 >> 10 & 0x1f;
        if ((uVar12 >> 10 & 0x1f) == 0) {
          uVar28 = uVar20;
          if ((uVar12 & 0x3ff) != 0) {
            do {
              uVar20 = uVar28;
              uVar10 = uVar13 * 2;
              uVar11 = uVar13 & 0x7fffffff;
              uVar13 = uVar10;
              uVar28 = uVar20 - 1;
            } while ((uVar11 >> 9 & 1) == 0);
            uVar13 = uVar10 & 0xfffffbff;
            goto LAB_1402ebaf4;
          }
        }
        else if (uVar20 == 0x1f) {
          fVar36 = (float)((uVar13 | 0x3fc00) << 0xd | (uint)fVar36);
        }
        else {
LAB_1402ebaf4:
          fVar36 = (float)((uVar20 + 0x70) * 0x800000 | uVar13 << 0xd | (uint)fVar36);
        }
        fVar36 = fVar36 * fVar30;
        uVar20 = (uint)fVar36 & 0x7fffff;
        uVar13 = (uint)fVar36 >> 0x17 & 0xff;
        uVar27 = (ushort)((uint)fVar36 >> 0x10) & 0x8000;
        iVar15 = uVar13 - 0x70;
        if (iVar15 < 1) {
          uVar27 = uVar27 | (ushort)(((int)(uVar20 | 0x800000) >> (1U - (char)iVar15 & 0x1f)) +
                                     0x1000 >> 0xd);
        }
        else if (iVar15 == 0x8f) {
          uVar27 = uVar27 | 0x7c00;
          if (uVar20 != 0) {
            uVar12 = (ushort)(uVar20 >> 0xd == 0) | (ushort)(uVar20 >> 0xd);
            goto LAB_1402ebbbb;
          }
        }
        else {
          uVar28 = uVar20 + 0x1000 & 0x800000;
          iVar18 = uVar13 - 0x6f;
          if (uVar28 == 0) {
            iVar18 = iVar15;
          }
          if (iVar18 < 0x1f) {
            uVar13 = 0;
            if (uVar28 == 0) {
              uVar13 = uVar20 + 0x1000;
            }
            uVar12 = (ushort)(uVar13 >> 0xd) | (short)iVar18 << 10;
LAB_1402ebbbb:
            uVar27 = uVar27 | uVar12;
          }
          else {
            uVar27 = uVar27 | 0x7c00;
          }
        }
        puVar26[1] = uVar27;
        puVar26 = puVar26 + 2;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      local_res20 = local_res20 + 1;
    } while (local_res20 < iVar24);
  }
  lVar21 = 2;
  lVar22 = (longlong)iVar24;
  puVar19 = (undefined2 *)((uVar9 - 8) + lVar22 * 8);
  lVar23 = (lVar16 + lVar22 * -8) - uVar9;
  do {
    *(undefined2 *)(lVar23 + 8 + (longlong)puVar19) = 0;
    puVar19[lVar22 * -4 + 4] = 0;
    *(undefined2 *)((lVar16 - uVar9) + (longlong)puVar19) = 0;
    *puVar19 = 0;
    *(undefined2 *)(lVar23 + 10 + (longlong)puVar19) = 0;
    puVar19[lVar22 * -4 + 5] = 0;
    *(undefined2 *)((lVar16 - uVar9) + 2 + (longlong)puVar19) = 0;
    puVar19[1] = 0;
    puVar19 = puVar19 + 2;
    lVar21 = lVar21 + -1;
  } while (lVar21 != 0);
  return 1;
}



/* 1402ebcc0  FUN_1402ebcc0  size=735 */

/* [analysis] opengl-renderer; 735 bytes, 157 instrs, 16 branches; api: glTexSubImage2D
   (OPENGL32.DLL); text: "seTextureGenerator::UploadPlanetColorMap"; callers: 1, callees: 6 */

undefined8 FUN_1402ebcc0(undefined8 param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar5;
  uint uVar6;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar7;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  if ((param_3 == 0) || (param_2 == 0)) goto LAB_1402ebf83;
  if (DAT_140e6201b == '\0') {
    pcVar4 = &DAT_1419fa568;
    if (DAT_1419fa560 != (char *)0x0) {
      pcVar4 = DAT_1419fa560;
    }
    if ((*pcVar4 == '\0') || (DAT_140830184 == '\0')) goto LAB_1402ebdea;
    bVar1 = true;
    cVar2 = FUN_1401949f0(&DAT_140830100,9,param_2);
    if (cVar2 == '\0') goto LAB_1402ebf83;
    uVar3 = *(undefined8 *)(param_2 + 0x9cc);
    if (*(int *)(param_2 + 0x92c) != DAT_140e61e3c) goto LAB_1402ebf83;
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e61e40);
    uVar6 = *(uint *)(&DAT_140677e30 + (longlong)DAT_140e61e3c * 4);
    glTexSubImage2D(0xde1,0,0,0,CONCAT44(uVar5,DAT_140e61ff8),DAT_140e61ff8,uVar6,
                    *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_140e61e3c * 4),uVar3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
LAB_1402ebeb9:
    FUN_14030fb00(L"seTextureGenerator::UploadPlanetColorMap");
    FUN_1402e6c30(param_2 + 0x92c);
    pcVar4 = &DAT_1419b3ca8;
    if (DAT_1419b3ca0 != (char *)0x0) {
      pcVar4 = DAT_1419b3ca0;
    }
    if (*pcVar4 == '\0') {
      if (!bVar1) goto LAB_1402ebf1b;
LAB_1402ebf53:
      cVar2 = FUN_1402ed700(&DAT_140e60b40,param_2,9,2,&DAT_140e61e3c,
                            *(undefined4 *)(param_2 + 0x918),uVar6 & 0xffffff00);
      if (cVar2 == '\0') goto LAB_1402ebf83;
    }
    else {
      if (bVar1) {
        FUN_1402eeed0(&DAT_140e60b40,2,&DAT_140e61e3c,0);
        goto LAB_1402ebf53;
      }
      FUN_1402eeed0(&DAT_140e60b40,2,param_2 + 0x914,1);
LAB_1402ebf1b:
      *(undefined4 *)(param_2 + 0x9ec) = 0x3f800000;
      *(undefined8 *)(param_2 + 0x9e4) = 0;
      *(undefined8 *)(param_2 + 0x9d4) = 0;
      *(uint *)(param_2 + 0x924) = *(uint *)(param_2 + 0x924) & 0xffffffe3;
      *(uint *)(param_2 + 0x924) = *(uint *)(param_2 + 0x924) | 2;
      *(byte *)(param_2 + 0x928) = *(byte *)(param_2 + 0x928) & 0xfe;
    }
    uVar3 = 1;
  }
  else {
LAB_1402ebdea:
    cVar2 = FUN_1401949f0(&DAT_140830100,9,param_2);
    if (cVar2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x9cc);
      if (*(int *)(param_2 + 0x92c) == DAT_1408304f4) {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408304f8);
        uVar6 = DAT_140e61ff8;
        (*DAT_1408016f8)(0x8c1a,0,0,0,CONCAT44(uVar5,*(undefined4 *)(param_2 + 0x918)),DAT_140e61ff8
                         ,DAT_140e61ff8,1,
                         CONCAT44(uVar7,*(undefined4 *)
                                         (&DAT_140677e30 + (longlong)DAT_1408304f4 * 4)),
                         *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_1408304f4 * 4),uVar3);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
        bVar1 = false;
        goto LAB_1402ebeb9;
      }
    }
LAB_1402ebf83:
    uVar3 = 0;
  }
  return uVar3;
}



/* 1402ebfb0  FUN_1402ebfb0  size=387 */

/* [analysis] engine; 387 bytes, 77 instrs, 6 branches; text:
   "seTextureGenerator::UploadPlanetThermalMap"; callers: 0, callees: 5 */

ulonglong FUN_1402ebfb0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  ulonglong in_RAX;
  char *pcVar2;
  
  if (((param_3 != 0) && (param_2 != 0)) &&
     (in_RAX = FUN_1401949f0(&DAT_140830100,8,param_2), (char)in_RAX != '\0')) {
    in_RAX = (ulonglong)DAT_140830b54;
    uVar1 = *(undefined8 *)(param_2 + 0x8d4);
    if (*(uint *)(param_2 + 0x834) == DAT_140830b54) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_140830b58);
      (*DAT_1408016f8)(0x8c1a,0,0,0,*(undefined4 *)(param_2 + 0x820),DAT_140e61ff8,DAT_140e61ff8,1,
                       *(undefined4 *)(&DAT_140677e30 + (longlong)(int)DAT_140830b54 * 4),
                       *(undefined4 *)(&DAT_140677e90 + (longlong)(int)DAT_140830b54 * 4),uVar1);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
      FUN_14030fb00(L"seTextureGenerator::UploadPlanetThermalMap");
      FUN_1402e6c30(param_2 + 0x834);
      pcVar2 = &DAT_1419b3ca8;
      if (DAT_1419b3ca0 != (char *)0x0) {
        pcVar2 = DAT_1419b3ca0;
      }
      if (*pcVar2 != '\0') {
        FUN_1402eeed0(&DAT_140e60b40,8,param_2 + 0x81c,1);
      }
      *(undefined4 *)(param_2 + 0x8f4) = 0x3f800000;
      *(undefined8 *)(param_2 + 0x8ec) = 0;
      *(undefined8 *)(param_2 + 0x8dc) = 0;
      *(uint *)(param_2 + 0x82c) = *(uint *)(param_2 + 0x82c) & 0xffffffe3;
      *(uint *)(param_2 + 0x82c) = *(uint *)(param_2 + 0x82c) | 2;
      *(byte *)(param_2 + 0x830) = *(byte *)(param_2 + 0x830) & 0xfe;
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402ec140  FUN_1402ec140  size=857 */

/* [analysis] opengl-renderer; 857 bytes, 180 instrs, 18 branches; api: glTexSubImage2D
   (OPENGL32.DLL); text: "seTextureGenerator::UploadPlanetColorMap"; callers: 1, callees: 6 */

undefined8 FUN_1402ec140(undefined8 param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar5;
  uint uVar6;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar7;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  if ((param_3 == 0) || (param_2 == 0)) goto LAB_1402ec47d;
  if (DAT_140e6201b != '\0') {
LAB_1402ec286:
    cVar2 = FUN_1401949f0(&DAT_140830100,2,param_2);
    if (cVar2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x304);
      if (*(int *)(param_2 + 0x264) == DAT_1408304f4) {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408304f8);
        uVar6 = DAT_140e61ff8;
        (*DAT_1408016f8)(0x8c1a,0,0,0,CONCAT44(uVar5,*(undefined4 *)(param_2 + 0x250)),DAT_140e61ff8
                         ,DAT_140e61ff8,1,
                         CONCAT44(uVar7,*(undefined4 *)
                                         (&DAT_140677e30 + (longlong)DAT_1408304f4 * 4)),
                         *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_1408304f4 * 4),uVar3);
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
        bVar1 = false;
        goto LAB_1402ec355;
      }
    }
    goto LAB_1402ec47d;
  }
  pcVar4 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar4 = DAT_1419fa560;
  }
  if ((*pcVar4 == '\0') || (DAT_140830184 == '\0')) goto LAB_1402ec286;
  bVar1 = true;
  cVar2 = FUN_1401949f0(&DAT_140830100,2,param_2);
  if (cVar2 == '\0') goto LAB_1402ec47d;
  cVar2 = FUN_1401949f0(&DAT_140830100,3,param_2);
  if (cVar2 == '\0') goto LAB_1402ec47d;
  uVar3 = *(undefined8 *)(param_2 + 0x304);
  if (*(int *)(param_2 + 0x264) != DAT_140e61e3c) goto LAB_1402ec47d;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e61e40);
  uVar6 = *(uint *)(&DAT_140677e30 + (longlong)DAT_140e61e3c * 4);
  glTexSubImage2D(0xde1,0,0,0,CONCAT44(uVar5,DAT_140e61ff8),DAT_140e61ff8,uVar6,
                  *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_140e61e3c * 4),uVar3);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
LAB_1402ec355:
  FUN_14030fb00(L"seTextureGenerator::UploadPlanetColorMap");
  FUN_1402e6c30(param_2 + 0x264);
  pcVar4 = &DAT_1419b3ca8;
  if (DAT_1419b3ca0 != (char *)0x0) {
    pcVar4 = DAT_1419b3ca0;
  }
  if (*pcVar4 == '\0') {
    if (!bVar1) goto LAB_1402ec3bb;
LAB_1402ec420:
    uVar6 = uVar6 & 0xffffff00;
    cVar2 = FUN_1402ed700(&DAT_140e60b40,param_2,2,2,&DAT_140e61e3c,*(undefined4 *)(param_2 + 0x250)
                          ,uVar6);
    if (cVar2 != '\0') {
      cVar2 = FUN_1402ed700(&DAT_140e60b40,param_2,3,3,&DAT_140e61e3c,
                            *(undefined4 *)(param_2 + 0x348),uVar6 & 0xffffff00);
      if (cVar2 != '\0') goto LAB_1402ec417;
    }
LAB_1402ec47d:
    uVar3 = 0;
  }
  else {
    if (bVar1) {
      FUN_1402eeed0(&DAT_140e60b40,2,&DAT_140e61e3c,0);
      goto LAB_1402ec420;
    }
    FUN_1402eeed0(&DAT_140e60b40,2,param_2 + 0x24c,1);
LAB_1402ec3bb:
    *(undefined4 *)(param_2 + 0x324) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x31c) = 0;
    *(undefined8 *)(param_2 + 0x30c) = 0;
    *(uint *)(param_2 + 0x25c) = *(uint *)(param_2 + 0x25c) & 0xffffffe3;
    *(uint *)(param_2 + 0x25c) = *(uint *)(param_2 + 0x25c) | 2;
    *(byte *)(param_2 + 0x260) = *(byte *)(param_2 + 0x260) & 0xfe;
    *(undefined4 *)(param_2 + 0x41c) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x414) = 0;
    *(undefined8 *)(param_2 + 0x404) = 0;
    *(uint *)(param_2 + 0x354) = *(uint *)(param_2 + 0x354) & 0xffffffe3;
    *(uint *)(param_2 + 0x354) = *(uint *)(param_2 + 0x354) | 2;
    *(byte *)(param_2 + 0x358) = *(byte *)(param_2 + 0x358) & 0xfe;
LAB_1402ec417:
    uVar3 = 1;
  }
  return uVar3;
}



/* 1402ec4a0  FUN_1402ec4a0  size=431 */

/* [analysis] engine; 431 bytes, 90 instrs, 7 branches; text:
   "seTextureGenerator::UploadPlanetHeightMap"; callers: 0, callees: 7 */

ulonglong FUN_1402ec4a0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  ulonglong in_RAX;
  char *pcVar2;
  
  if (((param_3 != 0) && (param_2 != 0)) &&
     (in_RAX = FUN_1401949f0(&DAT_140830100,0,param_2), (char)in_RAX != '\0')) {
    in_RAX = (ulonglong)DAT_1408302d4;
    uVar1 = *(undefined8 *)(param_2 + 0x114);
    if (*(uint *)(param_2 + 0x74) == DAT_1408302d4) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408302d8);
      (*DAT_1408016f8)(0x8c1a,0,0,0,*(undefined4 *)(param_2 + 0x60),DAT_140e61ff8,DAT_140e61ff8,1,
                       *(undefined4 *)(&DAT_140677e30 + (longlong)(int)DAT_1408302d4 * 4),
                       *(undefined4 *)(&DAT_140677e90 + (longlong)(int)DAT_1408302d4 * 4),uVar1);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
      if ((*(byte *)(param_2 + 0x4c) & 0x40) != 0) {
        FUN_1402e6b90(param_2 + 0xa24,DAT_140e61ff8,DAT_140e61ff8,*(undefined4 *)(param_2 + 0x74));
        FUN_1402e4d90(param_2 + 0xa24,param_2 + 0x74);
        *(uint *)(param_2 + 0xa5c) = *(uint *)(param_2 + 0xa5c) & 0xffffff63;
        *(uint *)(param_2 + 0xa5c) = *(uint *)(param_2 + 0xa5c) | 1;
        *(byte *)(param_2 + 0xa60) = *(byte *)(param_2 + 0xa60) & 0xfe;
      }
      FUN_14030fb00(L"seTextureGenerator::UploadPlanetHeightMap");
      FUN_1402e6c30(param_2 + 0x74);
      pcVar2 = &DAT_1419b3ca8;
      if (DAT_1419b3ca0 != (char *)0x0) {
        pcVar2 = DAT_1419b3ca0;
      }
      if (*pcVar2 != '\0') {
        FUN_1402eeed0(&DAT_140e60b40,0,param_2 + 0x5c,1);
      }
      *(undefined4 *)(param_2 + 0x134) = 0x3f800000;
      *(undefined8 *)(param_2 + 300) = 0;
      *(undefined8 *)(param_2 + 0x11c) = 0;
      *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xffffffe3;
      *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 2;
      *(byte *)(param_2 + 0x70) = *(byte *)(param_2 + 0x70) & 0xfe;
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402ec660  FUN_1402ec660  size=3066 */

/* [analysis] opengl-renderer; 3066 bytes, 630 instrs, 40 branches; api: glViewport (OPENGL32.DLL),
   glClear (OPENGL32.DLL); text: "seTextureGenerator::CreatePlanetDetalMap"; callers: 2, callees: 11
    */

undefined8 FUN_1402ec660(longlong param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  byte bVar13;
  char *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  undefined *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float local_res8;
  float local_res20;
  undefined8 in_stack_fffffffffffffe78;
  uint uVar34;
  ulonglong uVar33;
  float local_168;
  float local_164;
  float local_158;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  
  uVar34 = (uint)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
  if (*(char *)(param_1 + 0x14d8) != '\0') {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  cVar5 = FUN_1405d2f90(param_1 + 0xfd8);
  if (cVar5 == '\0') {
    return 0;
  }
  iVar6 = *(int *)(param_3 + 0x1d0);
  if ((iVar6 < 0) ||
     (lVar15 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
               (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar15 >> 0xc) - (lVar15 >> 0x3f)) <= (ulonglong)(longlong)iVar6)) {
    puVar19 = &DAT_14080b7f0;
  }
  else {
    puVar19 = (undefined *)((longlong)iVar6 * 0x1d18 + DAT_14080b7d8);
  }
  if (*(int *)(puVar19 + 0x1c74) == 0) {
    return 0;
  }
  iVar6 = FUN_1404badd0(param_2 + 0x27);
  iVar7 = FUN_1404badd0(param_2 + 0x46);
  iVar8 = FUN_1404badd0(param_2 + 0x65);
  if (iVar6 == -1) {
    return 0;
  }
  if (iVar7 == -1) {
    return 0;
  }
  if (iVar8 == -1) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x14db) == '\0') && (*(char *)(param_1 + 0x14dd) == '\0')) {
    pcVar14 = &DAT_1419fa568;
    if (DAT_1419fa560 != (char *)0x0) {
      pcVar14 = DAT_1419fa560;
    }
    if ((*pcVar14 == '\0') || (DAT_1408301e4 == '\0')) goto LAB_1402ec80d;
    bVar4 = true;
    cVar5 = FUN_1401949f0(&DAT_140830100,4,param_2);
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_1401949f0(&DAT_140830100,5,param_2);
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = FUN_1401949f0(&DAT_140830100,6,param_2);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar16 = 7;
  }
  else {
LAB_1402ec80d:
    bVar4 = false;
    cVar5 = FUN_1401949f0(&DAT_140830100,4,param_2);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar16 = 5;
  }
  cVar5 = FUN_1401949f0(&DAT_140830100,uVar16,param_2);
  if (cVar5 == '\0') {
    return 0;
  }
  plVar3 = (longlong *)param_2[0x46];
  plVar9 = param_2;
  if (plVar3 != (longlong *)0x0) {
    plVar9 = plVar3;
  }
  uVar25 = 0x3f800000;
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar26 = 1.0;
  fVar27 = 1.0;
  fVar28 = 1.0;
  fVar29 = 1.0;
  uVar30 = 0x3f800000;
  fVar31 = 0.0;
  lVar15 = plVar9[8];
  uVar32 = 0x3f800000;
  plVar9 = (longlong *)param_2[0x65];
  local_res8 = 0.0;
  local_158 = 0.0;
  plVar10 = param_2;
  if (plVar9 != (longlong *)0x0) {
    plVar10 = plVar9;
  }
  local_168 = 0.0;
  local_164 = 0.0;
  lVar11 = plVar10[8];
  *(int *)(param_2 + 0x144) = iVar8;
  local_res20 = 0.0;
  *(longlong **)((longlong)param_2 + 0xa0c) = plVar3;
  *(longlong **)((longlong)param_2 + 0xa14) = plVar9;
  *(int *)((longlong)param_2 + 0xa1c) = iVar7;
  if ((*(byte *)((longlong)param_2 + 0x4e) & 7) < 6) {
    fVar27 = *(float *)(param_2 + 0x48);
    local_res8 = *(float *)((longlong)param_2 + 0x244);
    local_158 = *(float *)((longlong)param_2 + 0x33c);
    uVar32 = (undefined4)param_2[0x49];
    iVar6 = *(int *)(*param_2 + 0x54) - (int)param_2[8];
    local_res20 = *(float *)(param_2 + 0x67);
    uVar30 = (undefined4)param_2[0x68];
    fVar20 = (float)FUN_14013f560();
    uVar1 = *(uint *)((longlong)param_2 + 0x44);
    uVar2 = *(uint *)(param_2 + 9);
    local_168 = 0.0;
    bVar13 = (byte)iVar6;
    if (iVar6 < 1) {
      bVar13 = -bVar13;
      uVar17 = uVar1 >> (bVar13 & 0x1f);
      uVar18 = uVar2 >> (bVar13 & 0x1f);
      local_168 = (float)(uVar1 - (uVar17 << (bVar13 & 0x1f))) * fVar20;
      local_164 = (float)(uVar2 - (uVar18 << (bVar13 & 0x1f))) * fVar20;
    }
    else {
      uVar17 = uVar1 << (bVar13 & 0x1f);
      uVar18 = uVar2 << (bVar13 & 0x1f);
      local_164 = fVar31;
    }
    fVar28 = (float)((ulonglong)uVar17 % (ulonglong)DAT_140e6202c) / (float)DAT_140e6202c;
    fVar29 = (float)((ulonglong)uVar18 % (ulonglong)DAT_140e62030) / (float)DAT_140e62030;
    fVar31 = (float)FUN_14013f560();
    fVar23 = (float)(int)uVar2;
    fVar24 = (float)(int)uVar1;
    fVar26 = fVar31;
    if (*(char *)(param_1 + 0x14dd) == '\0') {
      fVar23 = fVar23 - *(float *)(param_1 + 0x14d4);
      fVar24 = fVar24 - *(float *)(param_1 + 0x14d4);
      fVar26 = fVar31 / *(float *)(param_1 + 0x14cc);
    }
    fVar24 = fVar24 * fVar31 - 1.0;
    fVar23 = fVar23 * fVar31 - 1.0;
    fVar21 = (float)FUN_14013f560((float)((int)lVar15 - (int)param_2[8]));
    fVar31 = ((1.0 - fVar21) - (fVar27 + fVar27)) * *(float *)(param_1 + 0x14d0) + fVar27;
    local_res8 = ((1.0 - fVar21) - (local_res8 + local_res8)) * *(float *)(param_1 + 0x14d0) +
                 local_res8;
    fVar22 = (float)FUN_14013f560((float)((int)lVar11 - (int)param_2[8]));
    fVar21 = *(float *)(param_1 + 0x14d0);
    local_res20 = ((1.0 - fVar22) - (local_res20 + local_res20)) * fVar21 + local_res20;
    fVar27 = fVar20 * (fVar21 + fVar21 + 1.0);
    local_158 = ((1.0 - fVar22) - (local_158 + local_158)) * fVar21 + local_158;
    fVar21 = (1.0 - fVar20) * fVar21;
    local_168 = local_168 + fVar21;
    local_164 = local_164 + fVar21;
  }
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  if (bVar4) {
    uVar33 = (ulonglong)uVar34 << 0x20;
    (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*(undefined4 *)(param_1 + 0x13a8),uVar33);
    uVar33 = uVar33 & 0xffffffff00000000;
    (*DAT_140804478)(0x8d40,0x8ce1,0xde1,*(undefined4 *)(param_1 + 0x1300),uVar33);
  }
  else {
    uVar16 = CONCAT44(uVar34,(int)param_2[0x88]);
    (*DAT_1408044a8)(0x8d40,0x8ce0,DAT_140830718,0,uVar16);
    uVar33 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),(int)param_2[0xa7]);
    (*DAT_1408044a8)(0x8d40,0x8ce1,DAT_140830828,0,uVar33);
  }
  (*DAT_140802280)(2,&DAT_14069b2b8);
  glViewport(0,0,*(undefined4 *)(param_1 + 0x14b8),*(undefined4 *)(param_1 + 0x14b8));
  glClear(0x4000);
  (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0xf98));
  bVar13 = *(byte *)((longlong)param_2 + 0x4e);
  uVar34 = *(uint *)(param_2 + 0x68);
  lVar15 = param_2[0x67];
  if (DAT_140830184 == '\0') {
    uVar25 = 0;
  }
  uVar16 = *(undefined8 *)(puVar19 + 0x510);
  lVar11 = (longlong)*(int *)(param_3 + 0x1d8);
  if (*(int *)(param_3 + 0x1d8) < 0) {
    uStack_dc = 0xffffffff;
    uStack_e0 = 0;
  }
  else {
    lVar11 = lVar11 * 0x48c;
    uStack_e0 = *(undefined4 *)(puVar19 + lVar11 + 0x510);
    uStack_dc = *(undefined4 *)(puVar19 + lVar11 + 0x514);
  }
  puVar12 = (undefined8 *)FUN_140195db0(lVar11,0x70,0);
  *puVar12 = CONCAT44(fVar23,fVar24);
  puVar12[1] = CONCAT44((float)(bVar13 & 7),fVar26);
  puVar12[2] = lVar15;
  puVar12[3] = (ulonglong)uVar34;
  puVar12[4] = CONCAT44(local_res8,fVar31);
  puVar12[5] = CONCAT44((float)iVar7,uVar32);
  puVar12[6] = CONCAT44(local_158,local_res20);
  puVar12[7] = CONCAT44((float)iVar8,uVar30);
  puVar12[8] = CONCAT44(local_164,local_168);
  puVar12[9] = (ulonglong)(uint)fVar27;
  *(float *)(puVar12 + 10) = fVar28;
  *(float *)((longlong)puVar12 + 0x54) = fVar29;
  *(undefined4 *)(puVar12 + 0xb) = 0;
  *(undefined4 *)((longlong)puVar12 + 0x5c) = uVar25;
  puVar12[0xc] = uVar16;
  puVar12[0xd] = CONCAT44(uStack_dc,uStack_e0);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408302d8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0x8c1a,DAT_1408303e8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0x8c1a,DAT_1408304f8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,*(undefined4 *)(puVar19 + 0x1c74));
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x8c1a,DAT_14082acfc);
  (*(code *)PTR_FUN_14075f6a8)(0x84c5,0x8c1a,DAT_14082ae4c);
  (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8c1a,DAT_14082ada4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0xde1,DAT_140e62024);
  (*(code *)PTR_FUN_14075f6a8)(0x84c8,0xde1,DAT_140e62394);
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(param_1 + 0xf98);
  uVar33 = uVar33 & 0xffffffff00000000;
  (*DAT_1408044a8)(0x8d40,0x8ce0,0,0,uVar33);
  (*DAT_1408044a8)(0x8d40,0x8ce1,0,0,uVar33 & 0xffffffff00000000);
  FUN_14030fb00(L"seTextureGenerator::CreatePlanetDetalMap");
  pcVar14 = &DAT_1419b3ca8;
  if (DAT_1419b3ca0 != (char *)0x0) {
    pcVar14 = DAT_1419b3ca0;
  }
  if (*pcVar14 == '\0') {
    if (bVar4) {
LAB_1402ed186:
      cVar5 = FUN_1402ed700(param_1,param_2,4,4,param_1 + 0x13a4,(int)param_2[0x88],0);
      if ((((cVar5 == '\0') ||
           (cVar5 = FUN_1402ed700(param_1,param_2,6,6,param_1 + 0x13a4,(int)param_2[0xc6],1),
           cVar5 == '\0')) ||
          (cVar5 = FUN_1402ed700(param_1,param_2,5,5,param_1 + 0x12fc,(int)param_2[0xa7],0),
          cVar5 == '\0')) ||
         (cVar5 = FUN_1402ed700(param_1,param_2,7,7,param_1 + 0x12fc,(int)param_2[0xe5],0),
         cVar5 == '\0')) {
        return 0;
      }
      return 1;
    }
  }
  else {
    if (bVar4) {
      FUN_1402eeed0(param_1,5,param_1 + 0x12fc,0);
      FUN_1402eeed0(param_1,4,param_1 + 0x13a4,0);
      goto LAB_1402ed186;
    }
    FUN_1402eeed0(param_1,5,(longlong)param_2 + 0x534,1);
    FUN_1402eeed0(param_1,4,(longlong)param_2 + 0x43c,1);
  }
  *(undefined4 *)((longlong)param_2 + 0x60c) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x604) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5f4) = 0;
  *(uint *)((longlong)param_2 + 0x544) = *(uint *)((longlong)param_2 + 0x544) & 0xffffffe3;
  *(uint *)((longlong)param_2 + 0x544) = *(uint *)((longlong)param_2 + 0x544) | 2;
  *(byte *)(param_2 + 0xa9) = *(byte *)(param_2 + 0xa9) & 0xfe;
  *(undefined4 *)((longlong)param_2 + 0x514) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x50c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4fc) = 0;
  *(uint *)((longlong)param_2 + 0x44c) = *(uint *)((longlong)param_2 + 0x44c) & 0xffffffe3;
  *(uint *)((longlong)param_2 + 0x44c) = *(uint *)((longlong)param_2 + 0x44c) | 2;
  *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) & 0xfe;
  *(undefined4 *)((longlong)param_2 + 0x704) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x6fc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6ec) = 0;
  *(uint *)((longlong)param_2 + 0x63c) = *(uint *)((longlong)param_2 + 0x63c) & 0xffffffe3;
  *(uint *)((longlong)param_2 + 0x63c) = *(uint *)((longlong)param_2 + 0x63c) | 2;
  *(byte *)(param_2 + 200) = *(byte *)(param_2 + 200) & 0xfe;
  *(undefined4 *)((longlong)param_2 + 0x7fc) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x7f4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x7e4) = 0;
  *(uint *)((longlong)param_2 + 0x734) = *(uint *)((longlong)param_2 + 0x734) & 0xffffffe3;
  *(uint *)((longlong)param_2 + 0x734) = *(uint *)((longlong)param_2 + 0x734) | 2;
  *(byte *)(param_2 + 0xe7) = *(byte *)(param_2 + 0xe7) & 0xfe;
  return 1;
}



/* 1402ed260  FUN_1402ed260  size=417 */

/* [analysis] engine; 417 bytes, 91 instrs, 8 branches; text:
   "seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i) "
   "seTexture::FinishAsyncGetPixelsFromTexture" "seTexture::FinishAsyncGetPixelsFromTexture():
   Falied to bind a PBO "; callers: 1, callees: 7 */

undefined8 FUN_1402ed260(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  lVar2 = *(longlong *)(param_2 + 0x78);
  uVar1 = *(uint *)(param_2 + 0x48);
  if (uVar1 < DAT_141a08774) {
    if (*(longlong *)(lVar2 + 0xac4) == 0) {
      FUN_1402e4030(lVar2 + 0xa24);
      *(undefined1 *)(lVar2 + 0xa53) = 1;
      lVar3 = FUN_1402e6910(lVar2 + 0xa24,0,1);
      *(longlong *)(lVar2 + 0xa3c) = lVar3;
      if (lVar3 != 0) {
        FUN_1402e5a30(lVar2 + 0xaac,lVar3);
      }
    }
    if (uVar1 < DAT_141a08774) {
      (*DAT_140801fe0)(DAT_141a08770,*(undefined4 *)(DAT_141a08760 + (ulonglong)uVar1 * 4));
      uVar4 = 1;
      if (DAT_141a08770 == 0x88ec) {
        uVar4 = 0x26;
      }
      lVar3 = (*DAT_140804ec0)(DAT_141a08770,0,DAT_141a0876c,uVar4);
      if (lVar3 != 0) {
        FUN_1405f3b80(*(undefined8 *)(lVar2 + 0xac4),lVar3,*(undefined8 *)(lVar2 + 0xa3c));
        (*DAT_140802180)(DAT_141a08770);
        (*DAT_140801fe0)(DAT_141a08770,0);
        FUN_14030fb00(L"seTexture::FinishAsyncGetPixelsFromTexture");
        *(uint *)(lVar2 + 0xa5c) = *(uint *)(lVar2 + 0xa5c) & 0xffffff63;
        *(uint *)(lVar2 + 0xa5c) = *(uint *)(lVar2 + 0xa5c) | 1;
        *(byte *)(lVar2 + 0xa60) = *(byte *)(lVar2 + 0xa60) & 0xfe;
        return 1;
      }
    }
    FUN_14029dca0("seTexture::FinishAsyncGetPixelsFromTexture(): Falied to bind a PBO\n");
  }
  else {
    FUN_14029dca0("seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i)\n",
                  (ulonglong)uVar1);
  }
  if (*(longlong *)(lVar2 + 0xa54) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(lVar2 + 0xa54) = 0;
  }
  *(uint *)(lVar2 + 0xa5c) = *(uint *)(lVar2 + 0xa5c) & 0xf8000000;
  *(byte *)(lVar2 + 0xa60) = *(byte *)(lVar2 + 0xa60) & 0xfe;
  *(uint *)(lVar2 + 0xa5c) = *(uint *)(lVar2 + 0xa5c) & 0xcfffffff | 0x8000000;
  FUN_1402e58f0(lVar2 + 0xaac);
  *(undefined8 *)(lVar2 + 0xa3c) = 0;
  return 0;
}



/* 1402ed410  FUN_1402ed410  size=164 */

/* [analysis] engine; 164 bytes, 39 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1402ed410(longlong param_1,undefined8 param_2,int param_3,int param_4,float *param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)FUN_14013f560();
  cVar2 = *(char *)(param_1 + 0x14dd);
  fVar5 = (float)param_4;
  *param_7 = fVar3;
  fVar4 = (float)param_3;
  if (cVar2 == '\0') {
    fVar1 = *(float *)(param_1 + 0x14d4);
    *param_7 = fVar3 / *(float *)(param_1 + 0x14cc);
    fVar4 = fVar4 - fVar1;
    fVar5 = fVar5 - fVar1;
  }
  *param_5 = fVar5 * fVar3 - 1.0;
  *param_6 = fVar4 * fVar3 - 1.0;
  return;
}



/* 1402ed530  FUN_1402ed530  size=449 */

/* [analysis] engine; 449 bytes, 100 instrs, 4 branches; text: "sePBO::BindCopy"
   "seTextureGenerator::FinishCompressPlanetTexture"; callers: 0, callees: 2 */

undefined8 FUN_1402ed530(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  lVar5 = (longlong)*(int *)(param_2 + 0x54);
  uVar3 = *(undefined4 *)(param_2 + 0x58);
  uVar8 = 0;
  if (0 < DAT_140e62004) {
    puVar10 = (undefined4 *)(&DAT_140830288 + lVar5 * 0x110);
    do {
      uVar4 = *puVar10;
      iVar9 = DAT_140e61ff8 >> ((byte)uVar8 & 0x1f);
      if (iVar9 < 1) {
        iVar9 = 1;
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,(&DAT_1408302d8)[lVar5 * 0x44]);
      uVar6 = DAT_140e62008 - 1U;
      if ((int)uVar8 < (int)(DAT_140e62008 - 1U)) {
        uVar6 = uVar8;
      }
      if ((*(uint *)(param_2 + 0x48) < DAT_141a0879c) && (uVar6 < DAT_141a087a0)) {
        (*DAT_140801fe0)(0x88ec,*(undefined4 *)
                                 (DAT_141a08788 +
                                 (ulonglong)(*(uint *)(param_2 + 0x48) * DAT_141a087a0 + uVar6) * 4)
                        );
        FUN_14030fb00(L"sePBO::BindCopy");
      }
      (*DAT_1408017c8)(0x8c1a,uVar8,0,0,uVar3,iVar9,iVar9,1,
                       *(undefined4 *)
                        (&DAT_140677dd0 + (longlong)(int)(&DAT_1408302b0)[lVar5 * 0x44] * 4),uVar4,0
                      );
      (*DAT_140801fe0)(0x88ec,0);
      (*DAT_1408043f8)(0x8ca8,0);
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 1;
    } while ((int)uVar8 < DAT_140e62004);
  }
  lVar7 = (ulonglong)*(uint *)(param_2 + 0x50) * 0xf8;
  lVar5 = *(longlong *)(param_2 + 0x78);
  *(undefined4 *)(lVar7 + 0x134 + lVar5) = 0x3f800000;
  *(undefined8 *)(lVar7 + 300 + lVar5) = 0;
  *(undefined8 *)(lVar7 + 0x11c + lVar5) = 0;
  puVar1 = (uint *)(lVar7 + 0x6c + lVar5);
  *puVar1 = *puVar1 & 0xffffffe3;
  puVar1 = (uint *)(lVar7 + 0x6c + lVar5);
  *puVar1 = *puVar1 | 2;
  pbVar2 = (byte *)(lVar7 + 0x70 + lVar5);
  *pbVar2 = *pbVar2 & 0xfe;
  FUN_14030fb00(L"seTextureGenerator::FinishCompressPlanetTexture");
  return 1;
}



/* 1402ed700  FUN_1402ed700  size=1429 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1429 bytes, 326 instrs, 25 branches; api: glViewport (OPENGL32.DLL),
   glClear (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glReadPixels (OPENGL32.DLL); text:
   "sePBO::BindCopy" "seTextureGenerator::CompressPlanetTexture"; callers: 10, callees: 9 */

undefined8
FUN_1402ed700(longlong param_1,longlong *param_2,uint param_3,uint param_4,longlong param_5,
             undefined4 param_6,char param_7)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  float *pfVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  float fVar15;
  undefined1 auStack_298 [32];
  uint local_278;
  int local_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_258;
  undefined4 local_250;
  undefined8 local_248;
  char local_238;
  undefined4 local_234;
  longlong local_230;
  uint local_228;
  longlong local_220;
  longlong *local_218;
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  undefined1 local_1f8 [8];
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1bc;
  uint local_1b8;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  undefined4 local_1a0;
  undefined8 local_188;
  longlong *local_180;
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [40];
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_298;
  local_220 = param_5;
  uVar8 = (ulonglong)param_4;
  lVar9 = uVar8 * 0x110;
  uVar7 = 1 << ((byte)param_3 & 0x1f) & *(uint *)(*param_2 + 0x5c);
  local_230 = lVar9;
  local_228 = param_3;
  local_218 = param_2;
  local_1a4 = param_4;
  FUN_1405d2920(local_1f8);
  local_1ac = (&DAT_140830138)[uVar8 * 8];
  if (uVar7 != 0) {
    local_1ac = local_1ac | 0x100;
  }
  lVar2 = *param_2;
  local_188 = *(undefined8 *)(lVar2 + 8);
  local_1bc = *(undefined4 *)(lVar2 + 0x48);
  local_1f0 = *(undefined8 *)(lVar2 + 0x18);
  uStack_1e8 = *(undefined8 *)(lVar2 + 0x20);
  local_1e0 = *(undefined4 *)(lVar2 + 0x28);
  uStack_1dc = *(undefined4 *)(lVar2 + 0x2c);
  uStack_1d8 = *(undefined4 *)(lVar2 + 0x30);
  uStack_1d4 = *(undefined4 *)(lVar2 + 0x34);
  local_1d0 = *(undefined4 *)(lVar2 + 0x38);
  uStack_1cc = *(undefined4 *)(lVar2 + 0x3c);
  uStack_1c8 = *(undefined4 *)(lVar2 + 0x40);
  uStack_1c4 = *(undefined4 *)(lVar2 + 0x44);
  local_1b8 = *(byte *)((longlong)param_2 + 0x4e) & 7;
  local_1a0 = param_6;
  uVar7 = DAT_141a076fc * DAT_141a087b8 + _DAT_141a087c4;
  local_1b0 = 0xffffffff;
  if (uVar7 < DAT_141a0879c) {
    local_1b0 = uVar7;
  }
  if ((DAT_141a08730 == 0) || (local_1b0 == 0xffffffff)) {
LAB_1402ed839:
    cVar6 = '\0';
    local_1b0 = *(int *)(param_1 + 0x1488) - 1;
  }
  else {
    if (DAT_140e62ea0 == (char *)0x0) {
      cVar6 = DAT_140e62ea8;
    }
    else {
      cVar6 = *DAT_140e62ea0;
    }
    if (cVar6 == '\0') goto LAB_1402ed839;
    cVar6 = '\x01';
  }
  iVar12 = *(int *)((longlong)&DAT_1408302b0 + lVar9);
  local_238 = cVar6;
  local_1a8 = param_3;
  local_180 = param_2;
  if (iVar12 == 0x11) {
    local_234 = *(undefined4 *)(*(longlong *)(param_1 + 0x1490) + (longlong)(int)local_1b0 * 4);
    lVar9 = 0xc80;
LAB_1402ed904:
    iVar12 = 0x1403;
LAB_1402ed90a:
    cVar3 = FUN_1405d2f90(param_1 + 0x40 + lVar9);
    if ((cVar3 != '\0') &&
       ((cVar6 == '\0' || (cVar3 = FUN_1405d2a80(&DAT_141a07500,0xc,local_1f8), cVar3 != '\0')))) {
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + lVar9));
      lVar9 = local_230;
      uVar7 = 0;
      if (0 < *(int *)(param_1 + 0x14c8)) {
        puVar10 = (undefined4 *)(&DAT_140830288 + local_230);
        do {
          local_230 = CONCAT44(local_230._4_4_,*puVar10);
          iVar13 = *(int *)(param_1 + 0x14b8) >> ((byte)uVar7 + 2 & 0x1f);
          if (iVar13 < 1) {
            iVar13 = 1;
          }
          iVar11 = *(int *)(param_1 + 0x14b8) >> ((byte)uVar7 & 0x1f);
          if (iVar11 < 1) {
            iVar11 = 1;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(local_220 + 4));
          (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
          glViewport(0,0,iVar13,iVar13);
          uVar14 = glClear(0x4000);
          fVar15 = (float)iVar11;
          pfVar4 = (float *)FUN_140195db0(uVar14,0x10,0);
          *pfVar4 = fVar15;
          pfVar4[1] = fVar15;
          pfVar4[2] = (float)(int)uVar7;
          pfVar4[3] = fStack_204;
          local_278 = uVar7;
          local_210 = fVar15;
          fStack_20c = fVar15;
          fStack_208 = (float)(int)uVar7;
          (*DAT_140804478)(0x8ca9,0x8ce0,0xde1,local_234);
          FUN_140331400(&DAT_140e6349c);
          glReadBuffer(0x8ce0);
          if (local_238 == '\0') {
            (*DAT_140801fe0)(0x88eb,*(undefined4 *)(param_1 + 0x1458));
            local_268 = 0;
            local_278 = 0x8d99;
            local_270 = iVar12;
            glReadPixels(0,0,iVar13,iVar13);
            (*DAT_140801fe0)(0x88eb,0);
            (*DAT_1408043f8)(0x8ca9,0);
            (*(code *)PTR_FUN_14075f6a8)
                      (0x84c0,0x8c1a,*(undefined4 *)((longlong)&DAT_1408302d8 + lVar9));
            (*DAT_140801fe0)(0x88ec,*(undefined4 *)(param_1 + 0x1458));
            local_248 = 0;
            local_250 = (undefined4)local_230;
            local_258 = *(undefined4 *)
                         (&DAT_140677dd0 + (longlong)*(int *)((longlong)&DAT_1408302b0 + lVar9) * 4)
            ;
            local_260 = 1;
            local_268 = CONCAT44(local_268._4_4_,iVar11);
            local_278 = param_6;
            local_270 = iVar11;
            (*DAT_1408017c8)(0x8c1a,uVar7,0,0);
            (*DAT_140801fe0)(0x88ec);
            uVar5 = 0x8ca8;
          }
          else {
            if ((local_1b0 < DAT_141a0879c) && (uVar7 < DAT_141a087a0)) {
              (*DAT_140801fe0)(0x88eb);
              FUN_14030fb00(L"sePBO::BindCopy");
            }
            local_268 = 0;
            local_278 = 0x8d99;
            local_270 = iVar12;
            glReadPixels(0,0,iVar13,iVar13);
            (*DAT_140801fe0)(0x88eb);
            uVar5 = 0x8ca9;
          }
          (*DAT_1408043f8)(uVar5);
          uVar7 = uVar7 + 1;
          puVar10 = puVar10 + 1;
        } while ((int)uVar7 < *(int *)(param_1 + 0x14c8));
        param_2 = local_218;
        cVar6 = local_238;
        param_3 = local_228;
      }
      if (cVar6 == '\0') {
        lVar9 = (ulonglong)param_3 * 0xf8;
        *(undefined4 *)(lVar9 + 0x134 + (longlong)param_2) = 0x3f800000;
        *(undefined8 *)(lVar9 + 300 + (longlong)param_2) = 0;
        *(undefined8 *)(lVar9 + 0x11c + (longlong)param_2) = 0;
        puVar1 = (uint *)(lVar9 + 0x6c + (longlong)param_2);
        *puVar1 = *puVar1 & 0xffffffe3;
        puVar1 = (uint *)(lVar9 + 0x6c + (longlong)param_2);
        *puVar1 = *puVar1 | 2;
        *(byte *)(param_2 + (ulonglong)param_3 * 0x1f + 0xe) =
             *(byte *)(param_2 + (ulonglong)param_3 * 0x1f + 0xe) & 0xfe;
      }
      FUN_14030fb00(L"seTextureGenerator::CompressPlanetTexture");
      uVar5 = 1;
      goto LAB_1402edc3b;
    }
  }
  else {
    if (iVar12 == 0x12) {
      local_234 = *(undefined4 *)(*(longlong *)(param_1 + 0x1498) + (longlong)(int)local_1b0 * 4);
      iVar12 = 0x1405;
      lVar9 = 0xe90;
      if (param_7 == '\0') {
        lVar9 = 0xd88;
      }
      goto LAB_1402ed90a;
    }
    if (iVar12 == 0x13) {
      local_234 = *(undefined4 *)(*(longlong *)(param_1 + 0x1490) + (longlong)(int)local_1b0 * 4);
      lVar9 = 0xa70;
      goto LAB_1402ed904;
    }
    if (iVar12 == 0x16) {
      local_234 = *(undefined4 *)(*(longlong *)(param_1 + 0x1498) + (longlong)(int)local_1b0 * 4);
      lVar9 = 0xb78;
      iVar12 = 0x1405;
      goto LAB_1402ed90a;
    }
  }
  uVar5 = 0;
LAB_1402edc3b:
  FUN_14001b7b0(local_a0);
  FUN_14001b7b0(local_c0);
  FUN_14001b7b0(local_e0);
  return uVar5;
}



/* 1402edca0  FUN_1402edca0  size=1017 */

/* [analysis] opengl-renderer; 1017 bytes, 231 instrs, 18 branches; api: glViewport (OPENGL32.DLL),
   glClear (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glReadPixels (OPENGL32.DLL); text:
   "seTextureGenerator::CompressMipLevel"; callers: 1, callees: 6 */

void FUN_1402edca0(longlong param_1,longlong param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  float *pfVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 uVar12;
  float fStack_5c;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  bVar2 = (byte)param_4;
  uVar3 = FUN_1402e6910(param_3,param_4,1);
  uVar7 = *(uint *)(param_2 + 0xc) + 3 >> (bVar2 + 2 & 0x1f);
  if ((int)uVar7 < 1) {
    uVar7 = 1;
  }
  uVar6 = *(uint *)(param_2 + 0x10) + 3 >> (bVar2 + 2 & 0x1f);
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  uVar9 = *(uint *)(param_2 + 0xc) >> (bVar2 & 0x1f);
  if ((int)uVar9 < 1) {
    uVar9 = 1;
  }
  uVar8 = *(uint *)(param_2 + 0x10) >> (bVar2 & 0x1f);
  if ((int)uVar8 < 1) {
    uVar8 = 1;
  }
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_2 + 4));
  glViewport(0,0,uVar7,uVar6);
  uVar10 = glClear(0x4000);
  pfVar4 = (float *)FUN_140195db0(uVar10,0x10,0);
  *pfVar4 = (float)(int)uVar9;
  pfVar4[1] = (float)(int)uVar8;
  pfVar4[2] = (float)param_4;
  pfVar4[3] = fStack_5c;
  iVar1 = *param_3;
  if (iVar1 == 0x11) {
    (*DAT_140804478)(0x8ca9,0x8ce0,0xde1,**(undefined4 **)(param_1 + 0x1490),0);
    (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0xc80));
    FUN_140331400(&DAT_140e6349c);
    lVar5 = param_1 + 0xc80;
LAB_1402edef5:
    FUN_1402d3300(lVar5);
  }
  else {
    if (iVar1 == 0x12) {
      (*DAT_140804478)(0x8ca9,0x8ce0,0xde1,**(undefined4 **)(param_1 + 0x1498),0);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0xd88));
      FUN_140331400(&DAT_140e6349c);
      lVar5 = param_1 + 0xd88;
      goto LAB_1402edef5;
    }
    if (iVar1 == 0x13) {
      (*DAT_140804478)(0x8ca9,0x8ce0,0xde1,**(undefined4 **)(param_1 + 0x1490),0);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0xa70));
      FUN_140331400(&DAT_140e6349c);
      lVar5 = param_1 + 0xa70;
      goto LAB_1402edef5;
    }
    if (iVar1 == 0x16) {
      (*DAT_140804478)(0x8ca9,0x8ce0,0xde1,**(undefined4 **)(param_1 + 0x1498),0);
      (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0xb78));
      FUN_140331400(&DAT_140e6349c);
      lVar5 = param_1 + 0xb78;
      goto LAB_1402edef5;
    }
  }
  glReadBuffer(0x8ce0);
  (*DAT_140801fe0)(0x88eb,*(undefined4 *)(param_1 + 0x1458));
  iVar1 = *param_3;
  if (iVar1 == 0x11) {
LAB_1402edf3c:
    uVar10 = 0x1403;
LAB_1402edf49:
    uVar11 = 0;
    glReadPixels(0,0,uVar7,uVar6,0x8d99,uVar10,0);
  }
  else {
    if (iVar1 == 0x12) {
LAB_1402edf2d:
      uVar10 = 0x1405;
      goto LAB_1402edf49;
    }
    if (iVar1 == 0x13) goto LAB_1402edf3c;
    if (iVar1 == 0x16) goto LAB_1402edf2d;
  }
  (*DAT_140801fe0)(0x88eb,0);
  if (param_5 == '\0') goto LAB_1402edfd1;
  iVar1 = *param_3;
  if (iVar1 == 0x11) {
LAB_1402edfa5:
    uVar12 = *(undefined8 *)(param_1 + 0x14a0);
    uVar11 = 0x1403;
  }
  else {
    if (iVar1 != 0x12) {
      if (iVar1 == 0x13) goto LAB_1402edfa5;
      if (iVar1 != 0x16) goto LAB_1402edfd1;
    }
    uVar12 = *(undefined8 *)(param_1 + 0x14a0);
    uVar11 = 0x1405;
  }
  glReadPixels(0,0,uVar7,uVar6,0x8d99,uVar11,uVar12);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
LAB_1402edfd1:
  (*DAT_1408043f8)(0x8ca9,0);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_3[1]);
  (*DAT_140801fe0)(0x88ec,*(undefined4 *)(param_1 + 0x1458));
  (*DAT_1408017b0)(0xde1,param_4,0,0,uVar9,uVar8,
                   CONCAT44(uVar11,*(undefined4 *)(&DAT_140677dd0 + (longlong)*param_3 * 4)),uVar3,0
                  );
  (*DAT_140801fe0)(0x88ec,0);
  (*DAT_1408043f8)(0x8ca8,0);
  FUN_14030fb00(L"seTextureGenerator::CompressMipLevel");
  return;
}



/* 1402ee0a0  FUN_1402ee0a0  size=2159 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2159 bytes, 527 instrs, 52 branches; api: FUN_14014aa00; text: "original.tga"
   "compressed.dds" "decompressed.tga" "0x%02x, "; callers: 1, callees: 14 */

void FUN_1402ee0a0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  longlong lVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined1 auStackY_d8 [32];
  ulonglong local_a0;
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uVar7 = *(undefined8 *)(param_2 + 0xa0);
  uVar15 = *(uint *)(param_2 + 0x18);
  FUN_1402e57d0(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x18) = 0;
  FUN_1402e4e10(param_2,0xde1,1);
  lVar14 = DAT_140d94988;
  if (0x7fffffffffffffffU - DAT_140d94988 < 0xc) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar16 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar16 = DAT_140d94978;
  }
  local_80 = (undefined8 ****)0x0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uVar1 = DAT_140d94988 + 0xc;
  local_a0 = 0xf;
  uVar11 = 0xf;
  ppppuVar9 = &local_80;
  if (0xf < uVar1) {
    uVar11 = uVar1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
    local_80 = ppppuVar9;
  }
  local_70 = uVar1;
  uStack_68 = uVar11;
  FUN_1405f3b80(ppppuVar9,puVar16);
  *(undefined8 *)((longlong)ppppuVar9 + lVar14) = 0x6c616e696769726f;
  *(undefined4 *)((longlong)ppppuVar9 + lVar14 + 8) = 0x6167742e;
  *(undefined1 *)((longlong)ppppuVar9 + uVar1) = 0;
  FUN_1402e5010(param_2,&local_80);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_1402e58f0(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x18) = 0;
  FUN_1402e57d0(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0xa0) = uVar7;
  *(ulonglong *)(param_2 + 0x18) = (ulonglong)uVar15;
  uVar5 = *(undefined1 *)((longlong)param_3 + 0x2f);
  uVar6 = *param_3;
  *(undefined1 *)((longlong)param_3 + 0x2f) = 0;
  uVar7 = *(undefined8 *)(param_1 + 0x14a0);
  FUN_1402e57d0(param_3 + 0x22);
  *(undefined8 *)(param_3 + 0x28) = uVar7;
  lVar14 = DAT_140d94988;
  if (0x7fffffffffffffffU - DAT_140d94988 < 0xe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar16 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar16 = DAT_140d94978;
  }
  local_80 = (undefined8 ****)0x0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uVar1 = DAT_140d94988 + 0xe;
  uVar11 = 0xf;
  ppppuVar9 = &local_80;
  if (0xf < uVar1) {
    uVar11 = uVar1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
    local_80 = ppppuVar9;
  }
  local_70 = uVar1;
  uStack_68 = uVar11;
  FUN_1405f3b80(ppppuVar9,puVar16);
  *(undefined8 *)((longlong)ppppuVar9 + lVar14) = 0x73736572706d6f63;
  *(undefined4 *)((longlong)ppppuVar9 + lVar14 + 8) = 0x642e6465;
  *(undefined2 *)((longlong)ppppuVar9 + lVar14 + 0xc) = 0x7364;
  *(undefined1 *)((longlong)ppppuVar9 + uVar1) = 0;
  FUN_1402e5010(param_3,&local_80);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *param_3 = 4;
  FUN_1402e57d0(param_3 + 0x22);
  *(undefined8 *)(param_3 + 0x28) = 0;
  FUN_1402e4e10(param_3,0xde1,1);
  lVar14 = DAT_140d94988;
  if (0x7fffffffffffffffU - DAT_140d94988 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar16 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar16 = DAT_140d94978;
  }
  local_80 = (undefined8 ****)0x0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uVar1 = DAT_140d94988 + 0x10;
  uVar11 = 0xf;
  ppppuVar9 = &local_80;
  if (0xf < uVar1) {
    uVar11 = uVar1 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
    local_80 = ppppuVar9;
  }
  local_70 = uVar1;
  uStack_68 = uVar11;
  FUN_1405f3b80(ppppuVar9,puVar16);
  builtin_strncpy((char *)((longlong)ppppuVar9 + lVar14),"decompressed.tga",0x10);
  *(undefined1 *)((longlong)ppppuVar9 + uVar1) = 0;
  FUN_1402e5010(param_3,&local_80);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)0x0;
  uVar15 = 0;
  do {
    uVar11 = local_48;
    uVar1 = local_50;
    uVar8 = uVar15 & 0x8000000f;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
    }
    if (uVar8 == 0) {
      if (local_50 < local_48) {
        ppppuVar9 = &local_60;
        if (0xf < local_48) {
          ppppuVar9 = local_60;
        }
        puVar3 = (undefined2 *)((longlong)ppppuVar9 + local_50);
        local_50 = local_50 + 1;
        *puVar3 = 10;
      }
      else {
        if (local_50 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        uVar2 = local_50 + 1;
        uVar12 = uVar2 | 0xf;
        if (uVar12 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (local_48 >> 1) < local_48) {
            uVar12 = 0x7fffffffffffffff;
          }
          else {
            uVar4 = local_48 + (local_48 >> 1);
            if (uVar12 < uVar4) {
              uVar12 = uVar4;
            }
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        ppppuVar10 = (undefined8 ****)FUN_14001ae20(uVar12 + 1);
        ppppuVar9 = local_60;
        local_50 = uVar2;
        local_48 = uVar12;
        if (uVar11 < 0x10) {
          FUN_1405f3b80(ppppuVar10,&local_60);
          *(undefined2 *)((longlong)ppppuVar10 + uVar1) = 10;
        }
        else {
          FUN_1405f3b80(ppppuVar10,local_60);
          *(undefined2 *)((longlong)ppppuVar10 + uVar1) = 10;
          ppppuVar13 = ppppuVar9;
          if ((0xfff < uVar11 + 1) &&
             (ppppuVar13 = (undefined8 ****)ppppuVar9[-1],
             0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar13))))
          goto LAB_1402ee8e2;
          thunk_FUN_14014aa00(ppppuVar13);
        }
        local_60 = ppppuVar10;
      }
    }
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"0x%02x, ");
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
    FUN_14001ae90(&local_80);
    ppppuVar9 = &local_80;
    if (0xf < uStack_68) {
      ppppuVar9 = local_80;
    }
    FUN_14001a5f0(&local_60,ppppuVar9);
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_1402ee8e2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar14 = DAT_140d94988;
    uVar15 = uVar15 + 1;
    if (0x7f < (int)uVar15) {
      if (0x7fffffffffffffffU - DAT_140d94988 < 8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar16 = &DAT_140d94978;
      if (0xf < DAT_140d94990) {
        puVar16 = DAT_140d94978;
      }
      local_80 = (undefined8 ****)0x0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar1 = DAT_140d94988 + 8;
      ppppuVar9 = &local_80;
      if (0xf < uVar1) {
        local_a0 = uVar1 | 0xf;
        if (local_a0 < 0x8000000000000000) {
          if (local_a0 < 0x16) {
            local_a0 = 0x16;
          }
        }
        else {
          local_a0 = 0x7fffffffffffffff;
        }
        ppppuVar9 = (undefined8 ****)FUN_14001ae20(local_a0 + 1);
        local_80 = ppppuVar9;
      }
      uStack_68 = local_a0;
      local_70 = uVar1;
      FUN_1405f3b80(ppppuVar9,puVar16);
      *(undefined8 *)((longlong)ppppuVar9 + lVar14) = 0x7478742e61746164;
      *(undefined1 *)((longlong)ppppuVar9 + uVar1) = 0;
      FUN_140298870(&local_80,&local_60);
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      *param_3 = uVar6;
      *(undefined1 *)((longlong)param_3 + 0x2f) = uVar5;
      if (0xf < local_48) {
        if ((0xfff < local_48 + 1) &&
           (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  } while( true );
}



/* 1402ee920  FUN_1402ee920  size=595 */

/* [analysis] opengl-renderer; 595 bytes, 128 instrs, 4 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL); callers: 1, callees: 1 */

undefined8 FUN_1402ee920(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14b8) >> 2;
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,0xde1,*(undefined4 *)(*(longlong *)(param_1 + 0x1490) + (longlong)param_2 * 4));
  glTexParameteri(0xde1,0x2801,0x2700);
  glTexParameteri(0xde1,0x2800,0x2600);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  glTexParameteri(0xde1,0x813c,0);
  glTexParameteri(0xde1,0x813d,*(int *)(param_1 + 0x14c8) + -1);
  iVar1 = 0;
  iVar2 = iVar3;
  if (0 < *(int *)(param_1 + 0x14c8)) {
    do {
      glTexImage2D(0xde1,iVar1,0x8d76,iVar3,iVar2,0,0x8d99,0x1404,0);
      iVar3 = iVar3 >> 1;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 >> 1;
    } while (iVar1 < *(int *)(param_1 + 0x14c8));
  }
  iVar3 = *(int *)(param_1 + 0x14b8) >> 2;
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,0xde1,*(undefined4 *)(*(longlong *)(param_1 + 0x1498) + (longlong)param_2 * 4));
  glTexParameteri(0xde1,0x2801,0x2700);
  glTexParameteri(0xde1,0x2800,0x2600);
  glTexParameteri(0xde1,0x2802,0x812f);
  glTexParameteri(0xde1,0x2803,0x812f);
  glTexParameteri(0xde1,0x813c,0);
  glTexParameteri(0xde1,0x813d,*(int *)(param_1 + 0x14c8) + -1);
  iVar1 = 0;
  iVar2 = iVar3;
  if (0 < *(int *)(param_1 + 0x14c8)) {
    do {
      glTexImage2D(0xde1,iVar1,0x8d70,iVar3,iVar2,0,0x8d99,0x1404,0);
      iVar3 = iVar3 >> 1;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 >> 1;
    } while (iVar1 < *(int *)(param_1 + 0x14c8));
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  return 1;
}



/* 1402eeb80  FUN_1402eeb80  size=834 */

/* [analysis] opengl-renderer; 834 bytes, 180 instrs, 13 branches; api: glDrawBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seTextureGenerator::ConvertToNormalMapArr"; callers: 2, callees: 6 */

void FUN_1402eeb80(longlong param_1,longlong param_2,longlong param_3,char param_4,float param_5,
                  float param_6,float param_7,float param_8,undefined8 param_9,int param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  float *pfVar5;
  char *pcVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  
  lVar7 = param_3;
  lVar3 = 0;
  if (param_4 != '\0') {
    lVar7 = 0;
    lVar3 = param_3;
  }
  fVar11 = param_8;
  if (param_10 == 6) {
    fVar11 = param_8 * 0.5;
    param_5 = param_5 * 0.075;
  }
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    fVar8 = (float)*(int *)(param_1 + 0x14b8);
    fVar9 = (float)*(int *)(param_1 + 0x14b8);
  }
  else {
    fVar8 = (float)*(uint *)(*(longlong *)(param_1 + 0x1468) + 0xc);
    fVar9 = (float)*(uint *)(*(longlong *)(param_1 + 0x1468) + 0x10);
  }
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
  glDrawBuffer(0x8ce0);
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    if (param_4 == '\0') {
      (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*(undefined4 *)(lVar7 + 4),0);
    }
    else {
      (*DAT_1408044a8)(0x8d40,0x8ce0,DAT_1408303e8,0,*(undefined4 *)(lVar3 + 4));
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408302d8);
    uVar1 = *(undefined4 *)(param_1 + 0x14b8);
    uVar2 = uVar1;
  }
  else {
    (*DAT_1408044a8)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x1470) + 4),0,0);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(*(longlong *)(param_1 + 0x1468) + 4))
    ;
    uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x1470) + 0xc);
    uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 0x1470) + 0x10);
  }
  glViewport(0,0,uVar1,uVar2);
  glClear(0x4000);
  uVar10 = (*DAT_1408026a0)(*(undefined4 *)(param_1 + 0x958));
  iVar4 = 0;
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    iVar4 = *(int *)(param_2 + 4);
  }
  pfVar5 = (float *)FUN_140195db0(uVar10,0x20,0);
  *pfVar5 = 1.0 / fVar8;
  pfVar5[1] = 1.0 / fVar9;
  pfVar5[2] = param_5;
  pfVar5[3] = (float)iVar4;
  pfVar5[4] = param_7;
  pfVar5[5] = param_6;
  pfVar5[6] = param_8;
  pfVar5[7] = fVar11;
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(param_1 + 0x958);
  if (param_4 != '\0') {
    (*DAT_1408044a8)(0x8d40,0x8ce0,0,0,0);
  }
  (*DAT_1408043f8)(0x8d40,0);
  FUN_14030fb00(L"seTextureGenerator::ConvertToNormalMapArr");
  if (*(char *)(param_1 + 0x14dd) == '\0') {
    pcVar6 = &DAT_1419b3ca8;
    if (DAT_1419b3ca0 != (char *)0x0) {
      pcVar6 = DAT_1419b3ca0;
    }
    if (*pcVar6 != '\0') {
      if (param_4 != '\0') {
        lVar7 = lVar3;
      }
      FUN_1402eeed0(param_1,1,lVar7,param_4 != '\0');
    }
  }
  return;
}



/* 1402eeed0  FUN_1402eeed0  size=625 */

/* [analysis] opengl-renderer; 625 bytes, 144 instrs, 11 branches; api: glDrawBuffer (OPENGL32.DLL),
   glTexParameteri (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seShader::Unbind" "seTextureGenerator::CreatePlanetMipmaps"; callers: 17, callees: 7 */

void FUN_1402eeed0(longlong param_1,ulonglong param_2,longlong param_3,char param_4)

{
  float *pfVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fStack_50;
  float fStack_4c;
  
  if (*(char *)(param_1 + 0x14d9) == '\0') {
    piVar6 = &DAT_1419b3b88;
    if (DAT_1419b3b80 != (int *)0x0) {
      piVar6 = DAT_1419b3b80;
    }
    if (*piVar6 != 0) {
      lVar2 = 0x318;
      if (param_4 == '\0') {
        lVar2 = 0x210;
      }
      puVar3 = (undefined4 *)(lVar2 + param_1);
      uVar8 = 0xde1;
      if (param_4 != '\0') {
        uVar8 = 0x8c1a;
      }
      iVar7 = 0;
      if (param_4 == '\0') {
        uVar9 = *(undefined4 *)(param_3 + 4);
      }
      else {
        iVar7 = *(int *)(param_3 + 4);
        uVar9 = (&DAT_1408302d8)[(param_2 & 0xffffffff) * 0x44];
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar8,uVar9);
      (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x11a8));
      glDrawBuffer(0x8ce0);
      glTexParameteri(uVar8,0x2801,0x2601);
      (*DAT_1408026a0)(*puVar3);
      iVar5 = 1;
      if (1 < *(int *)(param_1 + 0x14c4)) {
        do {
          iVar4 = *(int *)(param_1 + 0x14b8) >> ((byte)iVar5 & 0x1f);
          if (param_4 == '\0') {
            (*DAT_140804478)(0x8d40,0x8ce0,0xde1,uVar9,iVar5);
          }
          else {
            (*DAT_1408044a8)(0x8d40,0x8ce0,uVar9,iVar5,iVar7);
          }
          glViewport(0,0,iVar4,iVar4);
          uVar10 = glClear(0x4000);
          pfVar1 = (float *)FUN_140195db0(uVar10,0x10,0);
          *pfVar1 = (float)iVar7;
          pfVar1[1] = (float)(iVar5 + -1);
          pfVar1[2] = fStack_50;
          pfVar1[3] = fStack_4c;
          FUN_140331400(&DAT_140e6349c);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x14c4));
      }
      if ((puVar3[4] & 4) != 0) {
        puVar3[4] = puVar3[4] & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((*(byte *)(puVar3 + 4) & 0x10) != 0) {
        lVar2 = FUN_1402d2860(puVar3);
        if (lVar2 != *(longlong *)(puVar3 + 0xe)) {
          *(longlong *)(puVar3 + 0xe) = lVar2;
          FUN_1402cc690(puVar3);
          puVar3[0x12] = puVar3[0x12] & 0xf8000008;
          puVar3[0x12] = puVar3[0x12] | 8;
          FUN_1402cd450(puVar3);
        }
        puVar3[4] = puVar3[4] & 0xffffffef;
      }
      glTexParameteri(uVar8,0x2801,0x2703);
      FUN_14030fb00(L"seTextureGenerator::CreatePlanetMipmaps");
    }
  }
  return;
}



/* 1402ef150  FUN_1402ef150  size=1568 */

/* [analysis] opengl-renderer; 1568 bytes, 381 instrs, 41 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), glTexImage2D (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), glDrawBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seTextureGenerator::CreateMipmapsCustom" "seShader::Unbind"; callers: 1, callees: 12 */

void FUN_1402ef150(undefined4 *param_1,int *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  DWORD DVar4;
  float *pfVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 local_84;
  byte *local_78;
  float fStack_70;
  float fStack_6c;
  int *local_68;
  undefined *local_60;
  
  if (((param_2[2] < 0) && (1 < (uint)param_2[5])) && (1 < (uint)param_2[4])) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar8 = 0xde1;
  if (bVar1) {
    uVar8 = 0x8c1a;
  }
  if (DAT_141a08224 != '\0') {
    DVar4 = GetCurrentThreadId();
    iVar6 = 0;
    if (0 < DAT_141a076bc) {
      lVar7 = 0;
      do {
        if (DVar4 == *(DWORD *)(DAT_141a07688 + 0x10 + lVar7)) {
          if (iVar6 != -1) {
            lVar7 = (longlong)iVar6;
            local_60 = (undefined *)(lVar7 * 0x2c + *(longlong *)(param_1 + 0x518));
            local_84 = *(undefined4 *)(*(longlong *)(param_1 + 0x514) + lVar7 * 4);
            if ((param_2[2] & 0x400000U) == 0) {
              puVar12 = (undefined4 *)(*(longlong *)(param_1 + 0x18c) + lVar7 * 0x108);
            }
            else {
              puVar12 = (undefined4 *)(*(longlong *)(param_1 + 0x18e) + lVar7 * 0x108);
            }
            goto LAB_1402ef292;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0xe0;
      } while (iVar6 < DAT_141a076bc);
    }
  }
  local_84 = param_1[0x46a];
  local_60 = &DAT_140e63498;
  if (bVar1) {
    lVar7 = 0x528;
    if ((param_2[2] & 0x400000U) == 0) {
      lVar7 = 0x108;
    }
    puVar12 = (undefined4 *)(lVar7 + (longlong)param_1);
  }
  else {
    puVar12 = param_1 + 0x108;
    if ((param_2[2] & 0x400000U) == 0) {
      puVar12 = param_1;
    }
  }
LAB_1402ef292:
  cVar2 = FUN_1405d2f90(puVar12 + 0x10);
  if (cVar2 == '\0') {
    if (bVar1) {
      FUN_1402e3130();
    }
    else {
      FUN_1402e3690(param_2,param_2[2] | 8,1);
    }
  }
  else {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar8,param_2[1]);
    if (*(byte *)((longlong)param_2 + 0x2f) < 2) {
      bVar3 = FUN_1402e6b30(param_2);
      iVar6 = param_2[3];
      iVar10 = param_2[4];
      iVar9 = 1;
      iVar14 = param_2[5];
      *(byte *)((longlong)param_2 + 0x2f) = bVar3;
      if (1 < bVar3) {
        do {
          lVar7 = (longlong)*param_2;
          iVar6 = iVar6 >> 1;
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          iVar10 = iVar10 >> 1;
          if (iVar10 < 1) {
            iVar10 = 1;
          }
          iVar14 = iVar14 >> 1;
          if (iVar14 < 1) {
            iVar14 = 1;
          }
          if (bVar1) {
            (*DAT_1408016e0)(0x8c1a,iVar9,*(undefined4 *)(&DAT_140677dd0 + lVar7 * 4),iVar6,iVar10,
                             iVar14,0,*(undefined4 *)(&DAT_140677e30 + lVar7 * 4),
                             *(undefined4 *)(&DAT_140677e90 + lVar7 * 4),0);
          }
          else {
            glTexImage2D(0xde1,iVar9,*(undefined4 *)(&DAT_140677dd0 + lVar7 * 4),iVar6,iVar10,0,
                         *(undefined4 *)(&DAT_140677e30 + lVar7 * 4),
                         *(undefined4 *)(&DAT_140677e90 + lVar7 * 4),0);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)*(byte *)((longlong)param_2 + 0x2f));
      }
    }
    local_68 = param_2 + 1;
    local_78 = (byte *)((longlong)param_2 + 0x2f);
    glTexParameteri(uVar8,0x813c,0);
    glTexParameteri(uVar8,0x813d,0);
    glTexParameteri(uVar8,0x2801,0x2601);
    glTexParameteri(uVar8,0x2800,0x2601);
    (*DAT_1408043f8)(0x8d40,local_84);
    glDrawBuffer(0x8ce0);
    if (param_3 == -1) {
      param_3 = 0;
      iVar6 = param_2[5];
    }
    else {
      iVar6 = param_3 + 1;
    }
    for (; param_3 < iVar6; param_3 = param_3 + 1) {
      iVar9 = 1;
      iVar10 = param_2[3];
      iVar14 = param_2[4];
      if (*local_78 != 0) {
        do {
          iVar11 = iVar14 >> 1;
          iVar14 = iVar10 >> 1;
          if (iVar11 + iVar14 == 0) break;
          iVar10 = 1;
          if (iVar14 != 0) {
            iVar10 = iVar14;
          }
          iVar14 = 1;
          if (iVar11 != 0) {
            iVar14 = iVar11;
          }
          if (bVar1) {
            (*DAT_1408044a8)(0x8d40,0x8ce0,*local_68,iVar9,param_3);
          }
          else {
            (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*local_68,iVar9);
          }
          iVar11 = iVar9 + -1;
          glTexParameteri(uVar8,0x813c,iVar11);
          glTexParameteri(uVar8,0x813d,iVar11);
          FUN_14030f760(L"seTextureGenerator::CreateMipmapsCustom");
          FUN_14030fb00(L"seTextureGenerator::CreateMipmapsCustom");
          glViewport(0,0,iVar10,iVar14);
          glClear(0x4000);
          uVar15 = (*DAT_1408026a0)(*puVar12);
          pfVar5 = (float *)FUN_140195db0(uVar15,0x10,0);
          *pfVar5 = (float)param_3;
          pfVar5[1] = (float)iVar11;
          pfVar5[2] = fStack_70;
          pfVar5[3] = fStack_6c;
          FUN_140331400(local_60 + 4);
          if ((puVar12[4] & 4) != 0) {
            puVar12[4] = puVar12[4] & 0xfffffffb;
          }
          FUN_14030fb00();
          if ((*(byte *)(puVar12 + 4) & 0x10) != 0) {
            lVar7 = FUN_1402d2860();
            if (lVar7 != *(longlong *)(puVar12 + 0xe)) {
              *(longlong *)(puVar12 + 0xe) = lVar7;
              FUN_1402cc690(puVar12);
              puVar12[0x12] = puVar12[0x12] & 0xf8000008;
              puVar12[0x12] = puVar12[0x12] | 8;
              FUN_1402cd450();
            }
            puVar12[4] = puVar12[4] & 0xffffffef;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 <= (int)(uint)*local_78);
      }
    }
    if (bVar1) {
      (*DAT_1408044a8)(0x8d40,0x8ce0,param_2[1],0);
    }
    else {
      (*DAT_140804478)(0x8d40,0x8ce0,0xde1,param_2[1],0);
    }
    (*DAT_1408043f8)(0x8d40,0);
    glTexParameteri(uVar8,0x813c,0);
    glTexParameteri(uVar8,0x813d,*(byte *)((longlong)param_2 + 0x2f) - 1);
    if ((*(byte *)(param_2 + 2) & 0x40) == 0) {
      glTexParameteri(uVar8,0x2801,0x2703);
      uVar13 = 0x2601;
    }
    else {
      glTexParameteri(uVar8,0x2801,0x2700);
      uVar13 = 0x2600;
    }
    glTexParameteri(uVar8,0x2800,uVar13);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar8,0);
    FUN_14030fb00(L"seTextureGenerator::CreateMipmapsCustom");
  }
  return;
}



/* 1402ef780  FUN_1402ef780  size=231 */

/* [analysis] opengl-renderer; 231 bytes, 59 instrs, 6 branches; api: glTexParameteri
   (OPENGL32.DLL); text: "seTextureGenerator::CreateMipmapsDefault"; callers: 0, callees: 3 */

void FUN_1402ef780(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  (*DAT_1408043f8)(0x8d40,0);
  if (((*(int *)(param_2 + 8) < 0) && (1 < *(uint *)(param_2 + 0x14))) &&
     (1 < *(uint *)(param_2 + 0x10))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar3 = 0xde1;
  if (bVar1) {
    uVar3 = 0x8c1a;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,uVar3,*(undefined4 *)(param_2 + 4));
  uVar2 = FUN_1402e6b30(param_2);
  *(undefined1 *)(param_2 + 0x2f) = uVar2;
  glTexParameteri(uVar3,0x813c,0);
  glTexParameteri(uVar3,0x813d,*(byte *)(param_2 + 0x2f) - 1);
  if ((*(byte *)(param_2 + 8) & 0x40) == 0) {
    glTexParameteri(uVar3,0x2801,0x2703);
    uVar4 = 0x2601;
  }
  else {
    glTexParameteri(uVar3,0x2801,0x2700);
    uVar4 = 0x2600;
  }
  glTexParameteri(uVar3,0x2800,uVar4);
  (*DAT_1408044d8)(uVar3);
  FUN_14030fb00(L"seTextureGenerator::CreateMipmapsDefault");
  return;
}



/* 1402ef870  FUN_1402ef870  size=79 */

/* [analysis] engine; 79 bytes, 26 instrs, 3 branches; callers: 3, callees: 0 */

int FUN_1402ef870(undefined8 param_1,longlong param_2,char param_3)

{
  switch(*(undefined4 *)(param_2 + 0x3c)) {
  case 0:
    return 3;
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
  case 6:
  case 7:
    return 5;
  case 8:
    return 6;
  case 9:
    return 0;
  default:
    return -1;
  }
  if (param_3 == '\0') {
    return (*(int *)(param_2 + 0x2c) < 2) + 1;
  }
  return 4;
}



/* 1402ef930  FUN_1402ef930  size=669 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 669 bytes, 130 instrs, 4 branches; text: "LandWorkingTexDiff"
   "LandWorkingTexNorm"; callers: 1, callees: 4 */

void FUN_1402ef930(undefined8 param_1,float param_2,float param_3,char param_4)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar6;
  uint in_stack_ffffffffffffff90;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  piVar1 = &DAT_140e80440;
  if (DAT_140e80438 != (int *)0x0) {
    piVar1 = DAT_140e80438;
  }
  if (*piVar1 != 0) {
    pcVar2 = &DAT_140e80788;
    if (DAT_140e80780 != (char *)0x0) {
      pcVar2 = DAT_140e80780;
    }
    if (*pcVar2 != '\0') {
      fVar4 = (float)FUN_1405eb2b0((float)DAT_1407fba58 / 1280.0 + (float)DAT_1407fba58 / 1280.0 +
                                   0.5);
      fVar4 = fVar4 * 0.5 * 86.0;
      if ((float)DAT_140e61ff8 <= fVar4) {
        fVar4 = (float)DAT_140e61ff8;
      }
      param_2 = fVar4 * param_2;
      param_3 = fVar4 * param_3;
      if (param_4 == '\0') {
        puVar3 = &DAT_140e800b0;
        if (DAT_140e800a8 != (undefined4 *)0x0) {
          puVar3 = DAT_140e800a8;
        }
        FUN_1403176b0(param_2,param_3,fVar4,fVar4,CONCAT44(uVar6,*puVar3),DAT_140e61e40);
        uVar6 = 1;
        fVar5 = fVar4 - 1.0;
        FUN_140317ee0(param_2 + 1.0,param_3 + 1.0,fVar5,fVar5,&DAT_1407fb7e0);
        puVar3 = &DAT_140e800b0;
        if (DAT_140e800a8 != (undefined4 *)0x0) {
          puVar3 = DAT_140e800a8;
        }
        FUN_1403176b0(param_2 + fVar4,param_3,fVar4,fVar4,CONCAT44(uVar6,*puVar3),DAT_140e61ee8);
        FUN_140317ee0(param_2 + fVar4 + 1.0,param_3 + 1.0,fVar5,fVar5,&DAT_1407fb7e0);
      }
      else {
        in_stack_ffffffffffffff90 = in_stack_ffffffffffffff90 & 0xffffff00;
        _DAT_140c7a384 = DAT_1407fb840 * DAT_140c7a394;
        _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
        _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
        _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
        FUN_140207370(&DAT_14087a0c0,(param_2 + 10.0) * DAT_14087a234,
                      (param_3 + 10.0) * DAT_14087a234,0x7e967699,L"LandWorkingTexDiff",
                      in_stack_ffffffffffffff90);
        FUN_140207370(&DAT_14087a0c0,(param_2 + 10.0 + fVar4) * DAT_14087a234,
                      (param_3 + 10.0) * DAT_14087a234,0x7e967699,L"LandWorkingTexNorm",
                      in_stack_ffffffffffffff90 & 0xffffff00);
      }
    }
  }
  return;
}



/* 1402efbe0  FUN_1402efbe0  size=167 */

/* [analysis] engine; 167 bytes, 35 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1402efbe0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2;
  (*DAT_140804438)(1,DAT_140e61f90 + lVar2 * 4);
  lVar1 = lVar2 * 0x108;
  *(undefined4 *)(DAT_140e61f90 + lVar2 * 4) = 0;
  if (DAT_140e62019 == '\0') {
    FUN_1402cc690(DAT_140e61170 + lVar1);
    FUN_1402cc690(DAT_140e61178 + lVar1);
  }
  if (DAT_140e6201a == '\0') {
    FUN_1402cc690(DAT_140e615a0 + lVar1);
    FUN_1402cc690(DAT_140e615a8 + lVar1);
  }
  FUN_140331260(lVar2 * 0x2c + DAT_140e61fa0 + 4);
  return;
}



/* 1402efc90  FUN_1402efc90  size=1088 */

/* [analysis] engine; 1088 bytes, 253 instrs, 18 branches; api: FUN_14014aa00; text:
   "MipmapDownUniforms" "mipmap_down.glsl" "BumpToNormUniforms" "bump_to_norm.glsl" "BumpMap"
   "bump_to_norm_planet.glsl"; callers: 1, callees: 4 */

void FUN_1402efc90(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  char **local_88;
  char *pcStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  char **local_48;
  char *pcStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar3 = (longlong)param_2;
  (*DAT_1408044b8)(1,DAT_140e61f90 + lVar3 * 4);
  lVar1 = DAT_140e61170;
  if (DAT_140e62019 == '\0') {
    local_88 = (char **)0x14069b6a0;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x10;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x10;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"mipmap_down.glsl",0x11);
    local_48 = local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = (char **)&local_48;
    pcStack_80 = (char *)((longlong)register0x00000020 + -0x28);
    cVar2 = FUN_1402ccf50(lVar3 * 0x108 + lVar1,&local_68,&local_88,&DAT_14068aab8,0);
    if (0xf < uStack_50) {
      pcVar4 = local_68;
      if (0xfff < uStack_50 + 1) {
        pcVar4 = *(char **)(local_68 + -8);
        if ((char *)0x1f < local_68 + (-8 - (longlong)pcVar4)) goto LAB_1402f00bc;
      }
      thunk_FUN_14014aa00(pcVar4);
    }
    lVar1 = DAT_140e61178;
    if (cVar2 == '\0') {
      DAT_140e62019 = '\x01';
    }
    local_88 = (char **)0x14069b6a0;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MipmapDownUniforms {\n    vec2Packed Params; vec2Packed _padding;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x10;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x10;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"mipmap_down.glsl",0x11);
    local_48 = local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = (char **)&local_48;
    pcStack_80 = (char *)((longlong)register0x00000020 + -0x28);
    cVar2 = FUN_1402ccf50(lVar1 + lVar3 * 0x108,&local_68,&local_88,&DAT_14068aab8,&DAT_140686774);
    if (0xf < uStack_50) {
      pcVar4 = local_68;
      if (0xfff < uStack_50 + 1) {
        pcVar4 = *(char **)(local_68 + -8);
        if ((char *)0x1f < local_68 + (-8 - (longlong)pcVar4)) goto LAB_1402f00bc;
      }
      thunk_FUN_14014aa00(pcVar4);
    }
    if (cVar2 == '\0') {
      DAT_140e62019 = '\x01';
    }
  }
  lVar1 = DAT_140e615a0;
  if (DAT_140e6201a == '\0') {
    local_88 = (char **)0x14069b5d0;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x20;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x11;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"bump_to_norm.glsl",0x12);
    local_48 = local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = (char **)&local_48;
    pcStack_80 = (char *)((longlong)register0x00000020 + -0x28);
    cVar2 = FUN_1402ccf50(lVar1 + lVar3 * 0x108,&local_68,&local_88,"BumpMap",0);
    if (0xf < uStack_50) {
      pcVar4 = local_68;
      if (0xfff < uStack_50 + 1) {
        pcVar4 = *(char **)(local_68 + -8);
        if ((char *)0x1f < local_68 + (-8 - (longlong)pcVar4)) goto LAB_1402f00bc;
      }
      thunk_FUN_14014aa00(pcVar4);
    }
    lVar1 = DAT_140e615a8;
    if (cVar2 == '\0') {
      DAT_140e6201a = '\x01';
    }
    local_88 = (char **)0x14069b5d0;
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BumpToNormUniforms {\n    vec4 Scale; vec4 FaceParams;\n};\n"
    ;
    local_78 = 0;
    uStack_70 = 0x20;
    uStack_6c = uStack_2c;
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_68 = (char *)FUN_14001ae20(0x20);
    local_58 = 0x18;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"bump_to_norm_planet.glsl",0x19);
    local_48 = local_88;
    pcStack_40 = pcStack_80;
    local_38 = (undefined4)local_78;
    uStack_34 = local_78._4_4_;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_88 = (char **)&local_48;
    pcStack_80 = (char *)((longlong)register0x00000020 + -0x28);
    cVar2 = FUN_1402ccf50(lVar1 + lVar3 * 0x108,&local_68,&local_88,"BumpMap",0);
    if (0xf < uStack_50) {
      pcVar4 = local_68;
      if (0xfff < uStack_50 + 1) {
        pcVar4 = *(char **)(local_68 + -8);
        if ((char *)0x1f < local_68 + (-8 - (longlong)pcVar4)) {
LAB_1402f00bc:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(pcVar4);
    }
    if (cVar2 == '\0') {
      DAT_140e6201a = '\x01';
    }
  }
  FUN_140316e40(lVar3 * 0x2c + DAT_140e61fa0,2);
  return;
}



