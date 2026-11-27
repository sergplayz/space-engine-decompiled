/* SpaceEngine decompilation, addresses 0x140580000-0x14058ffff */

/* 140580370  FUN_140580370  size=965 */

/* [analysis] engine; 965 bytes, 222 instrs, 32 branches; callers: 2, callees: 3 */

void FUN_140580370(longlong param_1,int param_2,int param_3,float param_4,float param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  undefined8 uVar8;
  longlong lVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  
  lVar5 = *(longlong *)(param_1 + 0x7c00);
  lVar13 = (longlong)param_2;
  lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  *(int *)(lVar5 + 0x24 + lVar13 * 0x28) = param_2;
  lVar14 = lVar14 + lVar13 * 0x37a0;
  *(undefined8 *)(lVar5 + 0x18 + lVar13 * 0x28) = 0;
  *(undefined4 *)(lVar5 + 0x20 + lVar13 * 0x28) = 0;
  iVar12 = *(int *)(lVar14 + 0x20);
  if (7 < iVar12) {
    return;
  }
  lVar6 = *(longlong *)(param_1 + 0x7be0);
  lVar9 = FUN_140515ad0(lVar6,lVar14);
  if (*(int *)(lVar9 + 0x3c) < 5) {
    if (iVar12 == 5) {
      pcVar10 = *(char **)(param_1 + 0x8b8);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)(param_1 + 0x8c0);
      }
      cVar3 = *pcVar10;
LAB_14058043c:
      if (cVar3 == '\0') {
        return;
      }
    }
    else if (iVar12 == 7) {
      pcVar10 = (char *)(param_1 + 0x8c0);
      if (*(char **)(param_1 + 0x8b8) != (char *)0x0) {
        pcVar10 = *(char **)(param_1 + 0x8b8);
      }
      cVar3 = *pcVar10;
      goto LAB_14058043c;
    }
  }
  else {
    if (iVar12 == 5) {
      pcVar10 = *(char **)(param_1 + 0x8b8);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)(param_1 + 0x8c0);
      }
LAB_14058047d:
      if (*pcVar10 == '\0') {
        return;
      }
    }
    else if (iVar12 == 7) {
      pcVar10 = *(char **)(param_1 + 0x9b0);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)(param_1 + 0x9b8);
      }
      goto LAB_14058047d;
    }
    if (*(float *)(lVar14 + 0x1110) + *(float *)(lVar14 + 0x1110) < *(float *)(param_1 + 0x7b80)) {
      return;
    }
  }
  puVar11 = (undefined4 *)(lVar14 + 0x1110);
  lVar9 = (longlong)param_3 * 0x37a0;
  iVar12 = *(int *)(*(longlong *)(lVar6 + 0xe0) + 0x20 + lVar9);
  fVar15 = (float)FUN_1405815c0(param_1,param_2,*(undefined4 *)(param_1 + 0x7bb4));
  puVar1 = (undefined8 *)(param_1 + 0xc98);
  *(float *)(lVar5 + 0x18 + lVar13 * 0x28) = fVar15;
  if (*(int *)(lVar14 + 0x20) < 3) {
    pcVar10 = (char *)*puVar1;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = (char *)(param_1 + 0xca0);
    }
    if (*pcVar10 != '\0') {
      puVar11 = (undefined4 *)(param_1 + 0x7b8c);
    }
  }
  *(undefined4 *)(lVar5 + 0x1c + lVar13 * 0x28) = *puVar11;
  iVar4 = *(int *)(param_1 + 0x7c38);
  lVar14 = (longlong)iVar4;
  if (iVar4 == -1) {
    if (*(int *)(param_1 + 0x7c34) == -1) {
      *(undefined8 *)(lVar5 + 0x10 + lVar13 * 0x28) = 0;
      *(undefined8 *)(lVar5 + 8 + lVar13 * 0x28) = 0;
      *(undefined8 *)(lVar5 + lVar13 * 0x28) = 0;
      goto LAB_140580705;
    }
    if (2 < iVar12) {
      fVar16 = (float)FUN_1405815c0(param_1,param_3,*(undefined4 *)(param_1 + 0x7bb4));
      fVar7 = *(float *)(param_1 + 0x7ba0);
      if (*(float *)(param_1 + 0x7ba0) <= fVar16 + fVar16) {
        fVar7 = fVar16 + fVar16;
      }
      *(double *)(lVar5 + lVar13 * 0x28) = (double)param_4;
      *(double *)(lVar5 + 8 + lVar13 * 0x28) = (double)((param_5 - (fVar15 + fVar15)) - fVar7);
      *(undefined8 *)(lVar5 + 0x10 + lVar13 * 0x28) = 0;
      goto LAB_1405806f4;
    }
    pcVar10 = (char *)(param_1 + 0xca0);
    if ((char *)*puVar1 != (char *)0x0) {
      pcVar10 = (char *)*puVar1;
    }
    if (*pcVar10 != '\0') {
      fVar15 = fVar15 + *(float *)(param_1 + 0x7b8c);
      param_5 = fVar15 + fVar15 + param_5;
    }
    *(double *)(lVar5 + lVar13 * 0x28) = (double)param_4;
    *(double *)(lVar5 + 8 + lVar13 * 0x28) = (double)param_5;
    *(undefined8 *)(lVar5 + 0x10 + lVar13 * 0x28) = 0;
    *(float *)(lVar5 + 0x20 + lVar13 * 0x28) = *(float *)(lVar5 + 0x18 + lVar13 * 0x28) * 4.0;
    pcVar10 = (char *)(param_1 + 0xca0);
    if ((char *)*puVar1 != (char *)0x0) {
      pcVar10 = (char *)*puVar1;
    }
    if (*pcVar10 == '\0') goto LAB_140580705;
    iVar12 = param_2;
  }
  else {
    if ((iVar12 < 3) &&
       (iVar4 == *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0) + 0x1d10 + lVar9)))
    {
      pcVar10 = (char *)*puVar1;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)(param_1 + 0xca0);
      }
      if (*pcVar10 == '\0') goto LAB_140580694;
      fVar15 = *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x18 + lVar14 * 0x28) +
               *(float *)(param_1 + 0x7b8c);
      *(double *)(lVar5 + lVar13 * 0x28) = (double)param_4;
      *(double *)(lVar5 + 8 + lVar13 * 0x28) = (double)(param_5 - (fVar15 + fVar15));
      *(undefined8 *)(lVar5 + 0x10 + lVar13 * 0x28) = 0;
    }
    else {
LAB_140580694:
      lVar6 = *(longlong *)(param_1 + 0x7c00);
      puVar1 = (undefined8 *)(lVar6 + lVar14 * 0x28);
      uVar8 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + lVar13 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      *(undefined8 *)(lVar5 + 0x10 + lVar13 * 0x28) = *(undefined8 *)(lVar6 + 0x10 + lVar14 * 0x28);
      fVar15 = fVar15 + *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x18 +
                                  (longlong)*(int *)(param_1 + 0x7c38) * 0x28);
      fVar15 = fVar15 + fVar15;
      if (fVar15 <= *(float *)(param_1 + 0x7ba8)) {
        fVar15 = *(float *)(param_1 + 0x7ba8);
      }
      *(double *)(lVar5 + 8 + lVar13 * 0x28) =
           *(double *)(lVar5 + 8 + lVar13 * 0x28) - (double)fVar15;
      param_3 = *(int *)(param_1 + 0x7c38);
    }
LAB_1405806f4:
    iVar12 = param_3;
    param_3 = param_2;
  }
  FUN_14057f280(param_1,iVar12,param_3,1);
LAB_140580705:
  *(int *)(param_1 + 0x7c38) = param_2;
  return;
}



/* 140580740  FUN_140580740  size=789 */

/* [analysis] engine; 789 bytes, 168 instrs, 23 branches; callers: 1, callees: 4 */

void FUN_140580740(longlong param_1,int param_2,int param_3,float param_4,float param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  
  uVar8 = 0;
  lVar4 = *(longlong *)(param_1 + 0x7c00);
  lVar6 = (longlong)param_2;
  lVar9 = lVar6 * 0x37a0 + *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  *(undefined8 *)(lVar4 + 0x18 + lVar6 * 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x20 + lVar6 * 0x28) = 0;
  *(int *)(lVar4 + 0x24 + lVar6 * 0x28) = param_2;
  if (*(float *)(lVar9 + 0x1110) + *(float *)(lVar9 + 0x1110) < *(float *)(param_1 + 0x7b80)) {
    return;
  }
  lVar7 = lVar9;
  if (*(int *)(lVar9 + 0x20) < 3) {
    do {
      if (*(int *)(lVar7 + 0x1d10) == -1) break;
      lVar7 = (longlong)*(int *)(lVar7 + 0x1d10) * 0x37a0 +
              *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
    } while (*(int *)(lVar7 + 0x20) < 3);
  }
  if (*(int *)(lVar7 + 0x20) == 6) {
    pcVar5 = *(char **)(param_1 + 0x7c0);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)(param_1 + 0x7c8);
    }
    if (*pcVar5 == '\0') {
      return;
    }
  }
  else if (7 < *(int *)(lVar7 + 0x20)) {
    return;
  }
  fVar10 = (float)FUN_1405815c0(param_1,param_2,*(undefined4 *)(param_1 + 0x7bb0));
  *(float *)(lVar4 + 0x18 + lVar6 * 0x28) = fVar10;
  pcVar5 = *(char **)(param_1 + 0xc98);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)(param_1 + 0xca0);
  }
  if (*pcVar5 == (char)uVar8) {
    uVar11 = *(undefined4 *)(lVar7 + 0x1110);
  }
  else if (*(int *)(lVar9 + 0x20) < 3) {
    uVar11 = *(undefined4 *)(param_1 + 0x7b8c);
  }
  else {
    uVar11 = *(undefined4 *)(lVar9 + 0x1110);
  }
  *(undefined4 *)(lVar4 + 0x1c + lVar6 * 0x28) = uVar11;
  iVar3 = *(int *)(param_1 + 0x7c34);
  if (iVar3 == -1) {
    if (param_3 == -1) {
      *(undefined8 *)(lVar4 + 0x10 + lVar6 * 0x28) = uVar8;
      *(undefined8 *)(lVar4 + 8 + lVar6 * 0x28) = uVar8;
      *(undefined8 *)(lVar4 + lVar6 * 0x28) = uVar8;
      goto LAB_14058099e;
    }
    fVar12 = *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x18 + (longlong)param_3 * 0x28);
    fVar12 = fVar12 + fVar12;
    fVar13 = *(float *)(param_1 + 0x7b98);
    if (*(float *)(param_1 + 0x7b98) <= fVar12) {
      fVar13 = fVar12;
    }
    fVar13 = fVar13 + fVar10 + fVar10;
    *(double *)(lVar4 + lVar6 * 0x28) = (double)(fVar13 + param_4);
    *(double *)(lVar4 + 8 + lVar6 * 0x28) = (double)param_5;
    *(undefined8 *)(lVar4 + 0x10 + lVar6 * 0x28) = uVar8;
    *(float *)(lVar4 + 0x20 + lVar6 * 0x28) = fVar13;
  }
  else {
    lVar7 = *(longlong *)(param_1 + 0x7c00);
    puVar1 = (undefined8 *)(lVar7 + (longlong)iVar3 * 0x28);
    uVar8 = puVar1[1];
    puVar2 = (undefined8 *)(lVar4 + lVar6 * 0x28);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar4 + 0x10 + lVar6 * 0x28) =
         *(undefined8 *)(lVar7 + 0x10 + (longlong)iVar3 * 0x28);
    fVar10 = fVar10 + *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x18 +
                                (longlong)*(int *)(param_1 + 0x7c34) * 0x28);
    fVar10 = fVar10 + fVar10;
    if (fVar10 <= *(float *)(param_1 + 0x7ba4)) {
      fVar10 = *(float *)(param_1 + 0x7ba4);
    }
    *(float *)(lVar4 + 0x20 + lVar6 * 0x28) = fVar10;
    *(double *)(lVar4 + lVar6 * 0x28) = (double)fVar10 + *(double *)(lVar4 + lVar6 * 0x28);
    fVar12 = *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x20 +
                       (longlong)*(int *)(param_1 + 0x7c34) * 0x28);
    if (fVar10 <= fVar12) {
      fVar12 = fVar10;
    }
    *(float *)(*(longlong *)(param_1 + 0x7c00) + 0x20 + (longlong)*(int *)(param_1 + 0x7c34) * 0x28)
         = fVar12;
    param_3 = *(int *)(param_1 + 0x7c34);
  }
  FUN_14057f280(param_1,param_3,param_2);
LAB_14058099e:
  if (*(int *)(lVar9 + 0x20) < 3) {
    pcVar5 = *(char **)(param_1 + 0xc98);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)(param_1 + 0xca0);
    }
    if (*pcVar5 != '\0') {
      FUN_14057ef10(param_1,param_2);
    }
  }
  *(int *)(param_1 + 0x7c34) = param_2;
  *(undefined4 *)(param_1 + 0x7c38) = 0xffffffff;
  for (iVar3 = *(int *)(lVar9 + 0x1d20); iVar3 != -1;
      iVar3 = *(int *)((longlong)iVar3 * 0x37a0 + 0x1d1c +
                      *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0))) {
    FUN_140580370(param_1,iVar3,param_2,(float)*(double *)(lVar4 + lVar6 * 0x28),param_5);
  }
  return;
}



/* 140580a60  FUN_140580a60  size=258 */

/* [analysis] engine; 258 bytes, 54 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140580a60(longlong param_1,int param_2,undefined8 param_3,float param_4,float param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x7c00);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  lVar5 = (longlong)param_2;
  lVar4 = lVar5 * 0x37a0;
  *(undefined4 *)(lVar2 + 0x18 + lVar5 * 0x28) = *(undefined4 *)(lVar4 + 0x1d64 + lVar3);
  *(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28) = *(undefined4 *)(lVar4 + 0x1110 + lVar3);
  *(undefined4 *)(lVar2 + 0x20 + lVar5 * 0x28) = 0;
  *(int *)(lVar2 + 0x24 + lVar5 * 0x28) = param_2;
  *(double *)(lVar2 + lVar5 * 0x28) = (double)param_4;
  *(double *)(lVar2 + 8 + lVar5 * 0x28) = (double)param_5;
  *(undefined8 *)(lVar2 + 0x10 + lVar5 * 0x28) = 0;
  *(undefined8 *)(param_1 + 0x7c34) = 0xffffffffffffffff;
  for (iVar1 = *(int *)(lVar4 + 0x1d20 + lVar3); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c +
                      *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0))) {
    FUN_140580fb0(param_1,iVar1,param_2,(float)*(double *)(lVar2 + lVar5 * 0x28),param_5);
  }
  return;
}



/* 140580b70  FUN_140580b70  size=1079 */

/* [analysis] engine; 1079 bytes, 240 instrs, 27 branches; callers: 1, callees: 5 */

void FUN_140580b70(longlong param_1,int param_2,uint param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 local_res8 [2];
  float local_res10 [2];
  uint local_res18 [2];
  float local_res20 [2];
  
  fVar18 = 0.0;
  lVar3 = *(longlong *)(param_1 + 0x7c00);
  lVar10 = (longlong)param_2;
  lVar9 = lVar10 * 0x37a0;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  uVar5 = *(uint *)(lVar4 + 0x11c0 + lVar9) & 0x800;
  if (uVar5 == 0) {
    uVar12 = *(undefined4 *)(param_1 + 0x7b88);
  }
  else {
    uVar12 = 0;
  }
  iVar6 = 0;
  *(undefined4 *)(lVar3 + 0x1c + lVar10 * 0x28) = uVar12;
  bVar11 = false;
  *(undefined4 *)(lVar3 + 0x18 + lVar10 * 0x28) = uVar12;
  fVar16 = 0.0;
  *(undefined4 *)(lVar3 + 0x20 + lVar10 * 0x28) = 0;
  *(int *)(lVar3 + 0x24 + lVar10 * 0x28) = param_2;
  fVar17 = 0.0;
  *(double *)(lVar3 + lVar10 * 0x28) = (double)param_4;
  *(double *)(lVar3 + 8 + lVar10 * 0x28) = (double)param_5;
  *(undefined8 *)(lVar3 + 0x10 + lVar10 * 0x28) = 0;
  local_res10[0] = 0.0;
  local_res20[0] = 0.0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  iVar7 = *(int *)(lVar3 + 0x1d20 + lVar9);
  local_res18[0] = param_3;
  if (iVar7 != -1) {
    do {
      if (bVar11) break;
      lVar10 = (longlong)iVar7 * 0x37a0;
      iVar8 = *(int *)(lVar10 + 0x20 + lVar3);
      if (iVar8 < 8) {
        iVar6 = iVar6 + 1;
        local_res8[0] = 0;
        local_res18[0] = local_res18[0] & 0xffffff00;
        if (iVar8 == 0) {
          FUN_1405813e0(param_1,iVar7,local_res8,local_res10,local_res20,local_res18);
          fVar16 = local_res10[0];
          fVar17 = local_res20[0];
        }
        else if (iVar8 == 3) {
          if (*(int *)(lVar10 + 0x1d20 + lVar3) == -1) {
            auVar15 = ZEXT816(0);
          }
          else {
            uVar14 = FUN_140581300(param_1);
            auVar15._8_4_ = (int)extraout_XMM0_Qb;
            auVar15._0_8_ = uVar14;
            auVar15._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
          }
          fVar13 = *(float *)(lVar10 + 0x1d64 + lVar3);
          fVar1 = *(float *)(param_1 + 0x7b94);
          if (*(float *)(param_1 + 0x7b94) <= fVar13) {
            fVar1 = fVar13;
          }
          if (auVar15._0_4_ <= fVar1) {
            auVar15._0_4_ = fVar1;
          }
          fVar13 = auVar15._0_4_;
          local_res20[0] = fVar13 * 0.5;
          if (fVar13 * 0.5 <= fVar17) {
            local_res20[0] = fVar17;
          }
          local_res10[0] = fVar16 + fVar13 + fVar13;
          fVar16 = local_res10[0];
          fVar17 = local_res20[0];
        }
        else {
          local_res10[0] = (float)FUN_140581300(param_1,iVar7);
          local_res10[0] = fVar16 + local_res10[0];
          bVar11 = true;
          fVar16 = local_res10[0];
        }
      }
      iVar7 = *(int *)(lVar10 + 0x1d1c + lVar3);
    } while (iVar7 != -1);
    if (*(int *)(lVar3 + 0x20 + lVar9) == 0) {
      fVar13 = fVar17 * 2.0 + fVar16;
      fVar16 = (*(float *)(param_1 + 0x7b88) + *(float *)(param_1 + 0x7b88)) *
               *(float *)(param_1 + 0x7bbc);
      if (fVar16 <= fVar13) {
        fVar16 = fVar13;
      }
    }
  }
  fVar16 = fVar16 - fVar17 * 2.0;
  if (iVar6 < 2) {
    fVar17 = 0.0;
    param_5 = 0.0;
  }
  else {
    fVar17 = fVar16 / (float)(iVar6 + -1);
    param_5 = fVar16 * 0.5 + param_5;
  }
  if (uVar5 == 0) {
    fVar18 = *(float *)(param_1 + 0x7b90);
  }
  iVar7 = 0;
  if (bVar11) {
    iVar6 = (iVar6 + -1) / 2;
  }
  else {
    iVar6 = -1;
  }
  bVar11 = true;
  if ((*(int *)(lVar4 + 0x20 + lVar9) < 3) && (uVar5 == 0)) {
    FUN_14057ef10(param_1,param_2);
  }
  iVar8 = *(int *)(lVar4 + 0x1d20 + lVar9);
  if (iVar8 != -1) {
    do {
      iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0) + 0x20 +
                      (longlong)iVar8 * 0x37a0);
      if ((iVar2 == 0) || (iVar2 == 3)) {
        fVar16 = (float)iVar7;
        iVar7 = (iVar7 + 1 == iVar6) + 1 + iVar7;
        FUN_140580fb0(param_1,iVar8,param_2,fVar18 + param_4,param_5 - fVar16 * fVar17);
        if (uVar5 == 0) {
          FUN_14057f280(param_1,param_2,iVar8,2);
        }
      }
      else {
        if (bVar11) {
          *(undefined8 *)(param_1 + 0x7c34) = 0xffffffffffffffff;
          bVar11 = false;
        }
        FUN_140580fb0(param_1,iVar8,param_2,fVar18 + param_4 + *(float *)(param_1 + 0x7b9c),
                      param_5 - (float)iVar6 * fVar17);
      }
      iVar8 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0) + 0x1d1c +
                      (longlong)iVar8 * 0x37a0);
    } while (iVar8 != -1);
  }
  return;
}



/* 140580fb0  FUN_140580fb0  size=443 */

/* [analysis] engine; 443 bytes, 98 instrs, 9 branches; callers: 5, callees: 3 */

void FUN_140580fb0(longlong param_1,int param_2,int param_3,float param_4,float param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_2;
  lVar4 = lVar5 * 0x37a0;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  if (param_3 == -1) {
    iVar3 = 0xe;
  }
  else {
    iVar3 = *(int *)((longlong)param_3 * 0x37a0 + 0x20 + lVar1);
  }
  if ((*(ulonglong *)(lVar4 + 0x11c0 + lVar1) & 0x1000000000) != 0) {
switchD_140581043_caseD_0:
    FUN_140580b70(param_1,param_2);
    return;
  }
  if (iVar3 == 3) {
switchD_140581043_caseD_1:
    FUN_140580740(param_1,param_2);
    return;
  }
  if (iVar3 == 4) {
switchD_140581043_caseD_5:
    FUN_140580370(param_1,param_2);
    return;
  }
  switch(*(undefined4 *)(lVar4 + 0x20 + lVar1)) {
  case 0:
    goto switchD_140581043_caseD_0;
  case 1:
  case 4:
  case 6:
    goto switchD_140581043_caseD_1;
  default:
    return;
  case 3:
    lVar2 = *(longlong *)(param_1 + 0x7c00);
    *(undefined4 *)(lVar2 + 0x18 + lVar5 * 0x28) = *(undefined4 *)(lVar4 + 0x1d64 + lVar1);
    *(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28) = *(undefined4 *)(lVar4 + 0x1110 + lVar1);
    *(undefined4 *)(lVar2 + 0x20 + lVar5 * 0x28) = 0;
    *(int *)(lVar2 + 0x24 + lVar5 * 0x28) = param_2;
    *(double *)(lVar2 + lVar5 * 0x28) = (double)param_4;
    *(double *)(lVar2 + 8 + lVar5 * 0x28) = (double)param_5;
    *(undefined8 *)(lVar2 + 0x10 + lVar5 * 0x28) = 0;
    *(undefined8 *)(param_1 + 0x7c34) = 0xffffffffffffffff;
    for (iVar3 = *(int *)(lVar4 + 0x1d20 + lVar1); iVar3 != -1;
        iVar3 = *(int *)((longlong)iVar3 * 0x37a0 + 0x1d1c +
                        *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0))) {
      FUN_140580fb0(param_1,iVar3,param_2,(float)*(double *)(lVar2 + lVar5 * 0x28),param_5);
    }
    return;
  case 5:
  case 7:
    goto switchD_140581043_caseD_5;
  }
}



/* 1405811a0  FUN_1405811a0  size=339 */

/* [analysis] engine; 339 bytes, 75 instrs, 11 branches; callers: 2, callees: 1 */

undefined8 FUN_1405811a0(longlong param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar12 = *(undefined4 *)(param_1 + 0x7bb4);
  lVar4 = (longlong)param_2;
  fVar8 = (float)FUN_1405815c0(param_1,param_2,uVar12);
  lVar4 = lVar4 * 0x37a0;
  fVar10 = *(float *)(param_1 + 0x7ba0);
  if (*(float *)(param_1 + 0x7ba0) <= fVar8 + fVar8) {
    fVar10 = fVar8 + fVar8;
  }
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  uVar11 = 0;
  lVar6 = lVar4 + lVar5;
  fVar8 = fVar10;
  if (*(int *)(lVar4 + 0x20 + lVar5) < 3) {
    fVar9 = (float)FUN_1405815c0(param_1,*(undefined4 *)(lVar6 + 0x1d10),uVar12);
    fVar10 = fVar9 * 4.0 + fVar10;
  }
  iVar3 = *(int *)(lVar4 + 0x1d20 + lVar5);
  if (iVar3 != -1) {
    uVar7 = (ulonglong)*(uint *)(lVar6 + 0x1d10);
    do {
      if (iVar3 != (int)uVar7) {
        fVar9 = *(float *)((longlong)iVar3 * 0x37a0 + 0x1110 + lVar5);
        if (*(float *)(param_1 + 0x7b80) <= fVar9 + fVar9) {
          iVar1 = *(int *)((longlong)iVar3 * 0x37a0 + 0x20 + lVar5);
          if (iVar1 == 5) {
            pcVar2 = *(char **)(param_1 + 0x8b8);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = (char *)(param_1 + 0x8c0);
            }
LAB_1405812a2:
            if (*pcVar2 == '\0') goto LAB_1405812bd;
          }
          else if (iVar1 == 7) {
            pcVar2 = *(char **)(param_1 + 0x9b0);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = (char *)(param_1 + 0x9b8);
            }
            goto LAB_1405812a2;
          }
          fVar9 = (float)FUN_1405815c0(param_1,iVar3,uVar12);
          fVar8 = fVar8 + fVar9 * 4.0;
        }
      }
LAB_1405812bd:
      iVar3 = *(int *)((longlong)iVar3 * 0x37a0 + 0x1d1c + lVar5);
    } while (iVar3 != -1);
  }
  if (fVar8 <= fVar10) {
    fVar8 = fVar10;
  }
  return CONCAT44(uVar11,fVar8 + fVar8);
}



/* 140581300  FUN_140581300  size=211 */

/* [analysis] engine; 211 bytes, 51 instrs, 7 branches; callers: 4, callees: 1 */

float FUN_140581300(longlong param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = (float)FUN_1405811a0(param_1,param_2);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  iVar2 = *(int *)((longlong)param_2 * 0x37a0 + 0x1d1c + lVar4);
  if (iVar2 != -1) {
    fVar1 = *(float *)(param_1 + 0x7b80);
    do {
      lVar6 = (longlong)iVar2 * 0x37a0;
      fVar8 = *(float *)(lVar6 + 0x1110 + lVar4);
      if ((fVar1 <= fVar8 + fVar8) && (iVar3 = *(int *)(lVar6 + 0x20 + lVar4), iVar3 < 8)) {
        if (iVar3 == 6) {
          pcVar5 = *(char **)(param_1 + 0x7c0);
          if (pcVar5 == (char *)0x0) {
            pcVar5 = (char *)(param_1 + 0x7c8);
          }
          if (*pcVar5 == '\0') goto LAB_1405813a8;
        }
        fVar8 = (float)FUN_1405811a0(param_1,iVar2);
        if (fVar8 <= fVar7) {
          fVar8 = fVar7;
        }
        fVar7 = fVar8;
      }
LAB_1405813a8:
      iVar2 = *(int *)(lVar6 + 0x1d1c + lVar4);
    } while (iVar2 != -1);
  }
  return fVar7;
}



/* 1405813e0  FUN_1405813e0  size=463 */

/* [analysis] engine; 463 bytes, 102 instrs, 11 branches; callers: 2, callees: 1 */

void FUN_1405813e0(longlong param_1,int param_2,int *param_3,float *param_4,float *param_5,
                  char *param_6)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_res8 [2];
  undefined1 local_res10 [8];
  
  lVar3 = *(longlong *)(param_1 + 0x7be0);
  iVar1 = *(int *)(*(longlong *)(lVar3 + 0xe0) + 0x1d20 + (longlong)param_2 * 0x37a0);
  if (iVar1 != -1) {
    do {
      if (*param_6 != '\0') break;
      lVar4 = (longlong)iVar1 * 0x37a0;
      if (*(int *)(*(longlong *)(lVar3 + 0xe0) + 0x20 + lVar4) < 8) {
        *param_3 = *param_3 + 1;
        local_res8[0] = 0;
        local_res10[0] = 0;
        lVar3 = *(longlong *)(lVar3 + 0xe0);
        iVar2 = *(int *)(lVar4 + 0x20 + lVar3);
        if (iVar2 == 0) {
          FUN_1405813e0(param_1,iVar1,local_res8,param_4,param_5,local_res10);
        }
        else if (iVar2 == 3) {
          if (*(int *)(lVar4 + 0x1d20 + lVar3) == -1) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = (float)FUN_140581300(param_1);
          }
          fVar5 = *(float *)(lVar4 + 0x1d64 + lVar3);
          fVar6 = *(float *)(param_1 + 0x7b94);
          if (*(float *)(param_1 + 0x7b94) <= fVar5) {
            fVar6 = fVar5;
          }
          if (fVar7 <= fVar6) {
            fVar7 = fVar6;
          }
          fVar5 = fVar7 * 0.5;
          if (fVar7 * 0.5 <= *param_5) {
            fVar5 = *param_5;
          }
          fVar6 = *param_4;
          *param_5 = fVar5;
          *param_4 = fVar7 + fVar7 + fVar6;
        }
        else {
          fVar5 = (float)FUN_140581300(param_1);
          fVar7 = *param_4;
          *param_6 = '\x01';
          *param_4 = fVar5 + fVar7;
        }
      }
      lVar3 = *(longlong *)(param_1 + 0x7be0);
      iVar1 = *(int *)(*(longlong *)(lVar3 + 0xe0) + 0x1d1c + lVar4);
    } while (iVar1 != -1);
    if (*(int *)(*(longlong *)(lVar3 + 0xe0) + 0x20 + (longlong)param_2 * 0x37a0) == 0) {
      fVar5 = *param_5 + *param_5 + *param_4;
      fVar7 = (*(float *)(param_1 + 0x7b88) + *(float *)(param_1 + 0x7b88)) *
              *(float *)(param_1 + 0x7bbc);
      if (fVar7 <= fVar5) {
        fVar7 = fVar5;
      }
      *param_4 = fVar7;
    }
  }
  return;
}



/* 1405815c0  FUN_1405815c0  size=195 */

/* [analysis] engine; 195 bytes, 48 instrs, 7 branches; callers: 7, callees: 0 */

float FUN_1405815c0(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  if ((param_2 < 0) || (*(int *)(*(longlong *)(param_1 + 0x7be0) + 0xa8) <= param_2)) {
    return 0.0;
  }
  lVar2 = (longlong)param_2 * 0x37a0;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x7be0) + 0xe0);
  if (*(int *)(lVar2 + 0x20 + lVar1) < 3) {
    fVar3 = (float)FUN_1405815c0(param_1,*(undefined4 *)(lVar2 + 0x1d10 + lVar1));
    if (fVar3 <= *(float *)(param_1 + 0x7b8c)) {
      fVar3 = *(float *)(param_1 + 0x7b8c);
    }
    return fVar3;
  }
  fVar3 = *(float *)(lVar2 + 0x1b0c + lVar1);
  if (fVar3 == -1e+38) {
    return *(float *)(lVar2 + 0x1110 + lVar1);
  }
  fVar4 = *(float *)(lVar2 + 0x1d64 + lVar1);
  if (0.0 <= param_3) {
    if (param_3 <= 1.0) {
      fVar3 = (fVar3 - fVar4) * param_3 + fVar4;
    }
    fVar4 = fVar3;
  }
  fVar3 = *(float *)(lVar2 + 0x1110 + lVar1);
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  return fVar4;
}



/* 1405816c0  FUN_1405816c0  size=675 */

/* [analysis] engine; 675 bytes, 124 instrs, 10 branches; api: FUN_14014aa00, operator_new; callers:
   1, callees: 3 */

void FUN_1405816c0(seChartMode *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __uint64 _Var5;
  void *pvVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = *(int *)(*(longlong *)&param_1[0x15].seDialogWindow_data.field_0x318 + 0xa8);
  lVar8 = 0;
  if (*(int *)&param_1[0x15].seDialogWindow_data.field_0x320 != iVar1) {
    *(int *)&param_1[0x15].seDialogWindow_data.field_0x320 = iVar1;
    if (*(longlong *)&param_1[0x15].seDialogWindow_data.field_0x328 != 0) {
      thunk_FUN_14014aa00();
    }
    if (*(longlong *)&param_1[0x15].seDialogWindow_data.field_0x330 != 0) {
      thunk_FUN_14014aa00();
    }
    uVar9 = (ulonglong)*(int *)&param_1[0x15].seDialogWindow_data.field_0x320;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar9;
    _Var5 = SUB168(ZEXT816(0x28) * auVar3,0);
    if (SUB168(ZEXT816(0x28) * auVar3,8) != 0) {
      _Var5 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new(_Var5);
    if (uVar9 != 0) {
      puVar7 = (undefined8 *)((longlong)pvVar6 + 0x10);
      do {
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7 = puVar7 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *(void **)&param_1[0x15].seDialogWindow_data.field_0x328 = pvVar6;
    uVar9 = (ulonglong)*(int *)&param_1[0x15].seDialogWindow_data.field_0x320;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar9;
    _Var5 = SUB168(ZEXT816(0x28) * auVar4,0);
    if (SUB168(ZEXT816(0x28) * auVar4,8) != 0) {
      _Var5 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new(_Var5);
    if (uVar9 != 0) {
      puVar7 = (undefined8 *)((longlong)pvVar6 + 0x10);
      do {
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7 = puVar7 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *(void **)&param_1[0x15].seDialogWindow_data.field_0x330 = pvVar6;
    *(undefined4 *)&param_1[0x15].seDialogWindow_data.field_0x340 = 0;
    *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x338 =
         *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x328;
  }
  *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x344 = 0x7e967699;
  *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x34c = 0x7e967699;
  *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x354 = 0x7e967699;
  *(undefined8 *)&param_1[0x15].seDialogWindow_data.field_0x35c = 0x7e967699;
  uVar2 = *(uint *)&param_1[0x15].seDialogWindow_data.field_0x320;
  if (0 < (int)uVar2) {
    lVar10 = *(longlong *)&param_1[0x15].seDialogWindow_data.field_0x318;
    uVar9 = (ulonglong)uVar2;
    do {
      if (2 < *(int *)(lVar8 + 0x20 + *(longlong *)(lVar10 + 0xe0))) {
        fVar12 = *(float *)(lVar8 + 0x1110 + *(longlong *)(lVar10 + 0xe0));
        fVar12 = fVar12 + fVar12;
        fVar11 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x344;
        if (fVar12 <= fVar11) {
          fVar11 = fVar12;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x344 = fVar11;
        fVar12 = *(float *)(*(longlong *)(lVar10 + 0xe0) + 0x1110 + lVar8);
        fVar12 = fVar12 + fVar12;
        fVar11 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x348;
        if (fVar12 <= fVar11) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x348 = fVar12;
        fVar12 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x34c;
        fVar11 = *(float *)(*(longlong *)(lVar10 + 0xe0) + 0x11f8 + lVar8);
        if (fVar11 <= fVar12) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x34c = fVar12;
        fVar12 = *(float *)(*(longlong *)(lVar10 + 0xe0) + 0x11f8 + lVar8);
        fVar11 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x350;
        if (fVar12 <= fVar11) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x350 = fVar12;
        fVar11 = (float)FUN_1404dc730(*(longlong *)(lVar10 + 0xe0) + lVar8);
        fVar12 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x354;
        if (fVar11 <= fVar12) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x354 = fVar12;
        fVar11 = (float)FUN_1404dc730(*(longlong *)(lVar10 + 0xe0) + lVar8);
        fVar12 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x358;
        if (fVar11 <= fVar12) {
          fVar11 = fVar12;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x358 = fVar11;
        fVar12 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x35c;
        fVar11 = *(float *)(*(longlong *)(lVar10 + 0xe0) + 0x1250 + lVar8);
        if (fVar11 <= fVar12) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x35c = fVar12;
        fVar12 = *(float *)(*(longlong *)(lVar10 + 0xe0) + 0x1250 + lVar8);
        fVar11 = *(float *)&param_1[0x15].seDialogWindow_data.field_0x360;
        if (fVar12 <= fVar11) {
          fVar12 = fVar11;
        }
        *(float *)&param_1[0x15].seDialogWindow_data.field_0x360 = fVar12;
      }
      lVar8 = lVar8 + 0x37a0;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  seChartMode::vfunction4(param_1);
  FUN_14057fa40(param_1,1);
  return;
}



/* 140581970  FUN_140581970  size=345 */

/* [analysis] engine; 345 bytes, 85 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140581970(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  uVar19 = (ulonglong)param_2;
  uVar20 = uVar19;
  do {
    lVar18 = *(longlong *)(param_1 + 0x7c00);
    uVar14 = uVar20 & 0xffffffff;
    iVar4 = *(int *)(lVar18 + 0x24 + (longlong)(((int)uVar20 + param_3) / 2) * 0x28);
    lVar17 = (longlong)param_3;
    iVar15 = param_3;
    do {
      uVar13 = (uint)uVar14;
      piVar11 = (int *)(uVar19 * 0x28 + 0x24 + lVar18);
      iVar5 = *piVar11;
      uVar12 = uVar19;
      while (iVar5 < iVar4) {
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
        piVar11 = piVar11 + 10;
        uVar12 = uVar12 + 1;
        iVar5 = *piVar11;
      }
      piVar11 = (int *)(lVar17 * 0x28 + 0x24 + lVar18);
      iVar5 = *piVar11;
      lVar16 = lVar17;
      while (iVar4 < iVar5) {
        iVar15 = iVar15 + -1;
        piVar11 = piVar11 + -10;
        lVar16 = lVar16 + -1;
        iVar5 = *piVar11;
      }
      uVar19 = uVar12;
      if (lVar16 < (longlong)uVar12) break;
      uVar13 = uVar13 + 1;
      uVar14 = (ulonglong)uVar13;
      puVar1 = (undefined8 *)(lVar18 + uVar12 * 0x28);
      uVar6 = *puVar1;
      uVar7 = puVar1[1];
      uVar19 = uVar12 + 1;
      puVar1 = (undefined8 *)(lVar18 + lVar16 * 0x28);
      uVar8 = puVar1[1];
      iVar15 = iVar15 + -1;
      lVar17 = lVar16 + -1;
      uVar3 = *(undefined8 *)(lVar18 + 0x20 + uVar12 * 0x28);
      puVar2 = (undefined8 *)(lVar18 + 0x10 + uVar12 * 0x28);
      uVar9 = *puVar2;
      uVar10 = puVar2[1];
      puVar2 = (undefined8 *)(lVar18 + uVar12 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar1 = (undefined8 *)(lVar18 + 0x10 + lVar16 * 0x28);
      uVar8 = puVar1[1];
      puVar2 = (undefined8 *)(lVar18 + 0x10 + uVar12 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      *(undefined8 *)(lVar18 + 0x20 + uVar12 * 0x28) =
           *(undefined8 *)(lVar18 + 0x20 + lVar16 * 0x28);
      lVar18 = *(longlong *)(param_1 + 0x7c00);
      puVar1 = (undefined8 *)(lVar18 + lVar16 * 0x28);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      puVar1 = (undefined8 *)(lVar18 + 0x10 + lVar16 * 0x28);
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      *(undefined8 *)(lVar18 + 0x20 + lVar16 * 0x28) = uVar3;
      lVar18 = *(longlong *)(param_1 + 0x7c00);
    } while ((longlong)uVar19 <= lVar17);
    if ((int)uVar20 < iVar15) {
      FUN_140581970(param_1,uVar20 & 0xffffffff);
    }
    if (param_3 <= (int)uVar13) {
      return;
    }
    uVar20 = (ulonglong)uVar13;
  } while( true );
}



/* 140581ad0  FUN_140581ad0  size=362 */

/* [analysis] engine; 362 bytes, 87 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140581ad0(longlong param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float *pfVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  
  uVar20 = (ulonglong)param_2;
  uVar21 = uVar20;
  do {
    lVar19 = *(longlong *)(param_1 + 0x7c00);
    uVar15 = uVar21 & 0xffffffff;
    fVar4 = *(float *)(lVar19 + 0x1c + (longlong)(((int)uVar21 + param_3) / 2) * 0x28);
    lVar18 = (longlong)param_3;
    iVar16 = param_3;
    do {
      uVar14 = (uint)uVar15;
      pfVar12 = (float *)(uVar20 * 0x28 + 0x1c + lVar19);
      fVar5 = *pfVar12;
      uVar13 = uVar20;
      while (fVar4 < fVar5) {
        pfVar1 = pfVar12 + 10;
        pfVar12 = pfVar12 + 10;
        uVar14 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
        uVar13 = uVar13 + 1;
        fVar5 = *pfVar1;
      }
      pfVar12 = (float *)(lVar18 * 0x28 + 0x1c + lVar19);
      lVar17 = lVar18;
      if (*pfVar12 <= fVar4 && fVar4 != *pfVar12) {
        do {
          iVar16 = iVar16 + -1;
          pfVar12 = pfVar12 + -10;
          lVar17 = lVar18 + -1;
          lVar18 = lVar17;
        } while (*pfVar12 <= fVar4 && fVar4 != *pfVar12);
      }
      uVar20 = uVar13;
      if (lVar17 < (longlong)uVar13) break;
      uVar14 = uVar14 + 1;
      uVar15 = (ulonglong)uVar14;
      puVar2 = (undefined8 *)(lVar19 + uVar13 * 0x28);
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      uVar20 = uVar13 + 1;
      puVar2 = (undefined8 *)(lVar19 + lVar17 * 0x28);
      uVar9 = puVar2[1];
      iVar16 = iVar16 + -1;
      lVar18 = lVar17 + -1;
      uVar6 = *(undefined8 *)(lVar19 + 0x20 + uVar13 * 0x28);
      puVar3 = (undefined8 *)(lVar19 + 0x10 + uVar13 * 0x28);
      uVar10 = *puVar3;
      uVar11 = puVar3[1];
      puVar3 = (undefined8 *)(lVar19 + uVar13 * 0x28);
      *puVar3 = *puVar2;
      puVar3[1] = uVar9;
      puVar2 = (undefined8 *)(lVar19 + 0x10 + lVar17 * 0x28);
      uVar9 = puVar2[1];
      puVar3 = (undefined8 *)(lVar19 + 0x10 + uVar13 * 0x28);
      *puVar3 = *puVar2;
      puVar3[1] = uVar9;
      *(undefined8 *)(lVar19 + 0x20 + uVar13 * 0x28) =
           *(undefined8 *)(lVar19 + 0x20 + lVar17 * 0x28);
      lVar19 = *(longlong *)(param_1 + 0x7c00);
      puVar2 = (undefined8 *)(lVar19 + lVar17 * 0x28);
      *puVar2 = uVar7;
      puVar2[1] = uVar8;
      puVar2 = (undefined8 *)(lVar19 + 0x10 + lVar17 * 0x28);
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      *(undefined8 *)(lVar19 + 0x20 + lVar17 * 0x28) = uVar6;
      lVar19 = *(longlong *)(param_1 + 0x7c00);
    } while ((longlong)uVar20 <= lVar18);
    if ((int)uVar21 < iVar16) {
      FUN_140581ad0(param_1,uVar21 & 0xffffffff);
    }
    if (param_3 <= (int)uVar14) {
      return;
    }
    uVar21 = (ulonglong)uVar14;
  } while( true );
}



/* 140581c50  seChartMode::vfunction3  size=93 */

/* [analysis] engine; 93 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seChartMode::vfunction3(seChartMode *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0,0);
  *(float *)&(this->seDialogWindow_data).field_0x1c4 = (float)DAT_140eac974;
                    /* WARNING: Could not recover jumptable at 0x000140581ca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x13])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140581cc0  seChartMode::vfunction2  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seChartMode::vfunction2(seChartMode *this)

{
  FUN_140331260(&this[0x46].seDialogWindow_data.field_0x4ac);
  return;
}



/* 140581ce0  seChartMode::scalar_deleting_destructor  size=3329 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3329 bytes, 642 instrs, 29 branches; api: FUN_14014aa00; callers: 0, callees:
   18 */

void __thiscall seChartMode::scalar_deleting_destructor(seChartMode *this)

{
  undefined ***pppuVar1;
  byte *pbVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  undefined ***pppuVar5;
  float fVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  undefined1 auStackY_188 [32];
  longlong local_e0 [25];
  
  local_e0[4] = DAT_140759980 ^ (ulonglong)auStackY_188;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x435c0000,(float)DAT_140eac974,
             (longlong *)&DAT_1407f201c,3);
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xdf;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffd9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 0x19;
  FUN_140351980(&(this->seDialogWindow_data).field_0x288,pppuVar1,0x41200000,0x40a00000);
  lVar11 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar11 != 0) {
    thunk_FUN_14014aa00(lVar11,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seChartMode,void_(__cdecl_seChartMode::*)(void)___ptr64>::~seContainer<seChartMode,void_(__cdecl_seChartMode::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seChartMode,void_(__cdecl_seChartMode::*)(void)___ptr64>::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar9;
  puVar4 = &this[2].seDialogWindow_data.field_0x570;
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0;
  lVar11 = -1;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f2754 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_e0);
  FUN_140344830(puVar4,pppuVar1,local_e0,0x41200000);
  if (7 < (ulonglong)local_e0[3]) {
    if (0xfff < local_e0[3] * 2 + 2U) {
      if (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] + -8)) - 8U) goto LAB_1405829cd;
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&this[6].seDialogWindow_data.field_0x238 = 0x4024000000000000;
  dVar13 = (double)FUN_14014e5e0(0x4024000000000000);
  *(double *)&this[6].seDialogWindow_data.field_0x240 = 1.0 / dVar13;
  pbVar2 = (byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
  *pbVar2 = *pbVar2 | 0x20;
  FUN_1403446e0(puVar4,0x42c80000,0x3a83126f,0x49742400);
  FUN_140068590(&this[3].seDialogWindow_data.field_0x218,this);
  puVar9 = &this[6].seDialogWindow_data.offset_0x278;
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f275c + lVar11 * 2) != 0);
  FUN_14001f2d0(local_e0,DAT_1407f275c,lVar11);
  FUN_140344830(puVar9,pppuVar1,local_e0,0x41200000);
  if (7 < (ulonglong)local_e0[3]) {
    if (0xfff < local_e0[3] * 2 + 2U) {
      if (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] + -8)) - 8U) {
LAB_1405829cd:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x500 = 0x4024000000000000;
  *(double *)&this[9].seDialogWindow_data.field_0x508 = 1.0 / dVar13;
  puVar4 = &this[9].seDialogWindow_data.field_0x539;
  *puVar4 = *puVar4 | 0x20;
  FUN_1403446e0(puVar9,0x47c35000,0x3a83126f,0x49742400);
  FUN_140068590(&this[6].seDialogWindow_data.field_0x4e0,this);
  FUN_14034fa30(&this[9].seDialogWindow_data.field_0x540,pppuVar1,&DAT_1407f2794,0x41200000);
  puVar4 = &this[2].seDialogWindow_data.field_0x2f0;
  *(undefined1 **)&this[10].seDialogWindow_data.field_0x1d0 = puVar4;
  this[0xd].seDialogWindow_data.field_0x240 =
       this[0xd].seDialogWindow_data.field_0x240 & 0xeb | 0x40;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x238 = 1;
  if (puVar4 == (undefined1 *)0x0) {
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x218 = 0;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x220 = 0;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x228 = 100;
    uVar8 = 2;
  }
  else {
    uVar8 = FUN_140032670(puVar4);
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x218 = uVar8;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x220 =
         *(undefined4 *)&this[2].seDialogWindow_data.field_0x2f8;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x228 =
         *(undefined4 *)&this[2].seDialogWindow_data.field_0x2fc;
    uVar8 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x308;
  }
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x230 = uVar8;
  puVar4 = &this[0xd].seDialogWindow_data.field_0x241;
  *puVar4 = *puVar4 | 0x80;
  *(undefined4 *)&(this->seDialogWindow_data).field_0xec = 0x43610000;
  FUN_14034fd80(&this[0xd].seDialogWindow_data.field_0x248,pppuVar1,&DAT_1407f393c);
  if (this[0x11].seDialogWindow_data.offset_0x270 == 0) {
    this[0x11].seDialogWindow_data.offset_0x270 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x11].seDialogWindow_data.offset_0x188);
  }
  FUN_1403492f0(&this[0x11].seDialogWindow_data.offset_0x188,&DAT_1407f279c,0);
  puVar4 = &this[0x11].seDialogWindow_data.field_0x410;
  *puVar4 = *puVar4 | 8;
  piVar10 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  bVar7 = 0;
  if (*piVar10 == 4) {
    bVar7 = 4;
  }
  this[0x11].seDialogWindow_data.field_0x410 =
       bVar7 | this[0x11].seDialogWindow_data.field_0x410 & 0xfb;
  FUN_140068620(&this[0x11].seDialogWindow_data.field_0x3e0,this);
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x330 == 0) {
    *(undefined ****)&this[0xf].seDialogWindow_data.field_0x330 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xf].seDialogWindow_data.field_0x248);
  }
  FUN_1403492f0(&this[0xf].seDialogWindow_data.field_0x248,&DAT_1407f25b4,0);
  puVar4 = &this[0xf].seDialogWindow_data.field_0x4d0;
  *puVar4 = *puVar4 | 8;
  piVar10 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  bVar7 = 0;
  if (*piVar10 == 0) {
    bVar7 = 4;
  }
  this[0xf].seDialogWindow_data.field_0x4d0 =
       bVar7 | this[0xf].seDialogWindow_data.field_0x4d0 & 0xfb;
  FUN_140068620(&this[0xf].seDialogWindow_data.field_0x4a0,this);
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x20 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x20 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0xf].seDialogWindow_data.field_0x4f8);
  }
  FUN_1403492f0(&this[0xf].seDialogWindow_data.field_0x4f8,&DAT_1407f07ac,0);
  puVar4 = &this[0x10].seDialogWindow_data.field_0x1c0;
  *puVar4 = *puVar4 | 8;
  piVar10 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  bVar7 = 0;
  if (*piVar10 == 1) {
    bVar7 = 4;
  }
  this[0x10].seDialogWindow_data.field_0x1c0 =
       bVar7 | this[0x10].seDialogWindow_data.field_0x1c0 & 0xfb;
  FUN_140068620(&this[0x10].seDialogWindow_data.field_0x190,this);
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x2d0 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x2d0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x10].seDialogWindow_data.field_0x1e8);
  }
  FUN_1403492f0(&this[0x10].seDialogWindow_data.field_0x1e8,&DAT_1407f07cc,0);
  puVar4 = &this[0x10].seDialogWindow_data.field_0x470;
  *puVar4 = *puVar4 | 8;
  piVar10 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  bVar7 = 0;
  if (*piVar10 == 2) {
    bVar7 = 4;
  }
  this[0x10].seDialogWindow_data.field_0x470 =
       bVar7 | this[0x10].seDialogWindow_data.field_0x470 & 0xfb;
  FUN_140068620(&this[0x10].seDialogWindow_data.field_0x440,this);
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x580 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x580 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x10].seDialogWindow_data.field_0x498);
  }
  FUN_1403492f0(&this[0x10].seDialogWindow_data.field_0x498,&DAT_1407f087c,0);
  puVar4 = &this[0x11].seDialogWindow_data.field_0x160;
  *puVar4 = *puVar4 | 8;
  piVar10 = *(int **)&this[2].seDialogWindow_data.field_0x440;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)&this[2].seDialogWindow_data.field_0x448;
  }
  bVar7 = 0;
  if (*piVar10 == 3) {
    bVar7 = 4;
  }
  this[0x11].seDialogWindow_data.field_0x160 =
       bVar7 | this[0x11].seDialogWindow_data.field_0x160 & 0xfb;
  FUN_140068620(&this[0x11].seDialogWindow_data.field_0x130,this);
  fVar6 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar6 + 20.0) - fVar6) + fVar6 + *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_14034fd80(&this[0xe].seDialogWindow_data.field_0x248,pppuVar1,&DAT_1407f3944);
  puVar4 = &this[0x11].seDialogWindow_data.field_0x438;
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x520 == 0) {
    *(undefined ****)&this[0x11].seDialogWindow_data.field_0x520 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f05ec,0);
  this[0x12].seDialogWindow_data.field_0x100 = this[0x12].seDialogWindow_data.field_0x100 & 0xde | 2
  ;
  *(seChartMode **)&this[0x12].seDialogWindow_data.field_0xf8 = this + 1;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x12].seDialogWindow_data.field_0xd0,this);
  puVar4 = &this[0x12].seDialogWindow_data.field_0x128;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x210 == 0) {
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x210 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f05f4,0);
  this[0x12].seDialogWindow_data.field_0x3b0 = this[0x12].seDialogWindow_data.field_0x3b0 & 0xde | 2
  ;
  *(undefined1 **)&this[0x12].seDialogWindow_data.field_0x3a8 =
       &this[1].seDialogWindow_data.field_0xf0;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x12].seDialogWindow_data.field_0x380,this);
  puVar4 = &this[0x13].seDialogWindow_data.field_0xc8;
  if (this[0x13].seDialogWindow_data.offset_0x1b0 == 0) {
    this[0x13].seDialogWindow_data.offset_0x1b0 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f0604,0);
  this[0x13].seDialogWindow_data.field_0x350 = this[0x13].seDialogWindow_data.field_0x350 & 0xde | 2
  ;
  *(undefined1 **)&this[0x13].seDialogWindow_data.field_0x348 =
       &this[1].seDialogWindow_data.field_0x1e8;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x13].seDialogWindow_data.field_0x320,this);
  puVar4 = &this[0x12].seDialogWindow_data.field_0x3d8;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x4c0 == 0) {
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x4c0 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f05fc,0);
  this[0x13].seDialogWindow_data.field_0xa0 = this[0x13].seDialogWindow_data.field_0xa0 & 0xde | 2;
  *(undefined1 **)&this[0x13].seDialogWindow_data.field_0x98 =
       &this[1].seDialogWindow_data.field_0x2e0;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x13].seDialogWindow_data.field_0x70,this);
  puVar4 = &this[0x13].seDialogWindow_data.field_0x378;
  if (*(longlong *)&this[0x13].seDialogWindow_data.field_0x460 == 0) {
    *(undefined ****)&this[0x13].seDialogWindow_data.field_0x460 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f0644,0);
  this[0x14].seDialogWindow_data.field_0x40 = this[0x14].seDialogWindow_data.field_0x40 & 0xde | 2;
  *(undefined1 **)&this[0x14].seDialogWindow_data.field_0x38 =
       &this[1].seDialogWindow_data.field_0x3d8;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x14].seDialogWindow_data.field_0x10,this);
  puVar4 = &this[0x14].seDialogWindow_data.field_0x68;
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x150 == 0) {
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0x150 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f0614,0);
  this[0x14].seDialogWindow_data.field_0x2f0 = this[0x14].seDialogWindow_data.field_0x2f0 & 0xde | 2
  ;
  *(undefined1 **)&this[0x14].seDialogWindow_data.field_0x2e8 =
       &this[1].seDialogWindow_data.field_0x4d0;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x14].seDialogWindow_data.field_0x2c0,this);
  puVar4 = &this[0x14].seDialogWindow_data.field_0x318;
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x400 == 0) {
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0x400 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f061c,0);
  *(byte *)&this[0x14].seDialogWindow_data.offset_0x5a0 =
       *(byte *)&this[0x14].seDialogWindow_data.offset_0x5a0 & 0xde | 2;
  this[0x14].seDialogWindow_data.offset_0x598 = &this[2].seDialogWindow_data.offset_0x8;
  FUN_140348f70(puVar4);
  FUN_140068590(&this[0x14].seDialogWindow_data.field_0x570,this);
  pppuVar5 = &this[0x15].seDialogWindow_data.offset_0x8;
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0xf0 == 0) {
    *(undefined ****)&this[0x15].seDialogWindow_data.field_0xf0 = pppuVar1;
    FUN_140362500(pppuVar1,pppuVar5);
  }
  FUN_1403492f0(pppuVar5,&DAT_1407f04d4,0);
  this[0x15].seDialogWindow_data.field_0x290 = this[0x15].seDialogWindow_data.field_0x290 & 0xde | 2
  ;
  *(undefined1 **)&this[0x15].seDialogWindow_data.field_0x288 =
       &this[2].seDialogWindow_data.field_0x100;
  FUN_140348f70(pppuVar5);
  FUN_140068590(&this[0x15].seDialogWindow_data.offset_0x260,this);
  puVar4 = &this[0x46].seDialogWindow_data.field_0x4ac;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x4c0 = 0x800;
  *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x4c8 = 0x20;
  *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x4cc = 1;
  (*DAT_140801218)(1,puVar4);
  (*DAT_1408011f8)(*(undefined4 *)puVar4);
  (*DAT_140802078)(1,&this[0x46].seDialogWindow_data.field_0x4b0);
  (*DAT_140801fe0)(0x8892,*(undefined4 *)&this[0x46].seDialogWindow_data.field_0x4b0);
  FUN_14030be70(&DAT_14067af60,2,0x20);
  (*DAT_140802000)(0x8892,*(int *)&this[0x46].seDialogWindow_data.field_0x4c0 << 5,
                   &this[0x1a].seDialogWindow_data.field_0x1ac,0x88e8);
  return;
}



/* 1405829f0  seChartMode::~seChartMode  size=1286 */

/* [analysis] engine; 1286 bytes, 239 instrs, 16 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

void __thiscall seChartMode::~seChartMode(seChartMode *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0x328 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0x330 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140331260(&this[0x46].seDialogWindow_data.field_0x4ac);
  seSelectionBasic::seSelectionBasic
            ((seSelectionBasic *)&this[0x19].seDialogWindow_data.field_0x358);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  this[0x15].seDialogWindow_data.offset_0x8 = &seCheckBox::vftable.deleting_destructor;
  FUN_14001b890(&this[0x15].seDialogWindow_data.offset_0x268);
  lVar1 = this[0x15].seDialogWindow_data.offset_0x260;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x15].seDialogWindow_data.offset_0x8);
  *(seCheckBox_vftable **)&this[0x14].seDialogWindow_data.field_0x318 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seDialogWindow_data.field_0x578);
  lVar1 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x570;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seDialogWindow_data.field_0x318);
  *(seCheckBox_vftable **)&this[0x14].seDialogWindow_data.field_0x68 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seDialogWindow_data.field_0x2c8);
  lVar1 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x2c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seDialogWindow_data.field_0x68);
  *(seCheckBox_vftable **)&this[0x13].seDialogWindow_data.field_0x378 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seDialogWindow_data.field_0x18);
  lVar1 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x10;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x13].seDialogWindow_data.field_0x378);
  *(seCheckBox_vftable **)&this[0x13].seDialogWindow_data.field_0xc8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x13].seDialogWindow_data.field_0x328);
  lVar1 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x320;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x13].seDialogWindow_data.field_0xc8);
  *(seCheckBox_vftable **)&this[0x12].seDialogWindow_data.field_0x3d8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x13].seDialogWindow_data.field_0x78);
  lVar1 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x70;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seDialogWindow_data.field_0x3d8);
  *(seCheckBox_vftable **)&this[0x12].seDialogWindow_data.field_0x128 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seDialogWindow_data.field_0x388);
  lVar1 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x380;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seDialogWindow_data.field_0x128);
  *(seCheckBox_vftable **)&this[0x11].seDialogWindow_data.field_0x438 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seDialogWindow_data.field_0xd8);
  lVar1 = *(longlong *)&this[0x12].seDialogWindow_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seDialogWindow_data.field_0x438);
  *(seCheckBox_vftable **)&this[0x11].seDialogWindow_data.offset_0x188 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seDialogWindow_data.field_0x3e8);
  lVar1 = *(longlong *)&this[0x11].seDialogWindow_data.field_0x3e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seDialogWindow_data.offset_0x188);
  *(seCheckBox_vftable **)&this[0x10].seDialogWindow_data.field_0x498 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seDialogWindow_data.field_0x138);
  lVar1 = *(longlong *)&this[0x11].seDialogWindow_data.field_0x130;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data.field_0x498);
  *(seCheckBox_vftable **)&this[0x10].seDialogWindow_data.field_0x1e8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seDialogWindow_data.field_0x448);
  lVar1 = *(longlong *)&this[0x10].seDialogWindow_data.field_0x440;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data.field_0x1e8);
  *(seCheckBox_vftable **)&this[0xf].seDialogWindow_data.field_0x4f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seDialogWindow_data.field_0x198);
  lVar1 = *(longlong *)&this[0x10].seDialogWindow_data.field_0x190;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seDialogWindow_data.field_0x4f8);
  *(seCheckBox_vftable **)&this[0xf].seDialogWindow_data.field_0x248 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seDialogWindow_data.field_0x4a8);
  lVar1 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x4a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seDialogWindow_data.field_0x248);
  seLabel::~seLabel((seLabel *)&this[0xe].seDialogWindow_data.field_0x248);
  seLabel::~seLabel((seLabel *)&this[0xd].seDialogWindow_data.field_0x248);
  seSlider::~seSlider((seSlider *)&this[9].seDialogWindow_data.field_0x540);
  seSlider::~seSlider((seSlider *)&this[6].seDialogWindow_data.offset_0x278);
  seSlider::~seSlider((seSlider *)&this[2].seDialogWindow_data.field_0x570);
  lVar1 = *(longlong *)&this[2].seDialogWindow_data.field_0x568;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x520);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x500);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x4e0);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x3f0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x3d0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x3b0);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x2c0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x2a0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.offset_0x280);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x1c8);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x1a8);
  FUN_14001b7b0(&this[2].seDialogWindow_data.offset_0x188);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0xd0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0xb0);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x90);
  FUN_14001b890(&this[1].seDialogWindow_data.offset_0x598);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x578);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x558);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x4a0);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x480);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x460);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x3a8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x388);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x368);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x2b0);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x290);
  FUN_14001b7b0(&this[1].seDialogWindow_data.offset_0x270);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x1b8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x198);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x178);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0xc0);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0xa0);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x80);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140582f00  seChartMode::seChartMode  size=1075 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1075 bytes, 219 instrs, 1 branches; text: "ChartShowStars" "ChartShowPlanets"
   "ChartShowDwarfPlanets" "ChartShowMoons" "ChartShowDwarfMoons" "ChartShowAsteroids"; callers: 1,
   callees: 8 */

seChartMode * __thiscall seChartMode::seChartMode(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  seDialog::seDialog((seDialog *)&DAT_1419d5d60);
  DAT_1419d5d60 = &vftable;
  FUN_1405a50c0(&DAT_1419d6320,"ChartShowStars",1,0,0,0);
  FUN_1405a50c0(&DAT_1419d6418,"ChartShowPlanets",1,0,0,0);
  FUN_1405a50c0(&DAT_1419d6510,"ChartShowDwarfPlanets",1,0,0,0);
  FUN_1405a50c0(&DAT_1419d6608,"ChartShowMoons",1,0,0,0);
  FUN_1405a50c0(&DAT_1419d6700,"ChartShowDwarfMoons",1,0,0,0);
  FUN_1405a50c0(&DAT_1419d67f8,"ChartShowAsteroids",0,0,0,0);
  FUN_1405a50c0(&DAT_1419d68f0,"ChartShowComets",0,0,0,0);
  FUN_1405a50c0(&DAT_1419d69e8,"ChartShowPlanBary",1,0,0,0);
  uVar3 = 0;
  FUN_1405a50c0(&DAT_1419d6ae0,"ChartLockedCamera",1,0,0,0);
  FUN_1405a53b0(&DAT_1419d6bd8,"ChartLightingAngle",0x23,0xffffffa6,0x5a,CONCAT44(uVar3,1),0,0,0);
  FUN_1405a53b0(&DAT_1419d6d08,"ChartDisplayMode",0,0,4,1,0,0,FUN_140583340);
  DAT_1419d6e50 = 0;
  seSlider::seSlider((seSlider *)&DAT_1419d6e58);
  seSlider::seSlider((seSlider *)&DAT_1419d8260);
  seSlider::seSlider((seSlider *)&DAT_1419d9668);
  seLabel::seLabel((seLabel *)&DAT_1419daa70);
  seLabel::seLabel((seLabel *)&DAT_1419db030);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419db5f0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419db8a0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dbb50);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dbe00);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dc0b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dc360);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dc610);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dc8c0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dcb70);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dce20);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dd0d0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dd380);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419dd630);
  DAT_1419dd920 = 0;
  DAT_1419dd928 = 0;
  DAT_1419dd930 = 0;
  _DAT_1419dd9a0 = 0;
  uRam00000001419dd9a8 = 0;
  DAT_1419dd9b0 = 0;
  uRam00000001419dd9b8 = 0;
  _DAT_1419dd9c0 = 0;
  DAT_1419dd9c8 = 0;
  _DAT_1419dd9d0 = 0;
  uRam00000001419dd9d8 = 0;
  _DAT_1419dd9e0 = 0;
  _DAT_1419dda18 = 0;
  _DAT_1419dda20 = 0;
  FUN_14057a940(&DAT_1419dda28);
  seSelection::seSelection((seSelection *)&DAT_1419df080);
  lVar2 = 0x800;
  puVar1 = &DAT_1419df49c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  _DAT_1419ef4a8 = 0;
  _DAT_1419ef494 = 0;
  _DAT_1419ef49c = 0;
  _DAT_1419ef4b8 = 0;
  _DAT_1419d6e38 = 0x3fd0000000000000;
  uRam00000001419d6e40 = 0x3ff0000000000000;
  DAT_1419dd9e8 = 0xfffffffd;
  _DAT_1419df47f = 1;
  DAT_1419df481 = 0;
  DAT_1419d6e48 = 0;
  _DAT_1419dd948 = 0;
  _DAT_1419dd950 = 0;
  uRam00000001419dd958 = 0;
  DAT_1419dd960 = 0;
  DAT_1419dd940 = 0;
  DAT_1419dd968 = 0;
  DAT_1419dd8e8 = 0x47435000;
  DAT_1419dd8ec = 0x44fa0000;
  _DAT_1419dd8f0 = 0x4743500048435000;
  uRam00000001419dd8f8 = 0x48f4240047435000;
  _DAT_1419dd900 = 0x44fa0000;
  DAT_1419dd904 = 0x469c4000;
  DAT_1419dd908 = 0x459c4000;
  _DAT_1419dd910 = 0x3dcccccd3e99999a;
  _DAT_1419dd918 = 0x3fc000003f99999a;
  return (seChartMode *)&DAT_1419d5d60;
}



/* 140583340  FUN_140583340  size=98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 98 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140583340(void)

{
  if (DAT_1419dd940 == 0) {
    return;
  }
  if (DAT_1419d6e48 == '\0') {
    _DAT_1419dda00 = DAT_1408550c0;
    DAT_1419dda08 = 0;
    DAT_1419dda10 = FUN_14057e730();
  }
  seChartMode::vfunction4((seChartMode *)&DAT_1419d5d60);
  FUN_14057fa40(&DAT_1419d5d60,1);
  return;
}



/* 1405833b0  FUN_1405833b0  size=105 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 105 bytes, 24 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_1405833b0(void)

{
  int iVar1;
  
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    return;
  }
  iVar1 = FUN_140032670(&DAT_1419d6d08);
  if (iVar1 == DAT_1419d6d10) {
    FUN_140032530(&DAT_1419d6d08,DAT_1419d6d14);
    return;
  }
  iVar1 = FUN_140032670(&DAT_1419d6d08);
  FUN_140038ab0(&DAT_1419d6d08,iVar1 - _DAT_1419d6d20);
  return;
}



/* 140583420  FUN_140583420  size=105 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 105 bytes, 24 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140583420(void)

{
  int iVar1;
  
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    return;
  }
  iVar1 = FUN_140032670(&DAT_1419d6d08);
  if (iVar1 == DAT_1419d6d14) {
    FUN_140032530(&DAT_1419d6d08,DAT_1419d6d10);
    return;
  }
  iVar1 = FUN_140032670(&DAT_1419d6d08);
  FUN_140038ab0(&DAT_1419d6d08,iVar1 + _DAT_1419d6d20);
  return;
}



/* 140583620  FUN_140583620  size=641 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 641 bytes, 117 instrs, 7 branches; callers: 0, callees: 6 */

void FUN_140583620(undefined8 param_1,int param_2)

{
  double *pdVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  double dVar13;
  undefined1 auStack_178 [64];
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  puVar6 = PTR_DAT_14075eba8;
  local_38 = DAT_140759980 ^ (ulonglong)auStack_178;
  if ((DAT_1419df47f != '\0') &&
     (lVar8 = (longlong)param_2, *(float *)(DAT_1419dd960 + 0x1c + lVar8 * 0x28) != 0.0)) {
    lVar9 = lVar8 * 0x37a0 + *(longlong *)(DAT_1419dd940 + 0xe0);
    lVar2 = *(longlong *)(&DAT_1419dd950 + (longlong)(1 - DAT_1419dd968) * 8);
    lVar3 = *(longlong *)(&DAT_1419dd950 + (longlong)DAT_1419dd968 * 8);
    if (0.0 <= DAT_1419dda10) {
      if (DAT_1419dda10 <= 1.0) {
        dVar4 = (*(double *)(lVar3 + lVar8 * 0x28) - *(double *)(lVar2 + lVar8 * 0x28)) *
                DAT_1419dda10 + *(double *)(lVar2 + lVar8 * 0x28);
        dVar5 = (*(double *)(lVar3 + 8 + lVar8 * 0x28) - *(double *)(lVar2 + 8 + lVar8 * 0x28)) *
                DAT_1419dda10 + *(double *)(lVar2 + 8 + lVar8 * 0x28);
        dVar13 = (*(double *)(lVar3 + 0x10 + lVar8 * 0x28) -
                 *(double *)(lVar2 + 0x10 + lVar8 * 0x28)) * DAT_1419dda10 +
                 *(double *)(lVar2 + 0x10 + lVar8 * 0x28);
      }
      else {
        pdVar1 = (double *)(lVar3 + lVar8 * 0x28);
        dVar4 = *pdVar1;
        dVar5 = pdVar1[1];
        dVar13 = *(double *)(lVar3 + 0x10 + lVar8 * 0x28);
      }
    }
    else {
      pdVar1 = (double *)(lVar2 + lVar8 * 0x28);
      dVar4 = *pdVar1;
      dVar5 = pdVar1[1];
      dVar13 = *(double *)(lVar2 + 0x10 + lVar8 * 0x28);
    }
    *(double *)(lVar9 + 0x13b8) = dVar4;
    *(double *)(lVar9 + 0x13c0) = dVar5;
    *(double *)(lVar9 + 0x13c8) = dVar13;
    uVar10 = FUN_140515e50(DAT_1419dd940,lVar9,puVar6 + 0x1750);
    uVar11 = FUN_1405ea080(uVar10);
    uVar12 = FUN_1405ed8d0(uVar10);
    *(undefined8 *)(lVar9 + 0x1358) = uVar11;
    *(undefined8 *)(lVar9 + 0x1368) = 0;
    *(undefined8 *)(lVar9 + 5000) = 0;
    *(undefined8 *)(lVar9 + 0x1398) = 0;
    *(undefined8 *)(lVar9 + 0x13a0) = 0;
    *(undefined8 *)(lVar9 + 0x13a8) = 0x3ff0000000000000;
    *(ulonglong *)(lVar9 + 0x1360) = uVar12 ^ 0x8000000000000000;
    *(ulonglong *)(lVar9 + 0x1378) = uVar12;
    *(undefined8 *)(lVar9 + 0x1380) = uVar11;
    uVar11 = FUN_1404cd4b0(lVar9 + 0x1624,local_138);
    puVar7 = (undefined8 *)FUN_140023920(local_b8,uVar11,(undefined8 *)(lVar9 + 0x1358));
    uVar11 = puVar7[1];
    *(undefined8 *)(lVar9 + 0x13d8) = *puVar7;
    *(undefined8 *)(lVar9 + 0x13e0) = uVar11;
    uVar11 = puVar7[3];
    *(undefined8 *)(lVar9 + 0x13e8) = puVar7[2];
    *(undefined8 *)(lVar9 + 0x13f0) = uVar11;
    uVar11 = puVar7[5];
    *(undefined8 *)(lVar9 + 0x13f8) = puVar7[4];
    *(undefined8 *)(lVar9 + 0x1400) = uVar11;
    uVar11 = puVar7[7];
    *(undefined8 *)(lVar9 + 0x1408) = puVar7[6];
    *(undefined8 *)(lVar9 + 0x1410) = uVar11;
    uVar11 = puVar7[9];
    *(undefined8 *)(lVar9 + 0x1418) = puVar7[8];
    *(undefined8 *)(lVar9 + 0x1420) = uVar11;
    uVar11 = puVar7[0xb];
    *(undefined8 *)(lVar9 + 0x1428) = puVar7[10];
    *(undefined8 *)(lVar9 + 0x1430) = uVar11;
    uVar11 = puVar7[0xd];
    *(undefined8 *)(lVar9 + 0x1438) = puVar7[0xc];
    *(undefined8 *)(lVar9 + 0x1440) = uVar11;
    uVar11 = puVar7[0xf];
    *(undefined8 *)(lVar9 + 0x1448) = puVar7[0xe];
    *(undefined8 *)(lVar9 + 0x1450) = uVar11;
  }
  return;
}



/* 140583940  FUN_140583940  size=1202 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1202 bytes, 209 instrs, 7 branches; api: glBlendFunc (OPENGL32.DLL),
   glDrawArrays (OPENGL32.DLL); callers: 2, callees: 7 */

void FUN_140583940(void)

{
  double dVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int *piVar6;
  double dVar7;
  undefined1 auStack_2d8 [32];
  undefined4 local_2b8;
  undefined4 local_2a8;
  undefined4 local_2a4;
  float local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  float local_290;
  float local_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined8 uStack_200;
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
  undefined8 local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_2d8;
  piVar6 = &DAT_1419d6d30;
  if (DAT_1419d6d28 != (int *)0x0) {
    piVar6 = DAT_1419d6d28;
  }
  if ((*piVar6 == 4) &&
     (((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)) &&
      (cVar5 = FUN_1405d2f90(&DAT_1407ee020), cVar5 != '\0')))) {
    dVar7 = DAT_1419dda08 - 1.0;
    dVar1 = 0.0;
    if ((0.0 <= dVar7) && (dVar1 = 1.0, dVar7 <= 1.0)) {
      dVar1 = dVar7;
    }
    if ((float)dVar1 != 0.0) {
      glBlendFunc(0x302,0x303);
      FUN_14032b890(DAT_14080b510,0);
      local_198 = 0;
      uStack_190 = 0x3ff0000000000000;
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_158 = DAT_1419d4ba0;
      uStack_150 = DAT_1419d4ba8;
      local_148 = DAT_1419d4bb0;
      local_140 = 0x3ff0000000000000;
      local_1b8 = 0x3ff0000000000000;
      uStack_1b0 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0x3ff0000000000000;
      uStack_160 = 0;
      FUN_140023920(&local_138,&local_1b8,&DAT_1419d4810);
      local_2a8 = DAT_140e65aac;
      local_29c = local_2b8;
      local_294 = *(undefined4 *)(DAT_14080b510 + 0x3574);
      local_28c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
      local_2a4 = DAT_1419d5abc;
      local_298 = *(undefined4 *)(DAT_14080b510 + 0x3570);
      local_290 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
      local_288 = _DAT_1407fb840;
      uStack_280 = _DAT_1407fb848;
      fStack_274 = (float)local_130;
      local_278 = (float)local_138;
      fStack_270 = (float)local_128;
      fStack_26c = (float)local_120;
      local_268 = (float)local_118;
      fStack_264 = (float)local_110;
      fStack_260 = (float)local_108;
      fStack_25c = (float)local_100;
      local_258 = (float)local_f8;
      fStack_254 = (float)local_f0;
      fStack_250 = (float)local_e8;
      fStack_24c = (float)local_e0;
      local_248 = (float)local_d8;
      fStack_244 = (float)local_d0;
      fStack_240 = (float)local_c8;
      local_1b8 = _DAT_1419d5280;
      uStack_1b0 = uRam00000001419d5288;
      local_1a8 = _DAT_1419d5290;
      uStack_1a0 = uRam00000001419d5298;
      fStack_23c = (float)local_c0;
      local_198 = _DAT_1419d52a0;
      uVar3 = local_198;
      uStack_190 = uRam00000001419d52a8;
      uVar4 = uStack_190;
      local_188 = _DAT_1419d52b0;
      uStack_180 = uRam00000001419d52b8;
      local_238 = _DAT_1419d5280;
      uStack_230 = uRam00000001419d5288;
      local_198._0_4_ = (undefined4)_DAT_1419d52a0;
      uVar2 = (undefined4)local_198;
      local_198._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
      uStack_190._0_4_ = (undefined4)uRam00000001419d52a8;
      uStack_190._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
      local_228 = _DAT_1419d5290;
      uStack_220 = uRam00000001419d5298;
      local_218 = (undefined4)local_198;
      uStack_214 = local_198._4_4_;
      uStack_210 = (undefined4)uStack_190;
      uStack_20c = uStack_190._4_4_;
      local_208 = _DAT_1419d52b0;
      uStack_200 = uRam00000001419d52b8;
      local_2a0 = (float)dVar1;
      local_198 = uVar3;
      uStack_190 = uVar4;
      FUN_14001c250(uVar2,&local_2a8);
      (*DAT_1408026a0)(DAT_1407ee570);
      uVar2 = DAT_1419df490;
      (*DAT_1408011f8)(DAT_1419ef494);
      glDrawArrays(DAT_1419ef4b4,0,uVar2);
      FUN_1402d3300(&DAT_1407ee570);
      FUN_14032b8f0(DAT_14080b510);
      glBlendFunc(1,0x303);
    }
  }
  return;
}



/* 140583e00  seChartMode::vfunction9  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 2 branches; callers: 0, callees: 0 */

undefined1 __thiscall seChartMode::vfunction9(seChartMode *this)

{
  if ((this[0x1a].seDialogWindow_data.field_0x197 == '\0') ||
     (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == -3)) {
    return 0;
  }
  return 1;
}



/* 140583e20  seChartMode::vfunction17  size=38 */

/* [analysis] engine; 38 bytes, 11 instrs, 3 branches; callers: 0, callees: 0 */

undefined4 __thiscall seChartMode::vfunction17(seChartMode *this)

{
  int iVar1;
  
  if ((this[0x1a].seDialogWindow_data.field_0x197 == '\0') ||
     ((iVar1 = *(int *)&this[0x15].seDialogWindow_data.field_0x3c0, iVar1 != 2 && (iVar1 != -1)))) {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 140583e50  seChartMode::vfunction11  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seChartMode::vfunction11(seChartMode *this)

{
  if (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == -3) {
    (*this->vftablePtr->vfunction6)(this);
  }
  if (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140583e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction7)(this);
    return;
  }
  return;
}



/* 140583ec0  seChartMode::vfunction8  size=85 */

/* [analysis] engine; 85 bytes, 21 instrs, 3 branches; callers: 2, callees: 2 */

void __thiscall seChartMode::vfunction8(seChartMode *this)

{
  if (((DAT_1407611d0 & 0x1a000) == 0x1a000) ||
     (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == -3)) {
    return;
  }
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 0xfffffffd;
  FUN_14057d260();
  FUN_14057c7b0(this);
                    /* WARNING: Could not recover jumptable at 0x000140583f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140583f50  seChartMode::vfunction7  size=75 */

/* [analysis] engine; 75 bytes, 17 instrs, 2 branches; callers: 1, callees: 1 */

void __thiscall seChartMode::vfunction7(seChartMode *this)

{
  if (*(int *)&this[0x15].seDialogWindow_data.field_0x3c0 == 2) {
    *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c0 = 0xffffffff;
    *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3c8 = DAT_1408550c0;
    FUN_14057d260();
                    /* WARNING: Could not recover jumptable at 0x000140583f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8)
    ;
    return;
  }
  return;
}



/* 140583fa0  FUN_140583fa0  size=248 */

/* [analysis] steam-api; 248 bytes, 61 instrs, 10 branches; resolves: Steam; text: "Steam"; callers:
   0, callees: 1 */

void FUN_140583fa0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  
  for (piVar2 = DAT_1419ef500; piVar2 != DAT_1419ef508; piVar2 = piVar2 + 0x1a) {
    piVar1 = piVar2;
    if (0xf < *(ulonglong *)(piVar2 + 6)) {
      piVar1 = *(int **)piVar2;
    }
    if (*(longlong *)(piVar2 + 4) == 5) {
      iVar3 = *piVar1 + -0x61657453;
      if (iVar3 == 0) {
        iVar3 = *(byte *)(piVar1 + 1) - 0x6d;
      }
      if (iVar3 == 0) {
        puVar4 = (ushort *)(piVar2 + 8);
        if (0xf < *(ulonglong *)(piVar2 + 0xe)) {
          puVar4 = *(ushort **)puVar4;
        }
        if (*(longlong *)(piVar2 + 0xc) == 3) {
          iVar3 = *puVar4 - 0x5250;
          if (iVar3 == 0) {
            iVar3 = (byte)puVar4[1] - 0x4f;
          }
          if (iVar3 == 0) goto LAB_140584087;
        }
      }
    }
  }
  piVar2 = (int *)0x0;
LAB_140584087:
  FUN_1405a18a0(0,piVar2);
  return;
}



/* 1405840a0  FUN_1405840a0  size=204 */

/* [analysis] engine; 204 bytes, 62 instrs, 13 branches; callers: 1, callees: 1 */

undefined8 * FUN_1405840a0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  puVar4 = DAT_1419ef508;
  if (DAT_1419ef500 != DAT_1419ef508) {
    uVar1 = param_2[3];
    sVar2 = param_2[2];
    puVar8 = DAT_1419ef500;
    do {
      puVar7 = param_2;
      if (0xf < uVar1) {
        puVar7 = (undefined8 *)*param_2;
      }
      sVar3 = puVar8[2];
      puVar6 = puVar8;
      if (0xf < (ulonglong)puVar8[3]) {
        puVar6 = (undefined8 *)*puVar8;
      }
      if ((sVar3 == sVar2) && ((sVar3 == 0 || (iVar5 = memcmp(puVar6,puVar7,sVar3), iVar5 == 0)))) {
        puVar7 = param_3;
        if (0xf < (ulonglong)param_3[3]) {
          puVar7 = (undefined8 *)*param_3;
        }
        puVar6 = puVar8 + 4;
        sVar3 = puVar8[6];
        if (0xf < (ulonglong)puVar8[7]) {
          puVar6 = (undefined8 *)*puVar6;
        }
        if ((sVar3 == param_3[2]) &&
           ((sVar3 == 0 || (iVar5 = memcmp(puVar6,puVar7,sVar3), iVar5 == 0)))) {
          return puVar8;
        }
      }
      puVar8 = puVar8 + 0xd;
    } while (puVar8 != puVar4);
  }
  return (undefined8 *)0x0;
}



/* 140584180  FUN_140584180  size=4310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001405842cc) */
/* [analysis] media-codec-image; 4310 bytes, 1017 instrs, 128 branches; api: FUN_14014aa00,
   Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Loading
   DLC config " "Loading script" "seScript::Load(): Can't allocate memory (%f bytes) to read the
   script ..." "LogMissingParameters" "Missing parameter %s (in the tag %s on line %d) " "Missing
   parameter %s (in the global section) "; callers: 1, callees: 33 */

undefined8 FUN_140584180(void)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong *plVar17;
  bool bVar18;
  undefined1 auStackY_658 [32];
  int local_628;
  longlong local_618;
  longlong local_610;
  undefined8 ****local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  ulonglong local_5e0;
  ulonglong local_5d8;
  FILE *local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  longlong local_5a8;
  longlong local_5a0;
  ulonglong local_598;
  undefined4 local_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 ****local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  ulonglong local_550;
  undefined8 ****local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  ulonglong local_530;
  undefined8 local_528;
  undefined8 ****local_518;
  undefined8 uStack_510;
  ulonglong local_508;
  ulonglong local_500;
  longlong local_4f8;
  longlong lStack_4f0;
  longlong local_4e8;
  ulonglong uStack_4e0;
  ulonglong local_4d8;
  ulonglong uStack_4d0;
  ulonglong local_4c8;
  ulonglong uStack_4c0;
  undefined8 ****local_4b8;
  undefined8 uStack_4b0;
  ulonglong local_4a8;
  ulonglong uStack_4a0;
  longlong local_498;
  longlong local_490;
  int local_480;
  undefined4 local_45c;
  undefined8 local_450;
  int local_444 [63];
  undefined4 auStack_348 [65];
  int local_244;
  char local_144 [64];
  int local_104;
  int local_100;
  void *local_f8;
  byte local_f0;
  byte local_ef;
  undefined1 local_c0 [48];
  undefined1 local_90 [32];
  undefined8 ****local_70 [3];
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  lVar7 = DAT_140d94b28;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_658;
  if (0x7fffffffffffffffU - DAT_140d94b28 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar14 = &DAT_140d94b18;
  if (0xf < DAT_140d94b30) {
    puVar14 = DAT_140d94b18;
  }
  local_518 = (undefined8 ****)0x0;
  uStack_510 = 0;
  local_508 = 0;
  local_500 = 0;
  uVar16 = DAT_140d94b28 + 7;
  uVar12 = 0xf;
  ppppuVar6 = &local_518;
  if (0xf < uVar16) {
    uVar12 = uVar16 | 0xf;
    if (uVar12 < 0x8000000000000000) {
      if (uVar12 < 0x16) {
        uVar12 = 0x16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar12 + 1);
    local_518 = ppppuVar6;
  }
  local_508 = uVar16;
  local_500 = uVar12;
  FUN_1405f3b80(ppppuVar6,puVar14);
  *(undefined4 *)((longlong)ppppuVar6 + lVar7) = 0x2e636c64;
  *(undefined2 *)((longlong)ppppuVar6 + lVar7 + 4) = 0x6663;
  *(undefined1 *)((longlong)ppppuVar6 + lVar7 + 6) = 0x67;
  *(undefined1 *)((longlong)ppppuVar6 + uVar16) = 0;
  uStack_580 = 0;
  local_578 = 0;
  uStack_570 = 0xf;
  local_588 = 0;
  uStack_560 = 0;
  local_550 = 0xf;
  uStack_540 = 0;
  local_530 = 0xf;
  local_558 = 0;
  local_568 = (undefined8 ****)0x0;
  local_538 = 0;
  local_548 = (undefined8 ****)0x0;
  local_528._0_4_ = 0;
  local_528._4_4_ = 0;
  cVar3 = FUN_140297340(0x6766632e636c64,&local_518);
  if (cVar3 == '\0') goto LAB_140584d34;
  FUN_14029dec0("Loading DLC config\n");
  FUN_14001b220(&local_498);
  FUN_1402c7bb0(&local_498);
  if (local_508 != 0) {
    uStack_5f0 = 0;
    local_5e8 = 0;
    local_5e0 = 0xf;
    local_5f8 = (undefined8 ****)0x0;
    local_5d8 = 0;
    local_5c8 = (FILE *)0x0;
    local_5c0 = DAT_140d946d8;
    local_5b8 = DAT_140d946d8;
    local_5a0 = 0;
    local_598 = 0x27ff;
    local_590 = 0xffffffff;
    local_5b0 = 0;
    local_5a8 = 0;
    cVar3 = FUN_1402974f0(&local_5f8,&local_518);
    if (cVar3 != '\0') {
      ppppuVar6 = &local_5f8;
      if (0xf < local_5e0) {
        ppppuVar6 = local_5f8;
      }
      FUN_140019160(local_70,ppppuVar6);
      local_50 = local_5c0;
      local_100 = FUN_140296dc0(&local_5f8);
      if (0 < local_100) {
        local_104 = (local_100 * 3) / 2;
        local_f8 = (void *)FUN_1400ca748((longlong)local_104,&PTR_14062d8a0);
        if (local_f8 == (void *)0x0) {
          ppppuVar6 = &local_5f8;
          if (0xf < local_5e0) {
            ppppuVar6 = local_5f8;
          }
          FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                        ,local_104,ppppuVar6);
        }
        else {
          uVar16 = (ulonglong)local_100;
          if ((int)local_5d8 != 0) {
            if ((int)local_5d8 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8),
                                 local_f8,local_100);
              uVar16 = (ulonglong)(longlong)iVar4 / uVar16;
            }
            else {
              if ((int)local_5d8 != 1) goto LAB_140584b88;
              uVar16 = fread(local_f8,uVar16,1,local_5c8);
            }
            if (uVar16 == 1) {
              if ((int)local_5d8 != 0) {
                if (local_5a0 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_5a0 = 0;
                local_598 = local_598 & 0xffffffff;
                uVar16 = local_5b0 >> 0x20;
                local_5b0 = local_5b0 & 0xffffffff00000000;
                if ((int)local_5d8 == 2) {
                  if ((local_5a8 != 0) &&
                     (iVar4 = Ordinal_72(*(undefined8 *)
                                          (*(longlong *)(local_5a8 + 0x38) +
                                          (longlong)(int)uVar16 * 8)), iVar4 == 0)) {
                    Ordinal_62(*(undefined8 *)
                                (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8));
                  }
                }
                else if ((int)local_5d8 == 1) {
                  FUN_1401405fc(local_5c8);
                }
                local_5a8 = 0;
                local_5d8 = local_5d8 & 0xffffffff00000000;
                local_5c8 = (FILE *)0x0;
              }
              *(undefined1 *)((longlong)local_100 + (longlong)local_f8) = 0;
              local_45c = 1;
              local_f0 = local_f0 & 0xf9 | 1;
              FUN_1402c5b80(&local_498,local_f8);
              local_480 = (int)((local_490 - local_498) / 0x28);
              iVar4 = 0;
              if (0 < local_480) {
                do {
                  FUN_1402c6370(&local_498,local_498 + (longlong)iVar4 * 0x28);
                  iVar4 = iVar4 + 1;
                } while (iVar4 < local_480);
              }
              local_450 = 0;
              local_444[0] = -1;
              auStack_348[1] = 0;
              local_144[0] = '\x01';
              bVar18 = false;
              local_244 = local_480;
              cVar3 = FUN_1402c53c0(&local_498,"LogMissingParameters");
              if (cVar3 == '\0') {
                if ((local_ef & 1) != 0) {
                  if (local_144[local_450._4_4_] == '\0') {
                    FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",
                                  "LogMissingParameters");
                  }
                  else {
                    lStack_4f0 = 0;
                    local_4e8 = 0;
                    uStack_4e0 = 0xf;
                    local_4f8 = 0;
                    if ((-1 < local_444[local_450._4_4_]) &&
                       (local_444[local_450._4_4_] < local_480)) {
                      FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                                    "LogMissingParameters");
                    }
                  }
                }
              }
              else {
                lVar7 = (longlong)(int)local_450;
                if ((int)local_450 < local_480) {
                  local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
                  iVar4 = *(int *)(local_498 + lVar7 * 0x28);
                  if (iVar4 == 8) {
                    cVar3 = **(char **)(local_498 + 8 + lVar7 * 0x28);
                    if ((cVar3 == 't') || (cVar3 == 'T')) {
                      bVar18 = true;
                    }
                  }
                  else if (iVar4 == 7) {
                    bVar18 = **(char **)(local_498 + 8 + lVar7 * 0x28) != '0';
                  }
                  else if ((local_f0 & 2) == 0) {
                    ppppuVar6 = local_70;
                    if (0xf < local_58) {
                      ppppuVar6 = local_70[0];
                    }
                    FUN_14029ddb0(ppppuVar6,*(undefined4 *)(local_498 + 0x1c + lVar7 * 0x28));
                  }
                  else {
                    FUN_14029dca0("Syntax error \'%s\'\n",
                                  *(undefined8 *)(local_498 + 8 + lVar7 * 0x28));
                  }
                }
              }
              local_ef = local_ef & 0xfe | bVar18;
              local_450 = 0;
              local_444[0] = -1;
              auStack_348[1] = 0;
              local_244 = local_480;
              local_144[0] = '\x01';
              if (((int)local_5d8 != 0) && ((int)local_5d8 != 0)) {
                if (local_5a0 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_5a0 = 0;
                local_598 = local_598 & 0xffffffff;
                uVar16 = local_5b0 >> 0x20;
                local_5b0 = local_5b0 & 0xffffffff00000000;
                if ((int)local_5d8 == 2) {
                  if ((local_5a8 != 0) &&
                     (iVar4 = Ordinal_72(*(undefined8 *)
                                          (*(longlong *)(local_5a8 + 0x38) +
                                          (longlong)(int)uVar16 * 8)), iVar4 == 0)) {
                    Ordinal_62(*(undefined8 *)
                                (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8));
                  }
                }
                else if ((int)local_5d8 == 1) {
                  FUN_1401405fc(local_5c8);
                }
                local_5a8 = 0;
                local_5d8 = local_5d8 & 0xffffffff00000000;
                local_5c8 = (FILE *)0x0;
              }
              if (0xf < local_5e0) {
                if ((0xfff < local_5e0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_5f8 + (-8 - (longlong)local_5f8[-1]))))
                goto LAB_140585203;
                thunk_FUN_14014aa00();
              }
              local_450 = 0;
              local_444[0] = -1;
              auStack_348[1] = 0;
              local_244 = local_480;
              local_144[0] = '\x01';
              cVar3 = FUN_1402c82d0(&local_498,"Platform");
              while (cVar3 != '\0') {
                FUN_1402c86e0(&local_498,&local_588);
                local_450 = CONCAT44(local_450._4_4_ + 1,auStack_348[(longlong)local_450._4_4_ + 1])
                ;
                cVar3 = FUN_1402c82d0(&local_498,&DAT_1406c9340);
                while (cVar3 != '\0') {
                  local_558 = 0;
                  ppppuVar6 = &local_568;
                  if (0xf < local_550) {
                    ppppuVar6 = local_568;
                  }
                  *(undefined1 *)ppppuVar6 = 0;
                  local_538 = 0;
                  ppppuVar6 = &local_548;
                  if (0xf < local_530) {
                    ppppuVar6 = local_548;
                  }
                  *(undefined1 *)ppppuVar6 = 0;
                  local_528 = 0;
                  FUN_1402c86e0(&local_498,&local_568,0);
                  cVar3 = FUN_1402c53c0(&local_498,&DAT_1406c9b90);
                  if (cVar3 == '\0') {
                    if ((local_ef & 1) != 0) {
                      if (local_144[local_450._4_4_] == '\0') {
                        FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",
                                      &DAT_1406c9b90);
                      }
                      else {
                        lStack_4f0 = 0;
                        local_4e8 = 0;
                        uStack_4e0 = 0xf;
                        local_4f8 = 0;
                        iVar4 = local_444[local_450._4_4_];
                        if ((-1 < iVar4) && (iVar4 < local_480)) {
                          if (1 < iVar4) {
                            iVar4 = iVar4 + -1;
                          }
                          FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                                        &DAT_1406c9b90,
                                        *(undefined8 *)(local_498 + (longlong)iVar4 * 0x28 + 8));
                        }
                      }
                    }
                  }
                  else {
                    FUN_1402c8860(&local_498,&local_548,1);
                  }
                  ppppuVar6 = &local_548;
                  if (0xf < local_530) {
                    ppppuVar6 = local_548;
                  }
                  iVar5 = FUN_140022220(ppppuVar6,&DAT_1406c9b94);
                  lVar7 = DAT_1419ef508;
                  iVar4 = (undefined4)local_528;
                  if (iVar5 == 1) {
                    iVar4 = local_628;
                  }
                  local_528._0_4_ = iVar4;
                  if (DAT_1419ef508 == DAT_1419ef510) {
                    FUN_140068740(iVar4,DAT_1419ef508);
                  }
                  else {
                    FUN_14001a730(DAT_1419ef508,&local_588);
                    FUN_14001a730(lVar7 + 0x20,&local_568);
                    FUN_14001a730(lVar7 + 0x40,&local_548);
                    *(undefined4 *)(lVar7 + 0x60) = (undefined4)local_528;
                    *(undefined4 *)(lVar7 + 100) = local_528._4_4_;
                    DAT_1419ef508 = DAT_1419ef508 + 0x68;
                  }
                  cVar3 = FUN_1402c82d0(&local_498,&DAT_1406c9340);
                }
                local_450._4_4_ = (int)((ulonglong)local_450 >> 0x20);
                local_450 = CONCAT44(local_450._4_4_ + -1,auStack_348[local_450._4_4_]);
                cVar3 = FUN_1402c82d0(&local_498,"Platform");
              }
              goto LAB_140584cc9;
            }
          }
LAB_140584b88:
          ppppuVar6 = &local_5f8;
          if (0xf < local_5e0) {
            ppppuVar6 = local_5f8;
          }
          FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",ppppuVar6);
          if ((int)local_5d8 != 0) {
            if (local_5a0 != 0) {
              thunk_FUN_14014aa00();
            }
            local_5a0 = 0;
            local_598 = local_598 & 0xffffffff;
            uVar16 = local_5b0 >> 0x20;
            local_5b0 = local_5b0 & 0xffffffff00000000;
            if ((int)local_5d8 == 2) {
              if ((local_5a8 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_5a8 + 0x38) + (longlong)(int)uVar16 * 8))
                 , iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8));
              }
            }
            else if ((int)local_5d8 == 1) {
              FUN_1401405fc(local_5c8);
            }
            local_5a8 = 0;
            local_5d8 = local_5d8 & 0xffffffff00000000;
            local_5c8 = (FILE *)0x0;
          }
          FUN_1402c7bb0(&local_498);
        }
        if (((int)local_5d8 != 0) && ((int)local_5d8 != 0)) {
          if (local_5a0 != 0) {
            thunk_FUN_14014aa00();
          }
          uVar16 = local_5b0 >> 0x20;
          local_5b0 = local_5b0 & 0xffffffff00000000;
          local_598 = local_598 & 0xffffffff;
          local_5a0 = 0;
          if ((int)local_5d8 == 2) {
            if ((local_5a8 != 0) &&
               (iVar4 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_5a8 + 0x38) + (longlong)(int)uVar16 * 8)),
               iVar4 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8));
            }
          }
          else if ((int)local_5d8 == 1) {
            FUN_1401405fc(local_5c8);
          }
          local_5a8 = 0;
          local_5c8 = (FILE *)0x0;
          local_5d8 = local_5d8 & 0xffffffff00000000;
        }
        if (0xf < local_5e0) {
          FUN_14001b750(&local_5f8,local_5f8);
        }
        goto LAB_140584cc9;
      }
    }
    if (((int)local_5d8 != 0) && ((int)local_5d8 != 0)) {
      if (local_5a0 != 0) {
        thunk_FUN_14014aa00();
      }
      uVar16 = local_5b0 >> 0x20;
      local_5b0 = local_5b0 & 0xffffffff00000000;
      local_598 = local_598 & 0xffffffff;
      local_5a0 = 0;
      if ((int)local_5d8 == 2) {
        if ((local_5a8 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_5a8 + 0x38) + (longlong)(int)uVar16 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_5a8 + 0x38) + (longlong)local_5b0._4_4_ * 8));
        }
      }
      else if ((int)local_5d8 == 1) {
        FUN_1401405fc(local_5c8);
      }
      local_5a8 = 0;
      local_5c8 = (FILE *)0x0;
      local_5d8 = local_5d8 & 0xffffffff00000000;
    }
    if (0xf < local_5e0) {
      if ((0xfff < local_5e0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_5f8 + (-8 - (longlong)local_5f8[-1])))) {
LAB_140585203:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
LAB_140584cc9:
  FUN_14029dec0("%i DLCs loaded\n",(DAT_1419ef508 - DAT_1419ef500) / 0x68);
  FUN_1402c7bb0(&local_498);
  FUN_14001b7b0(local_70);
  FUN_14001b7b0(local_90);
  FUN_14001b7b0(local_c0);
  FUN_14001b190(&local_498);
LAB_140584d34:
  uVar16 = (DAT_1419ef508 - DAT_1419ef500) / 0x68;
  if (uVar16 != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar16;
    uVar12 = SUB168(ZEXT816(0xf8) * auVar2,0);
    if (SUB168(ZEXT816(0xf8) * auVar2,8) != 0) {
      uVar12 = 0xffffffffffffffff;
    }
    lVar7 = uVar12 + 8;
    if (0xfffffffffffffff7 < uVar12) {
      lVar7 = -1;
    }
    puVar8 = (ulonglong *)FUN_1400ca748(lVar7,&PTR_14062d8a0);
    if (puVar8 == (ulonglong *)0x0) {
      puVar8 = (ulonglong *)0x0;
    }
    else {
      *puVar8 = uVar16;
      puVar8 = puVar8 + 1;
      _eh_vector_constructor_iterator_(puVar8,0xf8,uVar16,FUN_1405a33c0,FUN_140023850);
    }
    local_628 = 0;
    DAT_1419ef518 = puVar8;
    if ((DAT_1419ef508 - DAT_1419ef500) / 0x68 != 0) {
      uVar16 = 0;
      local_610 = 0;
      local_618 = 0;
      do {
        *(int *)(local_610 + 100 + DAT_1419ef500) = local_628;
        puVar8 = DAT_1419ef518;
        plVar1 = (longlong *)(local_610 + DAT_1419ef500);
        plVar10 = plVar1 + 4;
        lVar7 = *(longlong *)(local_610 + 0x10 + DAT_1419ef500);
        if (0x7fffffffffffffffU - lVar7 < 8) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        plVar17 = plVar1;
        if (0xf < (ulonglong)plVar1[3]) {
          plVar17 = (longlong *)*plVar1;
        }
        local_4b8 = (undefined8 ****)0x0;
        uStack_4b0 = 0;
        local_4a8 = 0;
        uStack_4a0 = 0;
        uVar12 = lVar7 + 8;
        uVar13 = 0xf;
        ppppuVar6 = &local_4b8;
        if (0xf < uVar12) {
          uVar13 = uVar12 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (uVar13 < 0x16) {
              uVar13 = 0x16;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar13 + 1);
          local_4b8 = ppppuVar6;
        }
        local_4a8 = uVar12;
        uStack_4a0 = uVar13;
        *ppppuVar6 = (undefined8 ***)0x5f434c4465766148;
        FUN_1405f3b80(ppppuVar6 + 1,plVar17,lVar7);
        *(undefined1 *)((longlong)ppppuVar6 + uVar12) = 0;
        puVar9 = (ulonglong *)FUN_14001a5f0(&local_4b8,&DAT_14069671c,1);
        local_4d8 = *puVar9;
        uStack_4d0 = puVar9[1];
        local_4c8 = puVar9[2];
        uStack_4c0 = puVar9[3];
        puVar9[2] = 0;
        puVar9[3] = 0xf;
        *(undefined1 *)puVar9 = 0;
        if (0xf < (ulonglong)plVar1[7]) {
          plVar10 = (longlong *)*plVar10;
        }
        plVar10 = (longlong *)FUN_14001a5f0(&local_4d8,plVar10);
        local_4f8 = *plVar10;
        lStack_4f0 = plVar10[1];
        local_4e8 = plVar10[2];
        uStack_4e0 = plVar10[3];
        plVar10[2] = 0;
        plVar10[3] = 0xf;
        *(undefined1 *)plVar10 = 0;
        FUN_1405a3450(puVar8 + uVar16 * 0x1f,&local_4f8);
        if (0xf < uStack_4e0) {
          if ((0xfff < uStack_4e0 + 1) && (0x1f < (local_4f8 - *(longlong *)(local_4f8 + -8)) - 8U))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_4c0) {
          if ((0xfff < uStack_4c0 + 1) && (0x1f < (local_4d8 - *(longlong *)(local_4d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_4c8 = 0;
        uStack_4c0 = 0xf;
        local_4d8 = local_4d8 & 0xffffffffffffff00;
        if (0xf < uStack_4a0) {
          if ((0xfff < uStack_4a0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_4b8 + (-8 - (longlong)local_4b8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        puVar14 = (undefined8 *)((longlong)DAT_1419ef518 + local_618);
        pcVar15 = (char *)(puVar14 + 3);
        if ((undefined1 *)puVar14[2] == (undefined1 *)0x0) {
          *pcVar15 = '\0';
        }
        else {
          *(undefined1 *)puVar14[2] = 0;
        }
        if (DAT_14075e8a8 != '\0') {
          *(undefined1 *)(puVar14 + 5) = 0;
          *(undefined1 *)(puVar14 + 7) = 0;
          *(undefined1 *)(puVar14 + 9) = 0;
          *(undefined1 *)(puVar14 + 0xb) = 0;
        }
        *(undefined4 *)(puVar14 + 4) = 0;
        if ((code *)puVar14[0xd] != (code *)0x0) {
          pcVar11 = pcVar15;
          if ((char *)puVar14[2] != (char *)0x0) {
            pcVar11 = (char *)puVar14[2];
          }
          if (*(char *)((longlong)puVar14 + 0xb) != *pcVar11) {
            (*(code *)puVar14[0xd])();
            if ((char *)puVar14[2] != (char *)0x0) {
              pcVar15 = (char *)puVar14[2];
            }
            *(char *)((longlong)puVar14 + 0xb) = *pcVar15;
          }
        }
        (**(code **)*puVar14)(puVar14);
        if (*(int *)(local_610 + 0x60 + DAT_1419ef500) == 0xfab9a) {
          DAT_1419ef520 = DAT_1419ef518 + uVar16 * 0x1f;
        }
        local_628 = local_628 + 1;
        local_618 = local_618 + 0xf8;
        local_610 = local_610 + 0x68;
        uVar16 = (ulonglong)local_628;
      } while (uVar16 < (ulonglong)((DAT_1419ef508 - DAT_1419ef500) / 0x68));
    }
  }
  FUN_14001b7b0(&local_548);
  FUN_14001b7b0(&local_568);
  FUN_14001b7b0(&local_588);
  if (0xf < local_500) {
    if ((0xfff < local_500 + 1) &&
       (0x1f < (ulonglong)((longlong)local_518 + (-8 - (longlong)local_518[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 140585270  FUN_140585270  size=148 */

/* [analysis] engine; 148 bytes, 40 instrs, 4 branches; callers: 0, callees: 5 */

undefined8 FUN_140585270(longlong param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  uint local_res8 [2];
  
  FUN_1402c86e0(param_2,param_1 + 0x20,0);
  cVar1 = FUN_1402c53c0(param_2,&DAT_1406c9b90);
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8860();
  }
  puVar3 = (undefined8 *)(param_1 + 0x40);
  if (0xf < *(ulonglong *)(param_1 + 0x58)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  iVar2 = FUN_140022220(puVar3,&DAT_1406c9b94,local_res8);
  if (iVar2 == 1) {
    *(uint *)(param_1 + 0x60) = local_res8[0];
  }
  return 1;
}



/* 140585310  FUN_140585310  size=21 */

/* [analysis] engine; 21 bytes, 5 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140585310(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1405840a0();
  FUN_1405a18a0(param_1,uVar1);
  return;
}



/* 140585360  FUN_140585360  size=677 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 677 bytes, 139 instrs, 10 branches; api: FUN_14014aa00; callers: 11, callees:
   6 */

void FUN_140585360(void)

{
  undefined8 ****ppppuVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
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
  local_38 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar2 = -1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f2144 + lVar3 * 2) != 0);
  FUN_14001f2d0(&local_38);
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f25d4 + lVar2 * 2) != 0);
  uVar4 = FUN_14001f2d0(&local_58,DAT_1407f25d4,lVar2);
  _DAT_140d80288 = &DAT_1407f27d4;
  _DAT_140d80570 = &DAT_1407f27dc;
  DAT_140d80328 = DAT_140d80328 | 8;
  DAT_140d80610 = DAT_140d80610 | 8;
  FUN_14024ba70(uVar4,0,0);
  ppppuVar1 = &local_38;
  if (7 < local_20) {
    ppppuVar1 = local_38;
  }
  FUN_140018ff0(&DAT_140d7f7c0,ppppuVar1,local_28);
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  ppppuVar1 = &local_58;
  if (7 < local_40) {
    ppppuVar1 = local_58;
  }
  FUN_140018ff0(&DAT_140d7fd90,ppppuVar1);
  _DAT_140d7fd08 = 0x49742400;
  uVar4 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  FUN_14024ba70(uVar4,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  if ((DAT_140d80328 & 8) != 0) {
    (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
  }
  if ((DAT_140d80610 & 8) != 0) {
    (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
  }
  _DAT_140d806b0 = FUN_140583fa0;
  DAT_140d806b8 = 0;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = &DAT_140d7f560;
  if (7 < local_40) {
    if (0xfff < local_40 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140585610  FUN_140585610  size=873 */

/* [analysis] engine; 873 bytes, 200 instrs, 19 branches; callers: 0, callees: 4 */

ulonglong FUN_140585610(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  double local_28;
  double local_20;
  double local_18;
  
  plVar10 = (longlong *)param_1[0x52];
  param_1[0x57] = 0x47d2ced32a16a1b1;
  if (plVar10 != (longlong *)0x0) {
    dVar3 = (double)*(float *)(*plVar10 + 0x2c);
    dVar4 = (double)param_1[0x1f];
    if ((double)param_1[0x1f] <= dVar3) {
      dVar4 = dVar3;
    }
    if ((double)plVar10[0xe] < dVar4) {
      if (plVar10[1] == 0) {
        if (*(char *)((longlong)param_1 + 0x14a) == '\0') {
          uVar6 = FUN_140510700((int)plVar10[0xe],*plVar10,plVar10 + 2,plVar10 + 8);
        }
        else {
          uVar6 = FUN_140517c80();
        }
        *(undefined8 *)(param_1[0x52] + 8) = uVar6;
      }
      plVar10 = (longlong *)param_1[0x52];
      lVar2 = plVar10[1];
      if (lVar2 != 0) {
        uVar7 = param_1[4] - *(longlong *)(lVar2 + 0x78);
        uVar12 = param_1[5] - *(longlong *)(lVar2 + 0x80);
        uVar11 = uVar7 - 1;
        if (uVar12 <= (ulonglong)param_1[5]) {
          uVar11 = uVar7;
        }
        uVar13 = param_1[3] - *(longlong *)(lVar2 + 0x70);
        uVar8 = param_1[2] - *(longlong *)(lVar2 + 0x68);
        uVar7 = uVar8 - 1;
        if (uVar13 <= (ulonglong)param_1[3]) {
          uVar7 = uVar8;
        }
        uVar14 = param_1[1] - *(longlong *)(lVar2 + 0x60);
        uVar9 = *param_1 - *(longlong *)(lVar2 + 0x58);
        uVar8 = uVar9 - 1;
        if (uVar14 <= (ulonglong)param_1[1]) {
          uVar8 = uVar9;
        }
        uVar9 = uVar11;
        if (0x7fffffffffffffff < uVar11) {
          uVar12 = -uVar12;
          uVar9 = ~uVar11;
          if (uVar12 == 0) {
            uVar9 = uVar9 + 1;
          }
        }
        local_18 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar9 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar11) {
          local_18 = -local_18;
        }
        uVar11 = uVar7;
        if (0x7fffffffffffffff < uVar7) {
          uVar13 = -uVar13;
          uVar11 = ~uVar7;
          if (uVar13 == 0) {
            uVar11 = uVar11 + 1;
          }
        }
        local_20 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar11 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar7) {
          local_20 = -local_20;
        }
        uVar11 = uVar8;
        if (0x7fffffffffffffff < uVar8) {
          uVar14 = -uVar14;
          uVar11 = ~uVar8;
          if (uVar14 == 0) {
            uVar11 = uVar11 + 1;
          }
        }
        local_28 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar11 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar8) {
          local_28 = -local_28;
        }
        lVar5 = param_1[100];
        *(undefined4 *)(lVar2 + 0x2ba8) = 0xffffffff;
        *(undefined8 *)(lVar2 + 0x2bb0) = 0x47d2ced32a16a1b1;
        if ((char)lVar5 == '\0') {
          FUN_1404e9410(lVar2,&local_28,0,10);
        }
        else {
          FUN_1404e9260(lVar2,&local_28,0,10,(longlong)param_1 + 0x324);
        }
        iVar1 = *(int *)(lVar2 + 0x2ba8);
        lVar2 = param_1[0x52];
        plVar10 = *(longlong **)(lVar2 + 8);
        param_1[0x57] = plVar10[0x576];
        if ((-1 < iVar1) && (plVar10 = *(longlong **)(lVar2 + 8), iVar1 < (int)plVar10[0x15])) {
          lVar5 = plVar10[1];
          param_1[0x42] = *plVar10;
          param_1[0x43] = lVar5;
          lVar5 = plVar10[3];
          param_1[0x44] = plVar10[2];
          param_1[0x45] = lVar5;
          lVar5 = plVar10[5];
          param_1[0x46] = plVar10[4];
          param_1[0x47] = lVar5;
          *(int *)((longlong)param_1 + 0x23c) = iVar1;
          lVar2 = *(longlong *)(lVar2 + 8);
          param_1[0x51] = (longlong)iVar1 * 0x37a0 + *(longlong *)(lVar2 + 0xe0);
          return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
        }
      }
    }
  }
  return (ulonglong)plVar10 & 0xffffffffffffff00;
}



/* 140585980  FUN_140585980  size=1732 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1732 bytes, 337 instrs, 44 branches; callers: 2, callees: 14 */

undefined8 FUN_140585980(longlong param_1)

{
  int *piVar1;
  double dVar2;
  char cVar3;
  longlong lVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float *pfVar11;
  double *pdVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  undefined4 uVar16;
  double dVar17;
  undefined8 uVar18;
  undefined4 uVar20;
  undefined1 auVar19 [16];
  undefined1 auStack_2a8 [32];
  undefined8 local_288;
  undefined1 local_278 [224];
  undefined1 local_198 [352];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_2a8;
  uVar10 = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0x47d2ced32a16a1b1;
  *(undefined8 *)(param_1 + 0x2a0) = 0x47d2ced32a16a1b1;
  *(undefined8 *)(param_1 + 0x2a8) = 0x47d2ced32a16a1b1;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  if ((*(char *)(param_1 + 0x312) != '\0') && (DAT_1419b2f60 != 0)) {
    uVar14 = (ulonglong)DAT_1419b2f88;
    _DAT_1419b3018 = 0;
    cVar6 = FUN_1401c55c0(&DAT_1419b2f80,uVar14,param_1 + 0x60,param_1 + 0x100);
    if (cVar6 != '\0') {
      (**(code **)(DAT_1419b2f80 + 0x70))(&DAT_1419b2f80,uVar14 & 0xffffffff,param_1);
    }
  }
  if ((*(char *)(param_1 + 0x313) != '\0') && (0 < *(int *)(param_1 + 0x2dc))) {
    FUN_14004a020(local_278);
    iVar15 = 0;
    if (0 < *(int *)(param_1 + 0x2dc)) {
      lVar13 = 0;
      do {
        lVar4 = *(longlong *)(param_1 + 0x2e0);
        lVar8 = lVar4 + lVar13;
        lVar7 = FUN_1401bfe60(lVar8 + 0x10);
        if (*(float *)(lVar4 + 0x58 + lVar13) <= *(float *)(lVar7 + 0x70)) {
          *(longlong *)(param_1 + 0x268) = lVar7;
          uVar18 = *(undefined8 *)(lVar8 + 0x18);
          *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(lVar8 + 0x10);
          *(undefined8 *)(param_1 + 0x158) = uVar18;
          uVar18 = *(undefined8 *)(lVar8 + 0x28);
          *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(lVar8 + 0x20);
          *(undefined8 *)(param_1 + 0x168) = uVar18;
          uVar18 = *(undefined8 *)(lVar8 + 0x38);
          *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(lVar8 + 0x30);
          *(undefined8 *)(param_1 + 0x178) = uVar18;
          puVar9 = (undefined8 *)(lVar4 + 0x40 + lVar13);
          uVar18 = puVar9[1];
          *(undefined8 *)(param_1 + 0x250) = *puVar9;
          *(undefined8 *)(param_1 + 600) = uVar18;
          *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(lVar4 + 0x50 + lVar13);
          local_288 = *(undefined8 *)(lVar4 + 8 + lVar13);
          FUN_1404a9730(local_278,lVar8 + 0x10,lVar7,param_1);
          if (*(char *)(param_1 + 0x14a) == '\0') {
            lVar8 = FUN_1404aa020(&DAT_1407fae20,lVar7,local_278,1);
          }
          else {
            lVar8 = FUN_1404aa290();
          }
          if ((lVar8 == 0) || (cVar6 = FUN_1405d2f90(lVar8 + 0x80), cVar6 == '\0')) {
            *(undefined1 *)(param_1 + 0x148) = 1;
          }
          else {
            uVar14 = (ulonglong)*(uint *)(lVar8 + 0x9c);
            *(undefined1 **)(lVar8 + 0x1a8) = local_278;
            *(undefined4 *)(lVar8 + 0x10c) = 0xffffffff;
            *(undefined8 *)(lVar8 + 0x120) = 0;
            cVar6 = FUN_1404a1710(lVar8,uVar14,local_198,param_1 + 0x140);
            if (cVar6 != '\0') {
              FUN_1404973e0(lVar8,uVar14 & 0xffffffff,param_1);
            }
          }
        }
        iVar15 = iVar15 + 1;
        lVar13 = lVar13 + 0x60;
      } while (iVar15 < *(int *)(param_1 + 0x2dc));
    }
  }
  cVar6 = *(char *)(param_1 + 0x14b);
  if (cVar6 != '\0') {
    iVar15 = 0;
    *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
    if (0 < *(int *)(param_1 + 0x2ec)) {
      dVar2 = *(double *)(param_1 + 0x2a0);
      pfVar11 = (float *)(*(longlong *)(param_1 + 0x2f0) + 0x38);
      do {
        dVar17 = (double)*pfVar11;
        if (dVar17 < dVar2) {
          *(double *)(param_1 + 0x2a0) = dVar17;
          *(int *)(param_1 + 0x240) = iVar15;
          dVar2 = dVar17;
        }
        iVar15 = iVar15 + 1;
        pfVar11 = pfVar11 + 0x10;
      } while (iVar15 < *(int *)(param_1 + 0x2ec));
    }
    if (*(int *)(param_1 + 0x240) != -1) {
      lVar13 = *(longlong *)(param_1 + 0x2f0);
      lVar8 = (longlong)*(int *)(param_1 + 0x240) * 0x40;
      *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(lVar8 + lVar13);
      puVar9 = (undefined8 *)(lVar8 + 8 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 0x180) = *puVar9;
      *(undefined8 *)(param_1 + 0x188) = uVar18;
      puVar9 = (undefined8 *)(lVar8 + 0x18 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 400) = *puVar9;
      *(undefined8 *)(param_1 + 0x198) = uVar18;
      puVar9 = (undefined8 *)(lVar8 + 0x28 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 0x1a0) = *puVar9;
      *(undefined8 *)(param_1 + 0x1a8) = uVar18;
    }
  }
  cVar3 = *(char *)(param_1 + 0x14c);
  if (cVar3 != '\0') {
    iVar15 = 0;
    *(undefined4 *)(param_1 + 0x244) = 0xffffffff;
    if (0 < *(int *)(param_1 + 0x2fc)) {
      dVar2 = *(double *)(param_1 + 0x2a8);
      pfVar11 = (float *)(*(longlong *)(param_1 + 0x300) + 0x38);
      do {
        dVar17 = (double)*pfVar11;
        if (dVar17 < dVar2) {
          *(double *)(param_1 + 0x2a8) = dVar17;
          *(int *)(param_1 + 0x244) = iVar15;
          dVar2 = dVar17;
        }
        iVar15 = iVar15 + 1;
        pfVar11 = pfVar11 + 0x10;
      } while (iVar15 < *(int *)(param_1 + 0x2fc));
    }
    if (*(int *)(param_1 + 0x244) != -1) {
      lVar13 = *(longlong *)(param_1 + 0x300);
      lVar8 = (longlong)*(int *)(param_1 + 0x244) * 0x40;
      *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(lVar8 + lVar13);
      puVar9 = (undefined8 *)(lVar8 + 8 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 0x1b0) = *puVar9;
      *(undefined8 *)(param_1 + 0x1b8) = uVar18;
      puVar9 = (undefined8 *)(lVar8 + 0x18 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 0x1c0) = *puVar9;
      *(undefined8 *)(param_1 + 0x1c8) = uVar18;
      puVar9 = (undefined8 *)(lVar8 + 0x28 + lVar13);
      uVar18 = puVar9[1];
      *(undefined8 *)(param_1 + 0x1d0) = *puVar9;
      *(undefined8 *)(param_1 + 0x1d8) = uVar18;
    }
  }
  iVar15 = 0;
  *(undefined4 *)(param_1 + 0x248) = 0xffffffff;
  if (0 < *(int *)(param_1 + 0x30c)) {
    uVar16 = (undefined4)*(undefined8 *)(param_1 + 0x2b0);
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x2b0) >> 0x20);
    pdVar12 = (double *)(*(longlong *)(param_1 + 0x318) + 0x70);
    do {
      dVar2 = *pdVar12;
      if (dVar2 <= (double)CONCAT44(uVar20,uVar16) && (double)CONCAT44(uVar20,uVar16) != dVar2) {
        *(double *)(param_1 + 0x2b0) = dVar2;
        uVar16 = SUB84(dVar2,0);
        uVar20 = (undefined4)((ulonglong)dVar2 >> 0x20);
        *(int *)(param_1 + 0x248) = iVar15;
      }
      iVar15 = iVar15 + 1;
      pdVar12 = pdVar12 + 0xf;
    } while (iVar15 < *(int *)(param_1 + 0x30c));
  }
  iVar15 = *(int *)(param_1 + 0x248);
  if (iVar15 == -1) {
    uVar10 = 0;
  }
  else {
    if (*(double *)(param_1 + 0x2b0) < 0.0) {
      uVar18 = FUN_14014eb10(*(undefined8 *)(param_1 + 0x2b0));
    }
    else {
      auVar19._8_8_ = 0;
      auVar19._0_8_ = *(double *)(param_1 + 0x2b0);
      auVar19 = sqrtpd(ZEXT816(0),auVar19);
      uVar18 = auVar19._0_8_;
    }
    *(undefined8 *)(param_1 + 0x2b0) = uVar18;
    piVar1 = (int *)(param_1 + 0x1e0);
    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x318) + (longlong)iVar15 * 0x78);
    *(undefined8 **)(param_1 + 0x290) = puVar9;
    uVar18 = puVar9[3];
    *(undefined8 *)piVar1 = puVar9[2];
    *(undefined8 *)(param_1 + 0x1e8) = uVar18;
    uVar16 = *(undefined4 *)((longlong)puVar9 + 0x24);
    uVar20 = *(undefined4 *)(puVar9 + 5);
    uVar5 = *(undefined4 *)((longlong)puVar9 + 0x2c);
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(puVar9 + 4);
    *(undefined4 *)(param_1 + 500) = uVar16;
    *(undefined4 *)(param_1 + 0x1f8) = uVar20;
    *(undefined4 *)(param_1 + 0x1fc) = uVar5;
    uVar18 = puVar9[7];
    *(undefined8 *)(param_1 + 0x200) = puVar9[6];
    *(undefined8 *)(param_1 + 0x208) = uVar18;
    iVar15 = *(int *)(param_1 + 500);
    *(undefined8 *)(param_1 + 0x280) = *puVar9;
    if (iVar15 != -1) {
      if ((cVar3 == '\0') || (iVar15 < 0x4000001)) {
        if (cVar6 != '\0') {
          *(int *)(param_1 + 0x180) = *piVar1;
          *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x1e4);
          *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x1e8);
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x1f0);
          *(int *)(param_1 + 0x194) = iVar15;
          *(undefined8 *)(param_1 + 0x198) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1a8) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1b0) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1b8) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1c0) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1c8) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1d0) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x1d8) = 0xffffffffffffffff;
          *(undefined8 *)(param_1 + 0x278) = 0;
        }
      }
      else {
        *(int *)(param_1 + 0x1b0) = *piVar1;
        *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1e4);
        *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_1 + 0x1e8);
        *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1f0);
        *(int *)(param_1 + 0x1c4) = iVar15;
        *(undefined8 *)(param_1 + 0x1c8) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x1d0) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x1d8) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x180) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x188) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x198) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x1a8) = 0xffffffffffffffff;
        *(undefined8 *)(param_1 + 0x270) = 0;
      }
    }
    if (*(int *)(param_1 + 0x1f0) != -1) {
      *(int *)(param_1 + 0x150) = *piVar1;
      *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x1e4);
      *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x1e8);
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x1f0);
      *(undefined8 *)(param_1 + 0x164) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x170) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x178) = 0xffffffffffffffff;
      if (*piVar1 == -1) {
        iVar15 = *(int *)(param_1 + 0x1f0);
        if ((-1 < iVar15) && (iVar15 < DAT_140829798)) {
          *(longlong *)(param_1 + 0x268) = (longlong)iVar15 * 0xb0 + DAT_1408297a8;
          return 1;
        }
      }
      else if (*piVar1 == 0) {
        if (DAT_14080b560 == 0) {
          FUN_140495a10();
        }
        lVar13 = FUN_140495ab0(DAT_14080b560,piVar1);
        if (lVar13 != 0) {
          uVar10 = FUN_140495c80(lVar13,piVar1);
        }
      }
      *(undefined8 *)(param_1 + 0x268) = uVar10;
    }
    uVar10 = 1;
  }
  return uVar10;
}



/* 140586050  FUN_140586050  size=416 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 416 bytes, 91 instrs, 8 branches; callers: 2, callees: 7 */

ulonglong FUN_140586050(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  double dVar3;
  longlong lVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  float *pfVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined1 auStack_278 [32];
  undefined1 local_258 [576];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_278;
  iVar13 = 0;
  *(undefined8 *)(param_1 + 0x298) = 0x47d2ced32a16a1b1;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  if (DAT_140829798 != 0) {
    uVar15 = (ulonglong)DAT_1408297b8;
    _DAT_140829848 = 0;
    cVar9 = FUN_1401c55c0(&DAT_1408297b0,uVar15,param_1 + 0x60,param_1 + 0x130);
    if (cVar9 != '\0') {
      (**(code **)(DAT_1408297b0 + 0x70))(&DAT_1408297b0,uVar15 & 0xffffffff,param_1);
    }
  }
  if (DAT_14080b560 == 0) {
    FUN_140495a10();
  }
  lVar4 = DAT_14080b560;
  FUN_14004a020(local_258);
  FUN_1404a57d0(local_258,param_1);
  pfVar10 = (float *)FUN_140491660(lVar4,local_258,param_1);
  iVar12 = -1;
  if (0 < *(int *)(param_1 + 0x2dc)) {
    lVar4 = *(longlong *)(param_1 + 0x2e0);
    dVar3 = *(double *)(param_1 + 0x298);
    pfVar10 = (float *)(lVar4 + 0x58);
    do {
      dVar5 = (double)*pfVar10;
      if (dVar5 < dVar3) {
        *(double *)(param_1 + 0x298) = dVar5;
        dVar3 = dVar5;
        iVar12 = iVar13;
      }
      iVar13 = iVar13 + 1;
      pfVar10 = pfVar10 + 0x18;
    } while (iVar13 < *(int *)(param_1 + 0x2dc));
    if (iVar12 != -1) {
      lVar14 = (longlong)iVar12 * 0x60;
      puVar1 = (undefined8 *)(lVar14 + 0x10 + lVar4);
      uVar11 = puVar1[1];
      *(undefined8 *)(param_1 + 0x150) = *puVar1;
      *(undefined8 *)(param_1 + 0x158) = uVar11;
      puVar2 = (undefined4 *)(lVar14 + 0x20 + lVar4);
      uVar6 = puVar2[1];
      uVar7 = puVar2[2];
      uVar8 = puVar2[3];
      *(undefined4 *)(param_1 + 0x160) = *puVar2;
      *(undefined4 *)(param_1 + 0x164) = uVar6;
      *(undefined4 *)(param_1 + 0x168) = uVar7;
      *(undefined4 *)(param_1 + 0x16c) = uVar8;
      puVar2 = (undefined4 *)(lVar14 + 0x30 + lVar4);
      uVar6 = puVar2[1];
      uVar7 = puVar2[2];
      uVar8 = puVar2[3];
      *(undefined4 *)(param_1 + 0x170) = *puVar2;
      *(undefined4 *)(param_1 + 0x174) = uVar6;
      *(undefined4 *)(param_1 + 0x178) = uVar7;
      *(undefined4 *)(param_1 + 0x17c) = uVar8;
      uVar11 = FUN_1401bfe60();
      *(undefined8 *)(param_1 + 0x268) = uVar11;
      lVar4 = *(longlong *)(param_1 + 0x2e0);
      puVar1 = (undefined8 *)(lVar4 + 0x40 + lVar14);
      uVar11 = puVar1[1];
      *(undefined8 *)(param_1 + 0x250) = *puVar1;
      *(undefined8 *)(param_1 + 600) = uVar11;
      *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(lVar4 + 0x50 + lVar14);
      return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
    }
  }
  return (ulonglong)pfVar10 & 0xffffffffffffff00;
}



/* 140586200  FUN_140586200  size=84 */

/* [analysis] engine; 84 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140586200(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 3);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 3) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 5) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
  uVar5 = FUN_140440790(param_1 + 2);
  uVar6 = FUN_140440790(param_1 + 4);
  uVar1 = FUN_140440790(param_1);
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  return;
}



/* 140586260  FUN_140586260  size=173 */

/* [analysis] engine; 173 bytes, 41 instrs, 4 branches; text: "seClusNebFindList::Init(): Error
   creating ObjectList[] array "; callers: 2, callees: 2 */

void FUN_140586260(int *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    uVar5 = (ulonglong)param_2;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    uVar2 = SUB168(ZEXT816(0x40) * auVar1,0);
    if (SUB168(ZEXT816(0x40) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (lVar3 != 0) {
      lVar4 = lVar3 + 0xc;
      do {
        *(undefined8 *)(lVar4 + -4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0xc) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x14) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x1c) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x24) = 0xffffffffffffffff;
        lVar4 = lVar4 + 0x40;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(longlong *)(param_1 + 2) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seClusNebFindList::Init(): Error creating ObjectList[] array\n");
      *param_1 = 0;
    }
  }
  return;
}



/* 140586320  FUN_140586320  size=178 */

/* [analysis] engine; 178 bytes, 41 instrs, 4 branches; text: "seGalaxyFindList::Init(): Error
   creating GalaxyList[] array "; callers: 0, callees: 2 */

void FUN_140586320(undefined4 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 1000;
  *param_1 = 1000;
  lVar1 = FUN_1400ca748(96000,&PTR_14062d8a0);
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar2 = lVar1 + 0x14;
    do {
      *(undefined8 *)(lVar2 + -4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0xc) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x14) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x1c) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x24) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x2c) = 0;
      *(undefined8 *)(lVar2 + 0x34) = 0;
      *(undefined8 *)(lVar2 + 0x3c) = 0;
      lVar2 = lVar2 + 0x60;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  *(longlong *)(param_1 + 2) = lVar1;
  if (lVar1 == 0) {
    FUN_14029dca0("seGalaxyFindList::Init(): Error creating GalaxyList[] array\n");
    *param_1 = 0;
  }
  return;
}



/* 1405863e0  FUN_1405863e0  size=219 */

/* [analysis] engine; 219 bytes, 52 instrs, 5 branches; text: "seStarFindList::Init(): Error
   creating StarList[] array "; callers: 0, callees: 2 */

void FUN_1405863e0(int *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    uVar5 = (ulonglong)param_2;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    uVar2 = SUB168(ZEXT816(0x78) * auVar1,0);
    if (SUB168(ZEXT816(0x78) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar4 = lVar3 + 0x14;
      do {
        *(undefined8 *)(lVar4 + -4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0xc) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x14) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x1c) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x24) = 0xffffffffffffffff;
        *(undefined8 *)(lVar4 + 0x2c) = 0;
        *(undefined8 *)(lVar4 + 0x34) = 0;
        *(undefined8 *)(lVar4 + 0x3c) = 0;
        *(undefined8 *)(lVar4 + 0x44) = 0;
        *(undefined8 *)(lVar4 + 0x4c) = 0;
        *(undefined8 *)(lVar4 + 0x54) = 0;
        lVar4 = lVar4 + 0x78;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(longlong *)(param_1 + 4) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seStarFindList::Init(): Error creating StarList[] array\n");
      *param_1 = 0;
    }
  }
  return;
}



/* 140586520  FUN_140586520  size=416 */

/* [analysis] engine; 416 bytes, 121 instrs, 31 branches; callers: 3, callees: 0 */

ulonglong FUN_140586520(uint *param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                       undefined8 param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  bool bVar9;
  
  uVar6 = (ulonglong)*param_1;
  if (((int)*param_1 <= (int)param_1[1]) ||
     ((*(char *)((longlong)param_1 + 9) != '\0' &&
      (uVar5 = *(uint *)(param_2 + 0x24) & 0x7800, uVar6 = (ulonglong)uVar5, uVar5 == 0x6000))))
  goto LAB_140586595;
  if (((char)param_1[2] == '\0') || (bVar2 = *(byte *)((longlong)param_1 + 0xd), bVar2 == 0))
  goto LAB_14058662f;
  uVar5 = *(uint *)(param_2 + 0x24);
  uVar8 = uVar5 >> 0xb & 0xf;
  if (9 < bVar2 - 1) goto LAB_1405865f0;
  uVar6 = (ulonglong)(int)(bVar2 - 1);
  switch(bVar2) {
  case 1:
    if (5 < uVar8) goto LAB_140586595;
    break;
  case 2:
    if (uVar8 != 6) goto LAB_140586595;
    break;
  case 3:
    if (uVar8 != 7) goto LAB_140586595;
    break;
  case 4:
    if (uVar8 != 8) goto LAB_140586595;
    break;
  case 5:
    if (uVar8 != 10) goto LAB_140586595;
    break;
  case 6:
    if (uVar8 != 9) goto LAB_140586595;
    break;
  case 7:
    if ((uVar8 != 0xb) || (uVar6 = (ulonglong)(uVar5 & 0x780), 0x5ff < (uVar5 & 0x780)))
    goto LAB_140586595;
    goto LAB_1405865f0;
  case 8:
    uVar6 = (ulonglong)(uVar5 & 0x7800);
    if ((uVar5 & 0x7800) != 0x5800) goto LAB_140586595;
    bVar9 = (uVar5 & 0x780) == 0x600;
    goto LAB_1405865ee;
  case 9:
    uVar6 = (ulonglong)(uVar5 & 0x7800);
    if ((uVar5 & 0x7800) != 0x5800) goto LAB_140586595;
    bVar9 = (uVar5 & 0x780) == 0x680;
LAB_1405865ee:
    uVar6 = (ulonglong)(uVar5 & 0x780);
    if (!bVar9) goto LAB_140586595;
LAB_1405865f0:
    if (10 < uVar8) goto LAB_14058662f;
    break;
  case 10:
    bVar9 = uVar8 == 0xc;
    goto LAB_140586629;
  }
  uVar6 = 0;
  if ((*(byte *)((longlong)param_1 + 0xe) != 0) &&
     ((uint)*(byte *)((longlong)param_1 + 0xe) != (uVar5 >> 7 & 0xf) + 1)) {
LAB_140586595:
    return uVar6 & 0xffffffffffffff00;
  }
  if (*(byte *)((longlong)param_1 + 0xf) != 0) {
    uVar6 = (ulonglong)(uVar5 & 0x7f) * 0xcccccccd & 0xffffffff;
    bVar9 = (uint)*(byte *)((longlong)param_1 + 0xf) == (uVar5 & 0x7f) / 10 + 1;
LAB_140586629:
    if (!bVar9) goto LAB_140586595;
  }
LAB_14058662f:
  lVar7 = (longlong)(int)param_1[1] * 0x78;
  lVar3 = *(longlong *)(param_1 + 4);
  *(longlong *)(lVar7 + lVar3) = param_2;
  *(undefined8 *)(lVar7 + 8 + lVar3) = 0;
  uVar4 = param_3[1];
  puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar3);
  *puVar1 = *param_3;
  puVar1[1] = uVar4;
  uVar4 = param_3[3];
  puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar3);
  *puVar1 = param_3[2];
  puVar1[1] = uVar4;
  uVar4 = param_3[5];
  puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar3);
  *puVar1 = param_3[4];
  puVar1[1] = uVar4;
  uVar4 = param_4[1];
  puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar3);
  *puVar1 = *param_4;
  puVar1[1] = uVar4;
  uVar4 = param_4[3];
  puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar3);
  *puVar1 = param_4[2];
  puVar1[1] = uVar4;
  uVar4 = param_4[5];
  puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar3);
  *puVar1 = param_4[4];
  puVar1[1] = uVar4;
  *(undefined8 *)(lVar7 + 0x70 + lVar3) = param_5;
  param_1[1] = param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



/* 1405866f0  FUN_1405866f0  size=378 */

/* [analysis] engine; 378 bytes, 56 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_1405866f0(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = param_1[4];
  param_1[3] = param_1[5];
  *param_1 = param_1[4];
  param_1[1] = param_1[5];
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = param_1[10];
  param_1[9] = param_1[0xb];
  param_1[6] = param_1[10];
  param_1[7] = param_1[0xb];
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x11] = param_1[0x13];
  param_1[0x12] = param_1[0x14];
  param_1[0xf] = param_1[0x13];
  param_1[0x10] = param_1[0x14];
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1a] = param_1[0x1c];
  param_1[0x1b] = param_1[0x1d];
  param_1[0x18] = param_1[0x1c];
  param_1[0x19] = param_1[0x1d];
  param_1[0x1e] = 0x3f847ae147ae147b;
  param_1[0x1f] = 0x3f1a36e2eb1c432d;
  param_1[0x20] = 0x3ff0000000000000;
  param_1[0x21] = 0x3ff0000000000000;
  param_1[0x23] = 0x40a3880000000000;
  param_1[0x25] = 0x40a3880000000000;
  param_1[0x26] = 0x408f400000000000;
  param_1[0x27] = 0x412e848000000000;
  param_1[0x22] = 0x4049000000000000;
  param_1[0x24] = 0x4049000000000000;
  param_1[0x28] = 0x4049000000000000;
  param_1[0x59] = DAT_1408550c0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined4 *)((longlong)param_1 + 0x324) = 0xe;
  *(undefined4 *)(param_1 + 0x65) = 7;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 9;
  *(undefined4 *)(param_1 + 0x66) = 6;
  *(undefined4 *)((longlong)param_1 + 0x334) = 10;
  return;
}



/* 140586870  FUN_140586870  size=623 */

/* [analysis] engine; 623 bytes, 85 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_140586870(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,double param_4)

{
  double dVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  dVar1 = (double)param_1[0x22];
  param_1[0x20] = param_4;
  uVar7 = SUB84(dVar1,0);
  uVar8 = (int)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= param_4) {
    uVar7 = SUB84(param_4,0);
    uVar8 = (int)((ulonglong)param_4 >> 0x20);
  }
  param_1[0x48] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x49) = 0xffffffff;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x21] = param_4 * param_4;
  dVar1 = (double)param_1[0x24];
  uVar3 = SUB84(dVar1,0);
  uVar6 = (int)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= (double)CONCAT44(uVar8,uVar7)) {
    uVar3 = uVar7;
    uVar6 = uVar8;
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined2 *)((longlong)param_1 + 0x149) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x28] = CONCAT44(uVar6,uVar3);
  param_1[0x2a] = 0xffffffffffffffff;
  param_1[0x2b] = 0xffffffffffffffff;
  param_1[0x2c] = 0xffffffffffffffff;
  param_1[0x2d] = 0xffffffffffffffff;
  param_1[0x2e] = 0xffffffffffffffff;
  param_1[0x2f] = 0xffffffffffffffff;
  param_1[0x30] = 0xffffffffffffffff;
  param_1[0x31] = 0xffffffffffffffff;
  param_1[0x32] = 0xffffffffffffffff;
  param_1[0x33] = 0xffffffffffffffff;
  param_1[0x34] = 0xffffffffffffffff;
  param_1[0x35] = 0xffffffffffffffff;
  param_1[0x36] = 0xffffffffffffffff;
  param_1[0x37] = 0xffffffffffffffff;
  param_1[0x38] = 0xffffffffffffffff;
  param_1[0x39] = 0xffffffffffffffff;
  param_1[0x3a] = 0xffffffffffffffff;
  param_1[0x3b] = 0xffffffffffffffff;
  param_1[0x3c] = 0xffffffffffffffff;
  param_1[0x3d] = 0xffffffffffffffff;
  param_1[0x3e] = 0xffffffffffffffff;
  param_1[0x3f] = 0xffffffffffffffff;
  param_1[0x40] = 0xffffffffffffffff;
  param_1[0x41] = 0xffffffffffffffff;
  param_1[0x42] = 0xffffffffffffffff;
  param_1[0x43] = 0xffffffffffffffff;
  param_1[0x44] = 0xffffffffffffffff;
  param_1[0x45] = 0xffffffffffffffff;
  param_1[0x46] = 0xffffffffffffffff;
  param_1[0x47] = 0xffffffffffffffff;
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar8 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 3) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar8 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar7;
  *(undefined4 *)(param_1 + 5) = uVar8;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar3;
  uVar4 = FUN_140440790(param_1 + 2);
  uVar5 = FUN_140440790(param_1 + 4);
  uVar2 = FUN_140440790(param_1);
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  FUN_140586050(param_1);
  FUN_140585980(param_1);
  dVar1 = (double)param_1[0x22];
  uVar7 = SUB84(dVar1,0);
  uVar8 = (undefined4)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= 1.0) {
    uVar7 = 0;
    uVar8 = 0x3ff00000;
  }
  dVar1 = (double)param_1[0x24];
  param_1[0x20] = 0x3ff0000000000000;
  param_1[0x21] = 0x3ff0000000000000;
  uVar3 = SUB84(dVar1,0);
  uVar6 = (int)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= (double)CONCAT44(uVar8,uVar7)) {
    uVar3 = uVar7;
    uVar6 = uVar8;
  }
  param_1[0x28] = CONCAT44(uVar6,uVar3);
  return;
}



/* 140586b50  FUN_140586b50  size=1342 */

/* [analysis] engine; 1342 bytes, 256 instrs, 19 branches; callers: 2, callees: 7 */

void FUN_140586b50(longlong *param_1,longlong *param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  double local_38;
  double local_30;
  double local_28;
  
  param_1[0x2a] = -1;
  param_1[0x2b] = -1;
  param_1[0x2c] = -1;
  param_1[0x2d] = -1;
  param_1[0x2e] = -1;
  param_1[0x2f] = -1;
  param_1[0x30] = -1;
  param_1[0x31] = -1;
  param_1[0x32] = -1;
  param_1[0x33] = -1;
  param_1[0x34] = -1;
  param_1[0x35] = -1;
  param_1[0x36] = -1;
  param_1[0x37] = -1;
  param_1[0x38] = -1;
  param_1[0x39] = -1;
  param_1[0x3a] = -1;
  param_1[0x3b] = -1;
  param_1[0x3c] = -1;
  param_1[0x3d] = -1;
  param_1[0x3e] = -1;
  param_1[0x3f] = -1;
  param_1[0x40] = -1;
  param_1[0x41] = -1;
  param_1[0x42] = -1;
  param_1[0x43] = -1;
  param_1[0x44] = -1;
  param_1[0x45] = -1;
  param_1[0x46] = -1;
  param_1[0x47] = -1;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined2 *)((longlong)param_1 + 0x149) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x48] = -1;
  *(undefined4 *)(param_1 + 0x49) = 0xffffffff;
  lVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar3;
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x14);
  lVar3 = param_2[3];
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(int *)(param_1 + 2) = (int)param_2[2];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar6;
  *(int *)(param_1 + 3) = (int)lVar3;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x24);
  lVar3 = param_2[5];
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(int *)(param_1 + 4) = (int)param_2[4];
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
  *(int *)(param_1 + 5) = (int)lVar3;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar7;
  lVar17 = FUN_140440790(param_1 + 2);
  lVar16 = FUN_140440790(param_1 + 4);
  lVar3 = FUN_140440790(param_1);
  param_1[0xc] = lVar3;
  param_1[0xd] = lVar17;
  param_1[0xe] = lVar16;
  FUN_140586050(param_1);
  FUN_140585980(param_1);
  plVar2 = (longlong *)param_1[0x52];
  param_1[0x57] = 0x47d2ced32a16a1b1;
  if (plVar2 != (longlong *)0x0) {
    dVar4 = (double)*(float *)(*plVar2 + 0x2c);
    dVar5 = (double)param_1[0x1f];
    if ((double)param_1[0x1f] <= dVar4) {
      dVar5 = dVar4;
    }
    if ((double)plVar2[0xe] < dVar5) {
      if (plVar2[1] == 0) {
        if (*(char *)((longlong)param_1 + 0x14a) == '\0') {
          uVar8 = FUN_140510700((int)plVar2[0xe],*plVar2,plVar2 + 2,plVar2 + 8);
        }
        else {
          uVar8 = FUN_140517c80();
        }
        *(undefined8 *)(param_1[0x52] + 8) = uVar8;
      }
      lVar3 = *(longlong *)(param_1[0x52] + 8);
      if (lVar3 != 0) {
        uVar9 = param_1[4] - *(longlong *)(lVar3 + 0x78);
        uVar13 = param_1[5] - *(longlong *)(lVar3 + 0x80);
        uVar12 = uVar9 - 1;
        if (uVar13 <= (ulonglong)param_1[5]) {
          uVar12 = uVar9;
        }
        uVar14 = param_1[3] - *(longlong *)(lVar3 + 0x70);
        uVar10 = param_1[2] - *(longlong *)(lVar3 + 0x68);
        uVar9 = uVar10 - 1;
        if (uVar14 <= (ulonglong)param_1[3]) {
          uVar9 = uVar10;
        }
        uVar15 = param_1[1] - *(longlong *)(lVar3 + 0x60);
        uVar11 = *param_1 - *(longlong *)(lVar3 + 0x58);
        uVar10 = uVar11 - 1;
        if (uVar15 <= (ulonglong)param_1[1]) {
          uVar10 = uVar11;
        }
        uVar11 = uVar12;
        if (0x7fffffffffffffff < uVar12) {
          uVar13 = -uVar13;
          uVar11 = ~uVar12;
          if (uVar13 == 0) {
            uVar11 = uVar11 + 1;
          }
        }
        local_28 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar11 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar12) {
          local_28 = -local_28;
        }
        uVar12 = uVar9;
        if (0x7fffffffffffffff < uVar9) {
          uVar14 = -uVar14;
          uVar12 = ~uVar9;
          if (uVar14 == 0) {
            uVar12 = uVar12 + 1;
          }
        }
        local_30 = (double)(uVar14 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar14 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar12 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar9) {
          local_30 = -local_30;
        }
        uVar12 = uVar10;
        if (0x7fffffffffffffff < uVar10) {
          uVar15 = -uVar15;
          uVar12 = ~uVar10;
          if (uVar15 == 0) {
            uVar12 = uVar12 + 1;
          }
        }
        local_38 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
                   (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
                   (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 +
                   (double)(uVar12 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar10) {
          local_38 = -local_38;
        }
        lVar16 = param_1[100];
        *(undefined4 *)(lVar3 + 0x2ba8) = 0xffffffff;
        *(undefined8 *)(lVar3 + 0x2bb0) = 0x47d2ced32a16a1b1;
        if ((char)lVar16 == '\0') {
          FUN_1404e9410(lVar3,&local_38,0,10);
        }
        else {
          FUN_1404e9260(lVar3,&local_38,0,10,(longlong)param_1 + 0x324);
        }
        iVar1 = *(int *)(lVar3 + 0x2ba8);
        lVar3 = param_1[0x52];
        param_1[0x57] = *(longlong *)(*(longlong *)(lVar3 + 8) + 0x2bb0);
        if ((-1 < iVar1) && (plVar2 = *(longlong **)(lVar3 + 8), iVar1 < (int)plVar2[0x15])) {
          lVar16 = plVar2[1];
          param_1[0x42] = *plVar2;
          param_1[0x43] = lVar16;
          lVar16 = plVar2[3];
          param_1[0x44] = plVar2[2];
          param_1[0x45] = lVar16;
          lVar16 = plVar2[5];
          param_1[0x46] = plVar2[4];
          param_1[0x47] = lVar16;
          *(int *)((longlong)param_1 + 0x23c) = iVar1;
          param_1[0x51] = (longlong)iVar1 * 0x37a0 + *(longlong *)(*(longlong *)(lVar3 + 8) + 0xe0);
        }
      }
    }
  }
  return;
}



/* 1405870a0  FUN_1405870a0  size=466 */

/* [analysis] engine; 466 bytes, 93 instrs, 17 branches; callers: 0, callees: 1 */

bool FUN_1405870a0(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar2 = param_2;
  FUN_14059cf10();
  *(undefined1 *)(puVar2 + 0x66) = 0;
  if (*(char *)(param_1 + 0x148) != '\0') {
    return false;
  }
  if (param_3 == -1) {
    if (*(longlong *)(param_1 + 0x288) == 0) {
      if (*(longlong *)(param_1 + 0x280) == 0) {
        if (*(longlong *)(param_1 + 0x268) == 0) {
          return false;
        }
        *(undefined4 *)(param_2 + 1) = 0;
        uVar1 = *(undefined8 *)(param_1 + 0x158);
        param_2[2] = *(undefined8 *)(param_1 + 0x150);
        param_2[3] = uVar1;
        uVar3 = *(undefined4 *)(param_1 + 0x164);
        uVar4 = *(undefined4 *)(param_1 + 0x168);
        uVar5 = *(undefined4 *)(param_1 + 0x16c);
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x160);
        *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
        *(undefined4 *)(param_2 + 5) = uVar4;
        *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
        uVar3 = *(undefined4 *)(param_1 + 0x170);
        uVar4 = *(undefined4 *)(param_1 + 0x174);
        uVar5 = *(undefined4 *)(param_1 + 0x178);
        uVar6 = *(undefined4 *)(param_1 + 0x17c);
      }
      else {
        *(undefined4 *)(param_2 + 1) = 4;
        uVar1 = *(undefined8 *)(param_1 + 0x1e8);
        param_2[2] = *(undefined8 *)(param_1 + 0x1e0);
        param_2[3] = uVar1;
        uVar3 = *(undefined4 *)(param_1 + 500);
        uVar4 = *(undefined4 *)(param_1 + 0x1f8);
        uVar5 = *(undefined4 *)(param_1 + 0x1fc);
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x1f0);
        *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
        *(undefined4 *)(param_2 + 5) = uVar4;
        *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
        uVar3 = *(undefined4 *)(param_1 + 0x200);
        uVar4 = *(undefined4 *)(param_1 + 0x204);
        uVar5 = *(undefined4 *)(param_1 + 0x208);
        uVar6 = *(undefined4 *)(param_1 + 0x20c);
      }
    }
    else {
      *(undefined4 *)(puVar2 + 1) = 6;
      uVar1 = *(undefined8 *)(param_1 + 0x218);
      puVar2[2] = *(undefined8 *)(param_1 + 0x210);
      puVar2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 0x224);
      uVar4 = *(undefined4 *)(param_1 + 0x228);
      uVar5 = *(undefined4 *)(param_1 + 0x22c);
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x220);
      *(undefined4 *)((longlong)puVar2 + 0x24) = uVar3;
      *(undefined4 *)(puVar2 + 5) = uVar4;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x230);
      uVar4 = *(undefined4 *)(param_1 + 0x234);
      uVar5 = *(undefined4 *)(param_1 + 0x238);
      uVar6 = *(undefined4 *)(param_1 + 0x23c);
    }
  }
  else {
    if (param_3 == 0) {
      uVar1 = *(undefined8 *)(param_1 + 0x158);
      param_2[2] = *(undefined8 *)(param_1 + 0x150);
      param_2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 0x164);
      uVar4 = *(undefined4 *)(param_1 + 0x168);
      uVar5 = *(undefined4 *)(param_1 + 0x16c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x160);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
      *(undefined4 *)(param_2 + 5) = uVar4;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x170);
      uVar4 = *(undefined4 *)(param_1 + 0x174);
      uVar5 = *(undefined4 *)(param_1 + 0x178);
      uVar6 = *(undefined4 *)(param_1 + 0x17c);
    }
    else if (param_3 == 2) {
      uVar1 = *(undefined8 *)(param_1 + 0x188);
      param_2[2] = *(undefined8 *)(param_1 + 0x180);
      param_2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 0x194);
      uVar4 = *(undefined4 *)(param_1 + 0x198);
      uVar5 = *(undefined4 *)(param_1 + 0x19c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 400);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
      *(undefined4 *)(param_2 + 5) = uVar4;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x1a0);
      uVar4 = *(undefined4 *)(param_1 + 0x1a4);
      uVar5 = *(undefined4 *)(param_1 + 0x1a8);
      uVar6 = *(undefined4 *)(param_1 + 0x1ac);
    }
    else if (param_3 == 3) {
      uVar1 = *(undefined8 *)(param_1 + 0x1b8);
      param_2[2] = *(undefined8 *)(param_1 + 0x1b0);
      param_2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 0x1c4);
      uVar4 = *(undefined4 *)(param_1 + 0x1c8);
      uVar5 = *(undefined4 *)(param_1 + 0x1cc);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x1c0);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
      *(undefined4 *)(param_2 + 5) = uVar4;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x1d0);
      uVar4 = *(undefined4 *)(param_1 + 0x1d4);
      uVar5 = *(undefined4 *)(param_1 + 0x1d8);
      uVar6 = *(undefined4 *)(param_1 + 0x1dc);
    }
    else if (param_3 == 4) {
      uVar1 = *(undefined8 *)(param_1 + 0x1e8);
      param_2[2] = *(undefined8 *)(param_1 + 0x1e0);
      param_2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 500);
      uVar4 = *(undefined4 *)(param_1 + 0x1f8);
      uVar5 = *(undefined4 *)(param_1 + 0x1fc);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x1f0);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
      *(undefined4 *)(param_2 + 5) = uVar4;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x200);
      uVar4 = *(undefined4 *)(param_1 + 0x204);
      uVar5 = *(undefined4 *)(param_1 + 0x208);
      uVar6 = *(undefined4 *)(param_1 + 0x20c);
    }
    else {
      if (param_3 != 6) {
        return false;
      }
      uVar1 = *(undefined8 *)(param_1 + 0x218);
      param_2[2] = *(undefined8 *)(param_1 + 0x210);
      param_2[3] = uVar1;
      uVar3 = *(undefined4 *)(param_1 + 0x224);
      uVar4 = *(undefined4 *)(param_1 + 0x228);
      uVar5 = *(undefined4 *)(param_1 + 0x22c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x220);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar3;
      *(undefined4 *)(param_2 + 5) = uVar4;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar5;
      uVar3 = *(undefined4 *)(param_1 + 0x230);
      uVar4 = *(undefined4 *)(param_1 + 0x234);
      uVar5 = *(undefined4 *)(param_1 + 0x238);
      uVar6 = *(undefined4 *)(param_1 + 0x23c);
    }
    *(int *)(param_2 + 1) = param_3;
  }
  *(undefined4 *)(param_2 + 6) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar4;
  *(undefined4 *)(param_2 + 7) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar6;
  (**(code **)*param_2)(param_2,1);
  return *(char *)(param_2 + 0x3d) == '\0';
}



/* 140587280  FUN_140587280  size=632 */

/* [analysis] engine; 632 bytes, 81 instrs, 0 branches; callers: 4, callees: 1 */

undefined8 * FUN_140587280(undefined8 *param_1)

{
  param_1[0x2a] = 0xffffffffffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)((longlong)param_1 + 0x314) = 0;
  param_1[99] = 0;
  *(undefined2 *)((longlong)param_1 + 0x14a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14c) = 0;
  param_1[0x2b] = 0xffffffffffffffff;
  param_1[0x2c] = 0xffffffffffffffff;
  param_1[0x2d] = 0xffffffffffffffff;
  param_1[0x2e] = 0xffffffffffffffff;
  param_1[0x2f] = 0xffffffffffffffff;
  param_1[0x30] = 0xffffffffffffffff;
  param_1[0x31] = 0xffffffffffffffff;
  param_1[0x32] = 0xffffffffffffffff;
  param_1[0x33] = 0xffffffffffffffff;
  param_1[0x34] = 0xffffffffffffffff;
  param_1[0x35] = 0xffffffffffffffff;
  param_1[0x36] = 0xffffffffffffffff;
  param_1[0x37] = 0xffffffffffffffff;
  param_1[0x38] = 0xffffffffffffffff;
  param_1[0x39] = 0xffffffffffffffff;
  param_1[0x3a] = 0xffffffffffffffff;
  param_1[0x3b] = 0xffffffffffffffff;
  param_1[0x3c] = 0xffffffffffffffff;
  param_1[0x3d] = 0xffffffffffffffff;
  param_1[0x3e] = 0xffffffffffffffff;
  param_1[0x3f] = 0xffffffffffffffff;
  param_1[0x40] = 0xffffffffffffffff;
  param_1[0x41] = 0xffffffffffffffff;
  param_1[0x42] = 0xffffffffffffffff;
  param_1[0x43] = 0xffffffffffffffff;
  param_1[0x44] = 0xffffffffffffffff;
  param_1[0x45] = 0xffffffffffffffff;
  param_1[0x46] = 0xffffffffffffffff;
  param_1[0x47] = 0xffffffffffffffff;
  param_1[0x5b] = 1000;
  param_1[0x5d] = 1000;
  param_1[0x5f] = 1000;
  param_1[0x61] = 10000;
  *(undefined4 *)(param_1 + 0x62) = 0x1010000;
  FUN_1405866f0();
  return param_1;
}



/* 140587500  FUN_140587500  size=430 */

/* [analysis] engine; 430 bytes, 102 instrs, 9 branches; text: "seGalaxyFindList::Init(): Error
   creating GalaxyList[] array " "seStarFindList::Init(): Error creating StarList[] array ";
   callers: 3, callees: 3 */

void FUN_140587500(longlong param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = (ulonglong)param_3;
  lVar6 = 1000;
  *(undefined4 *)(param_1 + 0x2d8) = 1000;
  lVar2 = FUN_1400ca748(96000,&PTR_14062d8a0);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar4 = lVar2 + 0x14;
    do {
      *(undefined8 *)(lVar4 + -4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 0xc) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 0x14) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 0x1c) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 0x24) = 0xffffffffffffffff;
      *(undefined8 *)(lVar4 + 0x2c) = 0;
      *(undefined8 *)(lVar4 + 0x34) = 0;
      *(undefined8 *)(lVar4 + 0x3c) = 0;
      lVar4 = lVar4 + 0x60;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  *(longlong *)(param_1 + 0x2e0) = lVar2;
  if (lVar2 == 0) {
    FUN_14029dca0("seGalaxyFindList::Init(): Error creating GalaxyList[] array\n");
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  *(int *)(param_1 + 0x308) = param_3;
  if (param_3 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    uVar3 = SUB168(ZEXT816(0x78) * auVar1,0);
    if (SUB168(ZEXT816(0x78) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    lVar2 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar6 = lVar2 + 0x14;
      do {
        *(undefined8 *)(lVar6 + -4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 4) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0xc) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0x14) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0x1c) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0x24) = 0xffffffffffffffff;
        *(undefined8 *)(lVar6 + 0x2c) = 0;
        *(undefined8 *)(lVar6 + 0x34) = 0;
        *(undefined8 *)(lVar6 + 0x3c) = 0;
        *(undefined8 *)(lVar6 + 0x44) = 0;
        *(undefined8 *)(lVar6 + 0x4c) = 0;
        *(undefined8 *)(lVar6 + 0x54) = 0;
        lVar6 = lVar6 + 0x78;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(longlong *)(param_1 + 0x318) = lVar2;
    if (lVar2 == 0) {
      FUN_14029dca0("seStarFindList::Init(): Error creating StarList[] array\n");
      *(undefined4 *)(param_1 + 0x308) = 0;
    }
  }
  FUN_140586260(param_1 + 0x2e8,param_4);
  FUN_140586260(param_1 + 0x2f8,param_5);
  *(bool *)(param_1 + 0x14b) = 0 < param_4;
  *(bool *)(param_1 + 0x14c) = 0 < param_5;
  return;
}



/* 140587740  FUN_140587740  size=4625 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4625 bytes, 916 instrs, 39 branches; api: glBlendFunc (OPENGL32.DLL),
   FUN_14014aa00; text: "seShader::Unbind"; callers: 2, callees: 23 */

void FUN_140587740(undefined8 param_1,double *param_2,double *param_3,float param_4)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStackY_4a8 [32];
  undefined1 local_478 [16];
  longlong local_468;
  ulonglong uStack_460;
  undefined1 local_458 [16];
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined1 local_428 [16];
  double local_418;
  double dStack_410;
  double local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  undefined4 uStack_390;
  float fStack_38c;
  undefined8 local_388;
  undefined8 uStack_380;
  longlong local_378;
  ulonglong uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 local_348;
  undefined8 uStack_340;
  longlong local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  float local_2c8;
  uint uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  uint local_2b8;
  float fStack_2b4;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  double dStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  double local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined1 local_258 [16];
  double local_248;
  double dStack_240;
  double local_238;
  undefined8 local_230;
  double local_228;
  double dStack_220;
  double local_218;
  undefined8 local_210;
  double local_208;
  double dStack_200;
  double local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [128];
  undefined1 local_148 [128];
  ulonglong local_c8;
  
  dVar1 = DAT_1419efaf8;
  local_c8 = DAT_140759980 ^ (ulonglong)auStackY_4a8;
  if (0.0 < param_4) {
    FUN_14015e060(DAT_1419efaf8 / 5.0);
    uVar14 = FUN_1405eb1f0();
    dVar15 = (double)FUN_1405ec200(0x4024000000000000,uVar14);
    fVar25 = (float)dVar15;
    piVar10 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar10 = DAT_140ebfa70;
    }
    if (*piVar10 == 1) {
      fVar25 = fVar25 * 0.30660114;
    }
    dVar15 = (double)FUN_1401451f0(dVar1 / (double)fVar25);
    iVar12 = (int)((float)(dVar15 * (double)fVar25) / fVar25);
    fVar20 = 1.0 - ((float)iVar12 - 10.0) / 40.0;
    if (0.0 <= fVar20) {
      fVar24 = 1.0;
      if (fVar20 <= 1.0) {
        fVar24 = fVar20;
      }
    }
    else {
      fVar24 = 0.0;
    }
    fVar20 = fVar24 - 0.7;
    if (0.0 <= fVar20) {
      fVar23 = 1.0;
      if (fVar20 <= 1.0) {
        fVar23 = fVar20;
      }
    }
    else {
      fVar23 = 0.0;
    }
    fVar23 = fVar23 / 0.3;
    uStack_3bc = 0x3f800000;
    uStack_3d0 = 0x3f800000;
    uStack_3e4 = 0x3f800000;
    uStack_3e0 = 0;
    local_3f8 = 0x3f800000;
    uStack_3c4 = 0;
    uStack_3c0 = 0;
    local_3c8 = 0;
    local_3d8 = 0;
    uStack_3dc = 0;
    uStack_3ec = 0;
    uStack_3e8 = 0;
    uStack_3f0 = 0;
    local_478 = _DAT_1406d6200;
    local_468 = 0;
    uStack_460 = 0;
    local_458 = _DAT_1406d6a50;
    local_448 = 0;
    uStack_440 = 0;
    local_438 = 0;
    uStack_430 = 0;
    local_428 = _DAT_1406d6200;
    local_418 = *param_2;
    dStack_410 = param_2[1];
    local_408 = param_2[2];
    local_400 = 0x3ff0000000000000;
    local_248 = *param_3;
    dStack_240 = param_3[1];
    local_238 = param_3[2];
    local_230 = 0;
    local_228 = param_3[3];
    dStack_220 = param_3[4];
    local_218 = param_3[5];
    local_210 = 0;
    local_208 = param_3[6];
    dStack_200 = param_3[7];
    local_1f8 = param_3[8];
    local_1f0 = 0;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = _DAT_1406d6a50;
    local_2c8 = SUB84(dVar1,0);
    uStack_2c4 = (uint)((ulonglong)dVar1 >> 0x20);
    local_2c0 = 0;
    uStack_2bc = 0;
    local_2b8 = 0;
    fStack_2b4 = 0.0;
    uStack_2b0 = 0;
    local_2a8 = 0;
    dStack_2a0 = dVar1;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = dVar1;
    local_270 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = _DAT_1406d6a50;
    uVar6 = FUN_140023920(local_1c8,&local_2c8,&local_248);
    uVar6 = FUN_140023920(local_148,uVar6,local_478);
    uVar6 = FUN_140023920(&local_3b8,uVar6);
    FUN_140443c30(uVar6,&local_3f8);
    cVar5 = FUN_1405d2f90(&DAT_1407ee5b0);
    iVar13 = 1;
    if ((cVar5 != '\0') && (cVar5 = FUN_1405d2f90(&DAT_1407ee020), cVar5 != '\0')) {
      local_3b8 = *(undefined4 *)(DAT_14080b510 + 0x1d1c);
      uStack_3b4 = DAT_1419d5abc;
      uStack_3b0 = 0x3f800000;
      uStack_3ac = local_478._12_4_;
      local_3a8 = *(undefined4 *)(DAT_14080b510 + 0x3570);
      uStack_3a4 = *(undefined4 *)(DAT_14080b510 + 0x3574);
      fStack_3a0 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
      fStack_39c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
      local_478._0_8_ = _DAT_1419d5280;
      local_478._8_8_ = uRam00000001419d5288;
      local_468 = _DAT_1419d5290;
      uStack_460 = uRam00000001419d5298;
      local_458._0_8_ = _DAT_1419d52a0;
      local_458._8_8_ = uRam00000001419d52a8;
      local_448 = _DAT_1419d52b0;
      uStack_440 = uRam00000001419d52b8;
      local_348 = _DAT_1419d5280;
      uStack_340 = uRam00000001419d5288;
      local_338 = _DAT_1419d5290;
      uStack_330 = uRam00000001419d5298;
      local_328 = _DAT_1419d52a0;
      uStack_320 = uRam00000001419d52a8;
      local_318 = _DAT_1419d52b0;
      uStack_310 = uRam00000001419d52b8;
      local_2e8 = DAT_1407fb840;
      uStack_2e4 = DAT_1407fb844;
      uStack_2e0 = DAT_1407fb848;
      uStack_2dc = DAT_1407fb84c;
      local_2d8 = DAT_1407fb840;
      uStack_2d4 = DAT_1407fb844;
      uStack_2d0 = DAT_1407fb848;
      uStack_2cc = DAT_1407fb84c;
      (*DAT_1408026a0)(DAT_1407ee570);
      glBlendFunc(0x302,1);
      local_398 = 0.0;
      fStack_394 = 0.6;
      uStack_390 = 0x3f19999a;
      uStack_380 = CONCAT44(uStack_3ec,uStack_3f0);
      local_478._8_8_ = uStack_380;
      local_478._0_8_ = local_3f8;
      local_468 = CONCAT44(uStack_3e4,uStack_3e8);
      uStack_460 = CONCAT44(uStack_3dc,uStack_3e0);
      local_458._8_8_ = uStack_3d0;
      local_458._0_8_ = local_3d8;
      local_448 = CONCAT44(uStack_3c4,local_3c8);
      uStack_440 = CONCAT44(uStack_3bc,uStack_3c0);
      local_388 = local_3f8;
      local_368 = local_3d8;
      uStack_360 = uStack_3d0;
      local_358 = local_3c8;
      uStack_354 = uStack_3c4;
      uStack_350 = uStack_3c0;
      uStack_34c = uStack_3bc;
      fStack_38c = param_4;
      local_378 = local_468;
      uStack_370 = uStack_460;
      FUN_14001c250();
      FUN_140331400(&DAT_140e6373c);
      uVar11 = 0;
      do {
        if (uVar11 == (uVar11 / 9) * 9) {
          fStack_394 = 0.6;
        }
        else {
          fStack_394 = 0.2;
        }
        local_398 = 0.0;
        uStack_390 = 0;
        fStack_38c = param_4;
        fVar20 = (float)FUN_1405ea8a0();
        local_2b8 = FUN_1405ee1b0();
        uStack_2c4 = local_2b8 ^ 0x80000000;
        local_2c0 = 0;
        uStack_2bc = 0;
        uStack_2b0 = 0;
        local_2a8 = 0;
        dStack_2a0 = 5.26354424712089e-315;
        local_298 = 0;
        uStack_290 = 0x3f80000000000000;
        local_2c8 = fVar20;
        fStack_2b4 = fVar20;
        pauVar7 = (undefined1 (*) [16])FUN_140028e30(&local_248,&local_2c8);
        local_478 = *pauVar7;
        local_468 = *(longlong *)pauVar7[1];
        uStack_460 = *(ulonglong *)(pauVar7[1] + 8);
        local_458 = pauVar7[2];
        uVar6 = *(undefined8 *)pauVar7[3];
        uVar4 = *(undefined8 *)(pauVar7[3] + 8);
        local_388 = local_478._0_8_;
        uStack_380 = local_478._8_8_;
        local_368 = local_458._0_8_;
        uStack_360 = local_458._8_8_;
        local_448._0_4_ = (undefined4)uVar6;
        local_448._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
        uStack_440._0_4_ = (undefined4)uVar4;
        uStack_440._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
        local_358 = (undefined4)local_448;
        uStack_354 = local_448._4_4_;
        uStack_350 = (undefined4)uStack_440;
        uStack_34c = uStack_440._4_4_;
        local_448 = uVar6;
        uStack_440 = uVar4;
        local_378 = local_468;
        uStack_370 = uStack_460;
        puVar8 = (undefined8 *)FUN_140195db0();
        *puVar8 = CONCAT44(uStack_3b4,local_3b8);
        puVar8[1] = CONCAT44(uStack_3ac,uStack_3b0);
        puVar8[2] = CONCAT44(uStack_3a4,local_3a8);
        puVar8[3] = CONCAT44(fStack_39c,fStack_3a0);
        puVar8[4] = CONCAT44(fStack_394,local_398);
        puVar8[5] = CONCAT44(fStack_38c,uStack_390);
        puVar8[6] = local_388;
        puVar8[7] = uStack_380;
        puVar8[8] = local_378;
        puVar8[9] = uStack_370;
        puVar8[10] = local_368;
        puVar8[0xb] = uStack_360;
        puVar8[0xc] = CONCAT44(uStack_354,local_358);
        puVar8[0xd] = CONCAT44(uStack_34c,uStack_350);
        puVar8[0xe] = local_348;
        puVar8[0xf] = uStack_340;
        puVar8[0x10] = local_338;
        puVar8[0x11] = uStack_330;
        puVar8[0x12] = local_328;
        puVar8[0x13] = uStack_320;
        puVar8[0x14] = local_318;
        puVar8[0x15] = uStack_310;
        puVar8[0x16] = local_308;
        puVar8[0x17] = uStack_300;
        puVar8[0x18] = CONCAT44(fStack_2f4,local_2f8);
        puVar8[0x19] = CONCAT44(uStack_2ec,fStack_2f0);
        *(undefined4 *)(puVar8 + 0x1a) = local_2e8;
        *(undefined4 *)((longlong)puVar8 + 0xd4) = uStack_2e4;
        *(undefined4 *)(puVar8 + 0x1b) = uStack_2e0;
        *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2dc;
        puVar8[0x1c] = CONCAT44(uStack_2d4,local_2d8);
        puVar8[0x1d] = CONCAT44(uStack_2cc,uStack_2d0);
        FUN_140331400(&DAT_140e6364c);
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < 0x12);
      uVar11 = 1;
      if (1 < iVar12) {
        do {
          local_2c8 = (float)((double)((float)(int)uVar11 * fVar25) / DAT_1419efaf8);
          if (uVar11 == (uVar11 / 10) * 10) {
            if (0.0 <= fVar23) {
              if (fVar23 <= 1.0) {
                fStack_394 = fVar23 * 0.40000004 + 0.2;
                fStack_38c = param_4;
              }
              else {
                fStack_394 = 0.6;
                fStack_38c = param_4;
              }
            }
            else {
              fStack_394 = 0.2;
              fStack_38c = param_4;
            }
          }
          else {
            fStack_394 = 0.2;
            fStack_38c = fVar24 * param_4;
          }
          local_398 = 0.0;
          uStack_390 = 0;
          uStack_2c4 = 0;
          local_2c0 = 0;
          uStack_2bc = 0;
          local_2b8 = 0;
          uStack_2b0 = 0;
          local_2a8 = 0;
          dStack_2a0 = (double)(ulonglong)(uint)local_2c8;
          local_298 = 0;
          uStack_290 = 0x3f80000000000000;
          fStack_2b4 = local_2c8;
          pauVar7 = (undefined1 (*) [16])FUN_140028e30(&local_248,&local_2c8);
          local_478 = *pauVar7;
          local_468 = *(longlong *)pauVar7[1];
          uStack_460 = *(ulonglong *)(pauVar7[1] + 8);
          local_458 = pauVar7[2];
          uVar6 = *(undefined8 *)pauVar7[3];
          uVar4 = *(undefined8 *)(pauVar7[3] + 8);
          local_388 = local_478._0_8_;
          uStack_380 = local_478._8_8_;
          local_368 = local_458._0_8_;
          uStack_360 = local_458._8_8_;
          local_448._0_4_ = (undefined4)uVar6;
          local_448._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
          uStack_440._0_4_ = (undefined4)uVar4;
          uStack_440._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
          local_358 = (undefined4)local_448;
          uStack_354 = local_448._4_4_;
          uStack_350 = (undefined4)uStack_440;
          uStack_34c = uStack_440._4_4_;
          local_448 = uVar6;
          uStack_440 = uVar4;
          local_378 = local_468;
          uStack_370 = uStack_460;
          puVar8 = (undefined8 *)FUN_140195db0();
          *puVar8 = CONCAT44(uStack_3b4,local_3b8);
          puVar8[1] = CONCAT44(uStack_3ac,uStack_3b0);
          puVar8[2] = CONCAT44(uStack_3a4,local_3a8);
          puVar8[3] = CONCAT44(fStack_39c,fStack_3a0);
          puVar8[4] = CONCAT44(fStack_394,local_398);
          puVar8[5] = CONCAT44(fStack_38c,uStack_390);
          puVar8[6] = local_388;
          puVar8[7] = uStack_380;
          puVar8[8] = local_378;
          puVar8[9] = uStack_370;
          puVar8[10] = local_368;
          puVar8[0xb] = uStack_360;
          puVar8[0xc] = CONCAT44(uStack_354,local_358);
          puVar8[0xd] = CONCAT44(uStack_34c,uStack_350);
          puVar8[0xe] = local_348;
          puVar8[0xf] = uStack_340;
          puVar8[0x10] = local_338;
          puVar8[0x11] = uStack_330;
          puVar8[0x12] = local_328;
          puVar8[0x13] = uStack_320;
          puVar8[0x14] = local_318;
          puVar8[0x15] = uStack_310;
          puVar8[0x16] = local_308;
          puVar8[0x17] = uStack_300;
          puVar8[0x18] = CONCAT44(fStack_2f4,local_2f8);
          puVar8[0x19] = CONCAT44(uStack_2ec,fStack_2f0);
          *(undefined4 *)(puVar8 + 0x1a) = local_2e8;
          *(undefined4 *)((longlong)puVar8 + 0xd4) = uStack_2e4;
          *(undefined4 *)(puVar8 + 0x1b) = uStack_2e0;
          *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2dc;
          puVar8[0x1c] = CONCAT44(uStack_2d4,local_2d8);
          puVar8[0x1d] = CONCAT44(uStack_2cc,uStack_2d0);
          FUN_140331400(&DAT_140e6373c);
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < iVar12);
      }
      if ((DAT_1407ee580 & 4) != 0) {
        DAT_1407ee580 = DAT_1407ee580 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ee580 & 0x10) != 0) {
        lVar9 = FUN_1402d2860(&DAT_1407ee570);
        if (lVar9 != DAT_1407ee5a8) {
          DAT_1407ee5a8 = lVar9;
          FUN_1402cc690(&DAT_1407ee570);
          DAT_1407ee5b8 = DAT_1407ee5b8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ee570);
        }
        DAT_1407ee580 = DAT_1407ee580 & 0xffffffef;
      }
      if (DAT_1419f8bd8 == '\0') {
        uStack_460 = DAT_1419f8b10 - DAT_1419efb38;
        local_478._0_8_ = (DAT_1419f8af8 - DAT_1419efb20) + -1;
        if (DAT_1419f8b00 - DAT_1419efb28 <= DAT_1419f8b00) {
          local_478._0_8_ = DAT_1419f8af8 - DAT_1419efb20;
        }
        local_478._8_8_ = DAT_1419f8b00 - DAT_1419efb28;
        local_468 = (DAT_1419f8b08 - DAT_1419efb30) + -1;
        if (uStack_460 <= DAT_1419f8b10) {
          local_468 = DAT_1419f8b08 - DAT_1419efb30;
        }
        local_458._0_8_ = (DAT_1419f8b18 - DAT_1419efb40) + -1;
        if (DAT_1419f8b20 - DAT_1419efb48 <= DAT_1419f8b20) {
          local_458._0_8_ = DAT_1419f8b18 - DAT_1419efb40;
        }
        local_458._8_8_ = DAT_1419f8b20 - DAT_1419efb48;
        dVar16 = (double)FUN_140440790(local_458);
        dVar17 = (double)FUN_140440790(&local_468);
        dVar18 = (double)FUN_140440790(local_478);
        dVar1 = param_3[6];
        dVar15 = param_3[7];
        dVar2 = param_3[8];
        dVar22 = dVar17 * param_3[4] + dVar18 * param_3[3] + dVar16 * param_3[5];
        dVar21 = dVar17 * param_3[1] + dVar18 * *param_3 + dVar16 * param_3[2];
        dVar19 = dVar21 * dVar21 + dVar22 * dVar22 + 0.0;
        if (dVar19 < 0.0) {
          dVar19 = (double)FUN_14014eb10();
        }
        else {
          dVar19 = SQRT(dVar19);
        }
        bVar3 = dVar19 < DAT_1419efaf8;
        if (bVar3) {
          dVar19 = DAT_1419efaf8;
        }
        uStack_380 = CONCAT44(uStack_3ec,uStack_3f0);
        local_478._8_8_ = uStack_380;
        local_478._0_8_ = local_3f8;
        local_468 = CONCAT44(uStack_3e4,uStack_3e8);
        uStack_460 = CONCAT44(uStack_3dc,uStack_3e0);
        local_458._8_8_ = uStack_3d0;
        local_458._0_8_ = local_3d8;
        local_448 = CONCAT44(uStack_3c4,local_3c8);
        uStack_440 = CONCAT44(uStack_3bc,uStack_3c0);
        local_388 = local_3f8;
        local_368 = local_3d8;
        uStack_360 = uStack_3d0;
        local_358 = local_3c8;
        uStack_354 = uStack_3c4;
        uStack_350 = uStack_3c0;
        uStack_34c = uStack_3bc;
        fStack_394 = 0.0;
        fStack_38c = 0.0;
        local_398 = param_4;
        local_378 = local_468;
        uStack_370 = uStack_460;
        glBlendFunc(1,1);
        (*DAT_1408026a0)(DAT_1407edfe0);
        local_308 = _DAT_1407fb770;
        uStack_300 = uRam00000001407fb778;
        fVar20 = (float)((dVar18 * dVar1 + dVar17 * dVar15 + dVar16 * dVar2) / dVar19);
        uStack_2ec = 0x3f800000;
        local_2f8 = (float)(dVar21 / dVar19);
        fStack_2f4 = (float)(dVar22 / dVar19);
        fStack_2f0 = fVar20;
        puVar8 = (undefined8 *)FUN_140195db0();
        *puVar8 = CONCAT44(uStack_3b4,local_3b8);
        puVar8[1] = CONCAT44(uStack_3ac,uStack_3b0);
        puVar8[2] = CONCAT44(uStack_3a4,local_3a8);
        puVar8[3] = CONCAT44(fStack_39c,fStack_3a0);
        puVar8[4] = CONCAT44(fStack_394,local_398);
        puVar8[5] = CONCAT44(fStack_38c,uStack_390);
        puVar8[6] = local_388;
        puVar8[7] = uStack_380;
        puVar8[8] = local_378;
        puVar8[9] = uStack_370;
        puVar8[10] = local_368;
        puVar8[0xb] = uStack_360;
        puVar8[0xc] = CONCAT44(uStack_354,local_358);
        puVar8[0xd] = CONCAT44(uStack_34c,uStack_350);
        puVar8[0xe] = local_348;
        puVar8[0xf] = uStack_340;
        puVar8[0x10] = local_338;
        puVar8[0x11] = uStack_330;
        puVar8[0x12] = local_328;
        puVar8[0x13] = uStack_320;
        puVar8[0x14] = local_318;
        puVar8[0x15] = uStack_310;
        puVar8[0x16] = local_308;
        puVar8[0x17] = uStack_300;
        puVar8[0x18] = CONCAT44(fStack_2f4,local_2f8);
        puVar8[0x19] = CONCAT44(uStack_2ec,fStack_2f0);
        *(undefined4 *)(puVar8 + 0x1a) = local_2e8;
        *(undefined4 *)((longlong)puVar8 + 0xd4) = uStack_2e4;
        *(undefined4 *)(puVar8 + 0x1b) = uStack_2e0;
        *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2dc;
        puVar8[0x1c] = CONCAT44(uStack_2d4,local_2d8);
        puVar8[0x1d] = CONCAT44(uStack_2cc,uStack_2d0);
        FUN_140331400(&DAT_140e6364c);
        fStack_2f0 = (float)(0.0 / dVar19);
        puVar8 = (undefined8 *)FUN_140195db0();
        *puVar8 = CONCAT44(uStack_3b4,local_3b8);
        puVar8[1] = CONCAT44(uStack_3ac,uStack_3b0);
        puVar8[2] = CONCAT44(uStack_3a4,local_3a8);
        puVar8[3] = CONCAT44(fStack_39c,fStack_3a0);
        puVar8[4] = CONCAT44(fStack_394,local_398);
        puVar8[5] = CONCAT44(fStack_38c,uStack_390);
        puVar8[6] = local_388;
        puVar8[7] = uStack_380;
        puVar8[8] = local_378;
        puVar8[9] = uStack_370;
        puVar8[10] = local_368;
        puVar8[0xb] = uStack_360;
        puVar8[0xc] = CONCAT44(uStack_354,local_358);
        puVar8[0xd] = CONCAT44(uStack_34c,uStack_350);
        puVar8[0xe] = local_348;
        puVar8[0xf] = uStack_340;
        puVar8[0x10] = local_338;
        puVar8[0x11] = uStack_330;
        puVar8[0x12] = local_328;
        puVar8[0x13] = uStack_320;
        puVar8[0x14] = local_318;
        puVar8[0x15] = uStack_310;
        puVar8[0x16] = local_308;
        puVar8[0x17] = uStack_300;
        puVar8[0x18] = CONCAT44(fStack_2f4,local_2f8);
        puVar8[0x19] = CONCAT44(uStack_2ec,fStack_2f0);
        *(undefined4 *)(puVar8 + 0x1a) = local_2e8;
        *(undefined4 *)((longlong)puVar8 + 0xd4) = uStack_2e4;
        *(undefined4 *)(puVar8 + 0x1b) = uStack_2e0;
        *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2dc;
        puVar8[0x1c] = CONCAT44(uStack_2d4,local_2d8);
        puVar8[0x1d] = CONCAT44(uStack_2cc,uStack_2d0);
        uVar6 = FUN_140331400(&DAT_140e6364c);
        if (bVar3) {
          local_308 = CONCAT44((float)(dVar22 / dVar19),(float)(dVar21 / dVar19));
          uStack_300 = CONCAT44(0x3f800000,fVar20);
          puVar8 = (undefined8 *)FUN_140195db0(uVar6,0xf0);
          *puVar8 = CONCAT44(uStack_3b4,local_3b8);
          puVar8[1] = CONCAT44(uStack_3ac,uStack_3b0);
          puVar8[2] = CONCAT44(uStack_3a4,local_3a8);
          puVar8[3] = CONCAT44(fStack_39c,fStack_3a0);
          puVar8[4] = CONCAT44(fStack_394,local_398);
          puVar8[5] = CONCAT44(fStack_38c,uStack_390);
          puVar8[6] = local_388;
          puVar8[7] = uStack_380;
          puVar8[8] = local_378;
          puVar8[9] = uStack_370;
          puVar8[10] = local_368;
          puVar8[0xb] = uStack_360;
          puVar8[0xc] = CONCAT44(uStack_354,local_358);
          puVar8[0xd] = CONCAT44(uStack_34c,uStack_350);
          puVar8[0xe] = local_348;
          puVar8[0xf] = uStack_340;
          puVar8[0x10] = local_338;
          puVar8[0x11] = uStack_330;
          puVar8[0x12] = local_328;
          puVar8[0x13] = uStack_320;
          puVar8[0x14] = local_318;
          puVar8[0x15] = uStack_310;
          puVar8[0x16] = local_308;
          puVar8[0x17] = uStack_300;
          puVar8[0x18] = CONCAT44(fStack_2f4,local_2f8);
          puVar8[0x19] = CONCAT44(uStack_2ec,fStack_2f0);
          *(undefined4 *)(puVar8 + 0x1a) = local_2e8;
          *(undefined4 *)((longlong)puVar8 + 0xd4) = uStack_2e4;
          *(undefined4 *)(puVar8 + 0x1b) = uStack_2e0;
          *(undefined4 *)((longlong)puVar8 + 0xdc) = uStack_2dc;
          puVar8[0x1c] = CONCAT44(uStack_2d4,local_2d8);
          puVar8[0x1d] = CONCAT44(uStack_2cc,uStack_2d0);
          FUN_140331400(&DAT_140e6364c);
        }
        if ((DAT_1407edff0 & 4) != 0) {
          DAT_1407edff0 = DAT_1407edff0 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407edff0 & 0x10) != 0) {
          lVar9 = FUN_1402d2860(&DAT_1407edfe0);
          if (lVar9 != DAT_1407ee018) {
            DAT_1407ee018 = lVar9;
            FUN_1402cc690(&DAT_1407edfe0);
            DAT_1407ee028 = DAT_1407ee028 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407edfe0);
          }
          DAT_1407edff0 = DAT_1407edff0 & 0xffffffef;
        }
      }
    }
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 1;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2d8 = (float)DAT_14087a260;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a3a0 = 1;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    _DAT_140c7a384 = param_4 * DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394 * 0.0;
    _DAT_140c7a38c = _DAT_140c7a388;
    _DAT_140c7a390 = _DAT_140c7a384;
    if (1 < iVar12) {
      dVar1 = (double)local_478._0_8_;
      dVar15 = (double)local_478._0_8_;
      do {
        if ((iVar12 < 0xb) || (iVar13 == (iVar13 / 10) * 10)) {
          dVar19 = (double)((float)iVar13 * fVar25);
          dVar22 = (dVar19 * param_3[2] + param_3[5] * 0.0 + param_3[8] * 0.0) - param_2[2];
          dVar21 = (dVar19 * param_3[1] + param_3[4] * 0.0 + param_3[7] * 0.0) - param_2[1];
          dVar16 = (dVar19 * *param_3 + param_3[3] * 0.0 + param_3[6] * 0.0) - *param_2;
          dVar2 = dVar16 * _DAT_1419d5198 + dVar21 * _DAT_1419d51b8 + dVar22 * _DAT_1419d51d8 +
                  _DAT_1419d51f8;
          if (dVar2 != 0.0) {
            dVar1 = ((dVar16 * _DAT_1419d5180 + dVar21 * _DAT_1419d51a0 + dVar22 * _DAT_1419d51c0 +
                     _DAT_1419d51e0) / dVar2 + 1.0) * 0.5 * (double)DAT_140eac970;
            dVar15 = (1.0 - (dVar16 * _DAT_1419d5188 + dVar21 * _DAT_1419d51a8 +
                             dVar22 * _DAT_1419d51c8 + _DAT_1419d51e8) / dVar2) * 0.5 *
                     (double)DAT_140eac974;
          }
          FUN_140427e30(local_478,SUB84(dVar19,0));
          FUN_140207370(&DAT_14087a0c0,(float)(dVar1 + 5.0),(float)(dVar15 - 8.0));
          if (7 < uStack_460) {
            if ((0xfff < uStack_460 * 2 + 2) &&
               (0x1f < (local_478._0_8_ - *(longlong *)(local_478._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar12);
    }
  }
  return;
}



/* 140588960  seMapMode::vfunction5  size=2943 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2943 bytes, 658 instrs, 84 branches; api: FUN_14014aa00; callers: 0, callees:
   16 */

float * __thiscall seMapMode::vfunction5(seMapMode *this)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  byte bVar6;
  longlong *plVar7;
  char *pcVar8;
  float *pfVar9;
  undefined8 *puVar10;
  longlong lVar11;
  byte bVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined1 auStackY_e8 [32];
  ulonglong local_b0 [9];
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  iVar3 = *(int *)&this[7].seDialogWindow_data.field_0x13c;
  if (iVar3 == -3) {
    return (float *)0xfffffffd;
  }
  dVar14 = ((DAT_1408550c0 - *(double *)&this[7].seDialogWindow_data.field_0x140) * 0.001) /
           (double)this[1].vftablePtr;
  *(double *)&this[7].seDialogWindow_data.field_0x148 = dVar14;
  if (iVar3 == -2) {
    *(undefined8 *)&this[7].seDialogWindow_data.field_0x148 = 0;
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 0xfffffffd;
    FUN_14058b7c0();
  }
  else if (iVar3 == -1) {
    *(double *)&this[7].seDialogWindow_data.field_0x148 = 1.0 - dVar14;
    if (1.0 - dVar14 <= 0.0) {
      *(undefined8 *)&this[7].seDialogWindow_data.field_0x148 = 0;
      *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 0xfffffffe;
    }
  }
  else if (iVar3 == 1) {
    if (1.0 <= dVar14) {
      *(undefined8 *)&this[7].seDialogWindow_data.field_0x148 = 0x3ff0000000000000;
      *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 2;
      FUN_14058c430();
    }
  }
  else if (iVar3 == 2) {
    *(undefined8 *)&this[7].seDialogWindow_data.field_0x148 = 0x3ff0000000000000;
  }
  bVar6 = this[0xf].seDialogWindow_data.field_0x4d0;
  bVar12 = ~bVar6;
  bVar2 = this[0x10].seDialogWindow_data.field_0x430;
  this[0x10].seDialogWindow_data.field_0x430 = (bVar12 ^ bVar2) & 4 ^ bVar2;
  if (((bVar6 & 4) == 0) && ((this[0x10].seDialogWindow_data.field_0x470 & 4) != 0)) {
    bVar6 = 4;
  }
  else {
    bVar6 = 0;
  }
  puVar1 = &this[0x11].seDialogWindow_data.field_0x120;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x11].seDialogWindow_data.field_0x120;
  *puVar1 = *puVar1 | bVar6;
  bVar6 = this[0x11].seDialogWindow_data.field_0x3d0;
  this[0x11].seDialogWindow_data.field_0x3d0 = (bVar12 ^ bVar6) & 4 ^ bVar6;
  if (this[7].seDialogWindow_data.field_0x150 == '\0') {
    return (float *)(ulonglong)bVar6;
  }
  uVar4 = *(uint *)&this[7].seDialogWindow_data.field_0x13c;
  if (uVar4 == 2) {
    FUN_14058d6e0(this);
  }
  else if (uVar4 != 0xffffffff) {
    return (float *)(ulonglong)uVar4;
  }
  if (DAT_1419fcd70 == 0) {
    local_b0[4] = 0;
    local_b0[5] = 0;
    local_b0[6] = 0;
    local_b0[7] = 0;
    lVar11 = -1;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2b04 + lVar13 * 2) != 0);
    FUN_14001f2d0(local_b0 + 4);
    local_b0[0] = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2c8c + lVar11 * 2) != 0);
    FUN_14001f2d0(local_b0,DAT_1407f2c8c,lVar11);
    puVar10 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar10 = DAT_140eb3320;
    }
    plVar7 = (longlong *)FUN_1400225a0(local_b0,puVar10,DAT_140eb3330);
    local_b0[8] = *plVar7;
    lStack_68 = plVar7[1];
    local_60 = (undefined4)plVar7[2];
    uStack_5c = *(undefined4 *)((longlong)plVar7 + 0x14);
    uStack_58 = (undefined4)plVar7[3];
    uStack_54 = *(undefined4 *)((longlong)plVar7 + 0x1c);
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    FUN_140023d30(local_50);
    FUN_14001cba0(&this[0x11].seDialogWindow_data.field_0x3e8,local_50);
    if (7 < local_38) {
      if ((0xfff < local_38 * 2 + 2) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_54,uStack_58)) {
      if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
         (0x1f < (local_b0[8] - *(longlong *)(local_b0[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_b0[3]) {
      if ((0xfff < local_b0[3] * 2 + 2) &&
         (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0[2] = 0;
    local_b0[3] = 7;
    local_b0[0] = local_b0[0] & 0xffffffffffff0000;
    if (local_b0[7] < 8) goto LAB_1405890d0;
    if ((0xfff < local_b0[7] * 2 + 2) &&
       (0x1f < (local_b0[4] - *(longlong *)(local_b0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (DAT_1419fcd70 == 1) {
    local_b0[4] = 0;
    local_b0[5] = 0;
    local_b0[6] = 0;
    local_b0[7] = 0;
    lVar11 = -1;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2d0c + lVar13 * 2) != 0);
    FUN_14001f2d0(local_b0 + 4);
    local_b0[0] = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2c8c + lVar11 * 2) != 0);
    FUN_14001f2d0(local_b0,DAT_1407f2c8c,lVar11);
    puVar10 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar10 = DAT_140eb3320;
    }
    plVar7 = (longlong *)FUN_1400225a0(local_b0,puVar10,DAT_140eb3330);
    local_b0[8] = *plVar7;
    lStack_68 = plVar7[1];
    local_60 = (undefined4)plVar7[2];
    uStack_5c = *(undefined4 *)((longlong)plVar7 + 0x14);
    uStack_58 = (undefined4)plVar7[3];
    uStack_54 = *(undefined4 *)((longlong)plVar7 + 0x1c);
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    FUN_140023d30(local_50);
    FUN_14001cba0(&this[0x11].seDialogWindow_data.field_0x3e8,local_50);
    if (7 < local_38) {
      if ((0xfff < local_38 * 2 + 2) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_54,uStack_58)) {
      if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
         (0x1f < (local_b0[8] - *(longlong *)(local_b0[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_b0[3]) {
      if ((0xfff < local_b0[3] * 2 + 2) &&
         (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0[2] = 0;
    local_b0[3] = 7;
    local_b0[0] = local_b0[0] & 0xffffffffffff0000;
    if (local_b0[7] < 8) goto LAB_1405890d0;
    if ((0xfff < local_b0[7] * 2 + 2) &&
       (0x1f < (local_b0[4] - *(longlong *)(local_b0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if (DAT_1419fcd70 != 2) goto LAB_1405890d0;
    local_b0[4] = 0;
    local_b0[5] = 0;
    local_b0[6] = 0;
    local_b0[7] = 0;
    lVar11 = -1;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2d1c + lVar13 * 2) != 0);
    FUN_14001f2d0(local_b0 + 4);
    local_b0[0] = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2c8c + lVar11 * 2) != 0);
    FUN_14001f2d0(local_b0,DAT_1407f2c8c,lVar11);
    puVar10 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar10 = DAT_140eb3320;
    }
    plVar7 = (longlong *)FUN_1400225a0(local_b0,puVar10,DAT_140eb3330);
    local_b0[8] = *plVar7;
    lStack_68 = plVar7[1];
    local_60 = (undefined4)plVar7[2];
    uStack_5c = *(undefined4 *)((longlong)plVar7 + 0x14);
    uStack_58 = (undefined4)plVar7[3];
    uStack_54 = *(undefined4 *)((longlong)plVar7 + 0x1c);
    plVar7[2] = 0;
    plVar7[3] = 7;
    *(undefined2 *)plVar7 = 0;
    FUN_140023d30(local_50);
    FUN_14001cba0(&this[0x11].seDialogWindow_data.field_0x3e8,local_50);
    if (7 < local_38) {
      if ((0xfff < local_38 * 2 + 2) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_54,uStack_58)) {
      if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
         (0x1f < (local_b0[8] - *(longlong *)(local_b0[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_b0[3]) {
      if ((0xfff < local_b0[3] * 2 + 2) &&
         (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0[2] = 0;
    local_b0[3] = 7;
    local_b0[0] = local_b0[0] & 0xffffffffffff0000;
    if (local_b0[7] < 8) goto LAB_1405890d0;
    if ((0xfff < local_b0[7] * 2 + 2) &&
       (0x1f < (local_b0[4] - *(longlong *)(local_b0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  local_b0[3] = 7;
  local_b0[2] = 0;
  thunk_FUN_14014aa00();
LAB_1405890d0:
  pcVar8 = *(char **)&this[1].seDialogWindow_data.field_0x1b8;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &this[1].seDialogWindow_data.field_0x1c0;
  }
  if (*pcVar8 == '\0') {
    FUN_140032530(&this[1].seDialogWindow_data.field_0x398,DAT_1419fcd70);
    FUN_140032670(&this[1].seDialogWindow_data.field_0x398);
  }
  if (DAT_1419d5b04 == '\0') {
    if (*(int *)&this[7].seDialogWindow_data.field_0x138 == 2) {
      FUN_14058a310(this,0);
    }
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x138 = 0;
  }
  pfVar9 = *(float **)(DAT_14080b510 + 0xa0);
  if (pfVar9 == (float *)0x0) {
    pfVar9 = DAT_14080b510 + 0xa2;
  }
  if ((*pfVar9 == 0.0) && (*(int *)&this[7].seDialogWindow_data.field_0x138 == 0)) {
    dVar14 = (double)FUN_140440790(&DAT_1419d4a44);
    dVar15 = (double)FUN_140440790(&DAT_1419d4a54);
    dVar16 = (double)FUN_140440790(&DAT_1419d4a64);
    dVar14 = dVar15 * dVar15 + dVar14 * dVar14 + dVar16 * dVar16;
    if (dVar14 < 0.0) {
      dVar14 = (double)FUN_14014eb10();
    }
    else {
      dVar14 = SQRT(dVar14);
    }
    *(double *)&this[1].seDialogWindow_data.field_0x20 = dVar14;
  }
  FUN_14058d5e0(this);
  uVar17 = FUN_14015e060(*(undefined8 *)&this[1].seDialogWindow_data.field_0x20);
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x510 = uVar17;
  dVar14 = (double)*(float *)&this[0x18].seDialogWindow_data.field_0x480 * 0.1;
  puVar1 = &this[1].seDialogWindow_data.field_0x20;
  if (dVar14 < *(double *)puVar1 || dVar14 == *(double *)puVar1) {
    uVar17 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x138;
    uVar18 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x140;
    uVar19 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x148;
    uVar20 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x14c;
    uVar21 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x150;
    uVar22 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x154;
  }
  else {
    uVar17 = this[1].seDialogWindow_data.offset_0x118;
    uVar18 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x120;
    uVar19 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x128;
    uVar20 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x12c;
    uVar21 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x130;
    uVar22 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x134;
  }
  *(undefined8 *)&this[1].seDialogWindow_data.offset_0x188 = uVar17;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x190 = uVar18;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x198 = uVar19;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x19c = uVar20;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1a0 = uVar21;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1a4 = uVar22;
  dVar14 = (double)this[1].seDialogWindow_data.offset_0x0;
  dVar15 = (dVar14 - 0.004848137032240629) / 0.004848137032240629;
  if (0.0 <= dVar15) {
    dVar16 = 1.0;
    if (dVar15 <= 1.0) {
      dVar16 = dVar15;
    }
  }
  else {
    dVar16 = 0.0;
  }
  dVar15 = (double)((*(float *)&this[0x18].seDialogWindow_data.field_0x484 * 4.0) /
                   *(float *)&this[0x18].seDialogWindow_data.field_0x468);
  dVar15 = (dVar14 - dVar15) / dVar15;
  dVar14 = 0.0;
  if ((0.0 <= dVar15) && (dVar14 = 1.0, dVar15 <= 1.0)) {
    dVar14 = dVar15;
  }
  fVar23 = (float)dVar14;
  fVar24 = (1.0 - fVar23) * (float)dVar16;
  *(float *)&this[2].seDialogWindow_data.field_0x2a8 = fVar24;
  *(float *)&this[2].seDialogWindow_data.field_0x2ac = fVar23;
  *(float *)&this[2].seDialogWindow_data.field_0x2b0 = fVar24;
  *(float *)&this[2].seDialogWindow_data.field_0x2b4 = fVar23;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x2c8 = 0x3fa00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x2b8 = 0x40900000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x2bc = 0x40800000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x2c0 = 0x40a00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x2c4 = 0x40c00000;
  fVar24 = 2.0;
  pfVar9 = *(float **)(DAT_14080b510 + 0x54);
  if (pfVar9 == (float *)0x0) {
    pfVar9 = DAT_14080b510 + 0x56;
  }
  if (*pfVar9 == 0.0) {
    pfVar5 = *(float **)(DAT_14080b510 + 0xa0);
    pfVar9 = pfVar5;
    if (pfVar5 == (float *)0x0) {
      pfVar9 = DAT_14080b510 + 0xa2;
    }
    if (*pfVar9 == 1.4013e-45) {
      pfVar9 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar9 = DAT_141a0a578;
      }
      fVar24 = *pfVar9;
      pfVar9 = DAT_141a0a578;
    }
    else {
      pfVar9 = DAT_14080b510 + 0xa2;
      if (pfVar5 != (float *)0x0) {
        pfVar9 = pfVar5;
      }
    }
  }
  else {
    fVar24 = DAT_14080b510[0xd61] * 0.0009765625;
    pfVar9 = DAT_14080b510;
  }
  fVar24 = fVar24 * DAT_140eac984;
  *(float *)&this[2].seDialogWindow_data.field_0x2b8 = fVar24 * 4.5;
  *(float *)&this[2].seDialogWindow_data.field_0x2bc = fVar24 * 4.0;
  *(float *)&this[2].seDialogWindow_data.field_0x2c0 = fVar24 * 5.0;
  *(float *)&this[2].seDialogWindow_data.field_0x2c4 = fVar24 * 6.0;
  return pfVar9;
}



/* 140589500  FUN_140589500  size=833 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 833 bytes, 148 instrs, 9 branches; callers: 1, callees: 4 */

void FUN_140589500(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  longlong local_18;
  ulonglong local_10;
  
  if (((DAT_1419f1eb4 != -3) && (DAT_1419f1ec8 != '\0')) &&
     ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    piVar3 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(DAT_14080b510 + 0x288);
    }
    if (*piVar3 != 0) {
      pfVar4 = *(float **)(DAT_14080b510 + 0x2078);
      if (pfVar4 == (float *)0x0) {
        pfVar4 = (float *)(DAT_14080b510 + 0x2080);
      }
      FUN_14003a6b0(DAT_14080b510 + 0x22b8,
                    (float)((DAT_1419efaf8 * 0.05) /
                           ((double)*pfVar4 * 1e-05 * 3.240779289444365e-14)));
    }
    if (DAT_1419d5b04 == '\0') {
      DAT_1419efb20 = DAT_1419f8e98;
      DAT_1419efb28 = DAT_1419f8ea0;
      DAT_1419efb30 = DAT_1419f8ea8;
      DAT_1419efb38 = DAT_1419f8eb0;
      DAT_1419efb40 = DAT_1419f8eb8;
      DAT_1419efb48 = DAT_1419f8ec0;
      _DAT_1419f1e80 = DAT_1419f8e98;
      DAT_1419f1e88 = DAT_1419f8ea0;
      _DAT_1419f1e90 = DAT_1419f8ea8;
      DAT_1419f1e98 = DAT_1419f8eb0;
      _DAT_1419f1ea0 = DAT_1419f8eb8;
      DAT_1419f1ea8 = DAT_1419f8ec0;
    }
    else {
      puVar5 = (undefined8 *)FUN_140440660(local_78,(int)DAT_1419d5b10);
      local_10 = DAT_1419f8ec0 - DAT_1419f1ea8;
      local_20 = DAT_1419f8eb0 - DAT_1419f1e98;
      local_30 = DAT_1419f8ea0 - DAT_1419f1e88;
      local_88 = *puVar5;
      uStack_80 = puVar5[1];
      local_38 = (DAT_1419f8e98 - _DAT_1419f1e80) + -1;
      if (local_30 <= DAT_1419f8ea0) {
        local_38 = DAT_1419f8e98 - _DAT_1419f1e80;
      }
      local_28 = (DAT_1419f8ea8 - _DAT_1419f1e90) + -1;
      if (local_20 <= DAT_1419f8eb0) {
        local_28 = DAT_1419f8ea8 - _DAT_1419f1e90;
      }
      local_18 = (DAT_1419f8eb8 - _DAT_1419f1ea0) + -1;
      if (local_10 <= DAT_1419f8ec0) {
        local_18 = DAT_1419f8eb8 - _DAT_1419f1ea0;
      }
      puVar6 = (undefined4 *)FUN_14043fb80(local_68,&local_18,&local_88);
      uVar10 = *puVar6;
      uVar11 = puVar6[1];
      uVar13 = puVar6[2];
      uVar14 = puVar6[3];
      puVar6 = (undefined4 *)FUN_14043fb80(local_58,&local_28,&local_88);
      uVar15 = *puVar6;
      uVar16 = puVar6[1];
      uVar17 = puVar6[2];
      uVar18 = puVar6[3];
      plVar7 = (longlong *)FUN_14043fb80(local_48,&local_38,&local_88);
      auVar1._4_4_ = uVar11;
      auVar1._0_4_ = uVar10;
      auVar1._8_4_ = uVar13;
      auVar1._12_4_ = uVar14;
      lVar8 = CONCAT44(uVar11,uVar10) + _DAT_1419f1ea0;
      lVar9 = CONCAT44(uVar16,uVar15) + _DAT_1419f1e90;
      DAT_1419efb48 = DAT_1419f1ea8 + auVar1._8_8_;
      auVar2._4_4_ = uVar16;
      auVar2._0_4_ = uVar15;
      auVar2._8_4_ = uVar17;
      auVar2._12_4_ = uVar18;
      DAT_1419efb38 = DAT_1419f1e98 + auVar2._8_8_;
      DAT_1419efb28 = DAT_1419f1e88 + plVar7[1];
      DAT_1419efb20 = *plVar7 + _DAT_1419f1e80 + 1;
      if ((ulonglong)plVar7[1] <= DAT_1419efb28) {
        DAT_1419efb20 = *plVar7 + _DAT_1419f1e80;
      }
      DAT_1419efb30 = lVar9 + 1;
      if (auVar2._8_8_ <= DAT_1419efb38) {
        DAT_1419efb30 = lVar9;
      }
      DAT_1419efb40 = lVar8 + 1;
      if (auVar1._8_8_ <= DAT_1419efb48) {
        DAT_1419efb40 = lVar8;
      }
    }
    uVar12 = FUN_140440790(&DAT_1419efb30);
    uVar10 = (undefined4)uVar12;
    uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar12 = FUN_140440790(&DAT_1419efb40);
    uVar11 = (undefined4)uVar12;
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    DAT_1419efb50 = FUN_140440790(&DAT_1419efb20);
    DAT_1419efb58 = CONCAT44(uVar13,uVar10);
    DAT_1419efb60 = CONCAT44(uVar14,uVar11);
  }
  return;
}



/* 140589850  FUN_140589850  size=387 */

/* [analysis] engine; 387 bytes, 87 instrs, 9 branches; callers: 0, callees: 4 */

void FUN_140589850(longlong param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar8 = FUN_1405ec200(0x4024000000000000,*(undefined8 *)(param_1 + 0x4458));
  local_38[0] = 0;
  local_28 = 0;
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  local_30 = 0;
  local_24 = 0x3e800000;
  local_2c = 0x3e800000;
  puVar1 = DAT_1419d3fe0;
  if (*piVar2 == 1) {
    puVar1 = DAT_1419d4110;
  }
  if ((puVar1 == (undefined4 *)0x0) && (puVar1 = &DAT_1419d3fe8, *piVar2 == 1)) {
    puVar1 = &DAT_1419d4118;
  }
  local_20 = *puVar1;
  local_1c = local_20;
  FUN_14056fea0(&DAT_1419d46d0,uVar8,local_38);
  *(undefined8 *)(param_1 + 0x5e8) = uVar8;
  FUN_14058d5e0(param_1);
  bVar7 = 0;
  iVar6 = 0;
  lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
  if (lVar4 != lVar5) {
    lVar3 = 0;
    while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x12) {
      iVar6 = iVar6 + 1;
      lVar3 = lVar3 + 0x140;
      if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
        return;
      }
    }
    lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar5 + 0x98) <= (float)*(double *)(param_1 + 0x5c8)) &&
         ((float)*(double *)(param_1 + 0x5c8) < *(float *)(lVar5 + 0x9c))) {
        bVar7 = 1;
      }
      if (bVar7 != (*(byte *)(lVar5 + 0x130) >> 2 & 1)) {
        FUN_140276120();
      }
    }
  }
  return;
}



/* 1405899e0  FUN_1405899e0  size=371 */

/* [analysis] engine; 371 bytes, 86 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_1405899e0(longlong param_1,undefined8 param_2,double param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  byte bVar7;
  undefined4 local_38 [2];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_38[0] = 0;
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  local_28 = 0;
  local_30 = 0;
  iVar6 = *piVar3;
  puVar1 = DAT_1419d3fe0;
  if (iVar6 == 1) {
    puVar1 = DAT_1419d4110;
  }
  local_2c = (float)param_3 * 0.5;
  if (puVar1 == (undefined4 *)0x0) {
    piVar3 = &DAT_1419d4118;
    puVar1 = &DAT_1419d3fe8;
    if (iVar6 == 1) {
      puVar1 = &DAT_1419d4118;
    }
  }
  local_20 = *puVar1;
  local_24 = local_2c;
  local_1c = local_20;
  FUN_14056fea0(&DAT_1419d46d0,piVar3,local_38);
  *(undefined8 *)(param_1 + 0x5e8) = param_2;
  FUN_14058d5e0(param_1);
  bVar7 = 0;
  iVar6 = 0;
  lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
  if (lVar4 != lVar5) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x12) {
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
        return;
      }
    }
    lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar5 + 0x98) <= (float)*(double *)(param_1 + 0x5c8)) &&
         ((float)*(double *)(param_1 + 0x5c8) < *(float *)(lVar5 + 0x9c))) {
        bVar7 = 1;
      }
      if (bVar7 != (*(byte *)(lVar5 + 0x130) >> 2 & 1)) {
        FUN_140276120();
      }
    }
  }
  return;
}



/* 140589b60  FUN_140589b60  size=816 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 816 bytes, 164 instrs, 16 branches; callers: 4, callees: 7 */

void FUN_140589b60(undefined8 param_1,double param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  
  dVar7 = (double)FUN_140440790(&DAT_1419d4a44);
  dVar8 = (double)FUN_140440790(&DAT_1419d4a54);
  dVar9 = (double)FUN_140440790(&DAT_1419d4a64);
  dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_14014eb10();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  if (((DAT_1419d5ae0 != 0) && (DAT_1419d5b04 == '\0')) && (DAT_1419f8f78 == '\0')) {
    param_2 = (dVar7 - (double)DAT_1419f8f28) * param_2;
    dVar8 = (double)DAT_1419f83a8;
    if (((double)DAT_1419f83a8 <= param_2) &&
       (dVar8 = (double)DAT_1419f83c4, param_2 <= (double)DAT_1419f83c4)) {
      dVar8 = param_2;
    }
    dVar8 = (double)DAT_1419f8f28 + dVar8;
    _DAT_1419d5c80 = DAT_1419d4a44;
    uRam00000001419d5c88 = DAT_1419d4a4c;
    _DAT_1419d5c90 = DAT_1419d4a54;
    uRam00000001419d5c98 = DAT_1419d4a5c;
    _DAT_1419d5ca0 = DAT_1419d4a64;
    uRam00000001419d5ca8 = DAT_1419d4a6c;
    if (1000000000.0 <= dVar8) {
      dVar8 = 1000000000.0;
    }
    puVar1 = (undefined8 *)FUN_140440660(local_88,SUB84(dVar8 / dVar7,0));
    local_98 = *puVar1;
    uStack_90 = puVar1[1];
    puVar1 = (undefined8 *)FUN_14043fb80(local_78,&DAT_1419d4a64,&local_98);
    uVar10 = *puVar1;
    uVar11 = puVar1[1];
    FUN_14043fb80(local_68,&DAT_1419d4a54,&local_98);
    puVar1 = (undefined8 *)FUN_14043fb80(local_58,&DAT_1419d4a44,&local_98);
    _DAT_1419d5c50 = *puVar1;
    _DAT_1419d5c58 = puVar1[1];
    DAT_1419d5b00 = 7;
    DAT_1419d5b04 = '\x01';
    local_28._0_4_ = (undefined4)uVar10;
    local_28._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar11;
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
    DAT_1419d5cc8 = 0;
    _DAT_1419d5c70 = (undefined4)local_28;
    uRam00000001419d5c74 = local_28._4_4_;
    _DAT_1419d5c78 = (undefined4)uStack_20;
    uRam00000001419d5c7c = uStack_20._4_4_;
    DAT_1419d5b10 = 0;
    _DAT_1419d5ccc = 4;
    _DAT_1419d5c60 = extraout_XMM0_Qa;
    _DAT_1419d5c68 = extraout_XMM0_Qb;
    local_38 = extraout_XMM0_Qa;
    local_28 = uVar10;
    uStack_20 = uVar11;
    dVar7 = (double)FUN_140440790(&DAT_1419d5c50);
    dVar8 = (double)FUN_140440790(&DAT_1419d5c60);
    dVar9 = (double)FUN_140440790(&DAT_1419d5c70);
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_14014eb10();
    }
    else {
      dVar7 = SQRT(dVar7);
    }
  }
  DAT_1419efb18 = dVar7;
  FUN_14058d5e0(&DAT_1419ef530);
  _DAT_1419f3988 = FUN_14015e060(DAT_1419efb18);
  bVar6 = 0;
  iVar5 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x12) {
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
        return;
      }
    }
    lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar4 + 0x98) <= (float)DAT_1419efaf8) &&
         ((float)DAT_1419efaf8 < *(float *)(lVar4 + 0x9c))) {
        bVar6 = 1;
      }
      if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
        FUN_140276120();
      }
    }
  }
  return;
}



/* 140589ee0  FUN_140589ee0  size=186 */

/* [analysis] engine; 186 bytes, 48 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_140589ee0(longlong *param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined2 *)((longlong)param_1 + 0x299b) = 1;
  param_1[0x534] = 0;
  *(undefined1 *)((longlong)param_1 + 0x299d) = 0;
  uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
  if (uVar1 != 0) {
    lVar3 = 0;
    while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x15) {
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x140;
      if (uVar1 <= (ulonglong)(longlong)iVar4) {
                    /* WARNING: Could not recover jumptable at 0x000140589f59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x30))(param_1);
        return;
      }
    }
    lVar3 = (longlong)iVar4 * 0x140 + DAT_140d93920;
    if ((lVar3 != 0) && (cVar2 = FUN_140278d00(lVar3), cVar2 != '\0')) {
      FUN_140276120();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140589f96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}



/* 140589fa0  FUN_140589fa0  size=166 */

/* [analysis] engine; 166 bytes, 45 instrs, 6 branches; callers: 2, callees: 3 */

void FUN_140589fa0(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_1419f8bd8 == '\0') {
    FUN_14058a050();
    *(undefined4 *)(param_1 + 0x2980) = 2;
    iVar3 = 0;
    uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
    if (uVar1 != 0) {
      lVar4 = 0;
      while (*(int *)(lVar4 + 0x20 + DAT_140d93920) != 0x14) {
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 0x140;
        if (uVar1 <= (ulonglong)(longlong)iVar3) {
          return;
        }
      }
      lVar4 = (longlong)iVar3 * 0x140 + DAT_140d93920;
      if (lVar4 != 0) {
        cVar2 = FUN_140278d00(lVar4);
        if (cVar2 != '\0') {
          FUN_140276120();
          return;
        }
      }
    }
  }
  return;
}



/* 14058a050  FUN_14058a050  size=696 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 696 bytes, 127 instrs, 7 branches; callers: 2, callees: 5 */

void FUN_14058a050(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 local_24;
  
  uVar2 = DAT_1419f8ea0;
  if (DAT_1419f8bd8 == '\0') {
    *(undefined8 *)(param_1 + 0x2950) = DAT_1419f8e98;
    *(undefined8 *)(param_1 + 0x2958) = uVar2;
    uVar5 = DAT_1419f8eb0._4_4_;
    uVar4 = (undefined4)DAT_1419f8eb0;
    uVar3 = DAT_1419f8ea8._4_4_;
    *(undefined4 *)(param_1 + 0x2960) = (undefined4)DAT_1419f8ea8;
    *(undefined4 *)(param_1 + 0x2964) = uVar3;
    *(undefined4 *)(param_1 + 0x2968) = uVar4;
    *(undefined4 *)(param_1 + 0x296c) = uVar5;
    uVar5 = DAT_1419f8ec0._4_4_;
    uVar4 = (undefined4)DAT_1419f8ec0;
    uVar3 = DAT_1419f8eb8._4_4_;
    *(undefined4 *)(param_1 + 0x2970) = (undefined4)DAT_1419f8eb8;
    *(undefined4 *)(param_1 + 0x2974) = uVar3;
    *(undefined4 *)(param_1 + 0x2978) = uVar4;
    *(undefined4 *)(param_1 + 0x297c) = uVar5;
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    FUN_14057a230(&DAT_1419d46d0);
    FUN_14058a8d0(param_1);
    piVar8 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar8 = DAT_140e64010;
    }
    puVar7 = DAT_1419d3fe0;
    if (*piVar8 == 1) {
      puVar7 = DAT_1419d4110;
    }
    if ((puVar7 == (undefined4 *)0x0) && (puVar7 = &DAT_1419d3fe8, *piVar8 == 1)) {
      puVar7 = &DAT_1419d4118;
    }
    _DAT_1419d5c34 = *puVar7;
    lVar9 = DAT_1419d46d0 - *(longlong *)(param_1 + 0x5f0);
    _DAT_1419d5c78 = DAT_1419d46f8 - *(longlong *)(param_1 + 0x618);
    lVar10 = DAT_1419d46f0 - *(longlong *)(param_1 + 0x610);
    _DAT_1419d5c68 = DAT_1419d46e8 - *(longlong *)(param_1 + 0x608);
    lVar12 = DAT_1419d46e0 - *(longlong *)(param_1 + 0x600);
    _DAT_1419d5c58 = DAT_1419d46d8 - *(longlong *)(param_1 + 0x5f8);
    _DAT_1419d5c50 = lVar9 + -1;
    if (_DAT_1419d5c58 <= DAT_1419d46d8) {
      _DAT_1419d5c50 = lVar9;
    }
    _DAT_1419d5c80 = DAT_1419d4a44;
    uRam00000001419d5c88 = DAT_1419d4a4c;
    _DAT_1419d5c60 = lVar12 + -1;
    if (_DAT_1419d5c68 <= DAT_1419d46e8) {
      _DAT_1419d5c60 = lVar12;
    }
    _DAT_1419d5c70 = lVar10 + -1;
    if (_DAT_1419d5c78 <= DAT_1419d46f8) {
      _DAT_1419d5c70 = lVar10;
    }
    iVar11 = 0;
    _DAT_1419d5c20 = local_24;
    DAT_1419d5828 = 0;
    DAT_1419d5b10 = 0;
    DAT_1419d5830 = 0;
    DAT_1419d5838 = 0;
    _DAT_1419d58b0 = 0;
    uRam00000001419d58b8 = 0;
    DAT_1419d58a0 = 0;
    uRam00000001419d58a8 = 0;
    DAT_1419d5890 = 0;
    DAT_1419d5898 = 0;
    _DAT_1419d5c90 = (undefined4)DAT_1419d4a54;
    uRam00000001419d5c94 = DAT_1419d4a54._4_4_;
    uRam00000001419d5c98 = (undefined4)DAT_1419d4a5c;
    uRam00000001419d5c9c = DAT_1419d4a5c._4_4_;
    _DAT_1419d5ca0 = (undefined4)DAT_1419d4a64;
    uRam00000001419d5ca4 = DAT_1419d4a64._4_4_;
    uRam00000001419d5ca8 = (undefined4)DAT_1419d4a6c;
    uRam00000001419d5cac = DAT_1419d4a6c._4_4_;
    _DAT_1419d5c1c = 0;
    _DAT_1419d5c24 = 0;
    _DAT_1419d5c28 = 0x3f800000;
    _DAT_1419d5c30 = 0x3f800000;
    DAT_1419d5b00 = 1;
    DAT_1419d5b04 = 1;
    DAT_1419d5cc8 = 0;
    _DAT_1419d5ccc = 4;
    _DAT_1419d5c38 = _DAT_1419d5c34;
    *(undefined4 *)(param_1 + 0x2980) = 1;
    uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
    if (uVar1 != 0) {
      lVar9 = 0;
      while (*(int *)(lVar9 + 0x20 + DAT_140d93920) != 0x13) {
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + 0x140;
        if (uVar1 <= (ulonglong)(longlong)iVar11) {
          return;
        }
      }
      lVar9 = (longlong)iVar11 * 0x140 + DAT_140d93920;
      if ((lVar9 != 0) && (cVar6 = FUN_140278d00(lVar9), cVar6 != '\0')) {
        FUN_140276120(extraout_XMM0_Da,lVar9);
      }
    }
  }
  return;
}



/* 14058a310  FUN_14058a310  size=1450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1450 bytes, 304 instrs, 18 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 2, callees: 11 */

void FUN_14058a310(longlong param_1,double param_2)

{
  undefined8 uVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  undefined1 auStackY_d8 [32];
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *(double *)(param_1 + 0x5e8) = (double)*(float *)(param_1 + 0x8e74);
  dVar14 = (double)*(float *)(param_1 + 0x8e74) / (double)*(float *)(param_1 + 0x8e70);
  *(double *)(param_1 + 0x5c8) = dVar14;
  *(double *)(param_1 + 0x5d0) = dVar14 * dVar14;
  uVar1 = FUN_14015e060();
  *(undefined8 *)(param_1 + 0x4458) = uVar1;
  FUN_14042c150(&local_50,L"%4.2f %s");
  FUN_14001cba0(param_1 + 0x40f0,&local_50);
  if (7 < CONCAT44(uStack_34,uStack_38)) {
    if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_4c,local_50) - *(longlong *)(CONCAT44(uStack_4c,local_50) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = DAT_1419f8ea0;
  *(undefined8 *)(param_1 + 0x2950) = DAT_1419f8e98;
  *(undefined8 *)(param_1 + 0x2958) = uVar1;
  uVar4 = DAT_1419f8eb0._4_4_;
  uVar3 = (undefined4)DAT_1419f8eb0;
  uVar11 = DAT_1419f8ea8._4_4_;
  *(undefined4 *)(param_1 + 0x2960) = (undefined4)DAT_1419f8ea8;
  *(undefined4 *)(param_1 + 0x2964) = uVar11;
  *(undefined4 *)(param_1 + 0x2968) = uVar3;
  *(undefined4 *)(param_1 + 0x296c) = uVar4;
  uVar4 = DAT_1419f8ec0._4_4_;
  uVar3 = (undefined4)DAT_1419f8ec0;
  uVar11 = DAT_1419f8eb8._4_4_;
  *(undefined4 *)(param_1 + 0x2970) = (undefined4)DAT_1419f8eb8;
  *(undefined4 *)(param_1 + 0x2974) = uVar11;
  *(undefined4 *)(param_1 + 0x2978) = uVar3;
  *(undefined4 *)(param_1 + 0x297c) = uVar4;
  FUN_14057a230(&DAT_1419d46d0);
  local_50 = 0;
  local_40 = 0;
  piVar9 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar9 = DAT_140e64010;
  }
  uStack_48 = 0;
  puVar5 = DAT_1419d3fe0;
  if (*piVar9 == 1) {
    puVar5 = DAT_1419d4110;
  }
  fStack_44 = (float)param_2 * 0.5;
  if ((puVar5 == (undefined4 *)0x0) && (puVar5 = &DAT_1419d3fe8, *piVar9 == 1)) {
    puVar5 = &DAT_1419d4118;
  }
  uStack_38 = *puVar5;
  fStack_3c = fStack_44;
  uStack_34 = uStack_38;
  if (param_2 == 0.0) {
    FUN_14056fea0(&DAT_1419d46d0,(int)*(undefined8 *)(param_1 + 0x5e8),&local_50);
    _DAT_1419d5ba0 = 1;
    DAT_1419d5b05 = 1;
    _DAT_1419d5bf8 = DAT_1419d4748;
    uRam00000001419d5c00 = DAT_1419d4750;
    DAT_1419d5c18 = 0;
    _DAT_1419d5c08 = _DAT_1419d4758;
    uRam00000001419d5c10 = DAT_1419d4760;
    _DAT_1419d58f8 = 0;
    _DAT_1419d5bb8 = 0;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5ba8 = 0;
    _DAT_1419d5bb0 = 0;
  }
  else {
    FUN_14058a8d0(param_1);
    uVar6 = DAT_1419d46f0 - *(longlong *)(param_1 + 0x610);
    local_80 = DAT_1419d46f8 - *(longlong *)(param_1 + 0x618);
    local_88 = uVar6 - 1;
    if (local_80 <= DAT_1419d46f8) {
      local_88 = uVar6;
    }
    uStack_90 = DAT_1419d46e8 - *(longlong *)(param_1 + 0x608);
    uVar6 = DAT_1419d46e0 - *(longlong *)(param_1 + 0x600);
    local_98 = uVar6 - 1;
    if (uStack_90 <= DAT_1419d46e8) {
      local_98 = uVar6;
    }
    uStack_a0 = DAT_1419d46d8 - *(longlong *)(param_1 + 0x5f8);
    uVar6 = DAT_1419d46d0 - *(longlong *)(param_1 + 0x5f0);
    local_a8 = uVar6 - 1;
    if (uStack_a0 <= DAT_1419d46d8) {
      local_a8 = uVar6;
    }
    uVar6 = local_88;
    uVar10 = local_80;
    if (0x7fffffffffffffff < local_88) {
      uVar10 = -local_80;
      uVar6 = ~local_88;
      if (uVar10 == 0) {
        uVar6 = uVar6 + 1;
      }
    }
    dVar14 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < local_88) {
      dVar14 = -dVar14;
    }
    uVar6 = local_98;
    uVar10 = uStack_90;
    if (0x7fffffffffffffff < local_98) {
      uVar10 = -uStack_90;
      uVar6 = ~local_98;
      if (uVar10 == 0) {
        uVar6 = uVar6 + 1;
      }
    }
    dVar13 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < local_98) {
      dVar13 = -dVar13;
    }
    uVar6 = local_a8;
    uVar10 = uStack_a0;
    if (0x7fffffffffffffff < local_a8) {
      uVar10 = -uStack_a0;
      uVar6 = ~local_a8;
      if (uVar10 == 0) {
        uVar6 = uVar6 + 1;
      }
    }
    dVar2 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
    uVar11 = SUB84(dVar2,0);
    uVar12 = (uint)((ulonglong)dVar2 >> 0x20);
    if (0x7fffffffffffffff < local_a8) {
      uVar12 = uVar12 ^ 0x80000000;
    }
    dVar14 = (double)CONCAT44(uVar12,uVar11) * (double)CONCAT44(uVar12,uVar11) + dVar13 * dVar13 +
             dVar14 * dVar14;
    if (dVar14 < 0.0) {
      dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
    }
    else {
      dVar14 = SQRT(dVar14);
    }
    FUN_140440660(local_70,SUB84(*(double *)(param_1 + 0x5e8) / dVar14,0));
    puVar7 = (ulonglong *)FUN_14043fb80(local_60,&local_a8,local_70);
    local_a8 = *puVar7;
    uStack_a0 = puVar7[1];
    puVar7 = (ulonglong *)FUN_14043fb80(local_60,&local_98,local_70);
    local_98 = *puVar7;
    uStack_90 = puVar7[1];
    puVar8 = (undefined8 *)FUN_14043fb80(local_60,&local_88,local_70);
    _DAT_1419d5c70 = *puVar8;
    _DAT_1419d5c78 = puVar8[1];
    DAT_1419d5b00 = 1;
    _DAT_1419d5c80 = DAT_1419d4a44;
    uRam00000001419d5c88 = DAT_1419d4a4c;
    DAT_1419d5b04 = 1;
    _DAT_1419d5c90 = DAT_1419d4a54;
    uRam00000001419d5c98 = DAT_1419d4a5c;
    DAT_1419d5cc8 = 0;
    _DAT_1419d5ca0 = DAT_1419d4a64;
    uRam00000001419d5ca8 = DAT_1419d4a6c;
    _DAT_1419d5ccc = 4;
    _DAT_1419d5c50 = local_a8;
    _DAT_1419d5c58 = uStack_a0;
    _DAT_1419d5c2c = CONCAT44(fStack_3c,local_40);
    _DAT_1419d5c34 = CONCAT44(uStack_34,uStack_38);
    _DAT_1419d5c60 = local_98;
    _DAT_1419d5c68 = uStack_90;
    _DAT_1419d5c1c = CONCAT44(uStack_4c,local_50);
    _DAT_1419d5c24 = CONCAT44(fStack_44,uStack_48);
    DAT_1419d5828 = 0;
    DAT_1419d5b10 = 0;
    DAT_1419d5830 = 0;
    DAT_1419d5838 = 0;
    _DAT_1419d58b0 = 0;
    uRam00000001419d58b8 = 0;
    DAT_1419d58a0 = 0;
    uRam00000001419d58a8 = 0;
    DAT_1419d5890 = 0;
    DAT_1419d5898 = 0;
  }
  return;
}



/* 14058a8d0  FUN_14058a8d0  size=3217 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3217 bytes, 631 instrs, 79 branches; callers: 3, callees: 8 */

void FUN_14058a8d0(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  byte bVar13;
  longlong lVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 local_148 [32];
  undefined1 local_128 [240];
  
  pfVar1 = (float *)(param_1 + 0x8e78);
  *(undefined8 *)(param_1 + 0x8e88) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x8e80) = 0;
  *(undefined4 *)(param_1 + 0x8e7c) = 0;
  *(undefined4 *)(param_1 + 0x8e74) = 0;
  *(undefined4 *)(param_1 + 0x8e90) = 0x49742400;
  *(undefined4 *)(param_1 + 0x8e94) = 0x4cbebc20;
  *pfVar1 = 0.0;
  lVar14 = FUN_1401bfe60(&DAT_1419f8da0);
  uVar7 = _DAT_1407fada8;
  if (lVar14 == 0) {
    if ((DAT_14075f7a0 < 0) || (DAT_140829798 <= DAT_14075f7a0)) {
      lVar14 = 0;
    }
    else {
      lVar14 = (longlong)DAT_14075f7a0 * 0xb0 + DAT_1408297a8;
    }
    *(undefined8 *)(param_1 + 0x698) = _DAT_1407fada0;
    *(undefined8 *)(param_1 + 0x6a0) = uVar7;
    uVar7 = _DAT_1407fadb8;
    *(undefined8 *)(param_1 + 0x6a8) = _DAT_1407fadb0;
    *(undefined8 *)(param_1 + 0x6b0) = uVar7;
    uVar7 = _DAT_1407fadc8;
    *(undefined8 *)(param_1 + 0x6b8) = _DAT_1407fadc0;
    *(undefined8 *)(param_1 + 0x6c0) = uVar7;
    uVar10 = uRam00000001407faddc;
    uVar9 = _DAT_1407fadd8;
    uVar8 = uRam00000001407fadd4;
    *(undefined4 *)(param_1 + 0x6c8) = _DAT_1407fadd0;
    *(undefined4 *)(param_1 + 0x6cc) = uVar8;
    *(undefined4 *)(param_1 + 0x6d0) = uVar9;
    *(undefined4 *)(param_1 + 0x6d4) = uVar10;
    *(undefined8 *)(param_1 + 0x6d8) = DAT_1407fade0;
    puVar15 = (undefined8 *)FUN_140052380(local_148);
    uVar7 = puVar15[1];
    *(undefined8 *)(param_1 + 0x700) = *puVar15;
    *(undefined8 *)(param_1 + 0x708) = uVar7;
    uVar7 = puVar15[3];
    *(undefined8 *)(param_1 + 0x710) = puVar15[2];
    *(undefined8 *)(param_1 + 0x718) = uVar7;
  }
  else {
    *(double *)(param_1 + 0x700) = (double)*(float *)(lVar14 + 0x30);
    *(double *)(param_1 + 0x708) = (double)*(float *)(lVar14 + 0x34);
    *(double *)(param_1 + 0x710) = (double)*(float *)(lVar14 + 0x38);
    *(double *)(param_1 + 0x718) = (double)*(float *)(lVar14 + 0x3c);
    puVar15 = (undefined8 *)FUN_14002da70((double *)(param_1 + 0x700),local_128);
    uVar7 = puVar15[1];
    *(undefined8 *)(param_1 + 0x698) = *puVar15;
    *(undefined8 *)(param_1 + 0x6a0) = uVar7;
    uVar7 = puVar15[3];
    *(undefined8 *)(param_1 + 0x6a8) = puVar15[2];
    *(undefined8 *)(param_1 + 0x6b0) = uVar7;
    uVar7 = puVar15[5];
    *(undefined8 *)(param_1 + 0x6b8) = puVar15[4];
    *(undefined8 *)(param_1 + 0x6c0) = uVar7;
    uVar7 = puVar15[7];
    *(undefined8 *)(param_1 + 0x6c8) = puVar15[6];
    *(undefined8 *)(param_1 + 0x6d0) = uVar7;
    *(undefined8 *)(param_1 + 0x6d8) = puVar15[8];
  }
  *(undefined8 *)(param_1 + 0x720) = *(undefined8 *)(param_1 + 0x6c8);
  *(undefined8 *)(param_1 + 0x728) = *(undefined8 *)(param_1 + 0x6d0);
  *(undefined8 *)(param_1 + 0x730) = *(undefined8 *)(param_1 + 0x6d8);
  uVar11 = DAT_1407fade0;
  uVar7 = CONCAT44(uRam00000001407faddc,_DAT_1407fadd8);
  *(ulonglong *)(param_1 + 0x738) = CONCAT44(uRam00000001407fadd4,_DAT_1407fadd0);
  *(undefined8 *)(param_1 + 0x740) = uVar7;
  *(undefined8 *)(param_1 + 0x748) = uVar11;
  fVar18 = *(float *)(lVar14 + 0x20) * 0.5;
  *(float *)(param_1 + 0x8e8c) = fVar18;
  fVar16 = DAT_1419f8f28;
  lVar4 = DAT_1419f8e28;
  lVar14 = DAT_1419f8e20;
  switch(DAT_1419f8d98) {
  case 0:
  case 1:
    *pfVar1 = *(float *)(param_1 + 0x8e88);
    *(undefined4 *)(param_1 + 0x8e88) = 0;
    goto LAB_14058af15;
  case 2:
  case 3:
    *pfVar1 = DAT_1419f8f28 * 0.01;
    *(float *)(param_1 + 0x8e74) = DAT_1419f8f28;
    break;
  case 4:
  case 5:
    if (DAT_1419f8e28 == 0) {
      *(float *)(param_1 + 0x8e7c) = DAT_1419f8f28;
      fVar18 = *(float *)(lVar14 + 0x2c);
      if (fVar18 < 0.0) {
        fVar18 = (float)FUN_1405eeca0(fVar18);
      }
      else {
        fVar18 = SQRT(fVar18);
      }
      *(float *)(param_1 + 0x8e84) = fVar18;
      *pfVar1 = fVar16;
      fVar18 = *(float *)(param_1 + 0x8e88);
    }
    else {
      fVar16 = *(float *)(*(longlong *)(DAT_1419f8e28 + 0xe0) + 0x1d5c) * 3.2407792e-14;
      *(float *)(param_1 + 0x8e84) = fVar16;
      fVar18 = *(float *)(*(longlong *)(lVar4 + 0xe0) + 0x1d64) * 3.2407792e-14;
      *(float *)(param_1 + 0x8e7c) = fVar18;
      *pfVar1 = fVar18;
      lVar14 = FUN_14050f8f0();
      if (lVar14 == 0) {
        fVar18 = fVar16;
      }
      else {
        fVar18 = (float)ABS(*(double *)(lVar14 + 0x16e0));
        if (fVar16 <= (float)ABS(*(double *)(lVar14 + 0x16e0))) {
          fVar18 = fVar16;
        }
      }
    }
LAB_14058af15:
    *(float *)(param_1 + 0x8e74) = fVar18;
    break;
  case 6:
    fVar18 = *(float *)(*(longlong *)(DAT_1419f8e28 + 0xe0) + 0x1d5c) * 3.2407792e-14;
    *(float *)(param_1 + 0x8e84) = fVar18;
    lVar14 = DAT_1419f8e20;
    fVar16 = *(float *)(DAT_1419f8e20 + 0x1d64) * 3.2407792e-14;
    *(float *)(param_1 + 0x8e7c) = fVar16;
    *pfVar1 = fVar16;
    switch(*(undefined4 *)(lVar14 + 0x20)) {
    case 0:
    case 3:
      lVar14 = FUN_14050f8f0(lVar4);
      if (lVar14 == 0) {
        *(float *)(param_1 + 0x8e74) = fVar18;
        goto switchD_14058ab1e_default;
      }
      break;
    case 1:
    case 2:
    case 4:
    case 6:
      *(float *)(param_1 + 0x8e80) = *(float *)(lVar14 + 0x1d5c) * 3.2407792e-14;
      lVar14 = FUN_14050f8f0(lVar4);
      if (lVar14 == 0) goto LAB_14058ae02;
      break;
    case 5:
    case 7:
      if (0 < *(int *)(lVar14 + 0x1d08)) {
        *(float *)(param_1 + 0x8e80) =
             *(float *)((longlong)*(int *)(lVar14 + 0x1d08) * 0x37a0 + 0x1d5c +
                       *(longlong *)(lVar4 + 0xe0)) * 3.2407792e-14;
        *(float *)(param_1 + 0x8e74) = fVar16;
        goto switchD_14058ab1e_default;
      }
      goto LAB_14058ae02;
    default:
      *(float *)(param_1 + 0x8e80) = *(float *)(lVar14 + 0x1d5c) * 3.2407792e-14;
      fVar16 = (float)ABS(*(double *)(lVar14 + 0x16e0));
      if (fVar18 <= (float)ABS(*(double *)(lVar14 + 0x16e0))) {
        fVar16 = fVar18;
      }
LAB_14058ae02:
      *(float *)(param_1 + 0x8e74) = fVar16;
      goto switchD_14058ab1e_default;
    }
    fVar16 = (float)ABS(*(double *)(lVar14 + 0x16e0));
    if (fVar18 <= (float)ABS(*(double *)(lVar14 + 0x16e0))) {
      fVar16 = fVar18;
    }
    *(float *)(param_1 + 0x8e74) = fVar16;
    break;
  case 7:
    if (((((*(uint *)(DAT_1419f8e20 + 0xb8) >> 0x1b & 1) != 0) ||
         (0.0 < *(float *)(DAT_1419f8e20 + 0xdf4))) || ((*(byte *)(DAT_1419f8e20 + 0xac) & 2) == 0))
       || (cVar12 = FUN_1405387e0(DAT_1419f8e20), cVar12 == '\0')) {
      *pfVar1 = 3.240779e-11;
      if ((*(uint *)(lVar14 + 0xac) & 4) == 0) {
        if ((*(uint *)(lVar14 + 0xac) & 8) != 0) {
          *(undefined4 *)(param_1 + 0x8e74) = 0x47c35000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x8e74) = 0x3f800000;
      }
      break;
    }
    lVar4 = *(longlong *)(lVar14 + 0x140);
    *(float *)(param_1 + 0x8e84) = *(float *)(*(longlong *)(lVar4 + 0xe0) + 0x1d5c) * 3.2407792e-14;
    if (((*(longlong *)(lVar14 + 0x1c8) == 0) ||
        ((*(byte *)(*(longlong *)(lVar14 + 0x1c8) + 400) & 1) == 0)) ||
       ((*(int *)(lVar14 + 0x188) != 6 || (lVar14 = *(longlong *)(lVar14 + 0x1c0), lVar14 == 0)))) {
      *pfVar1 = 3.240779e-11;
      fVar18 = 3.240779e-11;
LAB_14058ac6a:
      *(float *)(param_1 + 0x8e74) = fVar18;
    }
    else {
      fVar18 = *(float *)(lVar14 + 0x1d64) * 3.2407792e-14;
      *(float *)(param_1 + 0x8e7c) = fVar18;
      *pfVar1 = fVar18;
      switch(*(undefined4 *)(lVar14 + 0x20)) {
      default:
        fVar16 = *(float *)(lVar14 + 0x1d5c);
        break;
      case 5:
      case 7:
        if (*(int *)(lVar14 + 0x1d08) < 1) goto LAB_14058ac6a;
        fVar16 = *(float *)((longlong)*(int *)(lVar14 + 0x1d08) * 0x37a0 + 0x1d5c +
                           *(longlong *)(lVar4 + 0xe0));
      }
      *(float *)(param_1 + 0x8e74) = fVar18;
      *(float *)(param_1 + 0x8e80) = fVar16 * 3.2407792e-14;
    }
  }
switchD_14058ab1e_default:
  *(undefined8 *)(param_1 + 0x6e0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x690) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x670) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x650) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x688) = 0;
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(undefined8 *)(param_1 + 0x678) = 0;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x660) = 0;
  *(undefined8 *)(param_1 + 0x658) = 0;
  fVar18 = *pfVar1;
  if (fVar18 == 0.0) {
    *pfVar1 = 3.240779e-11;
    fVar18 = 3.240779e-11;
  }
  fVar16 = *(float *)(param_1 + 0x8e74);
  if (fVar16 == 0.0) {
    *(undefined4 *)(param_1 + 0x8e74) = 0x2e0e87ee;
    fVar16 = 3.240779e-11;
  }
  dVar5 = (double)FUN_1405eed40(SUB84(DAT_1419d5a20 * 0.5,0));
  fVar20 = (float)(3.0 / dVar5);
  *(float *)(param_1 + 0x8e70) = fVar20;
  fVar22 = fVar20 * *(float *)(param_1 + 0x8e80);
  fVar23 = fVar20 * *(float *)(param_1 + 0x8e84);
  fVar24 = fVar20 * *(float *)(param_1 + 0x8e88);
  fVar17 = fVar20 * *(float *)(param_1 + 0x8e8c);
  fVar19 = fVar20 * *(float *)(param_1 + 0x8e90);
  *(float *)(param_1 + 0x8e74) = fVar20 * fVar16;
  fVar16 = fVar20 * *(float *)(param_1 + 0x8e7c);
  fVar21 = fVar20 * *(float *)(param_1 + 0x8e94);
  *(float *)(param_1 + 0x8e7c) = fVar16;
  *pfVar1 = fVar20 * fVar18;
  *(float *)(param_1 + 0x8e80) = fVar22;
  *(float *)(param_1 + 0x8e84) = fVar23;
  *(float *)(param_1 + 0x8e88) = fVar24;
  *(float *)(param_1 + 0x8e8c) = fVar17;
  *(float *)(param_1 + 0x8e90) = fVar19;
  *(float *)(param_1 + 0x8e94) = fVar21;
  fVar18 = (float)FUN_1405eb800();
  dVar5 = (double)fVar18;
  *(double *)(param_1 + 0x4460) = dVar5;
  fVar18 = (float)FUN_1405eb800(fVar21);
  dVar6 = (double)fVar18;
  *(double *)(param_1 + 0x4468) = dVar6;
  if (fVar16 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x6848) = *(byte *)(param_1 + 0x6848) & 0xf7;
  *(byte *)(param_1 + 0x6848) = *(byte *)(param_1 + 0x6848) | bVar13;
  if (fVar22 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x6e08) = *(byte *)(param_1 + 0x6e08) & 0xf7;
  *(byte *)(param_1 + 0x6e08) = *(byte *)(param_1 + 0x6e08) | bVar13;
  if (fVar23 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x73c8) = *(byte *)(param_1 + 0x73c8) & 0xf7;
  *(byte *)(param_1 + 0x73c8) = *(byte *)(param_1 + 0x73c8) | bVar13;
  if (fVar24 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x7988) = *(byte *)(param_1 + 0x7988) & 0xf7;
  *(byte *)(param_1 + 0x7988) = *(byte *)(param_1 + 0x7988) | bVar13;
  if (fVar17 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x7f48) = *(byte *)(param_1 + 0x7f48) & 0xf7;
  *(byte *)(param_1 + 0x7f48) = *(byte *)(param_1 + 0x7f48) | bVar13;
  if (fVar19 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x8508) = *(byte *)(param_1 + 0x8508) & 0xf7;
  *(byte *)(param_1 + 0x8508) = *(byte *)(param_1 + 0x8508) | bVar13;
  if (fVar21 == 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 8;
  }
  *(byte *)(param_1 + 0x8ac8) = *(byte *)(param_1 + 0x8ac8) & 0xf7;
  pfVar1 = (float *)(param_1 + 0x4440);
  *(byte *)(param_1 + 0x8ac8) = *(byte *)(param_1 + 0x8ac8) | bVar13;
  pfVar2 = (float *)(param_1 + 0x323c);
  pfVar3 = (float *)(param_1 + 0x3234);
  if ((*(byte *)(param_1 + 0x6848) & 8) != 0) {
    fVar18 = *pfVar1;
    fVar16 = (float)FUN_1405eb800(fVar16);
    *(float *)(param_1 + 0x67b4) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) * (*pfVar2 - fVar18) +
         (fVar18 - 16.0) * 0.0 + *pfVar3;
  }
  if ((*(byte *)(param_1 + 0x6e08) & 8) != 0) {
    fVar18 = *pfVar1;
    fVar16 = (float)FUN_1405eb800(fVar22);
    *(float *)(param_1 + 0x6d74) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) * (*pfVar2 - fVar18) +
         (fVar18 - 16.0) * 0.0 + *pfVar3;
  }
  if ((*(byte *)(param_1 + 0x73c8) & 8) != 0) {
    fVar18 = *pfVar1;
    fVar16 = (float)FUN_1405eb800(fVar23);
    *(float *)(param_1 + 0x7334) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) * (*pfVar2 - fVar18) +
         (fVar18 - 16.0) * 0.0 + *pfVar3;
  }
  if ((*(byte *)(param_1 + 0x7988) & 8) != 0) {
    fVar18 = *pfVar1;
    fVar16 = (float)FUN_1405eb800(fVar24);
    *(float *)(param_1 + 0x78f4) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) *
         (*(float *)(param_1 + 0x323c) - fVar18) +
         (fVar18 - 16.0) * 0.0 + *(float *)(param_1 + 0x3234);
  }
  if ((*(byte *)(param_1 + 0x7f48) & 8) != 0) {
    fVar18 = *(float *)(param_1 + 0x4440);
    fVar16 = (float)FUN_1405eb800(fVar17);
    *(float *)(param_1 + 0x7eb4) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) *
         (*(float *)(param_1 + 0x323c) - fVar18) +
         (fVar18 - 16.0) * 0.0 + *(float *)(param_1 + 0x3234);
  }
  if ((*(byte *)(param_1 + 0x8508) & 8) != 0) {
    fVar18 = *(float *)(param_1 + 0x4440);
    fVar16 = (float)FUN_1405eb800(fVar19);
    *(float *)(param_1 + 0x8474) =
         (1.0 - (float)(((double)fVar16 - dVar5) / (dVar6 - dVar5))) *
         (*(float *)(param_1 + 0x323c) - fVar18) +
         (fVar18 - 16.0) * 0.0 + *(float *)(param_1 + 0x3234);
  }
  if ((*(byte *)(param_1 + 0x8ac8) & 8) != 0) {
    fVar18 = *(float *)(param_1 + 0x4440);
    fVar16 = (float)FUN_1405eb800(fVar21);
    *(float *)(param_1 + 0x8a34) =
         (1.0 - (float)(((double)fVar16 - dVar5) / ((double)fVar16 - dVar5))) *
         (*(float *)(param_1 + 0x323c) - fVar18) +
         (fVar18 - 16.0) * 0.0 + *(float *)(param_1 + 0x3234);
  }
  return;
}



/* 14058b5d0  FUN_14058b5d0  size=138 */

/* [analysis] engine; 138 bytes, 29 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_14058b5d0(longlong param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x4440);
  fVar2 = (float)FUN_1405eb800(param_2);
  return (1.0 - (float)(((double)fVar2 - *(double *)(param_1 + 0x4460)) /
                       (*(double *)(param_1 + 0x4468) - *(double *)(param_1 + 0x4460)))) *
         (*(float *)(param_1 + 0x323c) - fVar1) +
         (fVar1 - 16.0) * 0.0 + *(float *)(param_1 + 0x3234);
}



/* 14058b660  FUN_14058b660  size=207 */

/* [analysis] engine; 207 bytes, 45 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_14058b660(longlong param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0x878);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)(param_1 + 0x880);
  }
  uVar1 = *puVar2;
  FUN_1400383f0(&DAT_1419fb450,1);
  FUN_1400383f0(&DAT_1419fb150,1);
  FUN_1400383f0(&DAT_1419fb250,uVar1);
  FUN_1400383f0(&DAT_1419fb350,uVar1);
  FUN_1400383f0(&DAT_1419faf50,1);
  FUN_1400383f0(&DAT_1419fb050,uVar1);
  FUN_1400383f0(&DAT_1419fab50,1);
  FUN_1400383f0(&DAT_1419fac50,uVar1);
  FUN_1400383f0(&DAT_1419fad50,1);
  FUN_1400383f0(&DAT_1419fae50,uVar1);
  FUN_1400383f0(&DAT_1419fa950,1);
  FUN_1400383f0(&DAT_1419faa50,uVar1);
  return;
}



/* 14058b7c0  FUN_14058b7c0  size=2634 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2634 bytes, 434 instrs, 41 branches; api: FUN_14014aa00; callers: 4, callees:
   21 */

void FUN_14058b7c0(longlong param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined1 auStack_3e8 [48];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3e8;
  if (*(char *)(param_1 + 0x299a) == '\0') {
    _DAT_140e6dbe0 = DAT_1408550c0;
    _DAT_140e6dbe8 = DAT_140e6dbf4;
    _DAT_140e6dbf0 = 0;
    _DAT_140e6dbec = 1.0 / (float)*(double *)(param_1 + 0x5c0);
    if (DAT_140e6dbf8 != 0) {
      thunk_FUN_14014aa00(DAT_140e6dbf8,8);
    }
    DAT_140e6dbf8 = 0;
  }
  FUN_1403288c0(&DAT_140e63d90,0);
  puVar2 = PTR_DAT_14075eba8;
  uVar1 = *(undefined8 *)(param_1 + 0xea0);
  *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750) = *(undefined8 *)(param_1 + 0xe98);
  *(undefined8 *)(puVar2 + 0x1758) = uVar1;
  FUN_14002a210(&DAT_1419f8d90);
  seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\0');
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0xea8,0x1658);
  piVar3 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar3 != 0) {
    FUN_14003a6b0(DAT_14080b510 + 0x22b8,*(undefined4 *)(param_1 + 0x28a8));
  }
  if (*(int *)(param_1 + 0x28a4) == -1) {
    FUN_14057a740(&DAT_1419d46d0,*(undefined4 *)(param_1 + 0x28a0));
  }
  else {
    seSelection::seSelection(&local_3b8,0x1419f89f0);
    puVar4 = &DAT_1419d4258;
    if (DAT_1419d4250 != (undefined8 *)0x0) {
      puVar4 = DAT_1419d4250;
    }
    FUN_1401f6aa0(&DAT_1407e9960,*(undefined4 *)(param_1 + 0x28a4),*puVar4,1);
    FUN_14002a210(&DAT_1419f89f0,&local_3b8);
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
  DAT_140807d3d = 0;
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  _DAT_1419fc9c8 = 0;
  if (*(char *)(param_1 + 0x28fe) == '\0') {
    DAT_1419fca48 = DAT_1419fca48 & 0xfc;
    DAT_1419fc9c4 = 0;
  }
  else {
    DAT_1419fca48 = DAT_1419fca48 | 3;
    DAT_1419fc9c4 = 0x3f800000;
  }
  _DAT_1419fc068 = 0;
  if (*(char *)(param_1 + 0x28ff) == '\0') {
    DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
    DAT_1419fc064 = 0;
  }
  else {
    DAT_1419fc0e8 = DAT_1419fc0e8 | 3;
    DAT_1419fc064 = 0x3f800000;
  }
  _DAT_1419fc6a8 = 0;
  if (*(char *)(param_1 + 0x2900) == '\0') {
    DAT_1419fc728 = DAT_1419fc728 & 0xfc;
    DAT_1419fc6a4 = 0;
  }
  else {
    DAT_1419fc728 = DAT_1419fc728 | 3;
    DAT_1419fc6a4 = 0x3f800000;
  }
  _DAT_1419fc7e8 = 0;
  if (*(char *)(param_1 + 0x2901) == '\0') {
    DAT_1419fc868 = DAT_1419fc868 & 0xfc;
    DAT_1419fc7e4 = 0;
  }
  else {
    DAT_1419fc868 = DAT_1419fc868 | 3;
    DAT_1419fc7e4 = 0x3f800000;
  }
  _DAT_1419fc388 = 0;
  if (*(char *)(param_1 + 0x2902) == '\0') {
    DAT_1419fc408 = DAT_1419fc408 & 0xfc;
    DAT_1419fc384 = 0;
  }
  else {
    DAT_1419fc408 = DAT_1419fc408 | 3;
    DAT_1419fc384 = 0x3f800000;
  }
  _DAT_1419fc748 = 0;
  if (*(char *)(param_1 + 0x2903) == '\0') {
    DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
    DAT_1419fc744 = 0;
  }
  else {
    DAT_1419fc7c8 = DAT_1419fc7c8 | 3;
    DAT_1419fc744 = 0x3f800000;
  }
  _DAT_1419fc888 = 0;
  if (*(char *)(param_1 + 0x2904) == '\0') {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc;
    DAT_1419fc884 = 0;
  }
  else {
    DAT_1419fc908 = DAT_1419fc908 | 3;
    DAT_1419fc884 = 0x3f800000;
  }
  _DAT_1419fc928 = 0;
  if (*(int *)(param_1 + 0x290c) == 0) {
    DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc;
    DAT_1419fc924 = 0;
  }
  else {
    DAT_1419fc9a8 = DAT_1419fc9a8 | 3;
    DAT_1419fc924 = 0x3f800000;
  }
  DAT_1419fcd6c = *(int *)(param_1 + 0x2908);
  DAT_1419fcce4 = (float)DAT_1419fcd6c;
  DAT_1419fcce8 = 0;
  _DAT_1419fbc48 = 0;
  if (*(char *)(param_1 + 0x2905) == '\0') {
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
    DAT_1419fbc44 = 0;
  }
  else {
    DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
    DAT_1419fbc44 = 0x3f800000;
  }
  _DAT_1419fbec8 = 0;
  if (*(char *)(param_1 + 0x2906) == '\0') {
    DAT_1419fbf48 = DAT_1419fbf48 & 0xfc;
    DAT_1419fbec4 = 0;
  }
  else {
    DAT_1419fbf48 = DAT_1419fbf48 | 3;
    DAT_1419fbec4 = 0x3f800000;
  }
  DAT_1419fcd70 = DAT_1419fcd6c;
  FUN_1400383f0(&DAT_1419fb450,*(undefined1 *)(param_1 + 0x28ac));
  FUN_1400383f0(&DAT_1419fb150,*(undefined1 *)(param_1 + 0x28ad));
  FUN_1400383f0(&DAT_1419fb250,*(undefined1 *)(param_1 + 0x28ae));
  FUN_1400383f0(&DAT_1419fb350,*(undefined1 *)(param_1 + 0x28af));
  FUN_1400383f0(&DAT_1419faf50,*(undefined1 *)(param_1 + 0x28b0));
  FUN_1400383f0(&DAT_1419fb050,*(undefined1 *)(param_1 + 0x28b1));
  FUN_1400383f0(&DAT_1419fab50,*(undefined1 *)(param_1 + 0x28b2));
  FUN_1400383f0(&DAT_1419fac50,*(undefined1 *)(param_1 + 0x28b3));
  FUN_1400383f0(&DAT_1419fad50,*(undefined1 *)(param_1 + 0x28b4));
  FUN_1400383f0(&DAT_1419fae50,*(undefined1 *)(param_1 + 0x28b5));
  FUN_1400383f0(&DAT_1419fa950,*(undefined1 *)(param_1 + 0x28b6));
  FUN_1400383f0(&DAT_1419faa50,*(undefined1 *)(param_1 + 0x28b7));
  FUN_140050590(&DAT_1419f9e90,*(undefined4 *)(param_1 + 0x28e8));
  FUN_140038340(&DAT_1419fa1f0,*(undefined4 *)(param_1 + 0x28ec));
  FUN_140050590(&DAT_1419bc470,*(undefined4 *)(param_1 + 0x28f0));
  FUN_1400383f0(&DAT_1419fa320,*(undefined1 *)(param_1 + 0x28f4));
  DAT_140807edf = *(undefined1 *)(param_1 + 0x2907);
  FUN_1400383f0(&DAT_1419fd300,*(undefined1 *)(param_1 + 0x2910));
  FUN_1400383f0(&DAT_1419fd400,*(undefined1 *)(param_1 + 0x2911));
  FUN_1400383f0(&DAT_1419fd500,*(undefined1 *)(param_1 + 0x2912));
  FUN_1400383f0(&DAT_1419fd600,*(undefined1 *)(param_1 + 0x2913));
  FUN_1400383f0(&DAT_1419fd700,*(undefined1 *)(param_1 + 0x2914));
  FUN_1400383f0(&DAT_1419fd800,*(undefined1 *)(param_1 + 0x2915));
  FUN_1400383f0(&DAT_1419fd900,*(undefined1 *)(param_1 + 0x2916));
  FUN_1400383f0(&DAT_1419fd200,*(undefined1 *)(param_1 + 0x2917));
  FUN_1400383f0(&DAT_1419fda00,*(undefined1 *)(param_1 + 0x2918));
  FUN_1400383f0(&DAT_1419fdc00,*(undefined1 *)(param_1 + 0x2919));
  FUN_1400383f0(&DAT_1419fdd00,*(undefined1 *)(param_1 + 0x291a));
  FUN_1400383f0(&DAT_1419fde00,*(undefined1 *)(param_1 + 0x291b));
  FUN_1400383f0(&DAT_1419fdf00,*(undefined1 *)(param_1 + 0x291c));
  FUN_1400383f0(&DAT_1419fe000,*(undefined1 *)(param_1 + 0x291d));
  FUN_1400383f0(&DAT_1419fe100,*(undefined1 *)(param_1 + 0x291e));
  FUN_1400383f0(&DAT_1419fe200,*(undefined1 *)(param_1 + 0x291f));
  FUN_1400383f0(&DAT_1419fdb00,*(undefined1 *)(param_1 + 0x2920));
  FUN_1400383f0(&DAT_1419fe300,*(undefined1 *)(param_1 + 0x2921));
  FUN_1400383f0(&DAT_1419fe400,*(undefined1 *)(param_1 + 0x2922));
  FUN_1400383f0(&DAT_1419fe500,*(undefined1 *)(param_1 + 0x2923));
  FUN_1400383f0(&DAT_1419fe600,*(undefined1 *)(param_1 + 0x2924));
  FUN_1400383f0(&DAT_1419fe700,*(undefined1 *)(param_1 + 0x2925));
  FUN_1400383f0(&DAT_1419fea00,*(undefined1 *)(param_1 + 0x2926));
  FUN_1400383f0(&DAT_1419feb00,*(undefined1 *)(param_1 + 0x2927));
  FUN_1400383f0(&DAT_1419fec00,*(undefined1 *)(param_1 + 0x2928));
  FUN_1400383f0(&DAT_1419fed00,*(undefined1 *)(param_1 + 0x2929));
  FUN_1400383f0(&DAT_1419fee00,*(undefined1 *)(param_1 + 0x292a));
  FUN_1400383f0(&DAT_1419fef00,*(undefined1 *)(param_1 + 0x292b));
  FUN_1400383f0(&DAT_1419ff000,*(undefined1 *)(param_1 + 0x292c));
  FUN_1400383f0(&DAT_1419fe900,*(undefined1 *)(param_1 + 0x292d));
  FUN_1400383f0(&DAT_1419ff100,*(undefined1 *)(param_1 + 0x292e));
  FUN_1400383f0(&DAT_1419ff200,*(undefined1 *)(param_1 + 0x292f));
  FUN_1400383f0(&DAT_1419ff300,*(undefined1 *)(param_1 + 0x2930));
  FUN_1400383f0(&DAT_1419ff400,*(undefined1 *)(param_1 + 0x2931));
  FUN_1400383f0(&DAT_1419ff500,*(undefined1 *)(param_1 + 0x2932));
  FUN_140050590(&DAT_1419bc340);
  FUN_1403288c0(&DAT_140e63d90,0);
  _DAT_1419fba68 = 0;
  if (*(char *)(param_1 + 0x28fc) == '\0') {
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
    DAT_1419fba64 = 0;
  }
  else {
    DAT_1419fbae8 = DAT_1419fbae8 | 3;
    DAT_1419fba64 = 0x3f800000;
  }
  _DAT_1419fbb08 = 0;
  if (*(char *)(param_1 + 0x28fd) == '\0') {
    DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
    DAT_1419fbb04 = 0;
  }
  else {
    DAT_1419fbb88 = DAT_1419fbb88 | 3;
    DAT_1419fbb04 = 0x3f800000;
  }
  FUN_1404c51a0(DAT_14080b510 + 0x35a0,1,0xfe967699);
  FUN_14018e260();
  if (*(char *)(param_1 + 0x299b) != '\0') {
    FUN_140598ac0(*(undefined1 *)(param_1 + 0x299c),*(undefined1 *)(param_1 + 0x299d),
                  *(undefined8 *)(param_1 + 0x29a0));
  }
  if ((((*(char *)(param_1 + 0x299a) != '\0') && (DAT_1419dd9e8 == -3)) && (DAT_1419f8bd8 == '\0'))
     && (DAT_1419f8a88 != 0)) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      DAT_1419dd940 = DAT_1419f8a88;
      DAT_1419dd9e8 = 1;
      _DAT_1419dd9f0 = DAT_1408550c0;
      _DAT_1419dd9f8 = 0;
      FUN_14057e080(&DAT_1419d5d60);
      _DAT_1419df480 = 0;
      piVar3 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar3 = DAT_140e64010;
      }
      if (*piVar3 == 1) {
        FUN_1402536d0();
      }
      (**(code **)(DAT_1419d5d70 + 0xa8))(&DAT_1419d5d70);
      DAT_140850628 = &DAT_1419d5d60;
    }
    else {
      DAT_1419f1eca = 1;
      (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
    }
  }
  if (*(longlong **)(param_1 + 0xe90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe90) + 0x18))();
  }
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14058c210  FUN_14058c210  size=533 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 533 bytes, 83 instrs, 1 branches; api: FUN_14014aa00; callers: 6, callees: 4
    */

void FUN_14058c210(longlong param_1)

{
  _DAT_140e6de80 = DAT_141a0c2b0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6de88 = DAT_141a0c2b8;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -(float)*(double *)(param_1 + 0x5c0);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  _DAT_1419d5b94 = DAT_140855110 + 300;
  _DAT_1419d5b98 = *(double *)(param_1 + 0x5c0) * 2000.0 + DAT_1408550c0;
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  FUN_1400241f0(&DAT_1419bcb90,*(undefined4 *)(param_1 + 0x28b8));
  FUN_140024340(&DAT_1419bcb90);
  DAT_14080b5ac = *(undefined4 *)(param_1 + 0x28bc);
  FUN_1400241f0(&DAT_1419bcf20,*(undefined4 *)(param_1 + 0x28d0));
  FUN_140024340(&DAT_1419bcf20);
  DAT_14080b5a0 = *(undefined4 *)(param_1 + 0x28d4);
  FUN_1400241f0(&DAT_1419bccc0,*(undefined4 *)(param_1 + 0x28c0));
  FUN_140024340(&DAT_1419bccc0);
  DAT_14080b5b0 = *(undefined4 *)(param_1 + 0x28c4);
  FUN_1400241f0(&DAT_1419bcdf0,*(undefined4 *)(param_1 + 0x28c8));
  FUN_140024340(&DAT_1419bcdf0);
  DAT_14080b5a8 = *(undefined4 *)(param_1 + 0x28cc);
  FUN_1400241f0(&DAT_1419bd050,*(undefined4 *)(param_1 + 0x28d8));
  FUN_140024340(&DAT_1419bd050);
  DAT_14080b5a4 = *(undefined4 *)(param_1 + 0x28dc);
  DAT_1407611f4 = *(undefined4 *)(param_1 + 0x28e0);
  DAT_1407611f0 = *(undefined4 *)(param_1 + 0x28e4);
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14058c430  FUN_14058c430  size=3450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3450 bytes, 666 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees:
   16 */

void FUN_14058c430(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  FUN_1403287a0(&DAT_140e63d90,0);
  _DAT_140e67350 = 0;
  _DAT_140e67354 = 0x3e99999a;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / (float)*(double *)(param_1 + 0x5c0);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  pcVar4 = *(char **)(param_1 + 0x780);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)(param_1 + 0x788);
  }
  if (*pcVar4 == '\0') {
    piVar5 = *(int **)(param_1 + 0x980);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x988);
    }
    DAT_1419fcd6c = *piVar5;
  }
  else {
    DAT_1419fcd6c = 0;
  }
  DAT_1419fc9a8 = DAT_1419fc9a8 | 3;
  DAT_1419fc908 = DAT_1419fc908 | 3;
  DAT_1419fca48 = DAT_1419fca48 & 0xfc;
  DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
  DAT_1419fc728 = DAT_1419fc728 | 3;
  DAT_1419fc868 = DAT_1419fc868 & 0xfc;
  DAT_1419fc408 = DAT_1419fc408 & 0xfc;
  DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
  DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
  DAT_1419fbf48 = DAT_1419fbf48 & 0xfc;
  DAT_1419fcce8 = 0;
  _DAT_1419fc928 = 0;
  puVar6 = &DAT_1419fb468;
  if (DAT_1419fb460 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fb460;
  }
  DAT_1419fc924 = 0x3f800000;
  _DAT_1419fc888 = 0;
  DAT_1419fc884 = 0x3f800000;
  _DAT_1419fc9c8 = 0;
  DAT_1419fc9c4 = 0;
  _DAT_1419fc068 = 0;
  DAT_1419fc064 = 0;
  _DAT_1419fc6a8 = 0;
  DAT_1419fc6a4 = 0x3f800000;
  _DAT_1419fc7e8 = 0;
  DAT_1419fc7e4 = 0;
  _DAT_1419fc388 = 0;
  DAT_1419fc384 = 0;
  _DAT_1419fc748 = 0;
  DAT_1419fc744 = 0;
  _DAT_1419fbc48 = 0;
  DAT_1419fbc44 = 0;
  _DAT_1419fbec8 = 0;
  DAT_1419fbec4 = 0;
  DAT_1419fcce4 = (float)DAT_1419fcd6c;
  DAT_1419fcd70 = DAT_1419fcd6c;
  *(undefined1 *)(param_1 + 0x28ac) = *puVar6;
  puVar6 = &DAT_1419fb168;
  if (DAT_1419fb160 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fb160;
  }
  *(undefined1 *)(param_1 + 0x28ad) = *puVar6;
  puVar6 = &DAT_1419fb268;
  if (DAT_1419fb260 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fb260;
  }
  *(undefined1 *)(param_1 + 0x28ae) = *puVar6;
  puVar6 = &DAT_1419fb368;
  if (DAT_1419fb360 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fb360;
  }
  *(undefined1 *)(param_1 + 0x28af) = *puVar6;
  puVar6 = &DAT_1419faf68;
  if (DAT_1419faf60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419faf60;
  }
  *(undefined1 *)(param_1 + 0x28b0) = *puVar6;
  puVar6 = &DAT_1419fb068;
  if (DAT_1419fb060 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fb060;
  }
  *(undefined1 *)(param_1 + 0x28b1) = *puVar6;
  puVar6 = &DAT_1419fab68;
  if (DAT_1419fab60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fab60;
  }
  *(undefined1 *)(param_1 + 0x28b2) = *puVar6;
  puVar6 = &DAT_1419fac68;
  if (DAT_1419fac60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fac60;
  }
  *(undefined1 *)(param_1 + 0x28b3) = *puVar6;
  puVar6 = &DAT_1419fad68;
  if (DAT_1419fad60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fad60;
  }
  *(undefined1 *)(param_1 + 0x28b4) = *puVar6;
  puVar6 = &DAT_1419fae68;
  if (DAT_1419fae60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fae60;
  }
  *(undefined1 *)(param_1 + 0x28b5) = *puVar6;
  puVar6 = &DAT_1419fa968;
  if (DAT_1419fa960 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fa960;
  }
  *(undefined1 *)(param_1 + 0x28b6) = *puVar6;
  puVar6 = &DAT_1419faa68;
  if (DAT_1419faa60 != (undefined1 *)0x0) {
    puVar6 = DAT_1419faa60;
  }
  *(undefined1 *)(param_1 + 0x28b7) = *puVar6;
  FUN_14058b660(param_1);
  puVar7 = &DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bcbb0;
  }
  uVar3 = *puVar7;
  *(undefined4 *)(param_1 + 0x28bc) = DAT_14080b5ac;
  uVar2 = DAT_14080b5b0;
  *(undefined4 *)(param_1 + 0x28b8) = uVar3;
  puVar7 = &DAT_1419bcce8;
  if (DAT_1419bcce0 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bcce0;
  }
  uVar3 = *puVar7;
  *(undefined4 *)(param_1 + 0x28c4) = uVar2;
  uVar2 = DAT_14080b5a8;
  *(undefined4 *)(param_1 + 0x28c0) = uVar3;
  puVar7 = &DAT_1419bce18;
  if (DAT_1419bce10 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bce10;
  }
  uVar3 = *puVar7;
  *(undefined4 *)(param_1 + 0x28cc) = uVar2;
  uVar2 = DAT_14080b5a0;
  *(undefined4 *)(param_1 + 0x28c8) = uVar3;
  puVar7 = &DAT_1419bcf48;
  if (DAT_1419bcf40 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bcf40;
  }
  uVar3 = *puVar7;
  *(undefined4 *)(param_1 + 0x28d4) = uVar2;
  uVar2 = DAT_14080b5a4;
  *(undefined4 *)(param_1 + 0x28d0) = uVar3;
  puVar7 = &DAT_1419bd078;
  if (DAT_1419bd070 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bd070;
  }
  uVar3 = *puVar7;
  *(undefined4 *)(param_1 + 0x28dc) = uVar2;
  *(float *)(param_1 + 0x28e0) = DAT_1407611f4;
  *(float *)(param_1 + 0x28e4) = DAT_1407611f0;
  *(undefined4 *)(param_1 + 0x28d8) = uVar3;
  puVar7 = &DAT_1419f9eb8;
  if (DAT_1419f9eb0 != (undefined4 *)0x0) {
    puVar7 = DAT_1419f9eb0;
  }
  *(undefined4 *)(param_1 + 0x28e8) = *puVar7;
  DAT_1407611f4 = DAT_1407611f4 * 0.1;
  DAT_1407611f0 = DAT_1407611f0 * 0.1;
  puVar7 = &DAT_1419fa218;
  if (DAT_1419fa210 != (undefined4 *)0x0) {
    puVar7 = DAT_1419fa210;
  }
  *(undefined4 *)(param_1 + 0x28ec) = *puVar7;
  puVar7 = &DAT_1419bc498;
  if (DAT_1419bc490 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bc490;
  }
  *(undefined4 *)(param_1 + 0x28f0) = *puVar7;
  puVar6 = &DAT_1419fa338;
  if (DAT_1419fa330 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fa330;
  }
  *(undefined1 *)(param_1 + 0x28f4) = *puVar6;
  puVar7 = &DAT_1419bc368;
  if (DAT_1419bc360 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bc360;
  }
  *(undefined4 *)(param_1 + 0x28f8) = *puVar7;
  *(undefined1 *)(param_1 + 0x2907) = DAT_140807edf;
  DAT_140807edf = 0;
  *(byte *)(param_1 + 0x28fc) = DAT_1419fbae8 >> 1 & 1;
  *(byte *)(param_1 + 0x28fd) = DAT_1419fbb88 >> 1 & 1;
  FUN_140038340(&DAT_1419fa1f0,1);
  FUN_140050590(&DAT_1419f9e90,0x3f800000);
  puVar7 = &DAT_1419bc5c8;
  if (DAT_1419bc5c0 != (undefined4 *)0x0) {
    puVar7 = DAT_1419bc5c0;
  }
  FUN_140050590(&DAT_1419bc470,*puVar7);
  FUN_1400383f0(&DAT_1419fa320,0);
  FUN_140050590(&DAT_1419bc340,0x3f000000);
  DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
  DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
  _DAT_1419fba68 = 0;
  DAT_1419fba64 = 0;
  puVar6 = &DAT_1419fd318;
  if (DAT_1419fd310 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd310;
  }
  _DAT_1419fbb08 = 0;
  DAT_1419fbb04 = 0;
  *(undefined1 *)(param_1 + 0x2910) = *puVar6;
  puVar6 = &DAT_1419fd418;
  if (DAT_1419fd410 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd410;
  }
  *(undefined1 *)(param_1 + 0x2911) = *puVar6;
  puVar6 = &DAT_1419fd518;
  if (DAT_1419fd510 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd510;
  }
  *(undefined1 *)(param_1 + 0x2912) = *puVar6;
  puVar6 = &DAT_1419fd618;
  if (DAT_1419fd610 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd610;
  }
  *(undefined1 *)(param_1 + 0x2913) = *puVar6;
  puVar6 = &DAT_1419fd718;
  if (DAT_1419fd710 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd710;
  }
  *(undefined1 *)(param_1 + 0x2914) = *puVar6;
  puVar6 = &DAT_1419fd818;
  if (DAT_1419fd810 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd810;
  }
  *(undefined1 *)(param_1 + 0x2915) = *puVar6;
  puVar6 = &DAT_1419fd918;
  if (DAT_1419fd910 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd910;
  }
  *(undefined1 *)(param_1 + 0x2916) = *puVar6;
  puVar6 = &DAT_1419fd218;
  if (DAT_1419fd210 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fd210;
  }
  *(undefined1 *)(param_1 + 0x2917) = *puVar6;
  puVar6 = &DAT_1419fda18;
  if (DAT_1419fda10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fda10;
  }
  *(undefined1 *)(param_1 + 0x2918) = *puVar6;
  FUN_1400383f0(&DAT_1419fd300,1);
  FUN_1400383f0(&DAT_1419fd400,1);
  FUN_1400383f0(&DAT_1419fd500,1);
  FUN_1400383f0(&DAT_1419fd600,1);
  FUN_1400383f0(&DAT_1419fd700,0);
  FUN_1400383f0(&DAT_1419fd800,0);
  FUN_1400383f0(&DAT_1419fd900,1);
  FUN_1400383f0(&DAT_1419fd200,1);
  FUN_1400383f0(&DAT_1419fda00,1);
  puVar6 = &DAT_1419fdc18;
  if (DAT_1419fdc10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fdc10;
  }
  *(undefined1 *)(param_1 + 0x2919) = *puVar6;
  puVar6 = &DAT_1419fdd18;
  if (DAT_1419fdd10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fdd10;
  }
  *(undefined1 *)(param_1 + 0x291a) = *puVar6;
  puVar6 = &DAT_1419fde18;
  if (DAT_1419fde10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fde10;
  }
  *(undefined1 *)(param_1 + 0x291b) = *puVar6;
  puVar6 = &DAT_1419fdf18;
  if (DAT_1419fdf10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fdf10;
  }
  *(undefined1 *)(param_1 + 0x291c) = *puVar6;
  puVar6 = &DAT_1419fe018;
  if (DAT_1419fe010 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe010;
  }
  *(undefined1 *)(param_1 + 0x291d) = *puVar6;
  puVar6 = &DAT_1419fe118;
  if (DAT_1419fe110 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe110;
  }
  *(undefined1 *)(param_1 + 0x291e) = *puVar6;
  puVar6 = &DAT_1419fe218;
  if (DAT_1419fe210 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe210;
  }
  *(undefined1 *)(param_1 + 0x291f) = *puVar6;
  puVar6 = &DAT_1419fdb18;
  if (DAT_1419fdb10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fdb10;
  }
  *(undefined1 *)(param_1 + 0x2920) = *puVar6;
  puVar6 = &DAT_1419fe318;
  if (DAT_1419fe310 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe310;
  }
  *(undefined1 *)(param_1 + 0x2921) = *puVar6;
  puVar6 = &DAT_1419fe418;
  if (DAT_1419fe410 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe410;
  }
  *(undefined1 *)(param_1 + 0x2922) = *puVar6;
  puVar6 = &DAT_1419fe518;
  if (DAT_1419fe510 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe510;
  }
  *(undefined1 *)(param_1 + 0x2923) = *puVar6;
  puVar6 = &DAT_1419fe618;
  if (DAT_1419fe610 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe610;
  }
  *(undefined1 *)(param_1 + 0x2924) = *puVar6;
  puVar6 = &DAT_1419fe718;
  if (DAT_1419fe710 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe710;
  }
  *(undefined1 *)(param_1 + 0x2925) = *puVar6;
  FUN_1400383f0(&DAT_1419fdc00,1);
  FUN_1400383f0(&DAT_1419fdd00,1);
  FUN_1400383f0(&DAT_1419fde00,1);
  FUN_1400383f0(&DAT_1419fdf00,1);
  FUN_1400383f0(&DAT_1419fe000,0);
  FUN_1400383f0(&DAT_1419fe100,0);
  FUN_1400383f0(&DAT_1419fe200,1);
  FUN_1400383f0(&DAT_1419fdb00,1);
  FUN_1400383f0(&DAT_1419fe300,1);
  FUN_1400383f0(&DAT_1419fe400,1);
  FUN_1400383f0(&DAT_1419fe500,1);
  FUN_1400383f0(&DAT_1419fe600,1);
  FUN_1400383f0(&DAT_1419fe700,1);
  puVar6 = &DAT_1419fea18;
  if (DAT_1419fea10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fea10;
  }
  *(undefined1 *)(param_1 + 0x2926) = *puVar6;
  puVar6 = &DAT_1419feb18;
  if (DAT_1419feb10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419feb10;
  }
  *(undefined1 *)(param_1 + 0x2927) = *puVar6;
  puVar6 = &DAT_1419fec18;
  if (DAT_1419fec10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fec10;
  }
  *(undefined1 *)(param_1 + 0x2928) = *puVar6;
  puVar6 = &DAT_1419fed18;
  if (DAT_1419fed10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fed10;
  }
  *(undefined1 *)(param_1 + 0x2929) = *puVar6;
  puVar6 = &DAT_1419fee18;
  if (DAT_1419fee10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fee10;
  }
  *(undefined1 *)(param_1 + 0x292a) = *puVar6;
  puVar6 = &DAT_1419fef18;
  if (DAT_1419fef10 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fef10;
  }
  *(undefined1 *)(param_1 + 0x292b) = *puVar6;
  puVar6 = &DAT_1419ff018;
  if (DAT_1419ff010 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff010;
  }
  *(undefined1 *)(param_1 + 0x292c) = *puVar6;
  puVar6 = &DAT_1419fe918;
  if (DAT_1419fe910 != (undefined1 *)0x0) {
    puVar6 = DAT_1419fe910;
  }
  *(undefined1 *)(param_1 + 0x292d) = *puVar6;
  puVar6 = &DAT_1419ff118;
  if (DAT_1419ff110 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff110;
  }
  *(undefined1 *)(param_1 + 0x292e) = *puVar6;
  puVar6 = &DAT_1419ff218;
  if (DAT_1419ff210 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff210;
  }
  *(undefined1 *)(param_1 + 0x292f) = *puVar6;
  puVar6 = &DAT_1419ff318;
  if (DAT_1419ff310 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff310;
  }
  *(undefined1 *)(param_1 + 0x2930) = *puVar6;
  puVar6 = &DAT_1419ff418;
  if (DAT_1419ff410 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff410;
  }
  *(undefined1 *)(param_1 + 0x2931) = *puVar6;
  puVar6 = &DAT_1419ff518;
  if (DAT_1419ff510 != (undefined1 *)0x0) {
    puVar6 = DAT_1419ff510;
  }
  *(undefined1 *)(param_1 + 0x2932) = *puVar6;
  FUN_1400383f0(&DAT_1419fea00,1);
  FUN_1400383f0(&DAT_1419feb00,1);
  FUN_1400383f0(&DAT_1419fec00,1);
  FUN_1400383f0(&DAT_1419fed00,1);
  FUN_1400383f0(&DAT_1419fee00,1);
  FUN_1400383f0(&DAT_1419fef00,1);
  FUN_1400383f0(&DAT_1419ff000,1);
  FUN_1400383f0(&DAT_1419fe900,1);
  FUN_1400383f0(&DAT_1419ff100,1);
  FUN_1400383f0(&DAT_1419ff200,1);
  FUN_1400383f0(&DAT_1419ff300,1);
  FUN_1400383f0(&DAT_1419ff400,1);
  FUN_1400383f0(&DAT_1419ff500,1);
  puVar8 = PTR_DAT_14075eba8;
  *(int *)(param_1 + 0x28a0) = DAT_1419d5adc;
  uVar3 = 0xffffffff;
  if (*(int *)puVar8 == 2) {
    uVar3 = DAT_1407e9984;
  }
  *(undefined4 *)(param_1 + 0x28a4) = uVar3;
  if (DAT_1419d5adc != 1) {
    if ((DAT_1419d5adc == 2) || (DAT_1419d5adc == 3)) {
      DAT_1407611c0 = DAT_1407611c0 * 10.0;
    }
    _DAT_141a06d18 = 0x3ff0000000000000;
    DAT_1419d5adc = 1;
  }
  FUN_14056e120(&DAT_1419d46d0);
  DAT_1407e9988 = 0;
  DAT_1407e9984 = 0xffffffff;
  uVar1 = *(undefined8 *)(puVar8 + 0x1758);
  *(undefined8 *)(param_1 + 0xe98) = *(undefined8 *)(puVar8 + 0x1750);
  *(undefined8 *)(param_1 + 0xea0) = uVar1;
  FUN_140570a40(&DAT_1419d46d0);
  FUN_1405f3b80(param_1 + 0xea8,&DAT_1419d46d0,0x1658);
  piVar5 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar5 == 0) {
    FUN_140570b00(&DAT_1419d46d0,0x403e000000000000);
  }
  else {
    puVar7 = *(undefined4 **)(DAT_14080b510 + 0x22d8);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)(DAT_14080b510 + 0x22e0);
    }
    *(undefined4 *)(param_1 + 0x28a8) = *puVar7;
  }
  puVar10 = &DAT_1419f8d90;
  FUN_14002a210(param_1 + 0x2500,&DAT_1419f8d90);
  puVar9 = &DAT_1419f89f0;
  if (*(char *)(param_1 + 0x2999) == '\0') {
    puVar9 = &DAT_1419f8d90;
    puVar10 = &DAT_1419f89f0;
  }
  FUN_14002a210(puVar10,puVar9);
  DAT_1419d5828 = 0;
  _DAT_1419d58f8 = 0;
  DAT_1419d5830 = 0;
  DAT_1419d5838 = 0;
  _DAT_1419d58b0 = 0;
  uRam00000001419d58b8 = 0;
  DAT_1419d58a0 = 0;
  uRam00000001419d58a8 = 0;
  DAT_1419d5890 = 0;
  DAT_1419d5898 = 0;
  _DAT_1419d5900 = 0;
  DAT_1419d5908 = 0;
  FUN_14057a230(&DAT_1419d46d0);
  FUN_14058a8d0(param_1);
  FUN_14058a310(param_1,0);
  FUN_14018e260();
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14058d1b0  FUN_14058d1b0  size=1066 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1066 bytes, 206 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14058d1b0(longlong param_1)

{
  byte bVar1;
  
  _DAT_140e6de80 = DAT_141a0c2b0;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6de88 = DAT_141a0c2b8;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -(float)*(double *)(param_1 + 0x5c0);
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  *(byte *)(param_1 + 0x28fe) = DAT_1419fca48 >> 1 & 1;
  *(byte *)(param_1 + 0x28ff) = DAT_1419fc0e8 >> 1 & 1;
  *(byte *)(param_1 + 0x2900) = DAT_1419fc728 >> 1 & 1;
  *(byte *)(param_1 + 0x2901) = DAT_1419fc868 >> 1 & 1;
  *(byte *)(param_1 + 0x2902) = DAT_1419fc408 >> 1 & 1;
  *(byte *)(param_1 + 0x2903) = DAT_1419fc7c8 >> 1 & 1;
  *(byte *)(param_1 + 0x2904) = DAT_1419fc908 >> 1 & 1;
  *(uint *)(param_1 + 0x290c) = DAT_1419fc9a8 >> 1 & 1;
  *(int *)(param_1 + 0x2908) = DAT_1419fcd70;
  *(byte *)(param_1 + 0x2905) = DAT_1419fbcc8 >> 1 & 1;
  *(byte *)(param_1 + 0x2906) = DAT_1419fbf48 >> 1 & 1;
  if (DAT_1419fcd70 != 0) {
    DAT_1419fcce8 = 0xff;
    if (DAT_1419fcd70 < 0) {
      DAT_1419fcce8 = 1;
    }
    _DAT_1419fccd8 = DAT_1408550c0;
    _DAT_1419fcce0 = DAT_1419fcce4;
    DAT_1419fcd6c = DAT_1419fcd70;
    DAT_1419fcd70 = 0;
  }
  (**(code **)(DAT_1419fccd0 + 0x10))(&DAT_1419fccd0);
  bVar1 = DAT_1419fc9a8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc | bVar1;
    _DAT_1419fc918 = DAT_1408550c0;
    _DAT_1419fc920 = DAT_1419fc924;
    DAT_1419fc928 = 0xff;
  }
  (**(code **)(DAT_1419fc910 + 0x10))(&DAT_1419fc910);
  bVar1 = DAT_1419fc908 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc | bVar1;
    _DAT_1419fc878 = DAT_1408550c0;
    _DAT_1419fc880 = DAT_1419fc884;
    DAT_1419fc888 = 0xff;
  }
  (**(code **)(DAT_1419fc870 + 0x10))(&DAT_1419fc870);
  bVar1 = DAT_1419fca48 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fca48 = DAT_1419fca48 & 0xfc | bVar1;
    _DAT_1419fc9b8 = DAT_1408550c0;
    _DAT_1419fc9c0 = DAT_1419fc9c4;
    DAT_1419fc9c8 = 0xff;
  }
  (**(code **)(DAT_1419fc9b0 + 0x10))(&DAT_1419fc9b0);
  bVar1 = DAT_1419fc0e8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc | bVar1;
    _DAT_1419fc058 = DAT_1408550c0;
    _DAT_1419fc060 = DAT_1419fc064;
    DAT_1419fc068 = 0xff;
  }
  (**(code **)(DAT_1419fc050 + 0x10))(&DAT_1419fc050);
  bVar1 = DAT_1419fc868 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc868 = DAT_1419fc868 & 0xfc | bVar1;
    _DAT_1419fc7d8 = DAT_1408550c0;
    _DAT_1419fc7e0 = DAT_1419fc7e4;
    DAT_1419fc7e8 = 0xff;
  }
  (**(code **)(DAT_1419fc7d0 + 0x10))(&DAT_1419fc7d0);
  bVar1 = DAT_1419fc408 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc408 = DAT_1419fc408 & 0xfc | bVar1;
    _DAT_1419fc378 = DAT_1408550c0;
    _DAT_1419fc380 = DAT_1419fc384;
    DAT_1419fc388 = 0xff;
  }
  (**(code **)(DAT_1419fc370 + 0x10))(&DAT_1419fc370);
  bVar1 = DAT_1419fc7c8 >> 1 & 1;
  if (bVar1 != 0) {
    DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc | bVar1;
    _DAT_1419fc738 = DAT_1408550c0;
    _DAT_1419fc740 = DAT_1419fc744;
    DAT_1419fc748 = 0xff;
  }
  (**(code **)(DAT_1419fc730 + 0x10))(&DAT_1419fc730);
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  return;
}



/* 14058d5e0  FUN_14058d5e0  size=249 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 249 bytes, 52 instrs, 3 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 4, callees: 5 */

void FUN_14058d5e0(longlong param_1)

{
  double dVar1;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(undefined8 *)(param_1 + 0x2938) = *(undefined8 *)(param_1 + 0x5c8);
  dVar1 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
  dVar1 = dVar1 * *(double *)(param_1 + 0x5e8);
  *(double *)(param_1 + 0x5c8) = dVar1;
  *(double *)(param_1 + 0x5d0) = dVar1 * dVar1;
  FUN_14042c150(local_30,L"%4.2f %s");
  FUN_14001cba0(param_1 + 0x40f0,local_30);
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14058d6e0  FUN_14058d6e0  size=2238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2238 bytes, 433 instrs, 22 branches; callers: 1, callees: 7 */

void FUN_14058d6e0(longlong param_1)

{
  char *pcVar1;
  int *piVar2;
  float *pfVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_res8;
  
  dVar4 = *(double *)(param_1 + 0x5c8);
  *(double *)(param_1 + 0x5d0) = dVar4 * dVar4;
  piVar2 = *(int **)(param_1 + 0xab0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0xab8);
  }
  pcVar1 = *(char **)(param_1 + 0x780);
  local_res8 = (float)*piVar2;
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)(param_1 + 0x788);
  }
  if (*pcVar1 != '\0') {
    piVar2 = *(int **)(param_1 + 0xbe0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0xbe8);
    }
    local_res8 = local_res8 * (float)*piVar2;
  }
  if ((DAT_1419d5b04 != '\0') ||
     ((fVar5 = (float)(dVar4 / *(double *)(param_1 + 0x2938)), 0.2 <= fVar5 && (fVar5 <= 5.0)))) {
    fVar5 = ((float)(DAT_1419b3538 + DAT_1408297a0 + 1) - *(float *)(param_1 + 0x2940)) * 0.25 +
            *(float *)(param_1 + 0x2940);
    *(float *)(param_1 + 0x2940) = fVar5;
    fVar7 = ((float)(DAT_1419c0e88 + DAT_1419b2f6c + 1) - *(float *)(param_1 + 0x2944)) * 0.25 +
            *(float *)(param_1 + 0x2944);
    *(float *)(param_1 + 0x2944) = fVar7;
    fVar6 = ((float)(DAT_1407faebc + 1) - *(float *)(param_1 + 0x2948)) * 0.25 +
            *(float *)(param_1 + 0x2948);
    *(float *)(param_1 + 0x2948) = fVar6;
    fVar8 = ((float)(DAT_1407faeac + 1) - *(float *)(param_1 + 0x294c)) * 0.25 +
            *(float *)(param_1 + 0x294c);
    *(float *)(param_1 + 0x294c) = fVar8;
    fVar5 = (float)FUN_1405eca10(local_res8 / fVar5);
    DAT_14080b5a0 = DAT_14080b5a0 * fVar5;
    fVar5 = (float)FUN_1405eca10(local_res8 / fVar7);
    DAT_14080b5ac = DAT_14080b5ac * fVar5;
    fVar5 = (float)FUN_1405eca10(local_res8 / fVar6);
    DAT_14080b5b0 = DAT_14080b5b0 * fVar5;
    fVar5 = (float)FUN_1405eca10(local_res8 / fVar8);
    DAT_14080b5a8 = DAT_14080b5a8 * fVar5;
    FUN_1405ec030();
    FUN_1405ec030();
    FUN_1405ec030();
    FUN_1405ec030();
    FUN_1400241f0(&DAT_1419bcf20);
    FUN_140024340(&DAT_1419bcf20);
    FUN_1400241f0(&DAT_1419bcb90);
    FUN_140024340(&DAT_1419bcb90);
    FUN_1400241f0(&DAT_1419bccc0);
    FUN_140024340(&DAT_1419bccc0);
    FUN_1400241f0(&DAT_1419bcdf0);
    FUN_140024340(&DAT_1419bcdf0);
  }
  else {
    FUN_14014e5e0();
    FUN_1400241f0(&DAT_1419bcb90);
    FUN_140024340(&DAT_1419bcb90);
    dVar4 = (double)FUN_1405ec200(*(undefined8 *)(param_1 + 0x5c8),0x3fd5555555555555);
    dVar4 = dVar4 * 0.0039612 + 12.3608;
    if (17.0 <= dVar4) {
      dVar4 = 17.0;
    }
    FUN_1400241f0(&DAT_1419bcf20,(float)dVar4);
    FUN_140024340(&DAT_1419bcf20);
    pfVar3 = (float *)&DAT_1419bcbb8;
    if (DAT_1419bcbb0 != (float *)0x0) {
      pfVar3 = DAT_1419bcbb0;
    }
    FUN_1400241f0(&DAT_1419bccc0,*pfVar3 - 3.0);
    FUN_140024340(&DAT_1419bccc0);
    pfVar3 = (float *)&DAT_1419bcbb8;
    if (DAT_1419bcbb0 != (float *)0x0) {
      pfVar3 = DAT_1419bcbb0;
    }
    FUN_1400241f0(&DAT_1419bcdf0,*pfVar3 + 3.0);
    FUN_140024340(&DAT_1419bcdf0);
    *(float *)(param_1 + 0x2940) = (float)(DAT_1419b3538 + DAT_1408297a0 + 1);
    *(float *)(param_1 + 0x2944) = (float)(DAT_1419c0e88 + DAT_1419b2f6c + 1);
    *(float *)(param_1 + 0x2948) = (float)(DAT_1407faebc + 1);
    *(float *)(param_1 + 0x294c) = (float)(DAT_1407faeac + 1);
  }
  FUN_1400241f0(&DAT_1419bcf20);
  FUN_140024340(&DAT_1419bcf20);
  FUN_1400241f0(&DAT_1419bcb90);
  FUN_140024340(&DAT_1419bcb90);
  FUN_1400241f0(&DAT_1419bccc0);
  FUN_140024340(&DAT_1419bccc0);
  FUN_1400241f0(&DAT_1419bcdf0);
  FUN_140024340(&DAT_1419bcdf0);
  FUN_1400241f0(&DAT_1419bd050);
  FUN_140024340(&DAT_1419bd050);
  pfVar3 = (float *)&DAT_1419bcf48;
  if (DAT_1419bcf40 != (float *)0x0) {
    pfVar3 = DAT_1419bcf40;
  }
  fVar5 = (float)FUN_140154280((*pfVar3 + 0.2) / 1.0587362);
  DAT_14080b5a0 = fVar5 * DAT_14075f7f4;
  pfVar3 = (float *)&DAT_1419bcbb8;
  if (DAT_1419bcbb0 != (float *)0x0) {
    pfVar3 = DAT_1419bcbb0;
  }
  fVar5 = (float)FUN_140154280((*pfVar3 + 0.2) / 1.0587362);
  DAT_14080b5ac = fVar5 * DAT_14075f808;
  pfVar3 = (float *)&DAT_1419bcce8;
  if (DAT_1419bcce0 != (float *)0x0) {
    pfVar3 = DAT_1419bcce0;
  }
  fVar5 = (float)FUN_140154280((*pfVar3 + 0.2) / 1.0587362);
  DAT_14080b5b0 = fVar5 * DAT_14075f804;
  pfVar3 = (float *)&DAT_1419bce18;
  if (DAT_1419bce10 != (float *)0x0) {
    pfVar3 = DAT_1419bce10;
  }
  fVar5 = (float)FUN_140154280((*pfVar3 + 0.2) / 1.0587362);
  DAT_14080b5a8 = fVar5 * DAT_14075f800;
  pfVar3 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar3 = DAT_1419bd070;
  }
  fVar5 = (float)FUN_140154280((*pfVar3 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar5 * _DAT_14075f7fc;
  return;
}



/* 14058dfb0  seMapMode::vfunction3  size=457 */

/* [analysis] engine; 457 bytes, 80 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seMapMode::vfunction3(seMapMode *this)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0,0);
  *(float *)&(this->seDialogWindow_data).field_0x1c4 = (float)DAT_140eac974;
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x13])(&(this->seDialogWindow_data).offset_0x8);
  lVar4 = this[8].seDialogWindow_data.offset_0x278;
  this[0xb].seDialogWindow_data.field_0x176 = 0x21;
  this[10].seDialogWindow_data.field_0x176 = 0x21;
  this[0xe].seDialogWindow_data.field_0x43e = 0x24;
  this[0xd].seDialogWindow_data.field_0x43e = 0x24;
  (**(code **)(lVar4 + 0x90))();
  (**(code **)(*(longlong *)&this[0xb].seDialogWindow_data.field_0x540 + 0x90))
            (&this[0xb].seDialogWindow_data.field_0x540);
  puVar1 = &this[7].seDialogWindow_data.offset_0x268;
  (**(code **)(*puVar1 + 0x80))
            (puVar1,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x43dc0000);
  puVar2 = &this[7].seDialogWindow_data.field_0x550;
  (**(code **)(*(longlong *)puVar2 + 0x80))
            (puVar2,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x43f00000);
  puVar2 = &this[0xf].seDialogWindow_data.field_0x248;
  (**(code **)(*(longlong *)puVar2 + 0x80))
            (puVar2,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x44034000);
  puVar2 = &this[0xf].seDialogWindow_data.field_0x4f8;
  (**(code **)(*(longlong *)puVar2 + 0x80))
            (puVar2,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x44098000);
  puVar2 = &this[0x10].seDialogWindow_data.field_0x1e8;
  (**(code **)(*(longlong *)puVar2 + 0x80))
            (puVar2,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x440fc000);
  puVar2 = &this[0x10].seDialogWindow_data.field_0x498;
  (**(code **)(*(longlong *)puVar2 + 0x80))
            (puVar2,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x44160000);
  puVar3 = &this[0x11].seDialogWindow_data.offset_0x188;
                    /* WARNING: Could not recover jumptable at 0x00014058e172. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)puVar3 + 0x80))
            (puVar3,*(float *)&(this->seDialogWindow_data).field_0x1b8 + 10.0,0x441c4000);
  return;
}



/* 14058e180  seMapMode::scalar_deleting_destructor  size=2719 */

/* [analysis] engine; 2719 bytes, 488 instrs, 14 branches; api: FUN_14014aa00; text:
   "MapSphereUniforms" "map_sphere.glsl"; callers: 0, callees: 12 */

void __thiscall seMapMode::scalar_deleting_destructor(seMapMode *this)

{
  undefined ***pppuVar1;
  byte *pbVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined8 in_stack_fffffffffffffe58;
  undefined4 uVar12;
  undefined8 uVar11;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar14;
  undefined8 uVar13;
  char **local_128;
  undefined1 *puStack_120;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  undefined4 local_100;
  undefined2 local_fc;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined8 local_f8;
  ulonglong local_f0;
  char *local_e8;
  char *pcStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [160];
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x435c0000,(float)DAT_140eac974,
             (longlong *)&DAT_1407f1fd4,3);
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xd7;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffd9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 0x19;
  FUN_140351980(&(this->seDialogWindow_data).field_0x288,pppuVar1,0x41200000,0x40a00000,
                CONCAT44(uVar12,0x43340000),CONCAT44(uVar14,0x41f00000),&DAT_1407f28d4,0);
  lVar9 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar9 != 0) {
    thunk_FUN_14014aa00(lVar9,8);
  }
  local_128 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>::~seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>
                        */
  *local_128 = (char *)&seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>::vftable;
  local_128[1] = (char *)this;
  local_128[2] = &LAB_140032288;
  *(char ***)&(this->seDialogWindow_data).field_0x3e0 = local_128;
  FUN_140350300(&this[0x11].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f048c);
  puVar4 = &this[0x12].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_140350300(&this[0x12].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f05fc);
  puVar4 = &this[0x13].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_140350300(&this[0x13].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f06b4);
  puVar4 = &this[0x14].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_140350300(&this[0x14].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f06bc);
  puVar4 = &this[0x15].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_140350300(&this[0x15].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f0464);
  puVar4 = &this[0x16].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_140350300(&this[0x16].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f06c4);
  puVar4 = &this[0x17].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  uVar12 = 1;
  FUN_140350300(&this[0x17].seDialogWindow_data.field_0x438,pppuVar1,0x42200000,0,0x42c80000,
                0x41f00000,&DAT_1407f06cc);
  puVar4 = &this[0x18].seDialogWindow_data.field_0x14c;
  *puVar4 = *puVar4 | 0x10;
  FUN_14034fa30(&this[8].seDialogWindow_data.offset_0x278,pppuVar1,&DAT_1407f2d64,0x41200000,
                0x42480000,0x42b40000,CONCAT44(uVar12,0x41a00000),1,0x42200000,0x42a00000,0x43200000
                ,0x41800000,1,0x41200000,0x42a00000,0x41a00000,0x43480000,0,1);
  puVar4 = &this[0xb].seDialogWindow_data.field_0x539;
  *puVar4 = *puVar4 | 0x18;
  uVar14 = 0x3ff00000;
  uVar12 = 0x3fa99999;
  FUN_14034a900(&this[8].seDialogWindow_data.offset_0x278,0,0xc028000000000000,0x4020000000000000,
                0x3fa999999999999a,0x3ff0000000000000);
  lVar9 = *(longlong *)&this[8].seDialogWindow_data.field_0x4e0;
  if (lVar9 != 0) {
    thunk_FUN_14014aa00(lVar9,8);
  }
  local_128 = operator_new(0x18);
  *local_128 = (char *)&seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>::vftable;
  local_128[1] = (char *)this;
  local_128[2] = (char *)FUN_140589850;
  *(char ***)&this[8].seDialogWindow_data.field_0x4e0 = local_128;
  puVar4 = &this[0xb].seDialogWindow_data.field_0x20c;
  *puVar4 = *puVar4 | 0x60;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x500 = 0x3e1893753e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x508 = 0x3f8000003e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x520 = 0x3e1893753e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x528 = 0x3f8000003e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x510 = 0x3e1893753e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x518 = 0x3f8000003e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x530 = 0x3e1893753e189375;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x538 = 0x3f8000003e189375;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x114 = 0x40a00000;
  *(undefined4 *)&this[0xb].seDialogWindow_data.offset_0x118 = 0x3f800000;
  uVar13 = CONCAT44(uVar14,0x42b40000);
  uVar11 = CONCAT44(uVar12,0x42480000);
  FUN_14034fa30(&this[0xb].seDialogWindow_data.field_0x540,pppuVar1,&DAT_1407f07cc,0x42c80000,uVar11
                ,uVar13,0x41a00000,1,0x430c0000,0x42a00000,0x41f00000,0x41800000,1,0x432a0000,
                0x42a00000,0x41a00000,0x43480000,0,1);
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
  puVar4 = &this[0xf].seDialogWindow_data.field_0x241;
  *puVar4 = *puVar4 & 0xf7;
  puVar4 = &this[0xf].seDialogWindow_data.field_0x241;
  *puVar4 = *puVar4 | 0x10;
  puVar4 = &this[1].seDialogWindow_data.field_0x4c8;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x1d0 = puVar4;
  this[0xf].seDialogWindow_data.field_0x240 =
       this[0xf].seDialogWindow_data.field_0x240 & 0xeb | 0x40;
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x238 = 1;
  if (puVar4 == (undefined1 *)0x0) {
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x218 = 0;
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x220 = 0;
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x228 = 100;
    uVar10 = 2;
  }
  else {
    uVar10 = FUN_140032670(puVar4);
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x218 = uVar10;
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x220 =
         *(undefined4 *)&this[1].seDialogWindow_data.field_0x4d0;
    *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x228 =
         *(undefined4 *)&this[1].seDialogWindow_data.field_0x4d4;
    uVar10 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x4e0;
  }
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x230 = uVar10;
  puVar4 = &this[0xf].seDialogWindow_data.field_0x241;
  *puVar4 = *puVar4 | 0x80;
  puVar4 = &this[0xe].seDialogWindow_data.field_0x4d4;
  *puVar4 = *puVar4 | 0x60;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x208 = 0x3e1893753e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x210 = 0x3f8000003e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x228 = 0x3e1893753e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x230 = 0x3f8000003e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x218 = 0x3e1893753e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x220 = 0x3f8000003e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x238 = 0x3e1893753e189375;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x240 = 0x3f8000003e189375;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x3dc = 0x40000000;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x3e0 = 0x3f800000;
  FUN_140351980(&this[7].seDialogWindow_data.offset_0x268,pppuVar1,0x41200000,0x43dc0000,
                CONCAT44(uVar12,0x43340000),CONCAT44(uVar14,0x41f00000),&DAT_1407f219c,0);
  lVar9 = *(longlong *)&this[7].seDialogWindow_data.field_0x3c0;
  if (lVar9 != 0) {
    thunk_FUN_14014aa00(lVar9,8);
  }
  local_128 = operator_new(0x18);
  *local_128 = (char *)&seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>::vftable;
  local_128[1] = (char *)this;
  local_128[2] = (char *)FUN_140589fa0;
  *(char ***)&this[7].seDialogWindow_data.field_0x3c0 = local_128;
  FUN_140351980(&this[7].seDialogWindow_data.field_0x550,pppuVar1,0x41200000,0x43f00000,0x43340000,
                0x41f00000,&DAT_1407f21a4,0);
  lVar9 = *(longlong *)&this[8].seDialogWindow_data.field_0xe8;
  if (lVar9 != 0) {
    thunk_FUN_14014aa00(lVar9,8);
  }
  local_128 = operator_new(0x18);
  *local_128 = (char *)&seContainer<seMapMode,void_(__cdecl_seMapMode::*)(void)___ptr64>::vftable;
  local_128[1] = (char *)this;
  local_128[2] = (char *)FUN_140589ee0;
  *(char ***)&this[8].seDialogWindow_data.field_0xe8 = local_128;
  puVar4 = &this[0xf].seDialogWindow_data.field_0x248;
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x330 == 0) {
    *(undefined ****)&this[0xf].seDialogWindow_data.field_0x330 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x3f8 = 0x41200000;
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x3fc = 0x44034000;
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x400 = 0x43480000;
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x404 = 0x41c80000;
  FUN_1403492f0(puVar4,&DAT_1407f2d6c,0);
  puVar5 = &this[0xf].seDialogWindow_data.field_0x4f8;
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x20 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x20 = pppuVar1;
    FUN_140362120(puVar5);
  }
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xe8 = 0x41200000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xec = 0x44098000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xf0 = 0x43480000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xf4 = 0x41c80000;
  FUN_1403492f0(puVar5,&DAT_1407f349c,0);
  puVar6 = &this[0x10].seDialogWindow_data.field_0x1e8;
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x2d0 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x2d0 = pppuVar1;
    FUN_140362120(puVar6);
  }
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x398 = 0x41200000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x39c = 0x440fc000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3a0 = 0x43480000;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3a4 = 0x41c80000;
  FUN_1403492f0(puVar6,&DAT_1407f2d7c,0);
  puVar7 = &this[0x10].seDialogWindow_data.field_0x498;
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x580 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x580 = pppuVar1;
    FUN_140362120(puVar7);
  }
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x88 = 0x41200000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x8c = 0x44160000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x90 = 0x43480000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x94 = 0x41c80000;
  FUN_1403492f0(puVar7,&DAT_1407f2d84,0);
  puVar8 = &this[0x11].seDialogWindow_data.offset_0x188;
  if (this[0x11].seDialogWindow_data.offset_0x270 == 0) {
    this[0x11].seDialogWindow_data.offset_0x270 = pppuVar1;
    FUN_140362120(puVar8);
  }
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x338 = 0x41200000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x33c = 0x441c4000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x340 = 0x43480000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x344 = 0x41c80000;
  FUN_1403492f0(puVar8,&DAT_1407f2c8c,0);
  this[0xf].seDialogWindow_data.field_0x4d0 = this[0xf].seDialogWindow_data.field_0x4d0 & 0xde | 2;
  *(undefined1 **)&this[0xf].seDialogWindow_data.field_0x4c8 =
       &this[1].seDialogWindow_data.field_0x1a8;
  FUN_140348f70(puVar4);
  this[0x10].seDialogWindow_data.field_0x1c0 = this[0x10].seDialogWindow_data.field_0x1c0 & 0xde | 2
  ;
  *(undefined1 **)&this[0x10].seDialogWindow_data.field_0x1b8 =
       &this[1].seDialogWindow_data.field_0x2a0;
  FUN_140348f70(puVar5);
  this[0x10].seDialogWindow_data.field_0x470 = this[0x10].seDialogWindow_data.field_0x470 & 0xdf | 3
  ;
  *(undefined1 **)&this[0x10].seDialogWindow_data.field_0x468 =
       &this[2].seDialogWindow_data.field_0x168;
  FUN_140348f70(puVar6);
  this[0x11].seDialogWindow_data.field_0x160 = this[0x11].seDialogWindow_data.field_0x160 & 0xdf | 3
  ;
  *(undefined1 **)&this[0x11].seDialogWindow_data.field_0x158 =
       &this[2].seDialogWindow_data.field_0x208;
  FUN_140348f70(puVar7);
  puVar4 = &this[0x11].seDialogWindow_data.field_0x410;
  *puVar4 = *puVar4 | 99;
  *(undefined8 **)&this[0x11].seDialogWindow_data.field_0x408 = &DAT_1419fccd0;
  FUN_140348f70(puVar8);
  local_118 = 0;
  uStack_110 = 0x60;
  uStack_10c = uStack_cc;
  local_f8 = 0xf;
  local_f0 = 0xf;
  local_108 = 0x656870735f70616d;
  local_100 = 0x672e6572;
  local_fc = 0x736c;
  local_fa = 0x6c;
  local_f9 = 0;
  local_e8 = "MapSphereUniforms";
  pcStack_e0 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform MapSphereUniforms {\n    mat4x4 ModelViewProj; vec3 EyeDir; vec4 Color;\n};\n"
  ;
  local_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0x60;
  local_128 = &local_e8;
  puStack_120 = local_c8;
  FUN_1402ccf50(&this[7].seDialogWindow_data.field_0x160,&local_108,&local_128,&DAT_140673b78,0);
  if (0xf < local_f0) {
    if (0xfff < local_f0 + 1) {
      if (0x1f < (local_108 - *(longlong *)(local_108 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14058ec30  seMapMode::seMapMode  size=1163 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1163 bytes, 207 instrs, 0 branches; text: "MapExploreMode" "MapShowProcedural"
   "MapLabelsMode" "MapDensity" "MapDensityScaleExpl" "MapShowGrid"; callers: 1, callees: 11 */

seMapMode * __thiscall seMapMode::seMapMode(void)

{
  undefined4 uVar1;
  
  seDialog::seDialog((seDialog *)&DAT_1419ef530);
  DAT_1419ef530 = &vftable;
  DAT_1419efb20 = 0;
  DAT_1419efb28 = 0;
  DAT_1419efb30 = 0;
  DAT_1419efb38 = 0;
  DAT_1419efb40 = 0;
  DAT_1419efb48 = 0;
  DAT_1419efb50 = 0;
  DAT_1419efb58 = 0;
  DAT_1419efb60 = 0;
  DAT_1419efb68 = 0;
  DAT_1419efb70 = 0;
  DAT_1419efb78 = 0;
  _DAT_1419efbc0 = 0x3ff0000000000000;
  _DAT_1419efba0 = 0x3ff0000000000000;
  _DAT_1419efb80 = 0x3ff0000000000000;
  _DAT_1419efbb0 = 0;
  uRam00000001419efbb8 = 0;
  _DAT_1419efba8 = 0;
  _DAT_1419efb90 = 0;
  uRam00000001419efb98 = 0;
  _DAT_1419efb88 = 0;
  DAT_1419efc08 = 0x3ff0000000000000;
  _DAT_1419efbe8 = 0x3ff0000000000000;
  _DAT_1419efbc8 = 0x3ff0000000000000;
  DAT_1419efbf8 = 0;
  DAT_1419efc00 = 0;
  _DAT_1419efbf0 = 0;
  _DAT_1419efbd8 = 0;
  uRam00000001419efbe0 = 0;
  _DAT_1419efbd0 = 0;
  _DAT_1419efc10 = 0x3ff0000000000000;
  _DAT_1419efc20 = 0;
  uRam00000001419efc28 = 0;
  _DAT_1419efc18 = 0;
  _DAT_1419efc30 = 0x3ff0000000000000;
  _DAT_1419efc40 = 0;
  uRam00000001419efc48 = 0;
  _DAT_1419efc38 = 0;
  DAT_1419efc50 = 0;
  DAT_1419efc58 = 0;
  DAT_1419efc60 = 0;
  DAT_1419efc68 = 0;
  DAT_1419efc70 = 0;
  DAT_1419efc78 = 0;
  _DAT_1419efc80 = 0x3ff0000000000000;
  _DAT_1419efc90 = 0;
  uRam00000001419efc98 = 0;
  _DAT_1419efc88 = 0;
  FUN_1405a50c0(&DAT_1419efca0,"MapExploreMode",0,0,0,&LAB_14058f0f0);
  uVar1 = 1;
  FUN_1405a50c0(&DAT_1419efd98,"MapShowProcedural",1,0,0,&LAB_14058f0d0);
  FUN_1405a53b0(&DAT_1419efe90,"MapLabelsMode",1,0,2,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a53b0(&DAT_1419effc0,"MapDensity",0x50,10,200,5,0,0,0);
  FUN_1405a53b0(&DAT_1419f00f0,"MapDensityScaleExpl",100,1,1000,1,0,0,0);
  seSmoothSwitch::seSmoothSwitch((seSmoothSwitch *)&DAT_1419f0220,0x1406c9cf8);
  seSmoothSwitch::seSmoothSwitch((seSmoothSwitch *)&DAT_1419f02c0,0x1406c9d08);
  DAT_1419f03c0 = 0;
  _DAT_1419f03c8 = 0;
  _DAT_1419f03d0 = 0;
  FUN_14057a940(&DAT_1419f03d8);
  seSelection::seSelection((seSelection *)&DAT_1419f1a30);
  _DAT_1419f1e80 = 0;
  DAT_1419f1e88 = 0;
  _DAT_1419f1e90 = 0;
  DAT_1419f1e98 = 0;
  _DAT_1419f1ea0 = 0;
  DAT_1419f1ea8 = 0;
  FUN_1402d31c0(&DAT_1419f1ed8);
  seButton::seButton((seButton *)&DAT_1419f1fe0);
  seButton::seButton((seButton *)&DAT_1419f22c8);
  seSlider::seSlider((seSlider *)&DAT_1419f25b0);
  seSlider::seSlider((seSlider *)&DAT_1419f39b8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419f4dc0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419f5070);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419f5320);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419f55d0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1419f5880);
  seLabel::seLabel((seLabel *)&DAT_1419f5b30);
  seLabel::seLabel((seLabel *)&DAT_1419f60f0);
  seLabel::seLabel((seLabel *)&DAT_1419f66b0);
  seLabel::seLabel((seLabel *)&DAT_1419f6c70);
  seLabel::seLabel((seLabel *)&DAT_1419f7230);
  seLabel::seLabel((seLabel *)&DAT_1419f77f0);
  seLabel::seLabel((seLabel *)&DAT_1419f7db0);
  _DAT_1419f8370 = 0;
  _DAT_1419f8378 = 0;
  _DAT_1419f8380 = 0;
  _DAT_1419f8388 = 0;
  _DAT_1419f8390 = 0;
  _DAT_1419f8398 = 0;
  _DAT_1419efaf0 = 0x3fd0000000000000;
  DAT_1419f1eb4 = 0xfffffffd;
  _DAT_1419f1eca = 0;
  _DAT_1419f1e70 = 0;
  uRam00000001419f1e78 = 0;
  _DAT_1419f1eb0 = 0;
  _DAT_1419f1e68 = 0;
  DAT_1419f1ec8 = 1;
  DAT_1419f0384 = 0x38d1b717;
  DAT_1419f0388 = 0x4014000000000000;
  _DAT_1419f0398 = 0x3f847ae147ae147b;
  DAT_1419f03a0 = 0x40c3880000000000;
  _DAT_1419f03a8 = 0x3ff0000000000000;
  DAT_1419f03b0 = 0x40c3880000000000;
  _DAT_1419f03b8 = 0x4059000000000000;
  DAT_1419f0390 = 0x4039000000000000;
  return (seMapMode *)&DAT_1419ef530;
}



/* 14058f170  FUN_14058f170  size=175 */

/* [analysis] engine; 175 bytes, 42 instrs, 11 branches; callers: 0, callees: 0 */

void FUN_14058f170(void)

{
  char cVar1;
  
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    return;
  }
  if (DAT_1419efda8 == (char *)0x0) {
    DAT_1419efdb0 = DAT_1419efdb0 == '\0';
  }
  else {
    *DAT_1419efda8 = *DAT_1419efda8 == '\0';
  }
  if (DAT_1419efe00 != (code *)0x0) {
    cVar1 = DAT_1419efdb0;
    if (DAT_1419efda8 != (char *)0x0) {
      cVar1 = *DAT_1419efda8;
    }
    if (DAT_1419efda3 != cVar1) {
      (*DAT_1419efe00)();
      if (DAT_1419efda8 == (char *)0x0) {
        DAT_1419efda3 = DAT_1419efdb0;
      }
      else {
        DAT_1419efda3 = *DAT_1419efda8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014058f217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_1419efd98)(&DAT_1419efd98);
  return;
}



/* 14058f230  FUN_14058f230  size=175 */

/* [analysis] engine; 175 bytes, 42 instrs, 11 branches; callers: 0, callees: 0 */

void FUN_14058f230(void)

{
  char cVar1;
  
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    return;
  }
  if (DAT_1419efcb0 == (char *)0x0) {
    DAT_1419efcb8 = DAT_1419efcb8 == '\0';
  }
  else {
    *DAT_1419efcb0 = *DAT_1419efcb0 == '\0';
  }
  if (DAT_1419efd08 != (code *)0x0) {
    cVar1 = DAT_1419efcb8;
    if (DAT_1419efcb0 != (char *)0x0) {
      cVar1 = *DAT_1419efcb0;
    }
    if (DAT_1419efcab != cVar1) {
      (*DAT_1419efd08)();
      if (DAT_1419efcb0 == (char *)0x0) {
        DAT_1419efcab = DAT_1419efcb8;
      }
      else {
        DAT_1419efcab = *DAT_1419efcb0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014058f2d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_1419efca0)(&DAT_1419efca0);
  return;
}



/* 14058f2f0  seMapMode::vfunction6  size=186 */

/* [analysis] engine; 186 bytes, 38 instrs, 6 branches; callers: 0, callees: 2 */

void __thiscall seMapMode::vfunction6(seMapMode *this)

{
  int *piVar1;
  
  if (*(int *)&this[7].seDialogWindow_data.field_0x13c == -3) {
    if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
      DAT_1419df480 = 1;
                    /* WARNING: Could not recover jumptable at 0x00014058f339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_1419d5d60 + 0x30))(&DAT_1419d5d60);
      return;
    }
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 1;
    *(undefined8 *)&this[7].seDialogWindow_data.field_0x140 = DAT_1408550c0;
    *(undefined8 *)&this[7].seDialogWindow_data.field_0x148 = 0;
    FUN_14058d1b0();
    *(undefined2 *)&this[7].seDialogWindow_data.field_0x152 = 0;
    piVar1 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar1 = DAT_140e64010;
    }
    if (*piVar1 == 1) {
      FUN_1402536d0();
    }
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8)
    ;
    DAT_140850628 = this;
  }
  return;
}



/* 14058f3d0  FUN_14058f3d0  size=582 */

/* [analysis] engine; 582 bytes, 130 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_14058f3d0(undefined8 param_1,longlong *param_2)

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
  
  uVar4 = DAT_1419efb48 - param_2[5];
  uVar2 = (DAT_1419efb40 - param_2[4]) - 1;
  if (uVar4 <= DAT_1419efb48) {
    uVar2 = DAT_1419efb40 - param_2[4];
  }
  uVar5 = DAT_1419efb38 - param_2[3];
  uVar7 = (DAT_1419efb30 - param_2[2]) - 1;
  if (uVar5 <= DAT_1419efb38) {
    uVar7 = DAT_1419efb30 - param_2[2];
  }
  uVar6 = DAT_1419efb28 - param_2[1];
  uVar3 = (DAT_1419efb20 - *param_2) - 1;
  if (uVar6 <= DAT_1419efb28) {
    uVar3 = DAT_1419efb20 - *param_2;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar4 = -uVar4;
    uVar1 = ~uVar2;
    if (uVar4 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  dVar10 = (double)(uVar4 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar4 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    dVar10 = -dVar10;
  }
  uVar2 = uVar7;
  if (0x7fffffffffffffff < uVar7) {
    uVar5 = -uVar5;
    uVar2 = ~uVar7;
    if (uVar5 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar9 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar7) {
    dVar9 = -dVar9;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar6 = -uVar6;
    uVar2 = ~uVar3;
    if (uVar6 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar8 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar8 = -dVar8;
  }
  DAT_1419efb08 = DAT_1419efaf8 / 3.240779289444365e-14;
  DAT_1419efb68 = dVar8 / 3.240779289444365e-14;
  DAT_1419efb70 = dVar9 / 3.240779289444365e-14;
  DAT_1419efb78 = dVar10 / 3.240779289444365e-14;
  DAT_1419efb10 = DAT_1419efb08 * DAT_1419efb08;
  return;
}



/* 14058f750  seMapMode::vfunction9  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 2 branches; callers: 0, callees: 0 */

undefined1 __thiscall seMapMode::vfunction9(seMapMode *this)

{
  if ((this[7].seDialogWindow_data.field_0x150 == '\0') ||
     (*(int *)&this[7].seDialogWindow_data.field_0x13c == -3)) {
    return 0;
  }
  return 1;
}



/* 14058f770  seMapMode::vfunction17  size=38 */

/* [analysis] engine; 38 bytes, 11 instrs, 3 branches; callers: 0, callees: 0 */

undefined4 __thiscall seMapMode::vfunction17(seMapMode *this)

{
  int iVar1;
  
  if ((this[7].seDialogWindow_data.field_0x150 == '\0') ||
     ((iVar1 = *(int *)&this[7].seDialogWindow_data.field_0x13c, iVar1 != 2 && (iVar1 != -1)))) {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 14058f7a0  FUN_14058f7a0  size=86 */

/* [analysis] engine; 86 bytes, 19 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14058f7a0(void)

{
  if (DAT_1419f1eb4 == -3) {
    if (DAT_1419f8bd8 != '\0') {
      return;
    }
    DAT_1419f1ec9 = 1;
    (**(code **)(DAT_1419ef530 + 0x28))(&DAT_1419ef530);
  }
  if (DAT_1419f1eb4 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00014058f7ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
    return;
  }
  return;
}



/* 14058f800  FUN_14058f800  size=86 */

/* [analysis] engine; 86 bytes, 19 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14058f800(void)

{
  if (DAT_1419f1eb4 == -3) {
    if (DAT_1419f8f78 != '\0') {
      return;
    }
    DAT_1419f1ec9 = 0;
    (**(code **)(DAT_1419ef530 + 0x28))(&DAT_1419ef530);
  }
  if (DAT_1419f1eb4 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00014058f84d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
    return;
  }
  return;
}



/* 14058f860  FUN_14058f860  size=1746 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1746 bytes, 359 instrs, 33 branches; api: glBlendFunc (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glCullFace (OPENGL32.DLL), glDisable (OPENGL32.DLL); text:
   "seFBO::Unbind"; callers: 1, callees: 15 */

void FUN_14058f860(void)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char cVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  char *pcVar20;
  int *piVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  double dVar27;
  undefined8 uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 uVar34;
  uint uVar35;
  undefined1 auStack_258 [32];
  double local_238;
  undefined8 local_230;
  undefined8 local_228;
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
  double local_1b8;
  double local_1b0;
  double local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [16];
  double local_188;
  double local_168;
  double local_148;
  undefined1 local_118 [128];
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStack_258;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    piVar21 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar1 = *piVar21;
    if (iVar1 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    uVar22 = DAT_1419efb48 - DAT_1419d46f8;
    uVar19 = (DAT_1419efb40 - DAT_1419d46f0) - 1;
    if (uVar22 <= DAT_1419efb48) {
      uVar19 = DAT_1419efb40 - DAT_1419d46f0;
    }
    uVar23 = DAT_1419efb38 - DAT_1419d46e8;
    uVar25 = (DAT_1419efb30 - DAT_1419d46e0) - 1;
    if (uVar23 <= DAT_1419efb38) {
      uVar25 = DAT_1419efb30 - DAT_1419d46e0;
    }
    uVar24 = DAT_1419efb28 - DAT_1419d46d8;
    uVar26 = (DAT_1419efb20 - DAT_1419d46d0) - 1;
    if (uVar24 <= DAT_1419efb28) {
      uVar26 = DAT_1419efb20 - DAT_1419d46d0;
    }
    uVar18 = uVar19;
    if (0x7fffffffffffffff < uVar19) {
      uVar22 = -uVar22;
      uVar18 = ~uVar19;
      if (uVar22 == 0) {
        uVar18 = uVar18 + 1;
      }
    }
    dVar4 = (double)(uVar22 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar22 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar18 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar18 >> 0x20) * 65536.0;
    uVar34 = SUB84(dVar4,0);
    uVar35 = (uint)((ulonglong)dVar4 >> 0x20);
    if (0x7fffffffffffffff < uVar19) {
      uVar35 = uVar35 ^ 0x80000000;
    }
    uVar19 = uVar25;
    if (0x7fffffffffffffff < uVar25) {
      uVar23 = -uVar23;
      uVar19 = ~uVar25;
      if (uVar23 == 0) {
        uVar19 = uVar19 + 1;
      }
    }
    dVar4 = (double)(uVar23 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar23 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar25) {
      dVar4 = -dVar4;
    }
    uVar19 = uVar26;
    if (0x7fffffffffffffff < uVar26) {
      uVar24 = -uVar24;
      uVar19 = ~uVar26;
      if (uVar24 == 0) {
        uVar19 = uVar19 + 1;
      }
    }
    dVar3 = (double)(uVar24 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar24 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar26) {
      dVar3 = -dVar3;
    }
    local_228 = CONCAT44(uVar35,uVar34);
    local_238 = dVar3;
    local_230 = dVar4;
    cVar15 = FUN_1405d2f90(&DAT_1419f1f18);
    if (cVar15 != '\0') {
      local_1b8 = dVar3 / DAT_1419efaf8;
      local_1b0 = dVar4 / DAT_1419efaf8;
      local_1a8 = (double)CONCAT44(uVar35,uVar34) / DAT_1419efaf8;
      local_1f8 = 0;
      uStack_1f0 = 0x3ff0000000000000;
      local_1a0 = 0x3ff0000000000000;
      local_218 = 0x3ff0000000000000;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0x3ff0000000000000;
      uStack_1c0 = 0;
      FUN_140023920(local_198,&local_218,&DAT_1419d4810);
      auVar30._0_8_ = local_168 * local_168 + local_188 * local_188 + local_148 * local_148;
      auVar30._8_8_ = 0;
      dVar4 = local_188;
      dVar3 = local_168;
      dVar27 = local_148;
      if (0.0 < auVar30._0_8_) {
        if (auVar30._0_8_ < 0.0) {
          dVar27 = (double)FUN_14014eb10();
        }
        else {
          auVar30 = sqrtpd(ZEXT816(0),auVar30);
          dVar27 = auVar30._0_8_;
        }
        dVar27 = 1.0 / dVar27;
        dVar4 = local_188 * dVar27;
        dVar3 = dVar27 * local_168;
        dVar27 = dVar27 * local_148;
      }
      glBlendFunc(1,1);
      glEnable(0xb44);
      glCullFace(0x404);
      (*DAT_1408026a0)(DAT_1419f1ed8);
      uVar16 = FUN_140023920(local_118,local_198);
      uVar28 = FUN_14002af10(&local_218,uVar16);
      uVar14 = uStack_1e0;
      uVar13 = local_1e8;
      uVar12 = uStack_1f0;
      uVar11 = local_1f8;
      uVar10 = uStack_200;
      uVar9 = local_208;
      uVar8 = uStack_210;
      uVar16 = local_218;
      uStack_1d0 = CONCAT44(local_230._4_4_,(undefined4)uStack_1d0);
      puVar17 = (undefined8 *)FUN_140195db0(uVar28,0x60);
      auVar5._4_8_ = extraout_XMM0_Qb;
      auVar5._0_4_ = local_1d8._4_4_;
      auVar31._0_8_ = auVar5._0_8_ << 0x20;
      auVar31._8_4_ = (undefined4)uStack_1d0;
      auVar31._12_4_ = uStack_1d0._4_4_;
      *puVar17 = uVar16;
      puVar17[1] = uVar8;
      puVar17[2] = uVar9;
      puVar17[3] = uVar10;
      puVar17[4] = uVar11;
      puVar17[5] = uVar12;
      auVar6._4_8_ = auVar31._8_8_;
      auVar6._0_4_ = (float)dVar4;
      auVar32._0_8_ = auVar6._0_8_ << 0x20;
      auVar32._8_4_ = (undefined4)uStack_1d0;
      auVar32._12_4_ = uStack_1d0._4_4_;
      puVar17[6] = uVar13;
      puVar17[7] = uVar14;
      auVar7._4_8_ = auVar32._8_8_;
      auVar7._0_4_ = (float)dVar4;
      auVar29._0_8_ = auVar7._0_8_ << 0x20;
      auVar29._8_4_ = (float)dVar3;
      auVar33._0_8_ = auVar29._4_8_;
      auVar33._8_4_ = (float)dVar27;
      auVar33._12_4_ = uStack_1d0._4_4_;
      *(undefined1 (*) [16])(puVar17 + 8) = auVar33;
      puVar17[10] = 0;
      puVar17[0xb] = 0x3f8000003dcccccd;
      FUN_14032e910((longlong)(DAT_14075f700 + -1) * 0x34 + DAT_14080b548);
      FUN_1402d3300(&DAT_1419f1ed8);
      glCullFace(0x405);
      glDisable(0xb44);
    }
    if ((DAT_1419f02b8 & 3) != 0) {
      pcVar20 = &DAT_1419efcb8;
      if (DAT_1419efcb0 != (char *)0x0) {
        pcVar20 = DAT_1419efcb0;
      }
      if (*pcVar20 == '\0') {
        _DAT_140eac978 = 0x10001;
        _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
        _DAT_140eac97c = 0;
        _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
        DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
        DAT_140eb2780 = &DAT_140eb26d0;
        _DAT_140eb2668 = 0;
        DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
        uVar16 = FUN_140373980(&DAT_140eac970);
        uVar16 = FUN_140587740(uVar16,&local_238,&DAT_1419efbc8,
                               DAT_1419f0234 * DAT_1419f0234 * _DAT_1419f0360);
        FUN_140587740(uVar16,&local_238,&DAT_1407fada0,
                      DAT_1419f0234 * DAT_1419f0234 * _DAT_1419f0364);
        FUN_140373ba0(&DAT_140eac970);
        FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
      }
    }
    glBlendFunc(0x302,1);
    piVar21 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar1 = *piVar21;
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(DAT_14080b510 + 0x7b40);
    }
    else {
      if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
        return;
      }
      lVar2 = *(longlong *)(DAT_14080b510 + 0x7b48);
    }
    if (lVar2 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 14058ff40  seMapMode::vfunction8  size=85 */

/* [analysis] engine; 85 bytes, 21 instrs, 3 branches; callers: 2, callees: 2 */

void __thiscall seMapMode::vfunction8(seMapMode *this)

{
  if (((DAT_1407611d0 & 0x1a000) == 0x1a000) ||
     (*(int *)&this[7].seDialogWindow_data.field_0x13c == -3)) {
    return;
  }
  *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 0xfffffffd;
  FUN_14058c210();
  FUN_14058b7c0(this);
                    /* WARNING: Could not recover jumptable at 0x00014058ff88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 14058ffa0  seMapMode::vfunction7  size=75 */

/* [analysis] engine; 75 bytes, 17 instrs, 2 branches; callers: 1, callees: 1 */

void __thiscall seMapMode::vfunction7(seMapMode *this)

{
  if (*(int *)&this[7].seDialogWindow_data.field_0x13c == 2) {
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x13c = 0xffffffff;
    *(undefined8 *)&this[7].seDialogWindow_data.field_0x140 = DAT_1408550c0;
    FUN_14058c210();
                    /* WARNING: Could not recover jumptable at 0x00014058ffde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8)
    ;
    return;
  }
  return;
}



