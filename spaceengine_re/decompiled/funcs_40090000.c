/* SpaceEngine decompilation, addresses 0x140090000-0x14009ffff */

/* 1400903c0  FUN_1400903c0  size=1691 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1691 bytes, 396 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1400903c0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  longlong lVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short *local_178 [2];
  int *local_168;
  longlong local_160;
  int *local_148;
  longlong local_140;
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_178;
  local_168 = *(int **)(param_2 + 0x58);
  local_178[0] = (short *)(param_3 + 0x40);
  lVar2 = *(longlong *)(param_1 + 0x198);
  piVar3 = local_f8;
  local_160 = 4;
  do {
    iVar18 = (int)*local_178[0] * local_168[0x20];
    iVar16 = (int)local_178[0][0x10] * local_168[0x30];
    iVar6 = (int)local_178[0][-0x10] * local_168[0x10];
    iVar10 = (iVar18 - iVar16) * 0x1c37;
    iVar13 = (iVar6 - iVar18) * 0xa12;
    iVar20 = (int)local_178[0][-0x20] * *local_168 * 0x2000 + 0x400;
    iVar9 = (iVar16 + iVar6) * 0x28c6 + iVar20;
    iVar22 = iVar13 + iVar18 * -0x3aeb + iVar10 + iVar20;
    iVar10 = iVar9 + iVar16 * -0x27d + iVar10;
    iVar13 = iVar9 + iVar6 * -0x4f0f + iVar13;
    iVar11 = (int)local_178[0][-8] * local_168[0x18];
    iVar7 = (int)local_178[0][-0x18] * local_168[8];
    iVar17 = (int)local_178[0][8] * local_168[0x28];
    iVar9 = (iVar11 + iVar7) * 0x1def;
    iVar12 = (iVar17 + iVar11) * -0x2c1f;
    iVar5 = (iVar17 + iVar7) * 0x13a3;
    iVar8 = (iVar7 - iVar11) * 0x573 + iVar9 + iVar12;
    iVar9 = iVar5 + (iVar7 - iVar11) * -0x573 + iVar9;
    iVar12 = iVar5 + iVar17 * 0x3bde + iVar12;
    piVar3[-8] = iVar9 + iVar10 >> 0xb;
    *piVar3 = iVar8 + iVar22 >> 0xb;
    piVar3[8] = iVar12 + iVar13 >> 0xb;
    piVar3[0x28] = iVar10 - iVar9 >> 0xb;
    piVar3[0x20] = iVar22 - iVar8 >> 0xb;
    piVar3[0x18] = iVar13 - iVar12 >> 0xb;
    sVar1 = local_178[0][-0x1f];
    piVar3[0x10] = (iVar18 - (iVar16 + iVar6)) * 0x2d41 + iVar20 >> 0xb;
    iVar18 = (int)local_178[0][1] * local_168[0x21];
    iVar16 = (int)local_178[0][0x11] * local_168[0x31];
    iVar6 = (int)local_178[0][-0xf] * local_168[0x11];
    iVar10 = (iVar18 - iVar16) * 0x1c37;
    iVar13 = (iVar6 - iVar18) * 0xa12;
    iVar20 = (int)sVar1 * local_168[1] * 0x2000 + 0x400;
    iVar17 = (int)local_178[0][9] * local_168[0x29];
    iVar9 = (iVar16 + iVar6) * 0x28c6 + iVar20;
    iVar22 = iVar13 + iVar18 * -0x3aeb + iVar10 + iVar20;
    iVar10 = iVar9 + iVar16 * -0x27d + iVar10;
    iVar7 = (int)local_178[0][-0x17] * local_168[9];
    iVar11 = (int)local_178[0][-7] * local_168[0x19];
    iVar13 = iVar9 + iVar6 * -0x4f0f + iVar13;
    iVar9 = (iVar11 + iVar7) * 0x1def;
    iVar12 = (iVar17 + iVar11) * -0x2c1f;
    iVar5 = (iVar17 + iVar7) * 0x13a3;
    iVar8 = (iVar7 - iVar11) * 0x573 + iVar9 + iVar12;
    iVar9 = iVar5 + (iVar7 - iVar11) * -0x573 + iVar9;
    iVar12 = iVar5 + iVar17 * 0x3bde + iVar12;
    piVar3[-7] = iVar9 + iVar10 >> 0xb;
    piVar3[1] = iVar8 + iVar22 >> 0xb;
    piVar3[9] = iVar12 + iVar13 >> 0xb;
    piVar3[0x29] = iVar10 - iVar9 >> 0xb;
    piVar3[0x21] = iVar22 - iVar8 >> 0xb;
    piVar3[0x19] = iVar13 - iVar12 >> 0xb;
    local_178[0] = local_178[0] + 2;
    piVar3[0x11] = (iVar18 - (iVar16 + iVar6)) * 0x2d41 + iVar20 >> 0xb;
    local_168 = local_168 + 2;
    piVar3 = piVar3 + 2;
    local_160 = local_160 + -1;
  } while (local_160 != 0);
  local_148 = local_118 + 2;
  local_140 = 0;
  do {
    iVar11 = local_148[3];
    iVar16 = local_148[1];
    iVar7 = local_148[5];
    iVar5 = (local_148[-2] + 0x4010) * 0x2000;
    iVar8 = iVar7 * 0x2000;
    puVar4 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + local_140 * 8));
    iVar12 = local_148[2];
    iVar14 = iVar5 + iVar12 * -0x1c37;
    iVar13 = iVar5 + iVar12 * 0xa12;
    iVar9 = iVar5 + iVar12 * 0x28c6;
    iVar6 = *local_148;
    iVar5 = iVar12 * -0x2d42 + iVar5;
    iVar12 = local_148[4];
    iVar18 = (iVar12 + iVar6) * 0x2362;
    iVar10 = iVar6 * 0x8bd + iVar18;
    iVar18 = iVar18 + iVar12 * -0x3704;
    iVar19 = iVar10 + iVar9;
    iVar9 = iVar9 - iVar10;
    iVar17 = local_148[-1];
    iVar21 = iVar13 + iVar18;
    iVar13 = iVar13 - iVar18;
    iVar6 = iVar6 * 0x13a3 + iVar12 * -0x2c1f;
    iVar22 = (iVar11 + iVar17) * 0x1814;
    iVar12 = iVar6 + iVar14;
    iVar14 = iVar14 - iVar6;
    iVar18 = (iVar16 + iVar17) * 0x2ab7;
    iVar15 = (iVar11 + iVar17) * 0x2652;
    iVar20 = (iVar17 - iVar16) * 0xef2 + iVar7 * -0x2000;
    iVar23 = iVar8 + iVar17 * -0x2410 + iVar15 + iVar18;
    iVar6 = iVar20 + iVar17 * -0x21f5 + iVar22;
    iVar10 = iVar7 * -0x2000 + (iVar11 + iVar16) * -0x511;
    iVar7 = iVar18 + iVar16 * -0xd92 + iVar10;
    iVar10 = iVar15 + iVar11 * -0x4bf7 + iVar10;
    iVar18 = (iVar11 - iVar16) * 0x2cf8;
    iVar22 = iVar8 + iVar11 * -0x361a + iVar18 + iVar22;
    iVar8 = ((iVar17 - iVar16) - iVar11) * 0x2000 + iVar8;
    iVar20 = iVar18 + iVar16 * 0x1599 + iVar20;
    *puVar4 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar19) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    puVar4[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar23) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar4[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar21) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar4[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar21 - iVar7) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar4[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar4[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar10) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar4[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar5) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar4[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar2);
    puVar4[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 + iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar4[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar22) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar4[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar4[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar20) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    local_148 = local_148 + 8;
    puVar4[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar9) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar4[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar6) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    local_140 = local_140 + 1;
  } while (local_140 < 7);
  return;
}



/* 140090a60  FUN_140090a60  size=2278 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2278 bytes, 536 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140090a60(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  undefined1 local_138 [16];
  int *local_128;
  longlong local_120;
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_138;
  psVar20 = (short *)(param_3 + 0x20);
  lVar21 = 2;
  lVar4 = *(longlong *)(param_1 + 0x198);
  piVar5 = local_d8;
  piVar25 = *(int **)(param_2 + 0x58);
  do {
    iVar8 = (int)psVar20[-8] * piVar25[8];
    iVar12 = (int)psVar20[0x18] * piVar25[0x28];
    iVar16 = (int)psVar20[8] * piVar25[0x18];
    iVar9 = (int)psVar20[-0x10] * *piVar25 * 0x2000 + 0x400;
    iVar22 = iVar9 + (int)psVar20[0x10] * piVar25[0x20] * 0x16a1;
    iVar10 = iVar9 + (int)psVar20[0x10] * piVar25[0x20] * -0x2d42 >> 0xb;
    iVar13 = (int)psVar20[0x19] * piVar25[0x29];
    iVar9 = (iVar8 - iVar12) - iVar16;
    iVar17 = (int)psVar20[9] * piVar25[0x19];
    iVar11 = iVar22 + (int)*psVar20 * piVar25[0x10] * 0x2731;
    iVar22 = iVar22 + (int)*psVar20 * piVar25[0x10] * -0x2731;
    iVar7 = (iVar12 + iVar8) * 0xbb6;
    iVar14 = (iVar16 + iVar8) * 0x2000 + iVar7;
    iVar7 = (iVar12 - iVar16) * 0x2000 + iVar7;
    iVar12 = (int)psVar20[-7] * piVar25[9];
    piVar5[-8] = iVar14 + iVar11 >> 0xb;
    *piVar5 = iVar9 * 4 + iVar10;
    piVar5[0x18] = iVar10 + iVar9 * -4;
    sVar2 = psVar20[-0xf];
    iVar8 = piVar25[1];
    piVar5[8] = iVar7 + iVar22 >> 0xb;
    sVar3 = psVar20[0x11];
    iVar9 = piVar25[0x21];
    iVar10 = sVar2 * iVar8 * 0x2000 + 0x400;
    sVar2 = psVar20[1];
    iVar8 = piVar25[0x11];
    piVar5[0x20] = iVar11 - iVar14 >> 0xb;
    piVar5[0x10] = iVar22 - iVar7 >> 0xb;
    iVar22 = sVar3 * iVar9 * 0x16a1 + iVar10;
    iVar9 = iVar10 + sVar3 * iVar9 * -0x2d42 >> 0xb;
    iVar10 = sVar2 * iVar8 * 0x2731 + iVar22;
    iVar22 = iVar22 + sVar2 * iVar8 * -0x2731;
    iVar7 = (iVar13 + iVar12) * 0xbb6;
    iVar14 = (iVar17 + iVar12) * 0x2000 + iVar7;
    iVar7 = (iVar13 - iVar17) * 0x2000 + iVar7;
    iVar17 = (iVar12 - iVar13) - iVar17;
    iVar11 = (int)psVar20[0x1a] * piVar25[0x2a];
    iVar13 = (int)psVar20[10] * piVar25[0x1a];
    iVar12 = (int)psVar20[-6] * piVar25[10];
    piVar5[-7] = iVar14 + iVar10 >> 0xb;
    piVar5[1] = iVar17 * 4 + iVar9;
    piVar5[0x19] = iVar9 + iVar17 * -4;
    sVar2 = psVar20[-0xe];
    iVar8 = piVar25[2];
    piVar5[9] = iVar7 + iVar22 >> 0xb;
    sVar3 = psVar20[0x12];
    iVar9 = piVar25[0x22];
    iVar17 = sVar2 * iVar8 * 0x2000 + 0x400;
    piVar5[0x11] = iVar22 - iVar7 >> 0xb;
    sVar2 = psVar20[2];
    iVar8 = piVar25[0x12];
    piVar5[0x21] = iVar10 - iVar14 >> 0xb;
    iVar22 = sVar3 * iVar9 * 0x16a1 + iVar17;
    iVar17 = iVar17 + sVar3 * iVar9 * -0x2d42 >> 0xb;
    iVar9 = (iVar12 - iVar11) - iVar13;
    iVar10 = sVar2 * iVar8 * 0x2731 + iVar22;
    iVar22 = iVar22 + sVar2 * iVar8 * -0x2731;
    iVar7 = (iVar11 + iVar12) * 0xbb6;
    iVar12 = (iVar13 + iVar12) * 0x2000 + iVar7;
    iVar7 = (iVar11 - iVar13) * 0x2000 + iVar7;
    piVar5[-6] = iVar12 + iVar10 >> 0xb;
    piVar5[2] = iVar9 * 4 + iVar17;
    piVar5[0x1a] = iVar17 + iVar9 * -4;
    sVar2 = psVar20[-0xd];
    iVar8 = piVar25[3];
    piVar5[10] = iVar7 + iVar22 >> 0xb;
    sVar3 = psVar20[0x13];
    iVar9 = piVar25[0x23];
    iVar8 = sVar2 * iVar8 * 0x2000 + 0x400;
    piVar5[0x22] = iVar10 - iVar12 >> 0xb;
    sVar2 = psVar20[3];
    piVar5[0x12] = iVar22 - iVar7 >> 0xb;
    iVar22 = sVar3 * iVar9 * 0x16a1 + iVar8;
    iVar12 = iVar8 + sVar3 * iVar9 * -0x2d42 >> 0xb;
    iVar9 = (int)psVar20[-5] * piVar25[0xb];
    iVar10 = (int)psVar20[0x1b] * piVar25[0x2b];
    psVar1 = psVar20 + 0xb;
    psVar20 = psVar20 + 4;
    iVar11 = (int)*psVar1 * piVar25[0x1b];
    iVar17 = iVar22 + (int)sVar2 * piVar25[0x13] * 0x2731;
    iVar22 = iVar22 + (int)sVar2 * piVar25[0x13] * -0x2731;
    iVar7 = (iVar9 - iVar10) - iVar11;
    iVar8 = (iVar10 + iVar9) * 0xbb6;
    iVar9 = (iVar11 + iVar9) * 0x2000 + iVar8;
    iVar8 = (iVar10 - iVar11) * 0x2000 + iVar8;
    piVar5[-5] = iVar9 + iVar17 >> 0xb;
    piVar5[3] = iVar7 * 4 + iVar12;
    piVar5[0x13] = iVar22 - iVar8 >> 0xb;
    piVar5[0x23] = iVar17 - iVar9 >> 0xb;
    piVar5[0x1b] = iVar12 + iVar7 * -4;
    piVar5[0xb] = iVar8 + iVar22 >> 0xb;
    lVar21 = lVar21 + -1;
    piVar5 = piVar5 + 4;
    piVar25 = piVar25 + 4;
  } while (lVar21 != 0);
  local_128 = local_f8 + 2;
  local_120 = 0;
  do {
    iVar7 = local_128[-1];
    iVar12 = local_128[3];
    iVar17 = local_128[1];
    iVar18 = (local_128[-2] + 0x4010) * 0x2000;
    puVar6 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + local_120 * 8));
    iVar10 = *local_128;
    iVar11 = local_128[4];
    iVar13 = local_128[5];
    iVar16 = iVar18 + local_128[2] * -0x2731;
    iVar22 = local_128[2] * 0x2731 + iVar18;
    iVar9 = iVar10 * 0x2000 + iVar11 * -0x2000;
    iVar8 = iVar9 + iVar18;
    iVar18 = iVar18 - iVar9;
    iVar9 = iVar10 * 0x2bb6 + iVar11 * 0x2000;
    iVar23 = iVar9 + iVar22;
    iVar22 = iVar22 - iVar9;
    iVar10 = iVar10 * 0xbb6 + iVar11 * -0x2000;
    iVar19 = (iVar12 + iVar7 + iVar13) * 0x1b8d;
    iVar9 = iVar10 + iVar16;
    iVar16 = iVar16 - iVar10;
    iVar14 = (iVar13 + iVar12) * -0x2175;
    iVar10 = (iVar12 + iVar7) * 0x85b + iVar19;
    iVar11 = iVar7 * 0x8f7 + iVar10 + iVar17 * 0x29cf;
    iVar10 = iVar10 + iVar14 + iVar12 * -0x2f50 + iVar17 * -0x1151;
    iVar14 = iVar14 + iVar13 * 0x32c6 + iVar17 * -0x29cf + iVar19;
    iVar15 = ((iVar17 - iVar12) + (iVar7 - iVar13)) * 0x1151;
    iVar19 = iVar19 + iVar7 * -0x15a4 + iVar13 * -0x3f74 + iVar17 * -0x1151;
    iVar7 = (iVar7 - iVar13) * 0x187e + iVar15;
    iVar15 = iVar15 + (iVar17 - iVar12) * -0x3b21;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar23) >> 0x12) & 0x3ff) -
                0x180) + lVar4);
    puVar6[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar23 - iVar11) >> 0x12) & 0x3ff) - 0x180)
                   + lVar4);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar4);
    puVar6[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar4);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar22) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 - iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    iVar7 = local_128[8];
    puVar6 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + 8 + local_120 * 8));
    iVar19 = (local_128[6] + 0x4010) * 0x2000;
    iVar12 = local_128[0xc];
    iVar15 = iVar19 + local_128[10] * -0x2731;
    iVar22 = local_128[10] * 0x2731 + iVar19;
    iVar9 = iVar7 * 0x2000 + iVar12 * -0x2000;
    iVar8 = iVar9 + iVar19;
    iVar19 = iVar19 - iVar9;
    iVar17 = local_128[7];
    iVar9 = iVar7 * 0x2bb6 + iVar12 * 0x2000;
    iVar10 = local_128[0xb];
    iVar24 = iVar9 + iVar22;
    iVar22 = iVar22 - iVar9;
    iVar11 = local_128[9];
    iVar13 = local_128[0xd];
    iVar7 = iVar7 * 0xbb6 + iVar12 * -0x2000;
    iVar23 = (iVar10 + iVar17 + iVar13) * 0x1b8d;
    iVar9 = iVar7 + iVar15;
    iVar15 = iVar15 - iVar7;
    iVar16 = (iVar13 + iVar10) * -0x2175;
    iVar7 = (iVar10 + iVar17) * 0x85b + iVar23;
    iVar14 = iVar17 * 0x8f7 + iVar7 + iVar11 * 0x29cf;
    iVar12 = iVar7 + iVar16 + iVar10 * -0x2f50 + iVar11 * -0x1151;
    iVar16 = iVar16 + iVar13 * 0x32c6 + iVar11 * -0x29cf + iVar23;
    iVar18 = ((iVar11 - iVar10) + (iVar17 - iVar13)) * 0x1151;
    iVar23 = iVar23 + iVar17 * -0x15a4 + iVar13 * -0x3f74 + iVar11 * -0x1151;
    iVar7 = (iVar17 - iVar13) * 0x187e + iVar18;
    iVar18 = iVar18 + (iVar11 - iVar10) * -0x3b21;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar24) >> 0x12) & 0x3ff) -
                0x180) + lVar4);
    puVar6[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar24 - iVar14) >> 0x12) & 0x3ff) - 0x180)
                   + lVar4);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar4);
    puVar6[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar4);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar22) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 - iVar23) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    local_128 = local_128 + 0x10;
    local_120 = local_120 + 2;
  } while (local_120 < 6);
  return;
}



/* 140091350  FUN_140091350  size=1437 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1437 bytes, 336 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140091350(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  undefined1 local_108 [8];
  longlong local_100;
  int local_d8 [16];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_108;
  lVar4 = *(longlong *)(param_1 + 0x198);
  psVar11 = (short *)(param_3 + 0x40);
  piVar5 = local_d8 + 8;
  piVar13 = *(int **)(param_2 + 0x58);
  lVar19 = 2;
  do {
    iVar7 = (int)*psVar11 * piVar13[0x20] + (int)psVar11[-0x10] * piVar13[0x10];
    iVar9 = (int)psVar11[-0x20] * *piVar13 * 0x2000 + 0x400;
    iVar14 = (int)psVar11[-0x10] * piVar13[0x10] - (int)*psVar11 * piVar13[0x20];
    iVar17 = iVar14 * 0xb50 + iVar9;
    iVar16 = iVar17 + iVar7 * 0x194c;
    iVar17 = iVar17 + iVar7 * -0x194c;
    iVar15 = ((int)psVar11[-8] * piVar13[0x18] + (int)psVar11[-0x18] * piVar13[8]) * 0x1a9a;
    sVar1 = psVar11[1];
    iVar12 = piVar13[0x21];
    iVar6 = (int)psVar11[-0x18] * piVar13[8] * 0x1071 + iVar15;
    iVar15 = iVar15 + (int)psVar11[-8] * piVar13[0x18] * -0x45a4;
    piVar5[-8] = iVar6 + iVar16 >> 0xb;
    sVar2 = psVar11[-0xf];
    iVar10 = piVar13[0x11];
    *piVar5 = iVar15 + iVar17 >> 0xb;
    piVar5[8] = iVar9 + iVar14 * -0x2d40 >> 0xb;
    sVar3 = psVar11[-0x1f];
    iVar9 = piVar13[1];
    iVar7 = sVar1 * iVar12 + sVar2 * iVar10;
    piVar5[0x10] = iVar17 - iVar15 >> 0xb;
    iVar14 = sVar2 * iVar10 - sVar1 * iVar12;
    sVar1 = psVar11[-7];
    iVar12 = piVar13[0x19];
    iVar10 = sVar3 * iVar9 * 0x2000 + 0x400;
    piVar5[0x18] = iVar16 - iVar6 >> 0xb;
    iVar17 = iVar14 * 0xb50 + iVar10;
    iVar16 = iVar17 + iVar7 * 0x194c;
    iVar17 = iVar17 + iVar7 * -0x194c;
    iVar9 = (sVar1 * iVar12 + (int)psVar11[-0x17] * piVar13[9]) * 0x1a9a;
    iVar7 = (int)psVar11[-0x17] * piVar13[9] * 0x1071 + iVar9;
    iVar9 = iVar9 + sVar1 * iVar12 * -0x45a4;
    piVar5[-7] = iVar7 + iVar16 >> 0xb;
    piVar5[1] = iVar9 + iVar17 >> 0xb;
    piVar5[0x19] = iVar16 - iVar7 >> 0xb;
    piVar5[0x11] = iVar17 - iVar9 >> 0xb;
    sVar1 = psVar11[-0xe];
    iVar17 = piVar13[0x12];
    sVar2 = psVar11[2];
    iVar16 = piVar13[0x22];
    piVar5[9] = iVar10 + iVar14 * -0x2d40 >> 0xb;
    iVar7 = sVar2 * iVar16 + sVar1 * iVar17;
    iVar14 = sVar1 * iVar17 - sVar2 * iVar16;
    iVar9 = (int)psVar11[-0x1e] * piVar13[2] * 0x2000 + 0x400;
    iVar17 = iVar14 * 0xb50 + iVar9;
    iVar16 = iVar17 + iVar7 * 0x194c;
    iVar17 = iVar17 + iVar7 * -0x194c;
    iVar15 = ((int)psVar11[-6] * piVar13[0x1a] + (int)psVar11[-0x16] * piVar13[10]) * 0x1a9a;
    sVar1 = psVar11[3];
    iVar12 = piVar13[0x23];
    iVar6 = (int)psVar11[-0x16] * piVar13[10] * 0x1071 + iVar15;
    iVar15 = iVar15 + (int)psVar11[-6] * piVar13[0x1a] * -0x45a4;
    piVar5[-6] = iVar6 + iVar16 >> 0xb;
    sVar2 = psVar11[-0xd];
    iVar10 = piVar13[0x13];
    piVar5[2] = iVar15 + iVar17 >> 0xb;
    piVar5[10] = iVar9 + iVar14 * -0x2d40 >> 0xb;
    sVar3 = psVar11[-0x1d];
    iVar9 = piVar13[3];
    iVar7 = sVar1 * iVar12 + sVar2 * iVar10;
    piVar5[0x12] = iVar17 - iVar15 >> 0xb;
    iVar14 = sVar2 * iVar10 - sVar1 * iVar12;
    sVar1 = psVar11[-5];
    iVar12 = piVar13[0x1b];
    piVar5[0x1a] = iVar16 - iVar6 >> 0xb;
    iVar10 = sVar3 * iVar9 * 0x2000 + 0x400;
    iVar17 = iVar14 * 0xb50 + iVar10;
    iVar16 = iVar17 + iVar7 * 0x194c;
    iVar17 = iVar17 + iVar7 * -0x194c;
    iVar9 = (sVar1 * iVar12 + (int)psVar11[-0x15] * piVar13[0xb]) * 0x1a9a;
    iVar7 = (int)psVar11[-0x15] * piVar13[0xb] * 0x1071 + iVar9;
    iVar9 = iVar9 + sVar1 * iVar12 * -0x45a4;
    piVar5[-5] = iVar7 + iVar16 >> 0xb;
    piVar5[3] = iVar9 + iVar17 >> 0xb;
    piVar5[0x1b] = iVar16 - iVar7 >> 0xb;
    piVar5[0x13] = iVar17 - iVar9 >> 0xb;
    psVar11 = psVar11 + 4;
    piVar5[0xb] = iVar10 + iVar14 * -0x2d40 >> 0xb;
    piVar5 = piVar5 + 4;
    piVar13 = piVar13 + 4;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  piVar5 = local_d8 + 2;
  local_100 = 0;
  do {
    puVar8 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + local_100 * 8));
    iVar9 = piVar5[-1];
    iVar14 = (piVar5[-2] + 0x4010) * 0x2000;
    iVar10 = piVar5[3] * 0x2000;
    iVar7 = iVar14 + piVar5[2] * 0x249d;
    iVar20 = iVar14 + piVar5[2] * -0xdfc;
    iVar14 = piVar5[2] * 0x1bf8 + piVar5[2] * -0x493a + iVar14;
    iVar16 = (piVar5[4] + *piVar5) * 0x1a9a;
    iVar17 = *piVar5 * 0x1071 + iVar16;
    iVar16 = iVar16 + piVar5[4] * -0x45a4;
    iVar6 = iVar17 + iVar7;
    iVar7 = iVar7 - iVar17;
    iVar17 = iVar16 + iVar20;
    iVar20 = iVar20 - iVar16;
    iVar16 = piVar5[5] + piVar5[1];
    iVar15 = piVar5[1] - piVar5[5];
    iVar12 = iVar10 + iVar15 * 0x9e3;
    iVar21 = iVar9 * 0x714 + iVar16 * -0x1e6f + iVar12;
    iVar12 = iVar9 * 0x2cb3 + iVar12 + iVar16 * 0x1e6f;
    iVar10 = iVar10 + iVar15 * -0x19e3;
    iVar18 = (iVar9 - iVar15) * 0x2000 + piVar5[3] * -0x2000;
    iVar15 = (iVar9 * 0x2853 - iVar10) + iVar16 * -0x12cf;
    iVar10 = iVar9 * 0x148c + iVar16 * -0x12cf + iVar10;
    *puVar8 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar4);
    puVar8[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    piVar5 = piVar5 + 8;
    puVar8[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar20) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar21 + iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    puVar8[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar21) >> 0x12) & 0x3ff)
                  - 0x180) + lVar4);
    local_100 = local_100 + 1;
  } while (local_100 < 5);
  return;
}



/* 1400918f0  FUN_1400918f0  size=2078 */

/* [analysis] engine; 2078 bytes, 474 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1400918f0(longlong param_1,longlong param_2,short *param_3,longlong param_4,uint param_5)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong local_d0;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  piVar3 = *(int **)(param_2 + 0x58);
  lVar2 = *(longlong *)(param_1 + 0x198);
  iVar1 = ((int)*param_3 * *piVar3 - (int)param_3[0x10] * piVar3[0x10]) * 4;
  iVar9 = ((int)param_3[0x18] * piVar3[0x18] + (int)param_3[8] * piVar3[8]) * 0x1151 + 0x400;
  iVar10 = iVar9 + (int)param_3[0x18] * piVar3[0x18] * -0x3b21 >> 0xb;
  local_88 = iVar10 + iVar1;
  local_68 = iVar1 - iVar10;
  local_48 = ((int)param_3[0x10] * piVar3[0x10] + (int)*param_3 * *piVar3) * 4 -
             ((int)param_3[8] * piVar3[8] * 0x187e + iVar9 >> 0xb);
  iVar1 = ((int)param_3[1] * piVar3[1] - (int)param_3[0x11] * piVar3[0x11]) * 4;
  iVar9 = ((int)param_3[0x19] * piVar3[0x19] + (int)param_3[9] * piVar3[9]) * 0x1151 + 0x400;
  iVar10 = iVar9 + (int)param_3[0x19] * piVar3[0x19] * -0x3b21 >> 0xb;
  local_84 = iVar10 + iVar1;
  local_64 = iVar1 - iVar10;
  local_44 = ((int)param_3[0x11] * piVar3[0x11] + (int)param_3[1] * piVar3[1]) * 4 -
             ((int)param_3[9] * piVar3[9] * 0x187e + iVar9 >> 0xb);
  iVar12 = ((int)param_3[0x12] * piVar3[0x12] + (int)param_3[2] * piVar3[2]) * 4;
  iVar1 = ((int)param_3[2] * piVar3[2] - (int)param_3[0x12] * piVar3[0x12]) * 4;
  iVar10 = ((int)param_3[0x1a] * piVar3[0x1a] + (int)param_3[10] * piVar3[10]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[10] * piVar3[10] * 0x187e + iVar10 >> 0xb;
  local_a0 = iVar9 + iVar12;
  iVar10 = iVar10 + (int)param_3[0x1a] * piVar3[0x1a] * -0x3b21 >> 0xb;
  local_40 = iVar12 - iVar9;
  local_80 = iVar10 + iVar1;
  local_60 = iVar1 - iVar10;
  iVar12 = ((int)param_3[0x13] * piVar3[0x13] + (int)param_3[3] * piVar3[3]) * 4;
  iVar1 = ((int)param_3[3] * piVar3[3] - (int)param_3[0x13] * piVar3[0x13]) * 4;
  iVar10 = ((int)param_3[0x1b] * piVar3[0x1b] + (int)param_3[0xb] * piVar3[0xb]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[0xb] * piVar3[0xb] * 0x187e + iVar10 >> 0xb;
  iVar10 = iVar10 + (int)param_3[0x1b] * piVar3[0x1b] * -0x3b21 >> 0xb;
  local_9c = iVar9 + iVar12;
  local_7c = iVar10 + iVar1;
  local_5c = iVar1 - iVar10;
  local_3c = iVar12 - iVar9;
  iVar12 = ((int)param_3[0x14] * piVar3[0x14] + (int)param_3[4] * piVar3[4]) * 4;
  iVar1 = ((int)param_3[4] * piVar3[4] - (int)param_3[0x14] * piVar3[0x14]) * 4;
  iVar10 = ((int)param_3[0x1c] * piVar3[0x1c] + (int)param_3[0xc] * piVar3[0xc]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[0xc] * piVar3[0xc] * 0x187e + iVar10 >> 0xb;
  iVar10 = iVar10 + (int)param_3[0x1c] * piVar3[0x1c] * -0x3b21 >> 0xb;
  local_98 = iVar9 + iVar12;
  local_78 = iVar10 + iVar1;
  local_58 = iVar1 - iVar10;
  local_38 = iVar12 - iVar9;
  iVar12 = ((int)param_3[0x15] * piVar3[0x15] + (int)param_3[5] * piVar3[5]) * 4;
  iVar1 = ((int)param_3[5] * piVar3[5] - (int)param_3[0x15] * piVar3[0x15]) * 4;
  iVar10 = ((int)param_3[0xd] * piVar3[0xd] + (int)param_3[0x1d] * piVar3[0x1d]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[0xd] * piVar3[0xd] * 0x187e + iVar10 >> 0xb;
  iVar10 = iVar10 + (int)param_3[0x1d] * piVar3[0x1d] * -0x3b21 >> 0xb;
  local_94 = iVar9 + iVar12;
  local_74 = iVar10 + iVar1;
  local_54 = iVar1 - iVar10;
  local_34 = iVar12 - iVar9;
  iVar12 = ((int)param_3[0x16] * piVar3[0x16] + (int)param_3[6] * piVar3[6]) * 4;
  iVar1 = ((int)param_3[6] * piVar3[6] - (int)param_3[0x16] * piVar3[0x16]) * 4;
  iVar10 = ((int)param_3[0x1e] * piVar3[0x1e] + (int)param_3[0xe] * piVar3[0xe]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[0xe] * piVar3[0xe] * 0x187e + iVar10 >> 0xb;
  iVar10 = iVar10 + (int)param_3[0x1e] * piVar3[0x1e] * -0x3b21 >> 0xb;
  local_90 = iVar9 + iVar12;
  local_70 = iVar10 + iVar1;
  local_50 = iVar1 - iVar10;
  local_30 = iVar12 - iVar9;
  iVar12 = ((int)param_3[0x17] * piVar3[0x17] + (int)param_3[7] * piVar3[7]) * 4;
  iVar1 = ((int)param_3[7] * piVar3[7] - (int)param_3[0x17] * piVar3[0x17]) * 4;
  iVar10 = ((int)param_3[0x1f] * piVar3[0x1f] + (int)param_3[0xf] * piVar3[0xf]) * 0x1151 + 0x400;
  iVar9 = (int)param_3[0xf] * piVar3[0xf] * 0x187e + iVar10 >> 0xb;
  iVar10 = iVar10 + (int)param_3[0x1f] * piVar3[0x1f] * -0x3b21 >> 0xb;
  local_8c = iVar9 + iVar12;
  local_2c = iVar12 - iVar9;
  local_6c = iVar10 + iVar1;
  local_d0 = 0;
  local_4c = iVar1 - iVar10;
  piVar3 = &local_a0;
  do {
    puVar6 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + local_d0 * 8));
    iVar10 = piVar3[3];
    iVar12 = piVar3[1];
    iVar13 = (piVar3[2] + piVar3[-2] + 0x4010) * 0x2000;
    iVar11 = (piVar3[4] + *piVar3) * 0x1151;
    iVar15 = ((piVar3[-2] + 0x4010) - piVar3[2]) * 0x2000;
    iVar9 = *piVar3 * 0x187e + iVar11;
    iVar11 = iVar11 + piVar3[4] * -0x3b21;
    iVar1 = iVar13 + iVar9;
    iVar13 = iVar13 - iVar9;
    iVar9 = iVar11 + iVar15;
    iVar8 = piVar3[-1];
    iVar15 = iVar15 - iVar11;
    iVar11 = piVar3[5];
    iVar14 = (iVar8 + iVar10 + iVar12 + iVar11) * 0x25a1;
    iVar7 = iVar14 + (iVar12 + iVar11) * -0x3ec5;
    iVar14 = iVar14 + (iVar8 + iVar10) * -0xc7c;
    iVar4 = (iVar8 + iVar11) * -0x1ccd;
    iVar5 = (iVar12 + iVar10) * -0x5203;
    iVar8 = iVar8 * 0x300b + iVar4 + iVar14;
    iVar11 = iVar11 * 0x98e + iVar4 + iVar7;
    iVar14 = iVar10 * 0x41b3 + iVar5 + iVar14;
    iVar7 = iVar5 + iVar12 * 0x6254 + iVar7;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar1) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 - iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar9) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar7) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar1 = piVar3[0xc];
    iVar10 = piVar3[0xb];
    iVar12 = piVar3[9];
    iVar9 = piVar3[6];
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + 8 + local_d0 * 8));
    iVar13 = (piVar3[10] + iVar9 + 0x4010) * 0x2000;
    iVar15 = ((iVar9 + 0x4010) - piVar3[10]) * 0x2000;
    iVar11 = (iVar1 + piVar3[8]) * 0x1151;
    iVar9 = piVar3[8] * 0x187e + iVar11;
    iVar11 = iVar11 + iVar1 * -0x3b21;
    iVar1 = iVar13 + iVar9;
    iVar13 = iVar13 - iVar9;
    iVar9 = iVar11 + iVar15;
    iVar8 = piVar3[7];
    iVar15 = iVar15 - iVar11;
    iVar11 = piVar3[0xd];
    iVar14 = (iVar8 + iVar10 + iVar12 + iVar11) * 0x25a1;
    iVar7 = iVar14 + (iVar12 + iVar11) * -0x3ec5;
    iVar14 = iVar14 + (iVar8 + iVar10) * -0xc7c;
    iVar4 = (iVar8 + iVar11) * -0x1ccd;
    iVar5 = (iVar12 + iVar10) * -0x5203;
    iVar8 = iVar8 * 0x300b + iVar4 + iVar14;
    iVar11 = iVar11 * 0x98e + iVar4 + iVar7;
    iVar14 = iVar10 * 0x41b3 + iVar5 + iVar14;
    iVar7 = iVar5 + iVar12 * 0x6254 + iVar7;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar1) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    piVar3 = piVar3 + 0x10;
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 - iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar9) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar7) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    local_d0 = local_d0 + 2;
  } while (local_d0 < 4);
  return;
}



/* 140092110  FUN_140092110  size=1375 */

/* [analysis] engine; 1375 bytes, 322 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140092110(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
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
  int iVar28;
  ulonglong uVar29;
  
  piVar3 = *(int **)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_1 + 0x198);
  uVar29 = (ulonglong)param_5;
  sVar1 = param_3[0x10];
  iVar5 = piVar3[0x10];
  iVar11 = (int)*param_3 * *piVar3 * 0x2000 + 0x400;
  iVar26 = (int)param_3[3] * piVar3[3] * 0x2000 + 0x400;
  sVar2 = param_3[8];
  iVar17 = piVar3[8];
  iVar24 = sVar1 * iVar5 * 0x16a1 + iVar11;
  iVar12 = (int)param_3[1] * piVar3[1] * 0x2000 + 0x400;
  iVar6 = (int)param_3[0x11] * piVar3[0x11] * 0x16a1 + iVar12;
  iVar13 = iVar12 + (int)param_3[0x11] * piVar3[0x11] * -0x2d42 >> 0xb;
  iVar18 = iVar6 + (int)param_3[9] * piVar3[9] * -0x2731 >> 0xb;
  iVar12 = (int)param_3[2] * piVar3[2] * 0x2000 + 0x400;
  iVar25 = (int)param_3[9] * piVar3[9] * 0x2731 + iVar6 >> 0xb;
  iVar6 = (int)param_3[0x12] * piVar3[0x12] * 0x16a1 + iVar12;
  iVar14 = iVar12 + (int)param_3[0x12] * piVar3[0x12] * -0x2d42 >> 0xb;
  iVar19 = iVar6 + (int)param_3[10] * piVar3[10] * -0x2731 >> 0xb;
  iVar22 = (int)param_3[10] * piVar3[10] * 0x2731 + iVar6 >> 0xb;
  iVar6 = (int)param_3[0x13] * piVar3[0x13] * 0x16a1 + iVar26;
  iVar9 = (int)param_3[0xb] * piVar3[0xb] * 0x2731 + iVar6 >> 0xb;
  iVar15 = iVar6 + (int)param_3[0xb] * piVar3[0xb] * -0x2731 >> 0xb;
  iVar12 = (int)param_3[4] * piVar3[4] * 0x2000 + 0x400;
  iVar7 = (int)param_3[5] * piVar3[5] * 0x2000 + 0x400;
  iVar27 = iVar26 + (int)param_3[0x13] * piVar3[0x13] * -0x2d42 >> 0xb;
  iVar6 = (int)param_3[0x14] * piVar3[0x14] * 0x16a1 + iVar12;
  iVar28 = iVar12 + (int)param_3[0x14] * piVar3[0x14] * -0x2d42 >> 0xb;
  iVar20 = iVar6 + (int)param_3[0xc] * piVar3[0xc] * -0x2731 >> 0xb;
  iVar26 = (int)param_3[0xc] * piVar3[0xc] * 0x2731 + iVar6 >> 0xb;
  iVar6 = (int)param_3[0x15] * piVar3[0x15] * 0x16a1 + iVar7;
  iVar23 = ((sVar2 * iVar17 * 0x2731 + iVar24 >> 0xb) + 0x4010) * 0x2000;
  iVar12 = iVar6 + (int)param_3[0xd] * piVar3[0xd] * -0x2731 >> 0xb;
  iVar21 = (int)param_3[0xd] * piVar3[0xd] * 0x2731 + iVar6 >> 0xb;
  iVar8 = iVar7 + (int)param_3[0x15] * piVar3[0x15] * -0x2d42 >> 0xb;
  puVar10 = (undefined1 *)(*param_4 + uVar29);
  iVar6 = iVar26 * 0x16a1 + iVar23;
  iVar23 = iVar23 + iVar26 * -0x2d42;
  iVar16 = iVar22 * 0x2731 + iVar6;
  iVar6 = iVar6 + iVar22 * -0x2731;
  iVar7 = (iVar25 + iVar21) * 0xbb6;
  iVar22 = (iVar25 - iVar9) - iVar21;
  iVar26 = (iVar25 + iVar9) * 0x2000 + iVar7;
  iVar7 = (iVar21 - iVar9) * 0x2000 + iVar7;
  *puVar10 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar26 + iVar16) >> 0x12) & 0x3ff) -
               0x180) + lVar4);
  puVar10[5] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar26) >> 0x12) & 0x3ff)
                 - 0x180) + lVar4);
  puVar10[1] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar22 * 0x2000 + iVar23) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[4] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar22 * -0x2000) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar6) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  iVar11 = ((iVar11 + sVar1 * iVar5 * -0x2d42 >> 0xb) + 0x4010) * 0x2000;
  puVar10[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar7) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10 = (undefined1 *)(param_4[1] + uVar29);
  iVar6 = iVar28 * 0x16a1 + iVar11;
  iVar11 = iVar11 + iVar28 * -0x2d42;
  iVar9 = iVar14 * 0x2731 + iVar6;
  iVar6 = iVar6 + iVar14 * -0x2731;
  iVar5 = (iVar13 + iVar8) * 0xbb6;
  iVar26 = (iVar13 - iVar27) - iVar8;
  iVar7 = (iVar13 + iVar27) * 0x2000 + iVar5;
  iVar5 = (iVar8 - iVar27) * 0x2000 + iVar5;
  *puVar10 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar9) >> 0x12) & 0x3ff) -
               0x180) + lVar4);
  puVar10[5] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar7) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[1] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar26 * 0x2000 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[4] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar26 * -0x2000) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar6) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar5) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10 = (undefined1 *)(param_4[2] + uVar29);
  iVar7 = ((iVar24 + sVar2 * iVar17 * -0x2731 >> 0xb) + 0x4010) * 0x2000;
  iVar24 = iVar7 + iVar20 * 0x16a1;
  iVar7 = iVar7 + iVar20 * -0x2d42;
  iVar17 = iVar19 * 0x2731 + iVar24;
  iVar24 = iVar24 + iVar19 * -0x2731;
  iVar26 = (iVar18 - iVar15) - iVar12;
  iVar6 = (iVar18 + iVar12) * 0xbb6;
  iVar5 = (iVar15 + iVar18) * 0x2000 + iVar6;
  iVar6 = (iVar12 - iVar15) * 0x2000 + iVar6;
  *puVar10 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar17) >> 0x12) & 0x3ff) -
               0x180) + lVar4);
  puVar10[5] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar5) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[1] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar26 * 0x2000 + iVar7) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[4] = *(undefined1 *)
                (((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar26 * -0x2000) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar24) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  puVar10[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 - iVar6) >> 0x12) & 0x3ff) -
                 0x180) + lVar4);
  return;
}



/* 140092670  FUN_140092670  size=490 */

/* [analysis] engine; 490 bytes, 116 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140092670(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  piVar3 = *(int **)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_1 + 0x198);
  sVar1 = param_3[8];
  sVar2 = *param_3;
  iVar10 = piVar3[8];
  iVar12 = *piVar3;
  iVar5 = (int)param_3[9] * piVar3[9] + (int)param_3[1] * piVar3[1];
  iVar15 = (int)param_3[1] * piVar3[1] - (int)param_3[9] * piVar3[9];
  iVar6 = (int)param_3[10] * piVar3[10] + (int)param_3[2] * piVar3[2];
  iVar8 = (int)param_3[2] * piVar3[2] - (int)param_3[10] * piVar3[10];
  iVar13 = sVar1 * iVar10 + sVar2 * iVar12 + 0x1004;
  iVar9 = (iVar13 + iVar6) * 0x2000;
  puVar7 = (undefined1 *)(*param_4 + (ulonglong)param_5);
  iVar14 = (iVar13 - iVar6) * 0x2000;
  iVar6 = (int)param_3[0xb] * piVar3[0xb] + (int)param_3[3] * piVar3[3];
  iVar13 = (int)param_3[3] * piVar3[3] - (int)param_3[0xb] * piVar3[0xb];
  iVar11 = (iVar6 + iVar5) * 0x1151;
  iVar5 = iVar5 * 0x187e + iVar11;
  iVar11 = iVar11 + iVar6 * -0x3b21;
  *puVar7 = *(undefined1 *)(((ulonglong)((uint)(iVar5 + iVar9) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  puVar7[3] = *(undefined1 *)(((ulonglong)((uint)(iVar9 - iVar5) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)(iVar11 + iVar14) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  iVar5 = (sVar2 * iVar12 - sVar1 * iVar10) + 0x1004;
  iVar6 = (iVar5 + iVar8) * 0x2000;
  iVar12 = (iVar5 - iVar8) * 0x2000;
  puVar7[2] = *(undefined1 *)
               (((ulonglong)((uint)(iVar14 - iVar11) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  iVar10 = (iVar13 + iVar15) * 0x1151;
  puVar7 = (undefined1 *)(param_4[1] + (ulonglong)param_5);
  iVar5 = iVar15 * 0x187e + iVar10;
  iVar10 = iVar10 + iVar13 * -0x3b21;
  *puVar7 = *(undefined1 *)(((ulonglong)((uint)(iVar5 + iVar6) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  puVar7[3] = *(undefined1 *)(((ulonglong)((uint)(iVar6 - iVar5) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)(iVar10 + iVar12) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)((uint)(iVar12 - iVar10) >> 0x10 & 0x3ff) - 0x180) + lVar4);
  return;
}



/* 1400928c0  FUN_1400928c0  size=1923 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1923 bytes, 437 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1400928c0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 local_2a8 [8];
  longlong local_2a0;
  int *local_298;
  short *local_268;
  int *local_260;
  longlong local_258;
  int local_238 [8];
  int local_218 [8];
  int local_1f8 [8];
  int local_1d8 [8];
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_2a8;
  local_268 = (short *)(param_3 + 0x20);
  local_260 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_258 = 8;
  piVar2 = local_218;
  do {
    iVar3 = (int)local_268[0x10] * local_260[0x10];
    iVar15 = (int)local_268[0x20] * local_260[0x20];
    iVar24 = (int)local_268[-0x10] * local_260[-0x10] * 0x2000 + 0x400;
    iVar9 = iVar24 + iVar3 * -0x29cf;
    iVar26 = iVar3 * 0x29cf + iVar24;
    iVar8 = iVar3 * 0x1151 + iVar24;
    iVar24 = iVar24 + iVar3 * -0x1151;
    iVar10 = (int)*local_268 * *local_260;
    iVar5 = (iVar10 - iVar15) * 0x8d4;
    iVar18 = (iVar10 - iVar15) * 0x2c63;
    iVar12 = iVar10 * 0x1ccd + iVar5;
    iVar3 = iVar15 * 0x5203 + iVar18;
    iVar18 = iVar18 + iVar10 * -0x133e;
    iVar16 = (int)local_268[0x28] * local_260[0x28];
    iVar5 = iVar5 + iVar15 * -0x1050;
    iVar15 = iVar3 + iVar26;
    iVar26 = iVar26 - iVar3;
    iVar4 = iVar12 + iVar8;
    iVar8 = iVar8 - iVar12;
    iVar3 = iVar18 + iVar24;
    iVar13 = (int)local_268[-8] * local_260[-8];
    iVar24 = iVar24 - iVar18;
    iVar10 = iVar5 + iVar9;
    iVar9 = iVar9 - iVar5;
    iVar6 = (int)local_268[0x18] * local_260[0x18];
    iVar18 = (int)local_268[8] * local_260[8];
    iVar22 = (iVar6 + iVar13) * 0x1555;
    iVar7 = (iVar6 + iVar13) * 0x27e9;
    iVar19 = (iVar18 + iVar13) * 0x2b4e;
    iVar25 = (iVar16 + iVar13) * 0x22fc;
    iVar27 = (iVar13 - iVar16) * 0x1cb6;
    iVar12 = (iVar13 - iVar18) * 0xd23;
    iVar21 = iVar25 + iVar13 * -0x492a + iVar7 + iVar19;
    iVar5 = iVar12 + iVar13 * -0x3abe + iVar22 + iVar27;
    iVar14 = (iVar6 + iVar18) * 0x470;
    iVar17 = (iVar16 + iVar18) * -0x1555;
    iVar13 = (iVar6 - iVar18) * 0x2d09;
    iVar19 = iVar18 * 0x24d + iVar17 + iVar14 + iVar19;
    iVar20 = (iVar16 + iVar18) * -0x27e9;
    iVar12 = iVar18 * 0x3f1a + iVar20 + iVar13 + iVar12;
    iVar11 = (iVar16 + iVar6) * -0x2b4e;
    iVar7 = iVar14 + iVar11 + iVar6 * -0x2406 + iVar7;
    iVar18 = (iVar16 - iVar6) * 0xd23;
    iVar25 = iVar11 + iVar16 * 0x2218 + iVar17 + iVar25;
    iVar27 = iVar16 * 0x6485 + iVar18 + iVar20 + iVar27;
    iVar22 = iVar13 + iVar18 + iVar6 * -0x1886 + iVar22;
    piVar2[0x70] = iVar15 - iVar21 >> 0xb;
    piVar2[-8] = iVar15 + iVar21 >> 0xb;
    piVar2[0x68] = iVar4 - iVar19 >> 0xb;
    *piVar2 = iVar4 + iVar19 >> 0xb;
    piVar2[0x60] = iVar3 - iVar7 >> 0xb;
    piVar2[8] = iVar3 + iVar7 >> 0xb;
    piVar2[0x58] = iVar10 - iVar25 >> 0xb;
    piVar2[0x10] = iVar10 + iVar25 >> 0xb;
    piVar2[0x50] = iVar9 - iVar27 >> 0xb;
    piVar2[0x18] = iVar9 + iVar27 >> 0xb;
    piVar2[0x48] = iVar24 - iVar22 >> 0xb;
    piVar2[0x20] = iVar24 + iVar22 >> 0xb;
    local_268 = local_268 + 1;
    local_260 = local_260 + 1;
    piVar2[0x40] = iVar8 - iVar12 >> 0xb;
    piVar2[0x28] = iVar8 + iVar12 >> 0xb;
    local_258 = local_258 + -1;
    piVar2[0x38] = iVar26 - iVar5 >> 0xb;
    piVar2[0x30] = iVar26 + iVar5 >> 0xb;
    piVar2 = piVar2 + 1;
  } while (local_258 != 0);
  local_298 = local_238 + 2;
  local_2a0 = 0;
  do {
    iVar3 = local_298[3];
    iVar10 = local_298[1];
    puVar23 = (undefined1 *)(*(longlong *)(param_4 + local_2a0 * 8) + (ulonglong)param_5);
    iVar7 = ((local_298[-2] + 0x4010) - local_298[2]) * 0x2000;
    iVar13 = (local_298[-2] + 0x4010 + local_298[2]) * 0x2000;
    iVar15 = (local_298[4] + *local_298) * 0x1151;
    iVar8 = *local_298 * 0x187e + iVar15;
    iVar15 = iVar15 + local_298[4] * -0x3b21;
    iVar26 = iVar8 + iVar13;
    iVar13 = iVar13 - iVar8;
    iVar8 = iVar15 + iVar7;
    iVar7 = iVar7 - iVar15;
    iVar15 = local_298[5];
    iVar4 = local_298[-1];
    iVar6 = (iVar10 + iVar15 + iVar4 + iVar3) * 0x25a1;
    iVar18 = iVar6 + (iVar10 + iVar15) * -0x3ec5;
    iVar6 = iVar6 + (iVar4 + iVar3) * -0xc7c;
    iVar5 = (iVar4 + iVar15) * -0x1ccd;
    iVar12 = (iVar10 + iVar3) * -0x5203;
    iVar4 = iVar4 * 0x300b + iVar5 + iVar6;
    iVar15 = iVar15 * 0x98e + iVar5 + iVar18;
    iVar6 = iVar3 * 0x41b3 + iVar12 + iVar6;
    iVar18 = iVar12 + iVar10 * 0x6254 + iVar18;
    *puVar23 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar26) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
    puVar23[7] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar26 - iVar4) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[1] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar18) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[2] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[5] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar6) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar15) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar23[4] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar15) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    iVar3 = local_298[0xb];
    iVar10 = local_298[9];
    puVar23 = (undefined1 *)(*(longlong *)(param_4 + 8 + local_2a0 * 8) + (ulonglong)param_5);
    iVar7 = ((local_298[6] + 0x4010) - local_298[10]) * 0x2000;
    iVar15 = (local_298[0xc] + local_298[8]) * 0x1151;
    iVar13 = (local_298[6] + 0x4010 + local_298[10]) * 0x2000;
    iVar8 = local_298[8] * 0x187e + iVar15;
    iVar15 = iVar15 + local_298[0xc] * -0x3b21;
    iVar26 = iVar8 + iVar13;
    iVar13 = iVar13 - iVar8;
    iVar8 = iVar15 + iVar7;
    iVar7 = iVar7 - iVar15;
    iVar15 = local_298[0xd];
    iVar4 = local_298[7];
    iVar6 = (iVar10 + iVar15 + iVar4 + iVar3) * 0x25a1;
    iVar18 = iVar6 + (iVar10 + iVar15) * -0x3ec5;
    iVar6 = iVar6 + (iVar4 + iVar3) * -0xc7c;
    iVar5 = (iVar4 + iVar15) * -0x1ccd;
    iVar12 = (iVar10 + iVar3) * -0x5203;
    iVar4 = iVar4 * 0x300b + iVar5 + iVar6;
    iVar15 = iVar15 * 0x98e + iVar5 + iVar18;
    iVar6 = iVar3 * 0x41b3 + iVar12 + iVar6;
    iVar18 = iVar12 + iVar10 * 0x6254 + iVar18;
    *puVar23 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar26) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
    puVar23[7] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar26 - iVar4) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[1] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar18) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[2] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[5] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar6) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar23[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar15) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar23[4] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar15) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    local_298 = local_298 + 0x10;
    local_2a0 = local_2a0 + 2;
  } while (local_2a0 < 0x10);
  return;
}



/* 140093050  FUN_140093050  size=1703 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1703 bytes, 396 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140093050(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  undefined1 local_228 [8];
  longlong local_220;
  int *local_218;
  short *local_1f8;
  int *local_1f0;
  longlong local_1e8;
  int local_1c8 [4];
  int local_1b8 [3];
  int local_1ac [7];
  int local_190 [7];
  int local_174 [7];
  int local_158 [7];
  int local_13c [7];
  int local_120 [7];
  int local_104 [7];
  int local_e8 [7];
  int local_cc [7];
  int local_b0 [7];
  int local_94 [7];
  int local_78 [7];
  int local_5c [9];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_228;
  local_1f8 = (short *)(param_3 + 0x20);
  local_1f0 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_1e8 = 7;
  piVar2 = local_1ac;
  do {
    iVar3 = (int)local_1f8[0x10] * local_1f0[0x10];
    iVar21 = (int)local_1f8[8] * local_1f0[8];
    iVar18 = (int)local_1f8[0x18] * local_1f0[0x18];
    iVar17 = (int)local_1f8[0x28] * local_1f0[0x28];
    iVar14 = (int)local_1f8[-0x10] * local_1f0[-0x10] * 0x2000 + 0x400;
    iVar7 = iVar14 + iVar3 * -0x1c37;
    iVar10 = iVar14 + iVar3 * 0xa12;
    iVar12 = (int)local_1f8[0x20] * local_1f0[0x20];
    iVar9 = iVar14 + iVar3 * 0x28c6;
    iVar13 = (int)*local_1f8 * *local_1f0;
    iVar6 = iVar3 * -0x2d42 + iVar14 >> 0xb;
    iVar14 = (iVar12 + iVar13) * 0x2362;
    iVar3 = iVar13 * 0x8bd + iVar14;
    iVar14 = iVar14 + iVar12 * -0x3704;
    iVar12 = iVar13 * 0x13a3 + iVar12 * -0x2c1f;
    iVar4 = iVar3 + iVar9;
    iVar9 = iVar9 - iVar3;
    iVar5 = iVar14 + iVar10;
    iVar10 = iVar10 - iVar14;
    iVar3 = iVar12 + iVar7;
    iVar7 = iVar7 - iVar12;
    iVar15 = (int)local_1f8[-8] * local_1f0[-8];
    iVar16 = (iVar15 + iVar18) * 0x2652;
    iVar13 = (iVar21 + iVar15) * 0x2ab7;
    iVar8 = (iVar15 + iVar18) * 0x1814;
    iVar11 = (iVar15 - iVar21) * 0xef2 + iVar17 * -0x2000;
    iVar20 = iVar16 + iVar15 * -0x2410 + iVar13 + iVar17 * 0x2000;
    iVar12 = iVar11 + iVar15 * -0x21f5 + iVar8;
    iVar14 = iVar17 * -0x2000 + (iVar21 + iVar18) * -0x511;
    iVar15 = ((iVar15 - iVar21) - iVar18) + iVar17;
    iVar13 = iVar13 + iVar21 * -0xd92 + iVar14;
    iVar14 = iVar16 + iVar18 * -0x4bf7 + iVar14;
    iVar16 = (iVar18 - iVar21) * 0x2cf8;
    iVar8 = iVar16 + iVar18 * -0x361a + iVar8 + iVar17 * 0x2000;
    local_1f0 = local_1f0 + 1;
    iVar11 = iVar16 + iVar21 * 0x1599 + iVar11;
    piVar2[-7] = iVar20 + iVar4 >> 0xb;
    local_1f8 = local_1f8 + 1;
    piVar2[0x54] = iVar4 - iVar20 >> 0xb;
    *piVar2 = iVar13 + iVar5 >> 0xb;
    piVar2[0x4d] = iVar5 - iVar13 >> 0xb;
    piVar2[7] = iVar14 + iVar3 >> 0xb;
    piVar2[0x46] = iVar3 - iVar14 >> 0xb;
    piVar2[0xe] = iVar15 * 4 + iVar6;
    piVar2[0x3f] = iVar6 + iVar15 * -4;
    piVar2[0x38] = iVar7 - iVar8 >> 0xb;
    piVar2[0x15] = iVar8 + iVar7 >> 0xb;
    piVar2[0x1c] = iVar11 + iVar10 >> 0xb;
    piVar2[0x31] = iVar10 - iVar11 >> 0xb;
    local_1e8 = local_1e8 + -1;
    piVar2[0x2a] = iVar9 - iVar12 >> 0xb;
    piVar2[0x23] = iVar12 + iVar9 >> 0xb;
    piVar2 = piVar2 + 1;
  } while (local_1e8 != 0);
  local_218 = local_1b8;
  local_220 = 0;
  do {
    iVar3 = local_218[2];
    iVar12 = local_218[-2];
    iVar13 = *local_218;
    iVar16 = (local_218[-4] + 0x4010) * 0x2000;
    puVar19 = (undefined1 *)(*(longlong *)(param_4 + local_220 * 8) + (ulonglong)param_5);
    iVar11 = (iVar13 - iVar3) * 0x1c37;
    iVar10 = (iVar12 - iVar13) * 0xa12;
    iVar9 = (iVar3 + iVar12) * 0x28c6 + iVar16;
    iVar15 = iVar16 + iVar13 * -0x3aeb + iVar10 + iVar11;
    iVar14 = local_218[1];
    iVar11 = iVar9 + iVar3 * -0x27d + iVar11;
    iVar4 = local_218[-3];
    iVar10 = iVar9 + iVar12 * -0x4f0f + iVar10;
    iVar5 = local_218[-1];
    iVar9 = (iVar5 + iVar4) * 0x1def;
    iVar7 = (iVar14 + iVar5) * -0x2c1f;
    iVar6 = (iVar14 + iVar4) * 0x13a3;
    iVar8 = (iVar4 - iVar5) * 0x573 + iVar9 + iVar7;
    iVar9 = iVar6 + (iVar4 - iVar5) * -0x573 + iVar9;
    iVar7 = iVar6 + iVar14 * 0x3bde + iVar7;
    *puVar19 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
    puVar19[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[1] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar15) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[5] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[2] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar10) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[4] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    iVar14 = local_218[9];
    iVar4 = local_218[5];
    iVar5 = local_218[7];
    iVar17 = (local_218[3] + 0x4010) * 0x2000;
    puVar19[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)
                            (ulonglong)(uint)((iVar13 - (iVar3 + iVar12)) * 0x2d41 + iVar16) >> 0x12
                           ) & 0x3ff) - 0x180) + lVar1);
    iVar11 = (iVar5 - iVar14) * 0x1c37;
    iVar9 = (iVar14 + iVar4) * 0x28c6 + iVar17;
    puVar19 = (undefined1 *)(*(longlong *)(param_4 + 8 + local_220 * 8) + (ulonglong)param_5);
    iVar10 = (iVar4 - iVar5) * 0xa12;
    iVar15 = iVar17 + iVar5 * -0x3aeb + iVar10 + iVar11;
    iVar3 = local_218[8];
    iVar11 = iVar9 + iVar14 * -0x27d + iVar11;
    iVar12 = local_218[4];
    iVar10 = iVar9 + iVar4 * -0x4f0f + iVar10;
    iVar13 = local_218[6];
    iVar9 = (iVar13 + iVar12) * 0x1def;
    iVar7 = (iVar3 + iVar13) * -0x2c1f;
    iVar6 = (iVar3 + iVar12) * 0x13a3;
    iVar8 = (iVar12 - iVar13) * 0x573 + iVar9 + iVar7;
    iVar9 = iVar6 + (iVar12 - iVar13) * -0x573 + iVar9;
    iVar7 = iVar6 + iVar3 * 0x3bde + iVar7;
    *puVar19 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
    puVar19[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[1] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar15) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    local_218 = local_218 + 0xe;
    puVar19[5] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[2] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar10) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[4] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar19[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)
                            (ulonglong)(uint)((iVar5 - (iVar14 + iVar4)) * 0x2d41 + iVar17) >> 0x12)
                    & 0x3ff) - 0x180) + lVar1);
    local_220 = local_220 + 2;
  } while (local_220 < 0xe);
  return;
}



/* 140093700  FUN_140093700  size=2580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2580 bytes, 654 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140093700(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  longlong *plVar22;
  undefined1 local_198 [24];
  short *local_180;
  int *local_178;
  longlong local_170;
  int local_158 [6];
  int local_140 [6];
  int local_128 [6];
  int local_110 [6];
  int local_f8 [6];
  int local_e0 [6];
  int local_c8 [6];
  int local_b0 [6];
  int local_98 [6];
  int local_80 [6];
  int local_68 [6];
  int local_50 [6];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_198;
  local_180 = (short *)(param_3 + 0x20);
  lVar3 = *(longlong *)(param_1 + 0x198) + -0x180;
  local_178 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  local_170 = 3;
  piVar4 = local_140;
  do {
    iVar11 = (int)*local_180 * *local_178;
    iVar8 = (int)local_180[-8] * local_178[-8];
    iVar20 = (int)local_180[0x18] * local_178[0x18];
    iVar16 = (int)local_180[8] * local_178[8];
    iVar7 = (int)local_180[-0x10] * local_178[-0x10] * 0x2000 + 0x400;
    iVar14 = iVar7 + (int)local_180[0x10] * local_178[0x10] * -0x2731;
    iVar10 = (int)local_180[0x10] * local_178[0x10] * 0x2731 + iVar7;
    iVar6 = (int)local_180[0x20] * local_178[0x20];
    iVar5 = iVar11 * 0x2000 + iVar6 * -0x2000;
    iVar2 = iVar5 + iVar7;
    iVar7 = iVar7 - iVar5;
    iVar5 = iVar6 * 0x2000 + iVar11 * 0x2bb6;
    iVar18 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    iVar11 = iVar11 * 0xbb6 + iVar6 * -0x2000;
    iVar6 = (int)local_180[0x28] * local_178[0x28];
    iVar5 = iVar11 + iVar14;
    iVar14 = iVar14 - iVar11;
    iVar15 = (iVar20 + iVar8 + iVar6) * 0x1b8d;
    iVar13 = (iVar6 + iVar20) * -0x2175;
    iVar12 = (iVar20 + iVar8) * 0x85b + iVar15;
    iVar11 = iVar8 * 0x8f7 + iVar12 + iVar16 * 0x29cf;
    iVar21 = iVar13 + iVar20 * -0x2f50 + iVar12 + iVar16 * -0x1151;
    iVar13 = iVar13 + iVar6 * 0x32c6 + iVar16 * -0x29cf + iVar15;
    iVar12 = ((iVar16 - iVar20) + (iVar8 - iVar6)) * 0x1151;
    iVar15 = iVar8 * -0x15a4 + iVar6 * -0x3f74 + iVar15 + iVar16 * -0x1151;
    iVar6 = (iVar8 - iVar6) * 0x187e + iVar12;
    iVar12 = iVar12 + (iVar16 - iVar20) * -0x3b21;
    piVar4[0x3c] = iVar18 - iVar11 >> 0xb;
    piVar4[-6] = iVar11 + iVar18 >> 0xb;
    *piVar4 = iVar6 + iVar2 >> 0xb;
    piVar4[0x36] = iVar2 - iVar6 >> 0xb;
    piVar4[0x30] = iVar5 - iVar21 >> 0xb;
    sVar1 = local_180[-0xf];
    iVar2 = local_178[-0xf];
    iVar11 = (int)local_180[-7] * local_178[-7];
    iVar20 = (int)local_180[0x19] * local_178[0x19];
    iVar16 = (int)local_180[9] * local_178[9];
    piVar4[6] = iVar21 + iVar5 >> 0xb;
    piVar4[0x2a] = iVar14 - iVar13 >> 0xb;
    piVar4[0xc] = iVar13 + iVar14 >> 0xb;
    iVar8 = sVar1 * iVar2 * 0x2000 + 0x400;
    iVar13 = (int)local_180[1] * local_178[1];
    piVar4[0x24] = iVar7 - iVar12 >> 0xb;
    piVar4[0x12] = iVar12 + iVar7 >> 0xb;
    piVar4[0x18] = iVar15 + iVar10 >> 0xb;
    sVar1 = local_180[0x11];
    iVar2 = local_178[0x11];
    piVar4[0x1e] = iVar10 - iVar15 >> 0xb;
    iVar14 = iVar8 + sVar1 * iVar2 * -0x2731;
    iVar10 = sVar1 * iVar2 * 0x2731 + iVar8;
    iVar6 = (int)local_180[0x21] * local_178[0x21];
    iVar5 = iVar13 * 0x2000 + iVar6 * -0x2000;
    iVar2 = iVar8 + iVar5;
    iVar8 = iVar8 - iVar5;
    iVar5 = iVar6 * 0x2000 + iVar13 * 0x2bb6;
    iVar18 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    iVar7 = iVar13 * 0xbb6 + iVar6 * -0x2000;
    iVar6 = (int)local_180[0x29] * local_178[0x29];
    iVar5 = iVar7 + iVar14;
    iVar14 = iVar14 - iVar7;
    iVar15 = (iVar6 + iVar20 + iVar11) * 0x1b8d;
    iVar13 = (iVar6 + iVar20) * -0x2175;
    iVar12 = (iVar20 + iVar11) * 0x85b + iVar15;
    iVar7 = iVar11 * 0x8f7 + iVar12 + iVar16 * 0x29cf;
    iVar21 = iVar13 + iVar20 * -0x2f50 + iVar12 + iVar16 * -0x1151;
    iVar13 = iVar13 + iVar6 * 0x32c6 + iVar16 * -0x29cf + iVar15;
    iVar12 = ((iVar16 - iVar20) + (iVar11 - iVar6)) * 0x1151;
    iVar15 = iVar11 * -0x15a4 + iVar6 * -0x3f74 + iVar15 + iVar16 * -0x1151;
    iVar6 = (iVar11 - iVar6) * 0x187e + iVar12;
    iVar12 = iVar12 + (iVar16 - iVar20) * -0x3b21;
    piVar4[-5] = iVar7 + iVar18 >> 0xb;
    local_178 = local_178 + 2;
    piVar4[1] = iVar6 + iVar2 >> 0xb;
    piVar4[0x3d] = iVar18 - iVar7 >> 0xb;
    piVar4[0x37] = iVar2 - iVar6 >> 0xb;
    local_180 = local_180 + 2;
    piVar4[0x31] = iVar5 - iVar21 >> 0xb;
    piVar4[7] = iVar21 + iVar5 >> 0xb;
    piVar4[0x2b] = iVar14 - iVar13 >> 0xb;
    piVar4[0xd] = iVar13 + iVar14 >> 0xb;
    piVar4[0x25] = iVar8 - iVar12 >> 0xb;
    piVar4[0x13] = iVar12 + iVar8 >> 0xb;
    local_170 = local_170 + -1;
    piVar4[0x1f] = iVar10 - iVar15 >> 0xb;
    piVar4[0x19] = iVar15 + iVar10 >> 0xb;
    piVar4 = piVar4 + 2;
  } while (local_170 != 0);
  piVar4 = local_158 + 2;
  uVar17 = (ulonglong)param_5;
  plVar22 = (longlong *)(param_4 + 0x10);
  lVar19 = 2;
  do {
    puVar9 = (undefined1 *)(plVar22[-2] + uVar17);
    iVar2 = piVar4[3];
    iVar5 = piVar4[1];
    iVar6 = piVar4[-1];
    iVar12 = (piVar4[-2] + 0x4010) * 0x2000;
    iVar10 = piVar4[2] * 0x16a1 + iVar12;
    iVar12 = iVar12 + piVar4[2] * -0x2d42;
    iVar13 = *piVar4 * 0x2731 + iVar10;
    iVar10 = iVar10 + *piVar4 * -0x2731;
    iVar11 = (iVar2 + iVar6) * 0xbb6;
    iVar15 = (iVar6 - iVar2) - iVar5;
    iVar7 = piVar4[9];
    iVar8 = piVar4[7];
    iVar6 = (iVar5 + iVar6) * 0x2000 + iVar11;
    iVar11 = iVar11 + (iVar2 - iVar5) * 0x2000;
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar13) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar6) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar12) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar2 = piVar4[5];
    iVar13 = (piVar4[4] + 0x4010) * 0x2000;
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar10) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar11) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9 = (undefined1 *)(plVar22[-1] + uVar17);
    iVar10 = piVar4[8] * 0x16a1 + iVar13;
    iVar13 = iVar13 + piVar4[8] * -0x2d42;
    iVar12 = piVar4[6] * 0x2731 + iVar10;
    iVar10 = iVar10 + piVar4[6] * -0x2731;
    iVar11 = (iVar7 + iVar2) * 0xbb6;
    iVar6 = (iVar8 + iVar2) * 0x2000 + iVar11;
    iVar15 = (iVar2 - iVar7) - iVar8;
    iVar11 = iVar11 + (iVar7 - iVar8) * 0x2000;
    iVar2 = piVar4[0xf];
    iVar5 = piVar4[0xd];
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar12) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar6) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar13) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar6 = piVar4[0xb];
    iVar12 = (piVar4[10] + 0x4010) * 0x2000;
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar10) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar11) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9 = (undefined1 *)(*plVar22 + uVar17);
    iVar10 = piVar4[0xe] * 0x16a1 + iVar12;
    iVar12 = iVar12 + piVar4[0xe] * -0x2d42;
    iVar7 = piVar4[0xc] * 0x2731 + iVar10;
    iVar10 = iVar10 + piVar4[0xc] * -0x2731;
    iVar8 = (iVar2 + iVar6) * 0xbb6;
    iVar11 = (iVar6 - iVar2) - iVar5;
    iVar6 = (iVar5 + iVar6) * 0x2000 + iVar8;
    iVar8 = iVar8 + (iVar2 - iVar5) * 0x2000;
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar7) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar6) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar11 * 0x2000 + iVar12) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar2 = piVar4[0x15];
    iVar5 = piVar4[0x11];
    iVar6 = piVar4[0x13];
    iVar7 = piVar4[0x10];
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar11 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar11 = (iVar7 + 0x4010) * 0x2000;
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar10) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar8) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9 = (undefined1 *)(plVar22[1] + uVar17);
    iVar10 = piVar4[0x14] * 0x16a1 + iVar11;
    iVar11 = iVar11 + piVar4[0x14] * -0x2d42;
    iVar8 = piVar4[0x12] * 0x2731 + iVar10;
    iVar10 = iVar10 + piVar4[0x12] * -0x2731;
    iVar7 = (iVar2 + iVar5) * 0xbb6;
    iVar12 = (iVar5 - iVar2) - iVar6;
    iVar5 = (iVar6 + iVar5) * 0x2000 + iVar7;
    iVar7 = iVar7 + (iVar2 - iVar6) * 0x2000;
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar8) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar5) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar12 * 0x2000 + iVar11) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar2 = piVar4[0x16];
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar12 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar10) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar7) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9 = (undefined1 *)(plVar22[2] + uVar17);
    iVar5 = piVar4[0x1b];
    iVar6 = piVar4[0x19];
    iVar7 = piVar4[0x17];
    iVar12 = (iVar2 + 0x4010) * 0x2000;
    iVar10 = piVar4[0x1a] * 0x16a1 + iVar12;
    iVar12 = iVar12 + piVar4[0x1a] * -0x2d42;
    iVar13 = piVar4[0x18] * 0x2731 + iVar10;
    iVar10 = iVar10 + piVar4[0x18] * -0x2731;
    iVar11 = (iVar5 + iVar7) * 0xbb6;
    iVar15 = (iVar7 - iVar5) - iVar6;
    iVar2 = piVar4[0x21];
    iVar8 = piVar4[0x1f];
    iVar7 = (iVar6 + iVar7) * 0x2000 + iVar11;
    iVar11 = iVar11 + (iVar5 - iVar6) * 0x2000;
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar13) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar7) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar12) >> 0x12) & 0x3ff) +
                 lVar3);
    iVar5 = piVar4[0x1d];
    iVar7 = (piVar4[0x1c] + 0x4010) * 0x2000;
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar10) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar11) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9 = (undefined1 *)(plVar22[3] + uVar17);
    iVar10 = piVar4[0x20] * 0x16a1 + iVar7;
    iVar7 = iVar7 + piVar4[0x20] * -0x2d42;
    iVar12 = piVar4[0x1e] * 0x2731 + iVar10;
    iVar10 = iVar10 + piVar4[0x1e] * -0x2731;
    iVar6 = (iVar2 + iVar5) * 0xbb6;
    iVar11 = (iVar8 + iVar5) * 0x2000 + iVar6;
    iVar6 = iVar6 + (iVar2 - iVar8) * 0x2000;
    piVar4 = piVar4 + 0x24;
    plVar22 = plVar22 + 6;
    iVar8 = (iVar5 - iVar2) - iVar8;
    *puVar9 = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar12) >> 0x12) & 0x3ff) +
               lVar3);
    puVar9[5] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar11) >> 0x12) & 0x3ff)
                 + lVar3);
    puVar9[1] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar8 * 0x2000 + iVar7) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[4] = *(undefined1 *)
                 ((ulonglong)
                  ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar8 * -0x2000) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[2] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar10) >> 0x12) & 0x3ff) +
                 lVar3);
    puVar9[3] = *(undefined1 *)
                 ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar6) >> 0x12) & 0x3ff) +
                 lVar3);
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  return;
}



/* 140094120  FUN_140094120  size=1757 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1757 bytes, 411 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140094120(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  undefined1 local_148 [16];
  short *local_138;
  int *local_130;
  longlong local_128;
  int local_108 [4];
  int local_f8;
  int local_f4 [5];
  int local_e0 [5];
  int local_cc [5];
  int local_b8 [5];
  int local_a4 [5];
  int local_90 [5];
  int local_7c [5];
  int local_68 [5];
  int local_54 [7];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_148;
  local_138 = (short *)(param_3 + 0x20);
  local_130 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_128 = 5;
  piVar2 = local_f4;
  do {
    iVar3 = (int)local_138[0x10] * local_130[0x10];
    iVar4 = (int)local_138[-8] * local_130[-8];
    iVar9 = (int)local_138[-0x10] * local_130[-0x10] * 0x2000 + 0x400;
    iVar10 = iVar9 + iVar3 * -0xdfc;
    iVar11 = iVar9 + iVar3 * 0x249d;
    iVar14 = iVar3 * -0x2d42 + iVar9 >> 0xb;
    iVar9 = ((int)local_138[0x20] * local_130[0x20] + (int)*local_138 * *local_130) * 0x1a9a;
    iVar3 = (int)*local_138 * *local_130 * 0x1071 + iVar9;
    iVar9 = iVar9 + (int)local_138[0x20] * local_130[0x20] * -0x45a4;
    iVar6 = (int)local_138[0x18] * local_130[0x18] * 0x2000;
    iVar17 = iVar3 + iVar11;
    iVar11 = iVar11 - iVar3;
    iVar3 = iVar9 + iVar10;
    iVar10 = iVar10 - iVar9;
    iVar9 = (int)local_138[0x28] * local_130[0x28] + (int)local_138[8] * local_130[8];
    iVar5 = (int)local_138[8] * local_130[8] - (int)local_138[0x28] * local_130[0x28];
    iVar8 = iVar6 + iVar5 * 0x9e3;
    iVar6 = iVar6 + iVar5 * -0x19e3;
    iVar15 = iVar4 * 0x714 + iVar9 * -0x1e6f + iVar8;
    iVar12 = iVar4 * 0x2cb3 + iVar8 + iVar9 * 0x1e6f;
    iVar5 = (iVar4 - (int)local_138[0x18] * local_130[0x18]) - iVar5;
    iVar8 = (iVar4 * 0x2853 - iVar6) + iVar9 * -0x12cf;
    iVar6 = iVar4 * 0x148c + iVar9 * -0x12cf + iVar6;
    piVar2[-5] = iVar12 + iVar17 >> 0xb;
    *piVar2 = iVar8 + iVar3 >> 0xb;
    piVar2[0x23] = iVar3 - iVar8 >> 0xb;
    piVar2[0x28] = iVar17 - iVar12 >> 0xb;
    piVar2[5] = iVar5 * 4 + iVar14;
    local_130 = local_130 + 1;
    piVar2[0x1e] = iVar14 + iVar5 * -4;
    piVar2[10] = iVar6 + iVar10 >> 0xb;
    piVar2[0x19] = iVar10 - iVar6 >> 0xb;
    local_138 = local_138 + 1;
    local_128 = local_128 + -1;
    piVar2[0xf] = iVar15 + iVar11 >> 0xb;
    piVar2[0x14] = iVar11 - iVar15 >> 0xb;
    piVar2 = piVar2 + 1;
  } while (local_128 != 0);
  piVar2 = &local_f8;
  uVar18 = (ulonglong)param_5;
  plVar16 = (longlong *)(param_4 + 0x10);
  lVar13 = 2;
  do {
    puVar7 = (undefined1 *)(plVar16[-2] + uVar18);
    iVar5 = (piVar2[-4] + 0x4010) * 0x2000;
    iVar11 = piVar2[-2] + *piVar2;
    iVar6 = piVar2[-2] - *piVar2;
    iVar3 = iVar5 + iVar6 * 0xb50;
    iVar9 = iVar3 + iVar11 * 0x194c;
    iVar3 = iVar3 + iVar11 * -0x194c;
    iVar10 = (piVar2[-1] + piVar2[-3]) * 0x1a9a;
    iVar8 = piVar2[3];
    iVar11 = piVar2[-3] * 0x1071 + iVar10;
    iVar10 = iVar10 + piVar2[-1] * -0x45a4;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar9) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    iVar4 = (piVar2[1] + 0x4010) * 0x2000;
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = piVar2[5];
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar6 * -0x2d40) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar7 = (undefined1 *)(plVar16[-1] + uVar18);
    iVar11 = iVar3 + iVar8;
    iVar8 = iVar8 - iVar3;
    iVar3 = iVar4 + iVar8 * 0xb50;
    iVar9 = iVar3 + iVar11 * 0x194c;
    iVar3 = iVar3 + iVar11 * -0x194c;
    iVar10 = (piVar2[4] + piVar2[2]) * 0x1a9a;
    iVar11 = piVar2[2] * 0x1071 + iVar10;
    iVar10 = iVar10 + piVar2[4] * -0x45a4;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar9) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    iVar6 = piVar2[8];
    iVar5 = (piVar2[6] + 0x4010) * 0x2000;
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = piVar2[10];
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar8 * -0x2d40) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar7 = (undefined1 *)(*plVar16 + uVar18);
    iVar11 = iVar3 + iVar6;
    iVar6 = iVar6 - iVar3;
    iVar3 = iVar5 + iVar6 * 0xb50;
    iVar9 = iVar3 + iVar11 * 0x194c;
    iVar3 = iVar3 + iVar11 * -0x194c;
    iVar10 = (piVar2[9] + piVar2[7]) * 0x1a9a;
    iVar8 = piVar2[0xd];
    iVar11 = piVar2[7] * 0x1071 + iVar10;
    iVar10 = iVar10 + piVar2[9] * -0x45a4;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar9) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    iVar4 = (piVar2[0xb] + 0x4010) * 0x2000;
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = piVar2[0xf];
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar6 * -0x2d40) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar7 = (undefined1 *)(plVar16[1] + uVar18);
    iVar11 = iVar3 + iVar8;
    iVar8 = iVar8 - iVar3;
    iVar3 = iVar4 + iVar8 * 0xb50;
    iVar9 = iVar3 + iVar11 * 0x194c;
    iVar3 = iVar3 + iVar11 * -0x194c;
    iVar10 = (piVar2[0xe] + piVar2[0xc]) * 0x1a9a;
    iVar6 = piVar2[0x12];
    iVar11 = piVar2[0xc] * 0x1071 + iVar10;
    iVar10 = iVar10 + piVar2[0xe] * -0x45a4;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar9) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    iVar5 = (piVar2[0x10] + 0x4010) * 0x2000;
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = piVar2[0x14];
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar8 * -0x2d40) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar7 = (undefined1 *)(plVar16[2] + uVar18);
    iVar11 = iVar3 + iVar6;
    iVar6 = iVar6 - iVar3;
    iVar3 = iVar5 + iVar6 * 0xb50;
    iVar9 = iVar3 + iVar11 * 0x194c;
    iVar3 = iVar3 + iVar11 * -0x194c;
    iVar8 = (piVar2[0x13] + piVar2[0x11]) * 0x1a9a;
    iVar11 = piVar2[0x11] * 0x1071 + iVar8;
    iVar8 = iVar8 + piVar2[0x13] * -0x45a4;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar9) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 + iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    piVar2 = piVar2 + 0x19;
    plVar16 = plVar16 + 5;
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar6 * -0x2d40) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  return;
}



/* 140094800  FUN_140094800  size=2520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2520 bytes, 586 instrs, 17 branches; callers: 0, callees: 1 */

void FUN_140094800(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int *local_e8;
  int *local_e0;
  longlong local_d0;
  int local_b8;
  int local_b4 [4];
  int local_a4 [20];
  int local_54 [4];
  int local_44 [7];
  
  local_e8 = *(int **)(param_2 + 0x58);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_e0 = &local_b8;
  local_d0 = 2;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar2 = (int)*param_3 * *local_e8 * 4;
      *local_e0 = iVar2;
      local_e0[4] = iVar2;
      local_e0[0x18] = iVar2;
      local_e0[0x1c] = iVar2;
      iVar9 = iVar2;
      iVar11 = iVar2;
      iVar12 = iVar2;
    }
    else {
      iVar14 = (int)param_3[0x38] * local_e8[0x38];
      iVar12 = (int)param_3[0x28] * local_e8[0x28];
      iVar7 = (int)param_3[0x18] * local_e8[0x18];
      iVar15 = (int)*param_3 * *local_e8 * 0x2000 + 0x400;
      iVar2 = iVar15 + (int)param_3[0x20] * local_e8[0x20] * 0x2000;
      iVar15 = iVar15 + (int)param_3[0x20] * local_e8[0x20] * -0x2000;
      iVar9 = ((int)param_3[0x30] * local_e8[0x30] + (int)param_3[0x10] * local_e8[0x10]) * 0x1151;
      iVar8 = (int)param_3[0x10] * local_e8[0x10] * 0x187e + iVar9;
      iVar9 = iVar9 + (int)param_3[0x30] * local_e8[0x30] * -0x3b21;
      iVar6 = iVar8 + iVar2;
      iVar2 = iVar2 - iVar8;
      iVar8 = iVar9 + iVar15;
      iVar15 = iVar15 - iVar9;
      iVar11 = (int)param_3[8] * local_e8[8];
      iVar10 = (iVar12 + iVar11 + iVar7 + iVar14) * 0x25a1;
      iVar3 = iVar10 + (iVar7 + iVar14) * -0x3ec5;
      iVar10 = iVar10 + (iVar12 + iVar11) * -0xc7c;
      iVar9 = (iVar14 + iVar11) * -0x1ccd;
      iVar5 = iVar11 * 0x300b + iVar9 + iVar10;
      iVar11 = (iVar7 + iVar12) * -0x5203;
      iVar9 = iVar14 * 0x98e + iVar9 + iVar3;
      iVar10 = iVar12 * 0x41b3 + iVar11 + iVar10;
      iVar3 = iVar11 + iVar7 * 0x6254 + iVar3;
      *local_e0 = iVar5 + iVar6 >> 0xb;
      iVar11 = iVar9 + iVar2 >> 0xb;
      local_e0[4] = iVar3 + iVar8 >> 0xb;
      iVar12 = iVar2 - iVar9 >> 0xb;
      local_e0[0x1c] = iVar6 - iVar5 >> 0xb;
      iVar9 = iVar15 - iVar10 >> 0xb;
      iVar2 = iVar10 + iVar15 >> 0xb;
      local_e0[0x18] = iVar8 - iVar3 >> 0xb;
    }
    local_e0[8] = iVar2;
    local_e0[0x14] = iVar9;
    local_e0[0xc] = iVar11;
    local_e0[0x10] = iVar12;
    if ((((param_3[9] == 0) && (param_3[0x11] == 0)) &&
        ((param_3[0x19] == 0 &&
         (((param_3[0x21] == 0 && (param_3[0x29] == 0)) && (param_3[0x31] == 0)))))) &&
       (param_3[0x39] == 0)) {
      iVar2 = (int)param_3[1] * local_e8[1] * 4;
      local_e0[1] = iVar2;
      local_e0[5] = iVar2;
      local_e0[9] = iVar2;
      local_e0[0xd] = iVar2;
      local_e0[0x11] = iVar2;
      local_e0[0x15] = iVar2;
      local_e0[0x19] = iVar2;
      local_e0[0x1d] = iVar2;
    }
    else {
      iVar3 = (int)param_3[0x39] * local_e8[0x39];
      iVar6 = (int)param_3[0x29] * local_e8[0x29];
      iVar5 = (int)param_3[0x19] * local_e8[0x19];
      iVar14 = (int)param_3[1] * local_e8[1] * 0x2000 + 0x400;
      iVar2 = iVar14 + (int)param_3[0x21] * local_e8[0x21] * 0x2000;
      iVar14 = iVar14 + (int)param_3[0x21] * local_e8[0x21] * -0x2000;
      iVar9 = ((int)param_3[0x31] * local_e8[0x31] + (int)param_3[0x11] * local_e8[0x11]) * 0x1151;
      iVar8 = (int)param_3[0x11] * local_e8[0x11] * 0x187e + iVar9;
      iVar9 = iVar9 + (int)param_3[0x31] * local_e8[0x31] * -0x3b21;
      iVar15 = iVar8 + iVar2;
      iVar2 = iVar2 - iVar8;
      iVar8 = iVar9 + iVar14;
      iVar14 = iVar14 - iVar9;
      iVar11 = (int)param_3[9] * local_e8[9];
      iVar10 = (iVar11 + iVar6 + iVar5 + iVar3) * 0x25a1;
      iVar12 = iVar10 + (iVar5 + iVar3) * -0x3ec5;
      iVar10 = iVar10 + (iVar11 + iVar6) * -0xc7c;
      iVar9 = (iVar11 + iVar3) * -0x1ccd;
      iVar7 = iVar11 * 0x300b + iVar9 + iVar10;
      iVar11 = (iVar5 + iVar6) * -0x5203;
      iVar9 = iVar3 * 0x98e + iVar9 + iVar12;
      iVar10 = iVar6 * 0x41b3 + iVar11 + iVar10;
      iVar12 = iVar11 + iVar5 * 0x6254 + iVar12;
      local_e0[1] = iVar7 + iVar15 >> 0xb;
      local_e0[0x1d] = iVar15 - iVar7 >> 0xb;
      local_e0[5] = iVar12 + iVar8 >> 0xb;
      local_e0[0x19] = iVar8 - iVar12 >> 0xb;
      local_e0[9] = iVar10 + iVar14 >> 0xb;
      local_e0[0x15] = iVar14 - iVar10 >> 0xb;
      local_e0[0xd] = iVar9 + iVar2 >> 0xb;
      local_e0[0x11] = iVar2 - iVar9 >> 0xb;
    }
    local_d0 = local_d0 + -1;
    param_3 = param_3 + 2;
    local_e8 = local_e8 + 2;
    local_e0 = local_e0 + 2;
  } while (local_d0 != 0);
  uVar4 = (ulonglong)param_5;
  puVar13 = (undefined1 *)(*param_4 + uVar4);
  iVar8 = (local_b8 + 0x4010 + local_b4[1]) * 0x2000;
  iVar11 = ((local_b8 + 0x4010) - local_b4[1]) * 0x2000;
  iVar9 = (local_b4[2] + local_b4[0]) * 0x1151;
  iVar2 = local_b4[0] * 0x187e + iVar9;
  iVar9 = iVar9 + local_b4[2] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[1] + uVar4);
  iVar8 = (local_a4[1] + local_b4[3] + 0x4010) * 0x2000;
  iVar9 = (local_a4[2] + local_a4[0]) * 0x1151;
  iVar11 = ((local_b4[3] + 0x4010) - local_a4[1]) * 0x2000;
  iVar2 = local_a4[0] * 0x187e + iVar9;
  iVar9 = iVar9 + local_a4[2] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[2] + uVar4);
  iVar11 = ((local_a4[3] + 0x4010) - local_a4[5]) * 0x2000;
  iVar9 = (local_a4[6] + local_a4[4]) * 0x1151;
  iVar8 = (local_a4[5] + local_a4[3] + 0x4010) * 0x2000;
  iVar2 = local_a4[4] * 0x187e + iVar9;
  iVar9 = iVar9 + local_a4[6] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[3] + uVar4);
  iVar8 = (local_a4[9] + local_a4[7] + 0x4010) * 0x2000;
  iVar9 = (local_a4[10] + local_a4[8]) * 0x1151;
  iVar11 = ((local_a4[7] + 0x4010) - local_a4[9]) * 0x2000;
  iVar2 = local_a4[8] * 0x187e + iVar9;
  iVar9 = iVar9 + local_a4[10] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[4] + uVar4);
  iVar11 = ((local_a4[0xb] + 0x4010) - local_a4[0xd]) * 0x2000;
  iVar9 = (local_a4[0xe] + local_a4[0xc]) * 0x1151;
  iVar8 = (local_a4[0xd] + local_a4[0xb] + 0x4010) * 0x2000;
  iVar2 = local_a4[0xc] * 0x187e + iVar9;
  iVar9 = iVar9 + local_a4[0xe] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[5] + uVar4);
  iVar8 = (local_a4[0x11] + local_a4[0xf] + 0x4010) * 0x2000;
  iVar9 = (local_a4[0x12] + local_a4[0x10]) * 0x1151;
  iVar11 = ((local_a4[0xf] + 0x4010) - local_a4[0x11]) * 0x2000;
  iVar2 = local_a4[0x10] * 0x187e + iVar9;
  iVar9 = iVar9 + local_a4[0x12] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[6] + uVar4);
  iVar11 = ((local_a4[0x13] + 0x4010) - local_54[1]) * 0x2000;
  iVar9 = (local_54[2] + local_54[0]) * 0x1151;
  iVar8 = (local_54[1] + local_a4[0x13] + 0x4010) * 0x2000;
  iVar2 = local_54[0] * 0x187e + iVar9;
  iVar9 = iVar9 + local_54[2] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13 = (undefined1 *)(param_4[7] + uVar4);
  iVar8 = (local_54[3] + 0x4010 + local_44[1]) * 0x2000;
  iVar9 = (local_44[2] + local_44[0]) * 0x1151;
  iVar11 = ((local_54[3] + 0x4010) - local_44[1]) * 0x2000;
  iVar2 = local_44[0] * 0x187e + iVar9;
  iVar9 = iVar9 + local_44[2] * -0x3b21;
  *puVar13 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar8) >> 0x12) & 0x3ff) -
               0x180) + lVar1);
  puVar13[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar2) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar11) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  puVar13[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar9) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
  return;
}



/* 1400951e0  FUN_1400951e0  size=1436 */

/* [analysis] engine; 1436 bytes, 323 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1400951e0(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  
  piVar1 = *(int **)(param_2 + 0x58);
  lVar2 = *(longlong *)(param_1 + 0x198);
  iVar20 = (int)param_3[8] * piVar1[8];
  iVar5 = (int)param_3[0x28] * piVar1[0x28];
  uVar24 = (ulonglong)param_5;
  iVar9 = (int)*param_3 * *piVar1 * 0x2000 + 0x400;
  iVar16 = (int)param_3[0x18] * piVar1[0x18];
  iVar7 = (int)param_3[0x20] * piVar1[0x20] * 0x16a1 + iVar9;
  iVar10 = iVar9 + (int)param_3[0x20] * piVar1[0x20] * -0x2d42 >> 0xb;
  iVar9 = (int)param_3[0x29] * piVar1[0x29];
  iVar21 = (iVar20 - iVar5) - iVar16;
  iVar17 = (int)param_3[0x19] * piVar1[0x19];
  iVar25 = (int)param_3[0x10] * piVar1[0x10] * 0x2731 + iVar7;
  iVar7 = iVar7 + (int)param_3[0x10] * piVar1[0x10] * -0x2731;
  iVar4 = (iVar5 + iVar20) * 0xbb6;
  iVar22 = (int)param_3[9] * piVar1[9];
  iVar13 = (iVar16 + iVar20) * 0x2000 + iVar4;
  iVar4 = (iVar5 - iVar16) * 0x2000 + iVar4;
  iVar16 = (int)param_3[1] * piVar1[1] * 0x2000 + 0x400;
  iVar5 = (int)param_3[0x21] * piVar1[0x21] * 0x16a1 + iVar16;
  iVar11 = iVar16 + (int)param_3[0x21] * piVar1[0x21] * -0x2d42 >> 0xb;
  iVar20 = (int)param_3[0x11] * piVar1[0x11] * 0x2731 + iVar5;
  iVar5 = iVar5 + (int)param_3[0x11] * piVar1[0x11] * -0x2731;
  iVar16 = (iVar9 + iVar22) * 0xbb6;
  iVar14 = (iVar17 + iVar22) * 0x2000 + iVar16;
  iVar22 = (iVar22 - iVar9) - iVar17;
  iVar18 = (int)param_3[10] * piVar1[10];
  iVar16 = (iVar9 - iVar17) * 0x2000 + iVar16;
  iVar17 = (int)param_3[2] * piVar1[2] * 0x2000 + 0x400;
  iVar15 = (int)param_3[0x1a] * piVar1[0x1a];
  iVar8 = iVar20 - iVar14 >> 0xb;
  iVar23 = iVar14 + iVar20 >> 0xb;
  iVar9 = iVar22 * 4 + iVar11;
  iVar11 = iVar11 + iVar22 * -4;
  iVar12 = iVar16 + iVar5 >> 0xb;
  iVar26 = iVar5 - iVar16 >> 0xb;
  iVar5 = (int)param_3[0x22] * piVar1[0x22] * 0x16a1 + iVar17;
  iVar6 = iVar17 + (int)param_3[0x22] * piVar1[0x22] * -0x2d42 >> 0xb;
  iVar16 = (int)param_3[0x2a] * piVar1[0x2a];
  iVar17 = (int)param_3[0x12] * piVar1[0x12] * 0x2731 + iVar5;
  iVar5 = iVar5 + (int)param_3[0x12] * piVar1[0x12] * -0x2731;
  iVar22 = (iVar16 + iVar18) * 0xbb6;
  iVar19 = (iVar18 - iVar16) - iVar15;
  iVar20 = (iVar15 + iVar18) * 0x2000 + iVar22;
  iVar22 = (iVar16 - iVar15) * 0x2000 + iVar22;
  iVar15 = ((iVar13 + iVar25 >> 0xb) + 0x4010) * 0x2000;
  lVar3 = *param_4;
  iVar14 = iVar17 + iVar20 >> 0xb;
  iVar16 = iVar14 * 0x16a1 + iVar15;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 * 0x2731 + iVar16) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar23 * -0x2731) >> 0x12) & 0x3ff) - 0x180)
        + lVar2);
  iVar18 = (iVar21 * 4 + iVar10 + 0x4010) * 0x2000;
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar14 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar2);
  lVar3 = param_4[1];
  iVar14 = iVar19 * 4 + iVar6;
  iVar16 = iVar14 * 0x16a1 + iVar18;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 * 0x2731 + iVar16) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  iVar15 = ((iVar4 + iVar7 >> 0xb) + 0x4010) * 0x2000;
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar9 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar14 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar2);
  lVar3 = param_4[2];
  iVar9 = iVar22 + iVar5 >> 0xb;
  iVar14 = iVar5 - iVar22 >> 0xb;
  iVar5 = iVar9 * 0x16a1 + iVar15;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 * 0x2731 + iVar5) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  iVar16 = ((iVar7 - iVar4 >> 0xb) + 0x4010) * 0x2000;
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar12 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar9 * -0x2d42) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  lVar3 = param_4[3];
  iVar7 = iVar14 * 0x16a1 + iVar16;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar26 * 0x2731 + iVar7) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar26 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  iVar6 = iVar6 + iVar19 * -4;
  iVar5 = (iVar10 + iVar21 * -4 + 0x4010) * 0x2000;
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar14 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar2);
  lVar3 = param_4[4];
  iVar7 = iVar6 * 0x16a1 + iVar5;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 * 0x2731 + iVar7) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  iVar9 = ((iVar25 - iVar13 >> 0xb) + 0x4010) * 0x2000;
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar11 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar6 * -0x2d42) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  lVar3 = param_4[5];
  iVar5 = iVar17 - iVar20 >> 0xb;
  iVar7 = iVar5 * 0x16a1 + iVar9;
  *(undefined1 *)(lVar3 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 * 0x2731 + iVar7) >> 0x12) & 0x3ff) -
         0x180) + lVar2);
  *(undefined1 *)(lVar3 + 2 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar8 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  *(undefined1 *)(lVar3 + 1 + uVar24) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar5 * -0x2d42) >> 0x12) & 0x3ff)
         - 0x180) + lVar2);
  return;
}



/* 140095780  FUN_140095780  size=524 */

/* [analysis] engine; 524 bytes, 122 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140095780(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  piVar2 = *(int **)(param_2 + 0x58);
  lVar3 = *(longlong *)(param_1 + 0x198);
  uVar9 = (ulonglong)param_5;
  iVar12 = ((int)param_3[0x10] * piVar2[0x10] + (int)*param_3 * *piVar2) * 0x2000;
  iVar10 = ((int)param_3[0x18] * piVar2[0x18] + (int)param_3[8] * piVar2[8]) * 0x1151;
  iVar14 = ((int)*param_3 * *piVar2 - (int)param_3[0x10] * piVar2[0x10]) * 0x2000;
  iVar6 = (int)param_3[8] * piVar2[8] * 0x187e + iVar10;
  iVar10 = iVar10 + (int)param_3[0x18] * piVar2[0x18] * -0x3b21;
  iVar13 = ((int)param_3[0x11] * piVar2[0x11] + (int)param_3[1] * piVar2[1]) * 0x2000;
  iVar8 = ((int)param_3[1] * piVar2[1] - (int)param_3[0x11] * piVar2[0x11]) * 0x2000;
  iVar11 = ((int)param_3[0x19] * piVar2[0x19] + (int)param_3[9] * piVar2[9]) * 0x1151;
  iVar5 = iVar6 + iVar12 + 0x2008000;
  iVar7 = (int)param_3[9] * piVar2[9] * 0x187e + iVar11;
  iVar11 = iVar11 + (int)param_3[0x19] * piVar2[0x19] * -0x3b21;
  iVar1 = iVar7 + iVar13;
  iVar13 = iVar13 - iVar7;
  lVar4 = *param_4;
  iVar7 = iVar11 + iVar8;
  iVar8 = iVar8 - iVar11;
  *(undefined1 *)(lVar4 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar5 + iVar1) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  iVar11 = iVar10 + iVar14 + 0x2008000;
  *(undefined1 *)(lVar4 + 1 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar5 - iVar1) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  lVar4 = param_4[1];
  *(undefined1 *)(lVar4 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar11 + iVar7) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  iVar1 = (iVar14 - iVar10) + 0x2008000;
  *(undefined1 *)(lVar4 + 1 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar11 - iVar7) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  lVar4 = param_4[2];
  *(undefined1 *)(lVar4 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar1 + iVar8) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  iVar7 = (iVar12 - iVar6) + 0x2008000;
  *(undefined1 *)(lVar4 + 1 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar1 - iVar8) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  lVar4 = param_4[3];
  *(undefined1 *)(lVar4 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar7 + iVar13) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  *(undefined1 *)(lVar4 + 1 + uVar9) =
       *(undefined1 *)(((ulonglong)((uint)(iVar7 - iVar13) >> 0x10 & 0x3ff) - 0x180) + lVar3);
  return;
}



/* 140095a00  FUN_140095a00  size=1936 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1936 bytes, 466 instrs, 34 branches; callers: 0, callees: 1 */

void FUN_140095a00(longlong param_1,longlong param_2,short *param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 local_158 [8];
  longlong local_150;
  uint local_138 [8];
  uint local_118 [8];
  uint local_f8 [8];
  uint local_d8 [8];
  uint local_b8 [8];
  uint auStack_98 [8];
  uint local_78 [8];
  uint local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_158;
  puVar9 = local_138;
  piVar20 = *(int **)(param_2 + 0x58);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_150 = 4;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      uVar4 = (int)*param_3 * *piVar20;
      puVar9[0x30] = uVar4;
      puVar9[0x38] = uVar4;
      uVar11 = uVar4;
      uVar5 = uVar4;
      uVar15 = uVar4;
      uVar18 = uVar4;
      uVar22 = uVar4;
    }
    else {
      iVar6 = (int)param_3[8] * piVar20[8];
      iVar13 = (int)param_3[0x20] * piVar20[0x20] + (int)*param_3 * *piVar20;
      iVar19 = (int)*param_3 * *piVar20 - (int)param_3[0x20] * piVar20[0x20];
      iVar10 = (int)param_3[0x30] * piVar20[0x30] + (int)param_3[0x10] * piVar20[0x10];
      iVar7 = iVar10 + iVar13;
      iVar13 = iVar13 - iVar10;
      iVar10 = (((int)param_3[0x10] * piVar20[0x10] - (int)param_3[0x30] * piVar20[0x30]) * 0x16a >>
               8) - iVar10;
      iVar2 = iVar10 + iVar19;
      iVar19 = iVar19 - iVar10;
      iVar10 = (int)param_3[0x28] * piVar20[0x28] + (int)param_3[0x18] * piVar20[0x18];
      iVar14 = (int)param_3[0x28] * piVar20[0x28] - (int)param_3[0x18] * piVar20[0x18];
      iVar12 = (int)param_3[0x38] * piVar20[0x38] + iVar6;
      iVar6 = iVar6 - (int)param_3[0x38] * piVar20[0x38];
      iVar17 = iVar12 + iVar10;
      iVar16 = (iVar6 + iVar14) * 0x1d9 >> 8;
      iVar14 = (iVar16 - (iVar14 * 0x29d >> 8)) - iVar17;
      iVar10 = ((iVar12 - iVar10) * 0x16a >> 8) - iVar14;
      iVar12 = (iVar16 - (iVar6 * 0x115 >> 8)) - iVar10;
      puVar9[0x38] = iVar7 - iVar17;
      uVar4 = iVar13 - iVar12;
      uVar18 = iVar17 + iVar7;
      uVar15 = iVar14 + iVar2;
      uVar11 = iVar12 + iVar13;
      puVar9[0x30] = iVar2 - iVar14;
      uVar5 = iVar10 + iVar19;
      uVar22 = iVar19 - iVar10;
    }
    puVar9[0x28] = uVar22;
    *puVar9 = uVar18;
    puVar9[8] = uVar15;
    puVar9[0x10] = uVar5;
    puVar9[0x18] = uVar11;
    puVar9[0x20] = uVar4;
    if (((param_3[9] == 0) && (param_3[0x11] == 0)) &&
       ((param_3[0x19] == 0 &&
        ((((param_3[0x21] == 0 && (param_3[0x29] == 0)) && (param_3[0x31] == 0)) &&
         (param_3[0x39] == 0)))))) {
      uVar5 = (int)param_3[1] * piVar20[1];
      puVar9[1] = uVar5;
      puVar9[9] = uVar5;
      puVar9[0x11] = uVar5;
      puVar9[0x19] = uVar5;
      puVar9[0x21] = uVar5;
      puVar9[0x29] = uVar5;
      puVar9[0x31] = uVar5;
      puVar9[0x39] = uVar5;
    }
    else {
      iVar14 = (int)param_3[9] * piVar20[9];
      iVar13 = (int)param_3[0x21] * piVar20[0x21] + (int)param_3[1] * piVar20[1];
      iVar19 = (int)param_3[1] * piVar20[1] - (int)param_3[0x21] * piVar20[0x21];
      iVar10 = (int)param_3[0x31] * piVar20[0x31] + (int)param_3[0x11] * piVar20[0x11];
      iVar6 = iVar10 + iVar13;
      iVar13 = iVar13 - iVar10;
      iVar10 = (((int)param_3[0x11] * piVar20[0x11] - (int)param_3[0x31] * piVar20[0x31]) * 0x16a >>
               8) - iVar10;
      iVar2 = iVar10 + iVar19;
      iVar19 = iVar19 - iVar10;
      iVar10 = (int)param_3[0x29] * piVar20[0x29] + (int)param_3[0x19] * piVar20[0x19];
      iVar16 = (int)param_3[0x29] * piVar20[0x29] - (int)param_3[0x19] * piVar20[0x19];
      iVar12 = (int)param_3[0x39] * piVar20[0x39] + iVar14;
      iVar14 = iVar14 - (int)param_3[0x39] * piVar20[0x39];
      iVar17 = iVar12 + iVar10;
      iVar7 = (iVar14 + iVar16) * 0x1d9 >> 8;
      iVar16 = (iVar7 - (iVar16 * 0x29d >> 8)) - iVar17;
      iVar12 = ((iVar12 - iVar10) * 0x16a >> 8) - iVar16;
      puVar9[1] = iVar17 + iVar6;
      puVar9[0x39] = iVar6 - iVar17;
      puVar9[9] = iVar16 + iVar2;
      iVar10 = (iVar7 - (iVar14 * 0x115 >> 8)) - iVar12;
      puVar9[0x31] = iVar2 - iVar16;
      puVar9[0x11] = iVar12 + iVar19;
      puVar9[0x29] = iVar19 - iVar12;
      puVar9[0x19] = iVar10 + iVar13;
      puVar9[0x21] = iVar13 - iVar10;
    }
    param_3 = param_3 + 2;
    puVar9 = puVar9 + 2;
    piVar20 = piVar20 + 2;
    local_150 = local_150 + -1;
  } while (local_150 != 0);
  puVar9 = local_138;
  lVar8 = 0;
  do {
    uVar5 = puVar9[1];
    puVar21 = (undefined1 *)(*(longlong *)(param_4 + lVar8 * 8) + (ulonglong)param_5);
    iVar13 = *puVar9 + 0x4010;
    if (((((uVar5 == 0) && (puVar9[2] == 0)) &&
         ((puVar9[3] == 0 && ((puVar9[4] == 0 && (puVar9[5] == 0)))))) && (puVar9[6] == 0)) &&
       (puVar9[7] == 0)) {
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)((ulonglong)*puVar9 - 0x3ff0) >> 5) & 0x3ff) - 0x180)
               + lVar1);
      *puVar21 = uVar3;
      puVar21[1] = uVar3;
      puVar21[2] = uVar3;
      puVar21[3] = uVar3;
      puVar21[5] = uVar3;
      puVar21[6] = uVar3;
      puVar21[7] = uVar3;
    }
    else {
      iVar10 = puVar9[4] + iVar13;
      iVar13 = iVar13 - puVar9[4];
      iVar2 = puVar9[6] + puVar9[2];
      iVar17 = iVar2 + iVar10;
      iVar10 = iVar10 - iVar2;
      iVar2 = ((int)((puVar9[2] - puVar9[6]) * 0x16a) >> 8) - iVar2;
      iVar12 = iVar2 + iVar13;
      iVar13 = iVar13 - iVar2;
      iVar2 = puVar9[5] + puVar9[3];
      iVar6 = puVar9[5] - puVar9[3];
      iVar14 = puVar9[7] + uVar5;
      iVar19 = uVar5 - puVar9[7];
      iVar16 = iVar14 + iVar2;
      iVar7 = (iVar19 + iVar6) * 0x1d9 >> 8;
      iVar6 = (iVar7 - (iVar6 * 0x29d >> 8)) - iVar16;
      iVar14 = ((iVar14 - iVar2) * 0x16a >> 8) - iVar6;
      iVar2 = (iVar7 - (iVar19 * 0x115 >> 8)) - iVar14;
      *puVar21 = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar17) >> 5) & 0x3ff) -
                   0x180) + lVar1);
      puVar21[7] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar16) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[1] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar12) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[6] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar6) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[2] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar13) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[5] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar14) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[3] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar10) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar2) >> 5) & 0x3ff) -
                0x180) + lVar1);
    }
    puVar21[4] = uVar3;
    uVar5 = puVar9[9];
    puVar21 = (undefined1 *)(*(longlong *)(param_4 + 8 + lVar8 * 8) + (ulonglong)param_5);
    iVar13 = puVar9[8] + 0x4010;
    if (((((uVar5 == 0) && (puVar9[10] == 0)) && (puVar9[0xb] == 0)) &&
        ((puVar9[0xc] == 0 && (puVar9[0xd] == 0)))) && ((puVar9[0xe] == 0 && (puVar9[0xf] == 0)))) {
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)((ulonglong)puVar9[8] - 0x3ff0) >> 5) & 0x3ff) - 0x180
                ) + lVar1);
      *puVar21 = uVar3;
      puVar21[1] = uVar3;
      puVar21[2] = uVar3;
      puVar21[3] = uVar3;
      puVar21[4] = uVar3;
      puVar21[5] = uVar3;
      puVar21[6] = uVar3;
      puVar21[7] = uVar3;
    }
    else {
      iVar10 = puVar9[0xc] + iVar13;
      iVar13 = iVar13 - puVar9[0xc];
      iVar2 = puVar9[0xe] + puVar9[10];
      iVar17 = iVar2 + iVar10;
      iVar10 = iVar10 - iVar2;
      iVar2 = ((int)((puVar9[10] - puVar9[0xe]) * 0x16a) >> 8) - iVar2;
      iVar12 = iVar2 + iVar13;
      iVar13 = iVar13 - iVar2;
      iVar2 = puVar9[0xd] + puVar9[0xb];
      iVar6 = puVar9[0xd] - puVar9[0xb];
      iVar14 = puVar9[0xf] + uVar5;
      iVar19 = uVar5 - puVar9[0xf];
      iVar16 = iVar14 + iVar2;
      iVar7 = (iVar19 + iVar6) * 0x1d9 >> 8;
      iVar6 = (iVar7 - (iVar6 * 0x29d >> 8)) - iVar16;
      iVar14 = ((iVar14 - iVar2) * 0x16a >> 8) - iVar6;
      iVar2 = (iVar7 - (iVar19 * 0x115 >> 8)) - iVar14;
      *puVar21 = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar17) >> 5) & 0x3ff) -
                   0x180) + lVar1);
      puVar21[7] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar16) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[1] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar12) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[6] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar6) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[2] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar13) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[5] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar14) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[3] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar10) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
      puVar21[4] = *(undefined1 *)
                    (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar2) >> 5) & 0x3ff)
                     - 0x180) + lVar1);
    }
    lVar8 = lVar8 + 2;
    puVar9 = puVar9 + 0x10;
  } while (lVar8 < 8);
  return;
}



/* 140096190  FUN_140096190  size=2216 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2216 bytes, 463 instrs, 18 branches; callers: 0, callees: 1 */

void FUN_140096190(longlong param_1,longlong param_2,short *param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  ulonglong uVar4;
  float *pfVar5;
  longlong lVar6;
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
  float local_1b8 [6];
  float local_1a0 [2];
  float local_198 [8];
  float local_178 [8];
  float local_158 [8];
  float local_138 [8];
  float afStack_118 [8];
  float local_f8 [8];
  float local_d8 [8];
  ulonglong local_b8;
  
  pfVar5 = local_1b8;
  local_b8 = DAT_140759980 ^ (ulonglong)local_1b8;
  uVar4 = (ulonglong)param_5;
  lVar1 = *(longlong *)(param_1 + 0x198);
  pfVar3 = *(float **)(param_2 + 0x58);
  lVar6 = 4;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      fVar7 = (float)(int)*param_3 * *pfVar3;
      pfVar5[0x30] = fVar7;
      pfVar5[0x38] = fVar7;
      fVar9 = fVar7;
      fVar10 = fVar7;
      fVar11 = fVar7;
      fVar12 = fVar7;
      fVar8 = fVar7;
    }
    else {
      fVar7 = (float)(int)param_3[8] * pfVar3[8];
      fVar15 = (float)(int)param_3[0x20] * pfVar3[0x20] + (float)(int)*param_3 * *pfVar3;
      fVar10 = (float)(int)*param_3 * *pfVar3 - (float)(int)param_3[0x20] * pfVar3[0x20];
      fVar8 = (float)(int)param_3[0x30] * pfVar3[0x30] + (float)(int)param_3[0x10] * pfVar3[0x10];
      fVar14 = fVar8 + fVar15;
      fVar9 = ((float)(int)param_3[0x10] * pfVar3[0x10] - (float)(int)param_3[0x30] * pfVar3[0x30])
              * 1.4142135 - fVar8;
      fVar15 = fVar15 - fVar8;
      fVar13 = fVar9 + fVar10;
      fVar10 = fVar10 - fVar9;
      fVar9 = (float)(int)param_3[0x28] * pfVar3[0x28] - (float)(int)param_3[0x18] * pfVar3[0x18];
      fVar8 = (float)(int)param_3[0x28] * pfVar3[0x28] + (float)(int)param_3[0x18] * pfVar3[0x18];
      fVar11 = fVar7 + (float)(int)param_3[0x38] * pfVar3[0x38];
      fVar7 = fVar7 - (float)(int)param_3[0x38] * pfVar3[0x38];
      fVar12 = fVar11 + fVar8;
      fVar16 = (fVar7 + fVar9) * 1.847759;
      pfVar5[0x38] = fVar14 - fVar12;
      fVar17 = (fVar16 - fVar9 * 2.613126) - fVar12;
      fVar12 = fVar12 + fVar14;
      fVar8 = (fVar11 - fVar8) * 1.4142135 - fVar17;
      fVar11 = fVar17 + fVar13;
      fVar9 = (fVar16 - fVar7 * 1.0823922) - fVar8;
      pfVar5[0x30] = fVar13 - fVar17;
      fVar7 = fVar8 + fVar10;
      fVar10 = fVar10 - fVar8;
      fVar8 = fVar15 - fVar9;
      fVar9 = fVar9 + fVar15;
    }
    pfVar5[0x28] = fVar10;
    *pfVar5 = fVar12;
    pfVar5[8] = fVar11;
    pfVar5[0x10] = fVar7;
    pfVar5[0x18] = fVar9;
    pfVar5[0x20] = fVar8;
    if ((((param_3[9] == 0) && (param_3[0x11] == 0)) &&
        ((param_3[0x19] == 0 &&
         (((param_3[0x21] == 0 && (param_3[0x29] == 0)) && (param_3[0x31] == 0)))))) &&
       (param_3[0x39] == 0)) {
      fVar8 = (float)(int)param_3[1] * pfVar3[1];
      pfVar5[1] = fVar8;
      pfVar5[9] = fVar8;
      pfVar5[0x11] = fVar8;
      pfVar5[0x19] = fVar8;
      pfVar5[0x21] = fVar8;
      pfVar5[0x29] = fVar8;
      pfVar5[0x31] = fVar8;
      pfVar5[0x39] = fVar8;
    }
    else {
      fVar16 = (float)(int)param_3[1] * pfVar3[1];
      fVar15 = (float)(int)param_3[0x21] * pfVar3[0x21] + fVar16;
      fVar16 = fVar16 - (float)(int)param_3[0x21] * pfVar3[0x21];
      fVar8 = (float)(int)param_3[0x31] * pfVar3[0x31] + (float)(int)param_3[0x11] * pfVar3[0x11];
      fVar13 = fVar8 + fVar15;
      fVar9 = ((float)(int)param_3[0x11] * pfVar3[0x11] - (float)(int)param_3[0x31] * pfVar3[0x31])
              * 1.4142135 - fVar8;
      fVar15 = fVar15 - fVar8;
      fVar7 = (float)(int)param_3[9] * pfVar3[9];
      fVar14 = fVar9 + fVar16;
      fVar16 = fVar16 - fVar9;
      fVar9 = (float)(int)param_3[0x19] * pfVar3[0x19] + (float)(int)param_3[0x29] * pfVar3[0x29];
      fVar10 = (float)(int)param_3[0x29] * pfVar3[0x29] - (float)(int)param_3[0x19] * pfVar3[0x19];
      fVar12 = fVar7 + (float)(int)param_3[0x39] * pfVar3[0x39];
      fVar7 = fVar7 - (float)(int)param_3[0x39] * pfVar3[0x39];
      fVar8 = fVar12 + fVar9;
      fVar11 = (fVar7 + fVar10) * 1.847759;
      pfVar5[1] = fVar8 + fVar13;
      pfVar5[0x39] = fVar13 - fVar8;
      fVar8 = (fVar11 - fVar10 * 2.613126) - fVar8;
      fVar10 = (fVar12 - fVar9) * 1.4142135 - fVar8;
      fVar9 = (fVar11 - fVar7 * 1.0823922) - fVar10;
      pfVar5[9] = fVar8 + fVar14;
      pfVar5[0x31] = fVar14 - fVar8;
      pfVar5[0x11] = fVar10 + fVar16;
      pfVar5[0x29] = fVar16 - fVar10;
      pfVar5[0x19] = fVar9 + fVar15;
      pfVar5[0x21] = fVar15 - fVar9;
    }
    pfVar3 = pfVar3 + 2;
    param_3 = param_3 + 2;
    pfVar5 = pfVar5 + 2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  pfVar3 = local_1a0;
  lVar6 = 0;
  do {
    lVar2 = *(longlong *)(param_4 + lVar6 * 8);
    fVar8 = pfVar3[-4] + *pfVar3;
    fVar15 = (pfVar3[-6] + 512.5) - pfVar3[-2];
    fVar16 = pfVar3[-6] + 512.5 + pfVar3[-2];
    fVar9 = (pfVar3[-4] - *pfVar3) * 1.4142135 - fVar8;
    fVar12 = fVar8 + fVar16;
    fVar16 = fVar16 - fVar8;
    fVar14 = fVar9 + fVar15;
    fVar15 = fVar15 - fVar9;
    fVar10 = pfVar3[-3] + pfVar3[-1];
    fVar9 = pfVar3[-1] - pfVar3[-3];
    fVar8 = pfVar3[-5] - pfVar3[1];
    fVar7 = pfVar3[-5] + pfVar3[1];
    fVar11 = fVar7 + fVar10;
    fVar13 = (fVar8 + fVar9) * 1.847759;
    fVar9 = (fVar13 - fVar9 * 2.613126) - fVar11;
    fVar10 = (fVar7 - fVar10) * 1.4142135 - fVar9;
    fVar7 = (fVar13 - fVar8 * 1.0823922) - fVar10;
    *(undefined1 *)(uVar4 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar11 + fVar12) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 7 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar12 - fVar11) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 1 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar9 + fVar14) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 6 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar14 - fVar9) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 2 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar10 + fVar15) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 5 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar15 - fVar10) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(uVar4 + 3 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar7 + fVar16) & 0x3ff) - 0x180) + lVar1);
    fVar9 = pfVar3[4] + pfVar3[8];
    fVar8 = pfVar3[7];
    fVar15 = (pfVar3[2] + 512.5) - pfVar3[6];
    fVar17 = pfVar3[2] + 512.5 + pfVar3[6];
    fVar10 = (pfVar3[4] - pfVar3[8]) * 1.4142135 - fVar9;
    *(undefined1 *)(uVar4 + 4 + lVar2) =
         *(undefined1 *)(((ulonglong)((int)(fVar16 - fVar7) & 0x3ff) - 0x180) + lVar1);
    lVar2 = *(longlong *)(param_4 + 8 + lVar6 * 8);
    fVar12 = fVar9 + fVar17;
    fVar17 = fVar17 - fVar9;
    fVar14 = fVar10 + fVar15;
    fVar15 = fVar15 - fVar10;
    fVar10 = pfVar3[5] + fVar8;
    fVar8 = fVar8 - pfVar3[5];
    fVar9 = pfVar3[3] - pfVar3[9];
    fVar7 = pfVar3[3] + pfVar3[9];
    fVar11 = fVar7 + fVar10;
    fVar13 = (fVar9 + fVar8) * 1.847759;
    fVar8 = (fVar13 - fVar8 * 2.613126) - fVar11;
    fVar10 = (fVar7 - fVar10) * 1.4142135 - fVar8;
    fVar9 = (fVar13 - fVar9 * 1.0823922) - fVar10;
    *(undefined1 *)(lVar2 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar11 + fVar12) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 7 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar12 - fVar11) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 1 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar8 + fVar14) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 6 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar14 - fVar8) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 2 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar10 + fVar15) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 5 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar15 - fVar10) & 0x3ff) - 0x180) + lVar1);
    pfVar3 = pfVar3 + 0x10;
    lVar6 = lVar6 + 2;
    *(undefined1 *)(lVar2 + 3 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar9 + fVar17) & 0x3ff) - 0x180) + lVar1);
    *(undefined1 *)(lVar2 + 4 + uVar4) =
         *(undefined1 *)(((ulonglong)((int)(fVar17 - fVar9) & 0x3ff) - 0x180) + lVar1);
  } while (lVar6 < 8);
  return;
}



/* 140096a40  FUN_140096a40  size=1371 */

/* [analysis] engine; 1371 bytes, 336 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_140096a40(longlong param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  longlong local_res8;
  longlong local_res20;
  
  uVar15 = (ulonglong)param_3;
  local_res20 = 0;
  piVar17 = (int *)(param_1 + 8);
  do {
    lVar8 = *(longlong *)(param_2 + local_res20 * 8);
    bVar1 = *(byte *)(uVar15 + 7 + lVar8);
    bVar2 = *(byte *)(uVar15 + 6 + lVar8);
    bVar3 = *(byte *)(uVar15 + 5 + lVar8);
    bVar4 = *(byte *)(uVar15 + 1 + lVar8);
    bVar5 = *(byte *)(uVar15 + 2 + lVar8);
    bVar6 = *(byte *)(uVar15 + 3 + lVar8);
    bVar7 = *(byte *)(uVar15 + 4 + lVar8);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(uVar15 + lVar8);
    iVar13 = (uint)bVar2 + (uint)bVar4;
    iVar12 = (uint)*(byte *)(uVar15 + lVar8) - (uint)bVar1;
    iVar18 = (uint)bVar4 - (uint)bVar2;
    iVar10 = (uint)bVar3 + (uint)bVar5;
    iVar11 = iVar10 + iVar13;
    iVar19 = (uint)bVar5 - (uint)bVar3;
    iVar9 = (uint)bVar7 + (uint)bVar6;
    iVar13 = iVar13 - iVar10;
    iVar10 = iVar9 + iVar14;
    iVar16 = (uint)bVar6 - (uint)bVar7;
    iVar14 = iVar14 - iVar9;
    piVar17[-2] = (iVar11 + iVar10) * 4 + -0x1000;
    piVar17[2] = (iVar10 - iVar11) * 4;
    iVar11 = (iVar13 + iVar14) * 0x1151 + 0x400;
    *piVar17 = iVar14 * 0x187e + iVar11 >> 0xb;
    piVar17[4] = iVar11 + iVar13 * -0x3b21 >> 0xb;
    iVar13 = (iVar16 + iVar18 + iVar19 + iVar12) * 0x25a1 + 0x400;
    iVar9 = iVar13 + (iVar19 + iVar12) * -0xc7c;
    iVar13 = iVar13 + (iVar16 + iVar18) * -0x3ec5;
    iVar10 = (iVar16 + iVar12) * -0x1ccd;
    iVar11 = (iVar19 + iVar18) * -0x5203;
    piVar17[-1] = iVar12 * 0x300b + iVar10 + iVar9 >> 0xb;
    piVar17[1] = iVar18 * 0x6254 + iVar11 + iVar13 >> 0xb;
    piVar17[3] = iVar19 * 0x41b3 + iVar11 + iVar9 >> 0xb;
    piVar17[5] = iVar16 * 0x98e + iVar10 + iVar13 >> 0xb;
    lVar8 = *(longlong *)(param_2 + 8 + local_res20 * 8);
    bVar1 = *(byte *)(lVar8 + 7 + uVar15);
    bVar2 = *(byte *)(lVar8 + 1 + uVar15);
    bVar3 = *(byte *)(lVar8 + 6 + uVar15);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(lVar8 + uVar15);
    bVar4 = *(byte *)(lVar8 + 5 + uVar15);
    iVar13 = (uint)bVar3 + (uint)bVar2;
    bVar5 = *(byte *)(lVar8 + 2 + uVar15);
    bVar6 = *(byte *)(lVar8 + 3 + uVar15);
    iVar12 = (uint)*(byte *)(lVar8 + uVar15) - (uint)bVar1;
    bVar1 = *(byte *)(lVar8 + 4 + uVar15);
    iVar18 = (uint)bVar2 - (uint)bVar3;
    iVar10 = (uint)bVar4 + (uint)bVar5;
    iVar19 = (uint)bVar5 - (uint)bVar4;
    iVar11 = iVar10 + iVar13;
    iVar13 = iVar13 - iVar10;
    iVar9 = (uint)bVar1 + (uint)bVar6;
    iVar16 = (uint)bVar6 - (uint)bVar1;
    iVar10 = iVar9 + iVar14;
    iVar14 = iVar14 - iVar9;
    piVar17[6] = (iVar11 + iVar10) * 4 + -0x1000;
    piVar17[10] = (iVar10 - iVar11) * 4;
    iVar11 = (iVar13 + iVar14) * 0x1151 + 0x400;
    piVar17[8] = iVar14 * 0x187e + iVar11 >> 0xb;
    piVar17[0xc] = iVar11 + iVar13 * -0x3b21 >> 0xb;
    iVar13 = (iVar16 + iVar18 + iVar19 + iVar12) * 0x25a1 + 0x400;
    iVar9 = iVar13 + (iVar19 + iVar12) * -0xc7c;
    iVar13 = iVar13 + (iVar16 + iVar18) * -0x3ec5;
    iVar10 = (iVar16 + iVar12) * -0x1ccd;
    iVar11 = (iVar19 + iVar18) * -0x5203;
    piVar17[7] = iVar12 * 0x300b + iVar10 + iVar9 >> 0xb;
    piVar17[9] = iVar18 * 0x6254 + iVar11 + iVar13 >> 0xb;
    local_res20 = local_res20 + 2;
    piVar17[0xb] = iVar19 * 0x41b3 + iVar11 + iVar9 >> 0xb;
    piVar17[0xd] = iVar16 * 0x98e + iVar10 + iVar13 >> 0xb;
    piVar17 = piVar17 + 0x10;
  } while (local_res20 < 8);
  local_res8 = 4;
  piVar17 = (int *)(param_1 + 0x40);
  do {
    iVar11 = piVar17[-0x10] + piVar17[0x28];
    iVar18 = piVar17[-0x10] - piVar17[0x28];
    iVar10 = piVar17[0x10] + piVar17[8];
    iVar14 = piVar17[8] - piVar17[0x10];
    iVar9 = piVar17[-8] + piVar17[0x20];
    iVar19 = piVar17[-8] - piVar17[0x20];
    iVar12 = piVar17[0x18] + *piVar17;
    iVar16 = *piVar17 - piVar17[0x18];
    iVar13 = iVar12 + iVar9;
    iVar9 = iVar9 - iVar12;
    iVar12 = iVar11 - iVar10;
    iVar10 = iVar11 + 2 + iVar10;
    piVar17[-0x10] = iVar10 + iVar13 >> 2;
    piVar17[0x10] = iVar10 - iVar13 >> 2;
    iVar11 = (iVar9 + iVar12) * 0x1151 + 0x4000;
    *piVar17 = iVar12 * 0x187e + iVar11 >> 0xf;
    piVar17[0x20] = iVar11 + iVar9 * -0x3b21 >> 0xf;
    iVar12 = (iVar19 + iVar14 + iVar16 + iVar18) * 0x25a1 + 0x4000;
    iVar10 = iVar12 + (iVar16 + iVar18) * -0xc7c;
    iVar12 = iVar12 + (iVar19 + iVar14) * -0x3ec5;
    iVar9 = (iVar18 + iVar14) * -0x1ccd;
    iVar11 = (iVar16 + iVar19) * -0x5203;
    piVar17[-8] = iVar18 * 0x300b + iVar9 + iVar10 >> 0xf;
    piVar17[8] = iVar19 * 0x6254 + iVar11 + iVar12 >> 0xf;
    piVar17[0x18] = iVar16 * 0x41b3 + iVar11 + iVar10 >> 0xf;
    iVar11 = piVar17[0x19] + piVar17[1];
    iVar10 = piVar17[0x29] + piVar17[-0xf];
    piVar17[0x28] = iVar14 * 0x98e + iVar9 + iVar12 >> 0xf;
    iVar9 = piVar17[-7] + piVar17[0x21];
    iVar12 = iVar11 + iVar9;
    iVar9 = iVar9 - iVar11;
    iVar18 = piVar17[-7] - piVar17[0x21];
    iVar19 = piVar17[1] - piVar17[0x19];
    iVar13 = piVar17[-0xf] - piVar17[0x29];
    iVar11 = piVar17[9] + piVar17[0x11];
    iVar16 = piVar17[9] - piVar17[0x11];
    iVar14 = iVar10 + 2 + iVar11;
    iVar10 = iVar10 - iVar11;
    piVar17[-0xf] = iVar14 + iVar12 >> 2;
    piVar17[0x11] = iVar14 - iVar12 >> 2;
    iVar11 = (iVar9 + iVar10) * 0x1151 + 0x4000;
    piVar17[1] = iVar10 * 0x187e + iVar11 >> 0xf;
    piVar17[0x21] = iVar11 + iVar9 * -0x3b21 >> 0xf;
    iVar12 = (iVar16 + iVar18 + iVar19 + iVar13) * 0x25a1 + 0x4000;
    iVar9 = iVar12 + (iVar19 + iVar13) * -0xc7c;
    iVar12 = iVar12 + (iVar16 + iVar18) * -0x3ec5;
    iVar10 = (iVar16 + iVar13) * -0x1ccd;
    iVar11 = (iVar19 + iVar18) * -0x5203;
    piVar17[-7] = iVar13 * 0x300b + iVar10 + iVar9 >> 0xf;
    piVar17[9] = iVar18 * 0x6254 + iVar11 + iVar12 >> 0xf;
    piVar17[0x19] = iVar19 * 0x41b3 + iVar11 + iVar9 >> 0xf;
    local_res8 = local_res8 + -1;
    piVar17[0x29] = iVar16 * 0x98e + iVar10 + iVar12 >> 0xf;
    piVar17 = piVar17 + 2;
  } while (local_res8 != 0);
  return;
}



/* 140096fa0  FUN_140096fa0  size=763 */

/* [analysis] engine; 763 bytes, 193 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140096fa0(longlong param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  FUN_1405f43a0(param_1,0,0x100);
  lVar17 = 0;
  piVar11 = (int *)(param_1 + 0x10);
  do {
    uVar15 = param_3 & 0xffffffff;
    lVar7 = *(longlong *)(param_2 + lVar17 * 8);
    lVar17 = lVar17 + 1;
    bVar1 = *(byte *)(lVar7 + 6 + uVar15);
    bVar2 = *(byte *)(lVar7 + 4 + uVar15);
    bVar3 = *(byte *)(lVar7 + 5 + uVar15);
    bVar4 = *(byte *)(lVar7 + 2 + uVar15);
    bVar5 = *(byte *)(lVar7 + 1 + uVar15);
    bVar6 = *(byte *)(lVar7 + 3 + uVar15);
    iVar12 = (uint)bVar1 + (uint)*(byte *)(lVar7 + uVar15);
    iVar10 = (uint)*(byte *)(lVar7 + uVar15) - (uint)bVar1;
    iVar9 = (uint)bVar2 + (uint)bVar4;
    iVar19 = (uint)bVar4 - (uint)bVar2;
    iVar13 = (uint)bVar3 + (uint)bVar5;
    iVar18 = (uint)bVar5 - (uint)bVar3;
    piVar11[-4] = (iVar13 + iVar9 + iVar12 + (uint)bVar6) * 4 + -0xe00;
    iVar16 = (iVar9 + iVar12 + (uint)bVar6 * -4) * 0xb50;
    iVar14 = (iVar13 - iVar9) * 0xa12;
    iVar8 = (iVar12 - iVar13) * 0x1c37;
    piVar11[-2] = (iVar12 - iVar9) * 0x1d76 + 0x400 + iVar14 + iVar16 >> 0xb;
    *piVar11 = (int)(iVar14 + 0x400 + ((uint)bVar6 * 2 - iVar13) * 0x16a1 + iVar8) >> 0xb;
    piVar11[2] = iVar8 + (iVar12 - iVar9) * -0x1d76 + 0x400 + iVar16 >> 0xb;
    iVar9 = (iVar18 + iVar10) * 0x1def;
    iVar12 = (iVar19 + iVar18) * -0x2c1f;
    iVar8 = (iVar19 + iVar10) * 0x13a3;
    piVar11[-3] = iVar8 + (iVar10 - iVar18) * -0x573 + 0x400 + iVar9 >> 0xb;
    piVar11[-1] = (iVar10 - iVar18) * 0x573 + 0x400 + iVar9 + iVar12 >> 0xb;
    piVar11[1] = iVar12 + 0x400 + iVar19 * 0x3bde + iVar8 >> 0xb;
    piVar11 = piVar11 + 8;
  } while (lVar17 < 7);
  lVar17 = 7;
  piVar11 = (int *)(param_1 + 0x80);
  do {
    iVar12 = piVar11[-8];
    iVar8 = piVar11[-0x20] + piVar11[0x10];
    iVar20 = piVar11[-0x20] - piVar11[0x10];
    iVar9 = piVar11[8] + piVar11[-0x18];
    iVar19 = piVar11[-0x18] - piVar11[8];
    iVar10 = piVar11[-0x10] + *piVar11;
    iVar18 = piVar11[-0x10] - *piVar11;
    iVar16 = (iVar10 + iVar8 + iVar12 * -4) * 0xec7;
    iVar13 = (iVar8 - iVar9) * 0x24da;
    iVar14 = (iVar9 - iVar10) * 0xd27;
    piVar11[-0x20] = (iVar9 + iVar12 + iVar10 + iVar8) * 0x29cc + 0x4000 >> 0xf;
    piVar11[-0x10] = (iVar8 - iVar10) * 0x267a + 0x4000 + iVar14 + iVar16 >> 0xf;
    *piVar11 = iVar14 + 0x4000 + (iVar12 * 2 - iVar9) * 0x1d8e + iVar13 >> 0xf;
    piVar11[0x10] = iVar13 + (iVar8 - iVar10) * -0x267a + 0x4000 + iVar16 >> 0xf;
    iVar9 = (iVar19 + iVar20) * 0x2719;
    iVar10 = (iVar18 + iVar19) * -0x39a0;
    iVar8 = (iVar18 + iVar20) * 0x19a5;
    piVar11[-0x18] = iVar8 + (iVar20 - iVar19) * -0x71e + 0x4000 + iVar9 >> 0xf;
    piVar11[-8] = (iVar20 - iVar19) * 0x71e + 0x4000 + iVar9 + iVar10 >> 0xf;
    piVar11[8] = iVar10 + 0x4000 + iVar18 * 0x4e31 + iVar8 >> 0xf;
    lVar17 = lVar17 + -1;
    piVar11 = piVar11 + 1;
  } while (lVar17 != 0);
  return;
}



/* 1400972a0  FUN_1400972a0  size=1887 */

/* [analysis] engine; 1887 bytes, 455 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400972a0(int *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  longlong *plVar18;
  
  uVar15 = (ulonglong)param_3;
  FUN_1405f43a0(param_1,0,0x100);
  lVar16 = 2;
  piVar7 = param_1 + 4;
  plVar18 = (longlong *)(param_2 + 0x10);
  do {
    lVar6 = plVar18[-2];
    bVar1 = *(byte *)(lVar6 + 5 + uVar15);
    bVar2 = *(byte *)(lVar6 + 3 + uVar15);
    bVar3 = *(byte *)(lVar6 + 4 + uVar15);
    bVar4 = *(byte *)(lVar6 + 2 + uVar15);
    bVar5 = *(byte *)(lVar6 + 1 + uVar15);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar15);
    iVar8 = (uint)*(byte *)(lVar6 + uVar15) - (uint)bVar1;
    iVar13 = (uint)bVar2 + (uint)bVar4;
    iVar9 = (uint)bVar4 - (uint)bVar2;
    iVar10 = (uint)bVar3 + (uint)bVar5;
    iVar17 = (uint)bVar5 - (uint)bVar3;
    iVar12 = iVar13 + iVar14;
    piVar7[-4] = (iVar10 + iVar12) * 4 + -0xc00;
    piVar7[-2] = (iVar14 - iVar13) * 0x2731 + 0x400 >> 0xb;
    *piVar7 = (iVar12 + iVar10 * -2) * 0x16a1 + 0x400 >> 0xb;
    piVar7[-1] = ((iVar8 - iVar9) - iVar17) * 4;
    iVar12 = (iVar9 + iVar8) * 0xbb6 + 0x400 >> 0xb;
    piVar7[-3] = iVar12 + (iVar17 + iVar8) * 4;
    piVar7[1] = iVar12 + (iVar9 - iVar17) * 4;
    lVar6 = plVar18[-1];
    bVar1 = *(byte *)(lVar6 + 5 + uVar15);
    bVar2 = *(byte *)(lVar6 + 4 + uVar15);
    bVar3 = *(byte *)(lVar6 + 2 + uVar15);
    bVar4 = *(byte *)(lVar6 + 3 + uVar15);
    bVar5 = *(byte *)(lVar6 + 1 + uVar15);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar15);
    iVar8 = (uint)*(byte *)(lVar6 + uVar15) - (uint)bVar1;
    iVar13 = (uint)bVar4 + (uint)bVar3;
    iVar9 = (uint)bVar3 - (uint)bVar4;
    iVar10 = (uint)bVar2 + (uint)bVar5;
    iVar17 = (uint)bVar5 - (uint)bVar2;
    iVar12 = iVar13 + iVar14;
    piVar7[4] = (iVar10 + iVar12) * 4 + -0xc00;
    piVar7[6] = (iVar14 - iVar13) * 0x2731 + 0x400 >> 0xb;
    piVar7[8] = (iVar12 + iVar10 * -2) * 0x16a1 + 0x400 >> 0xb;
    iVar12 = (iVar9 + iVar8) * 0xbb6 + 0x400 >> 0xb;
    piVar7[7] = ((iVar8 - iVar9) - iVar17) * 4;
    piVar7[5] = iVar12 + (iVar17 + iVar8) * 4;
    piVar7[9] = iVar12 + (iVar9 - iVar17) * 4;
    lVar6 = *plVar18;
    bVar1 = *(byte *)(lVar6 + 5 + uVar15);
    bVar2 = *(byte *)(lVar6 + 4 + uVar15);
    bVar3 = *(byte *)(lVar6 + 2 + uVar15);
    bVar4 = *(byte *)(lVar6 + 3 + uVar15);
    bVar5 = *(byte *)(lVar6 + 1 + uVar15);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar15);
    iVar8 = (uint)*(byte *)(lVar6 + uVar15) - (uint)bVar1;
    iVar13 = (uint)bVar4 + (uint)bVar3;
    iVar9 = (uint)bVar3 - (uint)bVar4;
    iVar10 = (uint)bVar2 + (uint)bVar5;
    iVar17 = (uint)bVar5 - (uint)bVar2;
    iVar12 = iVar13 + iVar14;
    piVar7[0xc] = (iVar10 + iVar12) * 4 + -0xc00;
    piVar7[0xe] = (iVar14 - iVar13) * 0x2731 + 0x400 >> 0xb;
    piVar7[0x10] = (iVar12 + iVar10 * -2) * 0x16a1 + 0x400 >> 0xb;
    piVar7[0xf] = ((iVar8 - iVar9) - iVar17) * 4;
    iVar12 = (iVar9 + iVar8) * 0xbb6 + 0x400 >> 0xb;
    piVar7[0xd] = iVar12 + (iVar17 + iVar8) * 4;
    piVar7[0x11] = iVar12 + (iVar9 - iVar17) * 4;
    lVar16 = lVar16 + -1;
    piVar7 = piVar7 + 0x18;
    plVar18 = plVar18 + 3;
  } while (lVar16 != 0);
  iVar12 = *param_1 + param_1[0x28];
  iVar14 = *param_1 - param_1[0x28];
  iVar8 = param_1[0x10] + param_1[0x18];
  iVar10 = param_1[0x10] - param_1[0x18];
  iVar9 = param_1[8] + param_1[0x20];
  iVar13 = param_1[8] - param_1[0x20];
  iVar17 = iVar8 + iVar12;
  param_1[0x10] = (iVar12 - iVar8) * 0x45ad + 0x4000 >> 0xf;
  *param_1 = (iVar9 + iVar17) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x20] = (iVar17 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar8 = (iVar10 + iVar14) * 0x14d3;
  param_1[8] = (iVar13 + iVar14) * 0x38e4 + 0x4000 + iVar8 >> 0xf;
  iVar12 = param_1[1] + param_1[0x29];
  iVar17 = param_1[1] - param_1[0x29];
  param_1[0x18] = ((iVar14 - iVar10) - iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x28] = iVar8 + 0x4000 + (iVar10 - iVar13) * 0x38e4 >> 0xf;
  iVar8 = param_1[0x11] + param_1[0x19];
  iVar10 = param_1[0x11] - param_1[0x19];
  iVar14 = iVar8 + iVar12;
  iVar9 = param_1[9] + param_1[0x21];
  iVar13 = param_1[9] - param_1[0x21];
  param_1[0x11] = (iVar12 - iVar8) * 0x45ad + 0x4000 >> 0xf;
  param_1[1] = (iVar9 + iVar14) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x21] = (iVar14 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar8 = (iVar10 + iVar17) * 0x14d3;
  param_1[9] = (iVar13 + iVar17) * 0x38e4 + 0x4000 + iVar8 >> 0xf;
  iVar12 = param_1[2] + param_1[0x2a];
  iVar14 = param_1[2] - param_1[0x2a];
  param_1[0x19] = ((iVar17 - iVar10) - iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x29] = iVar8 + 0x4000 + (iVar10 - iVar13) * 0x38e4 >> 0xf;
  iVar8 = param_1[0x12] + param_1[0x1a];
  iVar10 = param_1[0x12] - param_1[0x1a];
  iVar17 = iVar8 + iVar12;
  iVar9 = param_1[10] + param_1[0x22];
  iVar13 = param_1[10] - param_1[0x22];
  param_1[0x12] = (iVar12 - iVar8) * 0x45ad + 0x4000 >> 0xf;
  param_1[2] = (iVar9 + iVar17) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x22] = (iVar17 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar8 = (iVar10 + iVar14) * 0x14d3;
  param_1[10] = (iVar13 + iVar14) * 0x38e4 + 0x4000 + iVar8 >> 0xf;
  iVar12 = param_1[3] + param_1[0x2b];
  iVar17 = param_1[3] - param_1[0x2b];
  param_1[0x1a] = ((iVar14 - iVar10) - iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x2a] = iVar8 + 0x4000 + (iVar10 - iVar13) * 0x38e4 >> 0xf;
  iVar8 = param_1[0x13] + param_1[0x1b];
  iVar14 = iVar8 + iVar12;
  iVar9 = param_1[0xb] + param_1[0x23];
  iVar13 = param_1[0xb] - param_1[0x23];
  iVar10 = param_1[0x13] - param_1[0x1b];
  param_1[0x13] = (iVar12 - iVar8) * 0x45ad + 0x4000 >> 0xf;
  param_1[3] = (iVar9 + iVar14) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x23] = (iVar14 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar8 = (iVar10 + iVar17) * 0x14d3;
  param_1[0xb] = (iVar13 + iVar17) * 0x38e4 + 0x4000 + iVar8 >> 0xf;
  iVar12 = param_1[4] + param_1[0x2c];
  iVar11 = param_1[4] - param_1[0x2c];
  param_1[0x1b] = ((iVar17 - iVar10) - iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x2b] = iVar8 + 0x4000 + (iVar10 - iVar13) * 0x38e4 >> 0xf;
  iVar8 = param_1[0x14] + param_1[0x1c];
  iVar10 = param_1[0x14] - param_1[0x1c];
  iVar13 = iVar8 + iVar12;
  iVar9 = param_1[0xc] + param_1[0x24];
  iVar14 = param_1[0xc] - param_1[0x24];
  param_1[0x14] = (iVar12 - iVar8) * 0x45ad + 0x4000 >> 0xf;
  param_1[4] = (iVar9 + iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x24] = (iVar13 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar8 = (iVar10 + iVar11) * 0x14d3;
  param_1[0xc] = (iVar14 + iVar11) * 0x38e4 + 0x4000 + iVar8 >> 0xf;
  param_1[0x1c] = ((iVar11 - iVar10) - iVar14) * 0x38e4 + 0x4000 >> 0xf;
  iVar12 = param_1[0x15] + param_1[0x1d];
  iVar13 = param_1[0x15] - param_1[0x1d];
  param_1[0x2c] = iVar8 + 0x4000 + (iVar10 - iVar14) * 0x38e4 >> 0xf;
  iVar8 = param_1[5] + param_1[0x2d];
  iVar14 = param_1[5] - param_1[0x2d];
  iVar17 = iVar12 + iVar8;
  iVar9 = param_1[0xd] + param_1[0x25];
  iVar10 = param_1[0xd] - param_1[0x25];
  param_1[0x15] = (iVar8 - iVar12) * 0x45ad + 0x4000 >> 0xf;
  param_1[5] = (iVar9 + iVar17) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x25] = (iVar17 + iVar9 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar12 = (iVar13 + iVar14) * 0x14d3;
  param_1[0xd] = (iVar10 + iVar14) * 0x38e4 + 0x4000 + iVar12 >> 0xf;
  param_1[0x1d] = ((iVar14 - iVar13) - iVar10) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x2d] = iVar12 + 0x4000 + (iVar13 - iVar10) * 0x38e4 >> 0xf;
  return;
}



/* 140097a00  FUN_140097a00  size=1823 */

/* [analysis] engine; 1823 bytes, 428 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140097a00(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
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
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ulonglong uVar35;
  
  FUN_1405f43a0(param_1,0,0x100);
  lVar6 = *param_2;
  uVar35 = param_3 & 0xffffffff;
  bVar1 = *(byte *)(lVar6 + (param_3 & 0xffffffff));
  bVar2 = *(byte *)(lVar6 + 4 + uVar35);
  bVar3 = *(byte *)(lVar6 + 3 + uVar35);
  bVar4 = *(byte *)(lVar6 + 1 + uVar35);
  bVar5 = *(byte *)(lVar6 + 2 + uVar35);
  iVar30 = (uint)bVar2 + (uint)bVar1;
  iVar19 = (uint)bVar1 - (uint)bVar2;
  iVar14 = (uint)bVar3 + (uint)bVar4;
  iVar24 = (uint)bVar4 - (uint)bVar3;
  iVar28 = iVar14 + iVar30;
  iVar15 = (iVar30 - iVar14) * 0x194c;
  iVar14 = (iVar28 + (uint)bVar5) * 8 + -0x1400;
  *param_1 = iVar14;
  iVar28 = iVar28 + (uint)bVar5 * -4;
  iVar9 = iVar15 + 0x200 + iVar28 * 0xb50 >> 10;
  param_1[2] = iVar9;
  iVar30 = (iVar24 + iVar19) * 0x1a9a;
  iVar16 = iVar15 + iVar28 * -0xb50 + 0x200 >> 10;
  param_1[4] = iVar16;
  iVar7 = iVar19 * 0x1071 + 0x200 + iVar30 >> 10;
  param_1[1] = iVar7;
  iVar10 = iVar30 + iVar24 * -0x45a4 + 0x200 >> 10;
  param_1[3] = iVar10;
  lVar6 = param_2[1];
  bVar1 = *(byte *)(lVar6 + 4 + uVar35);
  bVar2 = *(byte *)(lVar6 + 3 + uVar35);
  bVar3 = *(byte *)(lVar6 + 1 + uVar35);
  bVar4 = *(byte *)(lVar6 + 2 + uVar35);
  iVar15 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar35);
  iVar19 = (uint)*(byte *)(lVar6 + uVar35) - (uint)bVar1;
  iVar30 = (uint)bVar2 + (uint)bVar3;
  iVar24 = (uint)bVar3 - (uint)bVar2;
  iVar28 = iVar30 + iVar15;
  iVar15 = (iVar15 - iVar30) * 0x194c;
  iVar30 = (iVar28 + (uint)bVar4) * 8 + -0x1400;
  param_1[8] = iVar30;
  iVar28 = iVar28 + (uint)bVar4 * -4;
  iVar11 = iVar15 + 0x200 + iVar28 * 0xb50 >> 10;
  iVar17 = iVar15 + iVar28 * -0xb50 + 0x200 >> 10;
  param_1[0xc] = iVar17;
  param_1[10] = iVar11;
  iVar28 = (iVar24 + iVar19) * 0x1a9a;
  iVar8 = iVar19 * 0x1071 + 0x200 + iVar28 >> 10;
  param_1[9] = iVar8;
  iVar12 = iVar28 + iVar24 * -0x45a4 + 0x200 >> 10;
  param_1[0xb] = iVar12;
  lVar6 = param_2[2];
  bVar1 = *(byte *)(lVar6 + 4 + uVar35);
  bVar2 = *(byte *)(lVar6 + 3 + uVar35);
  bVar3 = *(byte *)(lVar6 + 1 + uVar35);
  bVar4 = *(byte *)(lVar6 + 2 + uVar35);
  iVar24 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar35);
  iVar20 = (uint)*(byte *)(lVar6 + uVar35) - (uint)bVar1;
  iVar19 = (uint)bVar2 + (uint)bVar3;
  iVar25 = (uint)bVar3 - (uint)bVar2;
  iVar28 = iVar19 + iVar24;
  iVar15 = (iVar28 + (uint)bVar4) * 8 + -0x1400;
  iVar24 = (iVar24 - iVar19) * 0x194c;
  param_1[0x10] = iVar15;
  iVar28 = iVar28 + (uint)bVar4 * -4;
  iVar13 = iVar24 + 0x200 + iVar28 * 0xb50 >> 10;
  param_1[0x12] = iVar13;
  iVar19 = (iVar25 + iVar20) * 0x1a9a;
  iVar18 = iVar24 + iVar28 * -0xb50 + 0x200 >> 10;
  param_1[0x14] = iVar18;
  iVar33 = iVar20 * 0x1071 + 0x200 + iVar19 >> 10;
  param_1[0x11] = iVar33;
  iVar20 = iVar19 + iVar25 * -0x45a4 + 0x200 >> 10;
  param_1[0x13] = iVar20;
  lVar6 = param_2[3];
  bVar1 = *(byte *)(lVar6 + 4 + uVar35);
  bVar2 = *(byte *)(lVar6 + 1 + uVar35);
  bVar3 = *(byte *)(lVar6 + 3 + uVar35);
  bVar4 = *(byte *)(lVar6 + 2 + uVar35);
  iVar24 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar35);
  iVar21 = (uint)*(byte *)(lVar6 + uVar35) - (uint)bVar1;
  iVar19 = (uint)bVar3 + (uint)bVar2;
  iVar26 = (uint)bVar2 - (uint)bVar3;
  iVar28 = iVar19 + iVar24;
  iVar24 = (iVar24 - iVar19) * 0x194c;
  iVar19 = (iVar28 + (uint)bVar4) * 8 + -0x1400;
  param_1[0x18] = iVar19;
  iVar28 = iVar28 + (uint)bVar4 * -4;
  iVar32 = iVar24 + 0x200 + iVar28 * 0xb50 >> 10;
  param_1[0x1a] = iVar32;
  iVar25 = iVar24 + iVar28 * -0xb50 + 0x200 >> 10;
  param_1[0x1c] = iVar25;
  iVar28 = (iVar26 + iVar21) * 0x1a9a;
  iVar26 = iVar28 + iVar26 * -0x45a4 + 0x200 >> 10;
  param_1[0x1b] = iVar26;
  iVar23 = iVar21 * 0x1071 + 0x200 + iVar28 >> 10;
  param_1[0x19] = iVar23;
  lVar6 = param_2[4];
  bVar1 = *(byte *)(lVar6 + 4 + uVar35);
  bVar2 = *(byte *)(lVar6 + 3 + uVar35);
  bVar3 = *(byte *)(lVar6 + 1 + uVar35);
  bVar4 = *(byte *)(lVar6 + 2 + uVar35);
  iVar21 = (uint)bVar1 + (uint)*(byte *)(lVar6 + uVar35);
  iVar22 = (uint)*(byte *)(lVar6 + uVar35) - (uint)bVar1;
  iVar24 = (uint)bVar2 + (uint)bVar3;
  iVar27 = (uint)bVar3 - (uint)bVar2;
  iVar28 = iVar24 + iVar21;
  iVar21 = (iVar21 - iVar24) * 0x194c;
  iVar24 = (iVar28 + (uint)bVar4) * 8 + -0x1400;
  iVar28 = iVar28 + (uint)bVar4 * -4;
  iVar31 = iVar21 + 0x200 + iVar28 * 0xb50 >> 10;
  iVar21 = iVar21 + iVar28 * -0xb50 + 0x200 >> 10;
  iVar34 = (iVar27 + iVar22) * 0x1a9a;
  iVar29 = iVar22 * 0x1071 + 0x200 + iVar34 >> 10;
  iVar22 = iVar14 + iVar24;
  iVar28 = iVar19 + iVar30 + iVar22;
  iVar14 = iVar14 - iVar24;
  iVar24 = (iVar22 - (iVar19 + iVar30)) * 0x2062;
  iVar22 = iVar28 + iVar15 * -4;
  iVar27 = iVar34 + iVar27 * -0x45a4 + 0x200 >> 10;
  *param_1 = (iVar15 + iVar28) * 0x28f6 + 0x4000 >> 0xf;
  param_1[0x10] = iVar24 + 0x4000 + iVar22 * 0xe7b >> 0xf;
  param_1[0x20] = iVar24 + iVar22 * -0xe7b + 0x4000 >> 0xf;
  iVar15 = ((iVar30 - iVar19) + iVar14) * 0x220c;
  iVar28 = iVar7 + iVar29;
  iVar7 = iVar7 - iVar29;
  param_1[8] = iVar14 * 0x150b + 0x4000 + iVar15 >> 0xf;
  param_1[0x18] = iVar15 + (iVar30 - iVar19) * -0x5924 + 0x4000 >> 0xf;
  iVar14 = iVar8 + iVar23 + iVar28;
  iVar30 = iVar14 + iVar33 * -4;
  iVar28 = (iVar28 - (iVar8 + iVar23)) * 0x2062;
  param_1[1] = (iVar14 + iVar33) * 0x28f6 + 0x4000 >> 0xf;
  param_1[0x21] = iVar28 + iVar30 * -0xe7b + 0x4000 >> 0xf;
  param_1[0x11] = iVar28 + 0x4000 + iVar30 * 0xe7b >> 0xf;
  iVar14 = ((iVar8 - iVar23) + iVar7) * 0x220c;
  iVar28 = iVar9 + iVar31;
  iVar9 = iVar9 - iVar31;
  param_1[9] = iVar7 * 0x150b + 0x4000 + iVar14 >> 0xf;
  param_1[0x19] = iVar14 + (iVar8 - iVar23) * -0x5924 + 0x4000 >> 0xf;
  iVar14 = iVar11 + iVar32 + iVar28;
  iVar30 = iVar14 + iVar13 * -4;
  iVar28 = (iVar28 - (iVar11 + iVar32)) * 0x2062;
  param_1[2] = (iVar13 + iVar14) * 0x28f6 + 0x4000 >> 0xf;
  param_1[0x12] = iVar28 + 0x4000 + iVar30 * 0xe7b >> 0xf;
  param_1[0x22] = iVar28 + iVar30 * -0xe7b + 0x4000 >> 0xf;
  iVar28 = ((iVar11 - iVar32) + iVar9) * 0x220c;
  param_1[10] = iVar9 * 0x150b + 0x4000 + iVar28 >> 0xf;
  param_1[0x1a] = iVar28 + (iVar11 - iVar32) * -0x5924 + 0x4000 >> 0xf;
  iVar28 = iVar10 + iVar27;
  iVar10 = iVar10 - iVar27;
  iVar14 = iVar12 + iVar26 + iVar28;
  iVar28 = (iVar28 - (iVar12 + iVar26)) * 0x2062;
  iVar30 = iVar14 + iVar20 * -4;
  param_1[3] = (iVar20 + iVar14) * 0x28f6 + 0x4000 >> 0xf;
  param_1[0x23] = iVar28 + iVar30 * -0xe7b + 0x4000 >> 0xf;
  param_1[0x13] = iVar28 + 0x4000 + iVar30 * 0xe7b >> 0xf;
  iVar14 = ((iVar12 - iVar26) + iVar10) * 0x220c;
  param_1[0xb] = iVar10 * 0x150b + 0x4000 + iVar14 >> 0xf;
  iVar28 = iVar16 + iVar21;
  iVar16 = iVar16 - iVar21;
  param_1[0x1b] = iVar14 + (iVar12 - iVar26) * -0x5924 + 0x4000 >> 0xf;
  iVar14 = iVar25 + iVar17 + iVar28;
  iVar28 = (iVar28 - (iVar25 + iVar17)) * 0x2062;
  iVar30 = iVar14 + iVar18 * -4;
  param_1[4] = (iVar18 + iVar14) * 0x28f6 + 0x4000 >> 0xf;
  param_1[0x24] = iVar28 + iVar30 * -0xe7b + 0x4000 >> 0xf;
  param_1[0x14] = iVar28 + 0x4000 + iVar30 * 0xe7b >> 0xf;
  iVar28 = ((iVar17 - iVar25) + iVar16) * 0x220c;
  param_1[0xc] = iVar16 * 0x150b + 0x4000 + iVar28 >> 0xf;
  param_1[0x1c] = iVar28 + (iVar17 - iVar25) * -0x5924 + 0x4000 >> 0xf;
  return;
}



/* 140098120  FUN_140098120  size=924 */

/* [analysis] engine; 924 bytes, 233 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140098120(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  uVar11 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar4 = *param_2;
  param_3 = param_3 & 0xffffffff;
  bVar1 = *(byte *)(lVar4 + 3 + uVar11);
  bVar2 = *(byte *)(lVar4 + 2 + uVar11);
  bVar3 = *(byte *)(lVar4 + 1 + uVar11);
  iVar8 = (uint)bVar1 + (uint)*(byte *)(lVar4 + uVar11);
  iVar15 = (uint)*(byte *)(lVar4 + uVar11) - (uint)bVar1;
  iVar5 = (uint)bVar2 + (uint)bVar3;
  iVar19 = (uint)bVar3 - (uint)bVar2;
  iVar6 = (iVar8 + -0x200 + iVar5) * 0x10;
  *param_1 = iVar6;
  iVar9 = (iVar8 - iVar5) * 0x10;
  param_1[2] = iVar9;
  iVar5 = (iVar19 + iVar15) * 0x1151 + 0x100;
  iVar15 = iVar15 * 0x187e + iVar5 >> 9;
  param_1[1] = iVar15;
  iVar7 = iVar5 + iVar19 * -0x3b21 >> 9;
  param_1[3] = iVar7;
  lVar4 = param_2[1];
  bVar1 = *(byte *)(lVar4 + 3 + uVar11);
  bVar2 = *(byte *)(lVar4 + 2 + uVar11);
  bVar3 = *(byte *)(lVar4 + 1 + uVar11);
  iVar16 = (uint)bVar1 + (uint)*(byte *)(lVar4 + uVar11);
  iVar8 = (uint)*(byte *)(lVar4 + uVar11) - (uint)bVar1;
  iVar5 = (uint)bVar2 + (uint)bVar3;
  iVar19 = (uint)bVar3 - (uint)bVar2;
  iVar17 = (iVar16 - iVar5) * 0x10;
  param_1[10] = iVar17;
  iVar23 = (iVar16 + -0x200 + iVar5) * 0x10;
  param_1[8] = iVar23;
  iVar5 = (iVar19 + iVar8) * 0x1151 + 0x100;
  iVar16 = iVar5 + iVar19 * -0x3b21 >> 9;
  param_1[0xb] = iVar16;
  iVar22 = iVar8 * 0x187e + iVar5 >> 9;
  param_1[9] = iVar22;
  lVar4 = param_2[2];
  bVar1 = *(byte *)(lVar4 + 3 + uVar11);
  bVar2 = *(byte *)(lVar4 + 1 + uVar11);
  bVar3 = *(byte *)(lVar4 + 2 + uVar11);
  iVar24 = (uint)bVar1 + (uint)*(byte *)(lVar4 + uVar11);
  iVar19 = (uint)*(byte *)(lVar4 + uVar11) - (uint)bVar1;
  iVar8 = (uint)bVar3 + (uint)bVar2;
  iVar13 = (uint)bVar2 - (uint)bVar3;
  iVar10 = iVar24 + -0x200 + iVar8;
  iVar5 = iVar10 * 0x10;
  param_1[0x10] = iVar5;
  iVar24 = iVar24 - iVar8;
  iVar8 = iVar24 * 0x10;
  param_1[0x12] = iVar8;
  iVar20 = (iVar13 + iVar19) * 0x1151 + 0x100;
  iVar12 = iVar19 * 0x187e + iVar20 >> 9;
  param_1[0x11] = iVar12;
  iVar21 = iVar20 + iVar13 * -0x3b21 >> 9;
  param_1[0x13] = iVar21;
  lVar4 = param_2[3];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar13 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar20 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar19 = (uint)bVar2 + (uint)bVar3;
  iVar14 = (uint)bVar3 - (uint)bVar2;
  iVar18 = iVar13 + -0x200 + iVar19;
  iVar5 = iVar5 + iVar23;
  iVar13 = iVar13 - iVar19;
  iVar23 = iVar23 + iVar10 * -0x10;
  iVar10 = iVar6 + iVar18 * -0x10;
  iVar19 = iVar6 + 2 + iVar18 * 0x10;
  iVar6 = (iVar14 + iVar20) * 0x1151 + 0x100;
  iVar20 = iVar20 * 0x187e + iVar6 >> 9;
  iVar6 = iVar6 + iVar14 * -0x3b21 >> 9;
  *param_1 = iVar19 + iVar5 >> 2;
  param_1[0x10] = iVar19 - iVar5 >> 2;
  iVar5 = (iVar23 + iVar10) * 0x1151 + 0x4000;
  iVar19 = iVar15 + 2 + iVar20;
  param_1[8] = iVar10 * 0x187e + iVar5 >> 0xf;
  iVar15 = iVar15 - iVar20;
  param_1[0x18] = iVar5 + iVar23 * -0x3b21 >> 0xf;
  param_1[1] = iVar12 + iVar22 + iVar19 >> 2;
  param_1[0x11] = iVar19 - (iVar12 + iVar22) >> 2;
  iVar5 = (iVar15 + (iVar22 - iVar12)) * 0x1151 + 0x4000;
  param_1[9] = iVar15 * 0x187e + iVar5 >> 0xf;
  param_1[0x19] = iVar5 + (iVar22 - iVar12) * -0x3b21 >> 0xf;
  iVar5 = iVar9 + 2 + iVar13 * 0x10;
  iVar8 = iVar8 + iVar17;
  iVar9 = iVar9 + iVar13 * -0x10;
  iVar17 = iVar17 + iVar24 * -0x10;
  param_1[2] = iVar8 + iVar5 >> 2;
  param_1[0x12] = iVar5 - iVar8 >> 2;
  iVar5 = (iVar17 + iVar9) * 0x1151 + 0x4000;
  iVar8 = iVar7 + 2 + iVar6;
  param_1[10] = iVar9 * 0x187e + iVar5 >> 0xf;
  iVar7 = iVar7 - iVar6;
  param_1[0x1a] = iVar5 + iVar17 * -0x3b21 >> 0xf;
  param_1[3] = iVar21 + iVar16 + iVar8 >> 2;
  param_1[0x13] = iVar8 - (iVar21 + iVar16) >> 2;
  iVar5 = ((iVar16 - iVar21) + iVar7) * 0x1151 + 0x4000;
  param_1[0xb] = iVar7 * 0x187e + iVar5 >> 0xf;
  param_1[0x1b] = iVar5 + (iVar16 - iVar21) * -0x3b21 >> 0xf;
  return;
}



/* 1400984c0  FUN_1400984c0  size=555 */

/* [analysis] engine; 555 bytes, 134 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400984c0(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  uVar7 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar4 = *param_2;
  param_3 = param_3 & 0xffffffff;
  bVar1 = *(byte *)(uVar7 + 2 + lVar4);
  bVar2 = *(byte *)(uVar7 + lVar4);
  bVar3 = *(byte *)(uVar7 + 1 + lVar4);
  iVar10 = (uint)bVar1 + (uint)bVar2;
  iVar8 = ((bVar3 - 0x180) + iVar10) * 0x10;
  *param_1 = iVar8;
  iVar17 = (int)(((uint)bVar2 - (uint)bVar1) * 0x2731 + 0x100) >> 9;
  param_1[1] = iVar17;
  iVar15 = (int)((iVar10 + (uint)bVar3 * -2) * 0x16a1 + 0x100) >> 9;
  param_1[2] = iVar15;
  lVar4 = param_2[1];
  bVar1 = *(byte *)(lVar4 + 2 + uVar7);
  bVar2 = *(byte *)(lVar4 + uVar7);
  bVar3 = *(byte *)(lVar4 + 1 + uVar7);
  iVar10 = (uint)bVar1 + (uint)bVar2;
  iVar13 = (bVar3 - 0x180) + iVar10;
  iVar14 = iVar13 * 0x10;
  param_1[8] = iVar14;
  iVar6 = (int)(((uint)bVar2 - (uint)bVar1) * 0x2731 + 0x100) >> 9;
  param_1[9] = iVar6;
  iVar16 = (int)((iVar10 + (uint)bVar3 * -2) * 0x16a1 + 0x100) >> 9;
  param_1[10] = iVar16;
  lVar4 = param_2[2];
  bVar1 = *(byte *)(lVar4 + 2 + param_3);
  bVar2 = *(byte *)(lVar4 + 1 + param_3);
  iVar5 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar11 = (bVar2 - 0x180) + iVar5;
  iVar10 = iVar11 * 0x10 + iVar8;
  iVar12 = (int)(((uint)*(byte *)(lVar4 + param_3) - (uint)bVar1) * 0x2731 + 0x100) >> 9;
  iVar9 = (int)((iVar5 + (uint)bVar2 * -2) * 0x16a1 + 0x100) >> 9;
  *param_1 = (iVar10 + iVar14) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x10] = (iVar10 + iVar13 * -0x20) * 0x283a + 0x4000 >> 0xf;
  param_1[8] = (iVar8 + iVar11 * -0x10) * 0x45ad + 0x4000 >> 0xf;
  iVar10 = iVar12 + iVar17;
  iVar5 = iVar9 + iVar15;
  param_1[1] = (iVar10 + iVar6) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x11] = (iVar10 + iVar6 * -2) * 0x283a + 0x4000 >> 0xf;
  param_1[9] = (iVar17 - iVar12) * 0x45ad + 0x4000 >> 0xf;
  param_1[2] = (iVar5 + iVar16) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x12] = (iVar5 + iVar16 * -2) * 0x283a + 0x4000 >> 0xf;
  param_1[10] = (iVar15 - iVar9) * 0x45ad + 0x4000 >> 0xf;
  return;
}



/* 1400986f0  FUN_1400986f0  size=141 */

/* [analysis] engine; 141 bytes, 38 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400986f0(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  param_3 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  bVar1 = *(byte *)(*param_2 + 1 + param_3);
  bVar2 = *(byte *)(*param_2 + param_3);
  iVar5 = (uint)bVar1 + (uint)bVar2;
  iVar6 = (uint)bVar2 - (uint)bVar1;
  bVar1 = *(byte *)(param_2[1] + param_3);
  bVar2 = *(byte *)(param_2[1] + 1 + param_3);
  iVar3 = (uint)bVar2 + (uint)bVar1;
  iVar4 = (uint)bVar1 - (uint)bVar2;
  *param_1 = (iVar5 + -0x200 + iVar3) * 0x10;
  param_1[9] = (iVar6 - iVar4) * 0x10;
  param_1[8] = (iVar5 - iVar3) * 0x10;
  param_1[1] = (iVar4 + iVar6) * 0x10;
  return;
}



/* 140098780  FUN_140098780  size=68 */

/* [analysis] engine; 68 bytes, 20 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140098780(int *param_1,longlong *param_2,ulonglong param_3)

{
  FUN_1405f43a0(param_1,0,0x100);
  *param_1 = (*(byte *)((param_3 & 0xffffffff) + *param_2) - 0x80) * 0x40;
  return;
}



/* 1400987d0  FUN_1400987d0  size=1275 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1275 bytes, 303 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1400987d0(int *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_118 [40];
  longlong local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  longlong local_60;
  int local_58;
  undefined1 local_54 [28];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)&local_78;
  uVar17 = (ulonglong)param_3;
  local_60 = 0;
  piVar9 = param_1;
  while( true ) {
    while( true ) {
      lVar8 = *(longlong *)(param_2 + local_60 * 8);
      bVar1 = *(byte *)(lVar8 + 6 + uVar17);
      bVar2 = *(byte *)(lVar8 + 5 + uVar17);
      bVar3 = *(byte *)(lVar8 + 8 + uVar17);
      bVar4 = *(byte *)(lVar8 + 2 + uVar17);
      bVar5 = *(byte *)(lVar8 + 3 + uVar17);
      bVar6 = *(byte *)(lVar8 + 1 + uVar17);
      bVar7 = *(byte *)(lVar8 + 7 + uVar17);
      iVar10 = (uint)bVar1 + (uint)bVar4;
      uVar16 = (uint)*(byte *)(lVar8 + 4 + uVar17);
      iVar13 = (uint)bVar2 + (uint)bVar5;
      iVar20 = (uint)bVar4 - (uint)bVar1;
      iVar12 = (uint)bVar3 + (uint)*(byte *)(lVar8 + uVar17);
      iVar21 = (uint)bVar5 - (uint)bVar2;
      iVar14 = iVar13 + iVar10 + iVar12;
      iVar18 = (uint)bVar7 + (uint)bVar6;
      iVar19 = (uint)*(byte *)(lVar8 + uVar17) - (uint)bVar3;
      iVar15 = uVar16 + iVar18;
      iVar11 = (uint)bVar6 - (uint)bVar7;
      *piVar9 = (iVar15 + iVar14) * 2 + -0x900;
      piVar9[6] = (iVar14 + iVar15 * -2) * 0x16a1 + 0x800 >> 0xc;
      iVar15 = (iVar12 - iVar10) * 0x2a87;
      iVar18 = iVar18 + uVar16 * -2;
      piVar9[2] = (iVar10 - iVar13) * 0x22ab + 0x800 + iVar18 * 0x16a1 + iVar15 >> 0xc;
      piVar9[4] = iVar15 + 0x800 + (iVar13 - iVar12) * 0x7dc + iVar18 * -0x16a1 >> 0xc;
      iVar15 = (iVar19 + iVar20) * 0x1d17;
      iVar10 = (iVar21 + iVar19) * 0xf7a;
      piVar9[3] = ((iVar19 - iVar21) - iVar20) * 0x2731 + 0x800 >> 0xc;
      piVar9[7] = (iVar20 - iVar21) * 0x2c91 + iVar11 * -0x2731 + 0x800 + iVar10 >> 0xc;
      local_60 = local_60 + 1;
      piVar9[1] = iVar15 + 0x800 + iVar10 + iVar11 * 0x2731 >> 0xc;
      piVar9[5] = iVar15 + (iVar20 - iVar21) * -0x2c91 + iVar11 * -0x2731 + 0x800 >> 0xc;
      if (local_60 != 8) break;
      piVar9 = &local_58;
    }
    if (local_60 == 9) break;
    piVar9 = piVar9 + 8;
  }
  local_78 = 4;
  local_68 = local_54 + -(longlong)param_1;
  local_70 = local_54 + -(longlong)param_1 + -4;
  piVar9 = param_1 + 0x30;
  do {
    iVar14 = *(int *)((longlong)aiStack_118 + -(longlong)param_1 + (longlong)piVar9);
    iVar15 = piVar9[-0x20] + *piVar9;
    iVar10 = piVar9[-8] + piVar9[-0x18];
    iVar20 = piVar9[-0x20] - *piVar9;
    iVar21 = piVar9[-0x18] - piVar9[-8];
    iVar11 = iVar14 + piVar9[-0x30];
    iVar14 = piVar9[-0x30] - iVar14;
    iVar19 = iVar10 + iVar15 + iVar11;
    iVar12 = piVar9[8] + piVar9[-0x28];
    iVar13 = iVar12 + piVar9[-0x10];
    iVar18 = piVar9[-0x28] - piVar9[8];
    piVar9[-0x30] = (iVar13 + iVar19) * 0x3291 + 0x4000 >> 0xf;
    *piVar9 = (iVar19 + iVar13 * -2) * 0x23c2 + 0x4000 >> 0xf;
    iVar13 = (iVar11 - iVar15) * 0x4333;
    iVar12 = iVar12 + piVar9[-0x10] * -2;
    piVar9[-0x20] = (iVar15 - iVar10) * 0x36c8 + 0x4000 + iVar12 * 0x23c2 + iVar13 >> 0xf;
    piVar9[-0x10] = iVar13 + 0x4000 + (iVar10 - iVar11) * 0xc6b + iVar12 * -0x23c2 >> 0xf;
    iVar15 = (iVar20 + iVar14) * 0x2df8;
    iVar10 = (iVar21 + iVar14) * 0x1876;
    piVar9[-0x18] = ((iVar14 - iVar21) - iVar20) * 0x3def + 0x4000 >> 0xf;
    piVar9[-0x28] = iVar15 + 0x4000 + iVar10 + iVar18 * 0x3def >> 0xf;
    piVar9[8] = (iVar20 - iVar21) * 0x466d + iVar18 * -0x3def + iVar10 + 0x4000 >> 0xf;
    piVar9[-8] = iVar15 + (iVar20 - iVar21) * -0x466d + iVar18 * -0x3def + 0x4000 >> 0xf;
    iVar14 = *(int *)((longlong)aiStack_118 + -(longlong)param_1 + 4 + (longlong)piVar9);
    iVar15 = piVar9[-7] + piVar9[-0x17];
    iVar19 = piVar9[-0x17] - piVar9[-7];
    iVar10 = piVar9[-0x1f] + piVar9[1];
    iVar21 = piVar9[-0x1f] - piVar9[1];
    iVar11 = piVar9[-0x2f] + iVar14;
    iVar14 = piVar9[-0x2f] - iVar14;
    iVar20 = iVar15 + iVar10 + iVar11;
    iVar12 = piVar9[9] + piVar9[-0x27];
    iVar13 = iVar12 + piVar9[-0xf];
    iVar18 = piVar9[-0x27] - piVar9[9];
    piVar9[-0x2f] = (iVar13 + iVar20) * 0x3291 + 0x4000 >> 0xf;
    piVar9[1] = (iVar20 + iVar13 * -2) * 0x23c2 + 0x4000 >> 0xf;
    iVar13 = (iVar11 - iVar10) * 0x4333;
    iVar12 = iVar12 + piVar9[-0xf] * -2;
    piVar9[-0x1f] = (iVar10 - iVar15) * 0x36c8 + 0x4000 + iVar12 * 0x23c2 + iVar13 >> 0xf;
    piVar9[-0xf] = iVar13 + 0x4000 + (iVar15 - iVar11) * 0xc6b + iVar12 * -0x23c2 >> 0xf;
    iVar15 = (iVar21 + iVar14) * 0x2df8;
    iVar10 = (iVar19 + iVar14) * 0x1876;
    piVar9[-0x17] = ((iVar14 - iVar19) - iVar21) * 0x3def + 0x4000 >> 0xf;
    piVar9[-0x27] = iVar15 + 0x4000 + iVar10 + iVar18 * 0x3def >> 0xf;
    piVar9[9] = (iVar21 - iVar19) * 0x466d + iVar18 * -0x3def + 0x4000 + iVar10 >> 0xf;
    piVar9[-7] = iVar15 + (iVar21 - iVar19) * -0x466d + iVar18 * -0x3def + 0x4000 >> 0xf;
    local_78 = local_78 + -1;
    piVar9 = piVar9 + 2;
  } while (local_78 != 0);
  return;
}



/* 140098cd0  FUN_140098cd0  size=1774 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1774 bytes, 408 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140098cd0(int *param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int *piVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 local_118 [8];
  int *local_110;
  longlong local_108;
  longlong local_c0;
  int local_78 [9];
  int local_54 [7];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_118;
  param_3 = param_3 & 0xffffffff;
  local_108 = 0;
  piVar9 = param_1;
  while( true ) {
    while( true ) {
      lVar10 = *(longlong *)(param_2 + local_108 * 8);
      bVar2 = *(byte *)(lVar10 + 9 + param_3);
      bVar3 = *(byte *)(lVar10 + 8 + param_3);
      bVar4 = *(byte *)(lVar10 + 7 + param_3);
      bVar5 = *(byte *)(lVar10 + 6 + param_3);
      bVar6 = *(byte *)(lVar10 + 3 + param_3);
      iVar19 = (uint)bVar2 + (uint)*(byte *)(lVar10 + param_3);
      bVar7 = *(byte *)(lVar10 + 4 + param_3);
      bVar8 = *(byte *)(lVar10 + 1 + param_3);
      iVar20 = (uint)*(byte *)(lVar10 + param_3) - (uint)bVar2;
      iVar12 = (uint)bVar5 + (uint)bVar6;
      iVar18 = (uint)bVar6 - (uint)bVar5;
      iVar21 = (uint)bVar3 + (uint)bVar8;
      bVar2 = *(byte *)(lVar10 + 2 + param_3);
      iVar15 = (uint)bVar8 - (uint)bVar3;
      bVar3 = *(byte *)(lVar10 + 5 + param_3);
      iVar13 = iVar12 + iVar21;
      iVar21 = iVar21 - iVar12;
      iVar1 = (uint)bVar2 - (uint)bVar4;
      iVar14 = (uint)bVar4 + (uint)bVar2;
      iVar11 = (uint)bVar3 + (uint)bVar7;
      iVar12 = iVar11 + iVar19;
      iVar19 = iVar19 - iVar11;
      iVar17 = (uint)bVar7 - (uint)bVar3;
      *piVar9 = (iVar13 + iVar12 + iVar14) * 2 + -0xa00;
      iVar11 = (iVar21 + iVar19) * 0x1a9a;
      piVar9[4] = iVar14 * -0x2d42 + iVar13 * -0xdfc + iVar12 * 0x249d + 0x800 >> 0xc;
      piVar9[6] = iVar11 + iVar21 * -0x45a4 + 0x800 >> 0xc;
      piVar9[2] = iVar19 * 0x1071 + 0x800 + iVar11 >> 0xc;
      piVar9[5] = (((iVar17 + iVar20) - (iVar15 - iVar18)) - iVar1) * 2;
      piVar9[1] = iVar17 * 0x714 +
                  iVar18 * 0x148c + iVar1 * 0x2000 + iVar20 * 0x2cb3 + iVar15 * 0x2853 + 0x800 >>
                  0xc;
      iVar12 = (iVar20 - iVar17) * 0x1e6f + (iVar15 + iVar18) * -0x12cf;
      iVar13 = (iVar15 - iVar18) * 0x19e3 + (iVar17 + iVar20) * 0x9e3 + iVar1 * -0x2000;
      piVar9[3] = iVar12 + 0x800 + iVar13 >> 0xc;
      local_108 = local_108 + 1;
      piVar9[7] = (iVar12 - iVar13) + 0x800 >> 0xc;
      if (local_108 != 8) break;
      piVar9 = local_78;
    }
    if (local_108 == 10) break;
    piVar9 = piVar9 + 8;
  }
  lVar10 = (longlong)param_1 - (longlong)local_54;
  local_c0 = 4;
  local_110 = local_54;
  do {
    iVar14 = *(int *)((longlong)local_110 + lVar10 + 0x40);
    iVar1 = *(int *)(lVar10 + 0xe0 + (longlong)local_110);
    iVar11 = *(int *)((longlong)local_110 + lVar10) - local_110[-1];
    iVar13 = *(int *)((longlong)local_110 + lVar10) + local_110[-1];
    iVar20 = *(int *)((longlong)local_110 + lVar10 + 0x20);
    iVar12 = iVar1 + iVar14;
    iVar14 = iVar14 - iVar1;
    iVar21 = iVar20 - local_110[-9];
    iVar20 = local_110[-9] + iVar20;
    iVar15 = *(int *)(lVar10 + 0xc0 + (longlong)local_110);
    iVar17 = *(int *)((longlong)local_110 + lVar10 + 0x60);
    iVar18 = *(int *)(lVar10 + 0xa0 + (longlong)local_110);
    iVar19 = *(int *)(lVar10 + 0x80 + (longlong)local_110);
    iVar1 = iVar15 + iVar17;
    iVar17 = iVar17 - iVar15;
    iVar16 = iVar1 + iVar20;
    iVar20 = iVar20 - iVar1;
    iVar1 = iVar18 + iVar19;
    iVar15 = iVar1 + iVar13;
    iVar19 = iVar19 - iVar18;
    iVar13 = iVar13 - iVar1;
    *(int *)((longlong)local_110 + lVar10) = (iVar16 + iVar15 + iVar12) * 0x28f6 + 0x4000 >> 0xf;
    *(int *)(lVar10 + 0x80 + (longlong)local_110) =
         iVar16 * -0x11e6 + iVar12 * -0x39ee + iVar15 * 0x2edd + 0x4000 >> 0xf;
    iVar12 = (iVar20 + iVar13) * 0x220c;
    *(int *)((longlong)local_110 + lVar10 + 0x40) = iVar13 * 0x150b + 0x4000 + iVar12 >> 0xf;
    *(int *)(lVar10 + 0xc0 + (longlong)local_110) = iVar12 + iVar20 * -0x5924 + 0x4000 >> 0xf;
    *(int *)(lVar10 + 0xa0 + (longlong)local_110) =
         (((iVar19 + iVar11) - (iVar21 - iVar17)) - iVar14) * 0x28f6 + 0x4000 >> 0xf;
    iVar12 = *local_110;
    *(int *)((longlong)local_110 + lVar10 + 0x20) =
         iVar19 * 0x910 +
         iVar17 * 0x1a4c + iVar14 * 0x28f6 + iVar11 * 0x3937 + iVar21 * 0x339d + 0x4000 >> 0xf;
    iVar15 = *(int *)((longlong)local_110 + lVar10 + 0x44);
    iVar1 = local_110[-8];
    iVar18 = *(int *)(lVar10 + 0xe4 + (longlong)local_110);
    iVar20 = (iVar11 - iVar19) * 0x26f5 + (iVar21 + iVar17) * -0x1813;
    iVar13 = (iVar19 + iVar11) * 0xca8 + (iVar21 - iVar17) * 0x2123 + iVar14 * -0x28f6;
    *(int *)((longlong)local_110 + lVar10 + 0x60) = iVar20 + 0x4000 + iVar13 >> 0xf;
    *(int *)(lVar10 + 0xe0 + (longlong)local_110) = (iVar20 - iVar13) + 0x4000 >> 0xf;
    iVar13 = *(int *)((longlong)local_110 + lVar10 + 4);
    iVar11 = iVar13 - iVar12;
    iVar13 = iVar13 + iVar12;
    iVar20 = *(int *)((longlong)local_110 + lVar10 + 0x24);
    iVar12 = iVar18 + iVar15;
    iVar15 = iVar15 - iVar18;
    iVar21 = iVar20 - iVar1;
    iVar20 = iVar20 + iVar1;
    iVar14 = *(int *)(lVar10 + 100 + (longlong)local_110);
    iVar17 = *(int *)((longlong)local_110 + lVar10 + 0xa4);
    iVar18 = *(int *)(lVar10 + 0xc4 + (longlong)local_110);
    iVar19 = *(int *)((longlong)local_110 + lVar10 + 0x84);
    iVar1 = iVar18 + iVar14;
    iVar14 = iVar14 - iVar18;
    iVar18 = iVar1 + iVar20;
    iVar20 = iVar20 - iVar1;
    iVar1 = iVar17 + iVar19;
    iVar19 = iVar19 - iVar17;
    iVar17 = iVar1 + iVar13;
    iVar13 = iVar13 - iVar1;
    *(int *)((longlong)local_110 + lVar10 + 4) = (iVar18 + iVar17 + iVar12) * 0x28f6 + 0x4000 >> 0xf
    ;
    *(int *)((longlong)local_110 + lVar10 + 0x84) =
         iVar17 * 0x2edd + iVar18 * -0x11e6 + iVar12 * -0x39ee + 0x4000 >> 0xf;
    iVar12 = (iVar20 + iVar13) * 0x220c;
    *(int *)((longlong)local_110 + lVar10 + 0x44) = iVar13 * 0x150b + 0x4000 + iVar12 >> 0xf;
    *(int *)(lVar10 + 0xc4 + (longlong)local_110) = iVar12 + iVar20 * -0x5924 + 0x4000 >> 0xf;
    *(int *)((longlong)local_110 + lVar10 + 0xa4) =
         (((iVar19 + iVar11) - (iVar21 - iVar14)) - iVar15) * 0x28f6 + 0x4000 >> 0xf;
    *(int *)((longlong)local_110 + lVar10 + 0x24) =
         iVar11 * 0x3937 + 0x4000 +
         iVar19 * 0x910 + iVar15 * 0x28f6 + iVar21 * 0x339d + iVar14 * 0x1a4c >> 0xf;
    iVar12 = (iVar11 - iVar19) * 0x26f5 + (iVar21 + iVar14) * -0x1813;
    iVar13 = (iVar19 + iVar11) * 0xca8 + (iVar21 - iVar14) * 0x2123 + iVar15 * -0x28f6;
    *(int *)(lVar10 + 100 + (longlong)local_110) = iVar12 + 0x4000 + iVar13 >> 0xf;
    *(int *)(lVar10 + 0xe4 + (longlong)local_110) = (iVar12 - iVar13) + 0x4000 >> 0xf;
    local_110 = local_110 + 2;
    local_c0 = local_c0 + -1;
  } while (local_c0 != 0);
  return;
}



/* 1400993c0  FUN_1400993c0  size=2181 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2181 bytes, 507 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1400993c0(int *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 local_138 [8];
  int *local_130;
  longlong local_118;
  longlong local_c8;
  int local_98 [8];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_138;
  param_3 = param_3 & 0xffffffff;
  local_118 = 0;
  piVar10 = param_1;
  while( true ) {
    while( true ) {
      lVar11 = *(longlong *)(param_2 + local_118 * 8);
      bVar1 = *(byte *)(lVar11 + 9 + param_3);
      bVar2 = *(byte *)(lVar11 + 8 + param_3);
      bVar3 = *(byte *)(lVar11 + 3 + param_3);
      bVar4 = *(byte *)(lVar11 + 7 + param_3);
      bVar5 = *(byte *)(lVar11 + 10 + param_3);
      bVar6 = *(byte *)(lVar11 + 1 + param_3);
      bVar7 = *(byte *)(lVar11 + 2 + param_3);
      iVar12 = (uint)bVar4 + (uint)bVar3;
      iVar26 = (uint)bVar5 + (uint)*(byte *)(lVar11 + param_3);
      iVar14 = (uint)bVar1 + (uint)bVar6;
      iVar27 = (uint)*(byte *)(lVar11 + param_3) - (uint)bVar5;
      iVar13 = (uint)bVar2 + (uint)bVar7;
      iVar24 = (uint)bVar6 - (uint)bVar1;
      iVar25 = (uint)bVar7 - (uint)bVar2;
      iVar18 = (uint)bVar3 - (uint)bVar4;
      uVar16 = (uint)*(byte *)(lVar11 + 4 + param_3);
      uVar19 = (uint)*(byte *)(lVar11 + 5 + param_3);
      uVar22 = (uint)*(byte *)(lVar11 + 6 + param_3);
      iVar17 = uVar16 + uVar22;
      iVar15 = uVar16 - uVar22;
      *piVar10 = (uVar19 + iVar17 + iVar12 + iVar13 + iVar14 + iVar26) * 2 + -0xb00;
      iVar13 = iVar13 + uVar19 * -2;
      iVar17 = iVar17 + uVar19 * -2;
      iVar12 = iVar12 + uVar19 * -2;
      iVar14 = iVar14 + uVar19 * -2;
      iVar26 = iVar26 + uVar19 * -2;
      iVar20 = (iVar14 - iVar12) * 0x1da3;
      iVar21 = (iVar26 - iVar14) * 0x2612;
      iVar23 = (iVar17 + iVar13) * 0x671 + (iVar12 + iVar26) * 0x2b6c;
      piVar10[2] = iVar20 + iVar12 * -0x2096 + iVar17 * -0x2c83 + 0x800 + iVar23 >> 0xc;
      piVar10[4] = iVar20 + 0x800 + iVar17 * 0x12cd + iVar21 + iVar14 * 0x1ff + iVar13 * -0x2b6c >>
                   0xc;
      piVar10[6] = iVar23 + 0x800 + iVar13 * -0x193d + iVar26 * -0x33db + iVar21 >> 0xc;
      iVar14 = (iVar24 + iVar27) * 0x292a;
      iVar20 = (iVar27 + iVar25) * 0x2234;
      iVar13 = (iVar18 + iVar27) * 0x1877;
      iVar17 = (iVar24 + iVar25) * -0x1877;
      iVar21 = (iVar18 + iVar24) * -0x2ccb;
      iVar12 = (iVar18 + iVar25) * 0xcc0;
      piVar10[1] = iVar13 + iVar15 * 0xcc0 + iVar27 * -0x370a + 0x800 + iVar20 + iVar14 >> 0xc;
      piVar10[3] = iVar21 + iVar24 * 0x28d8 + iVar15 * -0x2234 + 0x800 + iVar17 + iVar14 >> 0xc;
      piVar10[5] = iVar17 + iVar15 * 0x2ccb + iVar25 * -0x3fa6 + 0x800 + iVar20 + iVar12 >> 0xc;
      piVar10[7] = iVar12 + 0x800 + iVar18 * 0x29c7 + iVar15 * -0x292a + iVar21 + iVar13 >> 0xc;
      local_118 = local_118 + 1;
      if (local_118 != 8) break;
      piVar10 = local_98;
    }
    if (local_118 == 0xb) break;
    piVar10 = piVar10 + 8;
  }
  lVar11 = (longlong)param_1 - (longlong)local_78;
  local_c8 = 4;
  local_130 = local_78;
  do {
    iVar20 = *(int *)((longlong)local_130 + lVar11 + 0x40);
    iVar21 = *(int *)((longlong)local_130 + lVar11 + 0x20);
    iVar18 = iVar21 + *local_130;
    iVar15 = local_130[-8] + iVar20;
    iVar21 = iVar21 - *local_130;
    iVar20 = iVar20 - local_130[-8];
    iVar12 = *(int *)((longlong)local_130 + lVar11) + local_130[8];
    iVar13 = *(int *)(lVar11 + 0xe0 + (longlong)local_130);
    iVar14 = *(int *)(lVar11 + 0x60 + (longlong)local_130);
    iVar17 = iVar14 - iVar13;
    iVar13 = iVar13 + iVar14;
    iVar23 = *(int *)((longlong)local_130 + lVar11 + 0xc0);
    iVar24 = *(int *)(lVar11 + 0x80 + (longlong)local_130);
    iVar25 = *(int *)((longlong)local_130 + lVar11 + 0xa0);
    iVar27 = *(int *)((longlong)local_130 + lVar11) - local_130[8];
    iVar14 = iVar23 + iVar24;
    iVar24 = iVar24 - iVar23;
    *(int *)((longlong)local_130 + lVar11) =
         (iVar14 + iVar13 + iVar15 + iVar18 + iVar12 + iVar25) * 0x21da + 0x4000 >> 0xf;
    iVar13 = iVar13 + iVar25 * -2;
    iVar15 = iVar15 + iVar25 * -2;
    iVar14 = iVar14 + iVar25 * -2;
    iVar18 = iVar18 + iVar25 * -2;
    iVar12 = iVar12 + iVar25 * -2;
    iVar23 = (iVar18 - iVar13) * 0x1f5a;
    iVar25 = (iVar12 - iVar18) * 0x2846;
    iVar26 = (iVar14 + iVar15) * 0x6d0 + (iVar13 + iVar12) * 0x2def;
    *(int *)((longlong)local_130 + lVar11 + 0x40) =
         iVar23 + iVar13 * -0x2279 + iVar14 * -0x2f16 + 0x4000 + iVar26 >> 0xf;
    *(int *)(lVar11 + 0x80 + (longlong)local_130) =
         iVar23 + 0x4000 + iVar14 * 0x13e3 + iVar25 + iVar18 * 0x21c + iVar15 * -0x2def >> 0xf;
    *(int *)(lVar11 + 0xc0 + (longlong)local_130) =
         iVar26 + 0x4000 + iVar15 * -0x1ab3 + iVar12 * -0x36db + iVar25 >> 0xf;
    iVar18 = (iVar21 + iVar27) * 0x2b8c;
    iVar14 = (iVar20 + iVar27) * 0x242e;
    iVar15 = (iVar17 + iVar27) * 0x19e2;
    iVar12 = (iVar20 + iVar21) * -0x19e2;
    iVar26 = (iVar17 + iVar21) * -0x2f63;
    iVar13 = (iVar17 + iVar20) * 0xd7d;
    *(int *)((longlong)local_130 + lVar11 + 0x20) =
         iVar15 + iVar24 * 0xd7d + iVar27 * -0x3a39 + 0x4000 + iVar14 + iVar18 >> 0xf;
    iVar23 = local_130[-7];
    *(int *)(lVar11 + 0x60 + (longlong)local_130) =
         iVar26 + iVar21 * 0x2b35 + iVar24 * -0x242e + 0x4000 + iVar12 + iVar18 >> 0xf;
    iVar21 = local_130[1];
    *(int *)((longlong)local_130 + lVar11 + 0xa0) =
         iVar14 + 0x4000 + iVar24 * 0x2f63 + iVar20 * -0x4355 + iVar13 + iVar12 >> 0xf;
    iVar20 = *(int *)((longlong)local_130 + lVar11 + 0x84);
    iVar25 = local_130[9];
    *(int *)(lVar11 + 0xe0 + (longlong)local_130) =
         iVar15 + 0x4000 + iVar17 * 0x2c32 + iVar24 * -0x2b8c + iVar13 + iVar26 >> 0xf;
    iVar24 = *(int *)((longlong)local_130 + lVar11 + 4);
    iVar18 = iVar24 + iVar25;
    iVar26 = *(int *)((longlong)local_130 + lVar11 + 0x24);
    iVar15 = iVar26 + iVar21;
    iVar27 = *(int *)((longlong)local_130 + lVar11 + 0x44);
    iVar12 = iVar27 + iVar23;
    iVar8 = *(int *)((longlong)local_130 + lVar11 + 0xe4);
    iVar17 = *(int *)(lVar11 + 100 + (longlong)local_130);
    iVar13 = iVar8 + iVar17;
    iVar9 = *(int *)((longlong)local_130 + lVar11 + 0xc4);
    iVar14 = iVar9 + iVar20;
    iVar17 = iVar17 - iVar8;
    iVar20 = iVar20 - iVar9;
    iVar24 = iVar24 - iVar25;
    iVar27 = iVar27 - iVar23;
    iVar26 = iVar26 - iVar21;
    iVar21 = *(int *)((longlong)local_130 + lVar11 + 0xa4);
    *(int *)((longlong)local_130 + lVar11 + 4) =
         (iVar14 + iVar13 + iVar12 + iVar15 + iVar18 + iVar21) * 0x21da + 0x4000 >> 0xf;
    iVar13 = iVar13 + iVar21 * -2;
    iVar14 = iVar14 + iVar21 * -2;
    iVar15 = iVar15 + iVar21 * -2;
    iVar12 = iVar12 + iVar21 * -2;
    iVar18 = iVar18 + iVar21 * -2;
    iVar21 = (iVar15 - iVar13) * 0x1f5a;
    iVar23 = (iVar18 - iVar15) * 0x2846;
    iVar25 = (iVar14 + iVar12) * 0x6d0 + (iVar13 + iVar18) * 0x2def;
    *(int *)((longlong)local_130 + lVar11 + 0x44) =
         iVar25 + 0x4000 + iVar13 * -0x2279 + iVar14 * -0x2f16 + iVar21 >> 0xf;
    *(int *)((longlong)local_130 + lVar11 + 0x84) =
         iVar21 + 0x4000 + iVar14 * 0x13e3 + iVar23 + iVar15 * 0x21c + iVar12 * -0x2def >> 0xf;
    *(int *)((longlong)local_130 + lVar11 + 0xc4) =
         iVar25 + 0x4000 + iVar12 * -0x1ab3 + iVar18 * -0x36db + iVar23 >> 0xf;
    iVar18 = (iVar26 + iVar24) * 0x2b8c;
    iVar14 = (iVar27 + iVar24) * 0x242e;
    iVar15 = (iVar17 + iVar24) * 0x19e2;
    iVar12 = (iVar27 + iVar26) * -0x19e2;
    iVar21 = (iVar17 + iVar26) * -0x2f63;
    iVar13 = (iVar17 + iVar27) * 0xd7d;
    *(int *)((longlong)local_130 + lVar11 + 0x24) =
         iVar18 + 0x4000 + iVar20 * 0xd7d + iVar24 * -0x3a39 + iVar15 + iVar14 >> 0xf;
    *(int *)(lVar11 + 100 + (longlong)local_130) =
         iVar18 + 0x4000 + iVar26 * 0x2b35 + iVar20 * -0x242e + iVar21 + iVar12 >> 0xf;
    *(int *)((longlong)local_130 + lVar11 + 0xa4) =
         iVar14 + 0x4000 + iVar20 * 0x2f63 + iVar27 * -0x4355 + iVar13 + iVar12 >> 0xf;
    local_c8 = local_c8 + -1;
    *(int *)((longlong)local_130 + lVar11 + 0xe4) =
         iVar15 + 0x4000 + iVar17 * 0x2c32 + iVar20 * -0x2b8c + iVar13 + iVar21 >> 0xf;
    local_130 = local_130 + 2;
  } while (local_c8 != 0);
  return;
}



/* 140099c50  FUN_140099c50  size=2068 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2068 bytes, 479 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140099c50(int *param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  int iVar30;
  undefined1 local_168 [24];
  int *local_150;
  longlong local_140;
  longlong local_f8;
  int local_b8 [16];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_168;
  uVar29 = (ulonglong)param_3;
  local_140 = 0;
  piVar12 = param_1;
  while( true ) {
    while( true ) {
      lVar11 = *(longlong *)(param_2 + local_140 * 8);
      bVar3 = *(byte *)(lVar11 + 0xb + uVar29);
      bVar4 = *(byte *)(lVar11 + 10 + uVar29);
      bVar5 = *(byte *)(lVar11 + 9 + uVar29);
      bVar6 = *(byte *)(lVar11 + 7 + uVar29);
      bVar7 = *(byte *)(lVar11 + 3 + uVar29);
      iVar20 = (uint)bVar3 + (uint)*(byte *)(lVar11 + uVar29);
      bVar8 = *(byte *)(lVar11 + 8 + uVar29);
      bVar9 = *(byte *)(lVar11 + 1 + uVar29);
      iVar21 = (uint)*(byte *)(lVar11 + uVar29) - (uint)bVar3;
      iVar15 = (uint)bVar8 + (uint)bVar7;
      iVar24 = (uint)bVar9 - (uint)bVar4;
      iVar30 = (uint)bVar4 + (uint)bVar9;
      bVar3 = *(byte *)(lVar11 + 2 + uVar29);
      iVar1 = (uint)bVar3 - (uint)bVar5;
      iVar27 = (uint)bVar5 + (uint)bVar3;
      bVar3 = *(byte *)(lVar11 + 4 + uVar29);
      iVar25 = (uint)bVar7 - (uint)bVar8;
      iVar18 = (uint)bVar6 + (uint)bVar3;
      iVar23 = (uint)bVar3 - (uint)bVar6;
      iVar26 = iVar30 - iVar18;
      uVar13 = (uint)*(byte *)(lVar11 + 5 + uVar29);
      uVar22 = (uint)*(byte *)(lVar11 + 6 + uVar29);
      iVar14 = uVar13 + uVar22;
      iVar2 = uVar13 - uVar22;
      iVar16 = iVar14 + iVar20;
      iVar20 = iVar20 - iVar14;
      iVar14 = iVar15 + iVar27;
      iVar27 = iVar27 - iVar15;
      *piVar12 = iVar16 + -0x600 + iVar14 + iVar18 + iVar30;
      piVar12[6] = (iVar20 - iVar27) - iVar26;
      piVar12[4] = (iVar16 - iVar14) * 0x2731 + 0x1000 >> 0xd;
      piVar12[2] = iVar20 * 0x2bb6 + iVar27 * 0x2bb5 + 0x1000 + iVar26 >> 0xd;
      iVar15 = (iVar23 + iVar24) * 0x1151;
      iVar14 = iVar24 * 0x187e + iVar15;
      iVar15 = iVar15 + iVar23 * -0x3b21;
      iVar24 = (iVar1 + iVar21) * 0x23e7;
      iVar16 = (iVar25 + iVar21) * 0x1b8d;
      iVar18 = (iVar25 + iVar1) * -0x5e8;
      piVar12[1] = iVar16 + iVar2 * 0x5e8 + iVar21 * -0x1296 + 0x1000 + iVar24 + iVar14 >> 0xd;
      piVar12[3] = (iVar21 - iVar25) * 0x29cf + (iVar2 + iVar1) * -0x1151 + 0x1000 + iVar15 >> 0xd;
      piVar12[5] = iVar24 + 0x1000 + ((iVar2 * 0x1b8d + iVar1 * -0x4add) - iVar15) + iVar18 >> 0xd;
      piVar12[7] = iVar18 + ((iVar25 * 0x173a + iVar2 * -0x23e7) - iVar14) + 0x1000 + iVar16 >> 0xd;
      local_140 = local_140 + 1;
      if (local_140 != 8) break;
      piVar12 = local_b8;
    }
    if (local_140 == 0xc) break;
    piVar12 = piVar12 + 8;
  }
  lVar11 = (longlong)param_1 - (longlong)local_78;
  local_f8 = 4;
  local_150 = local_78;
  do {
    iVar18 = *(int *)(lVar11 + 0xc0 + (longlong)local_150);
    iVar27 = *(int *)(lVar11 + 0x20 + (longlong)local_150) + *local_150;
    iVar1 = *(int *)(lVar11 + (longlong)local_150) - local_150[8];
    iVar16 = *(int *)(lVar11 + (longlong)local_150) + local_150[8];
    iVar14 = *(int *)(lVar11 + 0x40 + (longlong)local_150);
    iVar2 = iVar14 - local_150[-8];
    iVar14 = iVar14 + local_150[-8];
    iVar21 = *(int *)(lVar11 + 0x60 + (longlong)local_150);
    iVar20 = *(int *)((longlong)local_150 + lVar11 + 0xe0);
    iVar23 = *(int *)(lVar11 + 0x80 + (longlong)local_150);
    iVar15 = iVar21 - local_150[-0x10];
    iVar21 = local_150[-0x10] + iVar21;
    iVar25 = *(int *)(lVar11 + 0xa0 + (longlong)local_150);
    iVar24 = iVar20 + iVar23;
    iVar30 = iVar27 - iVar24;
    iVar26 = iVar25 + iVar18;
    iVar23 = iVar23 - iVar20;
    iVar20 = iVar26 + iVar16;
    iVar16 = iVar16 - iVar26;
    iVar26 = iVar21 + iVar14;
    iVar14 = iVar14 - iVar21;
    iVar21 = *(int *)(lVar11 + 0x20 + (longlong)local_150) - *local_150;
    iVar25 = iVar25 - iVar18;
    *(int *)((longlong)local_150 + lVar11) =
         (iVar26 + iVar20 + iVar24 + iVar27) * 0x1c72 + 0x2000 >> 0xe;
    *(int *)((longlong)local_150 + lVar11 + 0xc0) =
         ((iVar16 - iVar14) - iVar30) * 0x1c72 + 0x2000 >> 0xe;
    *(int *)((longlong)local_150 + lVar11 + 0x80) = (iVar20 - iVar26) * 0x22d6 + 0x2000 >> 0xe;
    *(int *)((longlong)local_150 + lVar11 + 0x40) =
         iVar14 * 0xa69 + iVar16 * 0x26db + iVar30 * 0x1c72 + 0x2000 >> 0xe;
    iVar14 = (iVar21 + iVar23) * 0xf65;
    iVar30 = iVar21 * 0x15c5 + iVar14;
    iVar14 = iVar14 + iVar23 * -0x348f;
    iVar16 = (iVar2 + iVar1) * 0x1fea;
    iVar24 = (iVar15 + iVar1) * 0x187d;
    iVar21 = (iVar15 + iVar2) * -0x540;
    *(int *)((longlong)local_150 + lVar11 + 0x20) =
         iVar24 + iVar25 * 0x540 + iVar1 * -0x1085 + 0x2000 + iVar16 + iVar30 >> 0xe;
    *(int *)((longlong)local_150 + lVar11 + 0x60) =
         (iVar1 - iVar15) * 0x252a + (iVar25 + iVar2) * -0xf65 + 0x2000 + iVar14 >> 0xe;
    iVar18 = local_150[9];
    iVar20 = *(int *)(lVar11 + 0xc4 + (longlong)local_150);
    *(int *)((longlong)local_150 + lVar11 + 0xa0) =
         iVar16 + 0x2000 + ((iVar25 * 0x187d + iVar2 * -0x428c) - iVar14) + iVar21 >> 0xe;
    iVar23 = local_150[1];
    iVar26 = local_150[-7];
    iVar27 = local_150[-0xf];
    *(int *)(lVar11 + 0xe0 + (longlong)local_150) =
         iVar24 + 0x2000 + ((iVar15 * 0x14a5 + iVar25 * -0x1fea) - iVar30) + iVar21 >> 0xe;
    iVar1 = *(int *)(lVar11 + 4 + (longlong)local_150);
    iVar16 = iVar1 + iVar18;
    piVar12 = (int *)(lVar11 + 0x24 + (longlong)local_150);
    iVar19 = *piVar12 + iVar23;
    iVar2 = *(int *)((longlong)local_150 + lVar11 + 0x44);
    iVar14 = iVar2 + iVar26;
    iVar15 = *(int *)((longlong)local_150 + lVar11 + 100);
    iVar21 = iVar15 + iVar27;
    iVar25 = *(int *)((longlong)local_150 + lVar11 + 0xe4);
    iVar30 = *(int *)(lVar11 + 0x84 + (longlong)local_150);
    iVar24 = iVar25 + iVar30;
    iVar17 = *(int *)(lVar11 + 0xa4 + (longlong)local_150);
    iVar10 = iVar17 + iVar20;
    iVar28 = iVar10 + iVar16;
    iVar1 = iVar1 - iVar18;
    iVar16 = iVar16 - iVar10;
    iVar30 = iVar30 - iVar25;
    iVar2 = iVar2 - iVar26;
    iVar15 = iVar15 - iVar27;
    iVar25 = iVar19 - iVar24;
    iVar18 = iVar21 + iVar14;
    iVar14 = iVar14 - iVar21;
    iVar23 = *piVar12 - iVar23;
    iVar17 = iVar17 - iVar20;
    *(int *)(lVar11 + 4 + (longlong)local_150) =
         (iVar24 + iVar18 + iVar19 + iVar28) * 0x1c72 + 0x2000 >> 0xe;
    *(int *)(lVar11 + 0xc4 + (longlong)local_150) =
         ((iVar16 - iVar14) - iVar25) * 0x1c72 + 0x2000 >> 0xe;
    *(int *)(lVar11 + 0x84 + (longlong)local_150) = (iVar28 - iVar18) * 0x22d6 + 0x2000 >> 0xe;
    *(int *)(lVar11 + 0x44 + (longlong)local_150) =
         iVar14 * 0xa69 + iVar16 * 0x26db + 0x2000 + iVar25 * 0x1c72 >> 0xe;
    iVar14 = (iVar23 + iVar30) * 0xf65;
    iVar18 = iVar23 * 0x15c5 + iVar14;
    iVar14 = iVar14 + iVar30 * -0x348f;
    iVar16 = (iVar2 + iVar1) * 0x1fea;
    iVar24 = (iVar15 + iVar1) * 0x187d;
    iVar21 = (iVar15 + iVar2) * -0x540;
    *(int *)(lVar11 + 0x24 + (longlong)local_150) =
         iVar18 + 0x2000 + iVar17 * 0x540 + iVar1 * -0x1085 + iVar24 + iVar16 >> 0xe;
    *(int *)(lVar11 + 100 + (longlong)local_150) =
         (iVar1 - iVar15) * 0x252a + (iVar17 + iVar2) * -0xf65 + 0x2000 + iVar14 >> 0xe;
    *(int *)(lVar11 + 0xa4 + (longlong)local_150) =
         iVar16 + 0x2000 + ((iVar17 * 0x187d + iVar2 * -0x428c) - iVar14) + iVar21 >> 0xe;
    *(int *)(lVar11 + 0xe4 + (longlong)local_150) =
         iVar24 + 0x2000 + ((iVar15 * 0x14a5 + iVar17 * -0x1fea) - iVar18) + iVar21 >> 0xe;
    local_150 = local_150 + 2;
    local_f8 = local_f8 + -1;
  } while (local_f8 != 0);
  return;
}



/* 14009a470  FUN_14009a470  size=2471 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2471 bytes, 578 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14009a470(int *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 local_188 [16];
  int *local_178;
  longlong local_160;
  longlong local_108;
  int local_d8 [24];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_188;
  param_3 = param_3 & 0xffffffff;
  local_160 = 0;
  piVar7 = param_1;
  while( true ) {
    while( true ) {
      lVar8 = *(longlong *)(param_2 + local_160 * 8);
      bVar1 = *(byte *)(lVar8 + 0xc + param_3);
      bVar2 = *(byte *)(lVar8 + 1 + param_3);
      bVar3 = *(byte *)(lVar8 + 2 + param_3);
      bVar4 = *(byte *)(lVar8 + 3 + param_3);
      bVar5 = *(byte *)(lVar8 + 4 + param_3);
      iVar18 = (uint)bVar1 + (uint)*(byte *)(lVar8 + param_3);
      bVar6 = *(byte *)(lVar8 + 0xb + param_3);
      iVar11 = (uint)bVar2 - (uint)bVar6;
      iVar20 = (uint)bVar6 + (uint)bVar2;
      bVar2 = *(byte *)(lVar8 + 10 + param_3);
      iVar23 = (uint)bVar3 - (uint)bVar2;
      uVar14 = (uint)*(byte *)(lVar8 + 5 + param_3);
      iVar22 = (uint)bVar2 + (uint)bVar3;
      bVar2 = *(byte *)(lVar8 + 9 + param_3);
      iVar21 = (uint)bVar4 - (uint)bVar2;
      iVar10 = (uint)bVar2 + (uint)bVar4;
      bVar2 = *(byte *)(lVar8 + 8 + param_3);
      bVar3 = *(byte *)(lVar8 + 6 + param_3);
      uVar9 = (uint)*(byte *)(lVar8 + 7 + param_3);
      iVar15 = uVar14 + uVar9;
      iVar13 = (uint)*(byte *)(lVar8 + param_3) - (uint)bVar1;
      iVar12 = (uint)bVar2 + (uint)bVar5;
      iVar19 = (uint)bVar5 - (uint)bVar2;
      iVar17 = uVar14 - uVar9;
      *piVar7 = iVar12 + -0x680 + iVar15 + iVar10 + iVar22 + iVar20 + iVar18 + (uint)bVar3;
      uVar9 = (uint)bVar3;
      iVar18 = iVar18 + uVar9 * -2;
      iVar15 = iVar15 + uVar9 * -2;
      iVar20 = iVar20 + uVar9 * -2;
      iVar22 = iVar22 + uVar9 * -2;
      iVar10 = iVar10 + uVar9 * -2;
      iVar12 = iVar12 + uVar9 * -2;
      piVar7[2] = iVar18 * 0x2bf1 + iVar15 * -0x2812 + iVar20 * 0x21e0 + iVar12 * -0x19b5 +
                  iVar22 * 0x100c + iVar10 * -0x574 + 0x1000 >> 0xd;
      iVar16 = (iVar18 - iVar22) * 0x24f9 + (iVar12 - iVar10) * 0xdf2 + (iVar15 - iVar20) * 0xa20;
      iVar10 = (iVar15 + iVar20) * 0xf95 + (iVar12 + iVar10) * -0x1dfe + (iVar22 + iVar18) * 0x319;
      piVar7[4] = iVar16 + 0x1000 + iVar10 >> 0xd;
      piVar7[6] = (iVar16 - iVar10) + 0x1000 >> 0xd;
      iVar18 = (iVar11 + iVar13) * 0x2a50;
      iVar10 = (iVar23 + iVar13) * 0x253e;
      iVar12 = (iVar21 + iVar13) * 0x1e02 + (iVar17 + iVar19) * 0xad5;
      iVar20 = (iVar21 + iVar11) * -0x253e;
      iVar16 = (iVar21 + iVar23) * -0x1508;
      iVar15 = (iVar19 - iVar17) * 0x1e02 + (iVar23 + iVar11) * -0xad5;
      piVar7[1] = iVar18 + 0x1000 + iVar19 * 0xa33 + iVar13 * -0x40a5 + iVar12 + iVar10 >> 0xd;
      piVar7[3] = iVar18 + 0x1000 + iVar11 * 0x1acb + iVar19 * -0x4aef + iVar20 + iVar15 >> 0xd;
      piVar7[5] = iVar10 + 0x1000 + iVar17 * 0x4853 + iVar23 * -0x324f + iVar16 + iVar15 >> 0xd;
      piVar7[7] = iVar16 + iVar21 * 0x4694 + iVar17 * -0x37c1 + 0x1000 + iVar20 + iVar12 >> 0xd;
      local_160 = local_160 + 1;
      if (local_160 != 8) break;
      piVar7 = local_d8;
    }
    if (local_160 == 0xd) break;
    piVar7 = piVar7 + 8;
  }
  lVar8 = (longlong)param_1 - (longlong)local_78;
  local_108 = 4;
  local_178 = local_78;
  do {
    iVar17 = *(int *)((longlong)local_178 + lVar8 + 0x20);
    iVar21 = *(int *)((longlong)local_178 + lVar8 + 0x40);
    iVar20 = *(int *)((longlong)local_178 + lVar8 + 0x80);
    iVar11 = iVar17 + *local_178;
    iVar15 = iVar21 - local_178[-8];
    iVar23 = local_178[8] + *(int *)((longlong)local_178 + lVar8);
    iVar21 = iVar21 + local_178[-8];
    iVar13 = *(int *)((longlong)local_178 + lVar8 + 0x60);
    iVar16 = iVar13 - local_178[-0x10];
    iVar12 = *(int *)((longlong)local_178 + lVar8 + 0xe0);
    iVar13 = iVar13 + local_178[-0x10];
    iVar22 = *(int *)((longlong)local_178 + lVar8) - local_178[8];
    iVar10 = local_178[-0x18] + iVar20;
    iVar20 = iVar20 - local_178[-0x18];
    iVar19 = *(int *)((longlong)local_178 + lVar8 + 0xa0);
    iVar18 = iVar19 - iVar12;
    iVar12 = iVar12 + iVar19;
    iVar19 = *(int *)((longlong)local_178 + lVar8 + 0xc0);
    iVar17 = iVar17 - *local_178;
    *(int *)((longlong)local_178 + lVar8) =
         (iVar12 + iVar10 + iVar13 + iVar21 + iVar11 + iVar23 + iVar19) * 0x183d + 0x2000 >> 0xe;
    iVar23 = iVar23 + iVar19 * -2;
    iVar12 = iVar12 + iVar19 * -2;
    iVar11 = iVar11 + iVar19 * -2;
    iVar21 = iVar21 + iVar19 * -2;
    iVar13 = iVar13 + iVar19 * -2;
    iVar10 = iVar10 + iVar19 * -2;
    *(int *)((longlong)local_178 + lVar8 + 0x40) =
         iVar23 * 0x2148 + iVar12 * -0x1e5a + iVar11 * 0x19a8 + iVar10 * -0x1379 + iVar21 * 0xc28 +
         iVar13 * -0x422 + 0x2000 >> 0xe;
    iVar19 = (iVar23 - iVar21) * 0x1c01 + (iVar10 - iVar13) * 0xa90 + (iVar12 - iVar11) * 0x7ab;
    iVar11 = (iVar12 + iVar11) * 0xbcd + (iVar10 + iVar13) * -0x16b8 + (iVar21 + iVar23) * 0x259;
    *(int *)((longlong)local_178 + lVar8 + 0x80) = iVar19 + 0x2000 + iVar11 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0xc0) = (iVar19 - iVar11) + 0x2000 >> 0xe;
    iVar13 = (iVar17 + iVar22) * 0x200c;
    iVar12 = (iVar15 + iVar22) * 0x1c35;
    iVar23 = (iVar16 + iVar22) * 0x16bb + (iVar18 + iVar20) * 0x834;
    iVar10 = (iVar16 + iVar17) * -0x1c35;
    iVar21 = (iVar16 + iVar15) * -0xfee;
    iVar11 = (iVar20 - iVar18) * 0x16bb + (iVar15 + iVar17) * -0x834;
    *(int *)((longlong)local_178 + lVar8 + 0x20) =
         iVar23 + iVar20 * 0x7ba + iVar22 * -0x30f6 + 0x2000 + iVar12 + iVar13 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0x60) =
         iVar13 + 0x2000 + iVar17 * 0x144b + iVar20 * -0x38c1 + iVar10 + iVar11 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0xa0) =
         iVar12 + 0x2000 + iVar18 * 0x36c7 + iVar15 * -0x261a + iVar21 + iVar11 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0xe0) =
         iVar21 + iVar16 * 0x3575 + iVar18 * -0x2a3b + 0x2000 + iVar10 + iVar23 >> 0xe;
    iVar17 = *(int *)((longlong)local_178 + lVar8 + 4);
    iVar11 = local_178[9] + iVar17;
    iVar20 = *(int *)((longlong)local_178 + lVar8 + 0x24);
    iVar17 = iVar17 - local_178[9];
    iVar23 = iVar20 + local_178[1];
    iVar21 = *(int *)((longlong)local_178 + lVar8 + 0x44);
    iVar15 = iVar21 - local_178[-7];
    iVar21 = iVar21 + local_178[-7];
    iVar13 = *(int *)((longlong)local_178 + lVar8 + 100);
    iVar16 = iVar13 - local_178[-0xf];
    iVar13 = iVar13 + local_178[-0xf];
    iVar19 = *(int *)((longlong)local_178 + lVar8 + 0x84);
    iVar10 = iVar19 + local_178[-0x17];
    iVar19 = iVar19 - local_178[-0x17];
    iVar12 = *(int *)((longlong)local_178 + lVar8 + 0xe4);
    iVar22 = *(int *)((longlong)local_178 + lVar8 + 0xa4);
    iVar18 = iVar22 - iVar12;
    iVar12 = iVar12 + iVar22;
    iVar22 = *(int *)((longlong)local_178 + lVar8 + 0xc4);
    iVar20 = iVar20 - local_178[1];
    *(int *)((longlong)local_178 + lVar8 + 4) =
         (iVar12 + iVar10 + iVar13 + iVar21 + iVar23 + iVar11 + iVar22) * 0x183d + 0x2000 >> 0xe;
    iVar11 = iVar11 + iVar22 * -2;
    iVar12 = iVar12 + iVar22 * -2;
    iVar23 = iVar23 + iVar22 * -2;
    iVar21 = iVar21 + iVar22 * -2;
    iVar13 = iVar13 + iVar22 * -2;
    iVar10 = iVar10 + iVar22 * -2;
    *(int *)((longlong)local_178 + lVar8 + 0x44) =
         iVar11 * 0x2148 + iVar12 * -0x1e5a + iVar23 * 0x19a8 + iVar10 * -0x1379 + iVar21 * 0xc28 +
         iVar13 * -0x422 + 0x2000 >> 0xe;
    iVar22 = (iVar11 - iVar21) * 0x1c01 + (iVar10 - iVar13) * 0xa90 + (iVar12 - iVar23) * 0x7ab;
    iVar11 = (iVar12 + iVar23) * 0xbcd + (iVar10 + iVar13) * -0x16b8 + (iVar21 + iVar11) * 0x259;
    *(int *)((longlong)local_178 + lVar8 + 0x84) = iVar22 + 0x2000 + iVar11 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0xc4) = (iVar22 - iVar11) + 0x2000 >> 0xe;
    iVar13 = (iVar20 + iVar17) * 0x200c;
    iVar12 = (iVar15 + iVar17) * 0x1c35;
    iVar23 = (iVar16 + iVar17) * 0x16bb + (iVar18 + iVar19) * 0x834;
    iVar10 = (iVar16 + iVar20) * -0x1c35;
    iVar21 = (iVar16 + iVar15) * -0xfee;
    iVar11 = (iVar19 - iVar18) * 0x16bb + (iVar15 + iVar20) * -0x834;
    *(int *)((longlong)local_178 + lVar8 + 0x24) =
         iVar13 + 0x2000 + iVar19 * 0x7ba + iVar17 * -0x30f6 + iVar23 + iVar12 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 100) =
         iVar13 + 0x2000 + iVar20 * 0x144b + iVar19 * -0x38c1 + iVar10 + iVar11 >> 0xe;
    *(int *)((longlong)local_178 + lVar8 + 0xa4) =
         iVar12 + 0x2000 + iVar18 * 0x36c7 + iVar15 * -0x261a + iVar21 + iVar11 >> 0xe;
    local_108 = local_108 + -1;
    *(int *)((longlong)local_178 + lVar8 + 0xe4) =
         iVar23 + 0x2000 + iVar16 * 0x3575 + iVar18 * -0x2a3b + iVar21 + iVar10 >> 0xe;
    local_178 = local_178 + 2;
  } while (local_108 != 0);
  return;
}



/* 14009ae20  FUN_14009ae20  size=2385 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2385 bytes, 554 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14009ae20(int *param_1,longlong param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 local_1b8 [16];
  int *local_1a8;
  longlong local_188;
  longlong local_138;
  int local_f8 [32];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_1b8;
  local_188 = 0;
  piVar3 = param_1;
  while( true ) {
    while( true ) {
      pbVar12 = (byte *)((ulonglong)param_3 + *(longlong *)(param_2 + local_188 * 8));
      iVar15 = (uint)pbVar12[0xd] + (uint)*pbVar12;
      iVar18 = (uint)*pbVar12 - (uint)pbVar12[0xd];
      iVar9 = (uint)pbVar12[1] - (uint)pbVar12[0xc];
      iVar6 = (uint)pbVar12[0xc] + (uint)pbVar12[1];
      iVar13 = (uint)pbVar12[2] - (uint)pbVar12[0xb];
      iVar8 = (uint)pbVar12[0xb] + (uint)pbVar12[2];
      iVar1 = (uint)pbVar12[3] - (uint)pbVar12[10];
      iVar16 = (uint)pbVar12[10] + (uint)pbVar12[3];
      iVar14 = (uint)pbVar12[4] - (uint)pbVar12[9];
      iVar10 = (uint)pbVar12[9] + (uint)pbVar12[4];
      iVar7 = (uint)pbVar12[5] - (uint)pbVar12[8];
      iVar5 = (uint)pbVar12[8] + (uint)pbVar12[5];
      iVar4 = (uint)pbVar12[6] + (uint)pbVar12[7];
      iVar17 = (uint)pbVar12[6] - (uint)pbVar12[7];
      iVar11 = iVar4 + iVar15;
      iVar15 = iVar15 - iVar4;
      iVar4 = iVar5 + iVar6;
      iVar6 = iVar6 - iVar5;
      iVar5 = iVar10 + iVar8;
      iVar8 = iVar8 - iVar10;
      *piVar3 = iVar4 + -0x700 + iVar5 + iVar11 + iVar16;
      piVar3[4] = iVar11 * 0x28c6 + iVar16 * -0x2d42 + iVar5 * -0x1c37 + iVar4 * 0xa12 + 0x1000 >>
                  0xd;
      iVar11 = (iVar6 + iVar15) * 0x2362;
      piVar3[2] = iVar8 * 0x13a3 + iVar11 + iVar15 * 0x8bd + 0x1000 >> 0xd;
      piVar3[6] = iVar11 + 0x1000 + iVar8 * -0x2c1f + iVar6 * -0x3704 >> 0xd;
      piVar3[7] = (((iVar1 - iVar17) - (iVar7 - iVar14)) - (iVar13 + iVar9)) + iVar18;
      iVar4 = (iVar7 - iVar14) * 0x2cf8 + (iVar13 + iVar9) * -0x511 + iVar1 * -0x2000;
      iVar5 = (iVar13 + iVar18) * 0x2652 + (iVar17 + iVar14) * 0x1814;
      piVar3[5] = iVar4 + 0x1000 + iVar14 * 0x23d7 + iVar13 * -0x4bf7 + iVar5 >> 0xd;
      iVar11 = (iVar9 + iVar18) * 0x2ab7 + (iVar7 - iVar17) * 0xef2;
      piVar3[3] = iVar4 + 0x1000 + iVar7 * -0x623c + iVar9 * -0xd92 + iVar11 >> 0xd;
      piVar3[1] = iVar1 * 0x2000 + 0x1000 + iVar17 * -0x240f + iVar18 * -0x2410 + iVar11 + iVar5 >>
                  0xd;
      local_188 = local_188 + 1;
      if (local_188 != 8) break;
      piVar3 = local_f8;
    }
    if (local_188 == 0xe) break;
    piVar3 = piVar3 + 8;
  }
  lVar2 = (longlong)param_1 - (longlong)local_78;
  local_138 = 4;
  local_1a8 = local_78;
  do {
    iVar16 = *(int *)((longlong)local_1a8 + lVar2 + 0x60) + local_1a8[-0x10];
    iVar11 = local_1a8[8] + *(int *)((longlong)local_1a8 + lVar2);
    iVar4 = *(int *)((longlong)local_1a8 + lVar2 + 0x20);
    iVar1 = *(int *)((longlong)local_1a8 + lVar2) - local_1a8[8];
    iVar6 = iVar4 - *local_1a8;
    iVar4 = *local_1a8 + iVar4;
    iVar5 = *(int *)((longlong)local_1a8 + lVar2 + 0x40);
    iVar15 = iVar5 - local_1a8[-8];
    iVar5 = local_1a8[-8] + iVar5;
    iVar8 = *(int *)((longlong)local_1a8 + lVar2 + 0x80);
    iVar18 = local_1a8[-0x18] + iVar8;
    iVar7 = *(int *)((longlong)local_1a8 + lVar2 + 0xa0);
    iVar9 = local_1a8[-0x20] + iVar7;
    iVar10 = *(int *)((longlong)local_1a8 + lVar2 + 0xe0);
    iVar13 = *(int *)((longlong)local_1a8 + lVar2 + 0xc0);
    iVar14 = iVar13 + iVar10;
    iVar13 = iVar13 - iVar10;
    iVar10 = iVar14 + iVar11;
    iVar11 = iVar11 - iVar14;
    iVar14 = iVar18 + iVar5;
    iVar5 = iVar5 - iVar18;
    iVar18 = iVar9 + iVar4;
    iVar4 = iVar4 - iVar9;
    iVar9 = *(int *)((longlong)local_1a8 + lVar2 + 0x60) - local_1a8[-0x10];
    iVar8 = iVar8 - local_1a8[-0x18];
    iVar7 = iVar7 - local_1a8[-0x20];
    *(int *)((longlong)local_1a8 + lVar2) =
         (iVar14 + iVar18 + iVar10 + iVar16) * 0x14e6 + 0x2000 >> 0xe;
    *(int *)((longlong)local_1a8 + lVar2 + 0x80) =
         iVar10 * 0x1aa1 + iVar16 * -0x1d90 + iVar14 * -0x126d + iVar18 * 0x694 + 0x2000 >> 0xe;
    iVar18 = (iVar4 + iVar11) * 0x171b;
    *(int *)((longlong)local_1a8 + lVar2 + 0x40) =
         iVar5 * 0xcd3 + iVar18 + iVar11 * 0x5b5 + 0x2000 >> 0xe;
    *(int *)((longlong)local_1a8 + lVar2 + 0xc0) =
         iVar18 + 0x2000 + iVar5 * -0x1cd0 + iVar4 * -0x23ee >> 0xe;
    *(int *)((longlong)local_1a8 + lVar2 + 0xe0) =
         ((((iVar9 - iVar13) - (iVar7 - iVar8)) - (iVar15 + iVar6)) + iVar1) * 0x14e6 + 0x2000 >>
         0xe;
    iVar18 = (iVar7 - iVar8) * 0x1d5e + (iVar15 + iVar6) * -0x34f + iVar9 * -0x14e6;
    iVar5 = local_1a8[1];
    iVar4 = (iVar15 + iVar1) * 0x1906 + (iVar13 + iVar8) * 0xfb9;
    *(int *)((longlong)local_1a8 + lVar2 + 0xa0) =
         iVar4 + iVar8 * 0x1768 + iVar15 * -0x319c + 0x2000 + iVar18 >> 0xe;
    iVar11 = (iVar6 + iVar1) * 0x1be5 + (iVar7 - iVar13) * 0x9c3;
    *(int *)((longlong)local_1a8 + lVar2 + 0x60) =
         iVar18 + 0x2000 + iVar6 * -0x8dd + iVar7 * -0x4027 + iVar11 >> 0xe;
    iVar18 = local_1a8[9];
    *(int *)((longlong)local_1a8 + lVar2 + 0x20) =
         iVar9 * 0x14e6 + 0x2000 + iVar13 * -0x2a7 + iVar1 * -0x178d + iVar11 + iVar4 >> 0xe;
    iVar1 = *(int *)((longlong)local_1a8 + lVar2 + 4);
    iVar11 = iVar18 + iVar1;
    iVar6 = *(int *)((longlong)local_1a8 + lVar2 + 0x24);
    iVar4 = iVar6 + iVar5;
    iVar1 = iVar1 - iVar18;
    iVar6 = iVar6 - iVar5;
    iVar5 = *(int *)(lVar2 + 0x44 + (longlong)local_1a8);
    iVar15 = iVar5 - local_1a8[-7];
    iVar5 = iVar5 + local_1a8[-7];
    piVar3 = (int *)(lVar2 + 100 + (longlong)local_1a8);
    iVar16 = *piVar3 + local_1a8[-0xf];
    iVar8 = *(int *)(lVar2 + 0x84 + (longlong)local_1a8);
    iVar18 = iVar8 + local_1a8[-0x17];
    iVar7 = *(int *)(lVar2 + 0xa4 + (longlong)local_1a8);
    iVar9 = iVar7 + local_1a8[-0x1f];
    iVar10 = *(int *)(lVar2 + 0xe4 + (longlong)local_1a8);
    iVar13 = *(int *)(lVar2 + 0xc4 + (longlong)local_1a8);
    iVar14 = iVar13 + iVar10;
    iVar13 = iVar13 - iVar10;
    iVar10 = iVar14 + iVar11;
    iVar11 = iVar11 - iVar14;
    iVar14 = iVar18 + iVar5;
    iVar5 = iVar5 - iVar18;
    iVar17 = iVar9 + iVar4;
    iVar4 = iVar4 - iVar9;
    iVar18 = *piVar3 - local_1a8[-0xf];
    iVar8 = iVar8 - local_1a8[-0x17];
    iVar7 = iVar7 - local_1a8[-0x1f];
    *(int *)((longlong)local_1a8 + lVar2 + 4) =
         (iVar14 + iVar17 + iVar10 + iVar16) * 0x14e6 + 0x2000 >> 0xe;
    *(int *)(lVar2 + 0x84 + (longlong)local_1a8) =
         iVar10 * 0x1aa1 + iVar16 * -0x1d90 + iVar14 * -0x126d + iVar17 * 0x694 + 0x2000 >> 0xe;
    iVar9 = (iVar4 + iVar11) * 0x171b;
    *(int *)(lVar2 + 0x44 + (longlong)local_1a8) =
         iVar5 * 0xcd3 + iVar9 + iVar11 * 0x5b5 + 0x2000 >> 0xe;
    *(int *)(lVar2 + 0xc4 + (longlong)local_1a8) =
         iVar9 + 0x2000 + iVar5 * -0x1cd0 + iVar4 * -0x23ee >> 0xe;
    *(int *)(lVar2 + 0xe4 + (longlong)local_1a8) =
         ((((iVar18 - iVar13) - (iVar7 - iVar8)) - (iVar15 + iVar6)) + iVar1) * 0x14e6 + 0x2000 >>
         0xe;
    iVar5 = (iVar7 - iVar8) * 0x1d5e + (iVar15 + iVar6) * -0x34f + iVar18 * -0x14e6;
    iVar4 = (iVar15 + iVar1) * 0x1906 + (iVar13 + iVar8) * 0xfb9;
    *(int *)(lVar2 + 0xa4 + (longlong)local_1a8) =
         iVar4 + iVar8 * 0x1768 + iVar15 * -0x319c + 0x2000 + iVar5 >> 0xe;
    iVar11 = (iVar6 + iVar1) * 0x1be5 + (iVar7 - iVar13) * 0x9c3;
    *(int *)(lVar2 + 100 + (longlong)local_1a8) =
         iVar5 + 0x2000 + iVar6 * -0x8dd + iVar7 * -0x4027 + iVar11 >> 0xe;
    local_138 = local_138 + -1;
    *(int *)((longlong)local_1a8 + lVar2 + 0x24) =
         iVar18 * 0x14e6 + 0x2000 + iVar13 * -0x2a7 + iVar1 * -0x178d + iVar11 + iVar4 >> 0xe;
    local_1a8 = local_1a8 + 2;
  } while (local_138 != 0);
  return;
}



/* 14009b780  FUN_14009b780  size=2488 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2488 bytes, 576 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14009b780(int *param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ulonglong uVar28;
  undefined1 local_1d8 [24];
  int *local_1c0;
  longlong local_1a0;
  longlong local_158;
  int local_118 [40];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_1d8;
  uVar28 = (ulonglong)param_3;
  local_1a0 = 0;
  piVar12 = param_1;
  while( true ) {
    while( true ) {
      lVar13 = *(longlong *)(param_2 + local_1a0 * 8);
      bVar6 = *(byte *)(lVar13 + 1 + uVar28);
      bVar7 = *(byte *)(lVar13 + 2 + uVar28);
      bVar8 = *(byte *)(lVar13 + 3 + uVar28);
      bVar9 = *(byte *)(lVar13 + 4 + uVar28);
      bVar10 = *(byte *)(lVar13 + 6 + uVar28);
      uVar17 = (uint)*(byte *)(lVar13 + 0xe + uVar28);
      iVar14 = *(byte *)(lVar13 + uVar28) + uVar17;
      iVar15 = *(byte *)(lVar13 + uVar28) - uVar17;
      bVar11 = *(byte *)(lVar13 + 0xd + uVar28);
      iVar20 = (uint)bVar6 - (uint)bVar11;
      iVar16 = (uint)bVar11 + (uint)bVar6;
      bVar6 = *(byte *)(lVar13 + 0xc + uVar28);
      iVar1 = (uint)bVar7 - (uint)bVar6;
      uVar18 = (uint)*(byte *)(lVar13 + 5 + uVar28);
      iVar24 = (uint)bVar6 + (uint)bVar7;
      bVar6 = *(byte *)(lVar13 + 0xb + uVar28);
      iVar2 = (uint)bVar8 - (uint)bVar6;
      iVar25 = (uint)bVar6 + (uint)bVar8;
      bVar6 = *(byte *)(lVar13 + 10 + uVar28);
      iVar3 = (uint)bVar9 - (uint)bVar6;
      iVar26 = (uint)bVar6 + (uint)bVar9;
      uVar17 = (uint)*(byte *)(lVar13 + 9 + uVar28);
      iVar4 = uVar18 - uVar17;
      iVar19 = uVar18 + uVar17;
      bVar6 = *(byte *)(lVar13 + 8 + uVar28);
      iVar5 = (uint)bVar10 - (uint)bVar6;
      iVar27 = (uint)bVar6 + (uint)bVar10;
      iVar23 = iVar27 + iVar25 + iVar16;
      iVar21 = iVar19 + iVar26 + iVar14;
      uVar17 = (uint)*(byte *)(lVar13 + 7 + uVar28);
      iVar22 = iVar24 + uVar17;
      *piVar12 = iVar23 + -0x780 + iVar22 + iVar21;
      piVar12[6] = iVar21 * 0x249d + iVar22 * -0x2d42 + iVar23 * -0xdfc + 0x1000 >> 0xd;
      iVar22 = (iVar14 - iVar25) * 0x2c44 + (iVar27 - iVar19) * 0x1e48 + (iVar16 - iVar26) * 0x194c;
      iVar24 = ((uint)(iVar26 + iVar16) >> 1) + uVar17 * -2 + iVar24;
      piVar12[2] = iVar24 * 0x16a1 + iVar25 * 0x30ff + iVar27 * -0x47a0 + 0x1000 + iVar22 >> 0xd;
      piVar12[4] = iVar19 * 0x198d + iVar14 * -0x2ec + iVar24 * -0x16a1 + 0x1000 + iVar22 >> 0xd;
      iVar22 = (iVar15 - iVar5) * 0x2d02 + (iVar3 + iVar20) * 0x2b0a + (iVar4 + iVar2) * 0x1268;
      piVar12[1] = iVar1 * 0x2731 + 0x1000 +
                   iVar5 * 0x366a + iVar22 + iVar2 * 0xf39 + iVar3 * -0x1071 >> 0xd;
      piVar12[3] = ((iVar15 - iVar4) - iVar3) * 0x2b0a +
                   ((iVar20 - iVar5) - iVar2) * 0x1a9a + 0x1000 >> 0xd;
      piVar12[5] = (((iVar5 - iVar2) - iVar1) + iVar4 + iVar15) * 0x2731 + 0x1000 >> 0xd;
      piVar12[7] = iVar15 * -0xb60 + iVar4 * -0x1bd1 + iVar20 * -0x45a4 + iVar1 * -0x2731 + 0x1000 +
                   iVar22 >> 0xd;
      local_1a0 = local_1a0 + 1;
      if (local_1a0 != 8) break;
      piVar12 = local_118;
    }
    if (local_1a0 == 0xf) break;
    piVar12 = piVar12 + 8;
  }
  lVar13 = (longlong)param_1 - (longlong)local_78;
  local_158 = 4;
  local_1c0 = local_78;
  do {
    iVar22 = *(int *)((longlong)local_1c0 + lVar13) + local_1c0[8];
    iVar15 = *(int *)((longlong)local_1c0 + lVar13 + 0x20);
    iVar5 = *(int *)((longlong)local_1c0 + lVar13) - local_1c0[8];
    iVar14 = iVar15 - *local_1c0;
    iVar15 = iVar15 + *local_1c0;
    iVar20 = *(int *)((longlong)local_1c0 + lVar13 + 0x40);
    iVar24 = iVar20 - local_1c0[-8];
    iVar20 = iVar20 + local_1c0[-8];
    iVar1 = *(int *)((longlong)local_1c0 + lVar13 + 0x60);
    iVar16 = iVar1 - local_1c0[-0x10];
    iVar1 = iVar1 + local_1c0[-0x10];
    iVar2 = *(int *)((longlong)local_1c0 + lVar13 + 0x80);
    iVar26 = iVar2 - local_1c0[-0x18];
    iVar2 = iVar2 + local_1c0[-0x18];
    iVar3 = *(int *)((longlong)local_1c0 + lVar13 + 0xa0);
    iVar4 = *(int *)((longlong)local_1c0 + lVar13 + 0xc0);
    iVar19 = iVar3 - local_1c0[-0x20];
    iVar3 = iVar3 + local_1c0[-0x20];
    iVar27 = iVar4 - local_1c0[-0x28];
    iVar4 = local_1c0[-0x28] + iVar4;
    iVar25 = iVar4 + iVar1 + iVar15;
    iVar21 = *(int *)((longlong)local_1c0 + lVar13 + 0xe0);
    iVar23 = iVar3 + iVar2 + iVar22;
    *(int *)((longlong)local_1c0 + lVar13) =
         (iVar20 + iVar21 + iVar25 + iVar23) * 0x2469 + 0x4000 >> 0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xc0) =
         iVar23 * 0x29a8 + (iVar20 + iVar21) * -0x337e + iVar25 * -0xfe9 + 0x4000 >> 0xf;
    iVar20 = (iVar2 + iVar15 >> 1) + iVar21 * -2 + iVar20;
    iVar15 = (iVar22 - iVar1) * 0x325d + (iVar4 - iVar3) * 0x2274 + (iVar15 - iVar2) * 0x1cc9;
    *(int *)(lVar13 + 0x40 + (longlong)local_1c0) =
         iVar1 * 0x37bf + iVar20 * 0x19bf + iVar4 * -0x517e + 0x4000 + iVar15 >> 0xf;
    *(int *)(lVar13 + 0x80 + (longlong)local_1c0) =
         iVar15 + 0x4000 + iVar3 * 0x1d12 + iVar20 * -0x19be + iVar22 * -0x354 >> 0xf;
    iVar22 = (iVar5 - iVar27) * 0x3335 + (iVar26 + iVar14) * 0x30f8 + (iVar19 + iVar16) * 0x14f1;
    *(int *)(lVar13 + 0x20 + (longlong)local_1c0) =
         iVar24 * 0x2c97 + 0x4000 + iVar27 * 0x3dea + iVar22 + iVar16 * 0x1152 + iVar26 * -0x12b4 >>
         0xf;
    *(int *)(lVar13 + 0x60 + (longlong)local_1c0) =
         ((iVar5 - iVar19) - iVar26) * 0x30f8 + ((iVar14 - iVar27) - iVar16) * 0x1e44 + 0x4000 >>
         0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xa0) =
         (((iVar27 - iVar16) - iVar24) + iVar19 + iVar5) * 0x2c97 + 0x4000 >> 0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xe0) =
         iVar5 * -0xcf2 + iVar19 * -0x1fa6 + iVar14 * -0x4f3c + iVar24 * -0x2c97 + 0x4000 + iVar22
         >> 0xf;
    iVar22 = *(int *)((longlong)local_1c0 + lVar13 + 4);
    iVar5 = iVar22 - local_1c0[9];
    iVar22 = iVar22 + local_1c0[9];
    iVar15 = *(int *)((longlong)local_1c0 + lVar13 + 0x24);
    iVar14 = iVar15 - local_1c0[1];
    iVar15 = iVar15 + local_1c0[1];
    iVar20 = *(int *)((longlong)local_1c0 + lVar13 + 0x44);
    iVar24 = iVar20 - local_1c0[-7];
    iVar20 = iVar20 + local_1c0[-7];
    iVar1 = *(int *)((longlong)local_1c0 + lVar13 + 100);
    iVar16 = iVar1 - local_1c0[-0xf];
    iVar1 = iVar1 + local_1c0[-0xf];
    iVar2 = *(int *)((longlong)local_1c0 + lVar13 + 0x84);
    iVar26 = iVar2 - local_1c0[-0x17];
    iVar2 = iVar2 + local_1c0[-0x17];
    iVar3 = *(int *)((longlong)local_1c0 + lVar13 + 0xa4);
    iVar19 = iVar3 - local_1c0[-0x1f];
    iVar3 = iVar3 + local_1c0[-0x1f];
    iVar4 = *(int *)((longlong)local_1c0 + lVar13 + 0xc4);
    iVar27 = iVar4 - local_1c0[-0x27];
    iVar4 = iVar4 + local_1c0[-0x27];
    iVar25 = iVar4 + iVar1 + iVar15;
    iVar21 = *(int *)((longlong)local_1c0 + lVar13 + 0xe4);
    iVar23 = iVar3 + iVar2 + iVar22;
    *(int *)((longlong)local_1c0 + lVar13 + 4) =
         (iVar20 + iVar21 + iVar25 + iVar23) * 0x2469 + 0x4000 >> 0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xc4) =
         iVar23 * 0x29a8 + (iVar20 + iVar21) * -0x337e + iVar25 * -0xfe9 + 0x4000 >> 0xf;
    iVar20 = (iVar2 + iVar15 >> 1) + iVar21 * -2 + iVar20;
    iVar15 = (iVar4 - iVar3) * 0x2274 + (iVar15 - iVar2) * 0x1cc9 + (iVar22 - iVar1) * 0x325d;
    *(int *)(lVar13 + 0x44 + (longlong)local_1c0) =
         iVar1 * 0x37bf + iVar20 * 0x19bf + iVar4 * -0x517e + 0x4000 + iVar15 >> 0xf;
    *(int *)(lVar13 + 0x84 + (longlong)local_1c0) =
         iVar15 + 0x4000 + iVar3 * 0x1d12 + iVar20 * -0x19be + iVar22 * -0x354 >> 0xf;
    iVar22 = (iVar19 + iVar16) * 0x14f1 + (iVar5 - iVar27) * 0x3335 + (iVar26 + iVar14) * 0x30f8;
    *(int *)(lVar13 + 0x24 + (longlong)local_1c0) =
         iVar24 * 0x2c97 + 0x4000 + iVar27 * 0x3dea + iVar22 + iVar16 * 0x1152 + iVar26 * -0x12b4 >>
         0xf;
    *(int *)(lVar13 + 100 + (longlong)local_1c0) =
         ((iVar5 - iVar19) - iVar26) * 0x30f8 + 0x4000 + ((iVar14 - iVar27) - iVar16) * 0x1e44 >>
         0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xa4) =
         (((iVar27 - iVar16) - iVar24) + iVar19 + iVar5) * 0x2c97 + 0x4000 >> 0xf;
    *(int *)((longlong)local_1c0 + lVar13 + 0xe4) =
         iVar5 * -0xcf2 + iVar19 * -0x1fa6 + iVar14 * -0x4f3c + iVar24 * -0x2c97 + 0x4000 + iVar22
         >> 0xf;
    local_1c0 = local_1c0 + 2;
    local_158 = local_158 + -1;
  } while (local_158 != 0);
  return;
}



/* 14009c140  FUN_14009c140  size=2808 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2808 bytes, 651 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14009c140(int *param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 local_208 [40];
  int *local_1e0;
  longlong local_1c0;
  longlong local_170;
  int local_138;
  int local_134 [8];
  int local_114 [8];
  int local_f4 [8];
  int local_d4 [8];
  int local_b4 [8];
  int local_94 [7];
  int local_78;
  int local_74 [8];
  int local_54 [7];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_208;
  local_1c0 = 0;
  piVar8 = param_1;
  while( true ) {
    while( true ) {
      pbVar20 = (byte *)((ulonglong)param_3 + *(longlong *)(param_2 + local_1c0 * 8));
      iVar23 = (uint)pbVar20[0xf] + (uint)*pbVar20;
      iVar15 = (uint)*pbVar20 - (uint)pbVar20[0xf];
      iVar18 = (uint)pbVar20[1] - (uint)pbVar20[0xe];
      iVar14 = (uint)pbVar20[0xe] + (uint)pbVar20[1];
      iVar1 = (uint)pbVar20[2] - (uint)pbVar20[0xd];
      iVar16 = (uint)pbVar20[0xd] + (uint)pbVar20[2];
      iVar2 = (uint)pbVar20[3] - (uint)pbVar20[0xc];
      iVar21 = (uint)pbVar20[0xc] + (uint)pbVar20[3];
      iVar3 = (uint)pbVar20[4] - (uint)pbVar20[0xb];
      iVar22 = (uint)pbVar20[0xb] + (uint)pbVar20[4];
      iVar4 = (uint)pbVar20[5] - (uint)pbVar20[10];
      iVar17 = (uint)pbVar20[10] + (uint)pbVar20[5];
      iVar25 = (uint)pbVar20[6] - (uint)pbVar20[9];
      iVar10 = (uint)pbVar20[9] + (uint)pbVar20[6];
      iVar9 = (uint)pbVar20[7] + (uint)pbVar20[8];
      iVar12 = (uint)pbVar20[7] - (uint)pbVar20[8];
      iVar19 = iVar9 + iVar23;
      iVar23 = iVar23 - iVar9;
      iVar9 = iVar10 + iVar14;
      iVar14 = iVar14 - iVar10;
      iVar10 = iVar17 + iVar16;
      iVar16 = iVar16 - iVar17;
      iVar17 = iVar22 + iVar21;
      iVar21 = iVar21 - iVar22;
      *piVar8 = (iVar17 + iVar10 + iVar9 + iVar19) * 4 + -0x2000;
      piVar8[4] = (iVar19 - iVar17) * 0x29cf + (iVar9 - iVar10) * 0x1151 + 0x400 >> 0xb;
      iVar19 = (iVar23 - iVar16) * 0x2c63 + (iVar21 - iVar14) * 0x8d4;
      piVar8[2] = iVar16 * 0x4587 + iVar19 + iVar14 * 0x2e75 + 0x400 >> 0xb;
      piVar8[6] = iVar23 * -0x6c2 + iVar21 * -0x21f9 + 0x400 + iVar19 >> 0xb;
      iVar16 = (iVar18 + iVar15) * 0x2b4e + (iVar25 - iVar12) * 0xd23;
      iVar19 = (iVar1 + iVar15) * 0x27e9 + (iVar12 + iVar4) * 0x1555;
      iVar9 = (iVar2 + iVar15) * 0x22fc + (iVar3 - iVar12) * 0x1cb6;
      iVar17 = (iVar18 + iVar1) * 0x470 + (iVar25 - iVar4) * 0x2d09;
      iVar14 = (iVar2 + iVar18) * -0x1555 + (iVar25 + iVar3) * -0x27e9;
      iVar10 = (iVar4 - iVar3) * 0xd23 + (iVar2 + iVar1) * -0x2b4e;
      piVar8[1] = iVar9 + iVar12 * 0x18f3 + iVar15 * -0x492a + 0x400 + iVar19 + iVar16 >> 0xb;
      piVar8[3] = iVar14 + iVar18 * 0x24d + iVar25 * -0x353f + 0x400 + iVar17 + iVar16 >> 0xb;
      piVar8[5] = iVar10 + iVar4 * 0x2747 + iVar1 * -0x2406 + 0x400 + iVar17 + iVar19 >> 0xb;
      piVar8[7] = iVar2 * 0x2218 + iVar10 + iVar3 * 0x4560 + 0x400 + iVar14 + iVar9 >> 0xb;
      local_1c0 = local_1c0 + 1;
      if (local_1c0 != 8) break;
      piVar8 = &local_138;
    }
    if (local_1c0 == 0x10) break;
    piVar8 = piVar8 + 8;
  }
  lVar6 = (longlong)param_1 - (longlong)&local_78;
  local_170 = 4;
  local_1e0 = &local_78;
  do {
    iVar19 = *(int *)((longlong)local_1e0 + lVar6) + local_1e0[8];
    iVar14 = *(int *)(lVar6 + 0x20 + (longlong)local_1e0);
    iVar1 = *(int *)((longlong)local_1e0 + lVar6) - local_1e0[8];
    iVar9 = iVar14 + *local_1e0;
    iVar14 = iVar14 - *local_1e0;
    iVar10 = *(int *)((longlong)local_1e0 + lVar6 + 0x40);
    iVar2 = iVar10 - local_1e0[-8];
    iVar10 = iVar10 + local_1e0[-8];
    iVar17 = *(int *)((longlong)local_1e0 + lVar6 + 0x60);
    iVar3 = iVar17 - local_1e0[-0x10];
    iVar17 = iVar17 + local_1e0[-0x10];
    iVar15 = *(int *)((longlong)local_1e0 + lVar6 + 0x80);
    iVar12 = *(int *)((longlong)local_1e0 + lVar6 + 0xa0) + local_1e0[-0x20];
    iVar4 = iVar15 - local_1e0[-0x18];
    iVar15 = iVar15 + local_1e0[-0x18];
    piVar8 = (int *)((longlong)local_1e0 + lVar6 + 0xa0);
    iVar16 = *(int *)((longlong)local_1e0 + lVar6 + 0xc0);
    iVar25 = *piVar8 - local_1e0[-0x20];
    iVar18 = iVar16 + local_1e0[-0x28];
    iVar16 = iVar16 - local_1e0[-0x28];
    piVar7 = (int *)(lVar6 + 0xe0 + (longlong)local_1e0);
    iVar21 = *piVar7 + local_1e0[-0x30];
    iVar23 = iVar21 + iVar19;
    iVar19 = iVar19 - iVar21;
    iVar22 = iVar18 + iVar9;
    iVar9 = iVar9 - iVar18;
    iVar18 = iVar12 + iVar10;
    iVar10 = iVar10 - iVar12;
    iVar21 = iVar15 + iVar17;
    iVar17 = iVar17 - iVar15;
    iVar15 = *piVar7 - local_1e0[-0x30];
    *(int *)((longlong)local_1e0 + lVar6) = iVar18 + 8 + iVar21 + iVar22 + iVar23 >> 4;
    *(int *)((longlong)local_1e0 + lVar6 + 0x80) =
         (iVar23 - iVar21) * 0x29cf + (iVar22 - iVar18) * 0x1151 + 0x10000 >> 0x11;
    iVar18 = (iVar19 - iVar10) * 0x2c63 + (iVar17 - iVar9) * 0x8d4;
    *(int *)((longlong)local_1e0 + lVar6 + 0x40) =
         iVar10 * 0x4587 + iVar18 + iVar9 * 0x2e75 + 0x10000 >> 0x11;
    *(int *)((longlong)local_1e0 + lVar6 + 0xc0) =
         iVar19 * -0x6c2 + iVar17 * -0x21f9 + 0x10000 + iVar18 >> 0x11;
    iVar18 = (iVar16 - iVar15) * 0xd23 + (iVar1 + iVar14) * 0x2b4e;
    iVar23 = (iVar15 + iVar25) * 0x1555 + (iVar1 + iVar2) * 0x27e9;
    iVar9 = (iVar3 + iVar1) * 0x22fc + (iVar4 - iVar15) * 0x1cb6;
    iVar10 = (iVar2 + iVar14) * 0x470 + (iVar16 - iVar25) * 0x2d09;
    iVar17 = (iVar16 + iVar4) * -0x27e9 + (iVar3 + iVar14) * -0x1555;
    iVar19 = (iVar25 - iVar4) * 0xd23 + (iVar3 + iVar2) * -0x2b4e;
    *(int *)(lVar6 + 0x20 + (longlong)local_1e0) =
         iVar9 + iVar15 * 0x18f3 + iVar1 * -0x492a + 0x10000 + iVar23 + iVar18 >> 0x11;
    iVar21 = local_1e0[9];
    iVar12 = local_1e0[-0xf];
    *(int *)((longlong)local_1e0 + lVar6 + 0x60) =
         iVar17 + iVar14 * 0x24d + iVar16 * -0x353f + 0x10000 + iVar10 + iVar18 >> 0x11;
    iVar14 = local_1e0[-0x17];
    iVar16 = local_1e0[-7];
    iVar22 = local_1e0[-0x27];
    *piVar8 = iVar19 + iVar25 * 0x2747 + iVar2 * -0x2406 + 0x10000 + iVar10 + iVar23 >> 0x11;
    iVar23 = local_1e0[1];
    iVar25 = local_1e0[-0x1f];
    *(int *)((longlong)local_1e0 + lVar6 + 0xe0) =
         iVar3 * 0x2218 + iVar19 + iVar4 * 0x4560 + 0x10000 + iVar17 + iVar9 >> 0x11;
    iVar1 = *(int *)((longlong)local_1e0 + lVar6 + 4);
    iVar19 = iVar1 + iVar21;
    iVar24 = *(int *)(lVar6 + 0x24 + (longlong)local_1e0);
    iVar9 = iVar24 + iVar23;
    iVar3 = *(int *)(lVar6 + 0x44 + (longlong)local_1e0);
    iVar10 = iVar3 + iVar16;
    iVar4 = *(int *)((longlong)local_1e0 + lVar6 + 100);
    iVar17 = iVar4 + iVar12;
    iVar2 = *(int *)((longlong)local_1e0 + lVar6 + 0x84);
    iVar15 = iVar2 + iVar14;
    piVar8 = (int *)(lVar6 + 0xa4 + (longlong)local_1e0);
    iVar11 = *piVar8 + iVar25;
    iVar13 = *(int *)((longlong)local_1e0 + lVar6 + 0xc4);
    iVar18 = iVar13 + iVar22;
    piVar7 = (int *)(lVar6 + 0xe4 + (longlong)local_1e0);
    iVar5 = *piVar7 + local_1e0[-0x2f];
    iVar26 = iVar5 + iVar19;
    iVar19 = iVar19 - iVar5;
    iVar5 = iVar18 + iVar9;
    iVar9 = iVar9 - iVar18;
    iVar18 = iVar11 + iVar10;
    iVar10 = iVar10 - iVar11;
    iVar1 = iVar1 - iVar21;
    iVar21 = iVar15 + iVar17;
    iVar2 = iVar2 - iVar14;
    iVar3 = iVar3 - iVar16;
    iVar17 = iVar17 - iVar15;
    iVar4 = iVar4 - iVar12;
    iVar24 = iVar24 - iVar23;
    iVar13 = iVar13 - iVar22;
    iVar25 = *piVar8 - iVar25;
    iVar15 = *piVar7 - local_1e0[-0x2f];
    *(int *)((longlong)local_1e0 + lVar6 + 4) = iVar26 + 8 + iVar21 + iVar18 + iVar5 >> 4;
    *(int *)((longlong)local_1e0 + lVar6 + 0x84) =
         (iVar26 - iVar21) * 0x29cf + (iVar5 - iVar18) * 0x1151 + 0x10000 >> 0x11;
    iVar18 = (iVar19 - iVar10) * 0x2c63 + (iVar17 - iVar9) * 0x8d4;
    *(int *)(lVar6 + 0x44 + (longlong)local_1e0) =
         iVar10 * 0x4587 + iVar18 + iVar9 * 0x2e75 + 0x10000 >> 0x11;
    *(int *)((longlong)local_1e0 + lVar6 + 0xc4) =
         iVar19 * -0x6c2 + iVar17 * -0x21f9 + 0x10000 + iVar18 >> 0x11;
    iVar18 = (iVar1 + iVar24) * 0x2b4e + (iVar13 - iVar15) * 0xd23;
    iVar14 = (iVar1 + iVar3) * 0x27e9 + (iVar15 + iVar25) * 0x1555;
    iVar9 = (iVar4 + iVar1) * 0x22fc + (iVar2 - iVar15) * 0x1cb6;
    iVar10 = (iVar3 + iVar24) * 0x470 + (iVar13 - iVar25) * 0x2d09;
    iVar17 = (iVar4 + iVar24) * -0x1555 + (iVar13 + iVar2) * -0x27e9;
    iVar19 = (iVar25 - iVar2) * 0xd23 + (iVar4 + iVar3) * -0x2b4e;
    *(int *)(lVar6 + 0x24 + (longlong)local_1e0) =
         iVar18 + 0x10000 + iVar15 * 0x18f3 + iVar1 * -0x492a + iVar9 + iVar14 >> 0x11;
    *(int *)((longlong)local_1e0 + lVar6 + 100) =
         iVar18 + 0x10000 + iVar24 * 0x24d + iVar13 * -0x353f + iVar17 + iVar10 >> 0x11;
    *piVar8 = iVar14 + 0x10000 + iVar25 * 0x2747 + iVar3 * -0x2406 + iVar19 + iVar10 >> 0x11;
    *(int *)((longlong)local_1e0 + lVar6 + 0xe4) =
         iVar9 + 0x10000 + iVar2 * 0x4560 + iVar4 * 0x2218 + iVar19 + iVar17 >> 0x11;
    local_1e0 = local_1e0 + 2;
    local_170 = local_170 + -1;
  } while (local_170 != 0);
  return;
}



/* 14009cc40  FUN_14009cc40  size=1560 */

/* [analysis] engine; 1560 bytes, 370 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14009cc40(longlong param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  longlong local_res8;
  int *local_58;
  longlong local_50;
  
  uVar29 = (ulonglong)param_3;
  local_58 = (int *)(param_1 + 8);
  local_50 = 0;
  do {
    lVar10 = *(longlong *)(param_2 + local_50 * 8);
    bVar3 = *(byte *)(lVar10 + 0xd + uVar29);
    bVar4 = *(byte *)(lVar10 + 0xf + uVar29);
    bVar5 = *(byte *)(lVar10 + 10 + uVar29);
    bVar6 = *(byte *)(lVar10 + 0xe + uVar29);
    bVar7 = *(byte *)(lVar10 + 0xc + uVar29);
    iVar23 = (uint)bVar4 + (uint)*(byte *)(lVar10 + uVar29);
    bVar8 = *(byte *)(lVar10 + 7 + uVar29);
    bVar9 = *(byte *)(lVar10 + 1 + uVar29);
    iVar16 = (uint)*(byte *)(lVar10 + uVar29) - (uint)bVar4;
    iVar18 = (uint)bVar9 - (uint)bVar6;
    iVar17 = (uint)bVar6 + (uint)bVar9;
    bVar4 = *(byte *)(lVar10 + 2 + uVar29);
    iVar24 = (uint)bVar4 - (uint)bVar3;
    iVar14 = (uint)bVar3 + (uint)bVar4;
    bVar3 = *(byte *)(lVar10 + 3 + uVar29);
    iVar27 = (uint)bVar3 - (uint)bVar7;
    iVar20 = (uint)bVar7 + (uint)bVar3;
    bVar3 = *(byte *)(lVar10 + 4 + uVar29);
    bVar4 = *(byte *)(lVar10 + 0xb + uVar29);
    iVar28 = (uint)bVar3 - (uint)bVar4;
    iVar21 = (uint)bVar4 + (uint)bVar3;
    bVar3 = *(byte *)(lVar10 + 5 + uVar29);
    iVar1 = (uint)bVar3 - (uint)bVar5;
    iVar15 = (uint)bVar5 + (uint)bVar3;
    bVar3 = *(byte *)(lVar10 + 8 + uVar29);
    uVar12 = (uint)*(byte *)(lVar10 + 6 + uVar29);
    iVar19 = (uint)bVar8 - (uint)bVar3;
    uVar26 = (uint)*(byte *)(lVar10 + 9 + uVar29);
    iVar2 = uVar12 - uVar26;
    iVar13 = uVar12 + uVar26;
    iVar11 = (uint)bVar3 + (uint)bVar8;
    iVar22 = iVar11 + iVar23;
    iVar23 = iVar23 - iVar11;
    iVar11 = iVar13 + iVar17;
    iVar17 = iVar17 - iVar13;
    iVar13 = iVar15 + iVar14;
    iVar14 = iVar14 - iVar15;
    iVar15 = iVar21 + iVar20;
    iVar20 = iVar20 - iVar21;
    local_58[-2] = (iVar15 + iVar13 + iVar11 + iVar22) * 4 + -0x2000;
    local_58[2] = (iVar22 - iVar15) * 0x29cf + (iVar11 - iVar13) * 0x1151 + 0x400 >> 0xb;
    iVar22 = (iVar23 - iVar14) * 0x2c63 + (iVar20 - iVar17) * 0x8d4;
    *local_58 = iVar14 * 0x4587 + iVar22 + iVar17 * 0x2e75 + 0x400 >> 0xb;
    local_58[4] = iVar20 * -0x21f9 + iVar23 * -0x6c2 + 0x400 + iVar22 >> 0xb;
    iVar14 = (iVar2 - iVar19) * 0xd23 + (iVar18 + iVar16) * 0x2b4e;
    iVar20 = (iVar19 + iVar1) * 0x1555 + (iVar24 + iVar16) * 0x27e9;
    iVar11 = (iVar27 + iVar16) * 0x22fc + (iVar28 - iVar19) * 0x1cb6;
    iVar13 = (iVar24 + iVar18) * 0x470 + (iVar2 - iVar1) * 0x2d09;
    iVar15 = (iVar2 + iVar28) * -0x27e9 + (iVar27 + iVar18) * -0x1555;
    iVar22 = (iVar1 - iVar28) * 0xd23 + (iVar27 + iVar24) * -0x2b4e;
    local_58[-1] = iVar11 + iVar19 * 0x18f3 + iVar16 * -0x492a + 0x400 + iVar20 + iVar14 >> 0xb;
    local_58[1] = iVar15 + iVar18 * 0x24d + iVar2 * -0x353f + 0x400 + iVar13 + iVar14 >> 0xb;
    local_58[3] = iVar22 + iVar1 * 0x2747 + iVar24 * -0x2406 + 0x400 + iVar13 + iVar20 >> 0xb;
    local_50 = local_50 + 1;
    local_58[5] = iVar28 * 0x4560 + iVar22 + iVar27 * 0x2218 + 0x400 + iVar15 + iVar11 >> 0xb;
    local_58 = local_58 + 8;
  } while (local_50 < 8);
  local_res8 = 4;
  piVar25 = (int *)(param_1 + 0x40);
  do {
    iVar22 = piVar25[-0x10] + piVar25[0x28];
    iVar27 = piVar25[-0x10] - piVar25[0x28];
    iVar11 = piVar25[0x10] + piVar25[8];
    iVar16 = iVar11 + iVar22;
    iVar18 = piVar25[8] - piVar25[0x10];
    iVar22 = iVar22 - iVar11;
    iVar11 = piVar25[-8] + piVar25[0x20];
    iVar28 = piVar25[-8] - piVar25[0x20];
    iVar13 = piVar25[0x18] + *piVar25;
    iVar15 = iVar13 + iVar11;
    iVar24 = *piVar25 - piVar25[0x18];
    iVar11 = iVar11 - iVar13;
    piVar25[-0x10] = iVar16 + 4 + iVar15 >> 3;
    iVar13 = (iVar11 + iVar22) * 0x1151;
    piVar25[0x10] = (iVar16 - iVar15) + 4 >> 3;
    *piVar25 = iVar22 * 0x187e + 0x8000 + iVar13 >> 0x10;
    piVar25[0x20] = iVar13 + iVar11 * -0x3b21 + 0x8000 >> 0x10;
    iVar15 = (iVar28 + iVar18 + iVar24 + iVar27) * 0x25a1;
    iVar13 = iVar15 + (iVar24 + iVar27) * -0xc7c;
    iVar15 = iVar15 + (iVar28 + iVar18) * -0x3ec5;
    iVar11 = (iVar27 + iVar18) * -0x1ccd;
    iVar22 = (iVar24 + iVar28) * -0x5203;
    piVar25[-8] = iVar27 * 0x300b + 0x8000 + iVar11 + iVar13 >> 0x10;
    piVar25[8] = iVar28 * 0x6254 + 0x8000 + iVar22 + iVar15 >> 0x10;
    piVar25[0x18] = iVar13 + 0x8000 + iVar24 * 0x41b3 + iVar22 >> 0x10;
    iVar22 = piVar25[0x29] + piVar25[-0xf];
    piVar25[0x28] = iVar15 + 0x8000 + iVar18 * 0x98e + iVar11 >> 0x10;
    iVar18 = piVar25[-0xf] - piVar25[0x29];
    iVar11 = piVar25[9] + piVar25[0x11];
    iVar24 = piVar25[9] - piVar25[0x11];
    iVar16 = iVar11 + iVar22;
    iVar22 = iVar22 - iVar11;
    iVar11 = piVar25[0x19] + piVar25[1];
    iVar28 = piVar25[1] - piVar25[0x19];
    iVar13 = piVar25[-7] + piVar25[0x21];
    iVar27 = piVar25[-7] - piVar25[0x21];
    iVar15 = iVar11 + iVar13;
    iVar13 = iVar13 - iVar11;
    piVar25[-0xf] = iVar16 + 4 + iVar15 >> 3;
    iVar11 = (iVar13 + iVar22) * 0x1151;
    piVar25[0x11] = (iVar16 - iVar15) + 4 >> 3;
    piVar25[1] = iVar22 * 0x187e + 0x8000 + iVar11 >> 0x10;
    piVar25[0x21] = iVar11 + iVar13 * -0x3b21 + 0x8000 >> 0x10;
    iVar15 = (iVar24 + iVar27 + iVar28 + iVar18) * 0x25a1;
    iVar13 = iVar15 + (iVar28 + iVar18) * -0xc7c;
    iVar15 = iVar15 + (iVar24 + iVar27) * -0x3ec5;
    iVar11 = (iVar24 + iVar18) * -0x1ccd;
    iVar22 = (iVar28 + iVar27) * -0x5203;
    piVar25[-7] = iVar18 * 0x300b + 0x8000 + iVar11 + iVar13 >> 0x10;
    piVar25[9] = iVar27 * 0x6254 + 0x8000 + iVar22 + iVar15 >> 0x10;
    piVar25[0x19] = iVar28 * 0x41b3 + 0x8000 + iVar22 + iVar13 >> 0x10;
    local_res8 = local_res8 + -1;
    piVar25[0x29] = iVar15 + 0x8000 + iVar24 * 0x98e + iVar11 >> 0x10;
    piVar25 = piVar25 + 2;
  } while (local_res8 != 0);
  return;
}



/* 14009d260  FUN_14009d260  size=2029 */

/* [analysis] engine; 2029 bytes, 488 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14009d260(longlong param_1,longlong param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  longlong local_50;
  
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  local_50 = 0;
  piVar2 = (int *)(param_1 + 8);
  do {
    pbVar13 = (byte *)((ulonglong)param_3 + *(longlong *)(param_2 + local_50 * 8));
    iVar7 = (uint)pbVar13[0xd] + (uint)*pbVar13;
    iVar1 = (uint)*pbVar13 - (uint)pbVar13[0xd];
    iVar5 = (uint)pbVar13[1] - (uint)pbVar13[0xc];
    iVar6 = (uint)pbVar13[0xc] + (uint)pbVar13[1];
    iVar14 = (uint)pbVar13[2] - (uint)pbVar13[0xb];
    iVar10 = (uint)pbVar13[0xb] + (uint)pbVar13[2];
    iVar8 = (uint)pbVar13[3] - (uint)pbVar13[10];
    iVar16 = (uint)pbVar13[10] + (uint)pbVar13[3];
    iVar15 = (uint)pbVar13[4] - (uint)pbVar13[9];
    iVar11 = (uint)pbVar13[9] + (uint)pbVar13[4];
    iVar9 = (uint)pbVar13[5] - (uint)pbVar13[8];
    iVar4 = (uint)pbVar13[8] + (uint)pbVar13[5];
    iVar3 = (uint)pbVar13[6] + (uint)pbVar13[7];
    iVar18 = (uint)pbVar13[6] - (uint)pbVar13[7];
    iVar12 = iVar3 + iVar7;
    iVar7 = iVar7 - iVar3;
    iVar3 = iVar4 + iVar6;
    iVar6 = iVar6 - iVar4;
    iVar4 = iVar11 + iVar10;
    iVar10 = iVar10 - iVar11;
    piVar2[-2] = (iVar16 + iVar4 + iVar3 + iVar12) * 4 + -0x1c00;
    piVar2[2] = iVar12 * 0x28c6 + iVar16 * -0x2d42 + iVar4 * -0x1c37 + iVar3 * 0xa12 + 0x400 >> 0xb;
    iVar12 = (iVar6 + iVar7) * 0x2362;
    *piVar2 = iVar10 * 0x13a3 + iVar12 + iVar7 * 0x8bd + 0x400 >> 0xb;
    piVar2[4] = iVar12 + 0x400 + iVar10 * -0x2c1f + iVar6 * -0x3704 >> 0xb;
    piVar2[5] = ((((iVar8 - iVar18) - (iVar9 - iVar15)) - (iVar14 + iVar5)) + iVar1) * 4;
    iVar3 = (iVar9 - iVar15) * 0x2cf8 + (iVar14 + iVar5) * -0x511 + iVar8 * -0x2000;
    iVar4 = (iVar14 + iVar1) * 0x2652 + (iVar18 + iVar15) * 0x1814;
    piVar2[3] = iVar3 + 0x400 + iVar15 * 0x23d7 + iVar14 * -0x4bf7 + iVar4 >> 0xb;
    iVar12 = (iVar5 + iVar1) * 0x2ab7 + (iVar9 - iVar18) * 0xef2;
    piVar2[1] = iVar3 + 0x400 + iVar9 * -0x623c + iVar5 * -0xd92 + iVar12 >> 0xb;
    piVar2[-1] = iVar8 * 0x2000 + 0x400 + iVar18 * -0x240f + iVar1 * -0x2410 + iVar12 + iVar4 >> 0xb
    ;
    local_50 = local_50 + 1;
    piVar2 = piVar2 + 8;
  } while (local_50 < 7);
  lVar17 = 2;
  piVar2 = (int *)(param_1 + 0x80);
  do {
    iVar1 = piVar2[-8];
    iVar12 = piVar2[0x10] + piVar2[-0x20];
    iVar8 = piVar2[-0x20] - piVar2[0x10];
    iVar3 = piVar2[8] + piVar2[-0x18];
    iVar7 = piVar2[-0x18] - piVar2[8];
    iVar4 = piVar2[-0x10] + *piVar2;
    iVar9 = piVar2[-0x10] - *piVar2;
    iVar10 = (iVar4 + iVar12 + iVar1 * -4) * 0xec7;
    iVar5 = (iVar12 - iVar3) * 0x24da;
    iVar6 = (iVar3 - iVar4) * 0xd27;
    piVar2[-0x20] = (iVar1 + iVar3 + iVar4 + iVar12) * 0x29cc + 0x8000 >> 0x10;
    piVar2[-0x10] = (iVar12 - iVar4) * 0x267a + 0x8000 + iVar6 + iVar10 >> 0x10;
    *piVar2 = iVar6 + 0x8000 + (iVar1 * 2 - iVar3) * 0x1d8e + iVar5 >> 0x10;
    piVar2[0x10] = iVar5 + (iVar12 - iVar4) * -0x267a + 0x8000 + iVar10 >> 0x10;
    iVar12 = (iVar7 + iVar8) * 0x2719;
    iVar4 = (iVar9 + iVar7) * -0x39a0;
    iVar3 = (iVar9 + iVar8) * 0x19a5;
    piVar2[-0x18] = iVar3 + (iVar8 - iVar7) * -0x71e + 0x8000 + iVar12 >> 0x10;
    piVar2[-8] = (iVar8 - iVar7) * 0x71e + 0x8000 + iVar12 + iVar4 >> 0x10;
    iVar12 = piVar2[0x11] + piVar2[-0x1f];
    piVar2[8] = iVar4 + 0x8000 + iVar9 * 0x4e31 + iVar3 >> 0x10;
    iVar3 = piVar2[9] + piVar2[-0x17];
    iVar7 = piVar2[-0x17] - piVar2[9];
    iVar1 = piVar2[-7];
    iVar8 = piVar2[-0x1f] - piVar2[0x11];
    iVar4 = piVar2[1] + piVar2[-0xf];
    iVar9 = piVar2[-0xf] - piVar2[1];
    iVar10 = (iVar4 + iVar12 + iVar1 * -4) * 0xec7;
    iVar5 = (iVar12 - iVar3) * 0x24da;
    iVar6 = (iVar3 - iVar4) * 0xd27;
    piVar2[-0x1f] = (iVar3 + iVar4 + iVar12 + iVar1) * 0x29cc + 0x8000 >> 0x10;
    piVar2[-0xf] = (iVar12 - iVar4) * 0x267a + 0x8000 + iVar6 + iVar10 >> 0x10;
    piVar2[1] = iVar6 + 0x8000 + (iVar1 * 2 - iVar3) * 0x1d8e + iVar5 >> 0x10;
    piVar2[0x11] = iVar5 + (iVar12 - iVar4) * -0x267a + 0x8000 + iVar10 >> 0x10;
    iVar12 = (iVar7 + iVar8) * 0x2719;
    iVar4 = (iVar9 + iVar7) * -0x39a0;
    iVar3 = (iVar9 + iVar8) * 0x19a5;
    piVar2[-0x17] = iVar3 + (iVar8 - iVar7) * -0x71e + 0x8000 + iVar12 >> 0x10;
    piVar2[-7] = (iVar8 - iVar7) * 0x71e + 0x8000 + iVar12 + iVar4 >> 0x10;
    iVar12 = piVar2[0x12] + piVar2[-0x1e];
    iVar8 = piVar2[-0x1e] - piVar2[0x12];
    iVar1 = piVar2[-6];
    piVar2[9] = iVar4 + 0x8000 + iVar9 * 0x4e31 + iVar3 >> 0x10;
    iVar3 = piVar2[2] + piVar2[-0xe];
    iVar4 = piVar2[10] + piVar2[-0x16];
    iVar7 = piVar2[-0x16] - piVar2[10];
    iVar9 = piVar2[-0xe] - piVar2[2];
    iVar10 = (iVar3 + iVar12 + iVar1 * -4) * 0xec7;
    iVar5 = (iVar12 - iVar4) * 0x24da;
    iVar6 = (iVar4 - iVar3) * 0xd27;
    piVar2[-0x1e] = (iVar4 + iVar3 + iVar12 + iVar1) * 0x29cc + 0x8000 >> 0x10;
    piVar2[-0xe] = (iVar12 - iVar3) * 0x267a + 0x8000 + iVar6 + iVar10 >> 0x10;
    piVar2[2] = iVar6 + 0x8000 + (iVar1 * 2 - iVar4) * 0x1d8e + iVar5 >> 0x10;
    piVar2[0x12] = iVar5 + (iVar12 - iVar3) * -0x267a + 0x8000 + iVar10 >> 0x10;
    iVar12 = (iVar7 + iVar8) * 0x2719;
    iVar4 = (iVar9 + iVar7) * -0x39a0;
    iVar3 = (iVar9 + iVar8) * 0x19a5;
    piVar2[-0x16] = iVar3 + (iVar8 - iVar7) * -0x71e + 0x8000 + iVar12 >> 0x10;
    piVar2[-6] = (iVar8 - iVar7) * 0x71e + 0x8000 + iVar12 + iVar4 >> 0x10;
    iVar12 = piVar2[0x13] + piVar2[-0x1d];
    iVar8 = piVar2[-0x1d] - piVar2[0x13];
    iVar1 = piVar2[-5];
    piVar2[10] = iVar4 + 0x8000 + iVar9 * 0x4e31 + iVar3 >> 0x10;
    iVar3 = piVar2[3] + piVar2[-0xd];
    iVar9 = piVar2[-0xd] - piVar2[3];
    iVar4 = piVar2[0xb] + piVar2[-0x15];
    iVar7 = piVar2[-0x15] - piVar2[0xb];
    piVar2[-0x1d] = (iVar4 + iVar1 + iVar3 + iVar12) * 0x29cc + 0x8000 >> 0x10;
    iVar10 = (iVar3 + iVar12 + iVar1 * -4) * 0xec7;
    iVar5 = (iVar12 - iVar4) * 0x24da;
    iVar6 = (iVar4 - iVar3) * 0xd27;
    piVar2[-0xd] = (iVar12 - iVar3) * 0x267a + 0x8000 + iVar6 + iVar10 >> 0x10;
    piVar2[0x13] = iVar5 + (iVar12 - iVar3) * -0x267a + 0x8000 + iVar10 >> 0x10;
    iVar3 = (iVar7 + iVar8) * 0x2719;
    piVar2[3] = iVar6 + 0x8000 + (iVar1 * 2 - iVar4) * 0x1d8e + iVar5 >> 0x10;
    iVar4 = (iVar9 + iVar7) * -0x39a0;
    iVar12 = (iVar9 + iVar8) * 0x19a5;
    piVar2[-0x15] = iVar12 + (iVar8 - iVar7) * -0x71e + 0x8000 + iVar3 >> 0x10;
    piVar2[-5] = (iVar8 - iVar7) * 0x71e + 0x8000 + iVar3 + iVar4 >> 0x10;
    piVar2[0xb] = iVar4 + 0x8000 + iVar9 * 0x4e31 + iVar12 >> 0x10;
    lVar17 = lVar17 + -1;
    piVar2 = piVar2 + 4;
  } while (lVar17 != 0);
  return;
}



/* 14009da50  FUN_14009da50  size=1967 */

/* [analysis] engine; 1967 bytes, 479 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14009da50(longlong param_1,longlong param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  ulonglong uVar26;
  int *local_50;
  longlong local_48;
  
  uVar26 = (ulonglong)param_3;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  local_50 = (int *)(param_1 + 0x10);
  local_48 = 0;
  do {
    lVar16 = *(longlong *)(param_2 + local_48 * 8);
    bVar2 = *(byte *)(lVar16 + 0xb + uVar26);
    bVar3 = *(byte *)(lVar16 + 10 + uVar26);
    bVar4 = *(byte *)(lVar16 + 4 + uVar26);
    bVar5 = *(byte *)(lVar16 + 7 + uVar26);
    bVar6 = *(byte *)(lVar16 + 9 + uVar26);
    iVar23 = (uint)bVar2 + (uint)*(byte *)(lVar16 + uVar26);
    bVar7 = *(byte *)(lVar16 + 3 + uVar26);
    bVar8 = *(byte *)(lVar16 + 8 + uVar26);
    bVar9 = *(byte *)(lVar16 + 5 + uVar26);
    iVar18 = (uint)bVar5 + (uint)bVar4;
    bVar10 = *(byte *)(lVar16 + 1 + uVar26);
    iVar1 = (uint)*(byte *)(lVar16 + uVar26) - (uint)bVar2;
    iVar21 = (uint)bVar10 - (uint)bVar3;
    iVar15 = (uint)bVar3 + (uint)bVar10;
    bVar2 = *(byte *)(lVar16 + 2 + uVar26);
    iVar17 = (uint)bVar2 - (uint)bVar6;
    bVar3 = *(byte *)(lVar16 + 6 + uVar26);
    iVar22 = (uint)bVar6 + (uint)bVar2;
    iVar12 = (uint)bVar8 + (uint)bVar7;
    iVar20 = (uint)bVar7 - (uint)bVar8;
    iVar13 = (uint)bVar4 - (uint)bVar5;
    iVar19 = (uint)bVar9 - (uint)bVar3;
    iVar11 = (uint)bVar3 + (uint)bVar9;
    iVar14 = iVar11 + iVar23;
    iVar23 = iVar23 - iVar11;
    iVar11 = iVar12 + iVar22;
    iVar22 = iVar22 - iVar12;
    iVar12 = iVar15 - iVar18;
    local_50[-4] = (iVar18 + iVar15 + iVar11 + iVar14) * 4 + -0x1800;
    local_50[2] = ((iVar23 - iVar22) - iVar12) * 4;
    *local_50 = (iVar14 - iVar11) * 0x2731 + 0x400 >> 0xb;
    local_50[-2] = iVar22 * 0x2bb5 + iVar23 * 0x2bb6 + 0x400 + iVar12 >> 0xb;
    iVar11 = (iVar13 + iVar21) * 0x1151;
    iVar15 = iVar21 * 0x187e + iVar11;
    iVar11 = iVar11 + iVar13 * -0x3b21;
    iVar14 = (iVar17 + iVar1) * 0x23e7;
    iVar12 = (iVar20 + iVar1) * 0x1b8d;
    iVar21 = (iVar20 + iVar17) * -0x5e8;
    local_50[-3] = iVar12 + iVar19 * 0x5e8 + iVar1 * -0x1296 + 0x400 + iVar14 + iVar15 >> 0xb;
    local_50[-1] = (iVar1 - iVar20) * 0x29cf + (iVar19 + iVar17) * -0x1151 + 0x400 + iVar11 >> 0xb;
    local_50[1] = iVar14 + 0x400 + ((iVar19 * 0x1b8d + iVar17 * -0x4add) - iVar11) + iVar21 >> 0xb;
    local_50[3] = iVar21 + ((iVar20 * 0x173a + iVar19 * -0x23e7) - iVar15) + iVar12 + 0x400 >> 0xb;
    lVar16 = *(longlong *)(param_2 + 8 + local_48 * 8);
    bVar2 = *(byte *)(lVar16 + 0xb + uVar26);
    bVar3 = *(byte *)(lVar16 + 4 + uVar26);
    bVar4 = *(byte *)(lVar16 + 9 + uVar26);
    bVar5 = *(byte *)(lVar16 + 3 + uVar26);
    bVar6 = *(byte *)(lVar16 + 10 + uVar26);
    iVar23 = (uint)bVar2 + (uint)*(byte *)(lVar16 + uVar26);
    bVar7 = *(byte *)(lVar16 + 7 + uVar26);
    bVar8 = *(byte *)(lVar16 + 5 + uVar26);
    bVar9 = *(byte *)(lVar16 + 8 + uVar26);
    bVar10 = *(byte *)(lVar16 + 1 + uVar26);
    iVar18 = (uint)bVar7 + (uint)bVar3;
    iVar1 = (uint)*(byte *)(lVar16 + uVar26) - (uint)bVar2;
    iVar21 = (uint)bVar10 - (uint)bVar6;
    iVar15 = (uint)bVar6 + (uint)bVar10;
    bVar2 = *(byte *)(lVar16 + 2 + uVar26);
    bVar6 = *(byte *)(lVar16 + 6 + uVar26);
    iVar25 = iVar15 - iVar18;
    iVar22 = (uint)bVar4 + (uint)bVar2;
    iVar17 = (uint)bVar2 - (uint)bVar4;
    iVar13 = (uint)bVar9 + (uint)bVar5;
    iVar12 = (uint)bVar6 + (uint)bVar8;
    iVar14 = iVar12 + iVar23;
    iVar19 = (uint)bVar8 - (uint)bVar6;
    iVar11 = iVar13 + iVar22;
    iVar23 = iVar23 - iVar12;
    iVar20 = (uint)bVar5 - (uint)bVar9;
    iVar22 = iVar22 - iVar13;
    iVar12 = (uint)bVar3 - (uint)bVar7;
    local_50[4] = (iVar18 + iVar15 + iVar11 + iVar14) * 4 + -0x1800;
    local_50[10] = ((iVar23 - iVar22) - iVar25) * 4;
    local_50[8] = (iVar14 - iVar11) * 0x2731 + 0x400 >> 0xb;
    local_50[6] = iVar25 + 0x400 + iVar22 * 0x2bb5 + iVar23 * 0x2bb6 >> 0xb;
    iVar11 = (iVar12 + iVar21) * 0x1151;
    iVar13 = iVar21 * 0x187e + iVar11;
    iVar11 = iVar11 + iVar12 * -0x3b21;
    iVar14 = (iVar17 + iVar1) * 0x23e7;
    iVar12 = (iVar20 + iVar1) * 0x1b8d;
    iVar21 = (iVar20 + iVar17) * -0x5e8;
    local_50[5] = iVar13 + 0x400 + iVar19 * 0x5e8 + iVar1 * -0x1296 + iVar12 + iVar14 >> 0xb;
    local_50[7] = (iVar1 - iVar20) * 0x29cf + (iVar19 + iVar17) * -0x1151 + 0x400 + iVar11 >> 0xb;
    local_50[9] = iVar14 + 0x400 + ((iVar19 * 0x1b8d + iVar17 * -0x4add) - iVar11) + iVar21 >> 0xb;
    local_48 = local_48 + 2;
    local_50[0xb] = iVar12 + 0x400 + ((iVar20 * 0x173a + iVar19 * -0x23e7) - iVar13) + iVar21 >> 0xb
    ;
    local_50 = local_50 + 0x10;
  } while (local_48 < 6);
  lVar16 = 2;
  piVar24 = (int *)(param_1 + 0x80);
  do {
    iVar14 = piVar24[-0x20] + piVar24[8];
    iVar19 = piVar24[-0x20] - piVar24[8];
    iVar11 = piVar24[-8] + piVar24[-0x10];
    iVar21 = piVar24[-0x10] - piVar24[-8];
    iVar1 = *piVar24 + piVar24[-0x18];
    iVar17 = piVar24[-0x18] - *piVar24;
    iVar12 = iVar11 + iVar14;
    piVar24[-0x10] = (iVar14 - iVar11) * 0x45ad + 0x8000 >> 0x10;
    piVar24[-0x20] = (iVar1 + iVar12) * 0x38e4 + 0x8000 >> 0x10;
    *piVar24 = (iVar12 + iVar1 * -2) * 0x283a + 0x8000 >> 0x10;
    iVar11 = (iVar21 + iVar19) * 0x14d3;
    piVar24[-0x18] = (iVar17 + iVar19) * 0x38e4 + 0x8000 + iVar11 >> 0x10;
    iVar14 = piVar24[9] + piVar24[-0x1f];
    iVar12 = piVar24[-0x1f] - piVar24[9];
    piVar24[-8] = ((iVar19 - iVar21) - iVar17) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[8] = iVar11 + 0x8000 + (iVar21 - iVar17) * 0x38e4 >> 0x10;
    iVar11 = piVar24[-7] + piVar24[-0xf];
    iVar21 = piVar24[-0xf] - piVar24[-7];
    iVar19 = iVar11 + iVar14;
    iVar1 = piVar24[-0x17] + piVar24[1];
    iVar17 = piVar24[-0x17] - piVar24[1];
    piVar24[-0xf] = (iVar14 - iVar11) * 0x45ad + 0x8000 >> 0x10;
    piVar24[-0x1f] = (iVar1 + iVar19) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[1] = (iVar19 + iVar1 * -2) * 0x283a + 0x8000 >> 0x10;
    iVar11 = (iVar21 + iVar12) * 0x14d3;
    piVar24[-0x17] = (iVar17 + iVar12) * 0x38e4 + 0x8000 + iVar11 >> 0x10;
    iVar14 = piVar24[10] + piVar24[-0x1e];
    iVar19 = piVar24[-0x1e] - piVar24[10];
    piVar24[-7] = ((iVar12 - iVar21) - iVar17) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[9] = iVar11 + 0x8000 + (iVar21 - iVar17) * 0x38e4 >> 0x10;
    iVar11 = piVar24[-6] + piVar24[-0xe];
    iVar21 = piVar24[-0xe] - piVar24[-6];
    iVar12 = iVar11 + iVar14;
    iVar1 = piVar24[-0x16] + piVar24[2];
    iVar17 = piVar24[-0x16] - piVar24[2];
    piVar24[-0xe] = (iVar14 - iVar11) * 0x45ad + 0x8000 >> 0x10;
    piVar24[-0x1e] = (iVar1 + iVar12) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[2] = (iVar12 + iVar1 * -2) * 0x283a + 0x8000 >> 0x10;
    iVar11 = (iVar21 + iVar19) * 0x14d3;
    piVar24[-0x16] = (iVar17 + iVar19) * 0x38e4 + 0x8000 + iVar11 >> 0x10;
    iVar14 = piVar24[0xb] + piVar24[-0x1d];
    iVar12 = piVar24[-0x1d] - piVar24[0xb];
    piVar24[-6] = ((iVar19 - iVar21) - iVar17) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[10] = iVar11 + 0x8000 + (iVar21 - iVar17) * 0x38e4 >> 0x10;
    iVar11 = piVar24[-5] + piVar24[-0xd];
    iVar21 = piVar24[-0xd] - piVar24[-5];
    iVar19 = iVar11 + iVar14;
    iVar1 = piVar24[-0x15] + piVar24[3];
    iVar17 = piVar24[-0x15] - piVar24[3];
    piVar24[-0x1d] = (iVar1 + iVar19) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[-0xd] = (iVar14 - iVar11) * 0x45ad + 0x8000 >> 0x10;
    piVar24[3] = (iVar19 + iVar1 * -2) * 0x283a + 0x8000 >> 0x10;
    iVar14 = (iVar21 + iVar12) * 0x14d3;
    piVar24[-0x15] = (iVar17 + iVar12) * 0x38e4 + 0x8000 + iVar14 >> 0x10;
    piVar24[-5] = ((iVar12 - iVar21) - iVar17) * 0x38e4 + 0x8000 >> 0x10;
    piVar24[0xb] = iVar14 + 0x8000 + (iVar21 - iVar17) * 0x38e4 >> 0x10;
    lVar16 = lVar16 + -1;
    piVar24 = piVar24 + 4;
  } while (lVar16 != 0);
  return;
}



/* 14009e200  FUN_14009e200  size=1238 */

/* [analysis] engine; 1238 bytes, 301 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14009e200(longlong param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong local_50;
  
  param_3 = param_3 & 0xffffffff;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  local_50 = 0;
  piVar8 = (int *)(param_1 + 8);
  do {
    lVar14 = *(longlong *)(param_2 + local_50 * 8);
    bVar1 = *(byte *)(lVar14 + 9 + param_3);
    bVar2 = *(byte *)(lVar14 + 8 + param_3);
    bVar3 = *(byte *)(lVar14 + 7 + param_3);
    bVar4 = *(byte *)(lVar14 + 6 + param_3);
    bVar5 = *(byte *)(lVar14 + 3 + param_3);
    iVar19 = (uint)bVar1 + (uint)*(byte *)(lVar14 + param_3);
    bVar6 = *(byte *)(lVar14 + 4 + param_3);
    bVar7 = *(byte *)(lVar14 + 1 + param_3);
    iVar12 = (uint)*(byte *)(lVar14 + param_3) - (uint)bVar1;
    iVar15 = (uint)bVar7 - (uint)bVar2;
    iVar20 = (uint)bVar2 + (uint)bVar7;
    bVar1 = *(byte *)(lVar14 + 2 + param_3);
    bVar2 = *(byte *)(lVar14 + 5 + param_3);
    iVar16 = (uint)bVar1 - (uint)bVar3;
    iVar13 = (uint)bVar3 + (uint)bVar1;
    iVar9 = (uint)bVar2 + (uint)bVar6;
    iVar17 = (uint)bVar6 - (uint)bVar2;
    iVar11 = iVar9 + iVar19;
    iVar19 = iVar19 - iVar9;
    iVar10 = (uint)bVar4 + (uint)bVar5;
    iVar9 = iVar10 + iVar20;
    iVar18 = (uint)bVar5 - (uint)bVar4;
    iVar20 = iVar20 - iVar10;
    piVar8[-2] = (iVar9 + iVar11 + iVar13) * 4 + -0x1400;
    iVar10 = (iVar20 + iVar19) * 0x1a9a;
    piVar8[2] = iVar11 * 0x249d + iVar9 * -0xdfc + iVar13 * -0x2d42 + 0x400 >> 0xb;
    piVar8[4] = iVar10 + iVar20 * -0x45a4 + 0x400 >> 0xb;
    *piVar8 = iVar19 * 0x1071 + 0x400 + iVar10 >> 0xb;
    piVar8[3] = (((iVar17 + iVar12) - (iVar15 - iVar18)) - iVar16) * 4;
    piVar8[-1] = iVar17 * 0x714 +
                 iVar18 * 0x148c + iVar16 * 0x2000 + iVar12 * 0x2cb3 + iVar15 * 0x2853 + 0x400 >>
                 0xb;
    iVar9 = (iVar12 - iVar17) * 0x1e6f + (iVar15 + iVar18) * -0x12cf;
    iVar11 = (iVar15 - iVar18) * 0x19e3 + (iVar17 + iVar12) * 0x9e3 + iVar16 * -0x2000;
    piVar8[1] = iVar9 + 0x400 + iVar11 >> 0xb;
    local_50 = local_50 + 1;
    piVar8[5] = (iVar9 - iVar11) + 0x400 >> 0xb;
    piVar8 = piVar8 + 8;
  } while (local_50 < 5);
  lVar14 = 2;
  piVar8 = (int *)(param_1 + 0x80);
  do {
    iVar11 = piVar8[-0x20] + *piVar8;
    iVar12 = piVar8[-0x20] - *piVar8;
    iVar9 = piVar8[-8] + piVar8[-0x18];
    iVar16 = piVar8[-0x18] - piVar8[-8];
    iVar15 = iVar9 + iVar11;
    iVar11 = (iVar11 - iVar9) * 0x2062;
    iVar9 = iVar15 + piVar8[-0x10] * -4;
    piVar8[-0x20] = (iVar15 + piVar8[-0x10]) * 0x28f6 + 0x4000 >> 0xf;
    *piVar8 = iVar11 + iVar9 * -0xe7b + 0x4000 >> 0xf;
    piVar8[-0x10] = iVar11 + 0x4000 + iVar9 * 0xe7b >> 0xf;
    iVar11 = (iVar16 + iVar12) * 0x220c;
    piVar8[-0x18] = iVar12 * 0x150b + 0x4000 + iVar11 >> 0xf;
    piVar8[-8] = iVar11 + iVar16 * -0x5924 + 0x4000 >> 0xf;
    iVar11 = piVar8[-7] + piVar8[-0x17];
    iVar16 = piVar8[-0x17] - piVar8[-7];
    iVar9 = piVar8[1] + piVar8[-0x1f];
    iVar12 = piVar8[-0x1f] - piVar8[1];
    iVar15 = iVar11 + iVar9;
    iVar11 = (iVar9 - iVar11) * 0x2062;
    iVar9 = iVar15 + piVar8[-0xf] * -4;
    piVar8[-0x1f] = (iVar15 + piVar8[-0xf]) * 0x28f6 + 0x4000 >> 0xf;
    piVar8[1] = iVar11 + iVar9 * -0xe7b + 0x4000 >> 0xf;
    piVar8[-0xf] = iVar11 + 0x4000 + iVar9 * 0xe7b >> 0xf;
    iVar11 = (iVar16 + iVar12) * 0x220c;
    piVar8[-0x17] = iVar12 * 0x150b + 0x4000 + iVar11 >> 0xf;
    piVar8[-7] = iVar11 + iVar16 * -0x5924 + 0x4000 >> 0xf;
    iVar11 = piVar8[2] + piVar8[-0x1e];
    iVar12 = piVar8[-0x1e] - piVar8[2];
    iVar9 = piVar8[-6] + piVar8[-0x16];
    iVar16 = piVar8[-0x16] - piVar8[-6];
    iVar15 = iVar9 + iVar11;
    iVar11 = (iVar11 - iVar9) * 0x2062;
    iVar9 = iVar15 + piVar8[-0xe] * -4;
    piVar8[-0x1e] = (iVar15 + piVar8[-0xe]) * 0x28f6 + 0x4000 >> 0xf;
    piVar8[2] = iVar11 + iVar9 * -0xe7b + 0x4000 >> 0xf;
    piVar8[-0xe] = iVar11 + 0x4000 + iVar9 * 0xe7b >> 0xf;
    iVar11 = (iVar16 + iVar12) * 0x220c;
    piVar8[-0x16] = iVar12 * 0x150b + 0x4000 + iVar11 >> 0xf;
    piVar8[-6] = iVar11 + iVar16 * -0x5924 + 0x4000 >> 0xf;
    iVar11 = piVar8[-5] + piVar8[-0x15];
    iVar16 = piVar8[-0x15] - piVar8[-5];
    iVar9 = piVar8[3] + piVar8[-0x1d];
    iVar12 = piVar8[-0x1d] - piVar8[3];
    iVar15 = iVar11 + iVar9;
    iVar11 = (iVar9 - iVar11) * 0x2062;
    iVar9 = iVar15 + piVar8[-0xd] * -4;
    piVar8[-0x1d] = (iVar15 + piVar8[-0xd]) * 0x28f6 + 0x4000 >> 0xf;
    piVar8[3] = iVar11 + iVar9 * -0xe7b + 0x4000 >> 0xf;
    piVar8[-0xd] = iVar11 + 0x4000 + iVar9 * 0xe7b >> 0xf;
    iVar11 = (iVar16 + iVar12) * 0x220c;
    piVar8[-5] = iVar11 + iVar16 * -0x5924 + 0x4000 >> 0xf;
    lVar14 = lVar14 + -1;
    piVar8[-0x15] = iVar12 * 0x150b + 0x4000 + iVar11 >> 0xf;
    piVar8 = piVar8 + 4;
  } while (lVar14 != 0);
  return;
}



/* 14009e6e0  FUN_14009e6e0  size=1613 */

/* [analysis] engine; 1613 bytes, 403 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14009e6e0(int *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong local_res20;
  
  uVar15 = (ulonglong)param_3;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  local_res20 = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  piVar9 = param_1 + 2;
  do {
    lVar8 = *(longlong *)(param_2 + local_res20 * 8);
    bVar1 = *(byte *)(uVar15 + 7 + lVar8);
    bVar2 = *(byte *)(uVar15 + 6 + lVar8);
    bVar3 = *(byte *)(uVar15 + 5 + lVar8);
    bVar4 = *(byte *)(uVar15 + 1 + lVar8);
    bVar5 = *(byte *)(uVar15 + 2 + lVar8);
    bVar6 = *(byte *)(uVar15 + 3 + lVar8);
    bVar7 = *(byte *)(uVar15 + 4 + lVar8);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(uVar15 + lVar8);
    iVar13 = (uint)*(byte *)(uVar15 + lVar8) - (uint)bVar1;
    iVar18 = (uint)bVar2 + (uint)bVar4;
    iVar11 = (uint)bVar3 + (uint)bVar5;
    iVar19 = (uint)bVar4 - (uint)bVar2;
    iVar12 = iVar11 + iVar18;
    iVar16 = (uint)bVar5 - (uint)bVar3;
    iVar10 = (uint)bVar7 + (uint)bVar6;
    iVar18 = iVar18 - iVar11;
    iVar11 = iVar10 + iVar14;
    iVar17 = (uint)bVar6 - (uint)bVar7;
    iVar14 = iVar14 - iVar10;
    piVar9[-2] = (iVar12 + iVar11) * 8 + -0x2000;
    piVar9[2] = (iVar11 - iVar12) * 8;
    iVar12 = (iVar18 + iVar14) * 0x1151 + 0x200;
    *piVar9 = iVar14 * 0x187e + iVar12 >> 10;
    piVar9[4] = iVar12 + iVar18 * -0x3b21 >> 10;
    iVar14 = (iVar19 + iVar17 + iVar16 + iVar13) * 0x25a1 + 0x200;
    iVar10 = iVar14 + (iVar16 + iVar13) * -0xc7c;
    iVar14 = iVar14 + (iVar19 + iVar17) * -0x3ec5;
    iVar11 = (iVar17 + iVar13) * -0x1ccd;
    iVar12 = (iVar16 + iVar19) * -0x5203;
    piVar9[-1] = iVar13 * 0x300b + iVar11 + iVar10 >> 10;
    piVar9[1] = iVar19 * 0x6254 + iVar12 + iVar14 >> 10;
    piVar9[3] = iVar16 * 0x41b3 + iVar12 + iVar10 >> 10;
    piVar9[5] = iVar17 * 0x98e + iVar11 + iVar14 >> 10;
    lVar8 = *(longlong *)(param_2 + 8 + local_res20 * 8);
    bVar1 = *(byte *)(lVar8 + 7 + uVar15);
    bVar2 = *(byte *)(lVar8 + 1 + uVar15);
    iVar14 = (uint)bVar1 + (uint)*(byte *)(lVar8 + uVar15);
    bVar3 = *(byte *)(lVar8 + 6 + uVar15);
    bVar4 = *(byte *)(lVar8 + 5 + uVar15);
    iVar13 = (uint)*(byte *)(lVar8 + uVar15) - (uint)bVar1;
    bVar1 = *(byte *)(lVar8 + 2 + uVar15);
    bVar5 = *(byte *)(lVar8 + 3 + uVar15);
    bVar6 = *(byte *)(lVar8 + 4 + uVar15);
    iVar18 = (uint)bVar3 + (uint)bVar2;
    iVar19 = (uint)bVar2 - (uint)bVar3;
    iVar11 = (uint)bVar1 + (uint)bVar4;
    iVar16 = (uint)bVar1 - (uint)bVar4;
    iVar12 = iVar11 + iVar18;
    iVar18 = iVar18 - iVar11;
    iVar10 = (uint)bVar6 + (uint)bVar5;
    iVar17 = (uint)bVar5 - (uint)bVar6;
    iVar11 = iVar10 + iVar14;
    iVar14 = iVar14 - iVar10;
    piVar9[6] = (iVar12 + iVar11) * 8 + -0x2000;
    piVar9[10] = (iVar11 - iVar12) * 8;
    iVar12 = (iVar18 + iVar14) * 0x1151 + 0x200;
    piVar9[8] = iVar14 * 0x187e + iVar12 >> 10;
    piVar9[0xc] = iVar12 + iVar18 * -0x3b21 >> 10;
    iVar14 = (iVar19 + iVar17 + iVar16 + iVar13) * 0x25a1 + 0x200;
    iVar10 = iVar14 + (iVar16 + iVar13) * -0xc7c;
    iVar14 = iVar14 + (iVar19 + iVar17) * -0x3ec5;
    iVar11 = (iVar17 + iVar13) * -0x1ccd;
    iVar12 = (iVar16 + iVar19) * -0x5203;
    piVar9[7] = iVar13 * 0x300b + iVar11 + iVar10 >> 10;
    piVar9[9] = iVar19 * 0x6254 + iVar12 + iVar14 >> 10;
    local_res20 = local_res20 + 2;
    piVar9[0xb] = iVar16 * 0x41b3 + iVar12 + iVar10 >> 10;
    piVar9[0xd] = iVar17 * 0x98e + iVar11 + iVar14 >> 10;
    piVar9 = piVar9 + 0x10;
  } while (local_res20 < 4);
  iVar11 = param_1[0x18] + 2 + *param_1;
  iVar10 = *param_1 - param_1[0x18];
  iVar12 = param_1[8] + param_1[0x10];
  iVar13 = param_1[8] - param_1[0x10];
  *param_1 = iVar12 + iVar11 >> 2;
  param_1[0x10] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[8] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x18] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar12 = param_1[9] + param_1[0x11];
  iVar13 = param_1[9] - param_1[0x11];
  iVar11 = param_1[0x19] + 2 + param_1[1];
  iVar10 = param_1[1] - param_1[0x19];
  param_1[1] = iVar12 + iVar11 >> 2;
  param_1[0x11] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[9] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x19] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar12 = param_1[10] + param_1[0x12];
  iVar13 = param_1[10] - param_1[0x12];
  iVar11 = param_1[0x1a] + 2 + param_1[2];
  iVar10 = param_1[2] - param_1[0x1a];
  param_1[2] = iVar12 + iVar11 >> 2;
  param_1[0x12] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[10] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1a] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar11 = param_1[0x1b] + 2 + param_1[3];
  iVar10 = param_1[3] - param_1[0x1b];
  iVar12 = param_1[0xb] + param_1[0x13];
  iVar13 = param_1[0xb] - param_1[0x13];
  param_1[3] = iVar12 + iVar11 >> 2;
  param_1[0x13] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[0xb] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1b] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar12 = param_1[0xc] + param_1[0x14];
  iVar13 = param_1[0xc] - param_1[0x14];
  iVar11 = param_1[0x1c] + 2 + param_1[4];
  iVar10 = param_1[4] - param_1[0x1c];
  param_1[4] = iVar12 + iVar11 >> 2;
  param_1[0x14] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[0xc] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1c] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar12 = param_1[0xd] + param_1[0x15];
  iVar13 = param_1[0xd] - param_1[0x15];
  iVar11 = param_1[0x1d] + 2 + param_1[5];
  iVar10 = param_1[5] - param_1[0x1d];
  param_1[5] = iVar12 + iVar11 >> 2;
  param_1[0x15] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[0xd] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1d] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar11 = param_1[0x1e] + 2 + param_1[6];
  iVar10 = param_1[6] - param_1[0x1e];
  iVar12 = param_1[0xe] + param_1[0x16];
  iVar13 = param_1[0xe] - param_1[0x16];
  param_1[6] = iVar12 + iVar11 >> 2;
  param_1[0x16] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[0xe] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1e] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  iVar12 = param_1[0xf] + param_1[0x17];
  iVar13 = param_1[0xf] - param_1[0x17];
  iVar11 = param_1[0x1f] + 2 + param_1[7];
  iVar10 = param_1[7] - param_1[0x1f];
  param_1[7] = iVar12 + iVar11 >> 2;
  param_1[0x17] = iVar11 - iVar12 >> 2;
  iVar12 = (iVar13 + iVar10) * 0x1151 + 0x4000;
  param_1[0xf] = iVar10 * 0x187e + iVar12 >> 0xf;
  param_1[0x1f] = iVar12 + iVar13 * -0x3b21 >> 0xf;
  return;
}



/* 14009ed30  FUN_14009ed30  size=1128 */

/* [analysis] engine; 1128 bytes, 273 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14009ed30(int *param_1,longlong *param_2,ulonglong param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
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
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  
  uVar16 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar7 = *param_2;
  param_3 = param_3 & 0xffffffff;
  bVar2 = *(byte *)(lVar7 + 5 + uVar16);
  bVar3 = *(byte *)(lVar7 + 4 + uVar16);
  bVar4 = *(byte *)(lVar7 + 3 + param_3);
  bVar5 = *(byte *)(lVar7 + 1 + uVar16);
  bVar6 = *(byte *)(lVar7 + 2 + param_3);
  iVar25 = (uint)bVar2 + (uint)*(byte *)(lVar7 + uVar16);
  iVar21 = (uint)*(byte *)(lVar7 + uVar16) - (uint)bVar2;
  iVar15 = (uint)bVar3 + (uint)bVar5;
  iVar28 = (uint)bVar5 - (uint)bVar3;
  iVar13 = (uint)bVar4 + (uint)bVar6;
  iVar19 = (uint)bVar6 - (uint)bVar4;
  iVar1 = iVar13 + iVar25;
  iVar8 = (iVar1 + iVar15) * 8 + -0x1800;
  *param_1 = iVar8;
  iVar9 = (iVar25 - iVar13) * 0x2731 + 0x200 >> 10;
  param_1[2] = iVar9;
  iVar10 = (iVar1 + iVar15 * -2) * 0x16a1 + 0x200 >> 10;
  param_1[4] = iVar10;
  iVar11 = (iVar19 + iVar21) * 0xbb6 + 0x200 >> 10;
  iVar25 = ((iVar21 - iVar19) - iVar28) * 8;
  param_1[3] = iVar25;
  iVar14 = iVar11 + (iVar28 + iVar21) * 8;
  param_1[1] = iVar14;
  iVar11 = iVar11 + (iVar19 - iVar28) * 8;
  param_1[5] = iVar11;
  lVar7 = param_2[1];
  bVar2 = *(byte *)(lVar7 + 5 + param_3);
  bVar3 = *(byte *)(lVar7 + 2 + param_3);
  bVar4 = *(byte *)(lVar7 + 3 + param_3);
  bVar5 = *(byte *)(lVar7 + 1 + param_3);
  bVar6 = *(byte *)(lVar7 + 4 + param_3);
  iVar28 = (uint)bVar2 + (uint)*(byte *)(lVar7 + param_3);
  iVar22 = (uint)*(byte *)(lVar7 + param_3) - (uint)bVar2;
  iVar21 = (uint)bVar4 + (uint)bVar3;
  iVar19 = (uint)bVar3 - (uint)bVar4;
  iVar1 = iVar21 + iVar28;
  iVar13 = (uint)bVar6 + (uint)bVar5;
  iVar29 = (uint)bVar5 - (uint)bVar6;
  iVar15 = (iVar1 + iVar13) * 8 + -0x1800;
  param_1[8] = iVar15;
  iVar21 = (iVar28 - iVar21) * 0x2731 + 0x200 >> 10;
  param_1[10] = iVar21;
  iVar28 = (iVar1 + iVar13 * -2) * 0x16a1 + 0x200 >> 10;
  param_1[0xc] = iVar28;
  iVar23 = (iVar22 - iVar19) - iVar29;
  iVar12 = (iVar19 + iVar22) * 0xbb6 + 0x200 >> 10;
  iVar31 = iVar12 + (iVar29 + iVar22) * 8;
  iVar12 = iVar12 + (iVar19 - iVar29) * 8;
  param_1[9] = iVar31;
  param_1[0xd] = iVar12;
  iVar19 = iVar23 * 8;
  param_1[0xb] = iVar19;
  lVar7 = param_2[2];
  bVar2 = *(byte *)(lVar7 + 5 + uVar16);
  bVar3 = *(byte *)(lVar7 + 4 + uVar16);
  bVar4 = *(byte *)(lVar7 + 2 + uVar16);
  bVar5 = *(byte *)(lVar7 + 1 + uVar16);
  bVar6 = *(byte *)(lVar7 + 3 + uVar16);
  iVar26 = (uint)bVar2 + (uint)*(byte *)(lVar7 + param_3);
  iVar17 = (uint)*(byte *)(lVar7 + param_3) - (uint)bVar2;
  iVar29 = (uint)bVar3 + (uint)bVar5;
  iVar20 = (uint)bVar5 - (uint)bVar3;
  iVar22 = (uint)bVar6 + (uint)bVar4;
  iVar24 = (uint)bVar4 - (uint)bVar6;
  iVar1 = iVar22 + iVar26;
  iVar30 = (iVar1 + iVar29) * 8 + -0x1800;
  iVar13 = iVar30 + iVar8;
  iVar18 = (iVar17 - iVar24) - iVar20;
  iVar26 = (iVar26 - iVar22) * 0x2731 + 0x200 >> 10;
  iVar22 = (iVar24 + iVar17) * 0xbb6 + 0x200 >> 10;
  iVar27 = (iVar1 + iVar29 * -2) * 0x16a1 + 0x200 >> 10;
  iVar29 = iVar22 + (iVar20 + iVar17) * 8;
  iVar22 = iVar22 + (iVar24 - iVar20) * 8;
  *param_1 = (iVar15 + iVar13) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x10] = (iVar13 + iVar15 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar1 = iVar29 + iVar14;
  param_1[8] = (iVar8 - iVar30) * 0x45ad + 0x4000 >> 0xf;
  param_1[1] = (iVar31 + iVar1) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x11] = (iVar1 + iVar31 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar1 = iVar26 + iVar9;
  param_1[9] = (iVar14 - iVar29) * 0x45ad + 0x4000 >> 0xf;
  iVar13 = iVar25 + iVar18 * 8;
  param_1[2] = (iVar21 + iVar1) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x12] = (iVar1 + iVar21 * -2) * 0x283a + 0x4000 >> 0xf;
  param_1[10] = (iVar9 - iVar26) * 0x45ad + 0x4000 >> 0xf;
  iVar1 = iVar27 + iVar10;
  param_1[3] = (iVar13 + iVar19) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x13] = (iVar13 + iVar23 * -0x10) * 0x283a + 0x4000 >> 0xf;
  param_1[0xb] = (iVar25 + iVar18 * -8) * 0x45ad + 0x4000 >> 0xf;
  param_1[4] = (iVar28 + iVar1) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x14] = (iVar1 + iVar28 * -2) * 0x283a + 0x4000 >> 0xf;
  iVar1 = iVar22 + iVar11;
  param_1[0xc] = (iVar10 - iVar27) * 0x45ad + 0x4000 >> 0xf;
  param_1[5] = (iVar12 + iVar1) * 0x38e4 + 0x4000 >> 0xf;
  param_1[0x15] = (iVar1 + iVar12 * -2) * 0x283a + 0x4000 >> 0xf;
  param_1[0xd] = (iVar11 - iVar22) * 0x45ad + 0x4000 >> 0xf;
  return;
}



/* 14009f1a0  FUN_14009f1a0  size=404 */

/* [analysis] engine; 404 bytes, 101 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14009f1a0(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  param_3 = param_3 & 0xffffffff;
  FUN_1405f43a0(param_1,0,0x100);
  lVar4 = *param_2;
  bVar1 = *(byte *)(param_3 + 3 + lVar4);
  bVar2 = *(byte *)(param_3 + 2 + lVar4);
  bVar3 = *(byte *)(param_3 + 1 + lVar4);
  iVar14 = (uint)bVar1 + (uint)*(byte *)(param_3 + lVar4);
  iVar10 = (uint)*(byte *)(param_3 + lVar4) - (uint)bVar1;
  iVar5 = (uint)bVar2 + (uint)bVar3;
  iVar12 = (uint)bVar3 - (uint)bVar2;
  iVar6 = (iVar14 + -0x200 + iVar5) * 0x20;
  *param_1 = iVar6;
  iVar14 = (iVar14 - iVar5) * 0x20;
  param_1[2] = iVar14;
  iVar5 = (iVar12 + iVar10) * 0x1151 + 0x80;
  iVar12 = iVar5 + iVar12 * -0x3b21 >> 8;
  param_1[3] = iVar12;
  iVar5 = iVar10 * 0x187e + iVar5 >> 8;
  param_1[1] = iVar5;
  lVar4 = param_2[1];
  bVar1 = *(byte *)(lVar4 + 3 + param_3);
  bVar2 = *(byte *)(lVar4 + 2 + param_3);
  bVar3 = *(byte *)(lVar4 + 1 + param_3);
  iVar7 = (uint)bVar1 + (uint)*(byte *)(lVar4 + param_3);
  iVar8 = (uint)*(byte *)(lVar4 + param_3) - (uint)bVar1;
  iVar10 = (uint)bVar2 + (uint)bVar3;
  iVar9 = (uint)bVar3 - (uint)bVar2;
  iVar11 = iVar7 + -0x200 + iVar10;
  iVar7 = iVar7 - iVar10;
  iVar6 = iVar6 + 2;
  iVar13 = (iVar9 + iVar8) * 0x1151 + 0x80;
  iVar10 = iVar8 * 0x187e + iVar13 >> 8;
  param_1[8] = iVar6 + iVar11 * -0x20 >> 2;
  iVar5 = iVar5 + 2;
  *param_1 = iVar6 + iVar11 * 0x20 >> 2;
  param_1[9] = iVar5 - iVar10 >> 2;
  iVar14 = iVar14 + 2;
  param_1[1] = iVar5 + iVar10 >> 2;
  iVar6 = iVar13 + iVar9 * -0x3b21 >> 8;
  param_1[2] = iVar14 + iVar7 * 0x20 >> 2;
  param_1[10] = iVar14 + iVar7 * -0x20 >> 2;
  iVar12 = iVar12 + 2;
  param_1[3] = iVar12 + iVar6 >> 2;
  param_1[0xb] = iVar12 - iVar6 >> 2;
  return;
}



/* 14009f340  FUN_14009f340  size=91 */

/* [analysis] engine; 91 bytes, 25 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14009f340(int *param_1,longlong *param_2,ulonglong param_3)

{
  byte bVar1;
  uint uVar2;
  
  FUN_1405f43a0(param_1,0,0x100);
  bVar1 = *(byte *)((param_3 & 0xffffffff) + *param_2);
  uVar2 = (uint)*(byte *)((param_3 & 0xffffffff) + 1 + *param_2);
  param_1[1] = (bVar1 - uVar2) * 0x20;
  *param_1 = ((bVar1 - 0x100) + uVar2) * 0x20;
  return;
}



/* 14009f3a0  FUN_14009f3a0  size=2406 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2406 bytes, 554 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_14009f3a0(int *param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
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
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 local_208 [24];
  int *local_1f0;
  longlong local_168;
  int local_138 [48];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_208;
  param_3 = param_3 & 0xffffffff;
  local_1f0 = (int *)0x0;
  piVar12 = param_1;
  while( true ) {
    while( true ) {
      lVar11 = *(longlong *)(param_2 + (longlong)local_1f0 * 8);
      bVar2 = *(byte *)(lVar11 + 7 + param_3);
      bVar3 = *(byte *)(lVar11 + 6 + param_3);
      bVar4 = *(byte *)(lVar11 + 5 + param_3);
      bVar5 = *(byte *)(lVar11 + 1 + param_3);
      bVar6 = *(byte *)(lVar11 + 2 + param_3);
      bVar7 = *(byte *)(lVar11 + 3 + param_3);
      bVar8 = *(byte *)(lVar11 + 4 + param_3);
      iVar21 = (uint)bVar2 + (uint)*(byte *)(lVar11 + param_3);
      iVar29 = (uint)bVar3 + (uint)bVar5;
      iVar18 = (uint)*(byte *)(lVar11 + param_3) - (uint)bVar2;
      iVar15 = (uint)bVar4 + (uint)bVar6;
      iVar30 = (uint)bVar5 - (uint)bVar3;
      iVar24 = iVar15 + iVar29;
      iVar25 = (uint)bVar6 - (uint)bVar4;
      iVar29 = iVar29 - iVar15;
      iVar14 = (uint)bVar8 + (uint)bVar7;
      iVar15 = iVar14 + iVar21;
      iVar27 = (uint)bVar7 - (uint)bVar8;
      iVar21 = iVar21 - iVar14;
      *piVar12 = (iVar24 + iVar15) * 4 + -0x1000;
      piVar12[4] = (iVar15 - iVar24) * 4;
      iVar24 = (iVar29 + iVar21) * 0x1151;
      piVar12[2] = iVar21 * 0x187e + 0x400 + iVar24 >> 0xb;
      piVar12[6] = iVar24 + iVar29 * -0x3b21 + 0x400 >> 0xb;
      iVar21 = (iVar30 + iVar27 + iVar25 + iVar18) * 0x25a1;
      iVar14 = iVar21 + (iVar25 + iVar18) * -0xc7c;
      iVar21 = iVar21 + (iVar30 + iVar27) * -0x3ec5;
      iVar15 = (iVar27 + iVar18) * -0x1ccd;
      iVar24 = (iVar25 + iVar30) * -0x5203;
      piVar12[1] = iVar14 + 0x400 + iVar18 * 0x300b + iVar15 >> 0xb;
      piVar12[3] = iVar30 * 0x6254 + 0x400 + iVar24 + iVar21 >> 0xb;
      local_1f0 = (int *)((longlong)local_1f0 + 1);
      piVar12[5] = iVar14 + 0x400 + iVar25 * 0x41b3 + iVar24 >> 0xb;
      piVar12[7] = iVar27 * 0x98e + 0x400 + iVar15 + iVar21 >> 0xb;
      if (local_1f0 != (int *)0x8) break;
      piVar12 = local_138;
    }
    if (local_1f0 == (int *)0x10) break;
    piVar12 = piVar12 + 8;
  }
  lVar11 = (longlong)param_1 - (longlong)local_78;
  local_168 = 4;
  local_1f0 = local_78;
  do {
    iVar24 = *(int *)((longlong)local_1f0 + lVar11) + local_1f0[8];
    iVar28 = *(int *)((longlong)local_1f0 + lVar11 + 0x20);
    iVar27 = *(int *)((longlong)local_1f0 + lVar11) - local_1f0[8];
    iVar15 = *local_1f0 + iVar28;
    iVar28 = iVar28 - *local_1f0;
    iVar14 = *(int *)((longlong)local_1f0 + lVar11 + 0x40);
    iVar29 = iVar14 - local_1f0[-8];
    iVar14 = iVar14 + local_1f0[-8];
    iVar18 = *(int *)((longlong)local_1f0 + lVar11 + 0x60);
    iVar30 = iVar18 - local_1f0[-0x10];
    iVar18 = iVar18 + local_1f0[-0x10];
    iVar21 = *(int *)((longlong)local_1f0 + lVar11 + 0x80);
    iVar16 = *(int *)((longlong)local_1f0 + lVar11 + 0xa0) + local_1f0[-0x20];
    iVar1 = iVar21 - local_1f0[-0x18];
    iVar21 = iVar21 + local_1f0[-0x18];
    iVar25 = *(int *)((longlong)local_1f0 + lVar11 + 0xc0);
    iVar22 = iVar25 - local_1f0[-0x28];
    iVar25 = iVar25 + local_1f0[-0x28];
    piVar12 = (int *)(lVar11 + 0xe0 + (longlong)local_1f0);
    iVar9 = *piVar12 + local_1f0[-0x30];
    iVar31 = iVar9 + iVar24;
    iVar24 = iVar24 - iVar9;
    iVar19 = iVar25 + iVar15;
    iVar15 = iVar15 - iVar25;
    iVar25 = iVar16 + iVar14;
    iVar14 = iVar14 - iVar16;
    iVar9 = iVar21 + iVar18;
    iVar18 = iVar18 - iVar21;
    iVar26 = *(int *)((longlong)local_1f0 + lVar11 + 0xa0) - local_1f0[-0x20];
    iVar21 = *piVar12 - local_1f0[-0x30];
    *(int *)((longlong)local_1f0 + lVar11) = iVar25 + 4 + iVar9 + iVar19 + iVar31 >> 3;
    *(int *)((longlong)local_1f0 + lVar11 + 0x80) =
         (iVar31 - iVar9) * 0x29cf + (iVar19 - iVar25) * 0x1151 + 0x8000 >> 0x10;
    iVar25 = (iVar24 - iVar14) * 0x2c63 + (iVar18 - iVar15) * 0x8d4;
    *(int *)((longlong)local_1f0 + lVar11 + 0x40) =
         iVar14 * 0x4587 + iVar25 + iVar15 * 0x2e75 + 0x8000 >> 0x10;
    *(int *)((longlong)local_1f0 + lVar11 + 0xc0) =
         iVar24 * -0x6c2 + iVar18 * -0x21f9 + 0x8000 + iVar25 >> 0x10;
    iVar25 = (iVar27 + iVar28) * 0x2b4e + (iVar22 - iVar21) * 0xd23;
    iVar31 = (iVar29 + iVar27) * 0x27e9 + (iVar21 + iVar26) * 0x1555;
    iVar15 = (iVar30 + iVar27) * 0x22fc + (iVar1 - iVar21) * 0x1cb6;
    iVar14 = (iVar22 - iVar26) * 0x2d09 + (iVar29 + iVar28) * 0x470;
    iVar18 = (iVar30 + iVar28) * -0x1555 + (iVar22 + iVar1) * -0x27e9;
    iVar24 = (iVar26 - iVar1) * 0xd23 + (iVar30 + iVar29) * -0x2b4e;
    *(int *)((longlong)local_1f0 + lVar11 + 0x20) =
         iVar15 + iVar21 * 0x18f3 + iVar27 * -0x492a + 0x8000 + iVar31 + iVar25 >> 0x10;
    iVar9 = local_1f0[9];
    iVar16 = local_1f0[-7];
    *(int *)((longlong)local_1f0 + lVar11 + 0x60) =
         iVar18 + iVar28 * 0x24d + iVar22 * -0x353f + 0x8000 + iVar14 + iVar25 >> 0x10;
    iVar28 = local_1f0[-0xf];
    iVar19 = local_1f0[1];
    iVar22 = local_1f0[-0x27];
    *(int *)((longlong)local_1f0 + lVar11 + 0xa0) =
         iVar24 + iVar26 * 0x2747 + iVar29 * -0x2406 + 0x8000 + iVar14 + iVar31 >> 0x10;
    iVar31 = local_1f0[-0x1f];
    *(int *)((longlong)local_1f0 + lVar11 + 0xe0) =
         iVar1 * 0x4560 + iVar24 + iVar30 * 0x2218 + 0x8000 + iVar18 + iVar15 >> 0x10;
    iVar27 = *(int *)((longlong)local_1f0 + lVar11 + 4);
    iVar24 = iVar27 + iVar9;
    iVar26 = *(int *)((longlong)local_1f0 + lVar11 + 0x24);
    iVar15 = iVar26 + iVar19;
    iVar1 = *(int *)((longlong)local_1f0 + lVar11 + 0x44);
    iVar14 = iVar1 + iVar16;
    iVar30 = *(int *)((longlong)local_1f0 + lVar11 + 100);
    iVar18 = iVar30 + iVar28;
    iVar29 = *(int *)((longlong)local_1f0 + lVar11 + 0x84);
    iVar21 = iVar29 + local_1f0[-0x17];
    piVar12 = (int *)(lVar11 + 0xa4 + (longlong)local_1f0);
    iVar17 = *piVar12 + iVar31;
    iVar23 = *(int *)((longlong)local_1f0 + lVar11 + 0xc4);
    iVar25 = iVar23 + iVar22;
    piVar13 = (int *)(lVar11 + 0xe4 + (longlong)local_1f0);
    iVar10 = *piVar13 + local_1f0[-0x2f];
    iVar32 = iVar10 + iVar24;
    iVar24 = iVar24 - iVar10;
    iVar20 = iVar25 + iVar15;
    iVar15 = iVar15 - iVar25;
    iVar25 = iVar17 + iVar14;
    iVar14 = iVar14 - iVar17;
    iVar10 = iVar21 + iVar18;
    iVar18 = iVar18 - iVar21;
    iVar27 = iVar27 - iVar9;
    iVar29 = iVar29 - local_1f0[-0x17];
    iVar30 = iVar30 - iVar28;
    iVar1 = iVar1 - iVar16;
    iVar26 = iVar26 - iVar19;
    iVar23 = iVar23 - iVar22;
    iVar31 = *piVar12 - iVar31;
    iVar21 = *piVar13 - local_1f0[-0x2f];
    *(int *)((longlong)local_1f0 + lVar11 + 4) = iVar32 + 4 + iVar10 + iVar25 + iVar20 >> 3;
    *(int *)((longlong)local_1f0 + lVar11 + 0x84) =
         (iVar32 - iVar10) * 0x29cf + (iVar20 - iVar25) * 0x1151 + 0x8000 >> 0x10;
    iVar25 = (iVar24 - iVar14) * 0x2c63 + (iVar18 - iVar15) * 0x8d4;
    *(int *)((longlong)local_1f0 + lVar11 + 0x44) =
         iVar14 * 0x4587 + iVar25 + iVar15 * 0x2e75 + 0x8000 >> 0x10;
    *(int *)((longlong)local_1f0 + lVar11 + 0xc4) =
         iVar24 * -0x6c2 + iVar18 * -0x21f9 + 0x8000 + iVar25 >> 0x10;
    iVar25 = (iVar27 + iVar26) * 0x2b4e + (iVar23 - iVar21) * 0xd23;
    iVar28 = (iVar1 + iVar27) * 0x27e9 + (iVar21 + iVar31) * 0x1555;
    iVar15 = (iVar30 + iVar27) * 0x22fc + (iVar29 - iVar21) * 0x1cb6;
    iVar14 = (iVar23 - iVar31) * 0x2d09 + (iVar1 + iVar26) * 0x470;
    iVar18 = (iVar30 + iVar26) * -0x1555 + (iVar23 + iVar29) * -0x27e9;
    iVar24 = (iVar31 - iVar29) * 0xd23 + (iVar30 + iVar1) * -0x2b4e;
    *(int *)((longlong)local_1f0 + lVar11 + 0x24) =
         iVar25 + 0x8000 + iVar21 * 0x18f3 + iVar27 * -0x492a + iVar15 + iVar28 >> 0x10;
    *(int *)((longlong)local_1f0 + lVar11 + 100) =
         iVar25 + 0x8000 + iVar26 * 0x24d + iVar23 * -0x353f + iVar18 + iVar14 >> 0x10;
    *(int *)((longlong)local_1f0 + lVar11 + 0xa4) =
         iVar28 + 0x8000 + iVar31 * 0x2747 + iVar1 * -0x2406 + iVar24 + iVar14 >> 0x10;
    local_168 = local_168 + -1;
    *(int *)((longlong)local_1f0 + lVar11 + 0xe4) =
         iVar15 + 0x8000 + iVar30 * 0x2218 + iVar29 * 0x4560 + iVar24 + iVar18 >> 0x10;
    local_1f0 = local_1f0 + 2;
  } while (local_168 != 0);
  return;
}



/* 14009fd10  FUN_14009fd10  size=1332 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1332 bytes, 310 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14009fd10(int *param_1,int *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined1 auStack_198 [48];
  int *local_168;
  int *local_158;
  longlong local_138;
  int local_f8 [32];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_198;
  local_168 = param_2;
  local_158 = param_1;
  FUN_1405f43a0(param_1,0,0x100);
  lVar20 = 0;
  while( true ) {
    while( true ) {
      uVar17 = param_3 & 0xffffffff;
      lVar8 = *(longlong *)((longlong)param_2 + lVar20 * 8);
      lVar20 = lVar20 + 1;
      bVar1 = *(byte *)(lVar8 + 6 + uVar17);
      bVar2 = *(byte *)(lVar8 + 4 + uVar17);
      bVar3 = *(byte *)(lVar8 + 5 + uVar17);
      bVar4 = *(byte *)(lVar8 + 2 + uVar17);
      bVar5 = *(byte *)(lVar8 + 1 + uVar17);
      bVar6 = *(byte *)(lVar8 + 3 + uVar17);
      iVar10 = (uint)bVar1 + (uint)*(byte *)(lVar8 + uVar17);
      iVar23 = (uint)*(byte *)(lVar8 + uVar17) - (uint)bVar1;
      iVar13 = (uint)bVar2 + (uint)bVar4;
      iVar18 = (uint)bVar4 - (uint)bVar2;
      iVar11 = (uint)bVar3 + (uint)bVar5;
      iVar21 = (uint)bVar5 - (uint)bVar3;
      *param_1 = (iVar11 + iVar13 + iVar10 + (uint)bVar6) * 4 + -0xe00;
      iVar9 = (iVar13 + iVar10 + (uint)bVar6 * -4) * 0xb50;
      iVar14 = (iVar10 - iVar11) * 0x1c37;
      iVar15 = (iVar11 - iVar13) * 0xa12;
      param_1[2] = (iVar10 - iVar13) * 0x1d76 + 0x400 + iVar15 + iVar9 >> 0xb;
      param_1[6] = iVar14 + (iVar10 - iVar13) * -0x1d76 + 0x400 + iVar9 >> 0xb;
      iVar10 = (iVar21 + iVar23) * 0x1def;
      param_1[4] = (int)(iVar15 + 0x400 + ((uint)bVar6 * 2 - iVar11) * 0x16a1 + iVar14) >> 0xb;
      iVar11 = (iVar18 + iVar21) * -0x2c1f;
      iVar9 = (iVar18 + iVar23) * 0x13a3;
      param_1[1] = iVar9 + (iVar23 - iVar21) * -0x573 + 0x400 + iVar10 >> 0xb;
      param_1[3] = (iVar23 - iVar21) * 0x573 + 0x400 + iVar10 + iVar11 >> 0xb;
      param_1[5] = iVar11 + 0x400 + iVar18 * 0x3bde + iVar9 >> 0xb;
      param_2 = local_168;
      if (lVar20 != 8) break;
      param_1 = local_f8;
    }
    if (lVar20 == 0xe) break;
    param_1 = param_1 + 8;
  }
  lVar8 = (longlong)local_158 - (longlong)local_78;
  local_138 = 7;
  local_168 = local_78;
  lVar20 = lVar8 + 0x60;
  do {
    iVar19 = *(int *)(lVar20 + (longlong)local_168) + local_168[-0x10];
    iVar9 = *(int *)(lVar8 + (longlong)local_168) + local_168[8];
    iVar10 = *(int *)(lVar8 + 0x20 + (longlong)local_168);
    iVar15 = *(int *)(lVar8 + (longlong)local_168) - local_168[8];
    iVar18 = iVar10 - *local_168;
    iVar10 = iVar10 + *local_168;
    iVar11 = *(int *)(lVar8 + 0x40 + (longlong)local_168);
    iVar12 = iVar11 - local_168[-8];
    iVar11 = iVar11 + local_168[-8];
    iVar21 = *(int *)(lVar8 + 0x80 + (longlong)local_168);
    iVar13 = iVar21 + local_168[-0x18];
    iVar23 = *(int *)(lVar8 + 0xa0 + (longlong)local_168);
    iVar14 = iVar23 + local_168[-0x20];
    iVar16 = *(int *)(lVar8 + 0xe0 + (longlong)local_168);
    iVar22 = *(int *)(lVar8 + 0xc0 + (longlong)local_168);
    iVar7 = iVar22 + iVar16;
    iVar22 = iVar22 - iVar16;
    iVar24 = iVar7 + iVar9;
    iVar9 = iVar9 - iVar7;
    iVar16 = iVar13 + iVar11;
    iVar11 = iVar11 - iVar13;
    iVar13 = iVar14 + iVar10;
    iVar10 = iVar10 - iVar14;
    iVar14 = *(int *)(lVar20 + (longlong)local_168) - local_168[-0x10];
    iVar21 = iVar21 - local_168[-0x18];
    iVar23 = iVar23 - local_168[-0x20];
    *(int *)((longlong)local_168 + lVar8) =
         (iVar16 + iVar13 + iVar24 + iVar19) * 0x14e6 + 0x4000 >> 0xf;
    *(int *)(lVar8 + 0x80 + (longlong)local_168) =
         iVar24 * 0x1aa1 + iVar16 * -0x126d + iVar13 * 0x694 + iVar19 * -0x1d90 + 0x4000 >> 0xf;
    iVar13 = (iVar10 + iVar9) * 0x171b;
    *(int *)(lVar8 + 0x40 + (longlong)local_168) =
         iVar11 * 0xcd3 + iVar13 + iVar9 * 0x5b5 + 0x4000 >> 0xf;
    *(int *)(lVar8 + 0xc0 + (longlong)local_168) =
         iVar13 + 0x4000 + iVar11 * -0x1cd0 + iVar10 * -0x23ee >> 0xf;
    *(int *)(lVar8 + 0xe0 + (longlong)local_168) =
         ((((iVar14 - (iVar23 - iVar21)) - (iVar12 + iVar18)) - iVar22) + iVar15) * 0x14e6 + 0x4000
         >> 0xf;
    iVar11 = (iVar23 - iVar21) * 0x1d5e + (iVar12 + iVar18) * -0x34f + iVar14 * -0x14e6;
    iVar10 = (iVar12 + iVar15) * 0x1906 + (iVar22 + iVar21) * 0xfb9;
    *(int *)(lVar8 + 0xa0 + (longlong)local_168) =
         iVar10 + iVar21 * 0x1768 + iVar12 * -0x319c + 0x4000 + iVar11 >> 0xf;
    iVar9 = (iVar18 + iVar15) * 0x1be5 + (iVar23 - iVar22) * 0x9c3;
    *(int *)(lVar20 + (longlong)local_168) =
         iVar11 + 0x4000 + iVar18 * -0x8dd + iVar23 * -0x4027 + iVar9 >> 0xf;
    *(int *)(lVar8 + 0x20 + (longlong)local_168) =
         iVar9 + iVar22 * -0x2a7 + iVar15 * -0x178d + iVar10 + 0x4000 + iVar14 * 0x14e6 >> 0xf;
    local_168 = local_168 + 1;
    local_138 = local_138 + -1;
  } while (local_138 != 0);
  return;
}



