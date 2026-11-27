/* SpaceEngine decompilation, addresses 0x1400a0000-0x1400affff */

/* 1400a0250  FUN_1400a0250  size=1785 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1785 bytes, 406 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1400a0250(int *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ulonglong uVar26;
  undefined1 auStack_188 [56];
  int *local_150;
  int *local_148;
  longlong local_f0;
  int local_b8 [16];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_188;
  local_148 = param_1;
  FUN_1405f43a0(param_1,0,0x100);
  lVar19 = 0;
  uVar26 = (ulonglong)param_3;
  while( true ) {
    while( true ) {
      lVar6 = *(longlong *)(param_2 + lVar19 * 8);
      lVar19 = lVar19 + 1;
      bVar1 = *(byte *)(lVar6 + 5 + uVar26);
      bVar2 = *(byte *)(lVar6 + 4 + uVar26);
      bVar3 = *(byte *)(lVar6 + 2 + uVar26);
      bVar4 = *(byte *)(lVar6 + 3 + uVar26);
      bVar5 = *(byte *)(lVar6 + 1 + uVar26);
      iVar17 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar26);
      iVar10 = (uint)*(byte *)(lVar6 + uVar26) - (uint)bVar1;
      iVar15 = (uint)bVar4 + (uint)bVar3;
      iVar12 = (uint)bVar3 - (uint)bVar4;
      iVar13 = (uint)bVar2 + (uint)bVar5;
      iVar22 = (uint)bVar5 - (uint)bVar2;
      iVar14 = iVar15 + iVar17;
      *param_1 = (iVar14 + iVar13) * 4 + -0xc00;
      param_1[2] = (iVar17 - iVar15) * 0x2731 + 0x400 >> 0xb;
      param_1[4] = (iVar14 + iVar13 * -2) * 0x16a1 + 0x400 >> 0xb;
      param_1[3] = ((iVar10 - iVar12) - iVar22) * 4;
      iVar14 = (iVar12 + iVar10) * 0xbb6 + 0x400 >> 0xb;
      param_1[1] = iVar14 + (iVar22 + iVar10) * 4;
      param_1[5] = iVar14 + (iVar12 - iVar22) * 4;
      if (lVar19 != 8) break;
      param_1 = local_b8;
    }
    if (lVar19 == 0xc) break;
    param_1 = param_1 + 8;
  }
  lVar19 = (longlong)local_148 - (longlong)local_78;
  local_f0 = 3;
  local_150 = local_78;
  do {
    iVar16 = *(int *)(lVar19 + 0x60 + (longlong)local_150);
    iVar11 = *(int *)(lVar19 + 0xc0 + (longlong)local_150);
    iVar12 = *(int *)((longlong)local_150 + lVar19 + 0xe0);
    iVar23 = *(int *)(lVar19 + 0x20 + (longlong)local_150) + *local_150;
    iVar20 = *(int *)(lVar19 + 0x80 + (longlong)local_150);
    iVar14 = *(int *)(lVar19 + (longlong)local_150) + local_150[8];
    iVar15 = *(int *)(lVar19 + (longlong)local_150) - local_150[8];
    iVar10 = iVar12 + iVar20;
    iVar13 = *(int *)(lVar19 + 0x40 + (longlong)local_150);
    iVar20 = iVar20 - iVar12;
    iVar17 = iVar13 - local_150[-8];
    iVar12 = local_150[-0x10] + iVar16;
    iVar13 = iVar13 + local_150[-8];
    iVar25 = iVar23 - iVar10;
    iVar16 = iVar16 - local_150[-0x10];
    iVar22 = *(int *)(lVar19 + 0xa0 + (longlong)local_150);
    iVar7 = iVar22 + iVar11;
    iVar22 = iVar22 - iVar11;
    iVar11 = iVar7 + iVar14;
    iVar14 = iVar14 - iVar7;
    iVar7 = iVar12 + iVar13;
    iVar13 = iVar13 - iVar12;
    iVar12 = *(int *)(lVar19 + 0x20 + (longlong)local_150) - *local_150;
    *(int *)(lVar19 + (longlong)local_150) =
         (iVar7 + iVar11 + iVar10 + iVar23) * 0x1c72 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0xc0 + (longlong)local_150) =
         ((iVar14 - iVar13) - iVar25) * 0x1c72 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0x80 + (longlong)local_150) = (iVar11 - iVar7) * 0x22d6 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0x40 + (longlong)local_150) =
         iVar13 * 0xa69 + iVar14 * 0x26db + iVar25 * 0x1c72 + 0x4000 >> 0xf;
    iVar13 = (iVar12 + iVar20) * 0xf65;
    iVar14 = iVar12 * 0x15c5 + iVar13;
    iVar13 = iVar13 + iVar20 * -0x348f;
    iVar10 = (iVar17 + iVar15) * 0x1fea;
    iVar18 = (iVar16 + iVar15) * 0x187d;
    iVar12 = (iVar16 + iVar17) * -0x540;
    *(int *)(lVar19 + 0x20 + (longlong)local_150) =
         iVar18 + iVar22 * 0x540 + iVar15 * -0x1085 + 0x4000 + iVar10 + iVar14 >> 0xf;
    *(int *)(lVar19 + 0x60 + (longlong)local_150) =
         (iVar15 - iVar16) * 0x252a + (iVar22 + iVar17) * -0xf65 + 0x4000 + iVar13 >> 0xf;
    iVar11 = *(int *)(lVar19 + 0xc4 + (longlong)local_150);
    iVar20 = local_150[-0xf];
    *(int *)(lVar19 + 0xa0 + (longlong)local_150) =
         iVar10 + 0x4000 + ((iVar22 * 0x187d + iVar17 * -0x428c) - iVar13) + iVar12 >> 0xf;
    iVar7 = local_150[9];
    iVar23 = local_150[1];
    iVar25 = local_150[-7];
    *(int *)(lVar19 + 0xe0 + (longlong)local_150) =
         iVar18 + 0x4000 + ((iVar16 * 0x14a5 + iVar22 * -0x1fea) - iVar14) + iVar12 >> 0xf;
    iVar17 = *(int *)(lVar19 + 4 + (longlong)local_150);
    iVar14 = iVar17 + iVar7;
    piVar9 = (int *)(lVar19 + 0x24 + (longlong)local_150);
    iVar24 = *piVar9 + iVar23;
    iVar22 = *(int *)(lVar19 + 0x44 + (longlong)local_150);
    iVar10 = iVar22 + iVar25;
    iVar16 = *(int *)(lVar19 + 100 + (longlong)local_150);
    iVar12 = iVar16 + iVar20;
    iVar18 = *(int *)(lVar19 + 0xe4 + (longlong)local_150);
    iVar21 = *(int *)(lVar19 + 0x84 + (longlong)local_150);
    iVar13 = iVar18 + iVar21;
    iVar8 = *(int *)(lVar19 + 0xa4 + (longlong)local_150);
    iVar15 = iVar8 - iVar11;
    iVar8 = iVar8 + iVar11;
    iVar17 = iVar17 - iVar7;
    iVar21 = iVar21 - iVar18;
    iVar22 = iVar22 - iVar25;
    iVar7 = iVar24 - iVar13;
    iVar11 = iVar8 + iVar14;
    iVar14 = iVar14 - iVar8;
    iVar16 = iVar16 - iVar20;
    iVar20 = iVar12 + iVar10;
    iVar10 = iVar10 - iVar12;
    iVar23 = *piVar9 - iVar23;
    *(int *)(lVar19 + 4 + (longlong)local_150) =
         (iVar20 + iVar11 + iVar13 + iVar24) * 0x1c72 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0xc4 + (longlong)local_150) =
         ((iVar14 - iVar10) - iVar7) * 0x1c72 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0x84 + (longlong)local_150) = (iVar11 - iVar20) * 0x22d6 + 0x4000 >> 0xf;
    *(int *)(lVar19 + 0x44 + (longlong)local_150) =
         iVar10 * 0xa69 + iVar14 * 0x26db + 0x4000 + iVar7 * 0x1c72 >> 0xf;
    iVar12 = (iVar23 + iVar21) * 0xf65;
    iVar14 = iVar23 * 0x15c5 + iVar12;
    iVar12 = iVar12 + iVar21 * -0x348f;
    iVar10 = (iVar22 + iVar17) * 0x1fea;
    iVar11 = (iVar16 + iVar17) * 0x187d;
    iVar13 = (iVar16 + iVar22) * -0x540;
    *(int *)(lVar19 + 0x24 + (longlong)local_150) =
         iVar14 + 0x4000 + iVar15 * 0x540 + iVar17 * -0x1085 + iVar11 + iVar10 >> 0xf;
    *(int *)(lVar19 + 100 + (longlong)local_150) =
         (iVar17 - iVar16) * 0x252a + (iVar15 + iVar22) * -0xf65 + 0x4000 + iVar12 >> 0xf;
    *(int *)(lVar19 + 0xa4 + (longlong)local_150) =
         iVar10 + 0x4000 + ((iVar15 * 0x187d + iVar22 * -0x428c) - iVar12) + iVar13 >> 0xf;
    *(int *)(lVar19 + 0xe4 + (longlong)local_150) =
         iVar11 + 0x4000 + ((iVar16 * 0x14a5 + iVar15 * -0x1fea) - iVar14) + iVar13 >> 0xf;
    local_150 = local_150 + 2;
    local_f0 = local_f0 + -1;
  } while (local_f0 != 0);
  return;
}



/* 1400a0950  FUN_1400a0950  size=791 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 791 bytes, 191 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1400a0950(int *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  undefined1 auStack_f8 [56];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  int local_98;
  int local_94;
  int *local_90;
  longlong local_88;
  undefined1 *local_80;
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_b8;
  uVar17 = (ulonglong)param_3;
  uStack_c0 = 0x1400a0997;
  FUN_1405f43a0(param_1,0,0x100);
  lVar10 = 0;
  piVar6 = param_1;
  while( true ) {
    while( true ) {
      lVar5 = *(longlong *)(param_2 + lVar10 * 8);
      lVar10 = lVar10 + 1;
      bVar1 = *(byte *)(lVar5 + 4 + uVar17);
      bVar2 = *(byte *)(lVar5 + 3 + uVar17);
      bVar3 = *(byte *)(lVar5 + 1 + uVar17);
      bVar4 = *(byte *)(lVar5 + 2 + uVar17);
      iVar8 = (uint)bVar1 + (uint)*(byte *)(lVar5 + uVar17);
      iVar12 = (uint)*(byte *)(lVar5 + uVar17) - (uint)bVar1;
      iVar13 = (uint)bVar2 + (uint)bVar3;
      iVar11 = (uint)bVar3 - (uint)bVar2;
      iVar15 = iVar13 + iVar8;
      iVar8 = (iVar8 - iVar13) * 0x194c;
      *piVar6 = (iVar15 + (uint)bVar4) * 4 + -0xa00;
      iVar15 = iVar15 + (uint)bVar4 * -4;
      piVar6[4] = iVar8 + iVar15 * -0xb50 + 0x400 >> 0xb;
      piVar6[2] = iVar15 * 0xb50 + 0x400 + iVar8 >> 0xb;
      iVar15 = (iVar11 + iVar12) * 0x1a9a;
      piVar6[1] = iVar12 * 0x1071 + 0x400 + iVar15 >> 0xb;
      piVar6[3] = iVar15 + iVar11 * -0x45a4 + 0x400 >> 0xb;
      if (lVar10 != 8) break;
      piVar6 = local_78;
    }
    if (lVar10 == 10) break;
    piVar6 = piVar6 + 8;
  }
  local_88 = 5;
  local_90 = param_1 + 0x20;
  local_80 = auStack_f8 + -(longlong)param_1;
  puVar7 = auStack_f8 + -(longlong)param_1;
  do {
    iVar15 = *(int *)(puVar7 + 0x20 + (longlong)local_90) + local_90[-0x20];
    local_94 = local_90[-0x18];
    local_98 = local_90[-0x20] - *(int *)(puVar7 + 0x20 + (longlong)local_90);
    iVar8 = local_90[0x18] + local_90[-0x10];
    iVar11 = local_90[0x10] + local_90[-8];
    iVar18 = local_90[-8] - local_90[0x10];
    iVar12 = local_94 + *(int *)(puVar7 + (longlong)local_90);
    local_94 = local_94 - *(int *)(puVar7 + (longlong)local_90);
    iVar14 = iVar11 + iVar12;
    iVar19 = local_90[-0x10] - local_90[0x18];
    iVar13 = local_90[8] + *local_90;
    iVar12 = iVar12 - iVar11;
    iVar9 = iVar13 + iVar15;
    iVar16 = *local_90 - local_90[8];
    iVar15 = iVar15 - iVar13;
    local_90[-0x20] = (iVar8 + iVar14 + iVar9) * 0x28f6 + 0x4000 >> 0xf;
    iVar11 = (iVar12 + iVar15) * 0x220c;
    *local_90 = iVar9 * 0x2edd + iVar14 * -0x11e6 + iVar8 * -0x39ee + 0x4000 >> 0xf;
    local_90[-0x10] = iVar15 * 0x150b + 0x4000 + iVar11 >> 0xf;
    local_90[0x10] = iVar11 + iVar12 * -0x5924 + 0x4000 >> 0xf;
    local_90[8] = (((iVar16 + local_98) - iVar19) - (local_94 - iVar18)) * 0x28f6 + 0x4000 >> 0xf;
    local_90[-0x18] =
         iVar18 * 0x1a4c +
         local_94 * 0x339d + iVar19 * 0x28f6 + iVar16 * 0x910 + local_98 * 0x3937 + 0x4000 >> 0xf;
    iVar8 = (local_98 - iVar16) * 0x26f5 + (local_94 + iVar18) * -0x1813;
    iVar15 = (local_94 - iVar18) * 0x2123 + (iVar16 + local_98) * 0xca8 + iVar19 * -0x28f6;
    local_90[0x18] = (iVar8 - iVar15) + 0x4000 >> 0xf;
    local_90[-8] = iVar8 + 0x4000 + iVar15 >> 0xf;
    local_90 = local_90 + 1;
    local_88 = local_88 + -1;
    puVar7 = local_80;
  } while (local_88 != 0);
  return;
}



/* 1400a0c70  FUN_1400a0c70  size=1629 */

/* [analysis] engine; 1629 bytes, 384 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400a0c70(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong local_res8;
  
  uVar8 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar4 = *param_2;
  param_3 = param_3 & 0xffffffff;
  bVar1 = *(byte *)(uVar8 + 3 + lVar4);
  bVar2 = *(byte *)(param_3 + 2 + lVar4);
  bVar3 = *(byte *)(uVar8 + 1 + lVar4);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(uVar8 + lVar4);
  iVar12 = (uint)*(byte *)(uVar8 + lVar4) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar7 = (uint)bVar3 - (uint)bVar2;
  *param_1 = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[2] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[1] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[3] = iVar6 + iVar7 * -0x3b21 >> 10;
  lVar4 = param_2[1];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar7 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar11 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar12 = (uint)bVar3 - (uint)bVar2;
  param_1[8] = (iVar6 + iVar7) * 8 + -0x1000;
  param_1[10] = (iVar7 - iVar6) * 8;
  iVar6 = (iVar12 + iVar11) * 0x1151 + 0x200;
  param_1[9] = iVar11 * 0x187e + iVar6 >> 10;
  param_1[0xb] = iVar6 + iVar12 * -0x3b21 >> 10;
  lVar4 = param_2[2];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar7 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar11 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar12 = (uint)bVar3 - (uint)bVar2;
  param_1[0x10] = (iVar6 + iVar7) * 8 + -0x1000;
  param_1[0x12] = (iVar7 - iVar6) * 8;
  iVar6 = (iVar12 + iVar11) * 0x1151 + 0x200;
  param_1[0x11] = iVar11 * 0x187e + iVar6 >> 10;
  param_1[0x13] = iVar6 + iVar12 * -0x3b21 >> 10;
  lVar4 = param_2[3];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar12 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar7 = (uint)bVar3 - (uint)bVar2;
  param_1[0x18] = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[0x1a] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[0x19] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[0x1b] = iVar6 + iVar7 * -0x3b21 >> 10;
  lVar4 = param_2[4];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar12 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar7 = (uint)bVar3 - (uint)bVar2;
  param_1[0x20] = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[0x22] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[0x21] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[0x23] = iVar6 + iVar7 * -0x3b21 >> 10;
  lVar4 = param_2[5];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 1 + param_3);
  bVar3 = *(byte *)(lVar4 + 2 + param_3);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar12 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar3 + (uint)bVar2;
  iVar7 = (uint)bVar2 - (uint)bVar3;
  param_1[0x28] = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[0x2a] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[0x29] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[0x2b] = iVar6 + iVar7 * -0x3b21 >> 10;
  lVar4 = param_2[6];
  local_res8 = 2;
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar12 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar2 + (uint)bVar3;
  iVar7 = (uint)bVar3 - (uint)bVar2;
  param_1[0x30] = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[0x32] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[0x31] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[0x33] = iVar6 + iVar7 * -0x3b21 >> 10;
  lVar4 = param_2[7];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 1 + param_3);
  bVar3 = *(byte *)(lVar4 + 2 + param_3);
  iVar11 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar12 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar6 = (uint)bVar3 + (uint)bVar2;
  iVar7 = (uint)bVar2 - (uint)bVar3;
  param_1[0x38] = (iVar6 + iVar11) * 8 + -0x1000;
  param_1[0x3a] = (iVar11 - iVar6) * 8;
  iVar6 = (iVar7 + iVar12) * 0x1151 + 0x200;
  param_1[0x39] = iVar12 * 0x187e + iVar6 >> 10;
  param_1[0x3b] = iVar6 + iVar7 * -0x3b21 >> 10;
  piVar5 = param_1 + 0x10;
  do {
    iVar6 = piVar5[-0x10] + piVar5[0x28];
    iVar15 = piVar5[-0x10] - piVar5[0x28];
    iVar7 = piVar5[0x10] + piVar5[8];
    iVar14 = piVar5[8] - piVar5[0x10];
    iVar11 = piVar5[-8] + piVar5[0x20];
    iVar13 = piVar5[-8] - piVar5[0x20];
    iVar12 = piVar5[0x18] + *piVar5;
    iVar9 = *piVar5 - piVar5[0x18];
    iVar10 = iVar12 + iVar11;
    iVar11 = iVar11 - iVar12;
    iVar12 = iVar6 - iVar7;
    iVar7 = iVar6 + 2 + iVar7;
    piVar5[-0x10] = iVar10 + iVar7 >> 2;
    piVar5[0x10] = iVar7 - iVar10 >> 2;
    iVar6 = (iVar11 + iVar12) * 0x1151 + 0x4000;
    *piVar5 = iVar12 * 0x187e + iVar6 >> 0xf;
    piVar5[0x20] = iVar6 + iVar11 * -0x3b21 >> 0xf;
    iVar10 = (iVar13 + iVar14 + iVar15 + iVar9) * 0x25a1 + 0x4000;
    iVar12 = iVar10 + (iVar15 + iVar9) * -0xc7c;
    iVar10 = iVar10 + (iVar13 + iVar14) * -0x3ec5;
    iVar11 = (iVar15 + iVar14) * -0x1ccd;
    iVar7 = (iVar13 + iVar9) * -0x5203;
    piVar5[-8] = iVar15 * 0x300b + iVar11 + iVar12 >> 0xf;
    piVar5[8] = iVar13 * 0x6254 + iVar7 + iVar10 >> 0xf;
    iVar6 = piVar5[0x29] + piVar5[-0xf];
    piVar5[0x18] = iVar9 * 0x41b3 + iVar7 + iVar12 >> 0xf;
    iVar7 = piVar5[0x19] + piVar5[1];
    piVar5[0x28] = iVar14 * 0x98e + iVar11 + iVar10 >> 0xf;
    iVar11 = piVar5[-7] + piVar5[0x21];
    iVar10 = iVar7 + iVar11;
    iVar11 = iVar11 - iVar7;
    iVar15 = piVar5[-7] - piVar5[0x21];
    iVar13 = piVar5[1] - piVar5[0x19];
    iVar9 = piVar5[-0xf] - piVar5[0x29];
    iVar7 = piVar5[0x11] + piVar5[9];
    iVar14 = piVar5[9] - piVar5[0x11];
    iVar12 = iVar6 + 2 + iVar7;
    iVar6 = iVar6 - iVar7;
    piVar5[-0xf] = iVar10 + iVar12 >> 2;
    piVar5[0x11] = iVar12 - iVar10 >> 2;
    iVar7 = (iVar11 + iVar6) * 0x1151 + 0x4000;
    piVar5[1] = iVar6 * 0x187e + iVar7 >> 0xf;
    piVar5[0x21] = iVar7 + iVar11 * -0x3b21 >> 0xf;
    iVar12 = (iVar15 + iVar14 + iVar13 + iVar9) * 0x25a1 + 0x4000;
    iVar11 = iVar12 + (iVar13 + iVar9) * -0xc7c;
    iVar12 = iVar12 + (iVar15 + iVar14) * -0x3ec5;
    iVar7 = (iVar14 + iVar9) * -0x1ccd;
    iVar6 = (iVar13 + iVar15) * -0x5203;
    piVar5[-7] = iVar9 * 0x300b + iVar7 + iVar11 >> 0xf;
    piVar5[9] = iVar15 * 0x6254 + iVar6 + iVar12 >> 0xf;
    piVar5[0x19] = iVar13 * 0x41b3 + iVar6 + iVar11 >> 0xf;
    local_res8 = local_res8 + -1;
    piVar5[0x29] = iVar14 * 0x98e + iVar7 + iVar12 >> 0xf;
    piVar5 = piVar5 + 2;
  } while (local_res8 != 0);
  return;
}



/* 1400a12d0  FUN_1400a12d0  size=1245 */

/* [analysis] engine; 1245 bytes, 290 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400a12d0(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  
  uVar15 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar3 = *param_2;
  param_3 = param_3 & 0xffffffff;
  bVar1 = *(byte *)(uVar15 + lVar3);
  bVar2 = *(byte *)(uVar15 + 2 + lVar3);
  uVar12 = (uint)*(byte *)(uVar15 + 1 + lVar3);
  iVar19 = (uint)bVar2 + (uint)bVar1;
  iVar4 = (uVar12 + iVar19) * 8 + -0xc00;
  *param_1 = iVar4;
  iVar5 = (int)((iVar19 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[2] = iVar5;
  iVar6 = (int)(((uint)bVar1 - (uint)bVar2) * 0x2731 + 0x200) >> 10;
  param_1[1] = iVar6;
  lVar3 = param_2[1];
  bVar1 = *(byte *)(lVar3 + 2 + uVar15);
  bVar2 = *(byte *)(lVar3 + uVar15);
  uVar12 = (uint)*(byte *)(lVar3 + 1 + uVar15);
  iVar19 = (uint)bVar1 + (uint)bVar2;
  iVar21 = (uVar12 + iVar19) * 8 + -0xc00;
  param_1[8] = iVar21;
  iVar7 = (int)((iVar19 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[10] = iVar7;
  iVar8 = (int)(((uint)bVar2 - (uint)bVar1) * 0x2731 + 0x200) >> 10;
  param_1[9] = iVar8;
  lVar3 = param_2[2];
  bVar1 = *(byte *)(lVar3 + 2 + uVar15);
  bVar2 = *(byte *)(lVar3 + uVar15);
  uVar12 = (uint)*(byte *)(lVar3 + 1 + uVar15);
  iVar19 = (uint)bVar1 + (uint)bVar2;
  iVar24 = (uVar12 + iVar19) * 8 + -0xc00;
  param_1[0x10] = iVar24;
  iVar9 = (int)((iVar19 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[0x12] = iVar9;
  iVar10 = (int)(((uint)bVar2 - (uint)bVar1) * 0x2731 + 0x200) >> 10;
  param_1[0x11] = iVar10;
  lVar3 = param_2[3];
  bVar1 = *(byte *)(lVar3 + uVar15);
  bVar2 = *(byte *)(lVar3 + 2 + uVar15);
  uVar12 = (uint)*(byte *)(lVar3 + 1 + uVar15);
  iVar19 = (uint)bVar2 + (uint)bVar1;
  iVar17 = (uVar12 + iVar19) * 8 + -0xc00;
  param_1[0x18] = iVar17;
  iVar11 = (int)((iVar19 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[0x1a] = iVar11;
  iVar23 = (int)(((uint)bVar1 - (uint)bVar2) * 0x2731 + 0x200) >> 10;
  param_1[0x19] = iVar23;
  lVar3 = param_2[4];
  bVar1 = *(byte *)(lVar3 + 2 + uVar15);
  bVar2 = *(byte *)(lVar3 + uVar15);
  uVar12 = (uint)*(byte *)(lVar3 + 1 + uVar15);
  iVar19 = (uint)bVar1 + (uint)bVar2;
  iVar14 = (uVar12 + iVar19) * 8 + -0xc00;
  param_1[0x20] = iVar14;
  iVar16 = (int)((iVar19 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[0x22] = iVar16;
  iVar26 = (int)(((uint)bVar2 - (uint)bVar1) * 0x2731 + 0x200) >> 10;
  param_1[0x21] = iVar26;
  lVar3 = param_2[5];
  bVar1 = *(byte *)(lVar3 + 2 + param_3);
  uVar12 = (uint)*(byte *)(lVar3 + 1 + param_3);
  iVar13 = (uint)bVar1 + (uint)*(byte *)(lVar3 + param_3);
  iVar20 = (uVar12 + iVar13) * 8 + -0xc00;
  iVar18 = (int)(((uint)*(byte *)(lVar3 + param_3) - (uint)bVar1) * 0x2731 + 0x200) >> 10;
  iVar25 = iVar24 - iVar17;
  iVar19 = iVar20 + iVar4;
  iVar4 = iVar4 - iVar20;
  iVar22 = iVar17 + iVar24 + iVar19;
  iVar20 = iVar21 - iVar14;
  iVar27 = (int)((iVar13 + uVar12 * -2) * 0x16a1 + 0x200) >> 10;
  param_1[0x10] = (iVar19 - (iVar17 + iVar24)) * 0x45ad + 0x4000 >> 0xf;
  *param_1 = (iVar22 + iVar14 + iVar21) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x20] = (iVar22 + (iVar14 + iVar21) * -2) * 0x283a + 0x4000 >> 0xf;
  iVar13 = (iVar4 + iVar25) * 0x14d3;
  param_1[8] = (iVar20 + iVar4) * 0x38e4 + 0x4000 + iVar13 >> 0xf;
  iVar19 = iVar18 + iVar6;
  iVar6 = iVar6 - iVar18;
  iVar14 = iVar23 + iVar10 + iVar19;
  iVar17 = iVar10 - iVar23;
  param_1[0x18] = ((iVar4 - iVar25) - iVar20) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x28] = iVar13 + 0x4000 + (iVar25 - iVar20) * 0x38e4 >> 0xf;
  iVar13 = iVar8 - iVar26;
  iVar4 = iVar27 + iVar5;
  iVar5 = iVar5 - iVar27;
  param_1[0x11] = (iVar19 - (iVar23 + iVar10)) * 0x45ad + 0x4000 >> 0xf;
  param_1[1] = (iVar14 + iVar26 + iVar8) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x21] = (iVar14 + (iVar26 + iVar8) * -2) * 0x283a + 0x4000 >> 0xf;
  iVar19 = (iVar17 + iVar6) * 0x14d3;
  param_1[9] = (iVar13 + iVar6) * 0x38e4 + 0x4000 + iVar19 >> 0xf;
  iVar8 = iVar7 - iVar16;
  param_1[0x19] = ((iVar6 - iVar17) - iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x29] = iVar19 + 0x4000 + (iVar17 - iVar13) * 0x38e4 >> 0xf;
  iVar6 = iVar9 - iVar11;
  iVar19 = iVar11 + iVar9 + iVar4;
  param_1[2] = (iVar19 + iVar7 + iVar16) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x12] = (iVar4 - (iVar11 + iVar9)) * 0x45ad + 0x4000 >> 0xf;
  param_1[0x22] = (iVar19 + (iVar7 + iVar16) * -2) * 0x283a + 0x4000 >> 0xf;
  iVar19 = (iVar6 + iVar5) * 0x14d3;
  param_1[10] = (iVar8 + iVar5) * 0x38e4 + 0x4000 + iVar19 >> 0xf;
  param_1[0x1a] = ((iVar5 - iVar6) - iVar8) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x2a] = iVar19 + 0x4000 + (iVar6 - iVar8) * 0x38e4 >> 0xf;
  return;
}



/* 1400a17b0  FUN_1400a17b0  size=380 */

/* [analysis] engine; 380 bytes, 94 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400a17b0(int *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  uVar10 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  param_3 = param_3 & 0xffffffff;
  bVar3 = *(byte *)(uVar10 + 1 + *param_2);
  bVar4 = *(byte *)(uVar10 + *param_2);
  iVar12 = ((uint)bVar3 + (uint)bVar4) * 8 + -0x800;
  *param_1 = iVar12;
  iVar11 = ((uint)bVar4 - (uint)bVar3) * 8;
  param_1[1] = iVar11;
  bVar3 = *(byte *)(param_2[1] + 1 + uVar10);
  bVar4 = *(byte *)(param_2[1] + uVar10);
  iVar1 = ((uint)bVar3 + (uint)bVar4) * 8 + -0x800;
  param_1[8] = iVar1;
  iVar13 = ((uint)bVar4 - (uint)bVar3) * 8;
  param_1[9] = iVar13;
  bVar3 = *(byte *)(param_2[2] + 1 + param_3);
  bVar4 = *(byte *)(param_2[2] + param_3);
  iVar7 = (uint)bVar4 - (uint)bVar3;
  iVar2 = ((uint)bVar3 + (uint)bVar4) * 8 + -0x800;
  param_1[0x10] = iVar2;
  iVar6 = iVar7 * 8;
  param_1[0x11] = iVar6;
  bVar3 = *(byte *)(param_2[3] + 1 + param_3);
  bVar4 = *(byte *)(param_2[3] + param_3);
  iVar8 = (uint)bVar4 - (uint)bVar3;
  iVar5 = ((uint)bVar3 + (uint)bVar4) * 8 + -0x800;
  iVar9 = iVar5 + iVar12;
  iVar12 = iVar12 - iVar5;
  *param_1 = iVar2 + iVar1 + iVar9;
  param_1[0x10] = iVar9 - (iVar2 + iVar1);
  iVar9 = iVar8 * 8 + iVar11;
  iVar11 = iVar11 + iVar8 * -8;
  iVar5 = ((iVar1 - iVar2) + iVar12) * 0x1151 + 0x1000;
  param_1[8] = iVar12 * 0x187e + iVar5 >> 0xd;
  param_1[0x18] = iVar5 + (iVar1 - iVar2) * -0x3b21 >> 0xd;
  iVar6 = iVar6 + iVar13;
  iVar13 = iVar13 + iVar7 * -8;
  param_1[1] = iVar6 + iVar9;
  param_1[0x11] = iVar9 - iVar6;
  iVar12 = (iVar13 + iVar11) * 0x1151 + 0x1000;
  param_1[9] = iVar11 * 0x187e + iVar12 >> 0xd;
  param_1[0x19] = iVar12 + iVar13 * -0x3b21 >> 0xd;
  return;
}



/* 1400a1930  FUN_1400a1930  size=94 */

/* [analysis] engine; 94 bytes, 26 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400a1930(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  uint uVar2;
  
  FUN_1405f43a0(param_1,0,0x100);
  bVar1 = *(byte *)(*param_2 + (param_3 & 0xffffffff));
  uVar2 = (uint)*(byte *)(param_2[1] + (param_3 & 0xffffffff));
  param_1[8] = (bVar1 - uVar2) * 0x20;
  *param_1 = ((bVar1 - 0x100) + uVar2) * 0x20;
  return;
}



/* 1400a1990  FUN_1400a1990  size=1874 */

/* [analysis] engine; 1874 bytes, 499 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1400a1990(longlong param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong local_res20;
  
  lVar15 = 2;
  uVar14 = (ulonglong)param_3;
  local_res20 = 2;
  piVar3 = (int *)(param_1 + 8);
  plVar8 = (longlong *)(param_2 + 0x10);
  do {
    pbVar12 = (byte *)(plVar8[-2] + uVar14);
    bVar1 = pbVar12[3];
    bVar2 = pbVar12[4];
    iVar7 = (uint)pbVar12[6] + (uint)pbVar12[1];
    iVar16 = (uint)pbVar12[1] - (uint)pbVar12[6];
    iVar10 = (uint)pbVar12[7] + (uint)*pbVar12;
    iVar18 = (uint)*pbVar12 - (uint)pbVar12[7];
    iVar13 = (uint)pbVar12[5] + (uint)pbVar12[2];
    iVar9 = (uint)pbVar12[2] - (uint)pbVar12[5];
    iVar5 = iVar13 + iVar7;
    iVar4 = (uint)bVar2 + (uint)bVar1;
    iVar6 = iVar4 + iVar10;
    iVar10 = iVar10 - iVar4;
    iVar4 = iVar16 + iVar18;
    piVar3[2] = iVar6 - iVar5;
    piVar3[-2] = iVar6 + -0x400 + iVar5;
    iVar5 = ((iVar7 - iVar13) + iVar10) * 0xb5 >> 8;
    *piVar3 = iVar5 + iVar10;
    piVar3[4] = iVar10 - iVar5;
    iVar5 = (iVar9 - (uint)bVar2) + (uint)bVar1;
    iVar7 = (iVar5 - iVar4) * 0x62 >> 8;
    iVar10 = (iVar5 * 0x8b >> 8) + iVar7;
    iVar6 = (iVar9 + iVar16) * 0xb5 >> 8;
    iVar7 = (iVar4 * 0x14e >> 8) + iVar7;
    iVar5 = iVar18 + iVar6;
    iVar18 = iVar18 - iVar6;
    piVar3[3] = iVar18 + iVar10;
    piVar3[-1] = iVar5 + iVar7;
    piVar3[5] = iVar5 - iVar7;
    piVar3[1] = iVar18 - iVar10;
    pbVar12 = (byte *)(plVar8[-1] + uVar14);
    bVar1 = pbVar12[3];
    bVar2 = pbVar12[4];
    iVar9 = (uint)pbVar12[7] + (uint)*pbVar12;
    iVar16 = (uint)*pbVar12 - (uint)pbVar12[7];
    iVar4 = (uint)pbVar12[6] + (uint)pbVar12[1];
    iVar13 = (uint)pbVar12[1] - (uint)pbVar12[6];
    iVar10 = (uint)pbVar12[5] + (uint)pbVar12[2];
    iVar7 = (uint)pbVar12[2] - (uint)pbVar12[5];
    iVar6 = (uint)bVar2 + (uint)bVar1;
    iVar5 = iVar6 + iVar9;
    iVar9 = iVar9 - iVar6;
    iVar6 = iVar10 + iVar4;
    piVar3[6] = iVar5 + -0x400 + iVar6;
    piVar3[10] = iVar5 - iVar6;
    iVar5 = iVar13 + iVar16;
    iVar6 = ((iVar4 - iVar10) + iVar9) * 0xb5 >> 8;
    piVar3[8] = iVar6 + iVar9;
    piVar3[0xc] = iVar9 - iVar6;
    iVar6 = (iVar7 - (uint)bVar2) + (uint)bVar1;
    iVar9 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar4 = (iVar7 + iVar13) * 0xb5 >> 8;
    iVar6 = (iVar6 * 0x8b >> 8) + iVar9;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar9;
    iVar5 = iVar16 + iVar4;
    iVar16 = iVar16 - iVar4;
    piVar3[0xb] = iVar16 + iVar6;
    piVar3[7] = iVar5 + iVar9;
    piVar3[0xd] = iVar5 - iVar9;
    piVar3[9] = iVar16 - iVar6;
    pbVar12 = (byte *)(*plVar8 + uVar14);
    bVar1 = pbVar12[4];
    bVar2 = pbVar12[3];
    iVar10 = (uint)pbVar12[7] + (uint)*pbVar12;
    iVar18 = (uint)*pbVar12 - (uint)pbVar12[7];
    iVar7 = (uint)pbVar12[6] + (uint)pbVar12[1];
    iVar16 = (uint)pbVar12[1] - (uint)pbVar12[6];
    iVar13 = (uint)pbVar12[5] + (uint)pbVar12[2];
    iVar9 = (uint)pbVar12[2] - (uint)pbVar12[5];
    iVar5 = iVar13 + iVar7;
    iVar4 = (uint)bVar1 + (uint)bVar2;
    iVar6 = iVar4 + iVar10;
    iVar10 = iVar10 - iVar4;
    iVar4 = iVar16 + iVar18;
    piVar3[0xe] = iVar6 + -0x400 + iVar5;
    piVar3[0x12] = iVar6 - iVar5;
    iVar5 = ((iVar7 - iVar13) + iVar10) * 0xb5 >> 8;
    piVar3[0x10] = iVar5 + iVar10;
    piVar3[0x14] = iVar10 - iVar5;
    iVar5 = (iVar9 - (uint)bVar1) + (uint)bVar2;
    iVar7 = (iVar5 - iVar4) * 0x62 >> 8;
    iVar10 = (iVar5 * 0x8b >> 8) + iVar7;
    iVar7 = (iVar4 * 0x14e >> 8) + iVar7;
    iVar6 = (iVar9 + iVar16) * 0xb5 >> 8;
    iVar5 = iVar18 + iVar6;
    iVar18 = iVar18 - iVar6;
    piVar3[0x13] = iVar18 + iVar10;
    piVar3[0xf] = iVar5 + iVar7;
    piVar3[0x15] = iVar5 - iVar7;
    piVar3[0x11] = iVar18 - iVar10;
    pbVar12 = (byte *)(plVar8[1] + uVar14);
    bVar1 = pbVar12[4];
    bVar2 = pbVar12[3];
    iVar10 = (uint)pbVar12[7] + (uint)*pbVar12;
    iVar18 = (uint)*pbVar12 - (uint)pbVar12[7];
    iVar7 = (uint)pbVar12[6] + (uint)pbVar12[1];
    iVar16 = (uint)pbVar12[1] - (uint)pbVar12[6];
    iVar13 = (uint)pbVar12[5] + (uint)pbVar12[2];
    iVar9 = (uint)pbVar12[2] - (uint)pbVar12[5];
    iVar5 = iVar13 + iVar7;
    iVar4 = (uint)bVar1 + (uint)bVar2;
    iVar6 = iVar4 + iVar10;
    iVar10 = iVar10 - iVar4;
    iVar4 = iVar16 + iVar18;
    piVar3[0x16] = iVar6 + -0x400 + iVar5;
    piVar3[0x1a] = iVar6 - iVar5;
    iVar5 = ((iVar7 - iVar13) + iVar10) * 0xb5 >> 8;
    piVar3[0x18] = iVar5 + iVar10;
    piVar3[0x1c] = iVar10 - iVar5;
    iVar5 = (iVar9 - (uint)bVar1) + (uint)bVar2;
    iVar7 = (iVar5 - iVar4) * 0x62 >> 8;
    iVar10 = (iVar5 * 0x8b >> 8) + iVar7;
    iVar6 = (iVar9 + iVar16) * 0xb5 >> 8;
    iVar7 = (iVar4 * 0x14e >> 8) + iVar7;
    iVar5 = iVar18 + iVar6;
    iVar18 = iVar18 - iVar6;
    piVar3[0x1b] = iVar18 + iVar10;
    piVar3[0x19] = iVar18 - iVar10;
    piVar3[0x1d] = iVar5 - iVar7;
    lVar15 = lVar15 + -1;
    piVar3[0x17] = iVar5 + iVar7;
    piVar3 = piVar3 + 0x20;
    plVar8 = plVar8 + 4;
  } while (lVar15 != 0);
  piVar3 = (int *)(param_1 + 0x40);
  do {
    iVar9 = piVar3[0x10];
    iVar5 = piVar3[0x28] + piVar3[-0x10];
    iVar17 = piVar3[-0x10] - piVar3[0x28];
    iVar6 = piVar3[-8] + piVar3[0x20];
    iVar18 = piVar3[-8] - piVar3[0x20];
    iVar4 = piVar3[0x18] + *piVar3;
    iVar11 = *piVar3 - piVar3[0x18];
    iVar13 = iVar4 + iVar6;
    iVar7 = piVar3[8] + iVar9;
    iVar10 = piVar3[0x11];
    iVar16 = iVar7 + iVar5;
    iVar5 = iVar5 - iVar7;
    iVar7 = iVar18 + iVar17;
    piVar3[-0x10] = iVar13 + iVar16;
    piVar3[0x10] = iVar16 - iVar13;
    iVar4 = ((iVar6 - iVar4) + iVar5) * 0xb5 >> 8;
    *piVar3 = iVar4 + iVar5;
    iVar6 = (piVar3[8] - iVar9) + iVar11;
    piVar3[0x20] = iVar5 - iVar4;
    iVar4 = (iVar6 - iVar7) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar6 = (iVar11 + iVar18) * 0xb5 >> 8;
    iVar4 = (iVar7 * 0x14e >> 8) + iVar4;
    iVar5 = iVar6 + iVar17;
    iVar17 = iVar17 - iVar6;
    piVar3[0x18] = iVar17 + iVar9;
    piVar3[-8] = iVar5 + iVar4;
    piVar3[8] = iVar17 - iVar9;
    piVar3[0x28] = iVar5 - iVar4;
    iVar5 = piVar3[0x29] + piVar3[-0xf];
    iVar11 = piVar3[-0xf] - piVar3[0x29];
    iVar6 = piVar3[-7] + piVar3[0x21];
    iVar16 = piVar3[-7] - piVar3[0x21];
    iVar4 = piVar3[0x19] + piVar3[1];
    iVar18 = piVar3[1] - piVar3[0x19];
    iVar9 = iVar4 + iVar6;
    iVar7 = piVar3[9] + iVar10;
    iVar13 = iVar7 + iVar5;
    iVar5 = iVar5 - iVar7;
    piVar3[-0xf] = iVar9 + iVar13;
    piVar3[0x11] = iVar13 - iVar9;
    iVar7 = ((iVar6 - iVar4) + iVar5) * 0xb5 >> 8;
    iVar6 = iVar16 + iVar11;
    iVar9 = piVar3[0x12];
    piVar3[1] = iVar7 + iVar5;
    iVar4 = (piVar3[9] - iVar10) + iVar18;
    piVar3[0x21] = iVar5 - iVar7;
    iVar7 = (iVar4 - iVar6) * 0x62 >> 8;
    iVar10 = (iVar4 * 0x8b >> 8) + iVar7;
    iVar4 = (iVar18 + iVar16) * 0xb5 >> 8;
    iVar7 = (iVar6 * 0x14e >> 8) + iVar7;
    iVar5 = iVar11 + iVar4;
    iVar11 = iVar11 - iVar4;
    piVar3[0x19] = iVar11 + iVar10;
    piVar3[-7] = iVar5 + iVar7;
    piVar3[0x29] = iVar5 - iVar7;
    piVar3[9] = iVar11 - iVar10;
    iVar5 = piVar3[-0xe] + piVar3[0x2a];
    iVar11 = piVar3[-0xe] - piVar3[0x2a];
    iVar6 = piVar3[-6] + piVar3[0x22];
    iVar16 = piVar3[-6] - piVar3[0x22];
    iVar4 = piVar3[0x1a] + piVar3[2];
    iVar18 = piVar3[2] - piVar3[0x1a];
    iVar10 = iVar4 + iVar6;
    iVar7 = piVar3[10] + iVar9;
    iVar13 = iVar7 + iVar5;
    iVar5 = iVar5 - iVar7;
    piVar3[-0xe] = iVar10 + iVar13;
    iVar7 = iVar16 + iVar11;
    piVar3[0x12] = iVar13 - iVar10;
    iVar4 = ((iVar6 - iVar4) + iVar5) * 0xb5 >> 8;
    iVar6 = (piVar3[10] - iVar9) + iVar18;
    piVar3[2] = iVar4 + iVar5;
    piVar3[0x22] = iVar5 - iVar4;
    iVar4 = (iVar6 - iVar7) * 0x62 >> 8;
    iVar10 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar6 = (iVar18 + iVar16) * 0xb5 >> 8;
    iVar4 = (iVar7 * 0x14e >> 8) + iVar4;
    iVar5 = iVar11 + iVar6;
    iVar11 = iVar11 - iVar6;
    piVar3[0x1a] = iVar11 + iVar10;
    iVar9 = piVar3[0x13];
    piVar3[-6] = iVar5 + iVar4;
    piVar3[0x2a] = iVar5 - iVar4;
    piVar3[10] = iVar11 - iVar10;
    iVar5 = piVar3[0x2b] + piVar3[-0xd];
    iVar11 = piVar3[-0xd] - piVar3[0x2b];
    iVar6 = piVar3[-5] + piVar3[0x23];
    iVar16 = piVar3[-5] - piVar3[0x23];
    iVar4 = piVar3[0x1b] + piVar3[3];
    iVar18 = piVar3[3] - piVar3[0x1b];
    iVar10 = iVar4 + iVar6;
    iVar7 = piVar3[0xb] + iVar9;
    iVar13 = iVar7 + iVar5;
    iVar5 = iVar5 - iVar7;
    piVar3[-0xd] = iVar10 + iVar13;
    piVar3[0x13] = iVar13 - iVar10;
    iVar7 = iVar16 + iVar11;
    iVar6 = ((iVar6 - iVar4) + iVar5) * 0xb5 >> 8;
    piVar3[3] = iVar6 + iVar5;
    piVar3[0x23] = iVar5 - iVar6;
    iVar5 = (iVar18 - iVar9) + piVar3[0xb];
    iVar4 = (iVar5 - iVar7) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar6 = (iVar18 + iVar16) * 0xb5 >> 8;
    iVar4 = (iVar7 * 0x14e >> 8) + iVar4;
    iVar5 = iVar11 + iVar6;
    iVar11 = iVar11 - iVar6;
    piVar3[0x1b] = iVar11 + iVar9;
    piVar3[0xb] = iVar11 - iVar9;
    local_res20 = local_res20 + -1;
    piVar3[0x2b] = iVar5 - iVar4;
    piVar3[-5] = iVar5 + iVar4;
    piVar3 = piVar3 + 4;
  } while (local_res20 != 0);
  return;
}



/* 1400a20f0  FUN_1400a20f0  size=2036 */

/* [analysis] engine; 2036 bytes, 452 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1400a20f0(longlong param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  float *pfVar6;
  ulonglong uVar7;
  longlong lVar8;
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
  
  pfVar6 = (float *)(param_1 + 8);
  lVar8 = 0;
  uVar7 = (ulonglong)param_3;
  do {
    lVar5 = *(longlong *)(param_2 + lVar8 * 8);
    bVar1 = *(byte *)(uVar7 + 7 + lVar5);
    bVar2 = *(byte *)(uVar7 + 6 + lVar5);
    fVar15 = (float)((uint)bVar1 + (uint)*(byte *)(uVar7 + lVar5));
    bVar3 = *(byte *)(uVar7 + 1 + lVar5);
    fVar18 = (float)(int)((uint)*(byte *)(uVar7 + lVar5) - (uint)bVar1);
    bVar1 = *(byte *)(uVar7 + 5 + lVar5);
    fVar14 = (float)((uint)bVar2 + (uint)bVar3);
    bVar4 = *(byte *)(uVar7 + 2 + lVar5);
    fVar16 = (float)(int)((uint)bVar3 - (uint)bVar2);
    bVar2 = *(byte *)(uVar7 + 4 + lVar5);
    fVar12 = (float)((uint)bVar1 + (uint)bVar4);
    bVar3 = *(byte *)(uVar7 + 3 + lVar5);
    lVar5 = *(longlong *)(param_2 + 8 + lVar8 * 8);
    fVar10 = fVar12 + fVar14;
    fVar13 = fVar16 + fVar18;
    fVar17 = (float)(int)((uint)bVar4 - (uint)bVar1);
    fVar9 = (float)((uint)bVar2 + (uint)bVar3);
    fVar11 = fVar9 + fVar15;
    fVar15 = fVar15 - fVar9;
    pfVar6[2] = fVar11 - fVar10;
    pfVar6[-2] = (fVar10 + fVar11) - 1024.0;
    fVar11 = (float)(int)((uint)bVar3 - (uint)bVar2) + fVar17;
    fVar9 = ((fVar14 - fVar12) + fVar15) * 0.70710677;
    fVar12 = (fVar17 + fVar16) * 0.70710677;
    *pfVar6 = fVar9 + fVar15;
    pfVar6[4] = fVar15 - fVar9;
    fVar10 = fVar12 + fVar18;
    fVar9 = (fVar11 - fVar13) * 0.38268343;
    fVar18 = fVar18 - fVar12;
    fVar11 = fVar11 * 0.5411961 + fVar9;
    fVar9 = fVar13 * 1.306563 + fVar9;
    pfVar6[3] = fVar18 + fVar11;
    pfVar6[1] = fVar18 - fVar11;
    pfVar6[-1] = fVar10 + fVar9;
    pfVar6[5] = fVar10 - fVar9;
    bVar1 = *(byte *)(lVar5 + 7 + uVar7);
    bVar2 = *(byte *)(lVar5 + 6 + uVar7);
    lVar8 = lVar8 + 2;
    fVar15 = (float)((uint)bVar1 + (uint)*(byte *)(lVar5 + uVar7));
    bVar3 = *(byte *)(lVar5 + 1 + uVar7);
    fVar18 = (float)(int)((uint)*(byte *)(lVar5 + uVar7) - (uint)bVar1);
    bVar1 = *(byte *)(lVar5 + 5 + uVar7);
    fVar14 = (float)((uint)bVar2 + (uint)bVar3);
    bVar4 = *(byte *)(lVar5 + 2 + uVar7);
    fVar16 = (float)(int)((uint)bVar3 - (uint)bVar2);
    bVar2 = *(byte *)(lVar5 + 4 + uVar7);
    fVar12 = (float)((uint)bVar1 + (uint)bVar4);
    bVar3 = *(byte *)(lVar5 + 3 + uVar7);
    fVar10 = fVar12 + fVar14;
    fVar13 = fVar16 + fVar18;
    fVar17 = (float)(int)((uint)bVar4 - (uint)bVar1);
    fVar9 = (float)((uint)bVar2 + (uint)bVar3);
    fVar11 = fVar9 + fVar15;
    fVar15 = fVar15 - fVar9;
    pfVar6[10] = fVar11 - fVar10;
    fVar9 = ((fVar14 - fVar12) + fVar15) * 0.70710677;
    pfVar6[6] = (fVar10 + fVar11) - 1024.0;
    fVar11 = (float)(int)((uint)bVar3 - (uint)bVar2) + fVar17;
    pfVar6[8] = fVar9 + fVar15;
    fVar12 = (fVar17 + fVar16) * 0.70710677;
    pfVar6[0xc] = fVar15 - fVar9;
    fVar9 = (fVar11 - fVar13) * 0.38268343;
    fVar10 = fVar12 + fVar18;
    fVar18 = fVar18 - fVar12;
    fVar11 = fVar11 * 0.5411961 + fVar9;
    fVar9 = fVar13 * 1.306563 + fVar9;
    pfVar6[0xb] = fVar18 + fVar11;
    pfVar6[9] = fVar18 - fVar11;
    pfVar6[7] = fVar10 + fVar9;
    pfVar6[0xd] = fVar10 - fVar9;
    pfVar6 = pfVar6 + 0x10;
  } while (lVar8 < 8);
  pfVar6 = (float *)(param_1 + 0x40);
  lVar8 = 2;
  do {
    fVar15 = pfVar6[0x28] + pfVar6[-0x10];
    fVar18 = pfVar6[-0x10] - pfVar6[0x28];
    fVar14 = pfVar6[-8] + pfVar6[0x20];
    fVar12 = pfVar6[-8] - pfVar6[0x20];
    fVar13 = pfVar6[0x18] + *pfVar6;
    fVar17 = *pfVar6 - pfVar6[0x18];
    fVar9 = pfVar6[8] + pfVar6[0x10];
    fVar10 = fVar13 + fVar14;
    fVar11 = fVar9 + fVar15;
    fVar15 = fVar15 - fVar9;
    fVar16 = (pfVar6[8] - pfVar6[0x10]) + fVar17;
    fVar17 = (fVar17 + fVar12) * 0.70710677;
    pfVar6[-0x10] = fVar10 + fVar11;
    pfVar6[0x10] = fVar11 - fVar10;
    fVar12 = fVar12 + fVar18;
    fVar9 = ((fVar14 - fVar13) + fVar15) * 0.70710677;
    fVar10 = fVar17 + fVar18;
    fVar18 = fVar18 - fVar17;
    fVar13 = pfVar6[1] + pfVar6[0x19];
    fVar17 = pfVar6[1] - pfVar6[0x19];
    *pfVar6 = fVar9 + fVar15;
    pfVar6[0x20] = fVar15 - fVar9;
    fVar9 = (fVar16 - fVar12) * 0.38268343;
    fVar11 = fVar16 * 0.5411961 + fVar9;
    fVar9 = fVar12 * 1.306563 + fVar9;
    pfVar6[0x18] = fVar18 + fVar11;
    pfVar6[8] = fVar18 - fVar11;
    pfVar6[-8] = fVar10 + fVar9;
    fVar15 = pfVar6[-0xf] + pfVar6[0x29];
    pfVar6[0x28] = fVar10 - fVar9;
    fVar18 = pfVar6[-0xf] - pfVar6[0x29];
    fVar14 = pfVar6[-7] + pfVar6[0x21];
    fVar12 = pfVar6[-7] - pfVar6[0x21];
    fVar10 = pfVar6[0x11] + pfVar6[9];
    fVar9 = pfVar6[0x12];
    fVar11 = fVar10 + fVar15;
    fVar15 = fVar15 - fVar10;
    fVar10 = fVar13 + fVar14;
    fVar16 = (pfVar6[9] - pfVar6[0x11]) + fVar17;
    fVar17 = (fVar17 + fVar12) * 0.70710677;
    pfVar6[-0xf] = fVar10 + fVar11;
    pfVar6[0x11] = fVar11 - fVar10;
    fVar11 = fVar17 + fVar18;
    fVar10 = ((fVar14 - fVar13) + fVar15) * 0.70710677;
    fVar12 = fVar12 + fVar18;
    fVar18 = fVar18 - fVar17;
    pfVar6[1] = fVar10 + fVar15;
    pfVar6[0x21] = fVar15 - fVar10;
    fVar10 = (fVar16 - fVar12) * 0.38268343;
    fVar12 = fVar12 * 1.306563 + fVar10;
    fVar10 = fVar16 * 0.5411961 + fVar10;
    pfVar6[0x19] = fVar18 + fVar10;
    pfVar6[9] = fVar18 - fVar10;
    pfVar6[-7] = fVar11 + fVar12;
    pfVar6[0x29] = fVar11 - fVar12;
    fVar15 = pfVar6[0x2a] + pfVar6[-0xe];
    fVar18 = pfVar6[-0xe] - pfVar6[0x2a];
    fVar14 = pfVar6[-6] + pfVar6[0x22];
    fVar17 = pfVar6[-6] - pfVar6[0x22];
    fVar13 = pfVar6[0x1a] + pfVar6[2];
    fVar16 = pfVar6[2] - pfVar6[0x1a];
    fVar10 = pfVar6[10] + fVar9;
    fVar11 = fVar13 + fVar14;
    fVar12 = fVar10 + fVar15;
    fVar15 = fVar15 - fVar10;
    pfVar6[-0xe] = fVar11 + fVar12;
    fVar10 = ((fVar14 - fVar13) + fVar15) * 0.70710677;
    pfVar6[0x12] = fVar12 - fVar11;
    pfVar6[2] = fVar10 + fVar15;
    pfVar6[0x22] = fVar15 - fVar10;
    fVar11 = fVar17 + fVar18;
    fVar12 = (pfVar6[10] - fVar9) + fVar16;
    fVar13 = (fVar16 + fVar17) * 0.70710677;
    fVar9 = (fVar12 - fVar11) * 0.38268343;
    fVar10 = fVar13 + fVar18;
    fVar18 = fVar18 - fVar13;
    fVar11 = fVar11 * 1.306563 + fVar9;
    fVar9 = fVar12 * 0.5411961 + fVar9;
    pfVar6[0x1a] = fVar18 + fVar9;
    pfVar6[10] = fVar18 - fVar9;
    pfVar6[-6] = fVar10 + fVar11;
    pfVar6[0x2a] = fVar10 - fVar11;
    fVar15 = pfVar6[0x2b] + pfVar6[-0xd];
    fVar18 = pfVar6[-0xd] - pfVar6[0x2b];
    fVar14 = pfVar6[-5] + pfVar6[0x23];
    fVar12 = pfVar6[-5] - pfVar6[0x23];
    fVar13 = pfVar6[0x1b] + pfVar6[3];
    fVar17 = pfVar6[3] - pfVar6[0x1b];
    fVar9 = pfVar6[0xb] + pfVar6[0x13];
    fVar10 = fVar13 + fVar14;
    fVar11 = fVar9 + fVar15;
    fVar15 = fVar15 - fVar9;
    fVar16 = (pfVar6[0xb] - pfVar6[0x13]) + fVar17;
    fVar17 = (fVar17 + fVar12) * 0.70710677;
    pfVar6[-0xd] = fVar10 + fVar11;
    pfVar6[0x13] = fVar11 - fVar10;
    fVar12 = fVar12 + fVar18;
    fVar9 = ((fVar14 - fVar13) + fVar15) * 0.70710677;
    fVar10 = fVar17 + fVar18;
    fVar18 = fVar18 - fVar17;
    pfVar6[3] = fVar9 + fVar15;
    pfVar6[0x23] = fVar15 - fVar9;
    fVar9 = (fVar16 - fVar12) * 0.38268343;
    fVar11 = fVar16 * 0.5411961 + fVar9;
    fVar9 = fVar12 * 1.306563 + fVar9;
    pfVar6[0x1b] = fVar18 + fVar11;
    pfVar6[0xb] = fVar18 - fVar11;
    pfVar6[0x2b] = fVar10 - fVar9;
    pfVar6[-5] = fVar10 + fVar9;
    pfVar6 = pfVar6 + 4;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}



/* 1400a28e4  std::bad_alloc::bad_alloc  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; text: "bad allocation"; callers: 1, callees: 0
    */

bad_alloc * __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x0 = (undefined8 ****)"bad allocation";
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a2908  std::length_error::length_error  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

length_error * __thiscall std::length_error::length_error(length_error *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (length_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a2944  std::length_error::length_error  size=71 */

/* [analysis] engine; 71 bytes, 19 instrs, 0 branches; callers: 1, callees: 1 */

length_error * __thiscall std::length_error::length_error(length_error *this,undefined8 param_1)

{
  undefined8 local_18;
  undefined1 local_10;
  
  local_10 = 1;
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (length_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  local_18 = param_1;
  FUN_14012b3e0(&local_18);
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a298c  std::logic_error::logic_error  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

logic_error * __thiscall std::logic_error::logic_error(logic_error *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (logic_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a29c8  std::out_of_range::out_of_range  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

out_of_range * __thiscall std::out_of_range::out_of_range(out_of_range *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (out_of_range_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a2a04  std::out_of_range::out_of_range  size=71 */

/* [analysis] engine; 71 bytes, 19 instrs, 0 branches; callers: 1, callees: 1 */

out_of_range * __thiscall std::out_of_range::out_of_range(out_of_range *this,undefined8 param_1)

{
  undefined8 local_18;
  undefined1 local_10;
  
  local_10 = 1;
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (out_of_range_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  local_18 = param_1;
  FUN_14012b3e0(&local_18);
  this->vftablePtr = &vftable;
  return this;
}



/* 1400a2a60  std::__non_rtti_object::scalar_deleting_destructor  size=66 */

/* [analysis] engine; 66 bytes, 19 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

logic_error * __thiscall
std::__non_rtti_object::scalar_deleting_destructor(__non_rtti_object *this,ulonglong param_1)

{
                    /* inlined destructor: std::exception::~exception */
  this->vftablePtr = (__non_rtti_object_vftable *)&exception::vftable;
  FUN_14012b460(&this->exception_data);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x18);
  }
  return (logic_error *)this;
}



/* 1400a2aa4  FUN_1400a2aa4  size=31 */

/* [analysis] engine; 31 bytes, 6 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_1400a2aa4(void)

{
  bad_alloc local_28;
  
  std::bad_alloc::bad_alloc(&local_28);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_1407532c8);
}



/* 1400a2ac4  FUN_1400a2ac4  size=34 */

/* [analysis] engine; 34 bytes, 7 instrs, 0 branches; callers: 3, callees: 2 */

void FUN_1400a2ac4(undefined8 param_1)

{
  length_error local_28;
  
  std::length_error::length_error(&local_28,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_140753328);
}



/* 1400a2ae8  FUN_1400a2ae8  size=34 */

/* [analysis] engine; 34 bytes, 7 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_1400a2ae8(undefined8 param_1)

{
  out_of_range local_28;
  
  std::out_of_range::out_of_range(&local_28,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_140753390);
}



/* 1400a2b0c  FUN_1400a2b0c  size=34 */

/* [analysis] engine; 34 bytes, 7 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_1400a2b0c(undefined8 param_1)

{
  runtime_error local_28;
  
  std::runtime_error::runtime_error(&local_28,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(&local_28,&DAT_1407533f8);
}



/* 1400a2b30  FUN_1400a2b30  size=317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400a2bbd) */
/* WARNING: Removing unreachable block (ram,0x0001400a2be3) */
/* WARNING: Removing unreachable block (ram,0x0001400a2be7) */
/* WARNING: Removing unreachable block (ram,0x0001400a2bed) */
/* WARNING: Removing unreachable block (ram,0x0001400a2bf1) */
/* [analysis] engine; 317 bytes, 89 instrs, 4 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

undefined8 * FUN_1400a2b30(undefined8 *param_1,undefined4 param_2,undefined8 param_3,char *param_4)

{
  size_t sVar1;
  undefined1 auStackY_88 [32];
  undefined8 *local_58;
  undefined8 uStack_50;
  longlong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_58 = param_1;
  sVar1 = strlen(param_4);
  FUN_14001ae90(local_48,param_4,sVar1);
  local_58 = (undefined8 *)CONCAT44(local_58._4_4_,param_2);
  uStack_50 = param_3;
  FUN_140046ce0(param_1,&local_58);
  if (0xf < (ulonglong)local_48[3]) {
    if ((0xfff < local_48[3] + 1U) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
                    /* inlined constructor: std::system_error::system_error */
  *param_1 = &std::system_error::vftable;
  return param_1;
}



/* 1400a2c70  std::_Generic_error_category::vfunction1  size=33 */

/* [analysis] engine; 33 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

_Generic_error_category * __thiscall
std::_Generic_error_category::vfunction1(_Generic_error_category *this,ulonglong param_1)

{
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x10);
  }
  return this;
}



/* 1400a2c94  FUN_1400a2c94  size=70 */

/* [analysis] engine; 70 bytes, 14 instrs, 0 branches; callers: 134, callees: 3 */

void FUN_1400a2c94(int param_1)

{
  undefined8 uVar1;
  undefined1 local_38 [48];
  
  uVar1 = FUN_1400a2cdc();
  FUN_1400a2b30(local_38,*(undefined4 *)(&DAT_14062d8e0 + (longlong)param_1 * 4),uVar1,
                (&PTR_s_device_or_resource_busy_14062d8a8)[param_1]);
                    /* WARNING: Subroutine does not return */
  FUN_14012b710(local_38,&DAT_140753430);
}



/* 1400a2cdc  FUN_1400a2cdc  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 1, callees: 0 */

undefined ** FUN_1400a2cdc(void)

{
  return &PTR_vftable_140757000;
}



/* 1400a2ce4  std::_Generic_error_category::vfunction3  size=82 */

/* [analysis] engine; 82 bytes, 22 instrs, 0 branches; callers: 0, callees: 3 */

undefined8 * __thiscall
std::_Generic_error_category::vfunction3
          (_Generic_error_category *this,undefined8 *param_1,undefined4 param_2)

{
  char *_Str;
  size_t sVar1;
  
  _Str = (char *)FUN_1400a4980(param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  sVar1 = strlen(_Str);
  FUN_14001ae90(param_1,_Str,sVar1);
  return param_1;
}



/* 1400a2d38  std::_Generic_error_category::vfunction2  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; text: "generic"; callers: 0, callees: 0 */

char * __thiscall std::_Generic_error_category::vfunction2(void)

{
  return "generic";
}



/* 1400a2d40  FUN_1400a2d40  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 0 branches; callers: 82, callees: 1 */

void FUN_1400a2d40(undefined8 param_1)

{
  FUN_1400a2d6c(param_1,0);
  return;
}



/* 1400a2d48  FUN_1400a2d48  size=34 */

/* [analysis] win32-platform; 34 bytes, 9 instrs, 1 branches; api: ReleaseSRWLockExclusive
   (KERNEL32.DLL); callers: 89, callees: 0 */

undefined8 FUN_1400a2d48(longlong param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x4c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x10));
  }
  return 0;
}



/* 1400a2d6c  FUN_1400a2d6c  size=305 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 305 bytes, 92 instrs, 24 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), AcquireSRWLockExclusive (KERNEL32.DLL), TryAcquireSRWLockExclusive
   (KERNEL32.DLL); callers: 1, callees: 2 */

int FUN_1400a2d6c(uint *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  BOOLEAN BVar3;
  DWORD DVar4;
  undefined1 auStack_48 [32];
  longlong local_28;
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  DVar4 = GetCurrentThreadId();
  if ((*param_1 & 0xfffffeff) == 1) {
    if (param_1[0x12] != DVar4) {
      AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4));
      param_1[0x12] = DVar4;
    }
    param_1[0x13] = param_1[0x13] + 1;
  }
  else {
    if (param_2 == (longlong *)0x0) {
      if (param_1[0x12] != DVar4) {
        AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4));
      }
    }
    else if ((*param_2 < 0) || ((*param_2 == 0 && ((int)param_2[1] < 1)))) {
      if ((param_1[0x12] != DVar4) &&
         (BVar3 = TryAcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4)), BVar3 == '\0'))
      goto LAB_1400a2e57;
    }
    else {
      do {
        FUN_1400a2fd8(&local_28);
        if ((*param_2 <= local_28) && ((local_28 != *param_2 || ((int)param_2[1] <= local_20))))
        goto LAB_1400a2e57;
      } while ((param_1[0x12] != DVar4) &&
              (BVar3 = TryAcquireSRWLockExclusive((PSRWLOCK)(param_1 + 4)), BVar3 == '\0'));
    }
    uVar2 = param_1[0x13];
    uVar1 = uVar2 + 1;
    param_1[0x13] = uVar1;
    if ((int)uVar1 < 2) {
      param_1[0x12] = DVar4;
    }
    else if ((*param_1 & 0x100) == 0) {
      param_1[0x13] = uVar2;
      if (param_2 == (longlong *)0x0) {
        return 3;
      }
LAB_1400a2e57:
      if (*param_2 == 0) {
        return 3 - (uint)((int)param_2[1] != 0);
      }
      return 2;
    }
  }
  return 0;
}



/* 1400a2ea0  FUN_1400a2ea0  size=21 */

/* [analysis] win32-platform; 21 bytes, 6 instrs, 0 branches; api: WakeAllConditionVariable
   (KERNEL32.DLL); callers: 4, callees: 0 */

undefined8 FUN_1400a2ea0(longlong param_1)

{
  WakeAllConditionVariable((PCONDITION_VARIABLE)(param_1 + 8));
  return 0;
}



/* 1400a2eb8  FUN_1400a2eb8  size=21 */

/* [analysis] win32-platform; 21 bytes, 6 instrs, 0 branches; api: WakeConditionVariable
   (KERNEL32.DLL); callers: 10, callees: 0 */

undefined8 FUN_1400a2eb8(longlong param_1)

{
  WakeConditionVariable((PCONDITION_VARIABLE)(param_1 + 8));
  return 0;
}



/* 1400a2ed0  FUN_1400a2ed0  size=69 */

/* [analysis] win32-platform; 69 bytes, 20 instrs, 1 branches; api: SleepConditionVariableSRW
   (KERNEL32.DLL), GetCurrentThreadId (KERNEL32.DLL); callers: 3, callees: 1 */

undefined8 FUN_1400a2ed0(longlong param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + -1;
  *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
  BVar1 = SleepConditionVariableSRW
                    ((PCONDITION_VARIABLE)(param_1 + 8),(PSRWLOCK)(param_2 + 0x10),0xffffffff,0);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  DVar2 = GetCurrentThreadId();
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  *(DWORD *)(param_2 + 0x48) = DVar2;
  return 0;
}



/* 1400a2f20  FUN_1400a2f20  size=101 */

/* [analysis] win32-platform; 101 bytes, 32 instrs, 4 branches; api: WaitForSingleObjectEx
   (KERNEL32.DLL), GetExitCodeThread (KERNEL32.DLL), CloseHandle (KERNEL32.DLL); callers: 4,
   callees: 0 */

byte FUN_1400a2f20(undefined8 *param_1,DWORD *param_2)

{
  HANDLE hHandle;
  byte bVar1;
  DWORD DVar2;
  BOOL BVar3;
  DWORD local_res8 [2];
  
  hHandle = (HANDLE)*param_1;
  DVar2 = WaitForSingleObjectEx(hHandle,0xffffffff,0);
  if (DVar2 == 0xffffffff) {
LAB_1400a2f75:
    bVar1 = 4;
  }
  else {
    if (param_2 != (DWORD *)0x0) {
      BVar3 = GetExitCodeThread(hHandle,local_res8);
      if (BVar3 == 0) goto LAB_1400a2f75;
      *param_2 = local_res8[0];
    }
    BVar3 = CloseHandle(hHandle);
    bVar1 = ~-(BVar3 != 0) & 4;
  }
  return bVar1;
}



/* 1400a2f90  FUN_1400a2f90  size=25 */

/* [analysis] win32-platform; 25 bytes, 6 instrs, 0 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 4, callees: 0 */

LONGLONG FUN_1400a2f90(void)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceCounter(local_res8);
  return local_res8[0].QuadPart;
}



/* 1400a2fac  FUN_1400a2fac  size=44 */

/* [analysis] win32-platform; 44 bytes, 10 instrs, 1 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 4, callees: 0 */

void FUN_1400a2fac(void)

{
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_1407ffd40 == (_struct_19)0x0) {
    QueryPerformanceFrequency(local_res8);
    DAT_1407ffd40 = local_res8[0].s;
  }
  return;
}



/* 1400a2fd8  FUN_1400a2fd8  size=59 */

/* [analysis] engine; 59 bytes, 16 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400a2fd8(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = _Xtime_get_ticks();
  *param_1 = uVar1 / 10000000;
  *(int *)(param_1 + 1) = ((int)uVar1 + (int)(uVar1 / 10000000) * -10000000) * 100;
  return;
}



/* 1400a3014  _Xtime_get_ticks  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 0 branches; callers: 1, callees: 1 */

longlong _Xtime_get_ticks(void)

{
  uint local_res8;
  uint local_resc;
  
  FUN_1400a49fc(&local_res8);
  return ((ulonglong)local_resc << 0x20) + -0x19db1ded53e8000 + (ulonglong)local_res8;
}



/* 1400a3044  FUN_1400a3044  size=243 */

/* [analysis] win32-platform; 243 bytes, 57 instrs, 9 branches; api: GetCurrentThreadId
   (KERNEL32.DLL); callers: 2, callees: 4 */

void FUN_1400a3044(void)

{
  DWORD DVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  longlong *plVar5;
  
  puVar3 = &DAT_1407ffd50;
  DVar1 = GetCurrentThreadId();
  iVar2 = FUN_1400a2d40(&DAT_140757010);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (DAT_14075705c == 0x7fffffff) {
    DAT_14075705c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  do {
    lVar4 = 0;
    iVar2 = *(int *)(puVar3 + 800);
    if (iVar2 != 0) {
      plVar5 = (longlong *)(puVar3 + 0x10);
      do {
        if (0x13 < lVar4) break;
        if ((*plVar5 != 0) && (*(DWORD *)(plVar5 + -1) == DVar1)) {
          if ((undefined4 *)plVar5[2] != (undefined4 *)0x0) {
            *(undefined4 *)plVar5[2] = 1;
          }
          FUN_1400a2d48(*plVar5);
          FUN_1400a2ea0(plVar5[1]);
          *plVar5 = 0;
          *(int *)(puVar3 + 800) = *(int *)(puVar3 + 800) + -1;
          iVar2 = *(int *)(puVar3 + 800);
        }
        lVar4 = lVar4 + 1;
        plVar5 = plVar5 + 5;
      } while (iVar2 != 0);
    }
    puVar3 = *(undefined **)(puVar3 + 0x328);
    if (puVar3 == (undefined *)0x0) {
      FUN_1400a2d48(&DAT_140757010);
      return;
    }
  } while( true );
}



/* 1400a313c  FUN_1400a313c  size=151 */

/* [analysis] win32-platform; 151 bytes, 45 instrs, 4 branches; api: GetTickCount64 (KERNEL32.DLL),
   SleepConditionVariableSRW (KERNEL32.DLL), GetCurrentThreadId (KERNEL32.DLL); callers: 1, callees:
   0 */

undefined8 FUN_1400a313c(longlong param_1,longlong param_2,uint param_3,char param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  ULONGLONG UVar3;
  ULONGLONG UVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  UVar3 = 0;
  if (param_4 != '\0') {
    UVar3 = GetTickCount64();
  }
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + -1;
  *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
  BVar1 = SleepConditionVariableSRW
                    ((PCONDITION_VARIABLE)(param_1 + 8),(PSRWLOCK)(param_2 + 0x10),param_3,0);
  if (BVar1 == 0) {
    if (param_4 != '\0') {
      UVar4 = GetTickCount64();
      if (UVar4 - UVar3 < (ulonglong)param_3) goto LAB_1400a31ac;
    }
    uVar5 = 2;
  }
LAB_1400a31ac:
  DVar2 = GetCurrentThreadId();
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  *(DWORD *)(param_2 + 0x48) = DVar2;
  return uVar5;
}



/* 1400a31d4  FUN_1400a31d4  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_1400a31d4(void)

{
  FUN_1400a313c();
  return;
}



/* 1400a31f0  FUN_1400a31f0  size=943 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 943 bytes, 259 instrs, 47 branches; callers: 0, callees: 5 */

undefined1 (*) [16]
FUN_1400a31f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
             ulonglong param_4)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar19;
  undefined1 auVar18 [16];
  undefined1 auStack_d8 [32];
  uint local_b8 [2];
  undefined1 (*local_b0) [16];
  undefined1 (**local_a8 [2]) [16];
  undefined1 local_98 [16];
  undefined1 (*local_88) [16];
  ulonglong local_80;
  undefined1 (*local_78) [16];
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_d8;
  local_b0 = param_2;
  if (param_4 != 0) {
    if (param_4 == 1) {
      pauVar6 = (undefined1 (*) [16])FUN_1400a35a0(param_1,param_2,(*param_3)[0]);
      return pauVar6;
    }
    uVar12 = (longlong)param_2 - (longlong)param_1;
    if (param_4 <= uVar12) {
      if ((((byte)DAT_1407599d4 & 4) == 0) || (uVar12 < 0x10)) {
        param_2 = (undefined1 (*) [16])((longlong)param_2 - param_4);
        lVar10 = (longlong)param_3 - (longlong)param_2;
        while( true ) {
          if ((*param_2)[0] == (*param_3)[0]) {
            pcVar7 = *param_2 + 1;
            while (*pcVar7 == pcVar7[lVar10]) {
              pcVar7 = pcVar7 + 1;
              if ((longlong)pcVar7 - (longlong)param_2 == param_4) {
                return param_2;
              }
            }
          }
          if (param_2 == param_1) break;
          param_2 = (undefined1 (*) [16])(param_2[-1] + 0xf);
          lVar10 = lVar10 + 1;
        }
      }
      else {
        iVar5 = (int)param_4;
        if (param_4 < 0x11) {
          uVar11 = (uint)uVar12 & 0xf;
          uVar13 = (1 << (0x11U - (char)param_4 & 0x1f)) - 1;
          FUN_1405f3b80(&local_78,param_3,param_4);
          auVar16._8_8_ = uStack_70;
          auVar16._0_8_ = local_78;
          pauVar6 = local_b0 + -1;
          auVar14 = pcmpestrm(auVar16,*pauVar6,0xc,iVar5,0x10);
          uVar4 = auVar14._0_4_ & uVar13;
          if (uVar4 != 0) {
            uVar11 = 0x1f;
            if (uVar4 != 0) {
              for (; uVar4 >> uVar11 == 0; uVar11 = uVar11 - 1) {
              }
            }
            return (undefined1 (*) [16])(*pauVar6 + uVar11);
          }
          uVar4 = (uint)((ulonglong)local_78 >> 0x20);
          uVar19 = (uint)((ulonglong)uStack_70 >> 0x20);
          if (pauVar6 != (undefined1 (*) [16])(*param_1 + uVar11)) {
            do {
              pauVar6 = pauVar6 + -1;
              auVar14 = pcmpestrm(auVar16,*pauVar6,0xc,iVar5,0x10);
              uVar9 = auVar14._0_4_;
              if (uVar9 != 0) {
                local_b8[0] = (uVar13 ^ 0xffff) & uVar9;
                if (local_b8[0] != 0) {
                  auVar14 = *(undefined1 (*) [16])(&DAT_14062ff70 + -param_4);
                  do {
                    uVar1 = 0x1f;
                    if (local_b8[0] != 0) {
                      for (; local_b8[0] >> uVar1 == 0; uVar1 = uVar1 - 1) {
                      }
                    }
                    pauVar8 = (undefined1 (*) [16])(*pauVar6 + uVar1);
                    auVar15._0_4_ = *(uint *)*pauVar8 ^ (uint)local_78;
                    auVar15._4_4_ = *(uint *)(*pauVar8 + 4) ^ uVar4;
                    auVar15._8_4_ = *(uint *)(*pauVar8 + 8) ^ (uint)uStack_70;
                    auVar15._12_4_ = *(uint *)(*pauVar8 + 0xc) ^ uVar19;
                    if ((auVar14 & auVar15) == (undefined1  [16])0x0) {
                      return pauVar8;
                    }
                    pbVar2 = (byte *)((longlong)local_b8 + ((longlong)(int)uVar1 >> 3));
                    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
                  } while (local_b8[0] != 0);
                }
                uVar9 = uVar9 & uVar13;
                if (uVar9 != 0) {
                  uVar4 = 0x1f;
                  if (uVar9 != 0) {
                    for (; uVar9 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                    }
                  }
                  return (undefined1 (*) [16])(*pauVar6 + uVar4);
                }
              }
            } while (pauVar6 != (undefined1 (*) [16])(*param_1 + uVar11));
          }
          if ((ulonglong)uVar11 == 0) {
            return local_b0;
          }
          auVar16 = pcmpestrm(auVar16,*param_1,0xc,iVar5,0x10);
          uVar11 = auVar16._0_4_ & (1 << (sbyte)uVar11) - 1U;
          if (uVar11 == 0) {
            return local_b0;
          }
          local_b8[0] = (uVar13 ^ 0xffff) & uVar11;
          if (local_b8[0] != 0) {
            auVar16 = *(undefined1 (*) [16])(&DAT_14062ff70 + -param_4);
            do {
              uVar9 = 0x1f;
              if (local_b8[0] != 0) {
                for (; local_b8[0] >> uVar9 == 0; uVar9 = uVar9 - 1) {
                }
              }
              pauVar6 = (undefined1 (*) [16])(*param_1 + uVar9);
              auVar14._0_4_ = *(uint *)*pauVar6 ^ (uint)local_78;
              auVar14._4_4_ = *(uint *)(*pauVar6 + 4) ^ uVar4;
              auVar14._8_4_ = *(uint *)(*pauVar6 + 8) ^ (uint)uStack_70;
              auVar14._12_4_ = *(uint *)(*pauVar6 + 0xc) ^ uVar19;
              if ((auVar16 & auVar14) == (undefined1  [16])0x0) {
                return pauVar6;
              }
              pbVar2 = (byte *)((longlong)local_b8 + ((longlong)(int)uVar9 >> 3));
              *pbVar2 = *pbVar2 & ~('\x01' << (uVar9 & 7));
            } while (local_b8[0] != 0);
          }
          uVar11 = uVar11 & uVar13;
          if (uVar11 == 0) {
            return local_b0;
          }
          uVar4 = 0x1f;
          if (uVar11 != 0) {
            for (; uVar11 >> uVar4 == 0; uVar4 = uVar4 - 1) {
            }
          }
          return (undefined1 (*) [16])(*param_1 + uVar4);
        }
        auVar16 = *param_3;
        uVar4 = (uint)uVar12 - iVar5;
        local_80 = param_4;
        param_3 = param_3 + 1;
        local_98 = auVar16;
        local_88 = param_3;
        param_2 = (undefined1 (*) [16])((longlong)param_2 - param_4);
        local_a8[0] = &local_78;
        auVar17._0_4_ = *(uint *)*param_2 ^ auVar16._0_4_;
        auVar17._4_4_ = *(uint *)(*param_2 + 4) ^ auVar16._4_4_;
        auVar17._8_4_ = *(uint *)(*param_2 + 8) ^ auVar16._8_4_;
        auVar17._12_4_ = *(uint *)(*param_2 + 0xc) ^ auVar16._12_4_;
        if ((auVar17 == (undefined1  [16])0x0) &&
           (local_78 = param_2, iVar5 = memcmp(param_2 + 1,param_3,param_4 - 0x10), iVar5 == 0)) {
          return param_2;
        }
        while (param_2 != (undefined1 (*) [16])(*param_1 + (uVar4 & 0xf))) {
          param_2 = param_2 + -1;
          local_78 = param_2;
          auVar14 = pcmpestrm(auVar16,*param_2,0xc,0x10,0x10);
          if (auVar14._0_4_ != 0) {
            local_b8[0] = auVar14._0_4_;
            do {
              uVar11 = 0x1f;
              if (local_b8[0] != 0) {
                for (; local_b8[0] >> uVar11 == 0; uVar11 = uVar11 - 1) {
                }
              }
              pauVar6 = param_2;
              if (((uVar11 == 0) ||
                  (pauVar6 = (undefined1 (*) [16])(*param_2 + uVar11),
                  auVar18._0_4_ = auVar16._0_4_ ^ *(uint *)*pauVar6,
                  auVar18._4_4_ = auVar16._4_4_ ^ *(uint *)(*pauVar6 + 4),
                  auVar18._8_4_ = auVar16._8_4_ ^ *(uint *)(*pauVar6 + 8),
                  auVar18._12_4_ = auVar16._12_4_ ^ *(uint *)(*pauVar6 + 0xc),
                  auVar18 == (undefined1  [16])0x0)) &&
                 (iVar5 = memcmp(pauVar6 + 1,param_3,param_4 - 0x10), iVar5 == 0)) {
                return pauVar6;
              }
              pbVar2 = (byte *)((longlong)local_b8 + ((longlong)(int)uVar11 >> 3));
              *pbVar2 = *pbVar2 & ~('\x01' << (uVar11 & 7));
            } while (local_b8[0] != 0);
          }
        }
        uVar4 = uVar4 & 0xf;
        if (((uVar4 != 0) &&
            (auVar16 = pcmpestrm(auVar16,*param_1,0xc,0x10,0x10),
            (auVar16._0_4_ & (1 << (sbyte)uVar4) - 1U) != 0)) &&
           (local_78 = param_1, cVar3 = FUN_1400a3f40(local_a8), cVar3 != '\0')) {
          return local_78;
        }
      }
      return local_b0;
    }
  }
  return param_2;
}



/* 1400a35a0  FUN_1400a35a0  size=321 */

/* [analysis] engine; 321 bytes, 93 instrs, 14 branches; callers: 1, callees: 0 */

undefined1 (*) [32]
FUN_1400a35a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [32];
  undefined1 (*pauVar15) [32];
  undefined1 (*pauVar16) [32];
  undefined1 (*pauVar17) [32];
  undefined1 (*pauVar18) [32];
  undefined1 (*pauVar19) [32];
  undefined1 (*pauVar20) [32];
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  
  uVar21 = (longlong)param_2 - (longlong)param_1;
  pauVar20 = param_2;
  if (((uVar21 & 0xffffffffffffffe0) == 0) || ((DAT_1407599d4 & 0x20) == 0)) {
    if (((uVar21 & 0xfffffffffffffff0) != 0) && ((DAT_1407599d4 & 4) != 0)) {
      auVar24 = pshufb(ZEXT116(param_3),ZEXT816(0));
      do {
        pauVar4 = pauVar20 + -1;
        pauVar5 = pauVar20 + -1;
        pauVar6 = pauVar20 + -1;
        pauVar7 = pauVar20 + -1;
        pauVar8 = pauVar20 + -1;
        pauVar9 = pauVar20 + -1;
        pauVar10 = pauVar20 + -1;
        pauVar11 = pauVar20 + -1;
        pauVar12 = pauVar20 + -1;
        pauVar13 = pauVar20 + -1;
        pauVar14 = pauVar20 + -1;
        pauVar15 = pauVar20 + -1;
        pauVar16 = pauVar20 + -1;
        pauVar17 = pauVar20 + -1;
        pauVar18 = pauVar20 + -1;
        pauVar19 = pauVar20 + -1;
        pauVar20 = (undefined1 (*) [32])(pauVar20[-1] + 0x10);
        auVar23[0] = -((*pauVar4)[0x10] == auVar24[0]);
        auVar23[1] = -((*pauVar5)[0x11] == auVar24[1]);
        auVar23[2] = -((*pauVar6)[0x12] == auVar24[2]);
        auVar23[3] = -((*pauVar7)[0x13] == auVar24[3]);
        auVar23[4] = -((*pauVar8)[0x14] == auVar24[4]);
        auVar23[5] = -((*pauVar9)[0x15] == auVar24[5]);
        auVar23[6] = -((*pauVar10)[0x16] == auVar24[6]);
        auVar23[7] = -((*pauVar11)[0x17] == auVar24[7]);
        auVar23[8] = -((*pauVar12)[0x18] == auVar24[8]);
        auVar23[9] = -((*pauVar13)[0x19] == auVar24[9]);
        auVar23[10] = -((*pauVar14)[0x1a] == auVar24[10]);
        auVar23[0xb] = -((*pauVar15)[0x1b] == auVar24[0xb]);
        auVar23[0xc] = -((*pauVar16)[0x1c] == auVar24[0xc]);
        auVar23[0xd] = -((*pauVar17)[0x1d] == auVar24[0xd]);
        auVar23[0xe] = -((*pauVar18)[0x1e] == auVar24[0xe]);
        auVar23[0xf] = -((*pauVar19)[0x1f] == auVar24[0xf]);
        uVar1 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar3 = 0x1f;
          if (uVar1 != 0) {
            for (; uVar1 >> uVar3 == 0; uVar3 = uVar3 - 1) {
            }
          }
          return (undefined1 (*) [32])(*pauVar20 + uVar3);
        }
      } while (pauVar20 != (undefined1 (*) [32])((longlong)param_2 - (uVar21 & 0xfffffffffffffff0)))
      ;
    }
  }
  else {
    auVar24 = vpshufb_avx(ZEXT416((uint)(int)(char)param_3),(undefined1  [16])0x0);
    auVar25._16_16_ = auVar24;
    auVar25._0_16_ = auVar24;
    do {
      auVar2 = vpcmpeqb_avx2(auVar25,pauVar20[-1]);
      pauVar20 = pauVar20 + -1;
      uVar3 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar3 != 0) {
        return (undefined1 (*) [32])(*pauVar20 + (0x1f - LZCOUNT(uVar3)));
      }
    } while (pauVar20 != (undefined1 (*) [32])((longlong)param_2 - (uVar21 & 0xffffffffffffffe0)));
    uVar22 = (ulonglong)((uint)uVar21 & 0x1c);
    if ((uVar21 & 0x1c) != 0) {
      pauVar20 = (undefined1 (*) [32])((longlong)pauVar20 - uVar22);
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_14062ff40 + -uVar22),*pauVar20);
      auVar25 = vpcmpeqb_avx2(auVar2,auVar25);
      auVar25 = vpand_avx2(auVar25,*(undefined1 (*) [32])(&DAT_14062ff40 + -uVar22));
      uVar3 = (uint)(SUB321(auVar25 >> 7,0) & 1) | (uint)(SUB321(auVar25 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar25 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar25 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar25 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar25 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar25 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar25 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar25 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar25 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar25 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar25 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar25 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar25 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar25 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar25 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar25 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar25 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar25 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar25 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar25 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar25 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar25 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar25 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar25 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar25 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar25 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar25 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar25 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar25 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar25 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar25[0x1f] >> 7) << 0x1f;
      if (uVar3 != 0) {
        return (undefined1 (*) [32])(*pauVar20 + (0x1f - LZCOUNT(uVar3)));
      }
    }
  }
  do {
    if (pauVar20 == param_1) {
      return param_2;
    }
    pauVar20 = (undefined1 (*) [32])(pauVar20[-1] + 0x1f);
  } while ((*pauVar20)[0] != param_3);
  return pauVar20;
}



/* 1400a36f0  FUN_1400a36f0  size=343 */

/* [analysis] engine; 343 bytes, 97 instrs, 14 branches; callers: 0, callees: 0 */

undefined1 (*) [32]
FUN_1400a36f0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],short param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 (*pauVar12) [32];
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  
  uVar13 = (longlong)param_2 - (longlong)param_1;
  pauVar12 = param_2;
  if (((uVar13 & 0xffffffffffffffe0) == 0) || ((DAT_1407599d4 & 0x20) == 0)) {
    if (((uVar13 & 0xfffffffffffffff0) != 0) && ((DAT_1407599d4 & 4) != 0)) {
      do {
        pauVar4 = pauVar12 + -1;
        pauVar5 = pauVar12 + -1;
        pauVar6 = pauVar12 + -1;
        pauVar7 = pauVar12 + -1;
        pauVar8 = pauVar12 + -1;
        pauVar9 = pauVar12 + -1;
        pauVar10 = pauVar12 + -1;
        pauVar11 = pauVar12 + -1;
        pauVar12 = (undefined1 (*) [32])(pauVar12[-1] + 0x10);
        auVar15._0_2_ = -(ushort)(*(short *)(*pauVar4 + 0x10) == param_3);
        auVar15._2_2_ = -(ushort)(*(short *)(*pauVar5 + 0x12) == param_3);
        auVar15._4_2_ = -(ushort)(*(short *)(*pauVar6 + 0x14) == param_3);
        auVar15._6_2_ = -(ushort)(*(short *)(*pauVar7 + 0x16) == param_3);
        auVar15._8_2_ = -(ushort)(*(short *)(*pauVar8 + 0x18) == param_3);
        auVar15._10_2_ = -(ushort)(*(short *)(*pauVar9 + 0x1a) == param_3);
        auVar15._12_2_ = -(ushort)(*(short *)(*pauVar10 + 0x1c) == param_3);
        auVar15._14_2_ = -(ushort)(*(short *)(*pauVar11 + 0x1e) == param_3);
        uVar1 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                (ushort)((byte)(auVar15._14_2_ >> 7) & 1) << 0xe | auVar15._14_2_ & 0x8000;
        if (uVar1 != 0) {
          uVar3 = 0x1f;
          if (uVar1 != 0) {
            for (; uVar1 >> uVar3 == 0; uVar3 = uVar3 - 1) {
            }
          }
          return (undefined1 (*) [32])(pauVar12[-1] + (ulonglong)uVar3 + 0x1f);
        }
      } while (pauVar12 != (undefined1 (*) [32])((longlong)param_2 - (uVar13 & 0xfffffffffffffff0)))
      ;
    }
  }
  else {
    auVar15 = vpunpcklwd_avx(ZEXT416((uint)(int)param_3),ZEXT416((uint)(int)param_3));
    auVar15 = vpshufd_avx(auVar15,0);
    auVar16._16_16_ = auVar15;
    auVar16._0_16_ = auVar15;
    do {
      auVar2 = vpcmpeqw_avx2(auVar16,pauVar12[-1]);
      pauVar12 = pauVar12 + -1;
      uVar3 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar3 != 0) {
        return (undefined1 (*) [32])(pauVar12[-1] + (ulonglong)(0x1f - LZCOUNT(uVar3)) + 0x1f);
      }
    } while (pauVar12 != (undefined1 (*) [32])((longlong)param_2 - (uVar13 & 0xffffffffffffffe0)));
    uVar14 = (ulonglong)((uint)uVar13 & 0x1c);
    if ((uVar13 & 0x1c) != 0) {
      pauVar12 = (undefined1 (*) [32])((longlong)pauVar12 - uVar14);
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_14062ff40 + -uVar14),*pauVar12);
      auVar16 = vpcmpeqw_avx2(auVar2,auVar16);
      auVar16 = vpand_avx2(auVar16,*(undefined1 (*) [32])(&DAT_14062ff40 + -uVar14));
      uVar3 = (uint)(SUB321(auVar16 >> 7,0) & 1) | (uint)(SUB321(auVar16 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar16 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar16 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar16 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar16 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar16 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar16 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar16 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar16 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar16 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar16 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar16 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar16 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar16 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar16 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar16 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar16 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar16 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar16 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar16 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar16 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar16 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar16 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar16 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar16 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar16 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar16 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar16 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar16 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar16 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar16[0x1f] >> 7) << 0x1f;
      if (uVar3 != 0) {
        return (undefined1 (*) [32])(pauVar12[-1] + (ulonglong)(0x1f - LZCOUNT(uVar3)) + 0x1f);
      }
    }
  }
  do {
    if (pauVar12 == param_1) {
      return param_2;
    }
    pauVar12 = (undefined1 (*) [32])(pauVar12[-1] + 0x1e);
  } while (*(short *)*pauVar12 != param_3);
  return pauVar12;
}



/* 1400a3850  FUN_1400a3850  size=242 */

/* [analysis] engine; 242 bytes, 74 instrs, 14 branches; callers: 1, callees: 0 */

undefined1 (*) [32]
FUN_1400a3850(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  if (((uVar6 & 0xffffffffffffffe0) == 0) || ((DAT_1407599d4 & 0x20) == 0)) {
    if (((uVar6 & 0xfffffffffffffff0) != 0) && ((DAT_1407599d4 & 4) != 0)) {
      puVar3 = *param_1;
      auVar8 = pshufb(ZEXT116(param_3),ZEXT816(0));
      do {
        auVar7[0] = -((*param_1)[0] == auVar8[0]);
        auVar7[1] = -((*param_1)[1] == auVar8[1]);
        auVar7[2] = -((*param_1)[2] == auVar8[2]);
        auVar7[3] = -((*param_1)[3] == auVar8[3]);
        auVar7[4] = -((*param_1)[4] == auVar8[4]);
        auVar7[5] = -((*param_1)[5] == auVar8[5]);
        auVar7[6] = -((*param_1)[6] == auVar8[6]);
        auVar7[7] = -((*param_1)[7] == auVar8[7]);
        auVar7[8] = -((*param_1)[8] == auVar8[8]);
        auVar7[9] = -((*param_1)[9] == auVar8[9]);
        auVar7[10] = -((*param_1)[10] == auVar8[10]);
        auVar7[0xb] = -((*param_1)[0xb] == auVar8[0xb]);
        auVar7[0xc] = -((*param_1)[0xc] == auVar8[0xc]);
        auVar7[0xd] = -((*param_1)[0xd] == auVar8[0xd]);
        auVar7[0xe] = -((*param_1)[0xe] == auVar8[0xe]);
        auVar7[0xf] = -((*param_1)[0xf] == auVar8[0xf]);
        uVar1 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar4 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
            }
          }
          return (undefined1 (*) [32])(*param_1 + uVar4);
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xfffffffffffffff0)));
    }
  }
  else {
    puVar3 = *param_1;
    auVar8 = vpshufb_avx(ZEXT416((uint)(int)(char)param_3),(undefined1  [16])0x0);
    auVar9._16_16_ = auVar8;
    auVar9._0_16_ = auVar8;
    do {
      auVar2 = vpcmpeqb_avx2(auVar9,*param_1);
      uVar4 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar4 != 0) goto LAB_1400a38f1;
      param_1 = param_1 + 1;
    } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xffffffffffffffe0)));
    uVar5 = (uint)uVar6 & 0x1c;
    if ((uVar6 & 0x1c) != 0) {
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5),*param_1);
      auVar9 = vpcmpeqb_avx2(auVar2,auVar9);
      auVar9 = vpand_avx2(auVar9,*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5));
      uVar4 = (uint)(SUB321(auVar9 >> 7,0) & 1) | (uint)(SUB321(auVar9 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar9 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar9 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar9 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar9 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar9 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar9 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar9 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar9 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar9 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar9 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar9 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar9 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar9 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar9 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar9 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar9 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar9 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar9 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar9 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar9 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar9 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar9 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar9 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar9 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar9 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar9 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar9 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar9 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar9 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar9[0x1f] >> 7) << 0x1f
      ;
      if (uVar4 != 0) {
LAB_1400a38f1:
        uVar5 = 0;
        for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar5 = uVar5 + 1;
        }
        return (undefined1 (*) [32])(*param_1 + uVar5);
      }
      param_1 = (undefined1 (*) [32])(*param_1 + uVar5);
    }
  }
  for (; (param_1 != param_2 && ((*param_1)[0] != param_3));
      param_1 = (undefined1 (*) [32])(*param_1 + 1)) {
  }
  return param_1;
}



/* 1400a3950  FUN_1400a3950  size=242 */

/* [analysis] engine; 242 bytes, 74 instrs, 14 branches; callers: 1, callees: 0 */

undefined1 (*) [32]
FUN_1400a3950(undefined1 (*param_1) [32],undefined1 (*param_2) [32],short param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  if (((uVar6 & 0xffffffffffffffe0) == 0) || ((DAT_1407599d4 & 0x20) == 0)) {
    if (((uVar6 & 0xfffffffffffffff0) != 0) && ((DAT_1407599d4 & 4) != 0)) {
      puVar3 = *param_1;
      do {
        auVar7._0_2_ = -(ushort)(*(short *)*param_1 == param_3);
        auVar7._2_2_ = -(ushort)(*(short *)(*param_1 + 2) == param_3);
        auVar7._4_2_ = -(ushort)(*(short *)(*param_1 + 4) == param_3);
        auVar7._6_2_ = -(ushort)(*(short *)(*param_1 + 6) == param_3);
        auVar7._8_2_ = -(ushort)(*(short *)(*param_1 + 8) == param_3);
        auVar7._10_2_ = -(ushort)(*(short *)(*param_1 + 10) == param_3);
        auVar7._12_2_ = -(ushort)(*(short *)(*param_1 + 0xc) == param_3);
        auVar7._14_2_ = -(ushort)(*(short *)(*param_1 + 0xe) == param_3);
        uVar1 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                (ushort)((byte)(auVar7._14_2_ >> 7) & 1) << 0xe | auVar7._14_2_ & 0x8000;
        if (uVar1 != 0) {
          uVar4 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
            }
          }
          return (undefined1 (*) [32])(*param_1 + uVar4);
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xfffffffffffffff0)));
    }
  }
  else {
    puVar3 = *param_1;
    auVar7 = vpunpcklwd_avx(ZEXT416((uint)(int)param_3),ZEXT416((uint)(int)param_3));
    auVar7 = vpshufd_avx(auVar7,0);
    auVar8._16_16_ = auVar7;
    auVar8._0_16_ = auVar7;
    do {
      auVar2 = vpcmpeqw_avx2(auVar8,*param_1);
      uVar4 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar4 != 0) goto LAB_1400a39f3;
      param_1 = param_1 + 1;
    } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xffffffffffffffe0)));
    uVar5 = (uint)uVar6 & 0x1c;
    if ((uVar6 & 0x1c) != 0) {
      auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5),*param_1);
      auVar8 = vpcmpeqw_avx2(auVar2,auVar8);
      auVar8 = vpand_avx2(auVar8,*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5));
      uVar4 = (uint)(SUB321(auVar8 >> 7,0) & 1) | (uint)(SUB321(auVar8 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar8 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar8 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar8 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar8 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar8 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar8 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar8 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar8 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar8 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar8 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar8 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar8 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar8 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar8 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar8 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar8 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar8 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar8 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar8 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar8 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar8 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar8 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar8 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar8 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar8 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar8 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar8 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar8 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar8 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar8[0x1f] >> 7) << 0x1f
      ;
      if (uVar4 != 0) {
LAB_1400a39f3:
        uVar5 = 0;
        for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar5 = uVar5 + 1;
        }
        return (undefined1 (*) [32])(*param_1 + uVar5);
      }
      param_1 = (undefined1 (*) [32])(*param_1 + uVar5);
    }
  }
  for (; (param_1 != param_2 && (*(short *)*param_1 != param_3));
      param_1 = (undefined1 (*) [32])(*param_1 + 2)) {
  }
  return param_1;
}



/* 1400a3a50  FUN_1400a3a50  size=233 */

/* [analysis] engine; 233 bytes, 72 instrs, 13 branches; callers: 0, callees: 0 */

undefined1 (*) [32]
FUN_1400a3a50(undefined1 (*param_1) [32],undefined1 (*param_2) [32],uint param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  if (((uVar6 & 0xffffffffffffffe0) == 0) || ((DAT_1407599d4 & 0x20) == 0)) {
    if (((uVar6 & 0xfffffffffffffff0) != 0) && ((DAT_1407599d4 & 4) != 0)) {
      puVar3 = *param_1;
      do {
        auVar7._0_4_ = -(uint)(*(uint *)*param_1 == param_3);
        auVar7._4_4_ = -(uint)(*(uint *)(*param_1 + 4) == param_3);
        auVar7._8_4_ = -(uint)(*(uint *)(*param_1 + 8) == param_3);
        auVar7._12_4_ = -(uint)(*(uint *)(*param_1 + 0xc) == param_3);
        uVar1 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                (ushort)((byte)(auVar7._12_4_ >> 7) & 1) << 0xc |
                (ushort)((byte)(auVar7._12_4_ >> 0xf) & 1) << 0xd |
                (ushort)((byte)(auVar7._12_4_ >> 0x17) & 1) << 0xe |
                (ushort)(byte)(auVar7._12_4_ >> 0x1f) << 0xf;
        if (uVar1 != 0) {
          uVar4 = 0;
          if (uVar1 != 0) {
            for (; (uVar1 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
            }
          }
          return (undefined1 (*) [32])(*param_1 + uVar4);
        }
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xfffffffffffffff0)));
    }
    for (; (param_1 != param_2 && (*(uint *)*param_1 != param_3));
        param_1 = (undefined1 (*) [32])(*param_1 + 4)) {
    }
    return param_1;
  }
  auVar7 = vpshufd_avx(ZEXT416(param_3),0);
  auVar8._16_16_ = auVar7;
  auVar8._0_16_ = auVar7;
  puVar3 = *param_1;
  do {
    auVar2 = vpcmpeqd_avx2(auVar8,*param_1);
    uVar4 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
            (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3 |
            (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 |
            (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
            (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9 |
            (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 | (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb
            | (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
            (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
            (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
            (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
            (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
            (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
            (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
            (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
            (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
            (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17 |
            (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
            (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
            (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
            (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
            (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
            (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
            (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f;
    if (uVar4 != 0) goto LAB_1400a3acf;
    param_1 = param_1 + 1;
  } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar6 & 0xffffffffffffffe0)));
  uVar5 = (uint)uVar6 & 0x1c;
  if ((uVar6 & 0x1c) != 0) {
    auVar2 = vpmaskmovd_avx2(*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5),*param_1);
    auVar8 = vpcmpeqd_avx2(auVar2,auVar8);
    auVar8 = vpand_avx2(auVar8,*(undefined1 (*) [32])(&DAT_14062ff40 + -(ulonglong)uVar5));
    uVar4 = (uint)(SUB321(auVar8 >> 7,0) & 1) | (uint)(SUB321(auVar8 >> 0xf,0) & 1) << 1 |
            (uint)(SUB321(auVar8 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar8 >> 0x1f,0) & 1) << 3 |
            (uint)(SUB321(auVar8 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar8 >> 0x2f,0) & 1) << 5 |
            (uint)(SUB321(auVar8 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar8 >> 0x3f,0) & 1) << 7 |
            (uint)(SUB321(auVar8 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar8 >> 0x4f,0) & 1) << 9 |
            (uint)(SUB321(auVar8 >> 0x57,0) & 1) << 10 | (uint)(SUB321(auVar8 >> 0x5f,0) & 1) << 0xb
            | (uint)(SUB321(auVar8 >> 0x67,0) & 1) << 0xc |
            (uint)(SUB321(auVar8 >> 0x6f,0) & 1) << 0xd |
            (uint)(SUB321(auVar8 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar8 >> 0x7f,0) << 0xf |
            (uint)(SUB321(auVar8 >> 0x87,0) & 1) << 0x10 |
            (uint)(SUB321(auVar8 >> 0x8f,0) & 1) << 0x11 |
            (uint)(SUB321(auVar8 >> 0x97,0) & 1) << 0x12 |
            (uint)(SUB321(auVar8 >> 0x9f,0) & 1) << 0x13 |
            (uint)(SUB321(auVar8 >> 0xa7,0) & 1) << 0x14 |
            (uint)(SUB321(auVar8 >> 0xaf,0) & 1) << 0x15 |
            (uint)(SUB321(auVar8 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar8 >> 0xbf,0) << 0x17 |
            (uint)(SUB321(auVar8 >> 199,0) & 1) << 0x18 |
            (uint)(SUB321(auVar8 >> 0xcf,0) & 1) << 0x19 |
            (uint)(SUB321(auVar8 >> 0xd7,0) & 1) << 0x1a |
            (uint)(SUB321(auVar8 >> 0xdf,0) & 1) << 0x1b |
            (uint)(SUB321(auVar8 >> 0xe7,0) & 1) << 0x1c |
            (uint)(SUB321(auVar8 >> 0xef,0) & 1) << 0x1d |
            (uint)(SUB321(auVar8 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar8[0x1f] >> 7) << 0x1f;
    if (uVar4 != 0) {
LAB_1400a3acf:
      uVar5 = 0;
      for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
        uVar5 = uVar5 + 1;
      }
      return (undefined1 (*) [32])(*param_1 + uVar5);
    }
    param_1 = (undefined1 (*) [32])(*param_1 + uVar5);
  }
  return param_1;
}



/* 1400a3b40  FUN_1400a3b40  size=489 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 489 bytes, 140 instrs, 29 branches; callers: 0, callees: 4 */

undefined1 (*) [16]
FUN_1400a3b40(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
             ulonglong param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_78 [32];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  if (param_4 == 0) {
    return param_1;
  }
  if (param_4 == 1) {
    pauVar2 = (undefined1 (*) [16])FUN_1400a3850(param_1,param_2,(*param_3)[0]);
    return pauVar2;
  }
  uVar4 = (longlong)param_2 - (longlong)param_1;
  if (param_4 <= uVar4) {
    if ((((byte)DAT_1407599d4 & 4) == 0) || (uVar4 < 0x10)) {
      pauVar2 = (undefined1 (*) [16])((longlong)param_1 + uVar4 + (1 - param_4));
      if (param_1 != pauVar2) {
        lVar6 = (longlong)param_3 - (longlong)param_1;
        do {
          if ((*param_1)[0] == (*param_3)[0]) {
            pcVar5 = *param_1 + 1;
            while (*pcVar5 == pcVar5[lVar6]) {
              pcVar5 = pcVar5 + 1;
              if ((longlong)pcVar5 - (longlong)param_1 == param_4) {
                return param_1;
              }
            }
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 1);
          lVar6 = lVar6 + -1;
        } while (param_1 != pauVar2);
      }
    }
    else if (param_4 < 0x11) {
      uVar7 = (uint)param_4;
      uVar8 = 0x10 < uVar7;
      FUN_1405f3b80(local_58,param_3,param_4);
      auVar1 = local_58;
      do {
        iVar3 = pcmpestri(local_58,*param_1,0xc,uVar7,0x10);
        if ((bool)uVar8) {
          param_1 = (undefined1 (*) [16])(*param_1 + iVar3);
          if (iVar3 <= (int)(0x10 - uVar7)) {
            return param_1;
          }
        }
        else {
          param_1 = param_1 + 1;
        }
        uVar8 = param_1 < param_2 + -1;
      } while (param_1 <= param_2 + -1);
      bVar9 = param_2 < param_1;
      lVar6 = (longlong)param_2 - (longlong)param_1;
      if (lVar6 != 0) {
        FUN_1405f3b80(local_58,param_1,lVar6);
        iVar3 = pcmpestri(auVar1,local_58,0xc,uVar7,(int)lVar6);
        if (bVar9) {
          return (undefined1 (*) [16])(*param_1 + iVar3);
        }
      }
    }
    else {
      auVar1 = *param_3;
      bVar9 = CARRY8((longlong)param_1 - param_4,uVar4);
      pauVar2 = (undefined1 (*) [16])(((longlong)param_1 - param_4) + uVar4);
      do {
        iVar3 = pcmpestri(auVar1,*param_1,0xc,0x10,0x10);
        if (bVar9) {
          if (iVar3 == 0) {
LAB_1400a3c95:
            iVar3 = memcmp(param_1 + 1,param_3 + 1,param_4 - 0x10);
            if (iVar3 == 0) {
              return param_1;
            }
          }
          else {
            param_1 = (undefined1 (*) [16])(*param_1 + iVar3);
            if (pauVar2 < param_1) {
              return param_2;
            }
            auVar10._0_4_ = *(uint *)*param_1 ^ auVar1._0_4_;
            auVar10._4_4_ = *(uint *)(*param_1 + 4) ^ auVar1._4_4_;
            auVar10._8_4_ = *(uint *)(*param_1 + 8) ^ auVar1._8_4_;
            auVar10._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar1._12_4_;
            if (auVar10 == (undefined1  [16])0x0) goto LAB_1400a3c95;
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 1);
        }
        else {
          param_1 = param_1 + 1;
        }
        bVar9 = param_1 < pauVar2;
      } while (param_1 <= pauVar2);
    }
  }
  return param_2;
}



/* 1400a3d30  FUN_1400a3d30  size=525 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 525 bytes, 145 instrs, 29 branches; callers: 0, callees: 4 */

undefined1 (*) [16]
FUN_1400a3d30(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
             longlong param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  ulonglong uVar5;
  undefined1 (*pauVar6) [16];
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 uVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_78 [32];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  if (param_4 == 0) {
    return param_1;
  }
  if (param_4 == 1) {
    pauVar3 = (undefined1 (*) [16])FUN_1400a3950(param_1,param_2,*(undefined2 *)*param_3);
    return pauVar3;
  }
  uVar5 = (longlong)param_2 - (longlong)param_1;
  uVar9 = param_4 * 2;
  if (uVar9 <= uVar5) {
    if ((((byte)DAT_1407599d4 & 4) == 0) || (uVar5 < 0x10)) {
      pauVar3 = (undefined1 (*) [16])((longlong)param_1 + uVar5 + param_4 * -2 + 2);
      if (param_1 != pauVar3) {
        lVar10 = (longlong)param_3 - (longlong)param_1;
        do {
          if (*(short *)*param_1 == *(short *)*param_3) {
            lVar7 = 1;
            pauVar6 = param_1;
            while (pauVar6 = (undefined1 (*) [16])(*pauVar6 + 2),
                  *(short *)*pauVar6 == *(short *)(*pauVar6 + lVar10)) {
              lVar7 = lVar7 + 1;
              if (lVar7 == param_4) {
                return param_1;
              }
            }
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 2);
          lVar10 = lVar10 + -2;
        } while (param_1 != pauVar3);
      }
    }
    else if (uVar9 < 0x11) {
      uVar2 = (uint)param_4;
      uVar11 = 8 < uVar2;
      FUN_1405f3b80(local_58,param_3,uVar9);
      auVar1 = local_58;
      do {
        iVar4 = pcmpestri(local_58,*param_1,0xd,uVar2,8);
        if ((bool)uVar11) {
          param_1 = (undefined1 (*) [16])(*param_1 + (longlong)iVar4 * 2);
          if (iVar4 <= (int)(8 - uVar2)) {
            return param_1;
          }
        }
        else {
          param_1 = param_1 + 1;
        }
        uVar11 = param_1 < param_2 + -1;
      } while (param_1 <= param_2 + -1);
      uVar9 = (longlong)param_2 - (longlong)param_1;
      if (uVar9 != 0) {
        bVar12 = (uVar9 & 1) != 0;
        FUN_1405f3b80(local_58,param_1);
        iVar4 = pcmpestri(auVar1,local_58,0xd,uVar2,(int)(uVar9 >> 1));
        if (bVar12) {
          return (undefined1 (*) [16])(*param_1 + (longlong)iVar4 * 2);
        }
      }
    }
    else {
      auVar1 = *param_3;
      uVar8 = (longlong)param_1 + param_4 * -2;
      bVar12 = CARRY8(uVar8,uVar5);
      pauVar3 = (undefined1 (*) [16])(uVar8 + uVar5);
      do {
        iVar4 = pcmpestri(auVar1,*param_1,0xd,8,8);
        if (bVar12) {
          if (iVar4 == 0) {
LAB_1400a3e9b:
            iVar4 = memcmp(param_1 + 1,param_3 + 1,uVar9 - 0x10);
            if (iVar4 == 0) {
              return param_1;
            }
          }
          else {
            param_1 = (undefined1 (*) [16])(*param_1 + (longlong)iVar4 * 2);
            if (pauVar3 < param_1) {
              return param_2;
            }
            auVar13._0_4_ = auVar1._0_4_ ^ *(uint *)*param_1;
            auVar13._4_4_ = auVar1._4_4_ ^ *(uint *)(*param_1 + 4);
            auVar13._8_4_ = auVar1._8_4_ ^ *(uint *)(*param_1 + 8);
            auVar13._12_4_ = auVar1._12_4_ ^ *(uint *)(*param_1 + 0xc);
            if (auVar13 == (undefined1  [16])0x0) goto LAB_1400a3e9b;
          }
          param_1 = (undefined1 (*) [16])(*param_1 + 2);
        }
        else {
          param_1 = param_1 + 1;
        }
        bVar12 = param_1 < pauVar3;
      } while (param_1 <= pauVar3);
    }
  }
  return param_2;
}



/* 1400a3f40  FUN_1400a3f40  size=134 */

/* [analysis] engine; 134 bytes, 45 instrs, 6 branches; callers: 1, callees: 1 */

ulonglong FUN_1400a3f40(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint *in_RAX;
  undefined4 extraout_var;
  uint *puVar6;
  undefined1 auVar7 [16];
  uint local_res10 [2];
  
  local_res10[0] = param_2;
  if (param_2 != 0) {
    plVar1 = (longlong *)*param_1;
    puVar2 = (uint *)*plVar1;
    do {
      uVar3 = 0x1f;
      if (local_res10[0] != 0) {
        for (; local_res10[0] >> uVar3 == 0; uVar3 = uVar3 - 1) {
        }
      }
      puVar6 = puVar2;
      if ((uVar3 == 0) ||
         (puVar6 = (uint *)((longlong)puVar2 + (ulonglong)uVar3),
         auVar7._0_4_ = *puVar6 ^ *(uint *)(param_1 + 2),
         auVar7._4_4_ = puVar6[1] ^ *(uint *)((longlong)param_1 + 0x14),
         auVar7._8_4_ = puVar6[2] ^ *(uint *)(param_1 + 3),
         auVar7._12_4_ = puVar6[3] ^ *(uint *)((longlong)param_1 + 0x1c),
         auVar7 == (undefined1  [16])0x0)) {
        iVar5 = memcmp(puVar6 + 4,(void *)param_1[4],param_1[5] - 0x10);
        if (iVar5 == 0) {
          *plVar1 = (longlong)puVar6;
          return CONCAT71((int7)(CONCAT44(extraout_var,iVar5) >> 8),1);
        }
      }
      in_RAX = local_res10;
      pbVar4 = (byte *)((longlong)in_RAX + ((longlong)(int)uVar3 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
    } while (local_res10[0] != 0);
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 1400a4048  std::locale::_Locimp::scalar_deleting_destructor  size=95 */

/* [analysis] engine; 95 bytes, 25 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

_Locimp * __thiscall
std::locale::_Locimp::scalar_deleting_destructor(_Locimp *this,ulonglong param_1)

{
                    /* inlined destructor: std::locale::_Locimp::~_Locimp */
  this->vftablePtr = &vftable;
  FUN_1400a4188();
  if (this[2]._Crt_new_delete != (_Crt_new_delete)0x0) {
    thunk_FUN_14014aa00();
  }
  this[2]._Crt_new_delete = (_Crt_new_delete)0x0;
                    /* inlined destructor: std::_Facet_base::~_Facet_base */
  this->vftablePtr = (_Locimp_vftable *)&_Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x38);
  }
  return this;
}



/* 1400a40a8  FUN_1400a40a8  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 1 branches; api: _malloc_base; callers: 2, callees: 1 */

void FUN_1400a40a8(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)_malloc_base(0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_1400a2aa4();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *puVar2 = DAT_1408000c8;
  puVar2[1] = param_1;
  DAT_1408000c8 = puVar2;
  return;
}



/* 1400a40e4  FUN_1400a40e4  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 2, callees: 0 */

undefined8 FUN_1400a40e4(void)

{
  return DAT_1408000d8;
}



/* 1400a40ec  FUN_1400a40ec  size=156 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 156 bytes, 41 instrs, 2 branches; callers: 2, callees: 6 */

_Locimp * FUN_1400a40ec(char param_1)

{
  _Locimp *p_Var1;
  _Lockit local_res8 [8];
  
  std::_Lockit::_Lockit(local_res8,0);
  p_Var1 = DAT_1408000d8;
  if (DAT_1408000d8 == (_Locimp *)0x0) {
    p_Var1 = std::locale::_Locimp::_New_Locimp(false);
    FUN_1400a42fc(p_Var1);
    *(undefined4 *)(p_Var1 + 0x20) = 0x3f;
    FUN_14003aae0(p_Var1 + 0x28,&DAT_1406871b0);
    (**(code **)(*(longlong *)p_Var1 + 8))(p_Var1);
    _DAT_140800088 = p_Var1;
    DAT_1408000b8 = p_Var1;
  }
  if (param_1 != '\0') {
    (**(code **)(*(longlong *)p_Var1 + 8))(p_Var1);
  }
  std::_Lockit::~_Lockit(local_res8);
  return p_Var1;
}



/* 1400a4188  FUN_1400a4188  size=123 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 123 bytes, 35 instrs, 4 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

void FUN_1400a4188(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  _Lockit local_res8 [8];
  
  std::_Lockit::_Lockit(local_res8,0);
  lVar3 = *(longlong *)(param_1 + 0x18);
  while (lVar3 != 0) {
    lVar3 = lVar3 + -1;
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x10) + lVar3 * 8);
    if (plVar1 != (longlong *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x10));
  std::_Lockit::~_Lockit(local_res8);
  return;
}



/* 1400a4204  std::_Locinfo::_Locinfo_ctor  size=105 */

/* [analysis] engine; 105 bytes, 29 instrs, 1 branches; callers: 2, callees: 2 */

void __cdecl std::_Locinfo::_Locinfo_ctor(_Locinfo *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = setlocale(0,(char *)0x0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  FUN_14003aae0(param_1 + 0x48,pcVar1);
  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar1 = setlocale(0,param_2);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "*";
  }
  FUN_14003aae0(param_1 + 0x58,pcVar1);
  return;
}



/* 1400a4270  std::_Locinfo::_Locinfo_dtor  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 1 branches; callers: 2, callees: 1 */

void __cdecl std::_Locinfo::_Locinfo_dtor(_Locinfo *param_1)

{
  if (*(char **)(param_1 + 0x48) != (char *)0x0) {
    setlocale(0,*(char **)(param_1 + 0x48));
  }
  return;
}



/* 1400a428c  std::locale::_Locimp::_New_Locimp  size=111 */

/* [analysis] engine; 111 bytes, 30 instrs, 2 branches; callers: 1, callees: 2 */

_Locimp * __cdecl std::locale::_Locimp::_New_Locimp(bool param_1)

{
  _Locimp *p_Var1;
  
  p_Var1 = operator_new(0x38);
  if (p_Var1 == (_Locimp *)0x0) {
    p_Var1 = (_Locimp *)0x0;
  }
  else {
    *(undefined4 *)(p_Var1 + 8) = 1;
    *(undefined8 *)(p_Var1 + 0x10) = 0;
                    /* inlined constructor or destructor (approx location) for std::locale::_Locimp
                        */
    *(undefined8 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x20) = 0;
    *(_Locimp_vftable **)p_Var1 = &vftable;
    p_Var1[0x24] = (_Locimp)param_1;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    p_Var1[0x30] = (_Locimp)0x0;
    FUN_14003aae0(p_Var1 + 0x28,&DAT_1406807fc);
  }
  return p_Var1;
}



/* 1400a42fc  FUN_1400a42fc  size=50 */

/* [analysis] engine; 50 bytes, 12 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_1400a42fc(undefined8 param_1)

{
  if (DAT_1408000e0 == '\0') {
    DAT_1408000e0 = '\x01';
    FUN_1400a4a24(FUN_1400a436c);
  }
  DAT_1408000d8 = param_1;
  return;
}



/* 1400a4330  _Deletegloballocale  size=58 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 58 bytes, 17 instrs, 2 branches; callers: 1, callees: 1 */

void _Deletegloballocale(longlong *param_1)

{
  undefined8 *puVar1;
  
  if ((longlong *)*param_1 != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(*(longlong *)*param_1 + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  }
  return;
}



/* 1400a436c  FUN_1400a436c  size=54 */

/* [analysis] engine; 54 bytes, 11 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1400a436c(void)

{
  _Lockit local_res8 [32];
  
  std::_Lockit::_Lockit(local_res8,0);
  _Deletegloballocale(&DAT_1408000d8);
  DAT_1408000d8 = 0;
  std::_Lockit::~_Lockit(local_res8);
  return;
}



/* 1400a43a4  std::_Init_locks::_Init_locks  size=67 */

/* [analysis] engine; 67 bytes, 18 instrs, 2 branches; callers: 2, callees: 1 */

_Init_locks * __thiscall std::_Init_locks::_Init_locks(_Init_locks *this)

{
  undefined *puVar1;
  
  LOCK();
  DAT_140757060 = DAT_140757060 + 1;
  UNLOCK();
  if (DAT_140757060 == 0) {
    puVar1 = &DAT_140800100;
    do {
      FUN_1400a4a68(puVar1);
      puVar1 = puVar1 + 0x28;
    } while (puVar1 != &DAT_140800240);
  }
  return this;
}



/* 1400a43e8  std::_Lockit::_Lockit  size=59 */

/* [analysis] win32-platform; 59 bytes, 19 instrs, 3 branches; api: EnterCriticalSection
   (KERNEL32.DLL); callers: 9, callees: 1 */

_Lockit * __thiscall std::_Lockit::_Lockit(_Lockit *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 == 0) {
    _lock_locales();
  }
  else if (param_1 < 8) {
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_140800100 + (longlong)param_1 * 0x28));
  }
  return this;
}



/* 1400a4424  FUN_1400a4424  size=59 */

/* [analysis] win32-platform; 59 bytes, 16 instrs, 2 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 2, callees: 0 */

void FUN_1400a4424(void)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  LOCK();
  iVar2 = DAT_140757060 + -1;
  UNLOCK();
  iVar1 = DAT_140757060 + -1;
  DAT_140757060 = iVar2;
  if (iVar1 < 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_140800100;
    do {
      DeleteCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
    } while (lpCriticalSection != (LPCRITICAL_SECTION)&DAT_140800240);
  }
  return;
}



/* 1400a4460  std::_Lockit::~_Lockit  size=50 */

/* [analysis] win32-platform; 50 bytes, 14 instrs, 2 branches; api: LeaveCriticalSection
   (KERNEL32.DLL); callers: 9, callees: 1 */

void __thiscall std::_Lockit::~_Lockit(_Lockit *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    FUN_140143bc0();
    return;
  }
  if (iVar1 < 8) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_140800100 + (longlong)iVar1 * 0x28));
  }
  return;
}



/* 1400a4494  std::ios_base::_Ios_base_dtor  size=117 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 117 bytes, 34 instrs, 5 branches; api: FUN_14014aa00; callers: 7, callees: 2
    */

void __cdecl std::ios_base::_Ios_base_dtor(ios_base *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if ((lVar1 == 0) ||
     ((&DAT_1408002c0)[lVar1] = (&DAT_1408002c0)[lVar1] + -1, (char)(&DAT_1408002c0)[lVar1] < '\x01'
     )) {
    FUN_1400a450c(param_1);
    lVar1 = *(longlong *)(param_1 + 0x40);
    if (lVar1 != 0) {
      if (*(longlong **)(lVar1 + 8) != (longlong *)0x0) {
        puVar2 = (undefined8 *)(**(code **)(**(longlong **)(lVar1 + 8) + 0x10))();
        if (puVar2 != (undefined8 *)0x0) {
          (**(code **)*puVar2)(puVar2,1);
        }
      }
      thunk_FUN_14014aa00(lVar1,0x10);
    }
  }
  return;
}



/* 1400a450c  FUN_1400a450c  size=133 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] engine; 133 bytes, 38 instrs, 6 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_1400a450c(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 0x38); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    (*(code *)puVar2[2])(0,param_1,*(undefined4 *)(puVar2 + 1));
  }
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    thunk_FUN_14014aa00(puVar2,0x18);
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    thunk_FUN_14014aa00(puVar2,0x18);
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}



/* 1400a4594  FUN_1400a4594  size=179 */

/* [analysis] engine; 179 bytes, 54 instrs, 7 branches; api: common_fsopen<char>; callers: 1,
   callees: 2 */

_iobuf * FUN_1400a4594(char *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  _iobuf *p_Var2;
  int iVar3;
  uint uVar4;
  _iobuf *p_Var5;
  uint uVar6;
  
  iVar3 = 0;
  uVar6 = param_2 | 1;
  if ((param_2 & 0x40) == 0) {
    uVar6 = param_2;
  }
  uVar4 = uVar6 | 2;
  if ((uVar6 & 8) == 0) {
    uVar4 = uVar6;
  }
  if (DAT_140757070 != (uVar4 & 0xffffffbb)) {
    puVar1 = &DAT_140757070;
    do {
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
      if (puVar1 == (uint *)&DAT_1407570c0) {
        return (_iobuf *)0x0;
      }
    } while (*puVar1 != (uVar4 & 0xffffffbb));
  }
  p_Var2 = common_fsopen<char>(param_1,(&PTR_DAT_1406300a0)[iVar3],param_3);
  p_Var5 = (_iobuf *)0x0;
  if (p_Var2 != (_iobuf *)0x0) {
    if (((param_2 & 4) != 0) && (iVar3 = FUN_1401415c8(p_Var2,0,2), iVar3 != 0)) {
      FUN_1401405fc(p_Var2);
      return (_iobuf *)0x0;
    }
    p_Var5 = p_Var2;
  }
  return p_Var5;
}



/* 1400a4648  FUN_1400a4648  size=200 */

/* [analysis] engine; 200 bytes, 53 instrs, 4 branches; api: _calloc_base; callers: 1, callees: 4 */

undefined4 * FUN_1400a4648(undefined4 *param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ushort *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  uVar4 = FUN_140143414();
  *param_1 = uVar4;
  puVar5 = (undefined8 *)_calloc_base(0x100,2);
  *(undefined8 **)(param_1 + 2) = puVar5;
  if (puVar5 == (undefined8 *)0x0) {
    puVar6 = __pctype_func();
    *(ushort **)(param_1 + 2) = puVar6;
    param_1[4] = 0;
  }
  else {
    puVar6 = __pctype_func();
    lVar8 = 4;
    do {
      uVar7 = *(undefined8 *)(puVar6 + 4);
      *puVar5 = *(undefined8 *)puVar6;
      puVar5[1] = uVar7;
      uVar7 = *(undefined8 *)(puVar6 + 0xc);
      puVar5[2] = *(undefined8 *)(puVar6 + 8);
      puVar5[3] = uVar7;
      uVar7 = *(undefined8 *)(puVar6 + 0x14);
      puVar5[4] = *(undefined8 *)(puVar6 + 0x10);
      puVar5[5] = uVar7;
      uVar7 = *(undefined8 *)(puVar6 + 0x1c);
      puVar5[6] = *(undefined8 *)(puVar6 + 0x18);
      puVar5[7] = uVar7;
      uVar7 = *(undefined8 *)(puVar6 + 0x24);
      puVar5[8] = *(undefined8 *)(puVar6 + 0x20);
      puVar5[9] = uVar7;
      uVar7 = *(undefined8 *)(puVar6 + 0x2c);
      puVar5[10] = *(undefined8 *)(puVar6 + 0x28);
      puVar5[0xb] = uVar7;
      uVar4 = *(undefined4 *)(puVar6 + 0x32);
      uVar2 = *(undefined4 *)(puVar6 + 0x34);
      uVar3 = *(undefined4 *)(puVar6 + 0x36);
      *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar6 + 0x30);
      *(undefined4 *)((longlong)puVar5 + 100) = uVar4;
      *(undefined4 *)(puVar5 + 0xd) = uVar2;
      *(undefined4 *)((longlong)puVar5 + 0x6c) = uVar3;
      puVar1 = puVar6 + 0x38;
      uVar7 = *(undefined8 *)(puVar6 + 0x3c);
      puVar6 = puVar6 + 0x40;
      puVar5[0xe] = *(undefined8 *)puVar1;
      puVar5[0xf] = uVar7;
      lVar8 = lVar8 + -1;
      puVar5 = puVar5 + 0x10;
    } while (lVar8 != 0);
    param_1[4] = 1;
  }
  lVar8 = FUN_140143444();
  lVar8 = *(longlong *)(lVar8 + 8);
  *(longlong *)(param_1 + 6) = lVar8;
  if (lVar8 != 0) {
    uVar7 = FUN_140143f50();
    *(undefined8 *)(param_1 + 6) = uVar7;
  }
  return param_1;
}



/* 1400a4710  FUN_1400a4710  size=303 */

/* [analysis] engine; 303 bytes, 88 instrs, 16 branches; callers: 2, callees: 5 */

uint FUN_1400a4710(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ushort *puVar4;
  byte bVar5;
  ushort uVar6;
  undefined8 uVar7;
  byte local_res10;
  byte local_res11;
  undefined1 local_res12;
  byte local_res18;
  undefined1 local_res19;
  
  if (param_2 == (undefined4 *)0x0) {
    lVar3 = FUN_140143444();
    lVar3 = *(longlong *)(lVar3 + 0x10);
    uVar1 = FUN_140143414();
  }
  else {
    lVar3 = *(longlong *)(param_2 + 6);
    uVar1 = *param_2;
  }
  if (lVar3 == 0) {
    if (param_1 - 0x41 < 0x1a) {
      return param_1 + 0x20;
    }
    return param_1;
  }
  bVar5 = (byte)(param_1 >> 8);
  if (param_1 < 0x100) {
    if (param_2 == (undefined4 *)0x0) {
      iVar2 = isupper(param_1);
      if (iVar2 == 0) {
        return param_1;
      }
LAB_1400a47bd:
      puVar4 = __pctype_func();
      uVar6 = puVar4[(int)param_1 >> 8 & 0xff] & 0x8000;
      goto LAB_1400a479b;
    }
    if ((*(byte *)(*(longlong *)(param_2 + 2) + (longlong)(int)param_1 * 2) & 1) == 0) {
      return param_1;
    }
  }
  else if (param_2 == (undefined4 *)0x0) goto LAB_1400a47bd;
  uVar6 = *(ushort *)(*(longlong *)(param_2 + 2) + (ulonglong)bVar5 * 2) >> 0xf;
LAB_1400a479b:
  if (uVar6 == 0) {
    uVar7 = 1;
    local_res11 = 0;
    local_res10 = (byte)param_1;
  }
  else {
    uVar7 = 2;
    local_res12 = 0;
    local_res10 = bVar5;
    local_res11 = (byte)param_1;
  }
  iVar2 = FUN_1400a4a88(lVar3,0x100,&local_res10,uVar7,&local_res18,3,uVar1,1);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)local_res18;
  }
  return (uint)CONCAT11(local_res18,local_res19);
}



/* 1400a4840  FUN_1400a4840  size=319 */

/* [analysis] engine; 319 bytes, 91 instrs, 16 branches; callers: 2, callees: 5 */

uint FUN_1400a4840(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ushort *puVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 uVar7;
  byte local_res10;
  byte local_res11;
  undefined1 local_res12;
  byte local_res18;
  undefined1 local_res19;
  
  if (param_2 == (undefined4 *)0x0) {
    lVar3 = FUN_140143444();
    lVar3 = *(longlong *)(lVar3 + 0x10);
    uVar1 = FUN_140143414();
  }
  else {
    lVar3 = *(longlong *)(param_2 + 6);
    uVar1 = *param_2;
  }
  if (lVar3 == 0) {
    if (param_1 - 0x61 < 0x1a) {
      return param_1 - 0x20;
    }
    return param_1;
  }
  uVar7 = 2;
  bVar5 = (byte)(param_1 >> 8);
  if (param_1 < 0x100) {
    if (param_2 == (undefined4 *)0x0) {
      iVar2 = islower(param_1);
      if (iVar2 == 0) {
        return param_1;
      }
LAB_1400a48f4:
      puVar4 = __pctype_func();
      uVar6 = puVar4[(int)param_1 >> 8 & 0xff] & 0x8000;
      goto LAB_1400a48d8;
    }
    if ((*(byte *)(*(longlong *)(param_2 + 2) + (longlong)(int)param_1 * 2) & 2) == 0) {
      return param_1;
    }
  }
  else if (param_2 == (undefined4 *)0x0) goto LAB_1400a48f4;
  uVar6 = *(ushort *)(*(longlong *)(param_2 + 2) + (ulonglong)bVar5 * 2) >> 0xf;
LAB_1400a48d8:
  if (uVar6 == 0) {
    uVar7 = 1;
    local_res11 = 0;
    local_res10 = (byte)param_1;
  }
  else {
    local_res12 = 0;
    local_res10 = bVar5;
    local_res11 = (byte)param_1;
  }
  iVar2 = FUN_1400a4a88(lVar3,0x200,&local_res10,uVar7,&local_res18,3,uVar1,1);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)local_res18;
  }
  return (uint)CONCAT11(local_res18,local_res19);
}



/* 1400a4980  FUN_1400a4980  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 2 branches; text: "success" "unknown error" "address
   family not supported"; callers: 2, callees: 0 */

char * FUN_1400a4980(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_140630420;
  do {
    if (*piVar1 == param_1) {
      return *(char **)(piVar1 + 2);
    }
    piVar1 = piVar1 + 4;
  } while (piVar1 != (int *)"success");
  return "unknown error";
}



/* 1400a49b0  FUN_1400a49b0  size=76 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 76 bytes, 17 instrs, 0 branches; api: GetModuleHandleW (KERNEL32.DLL),
   GetProcAddress (KERNEL32.DLL); text: "kernel32.dll" "GetSystemTimePreciseAsFileTime"
   "GetTempPath2W"; callers: 0, callees: 0 */

undefined8 FUN_1400a49b0(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleW(L"kernel32.dll");
  DAT_1408002d0 = GetProcAddress(hModule,"GetSystemTimePreciseAsFileTime");
  _DAT_1408002d8 = GetProcAddress(hModule,"GetTempPath2W");
  return 0;
}



/* 1400a49fc  FUN_1400a49fc  size=39 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* [analysis] win32-platform; 39 bytes, 10 instrs, 2 branches; api: GetSystemTimeAsFileTime
   (KERNEL32.DLL); callers: 1, callees: 1 */

void FUN_1400a49fc(LPFILETIME param_1)

{
  if (DAT_1408002d0 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001400a4a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetSystemTimeAsFileTime(param_1);
    return;
  }
  (*(code *)DAT_1408002d0)();
  return;
}



/* 1400a4a24  FUN_1400a4a24  size=58 */

/* [analysis] win32-platform; 58 bytes, 12 instrs, 1 branches; api: EncodePointer (KERNEL32.DLL);
   callers: 1, callees: 1 */

void FUN_1400a4a24(PVOID param_1)

{
  PVOID pvVar1;
  
  if (DAT_1407570c0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_140143080();
  }
  pvVar1 = EncodePointer(param_1);
  DAT_1407570c0 = DAT_1407570c0 + -1;
  *(PVOID *)(&DAT_140800330 + DAT_1407570c0 * 8) = pvVar1;
  return;
}



/* 1400a4a68  FUN_1400a4a68  size=15 */

/* [analysis] win32-platform; 15 bytes, 3 instrs, 1 branches; api: InitializeCriticalSectionEx
   (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_1400a4a68(LPCRITICAL_SECTION param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001400a4a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeCriticalSectionEx(param_1,4000,0);
  return;
}



/* 1400a4a88  FUN_1400a4a88  size=777 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 777 bytes, 206 instrs, 32 branches; api: MultiByteToWideChar
   (KERNEL32.DLL), _malloc_base, FUN_14014aa00, LCMapStringEx (KERNEL32.DLL), WideCharToMultiByte
   (KERNEL32.DLL); callers: 2, callees: 3 */

ulonglong FUN_1400a4a88(LPCWSTR param_1,uint param_2,char *param_3,int param_4,undefined8 param_5,
                       int param_6,UINT param_7,int param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  LPCWSTR lpSrcStr;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  LPCWSTR lpWideCharStr;
  undefined1 auStackY_78 [32];
  ulonglong local_28 [2];
  
  local_28[0] = DAT_140759980 ^ (ulonglong)local_28;
  iVar3 = param_4;
  if (0 < param_4) {
    sVar5 = __strncnt(param_3,(longlong)param_4);
    iVar2 = (int)sVar5;
    iVar3 = iVar2 + 1;
    if (param_4 <= iVar2) {
      iVar3 = iVar2;
    }
  }
  iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,iVar3,(LPWSTR)0x0,0);
  puVar12 = auStackY_78;
  if ((iVar2 != 0) &&
     (uVar9 = (longlong)iVar2 * 2 + 0x10,
     uVar9 = -(ulonglong)((ulonglong)((longlong)iVar2 * 2) < uVar9) & uVar9, puVar12 = auStackY_78,
     uVar9 != 0)) {
    if (uVar9 < 0x401) {
      uVar6 = uVar9 + 0xf;
      if (uVar6 <= uVar9) {
        uVar6 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar6 & 0xfffffffffffffff0);
      puVar10 = auStackY_78 + lVar1;
      puVar8 = (undefined4 *)((longlong)local_28 + lVar1);
      puVar12 = auStackY_78 + lVar1;
      if (puVar8 == (undefined4 *)0x0) goto LAB_1400a4bb6;
      *puVar8 = 0xcccc;
LAB_1400a4b78:
      lpSrcStr = (LPCWSTR)(puVar8 + 4);
      puVar11 = puVar10;
    }
    else {
      puVar8 = (undefined4 *)_malloc_base();
      puVar11 = auStackY_78;
      puVar10 = auStackY_78;
      lpSrcStr = (LPCWSTR)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xdddd;
        goto LAB_1400a4b78;
      }
    }
    puVar12 = puVar11;
    if (lpSrcStr != (LPCWSTR)0x0) {
      *(int *)(puVar11 + 0x28) = iVar2;
      *(LPCWSTR *)(puVar11 + 0x20) = lpSrcStr;
      *(undefined8 *)(puVar11 + -8) = 0x1400a4b9f;
      iVar3 = MultiByteToWideChar(param_7,1,param_3,iVar3,*(LPWSTR *)(puVar11 + 0x20),
                                  *(int *)(puVar11 + 0x28));
      if (iVar3 != 0) {
        *(undefined8 *)(puVar11 + 0x40) = 0;
        *(undefined8 *)(puVar11 + 0x38) = 0;
        *(undefined8 *)(puVar11 + 0x30) = 0;
        *(undefined4 *)(puVar11 + 0x28) = 0;
        *(undefined8 *)(puVar11 + 0x20) = 0;
        *(undefined8 *)(puVar11 + -8) = 0x1400a4c08;
        iVar3 = LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar11 + 0x20),
                              *(int *)(puVar11 + 0x28),*(LPNLSVERSIONINFO *)(puVar11 + 0x30),
                              *(LPVOID *)(puVar11 + 0x38),*(LPARAM *)(puVar11 + 0x40));
        uVar9 = (ulonglong)iVar3;
        if (iVar3 != 0) {
          if ((param_2 & 0x400) == 0) {
            uVar6 = uVar9 * 2 + 0x10;
            uVar6 = -(ulonglong)(uVar9 * 2 < uVar6) & uVar6;
            if (uVar6 == 0) goto LAB_1400a4d79;
            if (uVar6 < 0x401) {
              uVar7 = uVar6 + 0xf;
              if (uVar7 <= uVar6) {
                uVar7 = 0xffffffffffffff0;
              }
              *(undefined8 *)(puVar11 + -8) = 0x1400a4c9a;
              lVar1 = -(uVar7 & 0xfffffffffffffff0);
              puVar12 = puVar11 + lVar1;
              puVar8 = (undefined4 *)(puVar11 + lVar1 + 0x50);
              if (puVar8 == (undefined4 *)0x0) goto LAB_1400a4d79;
              *puVar8 = 0xcccc;
              puVar11 = puVar11 + lVar1;
LAB_1400a4cc9:
              lpWideCharStr = (LPCWSTR)(puVar8 + 4);
              puVar12 = puVar11;
            }
            else {
              *(undefined8 *)(puVar11 + -8) = 0x1400a4cbb;
              puVar8 = (undefined4 *)_malloc_base(uVar6);
              lpWideCharStr = (LPCWSTR)0x0;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = 0xdddd;
                goto LAB_1400a4cc9;
              }
            }
            if (lpWideCharStr == (LPCWSTR)0x0) goto LAB_1400a4d79;
            *(undefined8 *)(puVar12 + 0x40) = 0;
            *(undefined8 *)(puVar12 + 0x38) = 0;
            *(undefined8 *)(puVar12 + 0x30) = 0;
            *(int *)(puVar12 + 0x28) = iVar3;
            *(LPCWSTR *)(puVar12 + 0x20) = lpWideCharStr;
            *(undefined8 *)(puVar12 + -8) = 0x1400a4d0c;
            iVar2 = LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar12 + 0x20),
                                  *(int *)(puVar12 + 0x28),*(LPNLSVERSIONINFO *)(puVar12 + 0x30),
                                  *(LPVOID *)(puVar12 + 0x38),*(LPARAM *)(puVar12 + 0x40));
            if (iVar2 != 0) {
              *(undefined8 *)(puVar12 + 0x38) = 0;
              *(undefined8 *)(puVar12 + 0x30) = 0;
              if (param_6 == 0) {
                *(undefined4 *)(puVar12 + 0x28) = 0;
                *(undefined8 *)(puVar12 + 0x20) = 0;
              }
              else {
                *(int *)(puVar12 + 0x28) = param_6;
                *(undefined8 *)(puVar12 + 0x20) = param_5;
              }
              *(undefined8 *)(puVar12 + -8) = 0x1400a4d66;
              uVar4 = WideCharToMultiByte(param_7,0,lpWideCharStr,iVar3,*(LPSTR *)(puVar12 + 0x20),
                                          *(int *)(puVar12 + 0x28),*(LPCSTR *)(puVar12 + 0x30),
                                          *(LPBOOL *)(puVar12 + 0x38));
              uVar9 = (ulonglong)uVar4;
              if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
                *(undefined8 *)(puVar12 + -8) = 0x1400a4d79;
                thunk_FUN_14014aa00();
              }
              goto LAB_1400a4d79;
            }
            if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
              *(undefined8 *)(puVar12 + -8) = 0x1400a4d24;
              thunk_FUN_14014aa00();
            }
            iVar3 = *(int *)(lpSrcStr + -8);
          }
          else {
            if ((param_6 != 0) && (iVar3 <= param_6)) {
              *(undefined8 *)(puVar11 + 0x40) = 0;
              *(undefined8 *)(puVar11 + 0x38) = 0;
              *(undefined8 *)(puVar11 + 0x30) = 0;
              *(int *)(puVar11 + 0x28) = param_6;
              *(undefined8 *)(puVar11 + 0x20) = param_5;
              *(undefined8 *)(puVar11 + -8) = 0x1400a4c5b;
              LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar11 + 0x20),
                            *(int *)(puVar11 + 0x28),*(LPNLSVERSIONINFO *)(puVar11 + 0x30),
                            *(LPVOID *)(puVar11 + 0x38),*(LPARAM *)(puVar11 + 0x40));
            }
LAB_1400a4d79:
            iVar3 = *(int *)(lpSrcStr + -8);
          }
          if (iVar3 == 0xdddd) {
            *(undefined8 *)(puVar12 + -8) = 0x1400a4d8a;
            thunk_FUN_14014aa00();
          }
          uVar9 = uVar9 & 0xffffffff;
          goto LAB_1400a4bb8;
        }
      }
      if (*(int *)(lpSrcStr + -8) == 0xdddd) {
        *(undefined8 *)(puVar11 + -8) = 0x1400a4bb6;
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_1400a4bb6:
  uVar9 = 0;
LAB_1400a4bb8:
  *(undefined8 *)(puVar12 + -8) = 0x1400a4bc4;
  return uVar9;
}



/* 1400a4da0  FUN_1400a4da0  size=109 */

/* [analysis] opengl-renderer; 109 bytes, 34 instrs, 4 branches; resolves: GL_VERSION_1_2; text:
   "GL_VERSION_1_2"; callers: 2, callees: 1 */

longlong FUN_1400a4da0(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = 0;
  lVar4 = 0x25a;
  do {
    lVar2 = (lVar4 + lVar3) / 2;
    iVar1 = FUN_1400a4e10(param_1,(&PTR_s_GL_VERSION_1_2_140758400)[lVar2]);
    if (iVar1 < 0) {
      lVar4 = lVar2 + -1;
    }
    else {
      if (iVar1 < 1) {
        return lVar2;
      }
      lVar3 = lVar2 + 1;
    }
  } while (lVar3 <= lVar4);
  return -1;
}



/* 1400a4e10  FUN_1400a4e10  size=46 */

/* [analysis] engine; 46 bytes, 19 instrs, 5 branches; callers: 1, callees: 0 */

undefined8 FUN_1400a4e10(longlong param_1,char *param_2)

{
  char cVar1;
  
  param_1 = param_1 - (longlong)param_2;
  while( true ) {
    cVar1 = param_2[param_1];
    if ((cVar1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    if (*param_2 < cVar1) {
      return 1;
    }
    if (cVar1 < *param_2) break;
    param_2 = param_2 + 1;
  }
  return 0xffffffff;
}



/* 1400a4e40  FUN_1400a4e40  size=37 */

/* [analysis] engine; 37 bytes, 11 instrs, 1 branches; callers: 2, callees: 1 */

undefined * FUN_1400a4e40(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1400a4da0();
  if (lVar1 < 0) {
    return (undefined *)0x0;
  }
  return (&PTR_DAT_1407570d0)[lVar1];
}



/* 1400a4e70  FUN_1400a4e70  size=36 */

/* [analysis] engine; 36 bytes, 11 instrs, 1 branches; callers: 2, callees: 1 */

longlong FUN_1400a4e70(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1400a4da0();
  if (lVar1 < 0) {
    return 0;
  }
  return (longlong)&DAT_140805640 + lVar1;
}



/* 1400a4ea0  FUN_1400a4ea0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTbufferMask3DFX; text: "glTbufferMask3DFX"; callers: 1, callees: 0 */

bool FUN_1400a4ea0(void)

{
  _DAT_1408031a8 = wglGetProcAddress("glTbufferMask3DFX");
  return _DAT_1408031a8 == (PROC)0x0;
}



/* 1400a4ed0  FUN_1400a4ed0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDebugMessageCallbackAMD, glDebugMessageEnableAMD,
   glDebugMessageInsertAMD, glGetDebugMessageLogAMD; text: "glDebugMessageCallbackAMD"
   "glDebugMessageEnableAMD" "glDebugMessageInsertAMD" "glGetDebugMessageLogAMD"; callers: 1,
   callees: 0 */

undefined1 FUN_1400a4ed0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408031b0 = wglGetProcAddress("glDebugMessageCallbackAMD");
  bVar2 = _DAT_1408031b0 == (PROC)0x0;
  _DAT_1408031c8 = wglGetProcAddress("glDebugMessageEnableAMD");
  if ((_DAT_1408031c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408031f0 = wglGetProcAddress("glDebugMessageInsertAMD");
  if ((_DAT_1408031f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803208 = wglGetProcAddress("glGetDebugMessageLogAMD");
  if ((_DAT_140803208 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a4f60  FUN_1400a4f60  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquationIndexedAMD, glBlendEquationSeparateIndexedAMD,
   glBlendFuncIndexedAMD, glBlendFuncSeparateIndexedAMD; text: "glBlendEquationIndexedAMD"
   "glBlendEquationSeparateIndexedAMD" "glBlendFuncIndexedAMD" "glBlendFuncSeparateIndexedAMD";
   callers: 1, callees: 0 */

undefined1 FUN_1400a4f60(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803218 = wglGetProcAddress("glBlendEquationIndexedAMD");
  bVar2 = _DAT_140803218 == (PROC)0x0;
  _DAT_140803230 = wglGetProcAddress("glBlendEquationSeparateIndexedAMD");
  if ((_DAT_140803230 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803240 = wglGetProcAddress("glBlendFuncIndexedAMD");
  if ((_DAT_140803240 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803260 = wglGetProcAddress("glBlendFuncSeparateIndexedAMD");
  if ((_DAT_140803260 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a4ff0  FUN_1400a4ff0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glVertexAttribParameteriAMD; text: "glVertexAttribParameteriAMD";
   callers: 1, callees: 0 */

bool FUN_1400a4ff0(void)

{
  _DAT_140803280 = wglGetProcAddress("glVertexAttribParameteriAMD");
  return _DAT_140803280 == (PROC)0x0;
}



/* 1400a5020  FUN_1400a5020  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysIndirectAMD, glMultiDrawElementsIndirectAMD; text:
   "glMultiDrawArraysIndirectAMD" "glMultiDrawElementsIndirectAMD"; callers: 1, callees: 0 */

undefined1 FUN_1400a5020(void)

{
  bool bVar1;
  
  _DAT_140803290 = wglGetProcAddress("glMultiDrawArraysIndirectAMD");
  bVar1 = _DAT_140803290 == (PROC)0x0;
  _DAT_1408032b0 = wglGetProcAddress("glMultiDrawElementsIndirectAMD");
  if ((_DAT_1408032b0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5070  FUN_1400a5070  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDeleteNamesAMD, glGenNamesAMD, glIsNameAMD; text: "glDeleteNamesAMD"
   "glGenNamesAMD" "glIsNameAMD"; callers: 1, callees: 0 */

undefined1 FUN_1400a5070(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408032c0 = wglGetProcAddress("glDeleteNamesAMD");
  bVar2 = _DAT_1408032c0 == (PROC)0x0;
  _DAT_1408032d8 = wglGetProcAddress("glGenNamesAMD");
  if ((_DAT_1408032d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408032e8 = wglGetProcAddress("glIsNameAMD");
  if ((_DAT_1408032e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a50e0  FUN_1400a50e0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glQueryObjectParameteruiAMD; text: "glQueryObjectParameteruiAMD";
   callers: 1, callees: 0 */

bool FUN_1400a50e0(void)

{
  _DAT_140803310 = wglGetProcAddress("glQueryObjectParameteruiAMD");
  return _DAT_140803310 == (PROC)0x0;
}



/* 1400a5110  FUN_1400a5110  size=356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 356 bytes, 94 instrs, 20 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginPerfMonitorAMD, glDeletePerfMonitorsAMD, glEndPerfMonitorAMD,
   glGenPerfMonitorsAMD, glGetPerfMonitorCounterDataAMD, glGetPerfMonitorCounterInfoAMD; text:
   "glBeginPerfMonitorAMD" "glDeletePerfMonitorsAMD" "glEndPerfMonitorAMD" "glGenPerfMonitorsAMD"
   "glGetPerfMonitorCounterDataAMD" "glGetPerfMonitorCounterInfoAMD"; callers: 1, callees: 0 */

undefined1 FUN_1400a5110(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803318 = wglGetProcAddress("glBeginPerfMonitorAMD");
  bVar2 = _DAT_140803318 == (PROC)0x0;
  _DAT_140803330 = wglGetProcAddress("glDeletePerfMonitorsAMD");
  if ((_DAT_140803330 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803350 = wglGetProcAddress("glEndPerfMonitorAMD");
  if ((_DAT_140803350 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803368 = wglGetProcAddress("glGenPerfMonitorsAMD");
  if ((_DAT_140803368 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803388 = wglGetProcAddress("glGetPerfMonitorCounterDataAMD");
  if ((_DAT_140803388 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803398 = wglGetProcAddress("glGetPerfMonitorCounterInfoAMD");
  if ((_DAT_140803398 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408033a8 = wglGetProcAddress("glGetPerfMonitorCounterStringAMD");
  if ((_DAT_1408033a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033c8 = wglGetProcAddress("glGetPerfMonitorCountersAMD");
  if ((_DAT_1408033c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408033d8 = wglGetProcAddress("glGetPerfMonitorGroupStringAMD");
  if ((_DAT_1408033d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033f8 = wglGetProcAddress("glGetPerfMonitorGroupsAMD");
  if ((_DAT_1408033f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803410 = wglGetProcAddress("glSelectPerfMonitorCountersAMD");
  if ((_DAT_140803410 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5280  FUN_1400a5280  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSetMultisamplefvAMD; text: "glSetMultisamplefvAMD"; callers: 1,
   callees: 0 */

bool FUN_1400a5280(void)

{
  _DAT_140803430 = wglGetProcAddress("glSetMultisamplefvAMD");
  return _DAT_140803430 == (PROC)0x0;
}



/* 1400a52b0  FUN_1400a52b0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexStorageSparseAMD, glTextureStorageSparseAMD; text:
   "glTexStorageSparseAMD" "glTextureStorageSparseAMD"; callers: 1, callees: 0 */

undefined1 FUN_1400a52b0(void)

{
  bool bVar1;
  
  _DAT_140803440 = wglGetProcAddress("glTexStorageSparseAMD");
  bVar1 = _DAT_140803440 == (PROC)0x0;
  _DAT_140803450 = wglGetProcAddress("glTextureStorageSparseAMD");
  if ((_DAT_140803450 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5300  FUN_1400a5300  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glStencilOpValueAMD; text: "glStencilOpValueAMD"; callers: 1, callees:
   0 */

bool FUN_1400a5300(void)

{
  _DAT_140803468 = wglGetProcAddress("glStencilOpValueAMD");
  return _DAT_140803468 == (PROC)0x0;
}



/* 1400a5330  FUN_1400a5330  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTessellationFactorAMD, glTessellationModeAMD; text:
   "glTessellationFactorAMD" "glTessellationModeAMD"; callers: 1, callees: 0 */

undefined1 FUN_1400a5330(void)

{
  bool bVar1;
  
  _DAT_140803480 = wglGetProcAddress("glTessellationFactorAMD");
  bVar1 = _DAT_140803480 == (PROC)0x0;
  _DAT_1408034a8 = wglGetProcAddress("glTessellationModeAMD");
  if ((_DAT_1408034a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5380  FUN_1400a5380  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlitFramebufferANGLE; text: "glBlitFramebufferANGLE"; callers: 1,
   callees: 0 */

bool FUN_1400a5380(void)

{
  _DAT_1408034b8 = wglGetProcAddress("glBlitFramebufferANGLE");
  return _DAT_1408034b8 == (PROC)0x0;
}



/* 1400a53b0  FUN_1400a53b0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glRenderbufferStorageMultisampleANGLE; text:
   "glRenderbufferStorageMultisampleANGLE"; callers: 1, callees: 0 */

bool FUN_1400a53b0(void)

{
  _DAT_1408034c8 = wglGetProcAddress("glRenderbufferStorageMultisampleANGLE");
  return _DAT_1408034c8 == (PROC)0x0;
}



/* 1400a53e0  FUN_1400a53e0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysInstancedANGLE, glDrawElementsInstancedANGLE,
   glVertexAttribDivisorANGLE; text: "glDrawArraysInstancedANGLE" "glDrawElementsInstancedANGLE"
   "glVertexAttribDivisorANGLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a53e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408034e8 = wglGetProcAddress("glDrawArraysInstancedANGLE");
  bVar2 = _DAT_1408034e8 == (PROC)0x0;
  _DAT_140803508 = wglGetProcAddress("glDrawElementsInstancedANGLE");
  if ((_DAT_140803508 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803518 = wglGetProcAddress("glVertexAttribDivisorANGLE");
  if ((_DAT_140803518 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5450  FUN_1400a5450  size=356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 356 bytes, 94 instrs, 20 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginQueryANGLE, glDeleteQueriesANGLE, glEndQueryANGLE,
   glGenQueriesANGLE, glGetQueryObjecti64vANGLE, glGetQueryObjectivANGLE; text: "glBeginQueryANGLE"
   "glDeleteQueriesANGLE" "glEndQueryANGLE" "glGenQueriesANGLE" "glGetQueryObjecti64vANGLE"
   "glGetQueryObjectivANGLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a5450(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803530 = wglGetProcAddress("glBeginQueryANGLE");
  bVar2 = _DAT_140803530 == (PROC)0x0;
  _DAT_140803550 = wglGetProcAddress("glDeleteQueriesANGLE");
  if ((_DAT_140803550 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803560 = wglGetProcAddress("glEndQueryANGLE");
  if ((_DAT_140803560 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803570 = wglGetProcAddress("glGenQueriesANGLE");
  if ((_DAT_140803570 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803598 = wglGetProcAddress("glGetQueryObjecti64vANGLE");
  if ((_DAT_140803598 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035a0 = wglGetProcAddress("glGetQueryObjectivANGLE");
  if ((_DAT_1408035a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035c0 = wglGetProcAddress("glGetQueryObjectui64vANGLE");
  if ((_DAT_1408035c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035d8 = wglGetProcAddress("glGetQueryObjectuivANGLE");
  if ((_DAT_1408035d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035f8 = wglGetProcAddress("glGetQueryivANGLE");
  if ((_DAT_1408035f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803600 = wglGetProcAddress("glIsQueryANGLE");
  if ((_DAT_140803600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803618 = wglGetProcAddress("glQueryCounterANGLE");
  if ((_DAT_140803618 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a55c0  FUN_1400a55c0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetTranslatedShaderSourceANGLE; text:
   "glGetTranslatedShaderSourceANGLE"; callers: 1, callees: 0 */

bool FUN_1400a55c0(void)

{
  _DAT_140803630 = wglGetProcAddress("glGetTranslatedShaderSourceANGLE");
  return _DAT_140803630 == (PROC)0x0;
}



/* 1400a55f0  FUN_1400a55f0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawElementArrayAPPLE, glDrawRangeElementArrayAPPLE,
   glElementPointerAPPLE, glMultiDrawElementArrayAPPLE, glMultiDrawRangeElementArrayAPPLE; text:
   "glDrawElementArrayAPPLE" "glDrawRangeElementArrayAPPLE" "glElementPointerAPPLE"
   "glMultiDrawElementArrayAPPLE" "glMultiDrawRangeElementArrayAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a55f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803658 = wglGetProcAddress("glDrawElementArrayAPPLE");
  bVar2 = _DAT_140803658 == (PROC)0x0;
  _DAT_140803668 = wglGetProcAddress("glDrawRangeElementArrayAPPLE");
  if ((_DAT_140803668 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803680 = wglGetProcAddress("glElementPointerAPPLE");
  if ((_DAT_140803680 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803698 = wglGetProcAddress("glMultiDrawElementArrayAPPLE");
  if ((_DAT_140803698 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036a8 = wglGetProcAddress("glMultiDrawRangeElementArrayAPPLE");
  if ((_DAT_1408036a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a56a0  FUN_1400a56a0  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDeleteFencesAPPLE, glFinishFenceAPPLE, glFinishObjectAPPLE,
   glGenFencesAPPLE, glIsFenceAPPLE, glSetFenceAPPLE; text: "glDeleteFencesAPPLE"
   "glFinishFenceAPPLE" "glFinishObjectAPPLE" "glGenFencesAPPLE" "glIsFenceAPPLE" "glSetFenceAPPLE";
   callers: 1, callees: 0 */

undefined1 FUN_1400a56a0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408036c0 = wglGetProcAddress("glDeleteFencesAPPLE");
  bVar2 = _DAT_1408036c0 == (PROC)0x0;
  _DAT_1408036d8 = wglGetProcAddress("glFinishFenceAPPLE");
  if ((_DAT_1408036d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803700 = wglGetProcAddress("glFinishObjectAPPLE");
  if ((_DAT_140803700 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803710 = wglGetProcAddress("glGenFencesAPPLE");
  if ((_DAT_140803710 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803728 = wglGetProcAddress("glIsFenceAPPLE");
  if ((_DAT_140803728 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803740 = wglGetProcAddress("glSetFenceAPPLE");
  if ((_DAT_140803740 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803758 = wglGetProcAddress("glTestFenceAPPLE");
  if ((_DAT_140803758 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803778 = wglGetProcAddress("glTestObjectAPPLE");
  if ((_DAT_140803778 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a57b0  FUN_1400a57b0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBufferParameteriAPPLE, glFlushMappedBufferRangeAPPLE; text:
   "glBufferParameteriAPPLE" "glFlushMappedBufferRangeAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a57b0(void)

{
  bool bVar1;
  
  _DAT_140803790 = wglGetProcAddress("glBufferParameteriAPPLE");
  bVar1 = _DAT_140803790 == (PROC)0x0;
  _DAT_140803798 = wglGetProcAddress("glFlushMappedBufferRangeAPPLE");
  if ((_DAT_140803798 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5800  FUN_1400a5800  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetObjectParameterivAPPLE, glObjectPurgeableAPPLE,
   glObjectUnpurgeableAPPLE; text: "glGetObjectParameterivAPPLE" "glObjectPurgeableAPPLE"
   "glObjectUnpurgeableAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a5800(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408037b8 = wglGetProcAddress("glGetObjectParameterivAPPLE");
  bVar2 = _DAT_1408037b8 == (PROC)0x0;
  _DAT_1408037d8 = wglGetProcAddress("glObjectPurgeableAPPLE");
  if ((_DAT_1408037d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037f0 = wglGetProcAddress("glObjectUnpurgeableAPPLE");
  if ((_DAT_1408037f0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5870  FUN_1400a5870  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetTexParameterPointervAPPLE, glTextureRangeAPPLE; text:
   "glGetTexParameterPointervAPPLE" "glTextureRangeAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a5870(void)

{
  bool bVar1;
  
  _DAT_140803808 = wglGetProcAddress("glGetTexParameterPointervAPPLE");
  bVar1 = _DAT_140803808 == (PROC)0x0;
  _DAT_140803810 = wglGetProcAddress("glTextureRangeAPPLE");
  if ((_DAT_140803810 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a58c0  FUN_1400a58c0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindVertexArrayAPPLE, glDeleteVertexArraysAPPLE,
   glGenVertexArraysAPPLE, glIsVertexArrayAPPLE; text: "glBindVertexArrayAPPLE"
   "glDeleteVertexArraysAPPLE" "glGenVertexArraysAPPLE" "glIsVertexArrayAPPLE"; callers: 1, callees:
   0 */

undefined1 FUN_1400a58c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803828 = wglGetProcAddress("glBindVertexArrayAPPLE");
  bVar2 = _DAT_140803828 == (PROC)0x0;
  _DAT_140803840 = wglGetProcAddress("glDeleteVertexArraysAPPLE");
  if ((_DAT_140803840 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803860 = wglGetProcAddress("glGenVertexArraysAPPLE");
  if ((_DAT_140803860 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803880 = wglGetProcAddress("glIsVertexArrayAPPLE");
  if ((_DAT_140803880 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a5950  FUN_1400a5950  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFlushVertexArrayRangeAPPLE, glVertexArrayParameteriAPPLE,
   glVertexArrayRangeAPPLE; text: "glFlushVertexArrayRangeAPPLE" "glVertexArrayParameteriAPPLE"
   "glVertexArrayRangeAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a5950(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803898 = wglGetProcAddress("glFlushVertexArrayRangeAPPLE");
  bVar2 = _DAT_140803898 == (PROC)0x0;
  _DAT_1408038b0 = wglGetProcAddress("glVertexArrayParameteriAPPLE");
  if ((_DAT_1408038b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408038b8 = wglGetProcAddress("glVertexArrayRangeAPPLE");
  if ((_DAT_1408038b8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a59c0  FUN_1400a59c0  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDisableVertexAttribAPPLE, glEnableVertexAttribAPPLE,
   glIsVertexAttribEnabledAPPLE, glMapVertexAttrib1dAPPLE, glMapVertexAttrib1fAPPLE,
   glMapVertexAttrib2dAPPLE; text: "glDisableVertexAttribAPPLE" "glEnableVertexAttribAPPLE"
   "glIsVertexAttribEnabledAPPLE" "glMapVertexAttrib1dAPPLE" "glMapVertexAttrib1fAPPLE"
   "glMapVertexAttrib2dAPPLE"; callers: 1, callees: 0 */

undefined1 FUN_1400a59c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408038e0 = wglGetProcAddress("glDisableVertexAttribAPPLE");
  bVar2 = _DAT_1408038e0 == (PROC)0x0;
  _DAT_1408038f8 = wglGetProcAddress("glEnableVertexAttribAPPLE");
  if ((_DAT_1408038f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803908 = wglGetProcAddress("glIsVertexAttribEnabledAPPLE");
  if ((_DAT_140803908 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803910 = wglGetProcAddress("glMapVertexAttrib1dAPPLE");
  if ((_DAT_140803910 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803920 = wglGetProcAddress("glMapVertexAttrib1fAPPLE");
  if ((_DAT_140803920 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803930 = wglGetProcAddress("glMapVertexAttrib2dAPPLE");
  if ((_DAT_140803930 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803940 = wglGetProcAddress("glMapVertexAttrib2fAPPLE");
  if ((_DAT_140803940 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5ab0  FUN_1400a5ab0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearDepthf, glDepthRangef, glGetShaderPrecisionFormat,
   glReleaseShaderCompiler, glShaderBinary; text: "glClearDepthf" "glDepthRangef"
   "glGetShaderPrecisionFormat" "glReleaseShaderCompiler" "glShaderBinary"; callers: 1, callees: 0
    */

undefined1 FUN_1400a5ab0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803958 = wglGetProcAddress("glClearDepthf");
  bVar2 = _DAT_140803958 == (PROC)0x0;
  _DAT_140803960 = wglGetProcAddress("glDepthRangef");
  if ((_DAT_140803960 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803980 = wglGetProcAddress("glGetShaderPrecisionFormat");
  if ((_DAT_140803980 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803988 = wglGetProcAddress("glReleaseShaderCompiler");
  if ((_DAT_140803988 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803998 = wglGetProcAddress("glShaderBinary");
  if ((_DAT_140803998 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5b60  FUN_1400a5b60  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMemoryBarrierByRegion; text: "glMemoryBarrierByRegion"; callers: 1,
   callees: 0 */

bool FUN_1400a5b60(void)

{
  _DAT_1408039b0 = wglGetProcAddress("glMemoryBarrierByRegion");
  return _DAT_1408039b0 == (PROC)0x0;
}



/* 1400a5b90  FUN_1400a5b90  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPrimitiveBoundingBoxARB; text: "glPrimitiveBoundingBoxARB"; callers:
   1, callees: 0 */

bool FUN_1400a5b90(void)

{
  _DAT_1408039b8 = wglGetProcAddress("glPrimitiveBoundingBoxARB");
  return _DAT_1408039b8 == (PROC)0x0;
}



/* 1400a5bc0  FUN_1400a5bc0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysInstancedBaseInstance, glDrawElementsInstancedBaseInstance,
   glDrawElementsInstancedBaseVertexBaseInstance; text: "glDrawArraysInstancedBaseInstance"
   "glDrawElementsInstancedBaseInstance" "glDrawElementsInstancedBaseVertexBaseInstance"; callers:
   1, callees: 0 */

undefined1 FUN_1400a5bc0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408039d0 = wglGetProcAddress("glDrawArraysInstancedBaseInstance");
  bVar2 = _DAT_1408039d0 == (PROC)0x0;
  _DAT_1408039d8 = wglGetProcAddress("glDrawElementsInstancedBaseInstance");
  if ((_DAT_1408039d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408039e8 = wglGetProcAddress("glDrawElementsInstancedBaseVertexBaseInstance");
  if ((_DAT_1408039e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5c30  FUN_1400a5c30  size=511 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 511 bytes, 134 instrs, 30 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetImageHandleARB, glGetTextureHandleARB,
   glGetTextureSamplerHandleARB, glGetVertexAttribLui64vARB, glIsImageHandleResidentARB,
   glIsTextureHandleResidentARB; text: "glGetImageHandleARB" "glGetTextureHandleARB"
   "glGetTextureSamplerHandleARB" "glGetVertexAttribLui64vARB" "glIsImageHandleResidentARB"
   "glIsTextureHandleResidentARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a5c30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408039f8 = wglGetProcAddress("glGetImageHandleARB");
  bVar2 = _DAT_1408039f8 == (PROC)0x0;
  _DAT_140803a10 = wglGetProcAddress("glGetTextureHandleARB");
  if ((_DAT_140803a10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a20 = wglGetProcAddress("glGetTextureSamplerHandleARB");
  if ((_DAT_140803a20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a30 = wglGetProcAddress("glGetVertexAttribLui64vARB");
  if ((_DAT_140803a30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a40 = wglGetProcAddress("glIsImageHandleResidentARB");
  if ((_DAT_140803a40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a50 = wglGetProcAddress("glIsTextureHandleResidentARB");
  if ((_DAT_140803a50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a68 = wglGetProcAddress("glMakeImageHandleNonResidentARB");
  if ((_DAT_140803a68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a70 = wglGetProcAddress("glMakeImageHandleResidentARB");
  if ((_DAT_140803a70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a88 = wglGetProcAddress("glMakeTextureHandleNonResidentARB");
  if ((_DAT_140803a88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a98 = wglGetProcAddress("glMakeTextureHandleResidentARB");
  if ((_DAT_140803a98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803aa8 = wglGetProcAddress("glProgramUniformHandleui64ARB");
  if ((_DAT_140803aa8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ac0 = wglGetProcAddress("glProgramUniformHandleui64vARB");
  if ((_DAT_140803ac0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ac8 = wglGetProcAddress("glUniformHandleui64ARB");
  if ((_DAT_140803ac8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ad8 = wglGetProcAddress("glUniformHandleui64vARB");
  if ((_DAT_140803ad8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803af0 = wglGetProcAddress("glVertexAttribL1ui64ARB");
  if ((_DAT_140803af0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803af8 = wglGetProcAddress("glVertexAttribL1ui64vARB");
  if ((_DAT_140803af8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a5e30  FUN_1400a5e30  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindFragDataLocationIndexed, glGetFragDataIndex; text:
   "glBindFragDataLocationIndexed" "glGetFragDataIndex"; callers: 1, callees: 0 */

undefined1 FUN_1400a5e30(void)

{
  bool bVar1;
  
  _DAT_140803b18 = wglGetProcAddress("glBindFragDataLocationIndexed");
  bVar1 = _DAT_140803b18 == (PROC)0x0;
  _DAT_140803b20 = wglGetProcAddress("glGetFragDataIndex");
  if ((_DAT_140803b20 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5e80  FUN_1400a5e80  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBufferStorage, glNamedBufferStorageEXT; text: "glBufferStorage"
   "glNamedBufferStorageEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400a5e80(void)

{
  bool bVar1;
  
  DAT_140803b30 = wglGetProcAddress("glBufferStorage");
  bVar1 = DAT_140803b30 == (PROC)0x0;
  _DAT_140803b40 = wglGetProcAddress("glNamedBufferStorageEXT");
  if ((_DAT_140803b40 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5ed0  FUN_1400a5ed0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCreateSyncFromCLeventARB; text: "glCreateSyncFromCLeventARB";
   callers: 1, callees: 0 */

bool FUN_1400a5ed0(void)

{
  _DAT_140803b50 = wglGetProcAddress("glCreateSyncFromCLeventARB");
  return _DAT_140803b50 == (PROC)0x0;
}



/* 1400a5f00  FUN_1400a5f00  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearBufferData, glClearBufferSubData, glClearNamedBufferDataEXT,
   glClearNamedBufferSubDataEXT; text: "glClearBufferData" "glClearBufferSubData"
   "glClearNamedBufferDataEXT" "glClearNamedBufferSubDataEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400a5f00(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803b60 = wglGetProcAddress("glClearBufferData");
  bVar2 = _DAT_140803b60 == (PROC)0x0;
  _DAT_140803b78 = wglGetProcAddress("glClearBufferSubData");
  if ((_DAT_140803b78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b80 = wglGetProcAddress("glClearNamedBufferDataEXT");
  if ((_DAT_140803b80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b90 = wglGetProcAddress("glClearNamedBufferSubDataEXT");
  if ((_DAT_140803b90 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a5f90  FUN_1400a5f90  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearTexImage, glClearTexSubImage; text: "glClearTexImage"
   "glClearTexSubImage"; callers: 1, callees: 0 */

undefined1 FUN_1400a5f90(void)

{
  bool bVar1;
  
  _DAT_140803bb0 = wglGetProcAddress("glClearTexImage");
  bVar1 = _DAT_140803bb0 == (PROC)0x0;
  _DAT_140803bb8 = wglGetProcAddress("glClearTexSubImage");
  if ((_DAT_140803bb8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a5fe0  FUN_1400a5fe0  size=35 */

/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClipControl; text: "glClipControl"; callers: 1, callees: 0 */

bool FUN_1400a5fe0(void)

{
  DAT_140803bd0 = wglGetProcAddress("glClipControl");
  return DAT_140803bd0 == (PROC)0x0;
}



/* 1400a6010  FUN_1400a6010  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClampColorARB; text: "glClampColorARB"; callers: 1, callees: 0 */

bool FUN_1400a6010(void)

{
  _DAT_140803be0 = wglGetProcAddress("glClampColorARB");
  return _DAT_140803be0 == (PROC)0x0;
}



/* 1400a6040  FUN_1400a6040  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDispatchCompute, glDispatchComputeIndirect; text: "glDispatchCompute"
   "glDispatchComputeIndirect"; callers: 1, callees: 0 */

undefined1 FUN_1400a6040(void)

{
  bool bVar1;
  
  _DAT_140803bf0 = wglGetProcAddress("glDispatchCompute");
  bVar1 = _DAT_140803bf0 == (PROC)0x0;
  _DAT_140803bf8 = wglGetProcAddress("glDispatchComputeIndirect");
  if ((_DAT_140803bf8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a6090  FUN_1400a6090  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDispatchComputeGroupSizeARB; text: "glDispatchComputeGroupSizeARB";
   callers: 1, callees: 0 */

bool FUN_1400a6090(void)

{
  _DAT_140803c08 = wglGetProcAddress("glDispatchComputeGroupSizeARB");
  return _DAT_140803c08 == (PROC)0x0;
}



/* 1400a60c0  FUN_1400a60c0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyBufferSubData; text: "glCopyBufferSubData"; callers: 2, callees:
   0 */

bool FUN_1400a60c0(void)

{
  _DAT_140803c28 = wglGetProcAddress("glCopyBufferSubData");
  return _DAT_140803c28 == (PROC)0x0;
}



/* 1400a60f0  FUN_1400a60f0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyImageSubData; text: "glCopyImageSubData"; callers: 1, callees: 0
    */

bool FUN_1400a60f0(void)

{
  _DAT_140803c30 = wglGetProcAddress("glCopyImageSubData");
  return _DAT_140803c30 == (PROC)0x0;
}



/* 1400a6120  FUN_1400a6120  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDebugMessageCallbackARB, glDebugMessageControlARB,
   glDebugMessageInsertARB, glGetDebugMessageLogARB; text: "glDebugMessageCallbackARB"
   "glDebugMessageControlARB" "glDebugMessageInsertARB" "glGetDebugMessageLogARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400a6120(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803c48 = wglGetProcAddress("glDebugMessageCallbackARB");
  bVar2 = _DAT_140803c48 == (PROC)0x0;
  _DAT_140803c58 = wglGetProcAddress("glDebugMessageControlARB");
  if ((_DAT_140803c58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c60 = wglGetProcAddress("glDebugMessageInsertARB");
  if ((_DAT_140803c60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c70 = wglGetProcAddress("glGetDebugMessageLogARB");
  if ((_DAT_140803c70 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a61b0  FUN_1400a61b0  size=3022 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3022 bytes, 782 instrs, 192 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindTextureUnit, glBlitNamedFramebuffer,
   glCheckNamedFramebufferStatus, glClearNamedBufferData, glClearNamedBufferSubData,
   glClearNamedFramebufferfi; text: "glBindTextureUnit" "glBlitNamedFramebuffer"
   "glCheckNamedFramebufferStatus" "glClearNamedBufferData" "glClearNamedBufferSubData"
   "glClearNamedFramebufferfi"; callers: 1, callees: 0 */

undefined1 FUN_1400a61b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803c88 = wglGetProcAddress("glBindTextureUnit");
  bVar2 = _DAT_140803c88 == (PROC)0x0;
  _DAT_140803c98 = wglGetProcAddress("glBlitNamedFramebuffer");
  if ((_DAT_140803c98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ca8 = wglGetProcAddress("glCheckNamedFramebufferStatus");
  if ((_DAT_140803ca8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803cb8 = wglGetProcAddress("glClearNamedBufferData");
  if ((_DAT_140803cb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803cc8 = wglGetProcAddress("glClearNamedBufferSubData");
  if ((_DAT_140803cc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803cd8 = wglGetProcAddress("glClearNamedFramebufferfi");
  if ((_DAT_140803cd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ce8 = wglGetProcAddress("glClearNamedFramebufferfv");
  if ((_DAT_140803ce8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803cf8 = wglGetProcAddress("glClearNamedFramebufferiv");
  if ((_DAT_140803cf8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d10 = wglGetProcAddress("glClearNamedFramebufferuiv");
  if ((_DAT_140803d10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d20 = wglGetProcAddress("glCompressedTextureSubImage1D");
  if ((_DAT_140803d20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d38 = wglGetProcAddress("glCompressedTextureSubImage2D");
  if ((_DAT_140803d38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d48 = wglGetProcAddress("glCompressedTextureSubImage3D");
  if ((_DAT_140803d48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d58 = wglGetProcAddress("glCopyNamedBufferSubData");
  if ((_DAT_140803d58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d60 = wglGetProcAddress("glCopyTextureSubImage1D");
  if ((_DAT_140803d60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d70 = wglGetProcAddress("glCopyTextureSubImage2D");
  if ((_DAT_140803d70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d80 = wglGetProcAddress("glCopyTextureSubImage3D");
  if ((_DAT_140803d80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d90 = wglGetProcAddress("glCreateBuffers");
  if ((_DAT_140803d90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803da8 = wglGetProcAddress("glCreateFramebuffers");
  if ((_DAT_140803da8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803db8 = wglGetProcAddress("glCreateProgramPipelines");
  if ((_DAT_140803db8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803dc8 = wglGetProcAddress("glCreateQueries");
  if ((_DAT_140803dc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803de0 = wglGetProcAddress("glCreateRenderbuffers");
  if ((_DAT_140803de0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803de8 = wglGetProcAddress("glCreateSamplers");
  if ((_DAT_140803de8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803df8 = wglGetProcAddress("glCreateTextures");
  if ((_DAT_140803df8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e08 = wglGetProcAddress("glCreateTransformFeedbacks");
  if ((_DAT_140803e08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e20 = wglGetProcAddress("glCreateVertexArrays");
  if ((_DAT_140803e20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e28 = wglGetProcAddress("glDisableVertexArrayAttrib");
  if ((_DAT_140803e28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e40 = wglGetProcAddress("glEnableVertexArrayAttrib");
  if ((_DAT_140803e40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e58 = wglGetProcAddress("glFlushMappedNamedBufferRange");
  if ((_DAT_140803e58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e60 = wglGetProcAddress("glGenerateTextureMipmap");
  if ((_DAT_140803e60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e78 = wglGetProcAddress("glGetCompressedTextureImage");
  if ((_DAT_140803e78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e88 = wglGetProcAddress("glGetNamedBufferParameteri64v");
  if ((_DAT_140803e88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e90 = wglGetProcAddress("glGetNamedBufferParameteriv");
  if ((_DAT_140803e90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ea8 = wglGetProcAddress("glGetNamedBufferPointerv");
  if ((_DAT_140803ea8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803eb0 = wglGetProcAddress("glGetNamedBufferSubData");
  if ((_DAT_140803eb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ec8 = wglGetProcAddress("glGetNamedFramebufferAttachmentParameteriv");
  if ((_DAT_140803ec8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ee0 = wglGetProcAddress("glGetNamedFramebufferParameteriv");
  if ((_DAT_140803ee0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ef0 = wglGetProcAddress("glGetNamedRenderbufferParameteriv");
  if ((_DAT_140803ef0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f00 = wglGetProcAddress("glGetQueryBufferObjecti64v");
  if ((_DAT_140803f00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f08 = wglGetProcAddress("glGetQueryBufferObjectiv");
  if ((_DAT_140803f08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f20 = wglGetProcAddress("glGetQueryBufferObjectui64v");
  if ((_DAT_140803f20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f30 = wglGetProcAddress("glGetQueryBufferObjectuiv");
  if ((_DAT_140803f30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f38 = wglGetProcAddress("glGetTextureImage");
  if ((_DAT_140803f38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f50 = wglGetProcAddress("glGetTextureLevelParameterfv");
  if ((_DAT_140803f50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f68 = wglGetProcAddress("glGetTextureLevelParameteriv");
  if ((_DAT_140803f68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f70 = wglGetProcAddress("glGetTextureParameterIiv");
  if ((_DAT_140803f70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f88 = wglGetProcAddress("glGetTextureParameterIuiv");
  if ((_DAT_140803f88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f98 = wglGetProcAddress("glGetTextureParameterfv");
  if ((_DAT_140803f98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803fa8 = wglGetProcAddress("glGetTextureParameteriv");
  if ((_DAT_140803fa8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803fb0 = wglGetProcAddress("glGetTransformFeedbacki64_v");
  if ((_DAT_140803fb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803fc8 = wglGetProcAddress("glGetTransformFeedbacki_v");
  if ((_DAT_140803fc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803fe0 = wglGetProcAddress("glGetTransformFeedbackiv");
  if ((_DAT_140803fe0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ff0 = wglGetProcAddress("glGetVertexArrayIndexed64iv");
  if ((_DAT_140803ff0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804000 = wglGetProcAddress("glGetVertexArrayIndexediv");
  if ((_DAT_140804000 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804008 = wglGetProcAddress("glGetVertexArrayiv");
  if ((_DAT_140804008 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804018 = wglGetProcAddress("glInvalidateNamedFramebufferData");
  if ((_DAT_140804018 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804028 = wglGetProcAddress("glInvalidateNamedFramebufferSubData");
  if ((_DAT_140804028 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804038 = wglGetProcAddress("glMapNamedBuffer");
  if ((_DAT_140804038 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804048 = wglGetProcAddress("glMapNamedBufferRange");
  if ((_DAT_140804048 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804068 = wglGetProcAddress("glNamedBufferData");
  if ((_DAT_140804068 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804070 = wglGetProcAddress("glNamedBufferStorage");
  if ((_DAT_140804070 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804088 = wglGetProcAddress("glNamedBufferSubData");
  if ((_DAT_140804088 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804090 = wglGetProcAddress("glNamedFramebufferDrawBuffer");
  if ((_DAT_140804090 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040a8 = wglGetProcAddress("glNamedFramebufferDrawBuffers");
  if ((_DAT_1408040a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408040b0 = wglGetProcAddress("glNamedFramebufferParameteri");
  if ((_DAT_1408040b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040c0 = wglGetProcAddress("glNamedFramebufferReadBuffer");
  if ((_DAT_1408040c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408040d8 = wglGetProcAddress("glNamedFramebufferRenderbuffer");
  if ((_DAT_1408040d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040f0 = wglGetProcAddress("glNamedFramebufferTexture");
  if ((_DAT_1408040f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804100 = wglGetProcAddress("glNamedFramebufferTextureLayer");
  if ((_DAT_140804100 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804108 = wglGetProcAddress("glNamedRenderbufferStorage");
  if ((_DAT_140804108 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804120 = wglGetProcAddress("glNamedRenderbufferStorageMultisample");
  if ((_DAT_140804120 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804128 = wglGetProcAddress("glTextureBuffer");
  if ((_DAT_140804128 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804138 = wglGetProcAddress("glTextureBufferRange");
  if ((_DAT_140804138 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804148 = wglGetProcAddress("glTextureParameterIiv");
  if ((_DAT_140804148 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804158 = wglGetProcAddress("glTextureParameterIuiv");
  if ((_DAT_140804158 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804168 = wglGetProcAddress("glTextureParameterf");
  if ((_DAT_140804168 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804188 = wglGetProcAddress("glTextureParameterfv");
  if ((_DAT_140804188 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804198 = wglGetProcAddress("glTextureParameteri");
  if ((_DAT_140804198 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408041a0 = wglGetProcAddress("glTextureParameteriv");
  if ((_DAT_1408041a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408041b8 = wglGetProcAddress("glTextureStorage1D");
  if ((_DAT_1408041b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408041c0 = wglGetProcAddress("glTextureStorage2D");
  if ((_DAT_1408041c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408041d8 = wglGetProcAddress("glTextureStorage2DMultisample");
  if ((_DAT_1408041d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408041e8 = wglGetProcAddress("glTextureStorage3D");
  if ((_DAT_1408041e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804200 = wglGetProcAddress("glTextureStorage3DMultisample");
  if ((_DAT_140804200 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804210 = wglGetProcAddress("glTextureSubImage1D");
  if ((_DAT_140804210 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804220 = wglGetProcAddress("glTextureSubImage2D");
  if ((_DAT_140804220 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804228 = wglGetProcAddress("glTextureSubImage3D");
  if ((_DAT_140804228 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804240 = wglGetProcAddress("glTransformFeedbackBufferBase");
  if ((_DAT_140804240 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804248 = wglGetProcAddress("glTransformFeedbackBufferRange");
  if ((_DAT_140804248 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804258 = wglGetProcAddress("glUnmapNamedBuffer");
  if ((_DAT_140804258 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804268 = wglGetProcAddress("glVertexArrayAttribBinding");
  if ((_DAT_140804268 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804278 = wglGetProcAddress("glVertexArrayAttribFormat");
  if ((_DAT_140804278 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804290 = wglGetProcAddress("glVertexArrayAttribIFormat");
  if ((_DAT_140804290 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042a8 = wglGetProcAddress("glVertexArrayAttribLFormat");
  if ((_DAT_1408042a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408042b8 = wglGetProcAddress("glVertexArrayBindingDivisor");
  if ((_DAT_1408042b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042c0 = wglGetProcAddress("glVertexArrayElementBuffer");
  if ((_DAT_1408042c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408042d8 = wglGetProcAddress("glVertexArrayVertexBuffer");
  if ((_DAT_1408042d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042e8 = wglGetProcAddress("glVertexArrayVertexBuffers");
  if ((_DAT_1408042e8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a6d80  FUN_1400a6d80  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawBuffersARB; text: "glDrawBuffersARB"; callers: 1, callees: 0 */

bool FUN_1400a6d80(void)

{
  _DAT_1408042f8 = wglGetProcAddress("glDrawBuffersARB");
  return _DAT_1408042f8 == (PROC)0x0;
}



/* 1400a6db0  FUN_1400a6db0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquationSeparateiARB, glBlendEquationiARB,
   glBlendFuncSeparateiARB, glBlendFunciARB; text: "glBlendEquationSeparateiARB"
   "glBlendEquationiARB" "glBlendFuncSeparateiARB" "glBlendFunciARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a6db0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804308 = wglGetProcAddress("glBlendEquationSeparateiARB");
  bVar2 = _DAT_140804308 == (PROC)0x0;
  _DAT_140804320 = wglGetProcAddress("glBlendEquationiARB");
  if ((_DAT_140804320 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804330 = wglGetProcAddress("glBlendFuncSeparateiARB");
  if ((_DAT_140804330 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804340 = wglGetProcAddress("glBlendFunciARB");
  if ((_DAT_140804340 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a6e40  FUN_1400a6e40  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawElementsBaseVertex, glDrawElementsInstancedBaseVertex,
   glDrawRangeElementsBaseVertex, glMultiDrawElementsBaseVertex; text: "glDrawElementsBaseVertex"
   "glDrawElementsInstancedBaseVertex" "glDrawRangeElementsBaseVertex"
   "glMultiDrawElementsBaseVertex"; callers: 2, callees: 0 */

undefined1 FUN_1400a6e40(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804350 = wglGetProcAddress("glDrawElementsBaseVertex");
  bVar2 = _DAT_140804350 == (PROC)0x0;
  _DAT_140804360 = wglGetProcAddress("glDrawElementsInstancedBaseVertex");
  if ((_DAT_140804360 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804368 = wglGetProcAddress("glDrawRangeElementsBaseVertex");
  if ((_DAT_140804368 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804378 = wglGetProcAddress("glMultiDrawElementsBaseVertex");
  if ((_DAT_140804378 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a6ed0  FUN_1400a6ed0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysIndirect, glDrawElementsIndirect; text:
   "glDrawArraysIndirect" "glDrawElementsIndirect"; callers: 1, callees: 0 */

undefined1 FUN_1400a6ed0(void)

{
  bool bVar1;
  
  _DAT_140804398 = wglGetProcAddress("glDrawArraysIndirect");
  bVar1 = _DAT_140804398 == (PROC)0x0;
  _DAT_1408043a0 = wglGetProcAddress("glDrawElementsIndirect");
  if ((_DAT_1408043a0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a6f20  FUN_1400a6f20  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferParameteri, glGetFramebufferParameteriv,
   glGetNamedFramebufferParameterivEXT, glNamedFramebufferParameteriEXT; text:
   "glFramebufferParameteri" "glGetFramebufferParameteriv" "glGetNamedFramebufferParameterivEXT"
   "glNamedFramebufferParameteriEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400a6f20(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408043b0 = wglGetProcAddress("glFramebufferParameteri");
  bVar2 = _DAT_1408043b0 == (PROC)0x0;
  _DAT_1408043c8 = wglGetProcAddress("glGetFramebufferParameteriv");
  if ((_DAT_1408043c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408043d8 = wglGetProcAddress("glGetNamedFramebufferParameterivEXT");
  if ((_DAT_1408043d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408043e0 = wglGetProcAddress("glNamedFramebufferParameteriEXT");
  if ((_DAT_1408043e0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a6fb0  FUN_1400a6fb0  size=635 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 635 bytes, 166 instrs, 38 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindFramebuffer, glBindRenderbuffer, glBlitFramebuffer,
   glCheckFramebufferStatus, glDeleteFramebuffers, glDeleteRenderbuffers; text: "glBindFramebuffer"
   "glBindRenderbuffer" "glBlitFramebuffer" "glCheckFramebufferStatus" "glDeleteFramebuffers"
   "glDeleteRenderbuffers"; callers: 2, callees: 0 */

undefined1 FUN_1400a6fb0(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_1408043f8 = wglGetProcAddress("glBindFramebuffer");
  bVar2 = DAT_1408043f8 == (PROC)0x0;
  DAT_140804408 = wglGetProcAddress("glBindRenderbuffer");
  if ((DAT_140804408 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804410 = wglGetProcAddress("glBlitFramebuffer");
  if ((DAT_140804410 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140804430 = wglGetProcAddress("glCheckFramebufferStatus");
  if ((DAT_140804430 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804438 = wglGetProcAddress("glDeleteFramebuffers");
  if ((DAT_140804438 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140804450 = wglGetProcAddress("glDeleteRenderbuffers");
  if ((DAT_140804450 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804458 = wglGetProcAddress("glFramebufferRenderbuffer");
  if ((DAT_140804458 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804470 = wglGetProcAddress("glFramebufferTexture1D");
  if ((_DAT_140804470 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804478 = wglGetProcAddress("glFramebufferTexture2D");
  if ((DAT_140804478 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804490 = wglGetProcAddress("glFramebufferTexture3D");
  if ((_DAT_140804490 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408044a8 = wglGetProcAddress("glFramebufferTextureLayer");
  if ((DAT_1408044a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408044b8 = wglGetProcAddress("glGenFramebuffers");
  if ((DAT_1408044b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408044c8 = wglGetProcAddress("glGenRenderbuffers");
  if ((DAT_1408044c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408044d8 = wglGetProcAddress("glGenerateMipmap");
  if ((DAT_1408044d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408044e0 = wglGetProcAddress("glGetFramebufferAttachmentParameteriv");
  if ((_DAT_1408044e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408044f0 = wglGetProcAddress("glGetRenderbufferParameteriv");
  if ((_DAT_1408044f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804508 = wglGetProcAddress("glIsFramebuffer");
  if ((_DAT_140804508 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804510 = wglGetProcAddress("glIsRenderbuffer");
  if ((_DAT_140804510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804528 = wglGetProcAddress("glRenderbufferStorage");
  if ((DAT_140804528 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804538 = wglGetProcAddress("glRenderbufferStorageMultisample");
  if ((_DAT_140804538 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a7230  FUN_1400a7230  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferTextureARB, glFramebufferTextureFaceARB,
   glFramebufferTextureLayerARB, glProgramParameteriARB; text: "glFramebufferTextureARB"
   "glFramebufferTextureFaceARB" "glFramebufferTextureLayerARB" "glProgramParameteriARB"; callers:
   1, callees: 0 */

undefined1 FUN_1400a7230(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804550 = wglGetProcAddress("glFramebufferTextureARB");
  bVar2 = _DAT_140804550 == (PROC)0x0;
  _DAT_140804560 = wglGetProcAddress("glFramebufferTextureFaceARB");
  if ((_DAT_140804560 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804568 = wglGetProcAddress("glFramebufferTextureLayerARB");
  if ((_DAT_140804568 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804578 = wglGetProcAddress("glProgramParameteriARB");
  if ((_DAT_140804578 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a72c0  FUN_1400a72c0  size=108 */

/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetProgramBinary, glProgramBinary, glProgramParameteri; text:
   "glGetProgramBinary" "glProgramBinary" "glProgramParameteri"; callers: 1, callees: 0 */

undefined1 FUN_1400a72c0(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_140804590 = wglGetProcAddress("glGetProgramBinary");
  bVar2 = DAT_140804590 == (PROC)0x0;
  DAT_140804598 = wglGetProcAddress("glProgramBinary");
  if ((DAT_140804598 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_1408045b8 = wglGetProcAddress("glProgramParameteri");
  if ((DAT_1408045b8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a7330  FUN_1400a7330  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetCompressedTextureSubImage, glGetTextureSubImage; text:
   "glGetCompressedTextureSubImage" "glGetTextureSubImage"; callers: 1, callees: 0 */

undefined1 FUN_1400a7330(void)

{
  bool bVar1;
  
  _DAT_1408045c0 = wglGetProcAddress("glGetCompressedTextureSubImage");
  bVar1 = _DAT_1408045c0 == (PROC)0x0;
  _DAT_1408045d8 = wglGetProcAddress("glGetTextureSubImage");
  if ((_DAT_1408045d8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a7380  FUN_1400a7380  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSpecializeShaderARB; text: "glSpecializeShaderARB"; callers: 1,
   callees: 0 */

bool FUN_1400a7380(void)

{
  _DAT_1408045e8 = wglGetProcAddress("glSpecializeShaderARB");
  return _DAT_1408045e8 == (PROC)0x0;
}



/* 1400a73b0  FUN_1400a73b0  size=573 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 573 bytes, 150 instrs, 34 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetUniformdv, glUniform1d, glUniform1dv, glUniform2d, glUniform2dv,
   glUniform3d; text: "glGetUniformdv" "glUniform1d" "glUniform1dv" "glUniform2d" "glUniform2dv"
   "glUniform3d"; callers: 1, callees: 0 */

undefined1 FUN_1400a73b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408045f8 = wglGetProcAddress("glGetUniformdv");
  bVar2 = _DAT_1408045f8 == (PROC)0x0;
  _DAT_140804600 = wglGetProcAddress("glUniform1d");
  if ((_DAT_140804600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804610 = wglGetProcAddress("glUniform1dv");
  if ((_DAT_140804610 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804620 = wglGetProcAddress("glUniform2d");
  if ((_DAT_140804620 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804630 = wglGetProcAddress("glUniform2dv");
  if ((_DAT_140804630 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804648 = wglGetProcAddress("glUniform3d");
  if ((_DAT_140804648 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804660 = wglGetProcAddress("glUniform3dv");
  if ((_DAT_140804660 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804668 = wglGetProcAddress("glUniform4d");
  if ((_DAT_140804668 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804678 = wglGetProcAddress("glUniform4dv");
  if ((_DAT_140804678 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804688 = wglGetProcAddress("glUniformMatrix2dv");
  if ((_DAT_140804688 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804698 = wglGetProcAddress("glUniformMatrix2x3dv");
  if ((_DAT_140804698 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408046b0 = wglGetProcAddress("glUniformMatrix2x4dv");
  if ((_DAT_1408046b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408046c0 = wglGetProcAddress("glUniformMatrix3dv");
  if ((_DAT_1408046c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408046d0 = wglGetProcAddress("glUniformMatrix3x2dv");
  if ((_DAT_1408046d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408046e0 = wglGetProcAddress("glUniformMatrix3x4dv");
  if ((_DAT_1408046e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408046f8 = wglGetProcAddress("glUniformMatrix4dv");
  if ((_DAT_1408046f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804708 = wglGetProcAddress("glUniformMatrix4x2dv");
  if ((_DAT_140804708 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804718 = wglGetProcAddress("glUniformMatrix4x3dv");
  if ((_DAT_140804718 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a75f0  FUN_1400a75f0  size=1131 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1131 bytes, 294 instrs, 70 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetUniformi64vARB, glGetUniformui64vARB, glGetnUniformi64vARB,
   glGetnUniformui64vARB, glProgramUniform1i64ARB, glProgramUniform1i64vARB; text:
   "glGetUniformi64vARB" "glGetUniformui64vARB" "glGetnUniformi64vARB" "glGetnUniformui64vARB"
   "glProgramUniform1i64ARB" "glProgramUniform1i64vARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a75f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804728 = wglGetProcAddress("glGetUniformi64vARB");
  bVar2 = _DAT_140804728 == (PROC)0x0;
  _DAT_140804738 = wglGetProcAddress("glGetUniformui64vARB");
  if ((_DAT_140804738 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804750 = wglGetProcAddress("glGetnUniformi64vARB");
  if ((_DAT_140804750 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804760 = wglGetProcAddress("glGetnUniformui64vARB");
  if ((_DAT_140804760 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804768 = wglGetProcAddress("glProgramUniform1i64ARB");
  if ((_DAT_140804768 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804780 = wglGetProcAddress("glProgramUniform1i64vARB");
  if ((_DAT_140804780 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804788 = wglGetProcAddress("glProgramUniform1ui64ARB");
  if ((_DAT_140804788 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408047a0 = wglGetProcAddress("glProgramUniform1ui64vARB");
  if ((_DAT_1408047a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408047b0 = wglGetProcAddress("glProgramUniform2i64ARB");
  if ((_DAT_1408047b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408047b8 = wglGetProcAddress("glProgramUniform2i64vARB");
  if ((_DAT_1408047b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408047c8 = wglGetProcAddress("glProgramUniform2ui64ARB");
  if ((_DAT_1408047c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408047e0 = wglGetProcAddress("glProgramUniform2ui64vARB");
  if ((_DAT_1408047e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408047f8 = wglGetProcAddress("glProgramUniform3i64ARB");
  if ((_DAT_1408047f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804800 = wglGetProcAddress("glProgramUniform3i64vARB");
  if ((_DAT_140804800 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804818 = wglGetProcAddress("glProgramUniform3ui64ARB");
  if ((_DAT_140804818 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804828 = wglGetProcAddress("glProgramUniform3ui64vARB");
  if ((_DAT_140804828 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804850 = wglGetProcAddress("glProgramUniform4i64ARB");
  if ((_DAT_140804850 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804858 = wglGetProcAddress("glProgramUniform4i64vARB");
  if ((_DAT_140804858 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804870 = wglGetProcAddress("glProgramUniform4ui64ARB");
  if ((_DAT_140804870 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408048a0 = wglGetProcAddress("glProgramUniform4ui64vARB");
  if ((_DAT_1408048a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408048a8 = wglGetProcAddress("glUniform1i64ARB");
  if ((_DAT_1408048a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408048d0 = wglGetProcAddress("glUniform1i64vARB");
  if ((_DAT_1408048d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408048d8 = wglGetProcAddress("glUniform1ui64ARB");
  if ((_DAT_1408048d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804900 = wglGetProcAddress("glUniform1ui64vARB");
  if ((_DAT_140804900 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804918 = wglGetProcAddress("glUniform2i64ARB");
  if ((_DAT_140804918 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804930 = wglGetProcAddress("glUniform2i64vARB");
  if ((_DAT_140804930 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804938 = wglGetProcAddress("glUniform2ui64ARB");
  if ((_DAT_140804938 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804968 = wglGetProcAddress("glUniform2ui64vARB");
  if ((_DAT_140804968 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804978 = wglGetProcAddress("glUniform3i64ARB");
  if ((_DAT_140804978 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804988 = wglGetProcAddress("glUniform3i64vARB");
  if ((_DAT_140804988 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408049a8 = wglGetProcAddress("glUniform3ui64ARB");
  if ((_DAT_1408049a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408049c0 = wglGetProcAddress("glUniform3ui64vARB");
  if ((_DAT_1408049c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408049e0 = wglGetProcAddress("glUniform4i64ARB");
  if ((_DAT_1408049e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408049f8 = wglGetProcAddress("glUniform4i64vARB");
  if ((_DAT_1408049f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a08 = wglGetProcAddress("glUniform4ui64ARB");
  if ((_DAT_140804a08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804a28 = wglGetProcAddress("glUniform4ui64vARB");
  if ((_DAT_140804a28 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a7a60  FUN_1400a7a60  size=1038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1038 bytes, 270 instrs, 64 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquation, glColorSubTable, glColorTable,
   glColorTableParameterfv, glColorTableParameteriv, glConvolutionFilter1D; text: "glBlendEquation"
   "glColorSubTable" "glColorTable" "glColorTableParameterfv" "glColorTableParameteriv"
   "glConvolutionFilter1D"; callers: 1, callees: 0 */

undefined1 FUN_1400a7a60(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_140801b88 = wglGetProcAddress("glBlendEquation");
  bVar2 = DAT_140801b88 == (PROC)0x0;
  _DAT_140804a48 = wglGetProcAddress("glColorSubTable");
  if ((_DAT_140804a48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a60 = wglGetProcAddress("glColorTable");
  if ((_DAT_140804a60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804a68 = wglGetProcAddress("glColorTableParameterfv");
  if ((_DAT_140804a68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804a88 = wglGetProcAddress("glColorTableParameteriv");
  if ((_DAT_140804a88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804a98 = wglGetProcAddress("glConvolutionFilter1D");
  if ((_DAT_140804a98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ab8 = wglGetProcAddress("glConvolutionFilter2D");
  if ((_DAT_140804ab8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ad8 = wglGetProcAddress("glConvolutionParameterf");
  if ((_DAT_140804ad8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804af8 = wglGetProcAddress("glConvolutionParameterfv");
  if ((_DAT_140804af8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b08 = wglGetProcAddress("glConvolutionParameteri");
  if ((_DAT_140804b08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b18 = wglGetProcAddress("glConvolutionParameteriv");
  if ((_DAT_140804b18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b40 = wglGetProcAddress("glCopyColorSubTable");
  if ((_DAT_140804b40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b58 = wglGetProcAddress("glCopyColorTable");
  if ((_DAT_140804b58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804b68 = wglGetProcAddress("glCopyConvolutionFilter1D");
  if ((_DAT_140804b68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b78 = wglGetProcAddress("glCopyConvolutionFilter2D");
  if ((_DAT_140804b78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ba0 = wglGetProcAddress("glGetColorTable");
  if ((_DAT_140804ba0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804bc0 = wglGetProcAddress("glGetColorTableParameterfv");
  if ((_DAT_140804bc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804bc8 = wglGetProcAddress("glGetColorTableParameteriv");
  if ((_DAT_140804bc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804be0 = wglGetProcAddress("glGetConvolutionFilter");
  if ((_DAT_140804be0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c08 = wglGetProcAddress("glGetConvolutionParameterfv");
  if ((_DAT_140804c08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c20 = wglGetProcAddress("glGetConvolutionParameteriv");
  if ((_DAT_140804c20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c30 = wglGetProcAddress("glGetHistogram");
  if ((_DAT_140804c30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c50 = wglGetProcAddress("glGetHistogramParameterfv");
  if ((_DAT_140804c50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c60 = wglGetProcAddress("glGetHistogramParameteriv");
  if ((_DAT_140804c60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804c88 = wglGetProcAddress("glGetMinmax");
  if ((_DAT_140804c88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804c90 = wglGetProcAddress("glGetMinmaxParameterfv");
  if ((_DAT_140804c90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ca8 = wglGetProcAddress("glGetMinmaxParameteriv");
  if ((_DAT_140804ca8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804cd0 = wglGetProcAddress("glGetSeparableFilter");
  if ((_DAT_140804cd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ce0 = wglGetProcAddress("glHistogram");
  if ((_DAT_140804ce0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804cf8 = wglGetProcAddress("glMinmax");
  if ((_DAT_140804cf8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d10 = wglGetProcAddress("glResetHistogram");
  if ((_DAT_140804d10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804d28 = wglGetProcAddress("glResetMinmax");
  if ((_DAT_140804d28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804d50 = wglGetProcAddress("glSeparableFilter2D");
  if ((_DAT_140804d50 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a7e70  FUN_1400a7e70  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysIndirectCountARB, glMultiDrawElementsIndirectCountARB;
   text: "glMultiDrawArraysIndirectCountARB" "glMultiDrawElementsIndirectCountARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400a7e70(void)

{
  bool bVar1;
  
  _DAT_140804d58 = wglGetProcAddress("glMultiDrawArraysIndirectCountARB");
  bVar1 = _DAT_140804d58 == (PROC)0x0;
  _DAT_140804d78 = wglGetProcAddress("glMultiDrawElementsIndirectCountARB");
  if ((_DAT_140804d78 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a7ec0  FUN_1400a7ec0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysInstancedARB, glDrawElementsInstancedARB,
   glVertexAttribDivisorARB; text: "glDrawArraysInstancedARB" "glDrawElementsInstancedARB"
   "glVertexAttribDivisorARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a7ec0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804d90 = wglGetProcAddress("glDrawArraysInstancedARB");
  bVar2 = _DAT_140804d90 == (PROC)0x0;
  _DAT_140804da8 = wglGetProcAddress("glDrawElementsInstancedARB");
  if ((_DAT_140804da8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804dc0 = wglGetProcAddress("glVertexAttribDivisorARB");
  if ((_DAT_140804dc0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a7f30  FUN_1400a7f30  size=35 */

/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetInternalformativ; text: "glGetInternalformativ"; callers: 1,
   callees: 0 */

bool FUN_1400a7f30(void)

{
  DAT_140804de0 = wglGetProcAddress("glGetInternalformativ");
  return DAT_140804de0 == (PROC)0x0;
}



/* 1400a7f60  FUN_1400a7f60  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetInternalformati64v; text: "glGetInternalformati64v"; callers: 1,
   callees: 0 */

bool FUN_1400a7f60(void)

{
  _DAT_140804df8 = wglGetProcAddress("glGetInternalformati64v");
  return _DAT_140804df8 == (PROC)0x0;
}



/* 1400a7f90  FUN_1400a7f90  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glInvalidateBufferData, glInvalidateBufferSubData,
   glInvalidateFramebuffer, glInvalidateSubFramebuffer, glInvalidateTexImage,
   glInvalidateTexSubImage; text: "glInvalidateBufferData" "glInvalidateBufferSubData"
   "glInvalidateFramebuffer" "glInvalidateSubFramebuffer" "glInvalidateTexImage"
   "glInvalidateTexSubImage"; callers: 1, callees: 0 */

undefined1 FUN_1400a7f90(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804e10 = wglGetProcAddress("glInvalidateBufferData");
  bVar2 = _DAT_140804e10 == (PROC)0x0;
  _DAT_140804e28 = wglGetProcAddress("glInvalidateBufferSubData");
  if ((_DAT_140804e28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804e40 = wglGetProcAddress("glInvalidateFramebuffer");
  if ((_DAT_140804e40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e50 = wglGetProcAddress("glInvalidateSubFramebuffer");
  if ((_DAT_140804e50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140804e68 = wglGetProcAddress("glInvalidateTexImage");
  if ((DAT_140804e68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804e80 = wglGetProcAddress("glInvalidateTexSubImage");
  if ((_DAT_140804e80 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a8060  FUN_1400a8060  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFlushMappedBufferRange, glMapBufferRange; text:
   "glFlushMappedBufferRange" "glMapBufferRange"; callers: 2, callees: 0 */

undefined1 FUN_1400a8060(void)

{
  bool bVar1;
  
  _DAT_140804ea8 = wglGetProcAddress("glFlushMappedBufferRange");
  bVar1 = _DAT_140804ea8 == (PROC)0x0;
  DAT_140804ec0 = wglGetProcAddress("glMapBufferRange");
  if ((DAT_140804ec0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a80b0  FUN_1400a80b0  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCurrentPaletteMatrixARB, glMatrixIndexPointerARB,
   glMatrixIndexubvARB, glMatrixIndexuivARB, glMatrixIndexusvARB; text: "glCurrentPaletteMatrixARB"
   "glMatrixIndexPointerARB" "glMatrixIndexubvARB" "glMatrixIndexuivARB" "glMatrixIndexusvARB";
   callers: 1, callees: 0 */

undefined1 FUN_1400a80b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804ee0 = wglGetProcAddress("glCurrentPaletteMatrixARB");
  bVar2 = _DAT_140804ee0 == (PROC)0x0;
  _DAT_140804ef8 = wglGetProcAddress("glMatrixIndexPointerARB");
  if ((_DAT_140804ef8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f10 = wglGetProcAddress("glMatrixIndexubvARB");
  if ((_DAT_140804f10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804f28 = wglGetProcAddress("glMatrixIndexuivARB");
  if ((_DAT_140804f28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f38 = wglGetProcAddress("glMatrixIndexusvARB");
  if ((_DAT_140804f38 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a8160  FUN_1400a8160  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindBuffersBase, glBindBuffersRange, glBindImageTextures,
   glBindSamplers, glBindTextures, glBindVertexBuffers; text: "glBindBuffersBase"
   "glBindBuffersRange" "glBindImageTextures" "glBindSamplers" "glBindTextures"
   "glBindVertexBuffers"; callers: 1, callees: 0 */

undefined1 FUN_1400a8160(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804f58 = wglGetProcAddress("glBindBuffersBase");
  bVar2 = _DAT_140804f58 == (PROC)0x0;
  _DAT_140804f60 = wglGetProcAddress("glBindBuffersRange");
  if ((_DAT_140804f60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804f78 = wglGetProcAddress("glBindImageTextures");
  if ((_DAT_140804f78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804fa0 = wglGetProcAddress("glBindSamplers");
  if ((_DAT_140804fa0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804fb0 = wglGetProcAddress("glBindTextures");
  if ((_DAT_140804fb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804fd0 = wglGetProcAddress("glBindVertexBuffers");
  if ((_DAT_140804fd0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a8230  FUN_1400a8230  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysIndirect, glMultiDrawElementsIndirect; text:
   "glMultiDrawArraysIndirect" "glMultiDrawElementsIndirect"; callers: 1, callees: 0 */

undefined1 FUN_1400a8230(void)

{
  bool bVar1;
  
  _DAT_140804ff0 = wglGetProcAddress("glMultiDrawArraysIndirect");
  bVar1 = _DAT_140804ff0 == (PROC)0x0;
  _DAT_140805000 = wglGetProcAddress("glMultiDrawElementsIndirect");
  if ((_DAT_140805000 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a8280  FUN_1400a8280  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSampleCoverageARB; text: "glSampleCoverageARB"; callers: 1, callees:
   0 */

bool FUN_1400a8280(void)

{
  _DAT_140805020 = wglGetProcAddress("glSampleCoverageARB");
  return _DAT_140805020 == (PROC)0x0;
}



/* 1400a82b0  FUN_1400a82b0  size=1069 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1069 bytes, 278 instrs, 66 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveTextureARB, glClientActiveTextureARB, glMultiTexCoord1dARB,
   glMultiTexCoord1dvARB, glMultiTexCoord1fARB, glMultiTexCoord1fvARB; text: "glActiveTextureARB"
   "glClientActiveTextureARB" "glMultiTexCoord1dARB" "glMultiTexCoord1dvARB" "glMultiTexCoord1fARB"
   "glMultiTexCoord1fvARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a82b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805030 = wglGetProcAddress("glActiveTextureARB");
  bVar2 = _DAT_140805030 == (PROC)0x0;
  _DAT_140805048 = wglGetProcAddress("glClientActiveTextureARB");
  if ((_DAT_140805048 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805070 = wglGetProcAddress("glMultiTexCoord1dARB");
  if ((_DAT_140805070 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805078 = wglGetProcAddress("glMultiTexCoord1dvARB");
  if ((_DAT_140805078 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050a0 = wglGetProcAddress("glMultiTexCoord1fARB");
  if ((_DAT_1408050a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408050b8 = wglGetProcAddress("glMultiTexCoord1fvARB");
  if ((_DAT_1408050b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050c0 = wglGetProcAddress("glMultiTexCoord1iARB");
  if ((_DAT_1408050c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408050e0 = wglGetProcAddress("glMultiTexCoord1ivARB");
  if ((_DAT_1408050e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408050f0 = wglGetProcAddress("glMultiTexCoord1sARB");
  if ((_DAT_1408050f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805118 = wglGetProcAddress("glMultiTexCoord1svARB");
  if ((_DAT_140805118 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805138 = wglGetProcAddress("glMultiTexCoord2dARB");
  if ((_DAT_140805138 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805140 = wglGetProcAddress("glMultiTexCoord2dvARB");
  if ((_DAT_140805140 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805158 = wglGetProcAddress("glMultiTexCoord2fARB");
  if ((_DAT_140805158 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805180 = wglGetProcAddress("glMultiTexCoord2fvARB");
  if ((_DAT_140805180 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805198 = wglGetProcAddress("glMultiTexCoord2iARB");
  if ((_DAT_140805198 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408051b0 = wglGetProcAddress("glMultiTexCoord2ivARB");
  if ((_DAT_1408051b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408051c0 = wglGetProcAddress("glMultiTexCoord2sARB");
  if ((_DAT_1408051c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408051d0 = wglGetProcAddress("glMultiTexCoord2svARB");
  if ((_DAT_1408051d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408051f0 = wglGetProcAddress("glMultiTexCoord3dARB");
  if ((_DAT_1408051f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805208 = wglGetProcAddress("glMultiTexCoord3dvARB");
  if ((_DAT_140805208 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805220 = wglGetProcAddress("glMultiTexCoord3fARB");
  if ((_DAT_140805220 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805240 = wglGetProcAddress("glMultiTexCoord3fvARB");
  if ((_DAT_140805240 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805260 = wglGetProcAddress("glMultiTexCoord3iARB");
  if ((_DAT_140805260 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805278 = wglGetProcAddress("glMultiTexCoord3ivARB");
  if ((_DAT_140805278 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805280 = wglGetProcAddress("glMultiTexCoord3sARB");
  if ((_DAT_140805280 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408052a8 = wglGetProcAddress("glMultiTexCoord3svARB");
  if ((_DAT_1408052a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052c0 = wglGetProcAddress("glMultiTexCoord4dARB");
  if ((_DAT_1408052c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408052e0 = wglGetProcAddress("glMultiTexCoord4dvARB");
  if ((_DAT_1408052e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408052e8 = wglGetProcAddress("glMultiTexCoord4fARB");
  if ((_DAT_1408052e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805308 = wglGetProcAddress("glMultiTexCoord4fvARB");
  if ((_DAT_140805308 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805328 = wglGetProcAddress("glMultiTexCoord4iARB");
  if ((_DAT_140805328 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805338 = wglGetProcAddress("glMultiTexCoord4ivARB");
  if ((_DAT_140805338 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805348 = wglGetProcAddress("glMultiTexCoord4sARB");
  if ((_DAT_140805348 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805370 = wglGetProcAddress("glMultiTexCoord4svARB");
  if ((_DAT_140805370 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a86e0  FUN_1400a86e0  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginQueryARB, glDeleteQueriesARB, glEndQueryARB, glGenQueriesARB,
   glGetQueryObjectivARB, glGetQueryObjectuivARB; text: "glBeginQueryARB" "glDeleteQueriesARB"
   "glEndQueryARB" "glGenQueriesARB" "glGetQueryObjectivARB" "glGetQueryObjectuivARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400a86e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140805380 = wglGetProcAddress("glBeginQueryARB");
  bVar2 = _DAT_140805380 == (PROC)0x0;
  _DAT_1408053a0 = wglGetProcAddress("glDeleteQueriesARB");
  if ((_DAT_1408053a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408053b8 = wglGetProcAddress("glEndQueryARB");
  if ((_DAT_1408053b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408053c0 = wglGetProcAddress("glGenQueriesARB");
  if ((_DAT_1408053c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408053d8 = wglGetProcAddress("glGetQueryObjectivARB");
  if ((_DAT_1408053d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408053f0 = wglGetProcAddress("glGetQueryObjectuivARB");
  if ((_DAT_1408053f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805400 = wglGetProcAddress("glGetQueryivARB");
  if ((_DAT_140805400 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805408 = wglGetProcAddress("glIsQueryARB");
  if ((_DAT_140805408 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a87f0  FUN_1400a87f0  size=35 */

/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMaxShaderCompilerThreadsARB; text: "glMaxShaderCompilerThreadsARB";
   callers: 1, callees: 0 */

bool FUN_1400a87f0(void)

{
  DAT_140805420 = wglGetProcAddress("glMaxShaderCompilerThreadsARB");
  return DAT_140805420 == (PROC)0x0;
}



/* 1400a8820  FUN_1400a8820  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPointParameterfARB, glPointParameterfvARB; text:
   "glPointParameterfARB" "glPointParameterfvARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a8820(void)

{
  bool bVar1;
  
  _DAT_140805438 = wglGetProcAddress("glPointParameterfARB");
  bVar1 = _DAT_140805438 == (PROC)0x0;
  _DAT_140805440 = wglGetProcAddress("glPointParameterfvARB");
  if ((_DAT_140805440 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a8870  FUN_1400a8870  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetProgramInterfaceiv, glGetProgramResourceIndex,
   glGetProgramResourceLocation, glGetProgramResourceLocationIndex, glGetProgramResourceName,
   glGetProgramResourceiv; text: "glGetProgramInterfaceiv" "glGetProgramResourceIndex"
   "glGetProgramResourceLocation" "glGetProgramResourceLocationIndex" "glGetProgramResourceName"
   "glGetProgramResourceiv"; callers: 1, callees: 0 */

undefined1 FUN_1400a8870(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_140805450 = wglGetProcAddress("glGetProgramInterfaceiv");
  bVar2 = DAT_140805450 == (PROC)0x0;
  _DAT_140805460 = wglGetProcAddress("glGetProgramResourceIndex");
  if ((_DAT_140805460 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805480 = wglGetProcAddress("glGetProgramResourceLocation");
  if ((_DAT_140805480 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805490 = wglGetProcAddress("glGetProgramResourceLocationIndex");
  if ((_DAT_140805490 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140805498 = wglGetProcAddress("glGetProgramResourceName");
  if ((DAT_140805498 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408054b0 = wglGetProcAddress("glGetProgramResourceiv");
  if ((DAT_1408054b0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a8940  FUN_1400a8940  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProvokingVertex; text: "glProvokingVertex"; callers: 2, callees: 0 */

bool FUN_1400a8940(void)

{
  _DAT_1408054c0 = wglGetProcAddress("glProvokingVertex");
  return _DAT_1408054c0 == (PROC)0x0;
}



/* 1400a8970  FUN_1400a8970  size=635 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 635 bytes, 166 instrs, 38 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetGraphicsResetStatusARB, glGetnColorTableARB,
   glGetnCompressedTexImageARB, glGetnConvolutionFilterARB, glGetnHistogramARB, glGetnMapdvARB;
   text: "glGetGraphicsResetStatusARB" "glGetnColorTableARB" "glGetnCompressedTexImageARB"
   "glGetnConvolutionFilterARB" "glGetnHistogramARB" "glGetnMapdvARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a8970(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408054d0 = wglGetProcAddress("glGetGraphicsResetStatusARB");
  bVar2 = _DAT_1408054d0 == (PROC)0x0;
  _DAT_1408054e0 = wglGetProcAddress("glGetnColorTableARB");
  if ((_DAT_1408054e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408054f0 = wglGetProcAddress("glGetnCompressedTexImageARB");
  if ((_DAT_1408054f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805510 = wglGetProcAddress("glGetnConvolutionFilterARB");
  if ((_DAT_140805510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805518 = wglGetProcAddress("glGetnHistogramARB");
  if ((_DAT_140805518 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805528 = wglGetProcAddress("glGetnMapdvARB");
  if ((_DAT_140805528 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805538 = wglGetProcAddress("glGetnMapfvARB");
  if ((_DAT_140805538 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805558 = wglGetProcAddress("glGetnMapivARB");
  if ((_DAT_140805558 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805560 = wglGetProcAddress("glGetnMinmaxARB");
  if ((_DAT_140805560 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805578 = wglGetProcAddress("glGetnPixelMapfvARB");
  if ((_DAT_140805578 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805588 = wglGetProcAddress("glGetnPixelMapuivARB");
  if ((_DAT_140805588 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805598 = wglGetProcAddress("glGetnPixelMapusvARB");
  if ((_DAT_140805598 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408055a8 = wglGetProcAddress("glGetnPolygonStippleARB");
  if ((_DAT_1408055a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408055c0 = wglGetProcAddress("glGetnSeparableFilterARB");
  if ((_DAT_1408055c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408055c8 = wglGetProcAddress("glGetnTexImageARB");
  if ((_DAT_1408055c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408055e0 = wglGetProcAddress("glGetnUniformdvARB");
  if ((_DAT_1408055e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408055f8 = wglGetProcAddress("glGetnUniformfvARB");
  if ((_DAT_1408055f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805600 = wglGetProcAddress("glGetnUniformivARB");
  if ((_DAT_140805600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140805620 = wglGetProcAddress("glGetnUniformuivARB");
  if ((_DAT_140805620 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140805628 = wglGetProcAddress("glReadnPixelsARB");
  if ((_DAT_140805628 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a8bf0  FUN_1400a8bf0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferSampleLocationsfvARB,
   glNamedFramebufferSampleLocationsfvARB; text: "glFramebufferSampleLocationsfvARB"
   "glNamedFramebufferSampleLocationsfvARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a8bf0(void)

{
  bool bVar1;
  
  _DAT_140800478 = wglGetProcAddress("glFramebufferSampleLocationsfvARB");
  bVar1 = _DAT_140800478 == (PROC)0x0;
  _DAT_140800488 = wglGetProcAddress("glNamedFramebufferSampleLocationsfvARB");
  if ((_DAT_140800488 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a8c40  FUN_1400a8c40  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMinSampleShadingARB; text: "glMinSampleShadingARB"; callers: 1,
   callees: 0 */

bool FUN_1400a8c40(void)

{
  _DAT_140800498 = wglGetProcAddress("glMinSampleShadingARB");
  return _DAT_140800498 == (PROC)0x0;
}



/* 1400a8c70  FUN_1400a8c70  size=449 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 449 bytes, 118 instrs, 26 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindSampler, glDeleteSamplers, glGenSamplers,
   glGetSamplerParameterIiv, glGetSamplerParameterIuiv, glGetSamplerParameterfv; text:
   "glBindSampler" "glDeleteSamplers" "glGenSamplers" "glGetSamplerParameterIiv"
   "glGetSamplerParameterIuiv" "glGetSamplerParameterfv"; callers: 1, callees: 0 */

undefined1 FUN_1400a8c70(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408004b0 = wglGetProcAddress("glBindSampler");
  bVar2 = _DAT_1408004b0 == (PROC)0x0;
  _DAT_1408004c8 = wglGetProcAddress("glDeleteSamplers");
  if ((_DAT_1408004c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408004d8 = wglGetProcAddress("glGenSamplers");
  if ((_DAT_1408004d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408004e0 = wglGetProcAddress("glGetSamplerParameterIiv");
  if ((_DAT_1408004e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408004f0 = wglGetProcAddress("glGetSamplerParameterIuiv");
  if ((_DAT_1408004f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800510 = wglGetProcAddress("glGetSamplerParameterfv");
  if ((_DAT_140800510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800520 = wglGetProcAddress("glGetSamplerParameteriv");
  if ((_DAT_140800520 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800530 = wglGetProcAddress("glIsSampler");
  if ((_DAT_140800530 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800540 = wglGetProcAddress("glSamplerParameterIiv");
  if ((_DAT_140800540 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800548 = wglGetProcAddress("glSamplerParameterIuiv");
  if ((_DAT_140800548 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800568 = wglGetProcAddress("glSamplerParameterf");
  if ((_DAT_140800568 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800578 = wglGetProcAddress("glSamplerParameterfv");
  if ((_DAT_140800578 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800588 = wglGetProcAddress("glSamplerParameteri");
  if ((_DAT_140800588 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800598 = wglGetProcAddress("glSamplerParameteriv");
  if ((_DAT_140800598 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a8e40  FUN_1400a8e40  size=1875 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1875 bytes, 486 instrs, 118 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveShaderProgram, glBindProgramPipeline, glCreateShaderProgramv,
   glDeleteProgramPipelines, glGenProgramPipelines, glGetProgramPipelineInfoLog; text:
   "glActiveShaderProgram" "glBindProgramPipeline" "glCreateShaderProgramv"
   "glDeleteProgramPipelines" "glGenProgramPipelines" "glGetProgramPipelineInfoLog"; callers: 1,
   callees: 0 */

undefined1 FUN_1400a8e40(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408005a8 = wglGetProcAddress("glActiveShaderProgram");
  bVar2 = _DAT_1408005a8 == (PROC)0x0;
  _DAT_1408005c0 = wglGetProcAddress("glBindProgramPipeline");
  if ((_DAT_1408005c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005c8 = wglGetProcAddress("glCreateShaderProgramv");
  if ((_DAT_1408005c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408005d8 = wglGetProcAddress("glDeleteProgramPipelines");
  if ((_DAT_1408005d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408005e8 = wglGetProcAddress("glGenProgramPipelines");
  if ((_DAT_1408005e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800600 = wglGetProcAddress("glGetProgramPipelineInfoLog");
  if ((_DAT_140800600 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800610 = wglGetProcAddress("glGetProgramPipelineiv");
  if ((_DAT_140800610 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800628 = wglGetProcAddress("glIsProgramPipeline");
  if ((_DAT_140800628 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800638 = wglGetProcAddress("glProgramUniform1d");
  if ((_DAT_140800638 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800648 = wglGetProcAddress("glProgramUniform1dv");
  if ((_DAT_140800648 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800650 = wglGetProcAddress("glProgramUniform1f");
  if ((_DAT_140800650 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800668 = wglGetProcAddress("glProgramUniform1fv");
  if ((_DAT_140800668 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800670 = wglGetProcAddress("glProgramUniform1i");
  if ((_DAT_140800670 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800690 = wglGetProcAddress("glProgramUniform1iv");
  if ((_DAT_140800690 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800698 = wglGetProcAddress("glProgramUniform1ui");
  if ((_DAT_140800698 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408006a8 = wglGetProcAddress("glProgramUniform1uiv");
  if ((_DAT_1408006a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408006c0 = wglGetProcAddress("glProgramUniform2d");
  if ((_DAT_1408006c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408006c8 = wglGetProcAddress("glProgramUniform2dv");
  if ((_DAT_1408006c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408006d8 = wglGetProcAddress("glProgramUniform2f");
  if ((_DAT_1408006d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408006e8 = wglGetProcAddress("glProgramUniform2fv");
  if ((_DAT_1408006e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408006f8 = wglGetProcAddress("glProgramUniform2i");
  if ((_DAT_1408006f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800708 = wglGetProcAddress("glProgramUniform2iv");
  if ((_DAT_140800708 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800720 = wglGetProcAddress("glProgramUniform2ui");
  if ((_DAT_140800720 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800730 = wglGetProcAddress("glProgramUniform2uiv");
  if ((_DAT_140800730 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800748 = wglGetProcAddress("glProgramUniform3d");
  if ((_DAT_140800748 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800758 = wglGetProcAddress("glProgramUniform3dv");
  if ((_DAT_140800758 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800768 = wglGetProcAddress("glProgramUniform3f");
  if ((_DAT_140800768 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800778 = wglGetProcAddress("glProgramUniform3fv");
  if ((_DAT_140800778 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800780 = wglGetProcAddress("glProgramUniform3i");
  if ((_DAT_140800780 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800790 = wglGetProcAddress("glProgramUniform3iv");
  if ((_DAT_140800790 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408007b0 = wglGetProcAddress("glProgramUniform3ui");
  if ((_DAT_1408007b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408007c0 = wglGetProcAddress("glProgramUniform3uiv");
  if ((_DAT_1408007c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408007d0 = wglGetProcAddress("glProgramUniform4d");
  if ((_DAT_1408007d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408007e0 = wglGetProcAddress("glProgramUniform4dv");
  if ((_DAT_1408007e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408007f0 = wglGetProcAddress("glProgramUniform4f");
  if ((_DAT_1408007f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800800 = wglGetProcAddress("glProgramUniform4fv");
  if ((_DAT_140800800 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800810 = wglGetProcAddress("glProgramUniform4i");
  if ((_DAT_140800810 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800818 = wglGetProcAddress("glProgramUniform4iv");
  if ((_DAT_140800818 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800838 = wglGetProcAddress("glProgramUniform4ui");
  if ((_DAT_140800838 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800848 = wglGetProcAddress("glProgramUniform4uiv");
  if ((_DAT_140800848 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800850 = wglGetProcAddress("glProgramUniformMatrix2dv");
  if ((_DAT_140800850 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800868 = wglGetProcAddress("glProgramUniformMatrix2fv");
  if ((_DAT_140800868 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800870 = wglGetProcAddress("glProgramUniformMatrix2x3dv");
  if ((_DAT_140800870 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800888 = wglGetProcAddress("glProgramUniformMatrix2x3fv");
  if ((_DAT_140800888 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800890 = wglGetProcAddress("glProgramUniformMatrix2x4dv");
  if ((_DAT_140800890 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408008a8 = wglGetProcAddress("glProgramUniformMatrix2x4fv");
  if ((_DAT_1408008a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408008c0 = wglGetProcAddress("glProgramUniformMatrix3dv");
  if ((_DAT_1408008c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408008c8 = wglGetProcAddress("glProgramUniformMatrix3fv");
  if ((_DAT_1408008c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408008e0 = wglGetProcAddress("glProgramUniformMatrix3x2dv");
  if ((_DAT_1408008e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408008f0 = wglGetProcAddress("glProgramUniformMatrix3x2fv");
  if ((_DAT_1408008f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800900 = wglGetProcAddress("glProgramUniformMatrix3x4dv");
  if ((_DAT_140800900 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800908 = wglGetProcAddress("glProgramUniformMatrix3x4fv");
  if ((_DAT_140800908 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800920 = wglGetProcAddress("glProgramUniformMatrix4dv");
  if ((_DAT_140800920 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800930 = wglGetProcAddress("glProgramUniformMatrix4fv");
  if ((_DAT_140800930 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800940 = wglGetProcAddress("glProgramUniformMatrix4x2dv");
  if ((_DAT_140800940 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800950 = wglGetProcAddress("glProgramUniformMatrix4x2fv");
  if ((_DAT_140800950 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800960 = wglGetProcAddress("glProgramUniformMatrix4x3dv");
  if ((_DAT_140800960 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800970 = wglGetProcAddress("glProgramUniformMatrix4x3fv");
  if ((_DAT_140800970 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800980 = wglGetProcAddress("glUseProgramStages");
  if ((_DAT_140800980 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800990 = wglGetProcAddress("glValidateProgramPipeline");
  if ((_DAT_140800990 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a95a0  FUN_1400a95a0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetActiveAtomicCounterBufferiv; text:
   "glGetActiveAtomicCounterBufferiv"; callers: 1, callees: 0 */

bool FUN_1400a95a0(void)

{
  _DAT_1408009a8 = wglGetProcAddress("glGetActiveAtomicCounterBufferiv");
  return _DAT_1408009a8 == (PROC)0x0;
}



/* 1400a95d0  FUN_1400a95d0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindImageTexture, glMemoryBarrier; text: "glBindImageTexture"
   "glMemoryBarrier"; callers: 1, callees: 0 */

undefined1 FUN_1400a95d0(void)

{
  bool bVar1;
  
  _DAT_1408009b8 = wglGetProcAddress("glBindImageTexture");
  bVar1 = _DAT_1408009b8 == (PROC)0x0;
  _DAT_1408009c8 = wglGetProcAddress("glMemoryBarrier");
  if ((_DAT_1408009c8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9620  FUN_1400a9620  size=1224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1224 bytes, 318 instrs, 76 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAttachObjectARB, glCompileShaderARB, glCreateProgramObjectARB,
   glCreateShaderObjectARB, glDeleteObjectARB, glDetachObjectARB; text: "glAttachObjectARB"
   "glCompileShaderARB" "glCreateProgramObjectARB" "glCreateShaderObjectARB" "glDeleteObjectARB"
   "glDetachObjectARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a9620(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408009e0 = wglGetProcAddress("glAttachObjectARB");
  bVar2 = _DAT_1408009e0 == (PROC)0x0;
  _DAT_1408009f0 = wglGetProcAddress("glCompileShaderARB");
  if ((_DAT_1408009f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408009f8 = wglGetProcAddress("glCreateProgramObjectARB");
  if ((_DAT_1408009f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a08 = wglGetProcAddress("glCreateShaderObjectARB");
  if ((_DAT_140800a08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a20 = wglGetProcAddress("glDeleteObjectARB");
  if ((_DAT_140800a20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a30 = wglGetProcAddress("glDetachObjectARB");
  if ((_DAT_140800a30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a38 = wglGetProcAddress("glGetActiveUniformARB");
  if ((_DAT_140800a38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a58 = wglGetProcAddress("glGetAttachedObjectsARB");
  if ((_DAT_140800a58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a60 = wglGetProcAddress("glGetHandleARB");
  if ((_DAT_140800a60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a70 = wglGetProcAddress("glGetInfoLogARB");
  if ((_DAT_140800a70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800a88 = wglGetProcAddress("glGetObjectParameterfvARB");
  if ((_DAT_140800a88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800a90 = wglGetProcAddress("glGetObjectParameterivARB");
  if ((_DAT_140800a90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800aa0 = wglGetProcAddress("glGetShaderSourceARB");
  if ((_DAT_140800aa0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ab8 = wglGetProcAddress("glGetUniformLocationARB");
  if ((_DAT_140800ab8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ac8 = wglGetProcAddress("glGetUniformfvARB");
  if ((_DAT_140800ac8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ae0 = wglGetProcAddress("glGetUniformivARB");
  if ((_DAT_140800ae0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ae8 = wglGetProcAddress("glLinkProgramARB");
  if ((_DAT_140800ae8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b00 = wglGetProcAddress("glShaderSourceARB");
  if ((_DAT_140800b00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b10 = wglGetProcAddress("glUniform1fARB");
  if ((_DAT_140800b10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b20 = wglGetProcAddress("glUniform1fvARB");
  if ((_DAT_140800b20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b28 = wglGetProcAddress("glUniform1iARB");
  if ((_DAT_140800b28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b38 = wglGetProcAddress("glUniform1ivARB");
  if ((_DAT_140800b38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b58 = wglGetProcAddress("glUniform2fARB");
  if ((_DAT_140800b58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b60 = wglGetProcAddress("glUniform2fvARB");
  if ((_DAT_140800b60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b78 = wglGetProcAddress("glUniform2iARB");
  if ((_DAT_140800b78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800b80 = wglGetProcAddress("glUniform2ivARB");
  if ((_DAT_140800b80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800b98 = wglGetProcAddress("glUniform3fARB");
  if ((_DAT_140800b98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ba0 = wglGetProcAddress("glUniform3fvARB");
  if ((_DAT_140800ba0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800bb0 = wglGetProcAddress("glUniform3iARB");
  if ((_DAT_140800bb0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800bc0 = wglGetProcAddress("glUniform3ivARB");
  if ((_DAT_140800bc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800bd0 = wglGetProcAddress("glUniform4fARB");
  if ((_DAT_140800bd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800be8 = wglGetProcAddress("glUniform4fvARB");
  if ((_DAT_140800be8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c00 = wglGetProcAddress("glUniform4iARB");
  if ((_DAT_140800c00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c10 = wglGetProcAddress("glUniform4ivARB");
  if ((_DAT_140800c10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c18 = wglGetProcAddress("glUniformMatrix2fvARB");
  if ((_DAT_140800c18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c28 = wglGetProcAddress("glUniformMatrix3fvARB");
  if ((_DAT_140800c28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c40 = wglGetProcAddress("glUniformMatrix4fvARB");
  if ((_DAT_140800c40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800c48 = wglGetProcAddress("glUseProgramObjectARB");
  if ((_DAT_140800c48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800c58 = wglGetProcAddress("glValidateProgramARB");
  if ((_DAT_140800c58 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9af0  FUN_1400a9af0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glShaderStorageBlockBinding; text: "glShaderStorageBlockBinding";
   callers: 1, callees: 0 */

bool FUN_1400a9af0(void)

{
  _DAT_140800c78 = wglGetProcAddress("glShaderStorageBlockBinding");
  return _DAT_140800c78 == (PROC)0x0;
}



/* 1400a9b20  FUN_1400a9b20  size=263 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 263 bytes, 70 instrs, 14 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetActiveSubroutineName, glGetActiveSubroutineUniformName,
   glGetActiveSubroutineUniformiv, glGetProgramStageiv, glGetSubroutineIndex,
   glGetSubroutineUniformLocation; text: "glGetActiveSubroutineName"
   "glGetActiveSubroutineUniformName" "glGetActiveSubroutineUniformiv" "glGetProgramStageiv"
   "glGetSubroutineIndex" "glGetSubroutineUniformLocation"; callers: 1, callees: 0 */

undefined1 FUN_1400a9b20(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800c88 = wglGetProcAddress("glGetActiveSubroutineName");
  bVar2 = _DAT_140800c88 == (PROC)0x0;
  _DAT_140800c98 = wglGetProcAddress("glGetActiveSubroutineUniformName");
  if ((_DAT_140800c98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ca0 = wglGetProcAddress("glGetActiveSubroutineUniformiv");
  if ((_DAT_140800ca0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800cb8 = wglGetProcAddress("glGetProgramStageiv");
  if ((_DAT_140800cb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800cc8 = wglGetProcAddress("glGetSubroutineIndex");
  if ((_DAT_140800cc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800cd8 = wglGetProcAddress("glGetSubroutineUniformLocation");
  if ((_DAT_140800cd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ce0 = wglGetProcAddress("glGetUniformSubroutineuiv");
  if ((_DAT_140800ce0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800cf8 = wglGetProcAddress("glUniformSubroutinesuiv");
  if ((_DAT_140800cf8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a9c30  FUN_1400a9c30  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCompileShaderIncludeARB, glDeleteNamedStringARB, glGetNamedStringARB,
   glGetNamedStringivARB, glIsNamedStringARB, glNamedStringARB; text: "glCompileShaderIncludeARB"
   "glDeleteNamedStringARB" "glGetNamedStringARB" "glGetNamedStringivARB" "glIsNamedStringARB"
   "glNamedStringARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a9c30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800d10 = wglGetProcAddress("glCompileShaderIncludeARB");
  bVar2 = _DAT_140800d10 == (PROC)0x0;
  _DAT_140800d20 = wglGetProcAddress("glDeleteNamedStringARB");
  if ((_DAT_140800d20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d28 = wglGetProcAddress("glGetNamedStringARB");
  if ((_DAT_140800d28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d40 = wglGetProcAddress("glGetNamedStringivARB");
  if ((_DAT_140800d40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800d50 = wglGetProcAddress("glIsNamedStringARB");
  if ((_DAT_140800d50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800d58 = wglGetProcAddress("glNamedStringARB");
  if ((_DAT_140800d58 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400a9d00  FUN_1400a9d00  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBufferPageCommitmentARB; text: "glBufferPageCommitmentARB"; callers:
   1, callees: 0 */

bool FUN_1400a9d00(void)

{
  _DAT_140800d68 = wglGetProcAddress("glBufferPageCommitmentARB");
  return _DAT_140800d68 == (PROC)0x0;
}



/* 1400a9d30  FUN_1400a9d30  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexPageCommitmentARB, glTexturePageCommitmentEXT; text:
   "glTexPageCommitmentARB" "glTexturePageCommitmentEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400a9d30(void)

{
  bool bVar1;
  
  _DAT_140800d80 = wglGetProcAddress("glTexPageCommitmentARB");
  bVar1 = _DAT_140800d80 == (PROC)0x0;
  _DAT_140800d90 = wglGetProcAddress("glTexturePageCommitmentEXT");
  if ((_DAT_140800d90 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9d80  FUN_1400a9d80  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClientWaitSync, glDeleteSync, glFenceSync, glGetInteger64v,
   glGetSynciv, glIsSync; text: "glClientWaitSync" "glDeleteSync" "glFenceSync" "glGetInteger64v"
   "glGetSynciv" "glIsSync"; callers: 2, callees: 0 */

undefined1 FUN_1400a9d80(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_140800da0 = wglGetProcAddress("glClientWaitSync");
  bVar2 = DAT_140800da0 == (PROC)0x0;
  DAT_140800db8 = wglGetProcAddress("glDeleteSync");
  if ((DAT_140800db8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140800dc0 = wglGetProcAddress("glFenceSync");
  if ((DAT_140800dc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800dd8 = wglGetProcAddress("glGetInteger64v");
  if ((_DAT_140800dd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800de8 = wglGetProcAddress("glGetSynciv");
  if ((_DAT_140800de8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800df0 = wglGetProcAddress("glIsSync");
  if ((_DAT_140800df0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800e08 = wglGetProcAddress("glWaitSync");
  if ((_DAT_140800e08 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9e70  FUN_1400a9e70  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPatchParameterfv, glPatchParameteri; text: "glPatchParameterfv"
   "glPatchParameteri"; callers: 1, callees: 0 */

undefined1 FUN_1400a9e70(void)

{
  bool bVar1;
  
  _DAT_140800e18 = wglGetProcAddress("glPatchParameterfv");
  bVar1 = _DAT_140800e18 == (PROC)0x0;
  _DAT_140800e28 = wglGetProcAddress("glPatchParameteri");
  if ((_DAT_140800e28 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9ec0  FUN_1400a9ec0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTextureBarrier; text: "glTextureBarrier"; callers: 1, callees: 0 */

bool FUN_1400a9ec0(void)

{
  _DAT_140800e38 = wglGetProcAddress("glTextureBarrier");
  return _DAT_140800e38 == (PROC)0x0;
}



/* 1400a9ef0  FUN_1400a9ef0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexBufferARB; text: "glTexBufferARB"; callers: 1, callees: 0 */

bool FUN_1400a9ef0(void)

{
  _DAT_140800e48 = wglGetProcAddress("glTexBufferARB");
  return _DAT_140800e48 == (PROC)0x0;
}



/* 1400a9f20  FUN_1400a9f20  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexBufferRange, glTextureBufferRangeEXT; text: "glTexBufferRange"
   "glTextureBufferRangeEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400a9f20(void)

{
  bool bVar1;
  
  _DAT_140800e60 = wglGetProcAddress("glTexBufferRange");
  bVar1 = _DAT_140800e60 == (PROC)0x0;
  _DAT_140800e70 = wglGetProcAddress("glTextureBufferRangeEXT");
  if ((_DAT_140800e70 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400a9f70  FUN_1400a9f70  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCompressedTexImage1DARB, glCompressedTexImage2DARB,
   glCompressedTexImage3DARB, glCompressedTexSubImage1DARB, glCompressedTexSubImage2DARB,
   glCompressedTexSubImage3DARB; text: "glCompressedTexImage1DARB" "glCompressedTexImage2DARB"
   "glCompressedTexImage3DARB" "glCompressedTexSubImage1DARB" "glCompressedTexSubImage2DARB"
   "glCompressedTexSubImage3DARB"; callers: 1, callees: 0 */

undefined1 FUN_1400a9f70(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800e88 = wglGetProcAddress("glCompressedTexImage1DARB");
  bVar2 = _DAT_140800e88 == (PROC)0x0;
  _DAT_140800e90 = wglGetProcAddress("glCompressedTexImage2DARB");
  if ((_DAT_140800e90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ea8 = wglGetProcAddress("glCompressedTexImage3DARB");
  if ((_DAT_140800ea8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800eb0 = wglGetProcAddress("glCompressedTexSubImage1DARB");
  if ((_DAT_140800eb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ec0 = wglGetProcAddress("glCompressedTexSubImage2DARB");
  if ((_DAT_140800ec0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800ed0 = wglGetProcAddress("glCompressedTexSubImage3DARB");
  if ((_DAT_140800ed0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800ee0 = wglGetProcAddress("glGetCompressedTexImageARB");
  if ((_DAT_140800ee0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aa060  FUN_1400aa060  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetMultisamplefv, glSampleMaski, glTexImage2DMultisample,
   glTexImage3DMultisample; text: "glGetMultisamplefv" "glSampleMaski" "glTexImage2DMultisample"
   "glTexImage3DMultisample"; callers: 2, callees: 0 */

undefined1 FUN_1400aa060(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800ef0 = wglGetProcAddress("glGetMultisamplefv");
  bVar2 = _DAT_140800ef0 == (PROC)0x0;
  _DAT_140800f10 = wglGetProcAddress("glSampleMaski");
  if ((_DAT_140800f10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140800f18 = wglGetProcAddress("glTexImage2DMultisample");
  if ((DAT_140800f18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f30 = wglGetProcAddress("glTexImage3DMultisample");
  if ((_DAT_140800f30 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa0f0  FUN_1400aa0f0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexStorage1D, glTexStorage2D, glTexStorage3D, glTextureStorage1DEXT,
   glTextureStorage2DEXT, glTextureStorage3DEXT; text: "glTexStorage1D" "glTexStorage2D"
   "glTexStorage3D" "glTextureStorage1DEXT" "glTextureStorage2DEXT" "glTextureStorage3DEXT";
   callers: 1, callees: 0 */

undefined1 FUN_1400aa0f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800f40 = wglGetProcAddress("glTexStorage1D");
  bVar2 = _DAT_140800f40 == (PROC)0x0;
  DAT_140800f48 = wglGetProcAddress("glTexStorage2D");
  if ((DAT_140800f48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140800f60 = wglGetProcAddress("glTexStorage3D");
  if ((DAT_140800f60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f70 = wglGetProcAddress("glTextureStorage1DEXT");
  if ((_DAT_140800f70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800f78 = wglGetProcAddress("glTextureStorage2DEXT");
  if ((_DAT_140800f78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800f98 = wglGetProcAddress("glTextureStorage3DEXT");
  if ((_DAT_140800f98 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa1c0  FUN_1400aa1c0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexStorage2DMultisample, glTexStorage3DMultisample,
   glTextureStorage2DMultisampleEXT, glTextureStorage3DMultisampleEXT; text:
   "glTexStorage2DMultisample" "glTexStorage3DMultisample" "glTextureStorage2DMultisampleEXT"
   "glTextureStorage3DMultisampleEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aa1c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800fa8 = wglGetProcAddress("glTexStorage2DMultisample");
  bVar2 = _DAT_140800fa8 == (PROC)0x0;
  _DAT_140800fb0 = wglGetProcAddress("glTexStorage3DMultisample");
  if ((_DAT_140800fb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140800fc0 = wglGetProcAddress("glTextureStorage2DMultisampleEXT");
  if ((_DAT_140800fc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140800fd8 = wglGetProcAddress("glTextureStorage3DMultisampleEXT");
  if ((_DAT_140800fd8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa250  FUN_1400aa250  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTextureView; text: "glTextureView"; callers: 1, callees: 0 */

bool FUN_1400aa250(void)

{
  _DAT_140800fe8 = wglGetProcAddress("glTextureView");
  return _DAT_140800fe8 == (PROC)0x0;
}



/* 1400aa280  FUN_1400aa280  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetQueryObjecti64v, glGetQueryObjectui64v, glQueryCounter; text:
   "glGetQueryObjecti64v" "glGetQueryObjectui64v" "glQueryCounter"; callers: 1, callees: 0 */

undefined1 FUN_1400aa280(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140800ff0 = wglGetProcAddress("glGetQueryObjecti64v");
  bVar2 = _DAT_140800ff0 == (PROC)0x0;
  DAT_140801008 = wglGetProcAddress("glGetQueryObjectui64v");
  if ((DAT_140801008 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140801020 = wglGetProcAddress("glQueryCounter");
  if ((DAT_140801020 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aa2f0  FUN_1400aa2f0  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindTransformFeedback, glDeleteTransformFeedbacks,
   glDrawTransformFeedback, glGenTransformFeedbacks, glIsTransformFeedback,
   glPauseTransformFeedback; text: "glBindTransformFeedback" "glDeleteTransformFeedbacks"
   "glDrawTransformFeedback" "glGenTransformFeedbacks" "glIsTransformFeedback"
   "glPauseTransformFeedback"; callers: 1, callees: 0 */

undefined1 FUN_1400aa2f0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801030 = wglGetProcAddress("glBindTransformFeedback");
  bVar2 = _DAT_140801030 == (PROC)0x0;
  _DAT_140801040 = wglGetProcAddress("glDeleteTransformFeedbacks");
  if ((_DAT_140801040 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801050 = wglGetProcAddress("glDrawTransformFeedback");
  if ((_DAT_140801050 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801058 = wglGetProcAddress("glGenTransformFeedbacks");
  if ((_DAT_140801058 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801068 = wglGetProcAddress("glIsTransformFeedback");
  if ((_DAT_140801068 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801080 = wglGetProcAddress("glPauseTransformFeedback");
  if ((_DAT_140801080 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801088 = wglGetProcAddress("glResumeTransformFeedback");
  if ((_DAT_140801088 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aa3e0  FUN_1400aa3e0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginQueryIndexed, glDrawTransformFeedbackStream, glEndQueryIndexed,
   glGetQueryIndexediv; text: "glBeginQueryIndexed" "glDrawTransformFeedbackStream"
   "glEndQueryIndexed" "glGetQueryIndexediv"; callers: 1, callees: 0 */

undefined1 FUN_1400aa3e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801098 = wglGetProcAddress("glBeginQueryIndexed");
  bVar2 = _DAT_140801098 == (PROC)0x0;
  _DAT_1408010b0 = wglGetProcAddress("glDrawTransformFeedbackStream");
  if ((_DAT_1408010b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408010c8 = wglGetProcAddress("glEndQueryIndexed");
  if ((_DAT_1408010c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408010d0 = wglGetProcAddress("glGetQueryIndexediv");
  if ((_DAT_1408010d0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa470  FUN_1400aa470  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawTransformFeedbackInstanced,
   glDrawTransformFeedbackStreamInstanced; text: "glDrawTransformFeedbackInstanced"
   "glDrawTransformFeedbackStreamInstanced"; callers: 1, callees: 0 */

undefined1 FUN_1400aa470(void)

{
  bool bVar1;
  
  _DAT_1408010e8 = wglGetProcAddress("glDrawTransformFeedbackInstanced");
  bVar1 = _DAT_1408010e8 == (PROC)0x0;
  _DAT_1408010f0 = wglGetProcAddress("glDrawTransformFeedbackStreamInstanced");
  if ((_DAT_1408010f0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aa4c0  FUN_1400aa4c0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glLoadTransposeMatrixdARB, glLoadTransposeMatrixfARB,
   glMultTransposeMatrixdARB, glMultTransposeMatrixfARB; text: "glLoadTransposeMatrixdARB"
   "glLoadTransposeMatrixfARB" "glMultTransposeMatrixdARB" "glMultTransposeMatrixfARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400aa4c0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801100 = wglGetProcAddress("glLoadTransposeMatrixdARB");
  bVar2 = _DAT_140801100 == (PROC)0x0;
  _DAT_140801118 = wglGetProcAddress("glLoadTransposeMatrixfARB");
  if ((_DAT_140801118 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801130 = wglGetProcAddress("glMultTransposeMatrixdARB");
  if ((_DAT_140801130 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801140 = wglGetProcAddress("glMultTransposeMatrixfARB");
  if ((_DAT_140801140 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa550  FUN_1400aa550  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindBufferBase, glBindBufferRange, glGetActiveUniformBlockName,
   glGetActiveUniformBlockiv, glGetActiveUniformName, glGetActiveUniformsiv; text:
   "glBindBufferBase" "glBindBufferRange" "glGetActiveUniformBlockName" "glGetActiveUniformBlockiv"
   "glGetActiveUniformName" "glGetActiveUniformsiv"; callers: 2, callees: 0 */

undefined1 FUN_1400aa550(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801150 = wglGetProcAddress("glBindBufferBase");
  bVar2 = _DAT_140801150 == (PROC)0x0;
  DAT_140801158 = wglGetProcAddress("glBindBufferRange");
  if ((DAT_140801158 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801170 = wglGetProcAddress("glGetActiveUniformBlockName");
  if ((_DAT_140801170 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_140801180 = wglGetProcAddress("glGetActiveUniformBlockiv");
  if ((DAT_140801180 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801190 = wglGetProcAddress("glGetActiveUniformName");
  if ((_DAT_140801190 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801198 = wglGetProcAddress("glGetActiveUniformsiv");
  if ((_DAT_140801198 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408011b8 = wglGetProcAddress("glGetIntegeri_v");
  if ((_DAT_1408011b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408011c0 = wglGetProcAddress("glGetUniformBlockIndex");
  if ((DAT_1408011c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408011d8 = wglGetProcAddress("glGetUniformIndices");
  if ((_DAT_1408011d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  DAT_1408011e8 = wglGetProcAddress("glUniformBlockBinding");
  if ((DAT_1408011e8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa6a0  FUN_1400aa6a0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindVertexArray, glDeleteVertexArrays, glGenVertexArrays,
   glIsVertexArray; text: "glBindVertexArray" "glDeleteVertexArrays" "glGenVertexArrays"
   "glIsVertexArray"; callers: 2, callees: 0 */

undefined1 FUN_1400aa6a0(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_1408011f8 = wglGetProcAddress("glBindVertexArray");
  bVar2 = DAT_1408011f8 == (PROC)0x0;
  DAT_140801200 = wglGetProcAddress("glDeleteVertexArrays");
  if ((DAT_140801200 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  DAT_140801218 = wglGetProcAddress("glGenVertexArrays");
  if ((DAT_140801218 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801228 = wglGetProcAddress("glIsVertexArray");
  if ((_DAT_140801228 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa730  FUN_1400aa730  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetVertexAttribLdv, glVertexAttribL1d, glVertexAttribL1dv,
   glVertexAttribL2d, glVertexAttribL2dv, glVertexAttribL3d; text: "glGetVertexAttribLdv"
   "glVertexAttribL1d" "glVertexAttribL1dv" "glVertexAttribL2d" "glVertexAttribL2dv"
   "glVertexAttribL3d"; callers: 1, callees: 0 */

undefined1 FUN_1400aa730(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801230 = wglGetProcAddress("glGetVertexAttribLdv");
  bVar2 = _DAT_140801230 == (PROC)0x0;
  _DAT_140801248 = wglGetProcAddress("glVertexAttribL1d");
  if ((_DAT_140801248 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801260 = wglGetProcAddress("glVertexAttribL1dv");
  if ((_DAT_140801260 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801268 = wglGetProcAddress("glVertexAttribL2d");
  if ((_DAT_140801268 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801280 = wglGetProcAddress("glVertexAttribL2dv");
  if ((_DAT_140801280 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801290 = wglGetProcAddress("glVertexAttribL3d");
  if ((_DAT_140801290 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408012a0 = wglGetProcAddress("glVertexAttribL3dv");
  if ((_DAT_1408012a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408012b0 = wglGetProcAddress("glVertexAttribL4d");
  if ((_DAT_1408012b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408012b8 = wglGetProcAddress("glVertexAttribL4dv");
  if ((_DAT_1408012b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408012d0 = wglGetProcAddress("glVertexAttribLPointer");
  if ((_DAT_1408012d0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aa880  FUN_1400aa880  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindVertexBuffer, glVertexArrayBindVertexBufferEXT,
   glVertexArrayVertexAttribBindingEXT, glVertexArrayVertexAttribFormatEXT,
   glVertexArrayVertexAttribIFormatEXT, glVertexArrayVertexAttribLFormatEXT; text:
   "glBindVertexBuffer" "glVertexArrayBindVertexBufferEXT" "glVertexArrayVertexAttribBindingEXT"
   "glVertexArrayVertexAttribFormatEXT" "glVertexArrayVertexAttribIFormatEXT"
   "glVertexArrayVertexAttribLFormatEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aa880(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408012e8 = wglGetProcAddress("glBindVertexBuffer");
  bVar2 = _DAT_1408012e8 == (PROC)0x0;
  _DAT_1408012f0 = wglGetProcAddress("glVertexArrayBindVertexBufferEXT");
  if ((_DAT_1408012f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801300 = wglGetProcAddress("glVertexArrayVertexAttribBindingEXT");
  if ((_DAT_140801300 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801320 = wglGetProcAddress("glVertexArrayVertexAttribFormatEXT");
  if ((_DAT_140801320 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801330 = wglGetProcAddress("glVertexArrayVertexAttribIFormatEXT");
  if ((_DAT_140801330 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801348 = wglGetProcAddress("glVertexArrayVertexAttribLFormatEXT");
  if ((_DAT_140801348 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801358 = wglGetProcAddress("glVertexArrayVertexBindingDivisorEXT");
  if ((_DAT_140801358 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801360 = wglGetProcAddress("glVertexAttribBinding");
  if ((_DAT_140801360 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801370 = wglGetProcAddress("glVertexAttribFormat");
  if ((_DAT_140801370 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801380 = wglGetProcAddress("glVertexAttribIFormat");
  if ((_DAT_140801380 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801398 = wglGetProcAddress("glVertexAttribLFormat");
  if ((_DAT_140801398 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408013a0 = wglGetProcAddress("glVertexBindingDivisor");
  if ((_DAT_1408013a0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aaa10  FUN_1400aaa10  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glVertexBlendARB, glWeightPointerARB, glWeightbvARB, glWeightdvARB,
   glWeightfvARB, glWeightivARB; text: "glVertexBlendARB" "glWeightPointerARB" "glWeightbvARB"
   "glWeightdvARB" "glWeightfvARB" "glWeightivARB"; callers: 1, callees: 0 */

undefined1 FUN_1400aaa10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408013b8 = wglGetProcAddress("glVertexBlendARB");
  bVar2 = _DAT_1408013b8 == (PROC)0x0;
  _DAT_1408013c8 = wglGetProcAddress("glWeightPointerARB");
  if ((_DAT_1408013c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408013d8 = wglGetProcAddress("glWeightbvARB");
  if ((_DAT_1408013d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408013e0 = wglGetProcAddress("glWeightdvARB");
  if ((_DAT_1408013e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408013f0 = wglGetProcAddress("glWeightfvARB");
  if ((_DAT_1408013f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801408 = wglGetProcAddress("glWeightivARB");
  if ((_DAT_140801408 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801418 = wglGetProcAddress("glWeightsvARB");
  if ((_DAT_140801418 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801420 = wglGetProcAddress("glWeightubvARB");
  if ((_DAT_140801420 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801438 = wglGetProcAddress("glWeightuivARB");
  if ((_DAT_140801438 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801440 = wglGetProcAddress("glWeightusvARB");
  if ((_DAT_140801440 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aab60  FUN_1400aab60  size=356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 356 bytes, 94 instrs, 20 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindBufferARB, glBufferDataARB, glBufferSubDataARB,
   glDeleteBuffersARB, glGenBuffersARB, glGetBufferParameterivARB; text: "glBindBufferARB"
   "glBufferDataARB" "glBufferSubDataARB" "glDeleteBuffersARB" "glGenBuffersARB"
   "glGetBufferParameterivARB"; callers: 1, callees: 0 */

undefined1 FUN_1400aab60(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801458 = wglGetProcAddress("glBindBufferARB");
  bVar2 = _DAT_140801458 == (PROC)0x0;
  _DAT_140801460 = wglGetProcAddress("glBufferDataARB");
  if ((_DAT_140801460 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801470 = wglGetProcAddress("glBufferSubDataARB");
  if ((_DAT_140801470 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801488 = wglGetProcAddress("glDeleteBuffersARB");
  if ((_DAT_140801488 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801498 = wglGetProcAddress("glGenBuffersARB");
  if ((_DAT_140801498 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014a0 = wglGetProcAddress("glGetBufferParameterivARB");
  if ((_DAT_1408014a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014b0 = wglGetProcAddress("glGetBufferPointervARB");
  if ((_DAT_1408014b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014c8 = wglGetProcAddress("glGetBufferSubDataARB");
  if ((_DAT_1408014c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014d0 = wglGetProcAddress("glIsBufferARB");
  if ((_DAT_1408014d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408014e0 = wglGetProcAddress("glMapBufferARB");
  if ((_DAT_1408014e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408014f8 = wglGetProcAddress("glUnmapBufferARB");
  if ((_DAT_1408014f8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aacd0  FUN_1400aacd0  size=1937 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1937 bytes, 502 instrs, 122 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindProgramARB, glDeleteProgramsARB, glDisableVertexAttribArrayARB,
   glEnableVertexAttribArrayARB, glGenProgramsARB, glGetProgramEnvParameterdvARB; text:
   "glBindProgramARB" "glDeleteProgramsARB" "glDisableVertexAttribArrayARB"
   "glEnableVertexAttribArrayARB" "glGenProgramsARB" "glGetProgramEnvParameterdvARB"; callers: 2,
   callees: 0 */

undefined1 FUN_1400aacd0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801500 = wglGetProcAddress("glBindProgramARB");
  bVar2 = _DAT_140801500 == (PROC)0x0;
  _DAT_140801510 = wglGetProcAddress("glDeleteProgramsARB");
  if ((_DAT_140801510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801528 = wglGetProcAddress("glDisableVertexAttribArrayARB");
  if ((_DAT_140801528 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801530 = wglGetProcAddress("glEnableVertexAttribArrayARB");
  if ((_DAT_140801530 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801548 = wglGetProcAddress("glGenProgramsARB");
  if ((_DAT_140801548 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801550 = wglGetProcAddress("glGetProgramEnvParameterdvARB");
  if ((_DAT_140801550 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801568 = wglGetProcAddress("glGetProgramEnvParameterfvARB");
  if ((_DAT_140801568 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801578 = wglGetProcAddress("glGetProgramLocalParameterdvARB");
  if ((_DAT_140801578 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801588 = wglGetProcAddress("glGetProgramLocalParameterfvARB");
  if ((_DAT_140801588 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801598 = wglGetProcAddress("glGetProgramStringARB");
  if ((_DAT_140801598 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015a0 = wglGetProcAddress("glGetProgramivARB");
  if ((_DAT_1408015a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015b8 = wglGetProcAddress("glGetVertexAttribPointervARB");
  if ((_DAT_1408015b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015c0 = wglGetProcAddress("glGetVertexAttribdvARB");
  if ((_DAT_1408015c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015d8 = wglGetProcAddress("glGetVertexAttribfvARB");
  if ((_DAT_1408015d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408015e0 = wglGetProcAddress("glGetVertexAttribivARB");
  if ((_DAT_1408015e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408015f8 = wglGetProcAddress("glIsProgramARB");
  if ((_DAT_1408015f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801608 = wglGetProcAddress("glProgramEnvParameter4dARB");
  if ((_DAT_140801608 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801610 = wglGetProcAddress("glProgramEnvParameter4dvARB");
  if ((_DAT_140801610 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801620 = wglGetProcAddress("glProgramEnvParameter4fARB");
  if ((_DAT_140801620 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801630 = wglGetProcAddress("glProgramEnvParameter4fvARB");
  if ((_DAT_140801630 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801640 = wglGetProcAddress("glProgramLocalParameter4dARB");
  if ((_DAT_140801640 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801658 = wglGetProcAddress("glProgramLocalParameter4dvARB");
  if ((_DAT_140801658 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801668 = wglGetProcAddress("glProgramLocalParameter4fARB");
  if ((_DAT_140801668 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801670 = wglGetProcAddress("glProgramLocalParameter4fvARB");
  if ((_DAT_140801670 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801680 = wglGetProcAddress("glProgramStringARB");
  if ((_DAT_140801680 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801698 = wglGetProcAddress("glVertexAttrib1dARB");
  if ((_DAT_140801698 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408016a8 = wglGetProcAddress("glVertexAttrib1dvARB");
  if ((_DAT_1408016a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408016b8 = wglGetProcAddress("glVertexAttrib1fARB");
  if ((_DAT_1408016b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408016d8 = wglGetProcAddress("glVertexAttrib1fvARB");
  if ((_DAT_1408016d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408016e8 = wglGetProcAddress("glVertexAttrib1sARB");
  if ((_DAT_1408016e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801700 = wglGetProcAddress("glVertexAttrib1svARB");
  if ((_DAT_140801700 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801720 = wglGetProcAddress("glVertexAttrib2dARB");
  if ((_DAT_140801720 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801738 = wglGetProcAddress("glVertexAttrib2dvARB");
  if ((_DAT_140801738 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801750 = wglGetProcAddress("glVertexAttrib2fARB");
  if ((_DAT_140801750 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801760 = wglGetProcAddress("glVertexAttrib2fvARB");
  if ((_DAT_140801760 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801780 = wglGetProcAddress("glVertexAttrib2sARB");
  if ((_DAT_140801780 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801798 = wglGetProcAddress("glVertexAttrib2svARB");
  if ((_DAT_140801798 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408017a0 = wglGetProcAddress("glVertexAttrib3dARB");
  if ((_DAT_1408017a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408017b8 = wglGetProcAddress("glVertexAttrib3dvARB");
  if ((_DAT_1408017b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408017e0 = wglGetProcAddress("glVertexAttrib3fARB");
  if ((_DAT_1408017e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408017f8 = wglGetProcAddress("glVertexAttrib3fvARB");
  if ((_DAT_1408017f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801810 = wglGetProcAddress("glVertexAttrib3sARB");
  if ((_DAT_140801810 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801818 = wglGetProcAddress("glVertexAttrib3svARB");
  if ((_DAT_140801818 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801838 = wglGetProcAddress("glVertexAttrib4NbvARB");
  if ((_DAT_140801838 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801850 = wglGetProcAddress("glVertexAttrib4NivARB");
  if ((_DAT_140801850 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801870 = wglGetProcAddress("glVertexAttrib4NsvARB");
  if ((_DAT_140801870 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801880 = wglGetProcAddress("glVertexAttrib4NubARB");
  if ((_DAT_140801880 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408018a0 = wglGetProcAddress("glVertexAttrib4NubvARB");
  if ((_DAT_1408018a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408018b8 = wglGetProcAddress("glVertexAttrib4NuivARB");
  if ((_DAT_1408018b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408018c8 = wglGetProcAddress("glVertexAttrib4NusvARB");
  if ((_DAT_1408018c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408018d8 = wglGetProcAddress("glVertexAttrib4bvARB");
  if ((_DAT_1408018d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801900 = wglGetProcAddress("glVertexAttrib4dARB");
  if ((_DAT_140801900 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801918 = wglGetProcAddress("glVertexAttrib4dvARB");
  if ((_DAT_140801918 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801920 = wglGetProcAddress("glVertexAttrib4fARB");
  if ((_DAT_140801920 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801948 = wglGetProcAddress("glVertexAttrib4fvARB");
  if ((_DAT_140801948 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801960 = wglGetProcAddress("glVertexAttrib4ivARB");
  if ((_DAT_140801960 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801978 = wglGetProcAddress("glVertexAttrib4sARB");
  if ((_DAT_140801978 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801990 = wglGetProcAddress("glVertexAttrib4svARB");
  if ((_DAT_140801990 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019a8 = wglGetProcAddress("glVertexAttrib4ubvARB");
  if ((_DAT_1408019a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408019b0 = wglGetProcAddress("glVertexAttrib4uivARB");
  if ((_DAT_1408019b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408019d8 = wglGetProcAddress("glVertexAttrib4usvARB");
  if ((_DAT_1408019d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408019e0 = wglGetProcAddress("glVertexAttribPointerARB");
  if ((_DAT_1408019e0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400ab470  FUN_1400ab470  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindAttribLocationARB, glGetActiveAttribARB, glGetAttribLocationARB;
   text: "glBindAttribLocationARB" "glGetActiveAttribARB" "glGetAttribLocationARB"; callers: 1,
   callees: 0 */

undefined1 FUN_1400ab470(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408019f8 = wglGetProcAddress("glBindAttribLocationARB");
  bVar2 = _DAT_1408019f8 == (PROC)0x0;
  _DAT_140801a20 = wglGetProcAddress("glGetActiveAttribARB");
  if ((_DAT_140801a20 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a38 = wglGetProcAddress("glGetAttribLocationARB");
  if ((_DAT_140801a38 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ab4e0  FUN_1400ab4e0  size=1193 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1193 bytes, 310 instrs, 74 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorP3ui, glColorP3uiv, glColorP4ui, glColorP4uiv,
   glMultiTexCoordP1ui, glMultiTexCoordP1uiv; text: "glColorP3ui" "glColorP3uiv" "glColorP4ui"
   "glColorP4uiv" "glMultiTexCoordP1ui" "glMultiTexCoordP1uiv"; callers: 1, callees: 0 */

undefined1 FUN_1400ab4e0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801a40 = wglGetProcAddress("glColorP3ui");
  bVar2 = _DAT_140801a40 == (PROC)0x0;
  _DAT_140801a60 = wglGetProcAddress("glColorP3uiv");
  if ((_DAT_140801a60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801a70 = wglGetProcAddress("glColorP4ui");
  if ((_DAT_140801a70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801a98 = wglGetProcAddress("glColorP4uiv");
  if ((_DAT_140801a98 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801aa8 = wglGetProcAddress("glMultiTexCoordP1ui");
  if ((_DAT_140801aa8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ab8 = wglGetProcAddress("glMultiTexCoordP1uiv");
  if ((_DAT_140801ab8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ad0 = wglGetProcAddress("glMultiTexCoordP2ui");
  if ((_DAT_140801ad0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801af8 = wglGetProcAddress("glMultiTexCoordP2uiv");
  if ((_DAT_140801af8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b10 = wglGetProcAddress("glMultiTexCoordP3ui");
  if ((_DAT_140801b10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b28 = wglGetProcAddress("glMultiTexCoordP3uiv");
  if ((_DAT_140801b28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b40 = wglGetProcAddress("glMultiTexCoordP4ui");
  if ((_DAT_140801b40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b58 = wglGetProcAddress("glMultiTexCoordP4uiv");
  if ((_DAT_140801b58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b60 = wglGetProcAddress("glNormalP3ui");
  if ((_DAT_140801b60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801b78 = wglGetProcAddress("glNormalP3uiv");
  if ((_DAT_140801b78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801b98 = wglGetProcAddress("glSecondaryColorP3ui");
  if ((_DAT_140801b98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801bb8 = wglGetProcAddress("glSecondaryColorP3uiv");
  if ((_DAT_140801bb8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801bc0 = wglGetProcAddress("glTexCoordP1ui");
  if ((_DAT_140801bc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801bd8 = wglGetProcAddress("glTexCoordP1uiv");
  if ((_DAT_140801bd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801bf0 = wglGetProcAddress("glTexCoordP2ui");
  if ((_DAT_140801bf0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c08 = wglGetProcAddress("glTexCoordP2uiv");
  if ((_DAT_140801c08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c28 = wglGetProcAddress("glTexCoordP3ui");
  if ((_DAT_140801c28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c38 = wglGetProcAddress("glTexCoordP3uiv");
  if ((_DAT_140801c38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c58 = wglGetProcAddress("glTexCoordP4ui");
  if ((_DAT_140801c58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801c70 = wglGetProcAddress("glTexCoordP4uiv");
  if ((_DAT_140801c70 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801c80 = wglGetProcAddress("glVertexAttribP1ui");
  if ((_DAT_140801c80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ca0 = wglGetProcAddress("glVertexAttribP1uiv");
  if ((_DAT_140801ca0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801cc0 = wglGetProcAddress("glVertexAttribP2ui");
  if ((_DAT_140801cc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801cc8 = wglGetProcAddress("glVertexAttribP2uiv");
  if ((_DAT_140801cc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ce8 = wglGetProcAddress("glVertexAttribP3ui");
  if ((_DAT_140801ce8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d00 = wglGetProcAddress("glVertexAttribP3uiv");
  if ((_DAT_140801d00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d20 = wglGetProcAddress("glVertexAttribP4ui");
  if ((_DAT_140801d20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d30 = wglGetProcAddress("glVertexAttribP4uiv");
  if ((_DAT_140801d30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d40 = wglGetProcAddress("glVertexP2ui");
  if ((_DAT_140801d40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d58 = wglGetProcAddress("glVertexP2uiv");
  if ((_DAT_140801d58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801d70 = wglGetProcAddress("glVertexP3ui");
  if ((_DAT_140801d70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801d90 = wglGetProcAddress("glVertexP3uiv");
  if ((_DAT_140801d90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801db0 = wglGetProcAddress("glVertexP4ui");
  if ((_DAT_140801db0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801dc0 = wglGetProcAddress("glVertexP4uiv");
  if ((_DAT_140801dc0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400ab990  FUN_1400ab990  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDepthRangeArrayv, glDepthRangeIndexed, glGetDoublei_v, glGetFloati_v,
   glScissorArrayv, glScissorIndexed; text: "glDepthRangeArrayv" "glDepthRangeIndexed"
   "glGetDoublei_v" "glGetFloati_v" "glScissorArrayv" "glScissorIndexed"; callers: 1, callees: 0 */

undefined1 FUN_1400ab990(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801dd0 = wglGetProcAddress("glDepthRangeArrayv");
  bVar2 = _DAT_140801dd0 == (PROC)0x0;
  _DAT_140801de8 = wglGetProcAddress("glDepthRangeIndexed");
  if ((_DAT_140801de8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e08 = wglGetProcAddress("glGetDoublei_v");
  if ((_DAT_140801e08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e28 = wglGetProcAddress("glGetFloati_v");
  if ((_DAT_140801e28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e40 = wglGetProcAddress("glScissorArrayv");
  if ((_DAT_140801e40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e58 = wglGetProcAddress("glScissorIndexed");
  if ((_DAT_140801e58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e68 = wglGetProcAddress("glScissorIndexedv");
  if ((_DAT_140801e68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801e88 = wglGetProcAddress("glViewportArrayv");
  if ((_DAT_140801e88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801e98 = wglGetProcAddress("glViewportIndexedf");
  if ((_DAT_140801e98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801ea8 = wglGetProcAddress("glViewportIndexedfv");
  if ((_DAT_140801ea8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400abae0  FUN_1400abae0  size=511 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 511 bytes, 134 instrs, 30 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glWindowPos2dARB, glWindowPos2dvARB, glWindowPos2fARB,
   glWindowPos2fvARB, glWindowPos2iARB, glWindowPos2ivARB; text: "glWindowPos2dARB"
   "glWindowPos2dvARB" "glWindowPos2fARB" "glWindowPos2fvARB" "glWindowPos2iARB"
   "glWindowPos2ivARB"; callers: 1, callees: 0 */

undefined1 FUN_1400abae0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140801ed0 = wglGetProcAddress("glWindowPos2dARB");
  bVar2 = _DAT_140801ed0 == (PROC)0x0;
  _DAT_140801ee0 = wglGetProcAddress("glWindowPos2dvARB");
  if ((_DAT_140801ee0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801ef0 = wglGetProcAddress("glWindowPos2fARB");
  if ((_DAT_140801ef0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f18 = wglGetProcAddress("glWindowPos2fvARB");
  if ((_DAT_140801f18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f20 = wglGetProcAddress("glWindowPos2iARB");
  if ((_DAT_140801f20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f40 = wglGetProcAddress("glWindowPos2ivARB");
  if ((_DAT_140801f40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f58 = wglGetProcAddress("glWindowPos2sARB");
  if ((_DAT_140801f58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801f78 = wglGetProcAddress("glWindowPos2svARB");
  if ((_DAT_140801f78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801f88 = wglGetProcAddress("glWindowPos3dARB");
  if ((_DAT_140801f88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801fa8 = wglGetProcAddress("glWindowPos3dvARB");
  if ((_DAT_140801fa8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801fc0 = wglGetProcAddress("glWindowPos3fARB");
  if ((_DAT_140801fc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140801fc8 = wglGetProcAddress("glWindowPos3fvARB");
  if ((_DAT_140801fc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140801fe8 = wglGetProcAddress("glWindowPos3iARB");
  if ((_DAT_140801fe8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802008 = wglGetProcAddress("glWindowPos3ivARB");
  if ((_DAT_140802008 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802018 = wglGetProcAddress("glWindowPos3sARB");
  if ((_DAT_140802018 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802038 = wglGetProcAddress("glWindowPos3svARB");
  if ((_DAT_140802038 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400abce0  FUN_1400abce0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawBuffersATI; text: "glDrawBuffersATI"; callers: 1, callees: 0 */

bool FUN_1400abce0(void)

{
  _DAT_140802040 = wglGetProcAddress("glDrawBuffersATI");
  return _DAT_140802040 == (PROC)0x0;
}



/* 1400abd10  FUN_1400abd10  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawElementArrayATI, glDrawRangeElementArrayATI, glElementPointerATI;
   text: "glDrawElementArrayATI" "glDrawRangeElementArrayATI" "glElementPointerATI"; callers: 1,
   callees: 0 */

undefined1 FUN_1400abd10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802068 = wglGetProcAddress("glDrawElementArrayATI");
  bVar2 = _DAT_140802068 == (PROC)0x0;
  _DAT_140802080 = wglGetProcAddress("glDrawRangeElementArrayATI");
  if ((_DAT_140802080 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802090 = wglGetProcAddress("glElementPointerATI");
  if ((_DAT_140802090 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400abd80  FUN_1400abd80  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetTexBumpParameterfvATI, glGetTexBumpParameterivATI,
   glTexBumpParameterfvATI, glTexBumpParameterivATI; text: "glGetTexBumpParameterfvATI"
   "glGetTexBumpParameterivATI" "glTexBumpParameterfvATI" "glTexBumpParameterivATI"; callers: 1,
   callees: 0 */

undefined1 FUN_1400abd80(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408020b0 = wglGetProcAddress("glGetTexBumpParameterfvATI");
  bVar2 = _DAT_1408020b0 == (PROC)0x0;
  _DAT_1408020b8 = wglGetProcAddress("glGetTexBumpParameterivATI");
  if ((_DAT_1408020b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408020e0 = wglGetProcAddress("glTexBumpParameterfvATI");
  if ((_DAT_1408020e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408020f8 = wglGetProcAddress("glTexBumpParameterivATI");
  if ((_DAT_1408020f8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400abe10  FUN_1400abe10  size=449 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 449 bytes, 118 instrs, 26 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAlphaFragmentOp1ATI, glAlphaFragmentOp2ATI, glAlphaFragmentOp3ATI,
   glBeginFragmentShaderATI, glBindFragmentShaderATI, glColorFragmentOp1ATI; text:
   "glAlphaFragmentOp1ATI" "glAlphaFragmentOp2ATI" "glAlphaFragmentOp3ATI"
   "glBeginFragmentShaderATI" "glBindFragmentShaderATI" "glColorFragmentOp1ATI"; callers: 1,
   callees: 0 */

undefined1 FUN_1400abe10(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802100 = wglGetProcAddress("glAlphaFragmentOp1ATI");
  bVar2 = _DAT_140802100 == (PROC)0x0;
  _DAT_140802120 = wglGetProcAddress("glAlphaFragmentOp2ATI");
  if ((_DAT_140802120 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802138 = wglGetProcAddress("glAlphaFragmentOp3ATI");
  if ((_DAT_140802138 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802150 = wglGetProcAddress("glBeginFragmentShaderATI");
  if ((_DAT_140802150 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802170 = wglGetProcAddress("glBindFragmentShaderATI");
  if ((_DAT_140802170 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802188 = wglGetProcAddress("glColorFragmentOp1ATI");
  if ((_DAT_140802188 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802198 = wglGetProcAddress("glColorFragmentOp2ATI");
  if ((_DAT_140802198 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408021b0 = wglGetProcAddress("glColorFragmentOp3ATI");
  if ((_DAT_1408021b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408021c8 = wglGetProcAddress("glDeleteFragmentShaderATI");
  if ((_DAT_1408021c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408021d8 = wglGetProcAddress("glEndFragmentShaderATI");
  if ((_DAT_1408021d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408021f0 = wglGetProcAddress("glGenFragmentShadersATI");
  if ((_DAT_1408021f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802218 = wglGetProcAddress("glPassTexCoordATI");
  if ((_DAT_140802218 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802228 = wglGetProcAddress("glSampleMapATI");
  if ((_DAT_140802228 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802240 = wglGetProcAddress("glSetFragmentShaderConstantATI");
  if ((_DAT_140802240 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400abfe0  FUN_1400abfe0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMapObjectBufferATI, glUnmapObjectBufferATI; text:
   "glMapObjectBufferATI" "glUnmapObjectBufferATI"; callers: 1, callees: 0 */

undefined1 FUN_1400abfe0(void)

{
  bool bVar1;
  
  _DAT_140802258 = wglGetProcAddress("glMapObjectBufferATI");
  bVar1 = _DAT_140802258 == (PROC)0x0;
  _DAT_140802270 = wglGetProcAddress("glUnmapObjectBufferATI");
  if ((_DAT_140802270 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac030  FUN_1400ac030  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPNTrianglesfATI, glPNTrianglesiATI; text: "glPNTrianglesfATI"
   "glPNTrianglesiATI"; callers: 1, callees: 0 */

undefined1 FUN_1400ac030(void)

{
  bool bVar1;
  
  _DAT_140802290 = wglGetProcAddress("glPNTrianglesfATI");
  bVar1 = _DAT_140802290 == (PROC)0x0;
  _DAT_1408022a0 = wglGetProcAddress("glPNTrianglesiATI");
  if ((_DAT_1408022a0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac080  FUN_1400ac080  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glStencilFuncSeparateATI, glStencilOpSeparateATI; text:
   "glStencilFuncSeparateATI" "glStencilOpSeparateATI"; callers: 1, callees: 0 */

undefined1 FUN_1400ac080(void)

{
  bool bVar1;
  
  _DAT_1408022b0 = wglGetProcAddress("glStencilFuncSeparateATI");
  bVar1 = _DAT_1408022b0 == (PROC)0x0;
  _DAT_1408022d8 = wglGetProcAddress("glStencilOpSeparateATI");
  if ((_DAT_1408022d8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac0d0  FUN_1400ac0d0  size=387 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 387 bytes, 102 instrs, 22 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glArrayObjectATI, glFreeObjectBufferATI, glGetArrayObjectfvATI,
   glGetArrayObjectivATI, glGetObjectBufferfvATI, glGetObjectBufferivATI; text: "glArrayObjectATI"
   "glFreeObjectBufferATI" "glGetArrayObjectfvATI" "glGetArrayObjectivATI" "glGetObjectBufferfvATI"
   "glGetObjectBufferivATI"; callers: 1, callees: 0 */

undefined1 FUN_1400ac0d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408022e0 = wglGetProcAddress("glArrayObjectATI");
  bVar2 = _DAT_1408022e0 == (PROC)0x0;
  _DAT_140802308 = wglGetProcAddress("glFreeObjectBufferATI");
  if ((_DAT_140802308 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802310 = wglGetProcAddress("glGetArrayObjectfvATI");
  if ((_DAT_140802310 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802328 = wglGetProcAddress("glGetArrayObjectivATI");
  if ((_DAT_140802328 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802348 = wglGetProcAddress("glGetObjectBufferfvATI");
  if ((_DAT_140802348 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802368 = wglGetProcAddress("glGetObjectBufferivATI");
  if ((_DAT_140802368 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802370 = wglGetProcAddress("glGetVariantArrayObjectfvATI");
  if ((_DAT_140802370 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802390 = wglGetProcAddress("glGetVariantArrayObjectivATI");
  if ((_DAT_140802390 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023b0 = wglGetProcAddress("glIsObjectBufferATI");
  if ((_DAT_1408023b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023b8 = wglGetProcAddress("glNewObjectBufferATI");
  if ((_DAT_1408023b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408023e0 = wglGetProcAddress("glUpdateObjectBufferATI");
  if ((_DAT_1408023e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408023f8 = wglGetProcAddress("glVariantArrayObjectATI");
  if ((_DAT_1408023f8 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400ac260  FUN_1400ac260  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetVertexAttribArrayObjectfvATI, glGetVertexAttribArrayObjectivATI,
   glVertexAttribArrayObjectATI; text: "glGetVertexAttribArrayObjectfvATI"
   "glGetVertexAttribArrayObjectivATI" "glVertexAttribArrayObjectATI"; callers: 1, callees: 0 */

undefined1 FUN_1400ac260(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802400 = wglGetProcAddress("glGetVertexAttribArrayObjectfvATI");
  bVar2 = _DAT_140802400 == (PROC)0x0;
  _DAT_140802428 = wglGetProcAddress("glGetVertexAttribArrayObjectivATI");
  if ((_DAT_140802428 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802440 = wglGetProcAddress("glVertexAttribArrayObjectATI");
  if ((_DAT_140802440 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac2d0  FUN_1400ac2d0  size=1410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1410 bytes, 366 instrs, 88 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClientActiveVertexStreamATI, glNormalStream3bATI,
   glNormalStream3bvATI, glNormalStream3dATI, glNormalStream3dvATI, glNormalStream3fATI; text:
   "glClientActiveVertexStreamATI" "glNormalStream3bATI" "glNormalStream3bvATI"
   "glNormalStream3dATI" "glNormalStream3dvATI" "glNormalStream3fATI"; callers: 1, callees: 0 */

undefined1 FUN_1400ac2d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802458 = wglGetProcAddress("glClientActiveVertexStreamATI");
  bVar2 = _DAT_140802458 == (PROC)0x0;
  _DAT_140802468 = wglGetProcAddress("glNormalStream3bATI");
  if ((_DAT_140802468 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802480 = wglGetProcAddress("glNormalStream3bvATI");
  if ((_DAT_140802480 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802498 = wglGetProcAddress("glNormalStream3dATI");
  if ((_DAT_140802498 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024b8 = wglGetProcAddress("glNormalStream3dvATI");
  if ((_DAT_1408024b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024d0 = wglGetProcAddress("glNormalStream3fATI");
  if ((_DAT_1408024d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408024d8 = wglGetProcAddress("glNormalStream3fvATI");
  if ((_DAT_1408024d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408024f0 = wglGetProcAddress("glNormalStream3iATI");
  if ((_DAT_1408024f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802508 = wglGetProcAddress("glNormalStream3ivATI");
  if ((_DAT_140802508 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802520 = wglGetProcAddress("glNormalStream3sATI");
  if ((_DAT_140802520 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802538 = wglGetProcAddress("glNormalStream3svATI");
  if ((_DAT_140802538 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802558 = wglGetProcAddress("glVertexBlendEnvfATI");
  if ((_DAT_140802558 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802568 = wglGetProcAddress("glVertexBlendEnviATI");
  if ((_DAT_140802568 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802580 = wglGetProcAddress("glVertexStream1dATI");
  if ((_DAT_140802580 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802598 = wglGetProcAddress("glVertexStream1dvATI");
  if ((_DAT_140802598 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025b0 = wglGetProcAddress("glVertexStream1fATI");
  if ((_DAT_1408025b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408025d0 = wglGetProcAddress("glVertexStream1fvATI");
  if ((_DAT_1408025d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408025e8 = wglGetProcAddress("glVertexStream1iATI");
  if ((_DAT_1408025e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802608 = wglGetProcAddress("glVertexStream1ivATI");
  if ((_DAT_140802608 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802610 = wglGetProcAddress("glVertexStream1sATI");
  if ((_DAT_140802610 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802630 = wglGetProcAddress("glVertexStream1svATI");
  if ((_DAT_140802630 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802650 = wglGetProcAddress("glVertexStream2dATI");
  if ((_DAT_140802650 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802668 = wglGetProcAddress("glVertexStream2dvATI");
  if ((_DAT_140802668 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802678 = wglGetProcAddress("glVertexStream2fATI");
  if ((_DAT_140802678 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802688 = wglGetProcAddress("glVertexStream2fvATI");
  if ((_DAT_140802688 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026b0 = wglGetProcAddress("glVertexStream2iATI");
  if ((_DAT_1408026b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408026c0 = wglGetProcAddress("glVertexStream2ivATI");
  if ((_DAT_1408026c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408026d8 = wglGetProcAddress("glVertexStream2sATI");
  if ((_DAT_1408026d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408026f8 = wglGetProcAddress("glVertexStream2svATI");
  if ((_DAT_1408026f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802700 = wglGetProcAddress("glVertexStream3dATI");
  if ((_DAT_140802700 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802720 = wglGetProcAddress("glVertexStream3dvATI");
  if ((_DAT_140802720 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802738 = wglGetProcAddress("glVertexStream3fATI");
  if ((_DAT_140802738 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802748 = wglGetProcAddress("glVertexStream3fvATI");
  if ((_DAT_140802748 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802760 = wglGetProcAddress("glVertexStream3iATI");
  if ((_DAT_140802760 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802788 = wglGetProcAddress("glVertexStream3ivATI");
  if ((_DAT_140802788 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802798 = wglGetProcAddress("glVertexStream3sATI");
  if ((_DAT_140802798 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027b0 = wglGetProcAddress("glVertexStream3svATI");
  if ((_DAT_1408027b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027c0 = wglGetProcAddress("glVertexStream4dATI");
  if ((_DAT_1408027c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408027e8 = wglGetProcAddress("glVertexStream4dvATI");
  if ((_DAT_1408027e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408027f8 = wglGetProcAddress("glVertexStream4fATI");
  if ((_DAT_1408027f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802810 = wglGetProcAddress("glVertexStream4fvATI");
  if ((_DAT_140802810 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802820 = wglGetProcAddress("glVertexStream4iATI");
  if ((_DAT_140802820 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802838 = wglGetProcAddress("glVertexStream4ivATI");
  if ((_DAT_140802838 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802860 = wglGetProcAddress("glVertexStream4sATI");
  if ((_DAT_140802860 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802868 = wglGetProcAddress("glVertexStream4svATI");
  if ((_DAT_140802868 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac860  FUN_1400ac860  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetUniformBufferSizeEXT, glGetUniformOffsetEXT, glUniformBufferEXT;
   text: "glGetUniformBufferSizeEXT" "glGetUniformOffsetEXT" "glUniformBufferEXT"; callers: 1,
   callees: 0 */

undefined1 FUN_1400ac860(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802888 = wglGetProcAddress("glGetUniformBufferSizeEXT");
  bVar2 = _DAT_140802888 == (PROC)0x0;
  _DAT_1408028a0 = wglGetProcAddress("glGetUniformOffsetEXT");
  if ((_DAT_1408028a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408028b8 = wglGetProcAddress("glUniformBufferEXT");
  if ((_DAT_1408028b8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac8d0  FUN_1400ac8d0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendColorEXT; text: "glBlendColorEXT"; callers: 1, callees: 0 */

bool FUN_1400ac8d0(void)

{
  _DAT_1408028c8 = wglGetProcAddress("glBlendColorEXT");
  return _DAT_1408028c8 == (PROC)0x0;
}



/* 1400ac900  FUN_1400ac900  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquationSeparateEXT; text: "glBlendEquationSeparateEXT";
   callers: 1, callees: 0 */

bool FUN_1400ac900(void)

{
  _DAT_1408028e8 = wglGetProcAddress("glBlendEquationSeparateEXT");
  return _DAT_1408028e8 == (PROC)0x0;
}



/* 1400ac930  FUN_1400ac930  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendFuncSeparateEXT; text: "glBlendFuncSeparateEXT"; callers: 1,
   callees: 0 */

bool FUN_1400ac930(void)

{
  _DAT_140802900 = wglGetProcAddress("glBlendFuncSeparateEXT");
  return _DAT_140802900 == (PROC)0x0;
}



/* 1400ac960  FUN_1400ac960  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlendEquationEXT; text: "glBlendEquationEXT"; callers: 1, callees: 0
    */

bool FUN_1400ac960(void)

{
  _DAT_140802920 = wglGetProcAddress("glBlendEquationEXT");
  return _DAT_140802920 == (PROC)0x0;
}



/* 1400ac990  FUN_1400ac990  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorSubTableEXT, glCopyColorSubTableEXT; text: "glColorSubTableEXT"
   "glCopyColorSubTableEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ac990(void)

{
  bool bVar1;
  
  _DAT_140802930 = wglGetProcAddress("glColorSubTableEXT");
  bVar1 = _DAT_140802930 == (PROC)0x0;
  _DAT_140802940 = wglGetProcAddress("glCopyColorSubTableEXT");
  if ((_DAT_140802940 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ac9e0  FUN_1400ac9e0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glLockArraysEXT, glUnlockArraysEXT; text: "glLockArraysEXT"
   "glUnlockArraysEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ac9e0(void)

{
  bool bVar1;
  
  _DAT_140802958 = wglGetProcAddress("glLockArraysEXT");
  bVar1 = _DAT_140802958 == (PROC)0x0;
  _DAT_140802978 = wglGetProcAddress("glUnlockArraysEXT");
  if ((_DAT_140802978 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aca30  FUN_1400aca30  size=418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 418 bytes, 110 instrs, 24 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glConvolutionFilter1DEXT, glConvolutionFilter2DEXT,
   glConvolutionParameterfEXT, glConvolutionParameterfvEXT, glConvolutionParameteriEXT,
   glConvolutionParameterivEXT; text: "glConvolutionFilter1DEXT" "glConvolutionFilter2DEXT"
   "glConvolutionParameterfEXT" "glConvolutionParameterfvEXT" "glConvolutionParameteriEXT"
   "glConvolutionParameterivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aca30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802988 = wglGetProcAddress("glConvolutionFilter1DEXT");
  bVar2 = _DAT_140802988 == (PROC)0x0;
  _DAT_1408029a0 = wglGetProcAddress("glConvolutionFilter2DEXT");
  if ((_DAT_1408029a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408029c8 = wglGetProcAddress("glConvolutionParameterfEXT");
  if ((_DAT_1408029c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408029e0 = wglGetProcAddress("glConvolutionParameterfvEXT");
  if ((_DAT_1408029e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408029e8 = wglGetProcAddress("glConvolutionParameteriEXT");
  if ((_DAT_1408029e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a00 = wglGetProcAddress("glConvolutionParameterivEXT");
  if ((_DAT_140802a00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a18 = wglGetProcAddress("glCopyConvolutionFilter1DEXT");
  if ((_DAT_140802a18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a30 = wglGetProcAddress("glCopyConvolutionFilter2DEXT");
  if ((_DAT_140802a30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a48 = wglGetProcAddress("glGetConvolutionFilterEXT");
  if ((_DAT_140802a48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a68 = wglGetProcAddress("glGetConvolutionParameterfvEXT");
  if ((_DAT_140802a68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802a80 = wglGetProcAddress("glGetConvolutionParameterivEXT");
  if ((_DAT_140802a80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802a90 = wglGetProcAddress("glGetSeparableFilterEXT");
  if ((_DAT_140802a90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ab8 = wglGetProcAddress("glSeparableFilter2DEXT");
  if ((_DAT_140802ab8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acbe0  FUN_1400acbe0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBinormalPointerEXT, glTangentPointerEXT; text: "glBinormalPointerEXT"
   "glTangentPointerEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400acbe0(void)

{
  bool bVar1;
  
  _DAT_140802ac8 = wglGetProcAddress("glBinormalPointerEXT");
  bVar1 = _DAT_140802ac8 == (PROC)0x0;
  _DAT_140802ae0 = wglGetProcAddress("glTangentPointerEXT");
  if ((_DAT_140802ae0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acc30  FUN_1400acc30  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCopyTexImage1DEXT, glCopyTexImage2DEXT, glCopyTexSubImage1DEXT,
   glCopyTexSubImage2DEXT, glCopyTexSubImage3DEXT; text: "glCopyTexImage1DEXT" "glCopyTexImage2DEXT"
   "glCopyTexSubImage1DEXT" "glCopyTexSubImage2DEXT" "glCopyTexSubImage3DEXT"; callers: 1, callees:
   0 */

undefined1 FUN_1400acc30(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802af8 = wglGetProcAddress("glCopyTexImage1DEXT");
  bVar2 = _DAT_140802af8 == (PROC)0x0;
  _DAT_140802b08 = wglGetProcAddress("glCopyTexImage2DEXT");
  if ((_DAT_140802b08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b20 = wglGetProcAddress("glCopyTexSubImage1DEXT");
  if ((_DAT_140802b20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802b40 = wglGetProcAddress("glCopyTexSubImage2DEXT");
  if ((_DAT_140802b40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802b50 = wglGetProcAddress("glCopyTexSubImage3DEXT");
  if ((_DAT_140802b50 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acce0  FUN_1400acce0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCullParameterdvEXT, glCullParameterfvEXT; text:
   "glCullParameterdvEXT" "glCullParameterfvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400acce0(void)

{
  bool bVar1;
  
  _DAT_140802b68 = wglGetProcAddress("glCullParameterdvEXT");
  bVar1 = _DAT_140802b68 == (PROC)0x0;
  _DAT_140802b80 = wglGetProcAddress("glCullParameterfvEXT");
  if ((_DAT_140802b80 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acd30  FUN_1400acd30  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetObjectLabelEXT, glLabelObjectEXT; text: "glGetObjectLabelEXT"
   "glLabelObjectEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400acd30(void)

{
  bool bVar1;
  
  _DAT_140802ba8 = wglGetProcAddress("glGetObjectLabelEXT");
  bVar1 = _DAT_140802ba8 == (PROC)0x0;
  _DAT_140802bb0 = wglGetProcAddress("glLabelObjectEXT");
  if ((_DAT_140802bb0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acd80  FUN_1400acd80  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glInsertEventMarkerEXT, glPopGroupMarkerEXT, glPushGroupMarkerEXT;
   text: "glInsertEventMarkerEXT" "glPopGroupMarkerEXT" "glPushGroupMarkerEXT"; callers: 1, callees:
   0 */

undefined1 FUN_1400acd80(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802bc8 = wglGetProcAddress("glInsertEventMarkerEXT");
  bVar2 = _DAT_140802bc8 == (PROC)0x0;
  _DAT_140802be8 = wglGetProcAddress("glPopGroupMarkerEXT");
  if ((_DAT_140802be8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802bf8 = wglGetProcAddress("glPushGroupMarkerEXT");
  if ((_DAT_140802bf8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400acdf0  FUN_1400acdf0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDepthBoundsEXT; text: "glDepthBoundsEXT"; callers: 1, callees: 0 */

bool FUN_1400acdf0(void)

{
  _DAT_140802c20 = wglGetProcAddress("glDepthBoundsEXT");
  return _DAT_140802c20 == (PROC)0x0;
}



/* 1400ace20  FUN_1400ace20  size=6649 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 6649 bytes, 1718 instrs, 426 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindMultiTextureEXT, glCheckNamedFramebufferStatusEXT,
   glClientAttribDefaultEXT, glCompressedMultiTexImage1DEXT, glCompressedMultiTexImage2DEXT,
   glCompressedMultiTexImage3DEXT; text: "glBindMultiTextureEXT" "glCheckNamedFramebufferStatusEXT"
   "glClientAttribDefaultEXT" "glCompressedMultiTexImage1DEXT" "glCompressedMultiTexImage2DEXT"
   "glCompressedMultiTexImage3DEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ace20(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140802c28 = wglGetProcAddress("glBindMultiTextureEXT");
  bVar2 = _DAT_140802c28 == (PROC)0x0;
  _DAT_140802c50 = wglGetProcAddress("glCheckNamedFramebufferStatusEXT");
  if ((_DAT_140802c50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c60 = wglGetProcAddress("glClientAttribDefaultEXT");
  if ((_DAT_140802c60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802c80 = wglGetProcAddress("glCompressedMultiTexImage1DEXT");
  if ((_DAT_140802c80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802c90 = wglGetProcAddress("glCompressedMultiTexImage2DEXT");
  if ((_DAT_140802c90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ca8 = wglGetProcAddress("glCompressedMultiTexImage3DEXT");
  if ((_DAT_140802ca8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802cc8 = wglGetProcAddress("glCompressedMultiTexSubImage1DEXT");
  if ((_DAT_140802cc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802cd0 = wglGetProcAddress("glCompressedMultiTexSubImage2DEXT");
  if ((_DAT_140802cd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802cf0 = wglGetProcAddress("glCompressedMultiTexSubImage3DEXT");
  if ((_DAT_140802cf0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d08 = wglGetProcAddress("glCompressedTextureImage1DEXT");
  if ((_DAT_140802d08 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d18 = wglGetProcAddress("glCompressedTextureImage2DEXT");
  if ((_DAT_140802d18 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d38 = wglGetProcAddress("glCompressedTextureImage3DEXT");
  if ((_DAT_140802d38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d48 = wglGetProcAddress("glCompressedTextureSubImage1DEXT");
  if ((_DAT_140802d48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802d60 = wglGetProcAddress("glCompressedTextureSubImage2DEXT");
  if ((_DAT_140802d60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802d78 = wglGetProcAddress("glCompressedTextureSubImage3DEXT");
  if ((_DAT_140802d78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802da0 = wglGetProcAddress("glCopyMultiTexImage1DEXT");
  if ((_DAT_140802da0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802db8 = wglGetProcAddress("glCopyMultiTexImage2DEXT");
  if ((_DAT_140802db8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802dc0 = wglGetProcAddress("glCopyMultiTexSubImage1DEXT");
  if ((_DAT_140802dc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802de0 = wglGetProcAddress("glCopyMultiTexSubImage2DEXT");
  if ((_DAT_140802de0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802df8 = wglGetProcAddress("glCopyMultiTexSubImage3DEXT");
  if ((_DAT_140802df8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e08 = wglGetProcAddress("glCopyTextureImage1DEXT");
  if ((_DAT_140802e08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e28 = wglGetProcAddress("glCopyTextureImage2DEXT");
  if ((_DAT_140802e28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e48 = wglGetProcAddress("glCopyTextureSubImage1DEXT");
  if ((_DAT_140802e48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e58 = wglGetProcAddress("glCopyTextureSubImage2DEXT");
  if ((_DAT_140802e58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802e78 = wglGetProcAddress("glCopyTextureSubImage3DEXT");
  if ((_DAT_140802e78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802e88 = wglGetProcAddress("glDisableClientStateIndexedEXT");
  if ((_DAT_140802e88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ea0 = wglGetProcAddress("glDisableClientStateiEXT");
  if ((_DAT_140802ea0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802eb0 = wglGetProcAddress("glDisableVertexArrayAttribEXT");
  if ((_DAT_140802eb0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ed0 = wglGetProcAddress("glDisableVertexArrayEXT");
  if ((_DAT_140802ed0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802ef0 = wglGetProcAddress("glEnableClientStateIndexedEXT");
  if ((_DAT_140802ef0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802ef8 = wglGetProcAddress("glEnableClientStateiEXT");
  if ((_DAT_140802ef8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f18 = wglGetProcAddress("glEnableVertexArrayAttribEXT");
  if ((_DAT_140802f18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f38 = wglGetProcAddress("glEnableVertexArrayEXT");
  if ((_DAT_140802f38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f50 = wglGetProcAddress("glFlushMappedNamedBufferRangeEXT");
  if ((_DAT_140802f50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f58 = wglGetProcAddress("glFramebufferDrawBufferEXT");
  if ((_DAT_140802f58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802f80 = wglGetProcAddress("glFramebufferDrawBuffersEXT");
  if ((_DAT_140802f80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802f88 = wglGetProcAddress("glFramebufferReadBufferEXT");
  if ((_DAT_140802f88 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802fa8 = wglGetProcAddress("glGenerateMultiTexMipmapEXT");
  if ((_DAT_140802fa8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802fc8 = wglGetProcAddress("glGenerateTextureMipmapEXT");
  if ((_DAT_140802fc8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140802fd8 = wglGetProcAddress("glGetCompressedMultiTexImageEXT");
  if ((_DAT_140802fd8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140802fe8 = wglGetProcAddress("glGetCompressedTextureImageEXT");
  if ((_DAT_140802fe8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803000 = wglGetProcAddress("glGetDoubleIndexedvEXT");
  if ((_DAT_140803000 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803018 = wglGetProcAddress("glGetDoublei_vEXT");
  if ((_DAT_140803018 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803030 = wglGetProcAddress("glGetFloatIndexedvEXT");
  if ((_DAT_140803030 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803050 = wglGetProcAddress("glGetFloati_vEXT");
  if ((_DAT_140803050 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803060 = wglGetProcAddress("glGetFramebufferParameterivEXT");
  if ((_DAT_140803060 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803080 = wglGetProcAddress("glGetMultiTexEnvfvEXT");
  if ((_DAT_140803080 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803098 = wglGetProcAddress("glGetMultiTexEnvivEXT");
  if ((_DAT_140803098 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030a8 = wglGetProcAddress("glGetMultiTexGendvEXT");
  if ((_DAT_1408030a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408030c8 = wglGetProcAddress("glGetMultiTexGenfvEXT");
  if ((_DAT_1408030c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408030e8 = wglGetProcAddress("glGetMultiTexGenivEXT");
  if ((_DAT_1408030e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408030f8 = wglGetProcAddress("glGetMultiTexImageEXT");
  if ((_DAT_1408030f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803118 = wglGetProcAddress("glGetMultiTexLevelParameterfvEXT");
  if ((_DAT_140803118 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803120 = wglGetProcAddress("glGetMultiTexLevelParameterivEXT");
  if ((_DAT_140803120 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803138 = wglGetProcAddress("glGetMultiTexParameterIivEXT");
  if ((_DAT_140803138 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803150 = wglGetProcAddress("glGetMultiTexParameterIuivEXT");
  if ((_DAT_140803150 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803168 = wglGetProcAddress("glGetMultiTexParameterfvEXT");
  if ((_DAT_140803168 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803188 = wglGetProcAddress("glGetMultiTexParameterivEXT");
  if ((_DAT_140803188 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408031a0 = wglGetProcAddress("glGetNamedBufferParameterivEXT");
  if ((_DAT_1408031a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408031b8 = wglGetProcAddress("glGetNamedBufferPointervEXT");
  if ((_DAT_1408031b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408031d8 = wglGetProcAddress("glGetNamedBufferSubDataEXT");
  if ((_DAT_1408031d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408031e8 = wglGetProcAddress("glGetNamedFramebufferAttachmentParameterivEXT");
  if ((_DAT_1408031e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803200 = wglGetProcAddress("glGetNamedProgramLocalParameterIivEXT");
  if ((_DAT_140803200 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803220 = wglGetProcAddress("glGetNamedProgramLocalParameterIuivEXT");
  if ((_DAT_140803220 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803228 = wglGetProcAddress("glGetNamedProgramLocalParameterdvEXT");
  if ((_DAT_140803228 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803248 = wglGetProcAddress("glGetNamedProgramLocalParameterfvEXT");
  if ((_DAT_140803248 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803268 = wglGetProcAddress("glGetNamedProgramStringEXT");
  if ((_DAT_140803268 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803270 = wglGetProcAddress("glGetNamedProgramivEXT");
  if ((_DAT_140803270 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803298 = wglGetProcAddress("glGetNamedRenderbufferParameterivEXT");
  if ((_DAT_140803298 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408032a8 = wglGetProcAddress("glGetPointerIndexedvEXT");
  if ((_DAT_1408032a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408032b8 = wglGetProcAddress("glGetPointeri_vEXT");
  if ((_DAT_1408032b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408032d0 = wglGetProcAddress("glGetTextureImageEXT");
  if ((_DAT_1408032d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408032f0 = wglGetProcAddress("glGetTextureLevelParameterfvEXT");
  if ((_DAT_1408032f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803308 = wglGetProcAddress("glGetTextureLevelParameterivEXT");
  if ((_DAT_140803308 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803320 = wglGetProcAddress("glGetTextureParameterIivEXT");
  if ((_DAT_140803320 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803338 = wglGetProcAddress("glGetTextureParameterIuivEXT");
  if ((_DAT_140803338 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803348 = wglGetProcAddress("glGetTextureParameterfvEXT");
  if ((_DAT_140803348 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803370 = wglGetProcAddress("glGetTextureParameterivEXT");
  if ((_DAT_140803370 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803378 = wglGetProcAddress("glGetVertexArrayIntegeri_vEXT");
  if ((_DAT_140803378 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033a0 = wglGetProcAddress("glGetVertexArrayIntegervEXT");
  if ((_DAT_1408033a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408033b0 = wglGetProcAddress("glGetVertexArrayPointeri_vEXT");
  if ((_DAT_1408033b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033c0 = wglGetProcAddress("glGetVertexArrayPointervEXT");
  if ((_DAT_1408033c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408033e0 = wglGetProcAddress("glMapNamedBufferEXT");
  if ((_DAT_1408033e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408033f0 = wglGetProcAddress("glMapNamedBufferRangeEXT");
  if ((_DAT_1408033f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803408 = wglGetProcAddress("glMatrixFrustumEXT");
  if ((_DAT_140803408 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803428 = wglGetProcAddress("glMatrixLoadIdentityEXT");
  if ((_DAT_140803428 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803438 = wglGetProcAddress("glMatrixLoadTransposedEXT");
  if ((_DAT_140803438 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803458 = wglGetProcAddress("glMatrixLoadTransposefEXT");
  if ((_DAT_140803458 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803470 = wglGetProcAddress("glMatrixLoaddEXT");
  if ((_DAT_140803470 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803488 = wglGetProcAddress("glMatrixLoadfEXT");
  if ((_DAT_140803488 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408034a0 = wglGetProcAddress("glMatrixMultTransposedEXT");
  if ((_DAT_1408034a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408034b0 = wglGetProcAddress("glMatrixMultTransposefEXT");
  if ((_DAT_1408034b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408034d8 = wglGetProcAddress("glMatrixMultdEXT");
  if ((_DAT_1408034d8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408034f0 = wglGetProcAddress("glMatrixMultfEXT");
  if ((_DAT_1408034f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408034f8 = wglGetProcAddress("glMatrixOrthoEXT");
  if ((_DAT_1408034f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803510 = wglGetProcAddress("glMatrixPopEXT");
  if ((_DAT_140803510 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803538 = wglGetProcAddress("glMatrixPushEXT");
  if ((_DAT_140803538 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803548 = wglGetProcAddress("glMatrixRotatedEXT");
  if ((_DAT_140803548 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803558 = wglGetProcAddress("glMatrixRotatefEXT");
  if ((_DAT_140803558 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803578 = wglGetProcAddress("glMatrixScaledEXT");
  if ((_DAT_140803578 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803588 = wglGetProcAddress("glMatrixScalefEXT");
  if ((_DAT_140803588 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035a8 = wglGetProcAddress("glMatrixTranslatedEXT");
  if ((_DAT_1408035a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035c8 = wglGetProcAddress("glMatrixTranslatefEXT");
  if ((_DAT_1408035c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408035e0 = wglGetProcAddress("glMultiTexBufferEXT");
  if ((_DAT_1408035e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408035f0 = wglGetProcAddress("glMultiTexCoordPointerEXT");
  if ((_DAT_1408035f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803610 = wglGetProcAddress("glMultiTexEnvfEXT");
  if ((_DAT_140803610 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803620 = wglGetProcAddress("glMultiTexEnvfvEXT");
  if ((_DAT_140803620 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803638 = wglGetProcAddress("glMultiTexEnviEXT");
  if ((_DAT_140803638 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803650 = wglGetProcAddress("glMultiTexEnvivEXT");
  if ((_DAT_140803650 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803660 = wglGetProcAddress("glMultiTexGendEXT");
  if ((_DAT_140803660 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803688 = wglGetProcAddress("glMultiTexGendvEXT");
  if ((_DAT_140803688 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803690 = wglGetProcAddress("glMultiTexGenfEXT");
  if ((_DAT_140803690 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036b0 = wglGetProcAddress("glMultiTexGenfvEXT");
  if ((_DAT_1408036b0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408036c8 = wglGetProcAddress("glMultiTexGeniEXT");
  if ((_DAT_1408036c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408036e0 = wglGetProcAddress("glMultiTexGenivEXT");
  if ((_DAT_1408036e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408036f0 = wglGetProcAddress("glMultiTexImage1DEXT");
  if ((_DAT_1408036f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803708 = wglGetProcAddress("glMultiTexImage2DEXT");
  if ((_DAT_140803708 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803720 = wglGetProcAddress("glMultiTexImage3DEXT");
  if ((_DAT_140803720 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803748 = wglGetProcAddress("glMultiTexParameterIivEXT");
  if ((_DAT_140803748 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803760 = wglGetProcAddress("glMultiTexParameterIuivEXT");
  if ((_DAT_140803760 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803770 = wglGetProcAddress("glMultiTexParameterfEXT");
  if ((_DAT_140803770 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803788 = wglGetProcAddress("glMultiTexParameterfvEXT");
  if ((_DAT_140803788 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037a0 = wglGetProcAddress("glMultiTexParameteriEXT");
  if ((_DAT_1408037a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408037b0 = wglGetProcAddress("glMultiTexParameterivEXT");
  if ((_DAT_1408037b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037c8 = wglGetProcAddress("glMultiTexRenderbufferEXT");
  if ((_DAT_1408037c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408037e0 = wglGetProcAddress("glMultiTexSubImage1DEXT");
  if ((_DAT_1408037e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408037f8 = wglGetProcAddress("glMultiTexSubImage2DEXT");
  if ((_DAT_1408037f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803818 = wglGetProcAddress("glMultiTexSubImage3DEXT");
  if ((_DAT_140803818 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803830 = wglGetProcAddress("glNamedBufferDataEXT");
  if ((_DAT_140803830 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803850 = wglGetProcAddress("glNamedBufferSubDataEXT");
  if ((_DAT_140803850 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803858 = wglGetProcAddress("glNamedCopyBufferSubDataEXT");
  if ((_DAT_140803858 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803870 = wglGetProcAddress("glNamedFramebufferRenderbufferEXT");
  if ((_DAT_140803870 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803890 = wglGetProcAddress("glNamedFramebufferTexture1DEXT");
  if ((_DAT_140803890 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408038a8 = wglGetProcAddress("glNamedFramebufferTexture2DEXT");
  if ((_DAT_1408038a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408038c0 = wglGetProcAddress("glNamedFramebufferTexture3DEXT");
  if ((_DAT_1408038c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408038d8 = wglGetProcAddress("glNamedFramebufferTextureEXT");
  if ((_DAT_1408038d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408038e8 = wglGetProcAddress("glNamedFramebufferTextureFaceEXT");
  if ((_DAT_1408038e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803900 = wglGetProcAddress("glNamedFramebufferTextureLayerEXT");
  if ((_DAT_140803900 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803918 = wglGetProcAddress("glNamedProgramLocalParameter4dEXT");
  if ((_DAT_140803918 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803928 = wglGetProcAddress("glNamedProgramLocalParameter4dvEXT");
  if ((_DAT_140803928 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803938 = wglGetProcAddress("glNamedProgramLocalParameter4fEXT");
  if ((_DAT_140803938 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803948 = wglGetProcAddress("glNamedProgramLocalParameter4fvEXT");
  if ((_DAT_140803948 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803950 = wglGetProcAddress("glNamedProgramLocalParameterI4iEXT");
  if ((_DAT_140803950 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803968 = wglGetProcAddress("glNamedProgramLocalParameterI4ivEXT");
  if ((_DAT_140803968 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803978 = wglGetProcAddress("glNamedProgramLocalParameterI4uiEXT");
  if ((_DAT_140803978 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803990 = wglGetProcAddress("glNamedProgramLocalParameterI4uivEXT");
  if ((_DAT_140803990 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408039a0 = wglGetProcAddress("glNamedProgramLocalParameters4fvEXT");
  if ((_DAT_1408039a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408039a8 = wglGetProcAddress("glNamedProgramLocalParametersI4ivEXT");
  if ((_DAT_1408039a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408039c0 = wglGetProcAddress("glNamedProgramLocalParametersI4uivEXT");
  if ((_DAT_1408039c0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408039c8 = wglGetProcAddress("glNamedProgramStringEXT");
  if ((_DAT_1408039c8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408039e0 = wglGetProcAddress("glNamedRenderbufferStorageEXT");
  if ((_DAT_1408039e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408039f0 = wglGetProcAddress("glNamedRenderbufferStorageMultisampleCoverageEXT");
  if ((_DAT_1408039f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a08 = wglGetProcAddress("glNamedRenderbufferStorageMultisampleEXT");
  if ((_DAT_140803a08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a18 = wglGetProcAddress("glProgramUniform1fEXT");
  if ((_DAT_140803a18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a28 = wglGetProcAddress("glProgramUniform1fvEXT");
  if ((_DAT_140803a28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a38 = wglGetProcAddress("glProgramUniform1iEXT");
  if ((_DAT_140803a38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a48 = wglGetProcAddress("glProgramUniform1ivEXT");
  if ((_DAT_140803a48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a58 = wglGetProcAddress("glProgramUniform1uiEXT");
  if ((_DAT_140803a58 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a60 = wglGetProcAddress("glProgramUniform1uivEXT");
  if ((_DAT_140803a60 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803a78 = wglGetProcAddress("glProgramUniform2fEXT");
  if ((_DAT_140803a78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803a90 = wglGetProcAddress("glProgramUniform2fvEXT");
  if ((_DAT_140803a90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803aa0 = wglGetProcAddress("glProgramUniform2iEXT");
  if ((_DAT_140803aa0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ab0 = wglGetProcAddress("glProgramUniform2ivEXT");
  if ((_DAT_140803ab0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ab8 = wglGetProcAddress("glProgramUniform2uiEXT");
  if ((_DAT_140803ab8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ad0 = wglGetProcAddress("glProgramUniform2uivEXT");
  if ((_DAT_140803ad0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ae0 = wglGetProcAddress("glProgramUniform3fEXT");
  if ((_DAT_140803ae0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ae8 = wglGetProcAddress("glProgramUniform3fvEXT");
  if ((_DAT_140803ae8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b00 = wglGetProcAddress("glProgramUniform3iEXT");
  if ((_DAT_140803b00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b10 = wglGetProcAddress("glProgramUniform3ivEXT");
  if ((_DAT_140803b10 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b28 = wglGetProcAddress("glProgramUniform3uiEXT");
  if ((_DAT_140803b28 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b38 = wglGetProcAddress("glProgramUniform3uivEXT");
  if ((_DAT_140803b38 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b48 = wglGetProcAddress("glProgramUniform4fEXT");
  if ((_DAT_140803b48 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b58 = wglGetProcAddress("glProgramUniform4fvEXT");
  if ((_DAT_140803b58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b68 = wglGetProcAddress("glProgramUniform4iEXT");
  if ((_DAT_140803b68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b70 = wglGetProcAddress("glProgramUniform4ivEXT");
  if ((_DAT_140803b70 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803b88 = wglGetProcAddress("glProgramUniform4uiEXT");
  if ((_DAT_140803b88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803b98 = wglGetProcAddress("glProgramUniform4uivEXT");
  if ((_DAT_140803b98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ba8 = wglGetProcAddress("glProgramUniformMatrix2fvEXT");
  if ((_DAT_140803ba8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803bc0 = wglGetProcAddress("glProgramUniformMatrix2x3fvEXT");
  if ((_DAT_140803bc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803bc8 = wglGetProcAddress("glProgramUniformMatrix2x4fvEXT");
  if ((_DAT_140803bc8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803bd8 = wglGetProcAddress("glProgramUniformMatrix3fvEXT");
  if ((_DAT_140803bd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803be8 = wglGetProcAddress("glProgramUniformMatrix3x2fvEXT");
  if ((_DAT_140803be8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c00 = wglGetProcAddress("glProgramUniformMatrix3x4fvEXT");
  if ((_DAT_140803c00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c10 = wglGetProcAddress("glProgramUniformMatrix4fvEXT");
  if ((_DAT_140803c10 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c20 = wglGetProcAddress("glProgramUniformMatrix4x2fvEXT");
  if ((_DAT_140803c20 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c38 = wglGetProcAddress("glProgramUniformMatrix4x3fvEXT");
  if ((_DAT_140803c38 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c40 = wglGetProcAddress("glPushClientAttribDefaultEXT");
  if ((_DAT_140803c40 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c50 = wglGetProcAddress("glTextureBufferEXT");
  if ((_DAT_140803c50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c68 = wglGetProcAddress("glTextureImage1DEXT");
  if ((_DAT_140803c68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c78 = wglGetProcAddress("glTextureImage2DEXT");
  if ((_DAT_140803c78 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803c80 = wglGetProcAddress("glTextureImage3DEXT");
  if ((_DAT_140803c80 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803c90 = wglGetProcAddress("glTextureParameterIivEXT");
  if ((_DAT_140803c90 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ca0 = wglGetProcAddress("glTextureParameterIuivEXT");
  if ((_DAT_140803ca0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803cc0 = wglGetProcAddress("glTextureParameterfEXT");
  if ((_DAT_140803cc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803cd0 = wglGetProcAddress("glTextureParameterfvEXT");
  if ((_DAT_140803cd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ce0 = wglGetProcAddress("glTextureParameteriEXT");
  if ((_DAT_140803ce0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803cf0 = wglGetProcAddress("glTextureParameterivEXT");
  if ((_DAT_140803cf0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d00 = wglGetProcAddress("glTextureRenderbufferEXT");
  if ((_DAT_140803d00 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d08 = wglGetProcAddress("glTextureSubImage1DEXT");
  if ((_DAT_140803d08 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d18 = wglGetProcAddress("glTextureSubImage2DEXT");
  if ((_DAT_140803d18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d30 = wglGetProcAddress("glTextureSubImage3DEXT");
  if ((_DAT_140803d30 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d40 = wglGetProcAddress("glUnmapNamedBufferEXT");
  if ((_DAT_140803d40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d50 = wglGetProcAddress("glVertexArrayColorOffsetEXT");
  if ((_DAT_140803d50 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d68 = wglGetProcAddress("glVertexArrayEdgeFlagOffsetEXT");
  if ((_DAT_140803d68 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d78 = wglGetProcAddress("glVertexArrayFogCoordOffsetEXT");
  if ((_DAT_140803d78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803d88 = wglGetProcAddress("glVertexArrayIndexOffsetEXT");
  if ((_DAT_140803d88 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803d98 = wglGetProcAddress("glVertexArrayMultiTexCoordOffsetEXT");
  if ((_DAT_140803d98 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803da0 = wglGetProcAddress("glVertexArrayNormalOffsetEXT");
  if ((_DAT_140803da0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803dc0 = wglGetProcAddress("glVertexArraySecondaryColorOffsetEXT");
  if ((_DAT_140803dc0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803dd0 = wglGetProcAddress("glVertexArrayTexCoordOffsetEXT");
  if ((_DAT_140803dd0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803dd8 = wglGetProcAddress("glVertexArrayVertexAttribDivisorEXT");
  if ((_DAT_140803dd8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803df0 = wglGetProcAddress("glVertexArrayVertexAttribIOffsetEXT");
  if ((_DAT_140803df0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e00 = wglGetProcAddress("glVertexArrayVertexAttribOffsetEXT");
  if ((_DAT_140803e00 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e10 = wglGetProcAddress("glVertexArrayVertexOffsetEXT");
  if ((_DAT_140803e10 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400ae820  FUN_1400ae820  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorMaskIndexedEXT, glDisableIndexedEXT, glEnableIndexedEXT,
   glGetBooleanIndexedvEXT, glGetIntegerIndexedvEXT, glIsEnabledIndexedEXT; text:
   "glColorMaskIndexedEXT" "glDisableIndexedEXT" "glEnableIndexedEXT" "glGetBooleanIndexedvEXT"
   "glGetIntegerIndexedvEXT" "glIsEnabledIndexedEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ae820(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803e18 = wglGetProcAddress("glColorMaskIndexedEXT");
  bVar2 = _DAT_140803e18 == (PROC)0x0;
  _DAT_140803e30 = wglGetProcAddress("glDisableIndexedEXT");
  if ((_DAT_140803e30 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e48 = wglGetProcAddress("glEnableIndexedEXT");
  if ((_DAT_140803e48 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e50 = wglGetProcAddress("glGetBooleanIndexedvEXT");
  if ((_DAT_140803e50 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803e68 = wglGetProcAddress("glGetIntegerIndexedvEXT");
  if ((_DAT_140803e68 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803e70 = wglGetProcAddress("glIsEnabledIndexedEXT");
  if ((_DAT_140803e70 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400ae8f0  FUN_1400ae8f0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawArraysInstancedEXT, glDrawElementsInstancedEXT; text:
   "glDrawArraysInstancedEXT" "glDrawElementsInstancedEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ae8f0(void)

{
  bool bVar1;
  
  _DAT_140803e80 = wglGetProcAddress("glDrawArraysInstancedEXT");
  bVar1 = _DAT_140803e80 == (PROC)0x0;
  _DAT_140803e98 = wglGetProcAddress("glDrawElementsInstancedEXT");
  if ((_DAT_140803e98 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400ae940  FUN_1400ae940  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glDrawRangeElementsEXT; text: "glDrawRangeElementsEXT"; callers: 1,
   callees: 0 */

bool FUN_1400ae940(void)

{
  _DAT_140803ea0 = wglGetProcAddress("glDrawRangeElementsEXT");
  return _DAT_140803ea0 == (PROC)0x0;
}



/* 1400ae970  FUN_1400ae970  size=170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 170 bytes, 46 instrs, 8 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFogCoordPointerEXT, glFogCoorddEXT, glFogCoorddvEXT, glFogCoordfEXT,
   glFogCoordfvEXT; text: "glFogCoordPointerEXT" "glFogCoorddEXT" "glFogCoorddvEXT" "glFogCoordfEXT"
   "glFogCoordfvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400ae970(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803eb8 = wglGetProcAddress("glFogCoordPointerEXT");
  bVar2 = _DAT_140803eb8 == (PROC)0x0;
  _DAT_140803ec0 = wglGetProcAddress("glFogCoorddEXT");
  if ((_DAT_140803ec0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ed8 = wglGetProcAddress("glFogCoorddvEXT");
  if ((_DAT_140803ed8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803ee8 = wglGetProcAddress("glFogCoordfEXT");
  if ((_DAT_140803ee8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ef8 = wglGetProcAddress("glFogCoordfvEXT");
  if ((_DAT_140803ef8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aea20  FUN_1400aea20  size=573 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 573 bytes, 150 instrs, 34 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFragmentColorMaterialEXT, glFragmentLightModelfEXT,
   glFragmentLightModelfvEXT, glFragmentLightModeliEXT, glFragmentLightModelivEXT,
   glFragmentLightfEXT; text: "glFragmentColorMaterialEXT" "glFragmentLightModelfEXT"
   "glFragmentLightModelfvEXT" "glFragmentLightModeliEXT" "glFragmentLightModelivEXT"
   "glFragmentLightfEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aea20(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140803f10 = wglGetProcAddress("glFragmentColorMaterialEXT");
  bVar2 = _DAT_140803f10 == (PROC)0x0;
  _DAT_140803f18 = wglGetProcAddress("glFragmentLightModelfEXT");
  if ((_DAT_140803f18 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f28 = wglGetProcAddress("glFragmentLightModelfvEXT");
  if ((_DAT_140803f28 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f40 = wglGetProcAddress("glFragmentLightModeliEXT");
  if ((_DAT_140803f40 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f58 = wglGetProcAddress("glFragmentLightModelivEXT");
  if ((_DAT_140803f58 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f60 = wglGetProcAddress("glFragmentLightfEXT");
  if ((_DAT_140803f60 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f78 = wglGetProcAddress("glFragmentLightfvEXT");
  if ((_DAT_140803f78 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803f80 = wglGetProcAddress("glFragmentLightiEXT");
  if ((_DAT_140803f80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803f90 = wglGetProcAddress("glFragmentLightivEXT");
  if ((_DAT_140803f90 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803fa0 = wglGetProcAddress("glFragmentMaterialfEXT");
  if ((_DAT_140803fa0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803fb8 = wglGetProcAddress("glFragmentMaterialfvEXT");
  if ((_DAT_140803fb8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803fc0 = wglGetProcAddress("glFragmentMaterialiEXT");
  if ((_DAT_140803fc0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803fd0 = wglGetProcAddress("glFragmentMaterialivEXT");
  if ((_DAT_140803fd0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140803fe8 = wglGetProcAddress("glGetFragmentLightfvEXT");
  if ((_DAT_140803fe8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140803ff8 = wglGetProcAddress("glGetFragmentLightivEXT");
  if ((_DAT_140803ff8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804010 = wglGetProcAddress("glGetFragmentMaterialfvEXT");
  if ((_DAT_140804010 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804020 = wglGetProcAddress("glGetFragmentMaterialivEXT");
  if ((_DAT_140804020 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804030 = wglGetProcAddress("glLightEnviEXT");
  if ((_DAT_140804030 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aec60  FUN_1400aec60  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBlitFramebufferEXT; text: "glBlitFramebufferEXT"; callers: 1,
   callees: 0 */

bool FUN_1400aec60(void)

{
  _DAT_140804040 = wglGetProcAddress("glBlitFramebufferEXT");
  return _DAT_140804040 == (PROC)0x0;
}



/* 1400aec90  FUN_1400aec90  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glRenderbufferStorageMultisampleEXT; text:
   "glRenderbufferStorageMultisampleEXT"; callers: 1, callees: 0 */

bool FUN_1400aec90(void)

{
  _DAT_140804050 = wglGetProcAddress("glRenderbufferStorageMultisampleEXT");
  return _DAT_140804050 == (PROC)0x0;
}



/* 1400aecc0  FUN_1400aecc0  size=542 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 542 bytes, 142 instrs, 32 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindFramebufferEXT, glBindRenderbufferEXT,
   glCheckFramebufferStatusEXT, glDeleteFramebuffersEXT, glDeleteRenderbuffersEXT,
   glFramebufferRenderbufferEXT; text: "glBindFramebufferEXT" "glBindRenderbufferEXT"
   "glCheckFramebufferStatusEXT" "glDeleteFramebuffersEXT" "glDeleteRenderbuffersEXT"
   "glFramebufferRenderbufferEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aecc0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804060 = wglGetProcAddress("glBindFramebufferEXT");
  bVar2 = _DAT_140804060 == (PROC)0x0;
  _DAT_140804078 = wglGetProcAddress("glBindRenderbufferEXT");
  if ((_DAT_140804078 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804080 = wglGetProcAddress("glCheckFramebufferStatusEXT");
  if ((_DAT_140804080 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804098 = wglGetProcAddress("glDeleteFramebuffersEXT");
  if ((_DAT_140804098 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040a0 = wglGetProcAddress("glDeleteRenderbuffersEXT");
  if ((_DAT_1408040a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408040b8 = wglGetProcAddress("glFramebufferRenderbufferEXT");
  if ((_DAT_1408040b8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040c8 = wglGetProcAddress("glFramebufferTexture1DEXT");
  if ((_DAT_1408040c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408040d0 = wglGetProcAddress("glFramebufferTexture2DEXT");
  if ((_DAT_1408040d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408040e0 = wglGetProcAddress("glFramebufferTexture3DEXT");
  if ((_DAT_1408040e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408040f8 = wglGetProcAddress("glGenFramebuffersEXT");
  if ((_DAT_1408040f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804110 = wglGetProcAddress("glGenRenderbuffersEXT");
  if ((_DAT_140804110 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804118 = wglGetProcAddress("glGenerateMipmapEXT");
  if ((_DAT_140804118 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804130 = wglGetProcAddress("glGetFramebufferAttachmentParameterivEXT");
  if ((_DAT_140804130 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804140 = wglGetProcAddress("glGetRenderbufferParameterivEXT");
  if ((_DAT_140804140 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804150 = wglGetProcAddress("glIsFramebufferEXT");
  if ((_DAT_140804150 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804160 = wglGetProcAddress("glIsRenderbufferEXT");
  if ((_DAT_140804160 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804170 = wglGetProcAddress("glRenderbufferStorageEXT");
  if ((_DAT_140804170 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aeee0  FUN_1400aeee0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferTextureEXT, glFramebufferTextureFaceEXT,
   glProgramParameteriEXT; text: "glFramebufferTextureEXT" "glFramebufferTextureFaceEXT"
   "glProgramParameteriEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aeee0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804180 = wglGetProcAddress("glFramebufferTextureEXT");
  bVar2 = _DAT_140804180 == (PROC)0x0;
  _DAT_140804190 = wglGetProcAddress("glFramebufferTextureFaceEXT");
  if ((_DAT_140804190 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408041a8 = wglGetProcAddress("glProgramParameteriEXT");
  if ((_DAT_1408041a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aef50  FUN_1400aef50  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProgramEnvParameters4fvEXT, glProgramLocalParameters4fvEXT; text:
   "glProgramEnvParameters4fvEXT" "glProgramLocalParameters4fvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aef50(void)

{
  bool bVar1;
  
  _DAT_1408041b0 = wglGetProcAddress("glProgramEnvParameters4fvEXT");
  bVar1 = _DAT_1408041b0 == (PROC)0x0;
  _DAT_1408041c8 = wglGetProcAddress("glProgramLocalParameters4fvEXT");
  if ((_DAT_1408041c8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400aefa0  FUN_1400aefa0  size=1069 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1069 bytes, 278 instrs, 66 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindFragDataLocationEXT, glGetFragDataLocationEXT,
   glGetUniformuivEXT, glGetVertexAttribIivEXT, glGetVertexAttribIuivEXT, glUniform1uiEXT; text:
   "glBindFragDataLocationEXT" "glGetFragDataLocationEXT" "glGetUniformuivEXT"
   "glGetVertexAttribIivEXT" "glGetVertexAttribIuivEXT" "glUniform1uiEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aefa0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408041d0 = wglGetProcAddress("glBindFragDataLocationEXT");
  bVar2 = _DAT_1408041d0 == (PROC)0x0;
  _DAT_1408041e0 = wglGetProcAddress("glGetFragDataLocationEXT");
  if ((_DAT_1408041e0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408041f8 = wglGetProcAddress("glGetUniformuivEXT");
  if ((_DAT_1408041f8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804208 = wglGetProcAddress("glGetVertexAttribIivEXT");
  if ((_DAT_140804208 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804218 = wglGetProcAddress("glGetVertexAttribIuivEXT");
  if ((_DAT_140804218 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804230 = wglGetProcAddress("glUniform1uiEXT");
  if ((_DAT_140804230 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804238 = wglGetProcAddress("glUniform1uivEXT");
  if ((_DAT_140804238 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804250 = wglGetProcAddress("glUniform2uiEXT");
  if ((_DAT_140804250 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804260 = wglGetProcAddress("glUniform2uivEXT");
  if ((_DAT_140804260 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804270 = wglGetProcAddress("glUniform3uiEXT");
  if ((_DAT_140804270 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804288 = wglGetProcAddress("glUniform3uivEXT");
  if ((_DAT_140804288 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804298 = wglGetProcAddress("glUniform4uiEXT");
  if ((_DAT_140804298 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042a0 = wglGetProcAddress("glUniform4uivEXT");
  if ((_DAT_1408042a0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408042b0 = wglGetProcAddress("glVertexAttribI1iEXT");
  if ((_DAT_1408042b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042c8 = wglGetProcAddress("glVertexAttribI1ivEXT");
  if ((_DAT_1408042c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408042d0 = wglGetProcAddress("glVertexAttribI1uiEXT");
  if ((_DAT_1408042d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408042e0 = wglGetProcAddress("glVertexAttribI1uivEXT");
  if ((_DAT_1408042e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408042f0 = wglGetProcAddress("glVertexAttribI2iEXT");
  if ((_DAT_1408042f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804300 = wglGetProcAddress("glVertexAttribI2ivEXT");
  if ((_DAT_140804300 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804318 = wglGetProcAddress("glVertexAttribI2uiEXT");
  if ((_DAT_140804318 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804328 = wglGetProcAddress("glVertexAttribI2uivEXT");
  if ((_DAT_140804328 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804338 = wglGetProcAddress("glVertexAttribI3iEXT");
  if ((_DAT_140804338 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804348 = wglGetProcAddress("glVertexAttribI3ivEXT");
  if ((_DAT_140804348 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804358 = wglGetProcAddress("glVertexAttribI3uiEXT");
  if ((_DAT_140804358 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804370 = wglGetProcAddress("glVertexAttribI3uivEXT");
  if ((_DAT_140804370 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804380 = wglGetProcAddress("glVertexAttribI4bvEXT");
  if ((_DAT_140804380 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804390 = wglGetProcAddress("glVertexAttribI4iEXT");
  if ((_DAT_140804390 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408043a8 = wglGetProcAddress("glVertexAttribI4ivEXT");
  if ((_DAT_1408043a8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408043b8 = wglGetProcAddress("glVertexAttribI4svEXT");
  if ((_DAT_1408043b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408043c0 = wglGetProcAddress("glVertexAttribI4ubvEXT");
  if ((_DAT_1408043c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408043d0 = wglGetProcAddress("glVertexAttribI4uiEXT");
  if ((_DAT_1408043d0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408043e8 = wglGetProcAddress("glVertexAttribI4uivEXT");
  if ((_DAT_1408043e8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408043f0 = wglGetProcAddress("glVertexAttribI4usvEXT");
  if ((_DAT_1408043f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804400 = wglGetProcAddress("glVertexAttribIPointerEXT");
  if ((_DAT_140804400 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400af3d0  FUN_1400af3d0  size=325 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 325 bytes, 86 instrs, 18 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetHistogramEXT, glGetHistogramParameterfvEXT,
   glGetHistogramParameterivEXT, glGetMinmaxEXT, glGetMinmaxParameterfvEXT,
   glGetMinmaxParameterivEXT; text: "glGetHistogramEXT" "glGetHistogramParameterfvEXT"
   "glGetHistogramParameterivEXT" "glGetMinmaxEXT" "glGetMinmaxParameterfvEXT"
   "glGetMinmaxParameterivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af3d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804420 = wglGetProcAddress("glGetHistogramEXT");
  bVar2 = _DAT_140804420 == (PROC)0x0;
  _DAT_140804428 = wglGetProcAddress("glGetHistogramParameterfvEXT");
  if ((_DAT_140804428 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804440 = wglGetProcAddress("glGetHistogramParameterivEXT");
  if ((_DAT_140804440 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804448 = wglGetProcAddress("glGetMinmaxEXT");
  if ((_DAT_140804448 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804460 = wglGetProcAddress("glGetMinmaxParameterfvEXT");
  if ((_DAT_140804460 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804468 = wglGetProcAddress("glGetMinmaxParameterivEXT");
  if ((_DAT_140804468 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804480 = wglGetProcAddress("glHistogramEXT");
  if ((_DAT_140804480 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804488 = wglGetProcAddress("glMinmaxEXT");
  if ((_DAT_140804488 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804498 = wglGetProcAddress("glResetHistogramEXT");
  if ((_DAT_140804498 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408044b0 = wglGetProcAddress("glResetMinmaxEXT");
  if ((_DAT_1408044b0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400af520  FUN_1400af520  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glIndexFuncEXT; text: "glIndexFuncEXT"; callers: 1, callees: 0 */

bool FUN_1400af520(void)

{
  _DAT_1408044c0 = wglGetProcAddress("glIndexFuncEXT");
  return _DAT_1408044c0 == (PROC)0x0;
}



/* 1400af550  FUN_1400af550  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glIndexMaterialEXT; text: "glIndexMaterialEXT"; callers: 1, callees: 0
    */

bool FUN_1400af550(void)

{
  _DAT_1408044d0 = wglGetProcAddress("glIndexMaterialEXT");
  return _DAT_1408044d0 == (PROC)0x0;
}



/* 1400af580  FUN_1400af580  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glApplyTextureEXT, glTextureLightEXT, glTextureMaterialEXT; text:
   "glApplyTextureEXT" "glTextureLightEXT" "glTextureMaterialEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af580(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408044e8 = wglGetProcAddress("glApplyTextureEXT");
  bVar2 = _DAT_1408044e8 == (PROC)0x0;
  _DAT_1408044f8 = wglGetProcAddress("glTextureLightEXT");
  if ((_DAT_1408044f8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804500 = wglGetProcAddress("glTextureMaterialEXT");
  if ((_DAT_140804500 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400af5f0  FUN_1400af5f0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glMultiDrawArraysEXT, glMultiDrawElementsEXT; text:
   "glMultiDrawArraysEXT" "glMultiDrawElementsEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af5f0(void)

{
  bool bVar1;
  
  _DAT_140804518 = wglGetProcAddress("glMultiDrawArraysEXT");
  bVar1 = _DAT_140804518 == (PROC)0x0;
  _DAT_140804520 = wglGetProcAddress("glMultiDrawElementsEXT");
  if ((_DAT_140804520 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400af640  FUN_1400af640  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSampleMaskEXT, glSamplePatternEXT; text: "glSampleMaskEXT"
   "glSamplePatternEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af640(void)

{
  bool bVar1;
  
  _DAT_140804540 = wglGetProcAddress("glSampleMaskEXT");
  bVar1 = _DAT_140804540 == (PROC)0x0;
  _DAT_140804548 = wglGetProcAddress("glSamplePatternEXT");
  if ((_DAT_140804548 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400af690  FUN_1400af690  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glColorTableEXT, glGetColorTableEXT, glGetColorTableParameterfvEXT,
   glGetColorTableParameterivEXT; text: "glColorTableEXT" "glGetColorTableEXT"
   "glGetColorTableParameterfvEXT" "glGetColorTableParameterivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af690(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804558 = wglGetProcAddress("glColorTableEXT");
  bVar2 = _DAT_140804558 == (PROC)0x0;
  _DAT_140804570 = wglGetProcAddress("glGetColorTableEXT");
  if ((_DAT_140804570 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804580 = wglGetProcAddress("glGetColorTableParameterfvEXT");
  if ((_DAT_140804580 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804588 = wglGetProcAddress("glGetColorTableParameterivEXT");
  if ((_DAT_140804588 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400af720  FUN_1400af720  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetPixelTransformParameterfvEXT, glGetPixelTransformParameterivEXT,
   glPixelTransformParameterfEXT, glPixelTransformParameterfvEXT, glPixelTransformParameteriEXT,
   glPixelTransformParameterivEXT; text: "glGetPixelTransformParameterfvEXT"
   "glGetPixelTransformParameterivEXT" "glPixelTransformParameterfEXT"
   "glPixelTransformParameterfvEXT" "glPixelTransformParameteriEXT"
   "glPixelTransformParameterivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af720(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408045a0 = wglGetProcAddress("glGetPixelTransformParameterfvEXT");
  bVar2 = _DAT_1408045a0 == (PROC)0x0;
  _DAT_1408045b0 = wglGetProcAddress("glGetPixelTransformParameterivEXT");
  if ((_DAT_1408045b0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408045c8 = wglGetProcAddress("glPixelTransformParameterfEXT");
  if ((_DAT_1408045c8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408045d0 = wglGetProcAddress("glPixelTransformParameterfvEXT");
  if ((_DAT_1408045d0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408045e0 = wglGetProcAddress("glPixelTransformParameteriEXT");
  if ((_DAT_1408045e0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408045f0 = wglGetProcAddress("glPixelTransformParameterivEXT");
  if ((_DAT_1408045f0 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400af7f0  FUN_1400af7f0  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPointParameterfEXT, glPointParameterfvEXT; text:
   "glPointParameterfEXT" "glPointParameterfvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af7f0(void)

{
  bool bVar1;
  
  _DAT_140804608 = wglGetProcAddress("glPointParameterfEXT");
  bVar1 = _DAT_140804608 == (PROC)0x0;
  _DAT_140804618 = wglGetProcAddress("glPointParameterfvEXT");
  if ((_DAT_140804618 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400af840  FUN_1400af840  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPolygonOffsetEXT; text: "glPolygonOffsetEXT"; callers: 1, callees: 0
    */

bool FUN_1400af840(void)

{
  _DAT_140804628 = wglGetProcAddress("glPolygonOffsetEXT");
  return _DAT_140804628 == (PROC)0x0;
}



/* 1400af870  FUN_1400af870  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glPolygonOffsetClampEXT; text: "glPolygonOffsetClampEXT"; callers: 1,
   callees: 0 */

bool FUN_1400af870(void)

{
  _DAT_140804638 = wglGetProcAddress("glPolygonOffsetClampEXT");
  return _DAT_140804638 == (PROC)0x0;
}



/* 1400af8a0  FUN_1400af8a0  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glProvokingVertexEXT; text: "glProvokingVertexEXT"; callers: 1,
   callees: 0 */

bool FUN_1400af8a0(void)

{
  _DAT_140804650 = wglGetProcAddress("glProvokingVertexEXT");
  return _DAT_140804650 == (PROC)0x0;
}



/* 1400af8d0  FUN_1400af8d0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 139 bytes, 38 instrs, 6 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glCoverageModulationNV, glCoverageModulationTableNV,
   glGetCoverageModulationTableNV, glRasterSamplesEXT; text: "glCoverageModulationNV"
   "glCoverageModulationTableNV" "glGetCoverageModulationTableNV" "glRasterSamplesEXT"; callers: 1,
   callees: 0 */

undefined1 FUN_1400af8d0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804658 = wglGetProcAddress("glCoverageModulationNV");
  bVar2 = _DAT_140804658 == (PROC)0x0;
  _DAT_140804670 = wglGetProcAddress("glCoverageModulationTableNV");
  if ((_DAT_140804670 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804680 = wglGetProcAddress("glGetCoverageModulationTableNV");
  if ((_DAT_140804680 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804690 = wglGetProcAddress("glRasterSamplesEXT");
  if ((_DAT_140804690 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400af960  FUN_1400af960  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginSceneEXT, glEndSceneEXT; text: "glBeginSceneEXT"
   "glEndSceneEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af960(void)

{
  bool bVar1;
  
  _DAT_1408046a0 = wglGetProcAddress("glBeginSceneEXT");
  bVar1 = _DAT_1408046a0 == (PROC)0x0;
  _DAT_1408046a8 = wglGetProcAddress("glEndSceneEXT");
  if ((_DAT_1408046a8 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400af9b0  FUN_1400af9b0  size=542 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 542 bytes, 142 instrs, 32 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glSecondaryColor3bEXT, glSecondaryColor3bvEXT, glSecondaryColor3dEXT,
   glSecondaryColor3dvEXT, glSecondaryColor3fEXT, glSecondaryColor3fvEXT; text:
   "glSecondaryColor3bEXT" "glSecondaryColor3bvEXT" "glSecondaryColor3dEXT" "glSecondaryColor3dvEXT"
   "glSecondaryColor3fEXT" "glSecondaryColor3fvEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400af9b0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408046b8 = wglGetProcAddress("glSecondaryColor3bEXT");
  bVar2 = _DAT_1408046b8 == (PROC)0x0;
  _DAT_1408046d8 = wglGetProcAddress("glSecondaryColor3bvEXT");
  if ((_DAT_1408046d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408046e8 = wglGetProcAddress("glSecondaryColor3dEXT");
  if ((_DAT_1408046e8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408046f0 = wglGetProcAddress("glSecondaryColor3dvEXT");
  if ((_DAT_1408046f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804700 = wglGetProcAddress("glSecondaryColor3fEXT");
  if ((_DAT_140804700 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804710 = wglGetProcAddress("glSecondaryColor3fvEXT");
  if ((_DAT_140804710 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804720 = wglGetProcAddress("glSecondaryColor3iEXT");
  if ((_DAT_140804720 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804730 = wglGetProcAddress("glSecondaryColor3ivEXT");
  if ((_DAT_140804730 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804748 = wglGetProcAddress("glSecondaryColor3sEXT");
  if ((_DAT_140804748 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804758 = wglGetProcAddress("glSecondaryColor3svEXT");
  if ((_DAT_140804758 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804770 = wglGetProcAddress("glSecondaryColor3ubEXT");
  if ((_DAT_140804770 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804778 = wglGetProcAddress("glSecondaryColor3ubvEXT");
  if ((_DAT_140804778 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804790 = wglGetProcAddress("glSecondaryColor3uiEXT");
  if ((_DAT_140804790 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804798 = wglGetProcAddress("glSecondaryColor3uivEXT");
  if ((_DAT_140804798 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408047a8 = wglGetProcAddress("glSecondaryColor3usEXT");
  if ((_DAT_1408047a8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408047c0 = wglGetProcAddress("glSecondaryColor3usvEXT");
  if ((_DAT_1408047c0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408047d0 = wglGetProcAddress("glSecondaryColorPointerEXT");
  if ((_DAT_1408047d0 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400afbd0  FUN_1400afbd0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveProgramEXT, glCreateShaderProgramEXT, glUseShaderProgramEXT;
   text: "glActiveProgramEXT" "glCreateShaderProgramEXT" "glUseShaderProgramEXT"; callers: 1,
   callees: 0 */

undefined1 FUN_1400afbd0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408047e8 = wglGetProcAddress("glActiveProgramEXT");
  bVar2 = _DAT_1408047e8 == (PROC)0x0;
  _DAT_1408047f0 = wglGetProcAddress("glCreateShaderProgramEXT");
  if ((_DAT_1408047f0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804808 = wglGetProcAddress("glUseShaderProgramEXT");
  if ((_DAT_140804808 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400afc40  FUN_1400afc40  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBindImageTextureEXT, glMemoryBarrierEXT; text:
   "glBindImageTextureEXT" "glMemoryBarrierEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400afc40(void)

{
  bool bVar1;
  
  _DAT_140804820 = wglGetProcAddress("glBindImageTextureEXT");
  bVar1 = _DAT_140804820 == (PROC)0x0;
  _DAT_140804838 = wglGetProcAddress("glMemoryBarrierEXT");
  if ((_DAT_140804838 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400afc90  FUN_1400afc90  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glActiveStencilFaceEXT; text: "glActiveStencilFaceEXT"; callers: 1,
   callees: 0 */

bool FUN_1400afc90(void)

{
  _DAT_140804848 = wglGetProcAddress("glActiveStencilFaceEXT");
  return _DAT_140804848 == (PROC)0x0;
}



/* 1400afcc0  FUN_1400afcc0  size=108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 108 bytes, 30 instrs, 4 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexSubImage1DEXT, glTexSubImage2DEXT, glTexSubImage3DEXT; text:
   "glTexSubImage1DEXT" "glTexSubImage2DEXT" "glTexSubImage3DEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400afcc0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804868 = wglGetProcAddress("glTexSubImage1DEXT");
  bVar2 = _DAT_140804868 == (PROC)0x0;
  _DAT_140804888 = wglGetProcAddress("glTexSubImage2DEXT");
  if ((_DAT_140804888 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804898 = wglGetProcAddress("glTexSubImage3DEXT");
  if ((_DAT_140804898 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400afd30  FUN_1400afd30  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexImage3DEXT; text: "glTexImage3DEXT"; callers: 1, callees: 0 */

bool FUN_1400afd30(void)

{
  _DAT_1408048b0 = wglGetProcAddress("glTexImage3DEXT");
  return _DAT_1408048b0 == (PROC)0x0;
}



/* 1400afd60  FUN_1400afd60  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glFramebufferTextureLayerEXT; text: "glFramebufferTextureLayerEXT";
   callers: 1, callees: 0 */

bool FUN_1400afd60(void)

{
  _DAT_1408048c8 = wglGetProcAddress("glFramebufferTextureLayerEXT");
  return _DAT_1408048c8 == (PROC)0x0;
}



/* 1400afd90  FUN_1400afd90  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTexBufferEXT; text: "glTexBufferEXT"; callers: 1, callees: 0 */

bool FUN_1400afd90(void)

{
  _DAT_1408048e8 = wglGetProcAddress("glTexBufferEXT");
  return _DAT_1408048e8 == (PROC)0x0;
}



/* 1400afdc0  FUN_1400afdc0  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glClearColorIiEXT, glClearColorIuiEXT, glGetTexParameterIivEXT,
   glGetTexParameterIuivEXT, glTexParameterIivEXT, glTexParameterIuivEXT; text: "glClearColorIiEXT"
   "glClearColorIuiEXT" "glGetTexParameterIivEXT" "glGetTexParameterIuivEXT" "glTexParameterIivEXT"
   "glTexParameterIuivEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400afdc0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_1408048f0 = wglGetProcAddress("glClearColorIiEXT");
  bVar2 = _DAT_1408048f0 == (PROC)0x0;
  _DAT_140804908 = wglGetProcAddress("glClearColorIuiEXT");
  if ((_DAT_140804908 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804920 = wglGetProcAddress("glGetTexParameterIivEXT");
  if ((_DAT_140804920 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804940 = wglGetProcAddress("glGetTexParameterIuivEXT");
  if ((_DAT_140804940 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804958 = wglGetProcAddress("glTexParameterIivEXT");
  if ((_DAT_140804958 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804980 = wglGetProcAddress("glTexParameterIuivEXT");
  if ((_DAT_140804980 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400afe90  FUN_1400afe90  size=201 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 201 bytes, 54 instrs, 10 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glAreTexturesResidentEXT, glBindTextureEXT, glDeleteTexturesEXT,
   glGenTexturesEXT, glIsTextureEXT, glPrioritizeTexturesEXT; text: "glAreTexturesResidentEXT"
   "glBindTextureEXT" "glDeleteTexturesEXT" "glGenTexturesEXT" "glIsTextureEXT"
   "glPrioritizeTexturesEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400afe90(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804998 = wglGetProcAddress("glAreTexturesResidentEXT");
  bVar2 = _DAT_140804998 == (PROC)0x0;
  _DAT_1408049a0 = wglGetProcAddress("glBindTextureEXT");
  if ((_DAT_1408049a0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408049b8 = wglGetProcAddress("glDeleteTexturesEXT");
  if ((_DAT_1408049b8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_1408049d8 = wglGetProcAddress("glGenTexturesEXT");
  if ((_DAT_1408049d8 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_1408049f0 = wglGetProcAddress("glIsTextureEXT");
  if ((_DAT_1408049f0 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804a18 = wglGetProcAddress("glPrioritizeTexturesEXT");
  if ((_DAT_140804a18 == (PROC)0x0) || (bVar2)) {
    return 1;
  }
  return 0;
}



/* 1400aff60  FUN_1400aff60  size=35 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 35 bytes, 8 instrs, 0 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glTextureNormalEXT; text: "glTextureNormalEXT"; callers: 1, callees: 0
    */

bool FUN_1400aff60(void)

{
  _DAT_140804a20 = wglGetProcAddress("glTextureNormalEXT");
  return _DAT_140804a20 == (PROC)0x0;
}



/* 1400aff90  FUN_1400aff90  size=77 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 77 bytes, 22 instrs, 2 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glGetQueryObjecti64vEXT, glGetQueryObjectui64vEXT; text:
   "glGetQueryObjecti64vEXT" "glGetQueryObjectui64vEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400aff90(void)

{
  bool bVar1;
  
  _DAT_140804a38 = wglGetProcAddress("glGetQueryObjecti64vEXT");
  bVar1 = _DAT_140804a38 == (PROC)0x0;
  _DAT_140804a50 = wglGetProcAddress("glGetQueryObjectui64vEXT");
  if ((_DAT_140804a50 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



/* 1400affe0  FUN_1400affe0  size=232 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 232 bytes, 62 instrs, 12 branches; api: wglGetProcAddress
   (OPENGL32.DLL); resolves: glBeginTransformFeedbackEXT, glBindBufferBaseEXT,
   glBindBufferOffsetEXT, glBindBufferRangeEXT, glEndTransformFeedbackEXT,
   glGetTransformFeedbackVaryingEXT; text: "glBeginTransformFeedbackEXT" "glBindBufferBaseEXT"
   "glBindBufferOffsetEXT" "glBindBufferRangeEXT" "glEndTransformFeedbackEXT"
   "glGetTransformFeedbackVaryingEXT"; callers: 1, callees: 0 */

undefined1 FUN_1400affe0(void)

{
  bool bVar1;
  bool bVar2;
  
  _DAT_140804a78 = wglGetProcAddress("glBeginTransformFeedbackEXT");
  bVar2 = _DAT_140804a78 == (PROC)0x0;
  _DAT_140804a80 = wglGetProcAddress("glBindBufferBaseEXT");
  if ((_DAT_140804a80 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804aa8 = wglGetProcAddress("glBindBufferOffsetEXT");
  if ((_DAT_140804aa8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804ac0 = wglGetProcAddress("glBindBufferRangeEXT");
  if ((_DAT_140804ac0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804ac8 = wglGetProcAddress("glEndTransformFeedbackEXT");
  if ((_DAT_140804ac8 == (PROC)0x0) || (bVar2 = false, bVar1)) {
    bVar2 = true;
  }
  _DAT_140804af0 = wglGetProcAddress("glGetTransformFeedbackVaryingEXT");
  if ((_DAT_140804af0 == (PROC)0x0) || (bVar1 = false, bVar2)) {
    bVar1 = true;
  }
  _DAT_140804b00 = wglGetProcAddress("glTransformFeedbackVaryingsEXT");
  if ((_DAT_140804b00 == (PROC)0x0) || (bVar1)) {
    return 1;
  }
  return 0;
}



