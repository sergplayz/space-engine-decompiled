/* SpaceEngine decompilation, addresses 0x140110000-0x14011ffff */

/* 140110400  FUN_140110400  size=77 */

/* [analysis] engine; 77 bytes, 24 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140110400(undefined8 *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 1) == 0) {
    uVar1 = *param_1;
    iVar2 = FUN_14010fb70(param_1 + 3,param_2,uVar1);
    if (iVar2 == 0) {
      FUN_14010fb70(param_1 + 9,param_2 & 0xffffffff,uVar1);
    }
  }
  return;
}



/* 140110450  FUN_140110450  size=792 */

/* [analysis] engine; 792 bytes, 208 instrs, 27 branches; callers: 1, callees: 1 */

void FUN_140110450(undefined8 *param_1,uint param_2,int param_3,int *param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int local_58;
  int local_54;
  int local_50 [2];
  undefined8 local_48;
  
  if (*(int *)(param_1 + 1) == 0) {
    if (1 < param_2) {
      param_2 = (uint)(param_2 != 0);
    }
    for (; 0 < param_3; param_3 = param_3 + -1) {
      iVar12 = param_4[1];
      iVar14 = 0;
      local_48 = *param_1;
      iVar15 = *param_4;
      iVar10 = iVar12;
      if (iVar12 < 0) {
        iVar14 = 3;
        if (iVar12 != -0x15) {
          iVar14 = 1;
        }
        iVar10 = 0;
        iVar4 = iVar12 + iVar15;
        if (iVar12 != -0x15) {
          iVar4 = iVar15;
        }
        iVar15 = iVar4;
      }
      uVar13 = *(uint *)(param_1 + (ulonglong)param_2 * 6 + 3);
      uVar9 = 0;
      piVar5 = (int *)param_1[(ulonglong)param_2 * 6 + 4];
      if (uVar13 != 0) {
        do {
          if ((*piVar5 == iVar15) && (piVar5[1] == iVar10)) {
            if (uVar9 < uVar13) goto LAB_1401105da;
            break;
          }
          uVar9 = uVar9 + 1;
          piVar5 = piVar5 + 3;
        } while (uVar9 < uVar13);
      }
      uVar2 = *(uint *)((longlong)param_1 + (ulonglong)param_2 * 0x30 + 0x1c);
      uVar7 = uVar13 + 1;
      iVar12 = 0;
      if (uVar2 <= uVar7) {
        local_58 = 0;
        if (uVar2 < uVar7) {
          uVar13 = uVar13 + 8 & 0xfffffff8;
          uVar6 = FUN_1400d3cc0(local_48,0xc,uVar2,uVar13,(int *)param_1[(ulonglong)param_2 * 6 + 4]
                                ,&local_58);
          param_1[(ulonglong)param_2 * 6 + 4] = uVar6;
          if (local_58 == 0) {
            *(uint *)((longlong)param_1 + (ulonglong)param_2 * 0x30 + 0x1c) = uVar13;
          }
        }
        iVar12 = local_58;
        if (local_58 != 0) goto LAB_140110732;
      }
      lVar3 = param_1[(ulonglong)param_2 * 6 + 4];
      lVar1 = (ulonglong)uVar7 - 1;
      *(undefined8 *)(lVar3 + lVar1 * 0xc) = 0;
      *(undefined4 *)(lVar3 + 8 + lVar1 * 0xc) = 0;
      piVar5 = (int *)(lVar3 + lVar1 * 0xc);
      *(uint *)(param_1 + (ulonglong)param_2 * 6 + 3) = uVar7;
      if (iVar12 != 0) {
LAB_140110732:
        *(int *)(param_1 + 1) = iVar12;
        return;
      }
      *piVar5 = iVar15;
      piVar5[1] = iVar10;
      piVar5[2] = iVar14;
LAB_1401105da:
      iVar12 = 0;
      if (*(uint *)(param_1 + (ulonglong)param_2 * 6 + 5) == 0) {
        if (*(int *)((longlong)param_1 + (ulonglong)param_2 * 0x30 + 0x2c) == 0) {
          local_54 = 0;
          uVar6 = FUN_1400d3cc0(local_48,0x18,0,8,param_1[(ulonglong)param_2 * 6 + 6],&local_54);
          param_1[(ulonglong)param_2 * 6 + 6] = uVar6;
          iVar12 = local_54;
          if (local_54 != 0) goto LAB_140110732;
          *(undefined4 *)((longlong)param_1 + (ulonglong)param_2 * 0x30 + 0x2c) = 8;
        }
        puVar11 = (uint *)param_1[(ulonglong)param_2 * 6 + 6];
        *puVar11 = 0;
        puVar11[4] = 0;
        *(undefined4 *)(param_1 + (ulonglong)param_2 * 6 + 5) = 1;
      }
      else {
        puVar11 = (uint *)(param_1[(ulonglong)param_2 * 6 + 6] +
                          ((ulonglong)*(uint *)(param_1 + (ulonglong)param_2 * 6 + 5) * 3 + -3) * 8)
        ;
      }
      if (iVar12 != 0) goto LAB_140110732;
      if (*puVar11 <= uVar9) {
        uVar13 = uVar9 + 8 >> 3;
        uVar7 = puVar11[1] + 7 >> 3;
        local_50[0] = iVar12;
        if (uVar7 < uVar13) {
          uVar13 = uVar13 + 7 & 0xfffffff8;
          uVar6 = FUN_1400d3cc0(local_48,1,uVar7,uVar13,*(undefined8 *)(puVar11 + 2),local_50);
          *(undefined8 *)(puVar11 + 2) = uVar6;
          iVar12 = local_50[0];
          if (local_50[0] != 0) goto LAB_140110732;
          puVar11[1] = uVar13 * 8;
        }
        iVar12 = local_50[0];
        if (local_50[0] != 0) goto LAB_140110732;
        *puVar11 = uVar9 + 1;
      }
      pbVar8 = (byte *)((ulonglong)(uVar9 >> 3) + *(longlong *)(puVar11 + 2));
      *pbVar8 = *pbVar8 | (byte)(0x80 >> ((byte)uVar9 & 7));
      if (iVar12 != 0) goto LAB_140110732;
      param_4 = param_4 + 2;
    }
  }
  return;
}



/* 140110770  FUN_140110770  size=159 */

/* [analysis] engine; 159 bytes, 48 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_140110770(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_res8 [8];
  
  if (*(int *)(param_1 + 1) == 0) {
    uVar1 = *param_1;
    if (*(int *)(param_1 + 2) == 1) {
      if (*(uint *)(param_1 + 5) != 0) {
        *(undefined4 *)(param_1[6] + -8 + (ulonglong)*(uint *)(param_1 + 5) * 0x18) = param_2;
      }
      iVar2 = FUN_140110b00(param_1 + 5,uVar1,local_res8);
      if (iVar2 == 0) {
        if (*(uint *)(param_1 + 0xb) != 0) {
          *(undefined4 *)(param_1[0xc] + -8 + (ulonglong)*(uint *)(param_1 + 0xb) * 0x18) = param_2;
        }
        iVar2 = FUN_140110b00(param_1 + 0xb,uVar1,local_res8);
        if (iVar2 == 0) {
          return;
        }
        *(int *)(param_1 + 1) = iVar2;
        return;
      }
    }
    else {
      iVar2 = 6;
    }
    *(int *)(param_1 + 1) = iVar2;
  }
  return;
}



/* 140110810  FUN_140110810  size=284 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 284 bytes, 76 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_140110810(undefined8 *param_1,uint param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [32];
  undefined4 *local_68;
  undefined4 local_58 [4];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_88;
  if (*(int *)(param_1 + 1) == 0) {
    iVar4 = 0;
    uVar1 = *param_1;
    if (1 < param_2) {
      param_2 = (uint)(param_2 != 0);
    }
    if (*(int *)(param_1 + 2) == 1) {
      do {
        iVar2 = FUN_1400d0980(param_3[1]);
        iVar3 = FUN_1400d0980(*param_3);
        local_68 = local_58 + iVar4;
        iVar2 = FUN_14010f930(param_1 + (ulonglong)param_2 * 6 + 3,iVar3 >> 0x10,iVar2 >> 0x10,uVar1
                             );
        if (iVar2 != 0) goto LAB_1401108f9;
        iVar4 = iVar4 + 1;
        param_3 = param_3 + 2;
      } while (iVar4 < 3);
      local_68 = (undefined4 *)uVar1;
      iVar2 = FUN_14010f6c0(param_1 + (ulonglong)param_2 * 6 + 3,local_58[0],local_58[1],local_58[2]
                           );
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      iVar2 = 6;
    }
LAB_1401108f9:
    *(int *)(param_1 + 1) = iVar2;
  }
  return;
}



/* 140110930  FUN_140110930  size=158 */

/* [analysis] engine; 158 bytes, 45 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140110930(undefined8 *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 1) == 0) {
    iVar1 = *(int *)(param_1 + 9);
    iVar2 = *(int *)(param_1 + 3);
    if (param_2 == iVar1 + iVar2) {
      uVar3 = *param_1;
      iVar4 = FUN_14010fca0(param_1 + 3,param_3,0,iVar2,0,uVar3);
      if ((iVar4 != 0) ||
         (iVar4 = FUN_14010fca0(param_1 + 9,param_3,iVar2,iVar1,0,uVar3), iVar4 != 0)) {
        *(int *)(param_1 + 1) = iVar4;
      }
    }
  }
  return;
}



/* 1401109d0  FUN_1401109d0  size=147 */

/* [analysis] engine; 147 bytes, 45 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1401109d0(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 1) == 0) {
    iVar1 = *(int *)(param_1 + 9);
    if (param_3 == iVar1 + *(int *)(param_1 + 3)) {
      uVar2 = *param_1;
      iVar3 = FUN_14010fca0(param_1 + 3,param_4,iVar1,*(int *)(param_1 + 3),param_2,uVar2);
      if ((iVar3 != 0) ||
         (iVar3 = FUN_14010fca0(param_1 + 9,param_4,0,iVar1,param_2,uVar2), iVar3 != 0)) {
        *(int *)(param_1 + 1) = iVar3;
      }
    }
  }
  return;
}



/* 140110a70  FUN_140110a70  size=130 */

/* [analysis] engine; 130 bytes, 37 instrs, 2 branches; callers: 6, callees: 1 */

int FUN_140110a70(longlong param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int local_res10 [6];
  
  local_res10[0] = 0;
  uVar2 = param_2 + 7U >> 3;
  uVar3 = *(int *)(param_1 + 4) + 7U >> 3;
  if (uVar2 <= uVar3) {
    return 0;
  }
  uVar2 = uVar2 + 7 & 0xfffffff8;
  uVar1 = FUN_1400d3cc0(param_3,1,uVar3,uVar2,*(undefined8 *)(param_1 + 8),local_res10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  if (local_res10[0] == 0) {
    *(uint *)(param_1 + 4) = uVar2 * 8;
  }
  return local_res10[0];
}



/* 140110b00  FUN_140110b00  size=185 */

/* [analysis] engine; 185 bytes, 58 instrs, 3 branches; callers: 4, callees: 1 */

int FUN_140110b00(uint *param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  int local_res8 [2];
  
  uVar5 = *param_1 + 1;
  if (param_1[1] < uVar5) {
    uVar4 = *param_1 + 8 & 0xfffffff8;
    local_res8[0] = 0;
    uVar3 = FUN_1400d3cc0(param_2,0x18,param_1[1],uVar4,*(undefined8 *)(param_1 + 2),local_res8);
    *(undefined8 *)(param_1 + 2) = uVar3;
    if (local_res8[0] != 0) {
      *param_3 = 0;
      return local_res8[0];
    }
    param_1[1] = uVar4;
  }
  lVar2 = *(longlong *)(param_1 + 2);
  lVar1 = (ulonglong)uVar5 - 1;
  *(undefined4 *)(lVar2 + lVar1 * 0x18) = 0;
  *(undefined4 *)(lVar2 + 0x10 + lVar1 * 0x18) = 0;
  *param_1 = uVar5;
  *param_3 = lVar2 + lVar1 * 0x18;
  return 0;
}



/* 140110bc0  FUN_140110bc0  size=129 */

/* [analysis] engine; 129 bytes, 36 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_140110bc0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)param_1 + 4);
  puVar1 = (undefined8 *)param_1[1];
  if (iVar2 != 0) {
    do {
      FUN_1400d3bb0(param_2,puVar1[1]);
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar1 = (undefined8 *)param_1[1];
  }
  FUN_1400d3bb0(param_2,puVar1);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* 140110c50  FUN_140110c50  size=354 */

/* [analysis] engine; 354 bytes, 102 instrs, 11 branches; callers: 1, callees: 2 */

ulonglong FUN_140110c50(uint *param_1,uint param_2,uint param_3,undefined8 param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  byte *pbVar15;
  
  uVar13 = 0;
  uVar7 = param_2;
  if (param_2 <= param_3) {
    uVar7 = param_3;
  }
  if (param_2 <= param_3) {
    param_3 = param_2;
  }
  if ((param_3 < uVar7) && (uVar7 < *param_1)) {
    lVar5 = *(longlong *)(param_1 + 2);
    puVar1 = (uint *)(lVar5 + (ulonglong)param_3 * 0x18);
    uVar14 = *(uint *)(lVar5 + (ulonglong)uVar7 * 0x18);
    puVar2 = (undefined8 *)(lVar5 + (ulonglong)uVar7 * 0x18);
    if (uVar14 != 0) {
      uVar11 = *puVar1;
      if (uVar11 < uVar14) {
        uVar10 = FUN_140110a70(puVar1,uVar14,param_4);
        uVar13 = uVar10 & 0xffffffff;
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        if (uVar11 < uVar14) {
          uVar10 = (ulonglong)uVar11;
          do {
            if (uVar11 < *puVar1) {
              pbVar15 = (byte *)((uVar10 >> 3) + *(longlong *)(puVar1 + 2));
              *pbVar15 = *pbVar15 & ~(byte)(0x80 >> ((byte)uVar11 & 7));
            }
            uVar11 = uVar11 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar11 < uVar14);
        }
      }
      pbVar15 = (byte *)puVar2[1];
      pbVar6 = *(byte **)(puVar1 + 2);
      for (uVar14 = uVar14 + 7 >> 3; uVar14 != 0; uVar14 = uVar14 - 1) {
        bVar4 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        *pbVar6 = *pbVar6 | bVar4;
        pbVar6 = pbVar6 + 1;
      }
    }
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    uVar14 = *param_1;
    iVar12 = uVar14 - uVar7;
    if (0 < (int)(iVar12 - 1U)) {
      uVar8 = *puVar2;
      uVar9 = puVar2[1];
      uVar3 = puVar2[2];
      FUN_1405f3b80(puVar2,puVar2 + 3,(ulonglong)(iVar12 - 1U) * 0x18);
      puVar2[(longlong)iVar12 * 3 + -3] = uVar8;
      (puVar2 + (longlong)iVar12 * 3 + -3)[1] = uVar9;
      puVar2[(longlong)iVar12 * 3 + -1] = uVar3;
      uVar14 = *param_1;
    }
    *param_1 = uVar14 - 1;
  }
  return uVar13;
}



/* 140110dc0  FUN_140110dc0  size=502 */

/* [analysis] engine; 502 bytes, 153 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_140110dc0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  bool bVar9;
  uint local_res10;
  
  iVar3 = param_1[0x204] * 8;
  if (param_2 < 0x20c49ba) {
    bVar9 = SBORROW4(param_2 * 0x7d,iVar3);
    iVar3 = param_2 * 0x7d + param_1[0x204] * -8;
  }
  else {
    iVar3 = iVar3 / 0x7d;
    bVar9 = SBORROW4(param_2,iVar3);
    iVar3 = param_2 - iVar3;
  }
  *(bool *)(param_1 + 0x208) = bVar9 != iVar3 < 0;
  iVar3 = param_1[0x205];
  while ((0 < iVar3 && (iVar1 = FUN_1400cea40(iVar3,param_2), 0x20 < iVar1))) {
    iVar3 = iVar3 + -1;
  }
  param_1[0x206] = iVar3;
  local_res10 = 0;
  uVar6 = 0;
  do {
    if (uVar6 == 0) {
      piVar5 = param_1;
    }
    else if (uVar6 == 1) {
      piVar5 = param_1 + 0x81;
    }
    else if (uVar6 == 2) {
      piVar5 = param_1 + 0x102;
    }
    else {
      piVar5 = param_1 + 0x183;
    }
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar1 = FUN_1400cea40(piVar5[2],param_2);
      piVar5[7] = iVar1 + param_3;
      iVar1 = FUN_1400cea40(piVar5[3],param_2);
      piVar5[6] = iVar1 + param_3;
      iVar1 = FUN_1400cea40(*piVar5,param_2);
      piVar5[4] = iVar1 + param_3;
      iVar1 = FUN_1400cea40(piVar5[1],param_2);
      piVar5[5] = iVar1;
      piVar5[4] = piVar5[4] + 0x20U & 0xffffffc0;
      piVar5 = piVar5 + 8;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  do {
    lVar8 = 0x60c;
    piVar5 = param_1 + 0x81;
    if (local_res10 == 0) {
      lVar8 = 0x408;
      piVar5 = param_1;
    }
    piVar7 = piVar5 + 1;
    for (iVar3 = *piVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar5 = (int *)((longlong)param_1 + lVar8 + 4);
      for (iVar1 = *(int *)(lVar8 + (longlong)param_1); iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar4 = *piVar7 - *piVar5;
        iVar2 = *piVar5 - *piVar7;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        iVar2 = FUN_1400cea40(iVar2,param_2);
        if (iVar2 < 0x40) {
          piVar7[7] = piVar5[7];
          piVar7[6] = piVar5[6];
          piVar7[4] = piVar5[4];
          piVar7[5] = piVar5[5];
          break;
        }
        piVar5 = piVar5 + 8;
      }
      piVar7 = piVar7 + 8;
    }
    local_res10 = local_res10 + 1;
    if (1 < local_res10) {
      return;
    }
  } while( true );
}



/* 140110fc0  FUN_140110fc0  size=396 */

/* [analysis] engine; 396 bytes, 115 instrs, 12 branches; callers: 2, callees: 1 */

void FUN_140110fc0(uint *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint *puVar9;
  uint *puVar10;
  
  lVar8 = 0x60c;
  if (param_7 == 0) {
    lVar8 = 0x204;
  }
  puVar9 = (uint *)(lVar8 + (longlong)param_1);
  puVar10 = param_1 + 0x102;
  if (param_7 == 0) {
    puVar10 = param_1;
  }
  *puVar10 = 0;
  *puVar9 = 0;
  FUN_140111150(param_1,0,param_2,param_3,puVar10,puVar9);
  FUN_140111150(param_1,1,param_4,param_5,puVar10,puVar9);
  uVar6 = *puVar10;
  uVar1 = *puVar9;
  if (uVar6 != 0) {
    puVar4 = puVar10 + 1;
    uVar5 = uVar6;
    do {
      if ((1 < uVar5) && ((int)(puVar4[8] - *puVar4) < (int)puVar4[1])) {
        puVar4[1] = puVar4[8] - *puVar4;
      }
      puVar4[3] = *puVar4;
      puVar4[2] = *puVar4 + puVar4[1];
      puVar4 = puVar4 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (uVar1 != 0) {
    puVar4 = puVar9 + 1;
    uVar5 = uVar1;
    do {
      if ((1 < uVar5) && ((int)puVar4[1] < (int)(*puVar4 - puVar4[8]))) {
        puVar4[1] = *puVar4 - puVar4[8];
      }
      puVar4[2] = *puVar4;
      puVar4[3] = *puVar4 + puVar4[1];
      puVar4 = puVar4 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  iVar7 = 1;
  do {
    if (uVar6 != 0) {
      puVar10[4] = puVar10[4] - param_6;
      uVar5 = puVar10[3];
      puVar10 = puVar10 + 1;
      while (uVar6 = uVar6 - 1, uVar6 != 0) {
        iVar2 = (int)(puVar10[0xb] - uVar5) / 2;
        uVar3 = iVar2 + uVar5;
        if (param_6 <= iVar2) {
          uVar3 = puVar10[0xb] - param_6;
        }
        puVar10[0xb] = uVar3;
        if (param_6 <= iVar2) {
          iVar2 = param_6;
        }
        puVar10[2] = iVar2 + uVar5;
        uVar5 = puVar10[10];
        puVar10 = puVar10 + 8;
      }
      puVar10[2] = uVar5 + param_6;
    }
    iVar7 = iVar7 + -1;
    uVar6 = uVar1;
    puVar10 = puVar9;
  } while (-1 < iVar7);
  return;
}



/* 140111150  FUN_140111150  size=311 */

/* [analysis] engine; 311 bytes, 98 instrs, 19 branches; callers: 2, callees: 0 */

void FUN_140111150(undefined8 param_1,char param_2,uint param_3,short *param_4,uint *param_5,
                  uint *param_6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  
  bVar1 = true;
  uVar8 = *param_5;
  uVar10 = *param_6;
  if (1 < param_3) {
    uVar9 = (ulonglong)((param_3 - 2 >> 1) + 1);
    do {
      bVar5 = false;
      if ((bVar1) || (param_2 != '\0')) {
        uVar11 = (uint)param_4[1];
        uVar12 = (int)*param_4 - uVar11;
        bVar1 = false;
        puVar7 = param_6;
        uVar6 = uVar10;
      }
      else {
        uVar11 = (uint)*param_4;
        bVar5 = true;
        uVar12 = (int)param_4[1] - uVar11;
        puVar7 = param_5;
        uVar6 = uVar8;
      }
      puVar7 = puVar7 + 1;
      if (uVar6 != 0) {
        while ((int)*puVar7 <= (int)uVar11) {
          if (uVar11 == *puVar7) {
            if ((int)uVar12 < 0) {
              if ((int)uVar12 < (int)puVar7[1]) {
                puVar7[1] = uVar12;
              }
            }
            else if ((int)puVar7[1] < (int)uVar12) {
              puVar7[1] = uVar12;
            }
            goto LAB_140111255;
          }
          puVar7 = puVar7 + 8;
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) goto LAB_140111243;
        }
        if (uVar6 != 0) {
          puVar13 = puVar7 + (ulonglong)uVar6 * 8;
          do {
            uVar6 = uVar6 - 1;
            uVar2 = *(undefined8 *)(puVar7 + (ulonglong)uVar6 * 8 + 2);
            uVar3 = *(undefined8 *)(puVar7 + (ulonglong)uVar6 * 8 + 4);
            uVar4 = *(undefined8 *)(puVar7 + (ulonglong)uVar6 * 8 + 4 + 2);
            *(undefined8 *)puVar13 = *(undefined8 *)(puVar7 + (ulonglong)uVar6 * 8);
            *(undefined8 *)(puVar13 + 2) = uVar2;
            *(undefined8 *)(puVar13 + 4) = uVar3;
            *(undefined8 *)(puVar13 + 6) = uVar4;
            puVar13 = puVar13 + -8;
          } while (uVar6 != 0);
        }
      }
LAB_140111243:
      *puVar7 = uVar11;
      puVar7[1] = uVar12;
      if (bVar5) {
        uVar8 = uVar8 + 1;
      }
      else {
        uVar10 = uVar10 + 1;
      }
LAB_140111255:
      param_4 = param_4 + 2;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  *param_5 = uVar8;
  *param_6 = uVar10;
  return;
}



/* 1401112d0  FUN_1401112d0  size=690 */

/* [analysis] engine; 690 bytes, 172 instrs, 13 branches; callers: 0, callees: 3 */

int FUN_1401112d0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  short *psVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  int *piVar9;
  ulonglong uVar10;
  int local_res20 [2];
  
  puVar4 = (undefined8 *)FUN_1400d3b20(param_1,0x9c8,local_res20);
  if (local_res20[0] != 0) {
    *param_3 = (longlong)puVar4;
    return local_res20[0];
  }
  *puVar4 = param_1;
  *(uint *)(puVar4 + 0x1b) = (uint)*(ushort *)(param_2 + 0x78);
  piVar9 = (int *)((longlong)puVar4 + 0xe4);
  uVar7 = (uint)*(byte *)(param_2 + 0x7c);
  psVar5 = (short *)(param_2 + 0x80);
  if (*(byte *)(param_2 + 0x7c) != 0) {
    do {
      sVar6 = *psVar5;
      psVar5 = psVar5 + 1;
      *piVar9 = (int)sVar6;
      piVar9 = piVar9 + 3;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar7 = (uint)*(byte *)(param_2 + 0x7c);
  }
  psVar5 = (short *)(param_2 + 0x9a);
  *(uint *)((longlong)puVar4 + 0xd4) = uVar7 + 1;
  *(uint *)((longlong)puVar4 + 0xc) = (uint)*(ushort *)(param_2 + 0x7a);
  piVar9 = (int *)(puVar4 + 3);
  uVar7 = (uint)*(byte *)(param_2 + 0x7d);
  if (*(byte *)(param_2 + 0x7d) != 0) {
    do {
      sVar6 = *psVar5;
      psVar5 = psVar5 + 1;
      *piVar9 = (int)sVar6;
      piVar9 = piVar9 + 3;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar7 = (uint)*(byte *)(param_2 + 0x7d);
  }
  lVar1 = param_2 + 0x28;
  *(uint *)(puVar4 + 1) = uVar7 + 1;
  FUN_140110fc0(puVar4 + 0x34,*(undefined1 *)(param_2 + 8),param_2 + 0xc,
                *(undefined1 *)(param_2 + 9),lVar1,*(undefined4 *)(param_2 + 0x74),0);
  lVar2 = param_2 + 0x58;
  sVar8 = 1;
  FUN_140110fc0(puVar4 + 0x34,*(undefined1 *)(param_2 + 10),param_2 + 0x3c,
                *(undefined1 *)(param_2 + 0xb),lVar2,*(undefined4 *)(param_2 + 0x74),1);
  uVar10 = 0;
  sVar6 = sVar8;
  if (*(byte *)(param_2 + 8) != 0) {
    do {
      sVar6 = *(short *)(param_2 + 0xc + (ulonglong)((int)uVar10 + 1) * 2) -
              *(short *)(param_2 + 0xc + uVar10 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar7 = (int)uVar10 + 2;
      uVar10 = (ulonglong)uVar7;
      sVar8 = sVar6;
    } while (uVar7 < *(byte *)(param_2 + 8));
  }
  uVar10 = 0;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 9) != 0) {
    do {
      sVar6 = *(short *)(lVar1 + (ulonglong)((int)uVar10 + 1) * 2) - *(short *)(lVar1 + uVar10 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar7 = (int)uVar10 + 2;
      uVar10 = (ulonglong)uVar7;
      sVar8 = sVar6;
    } while (uVar7 < *(byte *)(param_2 + 9));
  }
  uVar10 = 0;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 10) != 0) {
    do {
      sVar6 = *(short *)(param_2 + 0x3c + (ulonglong)((int)uVar10 + 1) * 2) -
              *(short *)(param_2 + 0x3c + uVar10 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar7 = (int)uVar10 + 2;
      uVar10 = (ulonglong)uVar7;
      sVar8 = sVar6;
    } while (uVar7 < *(byte *)(param_2 + 10));
  }
  uVar10 = 0;
  sVar8 = sVar6;
  if (*(byte *)(param_2 + 0xb) != 0) {
    do {
      sVar6 = *(short *)(lVar2 + (ulonglong)((int)uVar10 + 1) * 2) - *(short *)(lVar2 + uVar10 * 2);
      if (sVar6 <= sVar8) {
        sVar6 = sVar8;
      }
      uVar7 = (int)uVar10 + 2;
      uVar10 = (ulonglong)uVar7;
      sVar8 = sVar6;
    } while (uVar7 < *(byte *)(param_2 + 0xb));
  }
  iVar3 = FUN_1400cc460(1000,(int)sVar6);
  if (*(int *)(param_2 + 0x6c) < iVar3) {
    iVar3 = *(int *)(param_2 + 0x6c);
  }
  *(int *)(puVar4 + 0x136) = iVar3;
  *(undefined4 *)((longlong)puVar4 + 0x9b4) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((longlong)puVar4 + 0x9bc) = *(undefined4 *)(param_2 + 0x74);
  *(undefined8 *)((longlong)puVar4 + 0xcc) = 0;
  puVar4[0x33] = 0;
  *param_3 = (longlong)puVar4;
  return local_res20[0];
}



/* 140111590  FUN_140111590  size=156 */

/* [analysis] engine; 156 bytes, 46 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_140111590(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar8 = (param_2 & 0xffffffff) * 0xcc;
  iVar3 = *(int *)(lVar8 + 8 + param_1);
  lVar2 = lVar8 + param_1;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(lVar8 + 0xcc + param_1);
    iVar6 = FUN_1400cea40(*(undefined4 *)(lVar2 + 0xc),uVar4);
    piVar1 = (int *)(lVar2 + 0x10);
    *piVar1 = iVar6;
    *(uint *)(lVar2 + 0x14) = iVar6 + 0x20U & 0xffffffc0;
    puVar5 = (undefined4 *)(lVar2 + 0x18);
    while (iVar3 = iVar3 + -1, iVar3 != 0) {
      iVar6 = FUN_1400cea40(*puVar5,uVar4);
      uVar7 = iVar6 - *piVar1 >> 0x1f;
      if ((int)((iVar6 - *piVar1 ^ uVar7) - uVar7) < 0x80) {
        iVar6 = *piVar1;
      }
      puVar5[1] = iVar6;
      puVar5[2] = iVar6 + 0x20U & 0xffffffc0;
      puVar5 = puVar5 + 3;
    }
  }
  return;
}



/* 140111630  FUN_140111630  size=136 */

/* [analysis] engine; 136 bytes, 33 instrs, 4 branches; callers: 2, callees: 2 */

void FUN_140111630(longlong param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((param_2 != *(int *)(param_1 + 0xcc)) || (param_4 != *(int *)(param_1 + 0xd0))) {
    *(int *)(param_1 + 0xcc) = param_2;
    *(int *)(param_1 + 0xd0) = param_4;
    FUN_140111590(param_1,0);
  }
  if ((param_3 != *(int *)(param_1 + 0x198)) || (param_5 != *(int *)(param_1 + 0x19c))) {
    *(int *)(param_1 + 0x198) = param_3;
    *(int *)(param_1 + 0x19c) = param_5;
    FUN_140111590(param_1,1);
    FUN_140110dc0(param_1 + 0x1a0,param_3,param_5);
  }
  return;
}



/* 1401116c0  FUN_1401116c0  size=392 */

/* [analysis] engine; 392 bytes, 109 instrs, 9 branches; callers: 1, callees: 3 */

void FUN_1401116c0(uint *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  
  puVar4 = param_1 + ((longlong)param_2 * 9 + 6) * 2;
  cVar5 = (param_2 != 0) + '\x01';
  lVar7 = *(longlong *)(*(uint **)(puVar4 + 0xe) + 2);
  uVar10 = **(uint **)(puVar4 + 0xe);
  iVar3 = FUN_1400cc460(0x20,*(undefined4 *)
                              (((longlong)param_2 + 1) * 0xcc + *(longlong *)(param_1 + 10)));
  if (0x1e < iVar3) {
    iVar3 = 0x1e;
  }
  if ((1 < uVar10) && (uVar6 = *param_1, uVar6 != 0)) {
    uVar8 = *(uint *)(lVar7 + 0x10);
    uVar9 = (ulonglong)(uVar10 - 1);
    lVar7 = lVar7 + 0x18;
    if (uVar8 <= uVar6) {
      uVar6 = uVar8;
    }
    do {
      uVar8 = *(uint *)(lVar7 + 0x10);
      if (*param_1 <= *(uint *)(lVar7 + 0x10)) {
        uVar8 = *param_1;
      }
      if (uVar6 < uVar8) {
        lVar1 = *(longlong *)(param_1 + 2);
        FUN_140112740(puVar4,lVar7);
        FUN_140112840(puVar4,(ulonglong)uVar6 * 0x40 + lVar1,uVar8 - uVar6,iVar3,cVar5);
      }
      uVar10 = uVar10 - 1;
      lVar7 = lVar7 + 0x18;
      uVar9 = uVar9 - 1;
      uVar6 = uVar8;
    } while (uVar9 != 0);
  }
  if (uVar10 == 1) {
    uVar10 = *param_1;
    uVar2 = *(undefined8 *)(param_1 + 2);
    FUN_140112740(puVar4,*(undefined8 *)(*(longlong *)(puVar4 + 0xe) + 8));
    FUN_140112840(puVar4,uVar2,uVar10,iVar3,cVar5);
  }
  uVar10 = *param_1;
  if (uVar10 != 0) {
    puVar4 = (uint *)(*(longlong *)(param_1 + 2) + 0x1c);
    do {
      if ((*(longlong *)(puVar4 + 3) != 0) && ((*puVar4 & 0x10) == 0)) {
        *puVar4 = *puVar4 | 0x10;
      }
      puVar4 = puVar4 + 0x10;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}



/* 140111850  FUN_140111850  size=1336 */

/* [analysis] engine; 1336 bytes, 357 instrs, 40 branches; callers: 1, callees: 5 */

void FUN_140111850(uint *param_1,short *param_2,longlong param_3,undefined8 *param_4)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  longlong lVar14;
  longlong *plVar15;
  char cVar16;
  ulonglong uVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  longlong *plVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  longlong *plVar28;
  int local_res10 [2];
  longlong local_res18;
  undefined8 *local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1405f43a0(param_1,0,0xd8);
  uVar2 = *param_4;
  *(undefined8 *)(param_1 + 6) = uVar2;
  uVar6 = FUN_1400d3cc0(uVar2,0x40,0,(int)param_2[1],0,local_res10);
  *(undefined8 *)(param_1 + 2) = uVar6;
  if (local_res10[0] == 0) {
    puVar7 = (undefined8 *)FUN_1400d3cc0(uVar2,0x10,0,(int)*param_2,0,local_res10);
    *(undefined8 **)(param_1 + 4) = puVar7;
    if (local_res10[0] == 0) {
      uVar5 = (uint)param_2[1];
      uVar20 = 0;
      *param_1 = uVar5;
      sVar1 = *param_2;
      lVar14 = *(longlong *)(param_1 + 2);
      param_1[1] = (int)sVar1;
      uVar17 = 0;
      if ((int)sVar1 != 0) {
        do {
          uVar19 = (int)*(short *)(*(longlong *)(param_2 + 0xc) + (ulonglong)uVar20 * 2) + 1;
          uVar5 = uVar19 - (int)uVar17;
          plVar23 = (longlong *)(uVar17 * 0x40 + lVar14);
          *(uint *)(puVar7 + 1) = uVar5;
          *puVar7 = plVar23;
          if (uVar5 != 0) {
            plVar23[2] = (longlong)puVar7;
            *plVar23 = (ulonglong)uVar19 * 0x40 + -0x40 + lVar14;
            plVar10 = plVar23;
            if (1 < uVar5) {
              uVar17 = (ulonglong)(uVar5 - 1);
              plVar9 = plVar23;
              do {
                plVar9[8] = (longlong)plVar9;
                plVar10 = plVar9 + 8;
                plVar9[1] = (longlong)plVar10;
                plVar9[10] = (longlong)puVar7;
                uVar17 = uVar17 - 1;
                plVar9 = plVar10;
              } while (uVar17 != 0);
            }
            plVar10[1] = (longlong)plVar23;
          }
          puVar7 = puVar7 + 2;
          uVar17 = (ulonglong)uVar19;
          uVar20 = uVar20 + 1;
        } while (uVar20 < param_1[1]);
        lVar14 = *(longlong *)(param_1 + 2);
        uVar5 = *param_1;
      }
      lVar3 = *(longlong *)(param_2 + 4);
      uVar20 = 0;
      if (uVar5 != 0) {
        puVar12 = (uint *)(lVar14 + 0x18);
        do {
          if ((*(byte *)((ulonglong)uVar20 + *(longlong *)(param_2 + 8)) & 1) == 0) {
            *puVar12 = 1;
          }
          lVar8 = (longlong)(int)(*(longlong *)(puVar12 + -6) - lVar14 >> 6);
          piVar27 = (int *)((ulonglong)uVar20 * 8 + lVar3);
          cVar18 = '\x04';
          uVar5 = *piVar27 - *(int *)(lVar3 + lVar8 * 8);
          uVar19 = piVar27[1] - *(int *)(lVar3 + 4 + lVar8 * 8);
          iVar21 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          iVar22 = (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f);
          if (iVar22 * 0xc < iVar21) {
            cVar18 = ((byte)((int)uVar5 >> 0x1f) & 0xfc) + 2;
          }
          else if (iVar21 * 0xc < iVar22) {
            cVar18 = ((byte)((int)uVar19 >> 0x1f) & 2) - 1;
          }
          lVar8 = (longlong)(int)(*(longlong *)(puVar12 + -4) - lVar14 >> 6);
          cVar16 = '\x04';
          *(char *)(puVar12 + 2) = cVar18;
          uVar13 = *(int *)(lVar3 + lVar8 * 8) - *piVar27;
          uVar25 = *(int *)(lVar3 + 4 + lVar8 * 8) - piVar27[1];
          iVar21 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          iVar22 = (uVar25 ^ (int)uVar25 >> 0x1f) - ((int)uVar25 >> 0x1f);
          if (iVar22 * 0xc < iVar21) {
            cVar16 = ((byte)((int)uVar13 >> 0x1f) & 0xfc) + 2;
          }
          else if (iVar21 * 0xc < iVar22) {
            cVar16 = ((byte)((int)uVar25 >> 0x1f) & 2) - 1;
          }
          *(char *)((longlong)puVar12 + 9) = cVar16;
          if ((*puVar12 & 1) == 0) {
            if ((cVar18 == cVar16) &&
               ((cVar16 != '\x04' ||
                (iVar21 = FUN_1400d2d50(uVar5,uVar19,uVar13,uVar25), iVar21 != 0)))) {
              *puVar12 = *puVar12 | 2;
            }
          }
          else {
            *puVar12 = *puVar12 | 2;
          }
          uVar20 = uVar20 + 1;
          puVar12 = puVar12 + 0x10;
        } while (uVar20 < *param_1);
        lVar14 = *(longlong *)(param_1 + 2);
        param_4 = local_res20;
      }
      uVar17 = 0;
      uVar5 = *param_1;
      *(short **)(param_1 + 8) = param_2;
      *(undefined8 **)(param_1 + 10) = param_4;
      if (uVar5 != 0) {
        puVar7 = (undefined8 *)(lVar14 + 0x28);
        puVar11 = *(undefined4 **)(param_2 + 4);
        do {
          *(undefined4 *)((longlong)puVar7 + -0xc) = 0;
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = *puVar11;
          *(undefined4 *)((longlong)puVar7 + 0xc) = puVar11[1];
          uVar5 = uVar5 - 1;
          puVar7 = puVar7 + 8;
          puVar11 = puVar11 + 2;
        } while (uVar5 != 0);
      }
      local_res20 = (undefined8 *)((ulonglong)local_res20 & 0xffffffff00000000);
      if (param_1[1] != 0) {
        do {
          bVar4 = false;
          iVar21 = (int)uVar17;
          if (3 < *(uint *)(*(longlong *)(param_1 + 4) + 8 + uVar17 * 0x10)) {
            plVar23 = *(longlong **)(*(longlong *)(param_1 + 4) + uVar17 * 0x10);
            plVar10 = plVar23;
            do {
              plVar10 = (longlong *)plVar10[1];
              if (plVar10 == plVar23) goto LAB_140111d0a;
              iVar22 = (int)plVar10[6] - (int)plVar23[6];
              iVar26 = *(int *)((longlong)plVar10 + 0x34) - *(int *)((longlong)plVar23 + 0x34);
            } while ((iVar22 == 0) && (iVar26 == 0));
            plVar9 = plVar23;
            do {
              do {
                plVar15 = plVar9;
                plVar9 = (longlong *)*plVar15;
                if (plVar9 == plVar23) goto LAB_140111cf8;
                iVar21 = (int)plVar15[6] - *(int *)(plVar9 + 6);
                iVar24 = *(int *)((longlong)plVar15 + 0x34) - *(int *)((longlong)plVar9 + 0x34);
              } while ((iVar21 == 0) && (iVar24 == 0));
              uVar5 = FUN_1400d2e10(iVar22,iVar26,iVar21,iVar24);
              plVar28 = plVar15;
            } while (uVar5 == 0);
LAB_140111c80:
            do {
              do {
                plVar23 = plVar10;
                plVar10 = (longlong *)plVar23[1];
                if (plVar10 == plVar15) {
                  bVar4 = true;
                }
                iVar22 = (int)plVar10[6] - (int)plVar23[6];
                iVar26 = *(int *)((longlong)plVar10 + 0x34) - *(int *)((longlong)plVar23 + 0x34);
                if (iVar22 == 0) {
                  if (iVar26 == 0) goto LAB_140111c80;
                }
                uVar20 = FUN_1400d2e10(iVar21,iVar24,iVar22,iVar26);
              } while (uVar20 == 0);
              if ((int)(uVar20 ^ uVar5) < 0) {
                do {
                  *(uint *)(plVar28 + 3) = *(uint *)(plVar28 + 3) | 4;
                  plVar28 = (longlong *)plVar28[1];
                } while (plVar28 != plVar23);
                *(uint *)(plVar28 + 3) = *(uint *)(plVar28 + 3) | 4;
              }
              uVar5 = uVar20;
              plVar28 = plVar23;
              iVar21 = iVar22;
              iVar24 = iVar26;
            } while (!bVar4);
LAB_140111cf8:
            iVar21 = (int)local_res20;
          }
LAB_140111d0a:
          uVar5 = iVar21 + 1;
          uVar17 = (ulonglong)uVar5;
          local_res20 = (undefined8 *)CONCAT44(local_res20._4_4_,uVar5);
        } while (uVar5 < param_1[1]);
      }
      lVar14 = local_res18;
      local_res10[0] =
           FUN_140112a60(param_1 + 0xc,local_res18 + 0x18,local_res18 + 0x28,local_res18 + 0x38,
                         uVar2);
      if (local_res10[0] == 0) {
        FUN_140112a60(param_1 + 0x1e,lVar14 + 0x48,lVar14 + 0x58,lVar14 + 0x68,uVar2);
      }
    }
  }
  return;
}



/* 140111d90  FUN_140111d90  size=626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 626 bytes, 176 instrs, 33 branches; callers: 1, callees: 5 */

void FUN_140111d90(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int *piVar14;
  longlong lVar15;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  int *local_d0;
  int local_c8 [4];
  ulonglong local_b8 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_f8;
  uVar11 = *(ulonglong *)(param_1 + 2);
  uVar12 = *param_1;
  uVar3 = *(undefined8 *)(param_1 + 6);
  uVar9 = (ulonglong)uVar12 * 0x40 + uVar11;
  uVar1 = *(undefined4 *)(((longlong)param_2 + 1) * 0xcc + *(longlong *)(param_1 + 10));
  uVar10 = uVar11;
  uVar6 = 0;
  if (uVar11 < uVar9) {
    do {
      uVar5 = uVar6 + 1;
      if ((*(byte *)(uVar10 + 0x1c) & 0x10) == 0) {
        uVar5 = uVar6;
      }
      uVar10 = uVar10 + 0x40;
      uVar6 = uVar5;
    } while (uVar10 < uVar9);
    if (uVar5 != 0) {
      if (uVar5 < 0x11) {
        puVar8 = local_b8;
      }
      else {
        local_d0 = local_c8;
        local_d8 = 0;
        puVar8 = (ulonglong *)FUN_1400d3cc0(uVar3,8);
        if (local_c8[0] != 0) {
          return;
        }
      }
      uVar13 = 0;
      uVar10 = uVar11;
      do {
        if ((*(byte *)(uVar10 + 0x1c) & 0x10) != 0) {
          puVar4 = puVar8 + uVar13;
          while (puVar8 < puVar4) {
            if (*(int *)(puVar4[-1] + 0x30) <= *(int *)(uVar10 + 0x30)) break;
            *puVar4 = puVar4[-1];
            puVar4 = puVar4 + -1;
          }
          *puVar4 = uVar10;
          uVar13 = (ulonglong)((int)uVar13 + 1);
        }
        uVar10 = uVar10 + 0x40;
      } while (uVar10 < uVar9);
      piVar14 = (int *)(uVar11 + 0x30);
      lVar15 = ((ulonglong)uVar12 * 0x40 - 1 >> 6) + 1;
      do {
        if ((piVar14[-5] & 0x10U) == 0) {
          uVar12 = piVar14[-6];
          if ((uVar12 & 2) != 0) {
            if ((((char)piVar14[-4] == '\x04') ||
                ((char)piVar14[-4] != *(char *)((longlong)piVar14 + -0xf))) ||
               (((piVar14[-5] & 0x40U) == 0 && ((uVar12 & 4) == 0)))) goto LAB_140111faf;
            piVar14[-6] = uVar12 & 0xfffffffd;
          }
          uVar9 = 0;
          uVar12 = (uint)uVar13;
          if (uVar12 == 0) {
LAB_140111f95:
            uVar9 = *puVar8;
            iVar7 = *piVar14 - *(int *)(uVar9 + 0x30);
LAB_140111f9d:
            iVar7 = FUN_1400cea40(iVar7,uVar1);
LAB_140111fa5:
            iVar7 = iVar7 + *(int *)(uVar9 + 0x38);
          }
          else {
            iVar7 = *piVar14;
            do {
              if (iVar7 < *(int *)(puVar8[uVar9] + 0x30)) break;
              uVar6 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar6;
            } while (uVar6 < uVar12);
            if ((int)uVar9 == 0) goto LAB_140111f95;
            uVar9 = puVar8[(int)uVar9 - 1];
            uVar11 = uVar13;
            if (uVar12 == 0) {
LAB_140111f85:
              uVar9 = puVar8[(int)uVar11 - 1];
              iVar7 = iVar7 - *(int *)(uVar9 + 0x30);
              goto LAB_140111f9d;
            }
            do {
              uVar10 = uVar11;
              uVar6 = (int)uVar10 - 1;
              uVar11 = (ulonglong)uVar6;
              if (*(int *)(puVar8[uVar11] + 0x30) < iVar7) break;
            } while (uVar6 != 0);
            if (*(int *)(puVar8[uVar11] + 0x30) < iVar7) {
              uVar11 = uVar10;
            }
            if ((uint)uVar11 == uVar12) goto LAB_140111f85;
            iVar2 = *(int *)(uVar9 + 0x30);
            uVar11 = puVar8[uVar11];
            if (iVar7 != iVar2) {
              if (iVar7 == *(int *)(uVar11 + 0x30)) {
                iVar7 = *(int *)(uVar11 + 0x38);
                goto LAB_140111fa8;
              }
              iVar7 = FUN_1400ce830(iVar7 - iVar2,*(int *)(uVar11 + 0x38) - *(int *)(uVar9 + 0x38),
                                    *(int *)(uVar11 + 0x30) - iVar2);
              goto LAB_140111fa5;
            }
            iVar7 = *(int *)(uVar9 + 0x38);
          }
LAB_140111fa8:
          piVar14[2] = iVar7;
          piVar14[-5] = piVar14[-5] | 0x20;
        }
LAB_140111faf:
        piVar14 = piVar14 + 0x10;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      if (puVar8 != local_b8) {
        FUN_1400d3bb0(uVar3,puVar8);
      }
    }
  }
  return;
}



/* 140112010  FUN_140112010  size=598 */

/* [analysis] engine; 598 bytes, 152 instrs, 24 branches; callers: 1, callees: 2 */

void FUN_140112010(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_res18;
  
  iVar11 = *(int *)(param_1 + 4);
  local_res18 = *(int *)((longlong)param_2 * 0xcc + 0xd0 + *(longlong *)(param_1 + 0x28));
  puVar2 = *(ulonglong **)(param_1 + 0x10);
  do {
    if (iVar11 == 0) {
      return;
    }
    uVar5 = *puVar2;
    uVar4 = 0;
    uVar8 = (ulonglong)(uint)puVar2[1] * 0x40 + uVar5;
    uVar3 = uVar5;
    uVar9 = 0;
    if (uVar5 < uVar8) {
      do {
        uVar10 = uVar9;
        if ((*(byte *)(uVar3 + 0x1c) & 0x20) != 0) {
          uVar4 = uVar4 + 1;
          uVar10 = uVar3;
          if (uVar9 != 0) {
            uVar10 = uVar9;
          }
        }
        uVar3 = uVar3 + 0x40;
        uVar9 = uVar10;
      } while (uVar3 < uVar8);
      if (uVar4 < 2) {
        if (uVar4 == 1) {
          local_res18 = FUN_1400cea40(*(undefined4 *)(uVar10 + 0x30));
          local_res18 = *(int *)(uVar10 + 0x38) - local_res18;
        }
        for (; uVar5 < uVar8; uVar5 = uVar5 + 0x40) {
          if (uVar5 != uVar10) {
            iVar1 = FUN_1400cea40(*(undefined4 *)(uVar5 + 0x30));
            *(int *)(uVar5 + 0x38) = iVar1 + local_res18;
          }
        }
      }
      else {
        uVar5 = uVar10;
        do {
          while( true ) {
            uVar3 = *(ulonglong *)(uVar5 + 8);
            if (uVar3 == uVar10) goto LAB_140112220;
            if ((*(byte *)(uVar3 + 0x1c) & 0x20) == 0) break;
            uVar5 = uVar3;
          }
          do {
            uVar3 = *(ulonglong *)(uVar3 + 8);
          } while ((*(byte *)(uVar3 + 0x1c) & 0x20) == 0);
          iVar1 = *(int *)(uVar5 + 0x30);
          iVar13 = *(int *)(uVar3 + 0x30);
          if (iVar13 < iVar1) {
            iVar6 = *(int *)(uVar3 + 0x38);
            iVar12 = *(int *)(uVar5 + 0x38);
            iVar7 = iVar1 - iVar13;
          }
          else {
            iVar6 = *(int *)(uVar5 + 0x38);
            iVar12 = *(int *)(uVar3 + 0x38);
            iVar7 = iVar13 - iVar1;
            iVar13 = iVar1;
          }
          if (0 < iVar7) {
            FUN_1400cc460(iVar12 - iVar6,iVar7);
          }
          uVar5 = *(ulonglong *)(uVar5 + 8);
          do {
            iVar1 = *(int *)(uVar5 + 0x30) - iVar13;
            if ((iVar1 < 1) || (iVar1 < iVar7)) {
              iVar1 = FUN_1400cea40();
            }
            else {
              iVar1 = FUN_1400cea40(iVar1 - iVar7);
              iVar1 = iVar1 + (iVar12 - iVar6);
            }
            *(int *)(uVar5 + 0x38) = iVar1 + iVar6;
            uVar5 = *(ulonglong *)(uVar5 + 8);
          } while (uVar5 != uVar3);
          uVar5 = uVar3;
        } while (uVar3 != uVar10);
      }
    }
LAB_140112220:
    iVar11 = iVar11 + -1;
    puVar2 = puVar2 + 2;
  } while( true );
}



/* 140112270  FUN_140112270  size=130 */

/* [analysis] engine; 130 bytes, 40 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140112270(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    if (param_2 == 0) {
      puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 8) + 8);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x28);
      do {
        *(undefined4 *)((longlong)puVar2 + -0xc) = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = *puVar1;
        *(undefined4 *)((longlong)puVar2 + 0xc) = puVar1[1];
        iVar3 = iVar3 + -1;
        puVar1 = puVar1 + 2;
        puVar2 = puVar2 + 8;
      } while (iVar3 != 0);
      return;
    }
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 8) + 8);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x28);
      do {
        *(undefined4 *)((longlong)puVar2 + -0xc) = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = puVar1[1];
        *(undefined4 *)((longlong)puVar2 + 0xc) = *puVar1;
        iVar3 = iVar3 + -1;
        puVar1 = puVar1 + 2;
        puVar2 = puVar2 + 8;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* 140112300  FUN_140112300  size=1081 */

/* [analysis] engine; 1081 bytes, 297 instrs, 55 branches; callers: 2, callees: 1 */

void FUN_140112300(int *param_1,longlong param_2,int param_3,longlong param_4)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int local_res8;
  
  lVar8 = (longlong)param_3 * 0xcc + param_2;
  iVar15 = *(int *)(lVar8 + 0xd0);
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return;
  }
  uVar1 = *(undefined4 *)(lVar8 + 0xcc);
  iVar4 = FUN_1400cea40(*param_1,uVar1);
  uVar16 = iVar15 + iVar4;
  uVar5 = FUN_1400cea40(param_1[1]);
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0xcc) == '\0') {
LAB_14011251b:
      param_1[2] = uVar16;
      param_1[3] = uVar5;
      goto LAB_14011271f;
    }
    if (*(char *)(param_4 + 0xce) == '\0') goto LAB_140112390;
LAB_140112534:
    bVar3 = true;
  }
  else {
    if (param_3 == 1) {
      if (*(char *)(param_4 + 0xcd) == '\0') goto LAB_14011251b;
      if (*(char *)(param_4 + 0xcf) != '\0') goto LAB_140112534;
    }
LAB_140112390:
    bVar3 = false;
  }
  uVar17 = 0;
  param_1[3] = uVar5;
  uVar14 = 0;
  local_res8 = 0;
  if (param_3 == 1) {
    lVar11 = param_2 + 0x1a4;
    iVar15 = *param_1;
    iVar4 = *(int *)(param_2 + 0x1a0);
    if (iVar4 != 0) {
      while (iVar12 = (param_1[1] + iVar15) - *(int *)(lVar11 + 0xc),
            -*(int *)(param_2 + 0x9bc) <= iVar12) {
        if (param_1[1] + iVar15 <= *(int *)(lVar11 + 8) + *(int *)(param_2 + 0x9bc)) {
          if ((*(char *)(param_2 + 0x9c0) != '\0') || (iVar12 <= *(int *)(param_2 + 0x9b8))) {
            local_res8 = *(int *)(lVar11 + 0x10);
            uVar17 = 1;
          }
          break;
        }
        lVar11 = lVar11 + 0x20;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
      }
    }
    uVar13 = *(uint *)(param_2 + 0x3a4);
    uVar14 = 0;
    lVar11 = param_2 + 0x388 + (ulonglong)uVar13 * 0x20;
    if (uVar13 != 0) {
      do {
        iVar4 = *(int *)(lVar11 + 8) - iVar15;
        if (iVar4 < -*(int *)(param_2 + 0x9bc)) break;
        if (*(int *)(lVar11 + 0xc) - *(int *)(param_2 + 0x9bc) <= iVar15) {
          if ((*(char *)(param_2 + 0x9c0) != '\0') ||
             (uVar14 = 0, iVar4 < *(int *)(param_2 + 0x9b8))) {
            uVar14 = *(uint *)(lVar11 + 0x10);
            uVar17 = uVar17 | 2;
          }
          goto LAB_14011247e;
        }
        lVar11 = lVar11 + -0x20;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      uVar14 = 0;
    }
  }
LAB_14011247e:
  uVar13 = 0x40;
  if (uVar17 == 1) {
    uVar14 = local_res8 - uVar5;
  }
  else if (uVar17 != 2) {
    if (uVar17 == 3) {
      param_1[3] = local_res8 - uVar14;
    }
    else {
      piVar2 = *(int **)(param_1 + 6);
      iVar15 = (int)uVar5 >> 1;
      if (piVar2 != (int *)0x0) {
        if ((*(byte *)(piVar2 + 4) & 8) == 0) {
          FUN_140112300(piVar2,param_2,param_3,param_4);
        }
        iVar4 = piVar2[3];
        iVar12 = piVar2[2];
        iVar6 = FUN_1400cea40(((param_1[1] >> 1) + *param_1) - ((piVar2[1] >> 1) + *piVar2),uVar1);
        uVar16 = (((iVar4 >> 1) + iVar12) - iVar15) + iVar6;
      }
      param_1[2] = uVar16;
      param_1[3] = uVar5;
      if (*(char *)(param_4 + 0xd0) != '\0') {
        if ((int)uVar5 < 0x41) {
          if ((int)uVar5 < 0x20) {
            uVar14 = uVar16 + 0x20 & 0xffffffc0;
            if ((int)uVar5 < 1) {
              uVar16 = uVar14;
            }
            else {
              iVar4 = (uVar5 + uVar16 + 0x20 & 0xffffffc0) - uVar5;
              iVar15 = uVar16 - uVar14;
              if (-1 < (int)(uVar14 - uVar16)) {
                iVar15 = uVar14 - uVar16;
              }
              iVar12 = iVar4 - uVar16;
              iVar4 = uVar16 - iVar4;
              if (-1 < iVar12) {
                iVar4 = iVar12;
              }
              if (iVar4 < iVar15) {
                uVar16 = uVar5 + uVar16;
              }
              uVar16 = uVar16 + 0x20 & 0xffffffc0;
            }
          }
          else {
            uVar5 = 0x40;
            uVar16 = uVar16 + iVar15 & 0xffffffc0;
          }
        }
        else {
          uVar14 = *(uint *)(lVar8 + 0x10);
          iVar15 = uVar14 - uVar5;
          if (-1 < (int)(uVar5 - uVar14)) {
            iVar15 = uVar5 - uVar14;
          }
          if ((iVar15 < 0x28) && (uVar5 = uVar14, (int)uVar14 < 0x30)) {
            uVar5 = 0x30;
          }
          else if (0xbf < (int)uVar5) {
            uVar5 = uVar5 + 0x20 & 0xffffffc0;
            goto LAB_140112673;
          }
          uVar14 = uVar5 & 0x3f;
          if (9 < uVar14) {
            if (uVar14 < 0x20) {
              uVar5 = (uVar5 & 0xffffffc0) + 10;
              goto LAB_140112673;
            }
            if (uVar14 < 0x36) {
              uVar14 = 0x36;
            }
          }
          uVar5 = (uVar5 & 0xffffffc0) + uVar14;
        }
      }
LAB_140112673:
      param_1[3] = uVar5;
      uVar14 = uVar16 + 0x20 & 0xffffffc0;
      uVar5 = (uVar16 + 0x20 + uVar5 & 0xffffffc0) - uVar5;
      uVar7 = uVar5 - uVar16;
      uVar9 = (int)uVar7 >> 0x1f;
      uVar16 = uVar14 - uVar16;
      uVar10 = (int)uVar16 >> 0x1f;
      if ((int)((uVar7 ^ uVar9) - uVar9) < (int)((uVar16 ^ uVar10) - uVar10)) {
        uVar14 = uVar5;
      }
    }
  }
  param_1[2] = uVar14;
  if (!bVar3) goto LAB_14011271f;
  if (0x3f < param_1[3]) {
    uVar13 = param_1[3] + 0x20U & 0xffffffc0;
  }
  if (uVar17 == 1) {
    local_res8 = local_res8 - uVar13;
LAB_140112714:
    param_1[2] = local_res8;
  }
  else if (uVar17 != 2) {
    if (uVar17 == 3) goto LAB_14011271f;
    local_res8 = (int)uVar13 >> 1;
    if ((uVar13 & 0x40) == 0) {
      local_res8 = (local_res8 + uVar14 + 0x20 & 0xffffffc0) - local_res8;
    }
    else {
      local_res8 = ((local_res8 + uVar14 & 0xffffffc0) + 0x20) - local_res8;
    }
    goto LAB_140112714;
  }
  param_1[3] = uVar13;
LAB_14011271f:
  param_1[4] = param_1[4] | 8;
  return;
}



/* 140112740  FUN_140112740  size=254 */

/* [analysis] engine; 254 bytes, 78 instrs, 13 branches; callers: 2, callees: 0 */

void FUN_140112740(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  
  pbVar9 = *(byte **)(param_2 + 2);
  lVar13 = 0;
  uVar1 = *param_2;
  uVar8 = (ulonglong)uVar1;
  uVar10 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar11 = *param_1;
  if (uVar11 != 0) {
    puVar4 = (uint *)(*(longlong *)(param_1 + 2) + 0x10);
    do {
      *puVar4 = *puVar4 & 0xfffffffb;
      puVar4[4] = 0xffffffff;
      puVar4 = puVar4 + 10;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (uVar1 != 0) {
    lVar14 = 0;
    do {
      if (uVar10 == 0) {
        uVar7 = (uint)*pbVar9;
        uVar10 = 0x80;
        pbVar9 = pbVar9 + 1;
      }
      if ((uVar10 & uVar7) != 0) {
        lVar12 = *(longlong *)(param_1 + 2) + lVar14;
        if (((*(uint *)(lVar12 + 0x10) & 4) == 0) &&
           (*(uint *)(lVar12 + 0x10) = *(uint *)(lVar12 + 0x10) | 4, uVar6 < *param_1)) {
          uVar5 = (ulonglong)uVar6;
          uVar6 = uVar6 + 1;
          *(longlong *)(*(longlong *)(param_1 + 4) + uVar5 * 8) = lVar12;
        }
      }
      uVar10 = (int)uVar10 >> 1;
      lVar14 = lVar14 + 0x28;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  param_1[1] = uVar6;
  puVar2 = *(undefined8 **)(param_1 + 4);
  if (1 < (int)uVar6) {
    uVar8 = (ulonglong)(uVar6 - 1);
    puVar15 = puVar2;
    do {
      puVar15 = puVar15 + 1;
      piVar3 = (int *)*puVar15;
      for (lVar14 = lVar13; (-1 < lVar14 && (*piVar3 <= *(int *)puVar2[lVar14]));
          lVar14 = lVar14 + -1) {
        puVar2[lVar14 + 1] = (int *)puVar2[lVar14];
        puVar2[lVar14] = piVar3;
      }
      lVar13 = lVar13 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return;
}



/* 140112840  FUN_140112840  size=535 */

/* [analysis] engine; 535 bytes, 166 instrs, 41 branches; callers: 2, callees: 0 */

void FUN_140112840(longlong param_1,longlong param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  
  if (param_3 == 0) {
    return;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 4);
  puVar9 = (uint *)(param_2 + 0x1c);
  do {
    uVar11 = *puVar9;
    uVar2 = puVar9[5];
    if ((uVar11 & 0x10) == 0) {
      iVar4 = (int)(char)puVar9[1];
      iVar5 = -param_5;
      if (((((iVar4 == param_5) || (iVar4 == iVar5)) ||
           (iVar4 = (int)*(char *)((longlong)puVar9 + 5), iVar4 == param_5)) || (iVar4 == iVar5)) &&
         (iVar4 != 0)) {
        if (iVar4 == param_5) {
          uVar6 = 0;
          if (uVar1 != 0) {
            puVar8 = puVar3;
LAB_1401128d0:
            piVar10 = (int *)*puVar8;
            if ((param_4 <= (int)(uVar2 - *piVar10)) || (param_4 <= (int)-(uVar2 - *piVar10)))
            goto LAB_1401128e4;
            uVar11 = uVar11 | 0x210;
LAB_1401128f8:
            *puVar9 = uVar11;
LAB_1401128fb:
            *(int **)(puVar9 + 3) = piVar10;
          }
        }
        else if ((iVar4 == iVar5) && (uVar6 = 0, uVar1 != 0)) {
          puVar8 = puVar3;
          do {
            piVar10 = (int *)*puVar8;
            iVar4 = (uVar2 - piVar10[1]) - *piVar10;
            if ((iVar4 < param_4) && (-iVar4 < param_4)) {
              uVar11 = uVar11 | 0x410;
              goto LAB_1401128f8;
            }
            uVar6 = uVar6 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar6 < uVar1);
        }
      }
      else if ((uVar11 & 0x40) != 0) {
        uVar6 = 0x80;
        if (param_5 != 2) {
          uVar6 = 0x100;
        }
        uVar7 = 0x100;
        if (param_5 != 2) {
          uVar7 = 0x80;
        }
        if ((uVar11 & uVar6) == 0) {
          if (((uVar7 & uVar11) != 0) && (uVar6 = 0, uVar1 != 0)) {
            puVar8 = puVar3;
            do {
              piVar10 = (int *)*puVar8;
              iVar4 = (uVar2 - piVar10[1]) - *piVar10;
              if ((iVar4 < param_4) && (-iVar4 < param_4)) {
                uVar11 = uVar11 | 0x410;
                goto LAB_140112a0c;
              }
              uVar6 = uVar6 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar6 < uVar1);
          }
        }
        else {
          uVar6 = 0;
          if (uVar1 != 0) {
            puVar8 = puVar3;
LAB_1401129a0:
            piVar10 = (int *)*puVar8;
            if ((param_4 <= (int)(uVar2 - *piVar10)) || (param_4 <= (int)-(uVar2 - *piVar10)))
            break;
            uVar11 = uVar11 | 0x210;
LAB_140112a0c:
            *puVar9 = uVar11;
            *(int **)(puVar9 + 3) = piVar10;
          }
        }
LAB_140112a13:
        if ((*(longlong *)(puVar9 + 3) == 0) && (uVar11 = 0, uVar1 != 0)) {
          puVar8 = puVar3;
          do {
            piVar10 = (int *)*puVar8;
            if ((*piVar10 <= (int)uVar2) && ((int)uVar2 <= *piVar10 + piVar10[1]))
            goto LAB_1401128fb;
            uVar11 = uVar11 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar11 < uVar1);
        }
      }
    }
LAB_1401128ff:
    puVar9 = puVar9 + 0x10;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return;
    }
  } while( true );
  uVar6 = uVar6 + 1;
  puVar8 = puVar8 + 1;
  if (uVar1 <= uVar6) goto LAB_140112a13;
  goto LAB_1401129a0;
LAB_1401128e4:
  uVar6 = uVar6 + 1;
  puVar8 = puVar8 + 1;
  if (uVar1 <= uVar6) goto LAB_1401128ff;
  goto LAB_1401128d0;
}



/* 140112a60  FUN_140112a60  size=488 */

/* [analysis] engine; 488 bytes, 146 instrs, 15 branches; callers: 2, callees: 2 */

ulonglong FUN_140112a60(uint *param_1,uint *param_2,int *param_3,ulonglong param_4,
                       undefined8 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int local_res8;
  ulonglong local_res20;
  
  uVar5 = *param_2;
  uVar7 = (ulonglong)uVar5;
  uVar8 = 0;
  local_res20 = param_4;
  uVar3 = FUN_1400d3cc0(param_5,8,0,uVar5 * 2,0,&local_res20);
  *(undefined8 *)(param_1 + 4) = uVar3;
  uVar4 = local_res20 & 0xffffffff;
  if ((uint)local_res20 == 0) {
    uVar3 = FUN_1400d3cc0(param_5,0x28,0,uVar5,0,&local_res20);
    *(undefined8 *)(param_1 + 2) = uVar3;
    uVar4 = local_res20 & 0xffffffff;
    if ((uint)local_res20 == 0) {
      uVar3 = FUN_1400d3cc0(param_5,0x10,0,uVar5 * 2 + 1,0,&local_res20);
      *(undefined8 *)(param_1 + 10) = uVar3;
      if ((uint)local_res20 == 0) {
        *param_1 = uVar5;
        param_1[1] = 0;
        param_1[8] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *(ulonglong *)(param_1 + 6) = *(longlong *)(param_1 + 4) + uVar7 * 8;
        puVar1 = *(undefined4 **)(param_1 + 2);
        puVar2 = *(undefined4 **)(param_2 + 2);
        while (uVar5 != 0) {
          *puVar1 = *puVar2;
          puVar1[1] = puVar2[1];
          puVar1[4] = puVar2[2];
          uVar5 = (int)uVar7 - 1;
          uVar7 = (ulonglong)uVar5;
          puVar1 = puVar1 + 10;
          puVar2 = puVar2 + 3;
        }
        if (param_3 != (int *)0x0) {
          local_res8 = *param_3;
          puVar11 = *(uint **)(param_3 + 2);
          *(int **)(param_1 + 0xe) = param_3;
          if (local_res8 != 0) {
            do {
              uVar5 = *puVar11;
              uVar6 = 0;
              pbVar9 = *(byte **)(puVar11 + 2);
              uVar12 = 0;
              uVar10 = 0;
              if (uVar5 != 0) {
                do {
                  if (uVar6 == 0) {
                    uVar12 = (uint)*pbVar9;
                    uVar6 = 0x80;
                    pbVar9 = pbVar9 + 1;
                  }
                  if ((uVar6 & uVar12) != 0) {
                    FUN_140112c50(param_1,uVar10);
                  }
                  uVar6 = (int)uVar6 >> 1;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar5);
              }
              local_res8 = local_res8 + -1;
              puVar11 = puVar11 + 6;
            } while (local_res8 != 0);
          }
        }
        uVar5 = *param_1;
        if ((param_1[1] != uVar5) && (uVar5 != 0)) {
          do {
            FUN_140112c50(param_1,uVar8);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar5);
          return local_res20 & 0xffffffff;
        }
      }
      uVar4 = (ulonglong)(uint)local_res20;
    }
  }
  return uVar4;
}



/* 140112c50  FUN_140112c50  size=150 */

/* [analysis] engine; 150 bytes, 47 instrs, 8 branches; callers: 2, callees: 0 */

void FUN_140112c50(uint *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  piVar1 = (int *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 0x28);
  if ((param_2 < *param_1) && ((piVar1[4] & 4U) == 0)) {
    piVar1[4] = piVar1[4] | 4;
    uVar3 = param_1[1];
    puVar4 = *(undefined8 **)(param_1 + 6);
    piVar1[6] = 0;
    piVar1[7] = 0;
    if (uVar3 != 0) {
      do {
        piVar2 = (int *)*puVar4;
        if ((*piVar2 <= piVar1[1] + *piVar1) && (*piVar1 <= *piVar2 + piVar2[1])) {
          *(int **)(piVar1 + 6) = piVar2;
          break;
        }
        puVar4 = puVar4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (param_1[1] < *param_1) {
      *(int **)(*(longlong *)(param_1 + 6) + (ulonglong)param_1[1] * 8) = piVar1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}



/* 140112d10  FUN_140112d10  size=90 */

/* [analysis] engine; 90 bytes, 25 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140112d10(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_res18;
  int local_res1c;
  
  local_res18 = FUN_1400d0980(*param_3);
  local_res18 = local_res18 >> 0x10;
  local_res1c = FUN_1400d0980(param_3[1]);
  local_res1c = local_res1c >> 0x10;
  FUN_140110450(param_1,param_2,1,&local_res18);
  return;
}



/* 140112d90  FUN_140112d90  size=371 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 371 bytes, 99 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_140112d90(undefined8 *param_1,uint param_2,int param_3,longlong param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  longlong local_d8;
  undefined8 *local_d0;
  int local_c8 [32];
  ulonglong local_48;
  
  if (0 < param_3) {
    local_48 = DAT_140759980 ^ (ulonglong)auStack_108;
    iVar6 = 0;
    local_d8 = param_4;
    local_d0 = param_1;
    do {
      lVar4 = local_d8;
      iVar9 = param_3;
      if (0x10 < param_3) {
        iVar9 = 0x10;
      }
      lVar5 = 0;
      lVar7 = (longlong)(iVar9 * 2);
      if (0 < iVar9 * 2) {
        do {
          iVar6 = iVar6 + *(int *)(lVar4 + lVar5 * 4);
          iVar1 = FUN_1400d0980(iVar6);
          local_c8[lVar5] = iVar1 >> 0x10;
          lVar5 = lVar5 + 1;
        } while (lVar5 < lVar7);
        param_1 = local_d0;
      }
      lVar4 = 0;
      if (0 < lVar7) {
        do {
          local_c8[lVar4 + 1] = local_c8[lVar4 + 1] - local_c8[lVar4];
          lVar4 = lVar4 + 2;
        } while (lVar4 < lVar7);
      }
      piVar8 = local_c8;
      if (*(int *)(param_1 + 1) == 0) {
        uVar2 = param_2;
        if (1 < param_2) {
          uVar2 = (uint)(param_2 != 0);
        }
        for (iVar1 = iVar9; 0 < iVar1; iVar1 = iVar1 + -1) {
          local_e8 = 0;
          iVar3 = FUN_14010f930(param_1 + (ulonglong)uVar2 * 6 + 3,*piVar8,piVar8[1],*param_1);
          if (iVar3 != 0) {
            *(int *)(param_1 + 1) = iVar3;
            break;
          }
          piVar8 = piVar8 + 2;
        }
      }
      param_3 = param_3 - iVar9;
    } while (0 < param_3);
  }
  return;
}



/* 140112f10  FUN_140112f10  size=83 */

/* [analysis] engine; 83 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

int FUN_140112f10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int local_res10 [6];
  
  *param_2 = 0;
  puVar1 = (undefined8 *)FUN_1400d3b20(param_1,8,local_res10);
  if (local_res10[0] == 0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
    return 0;
  }
  return local_res10[0];
}



/* 140112f80  FUN_140112f80  size=438 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 438 bytes, 89 instrs, 13 branches; callers: 0, callees: 3 */

undefined8 FUN_140112f80(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_4498 [32];
  undefined1 local_4478 [24];
  undefined1 *local_4460;
  ulonglong *local_4458;
  undefined8 local_43e8;
  undefined8 uStack_43e0;
  int local_43d8;
  int iStack_43d4;
  int iStack_43d0;
  int iStack_43cc;
  undefined8 local_43c8;
  undefined8 local_43c0;
  undefined8 uStack_43b8;
  undefined8 local_43b0;
  undefined8 uStack_43a8;
  undefined8 local_43a0;
  undefined1 local_4018 [16384];
  ulonglong local_18 [2];
  undefined8 uStack_8;
  
  uStack_8 = 0x140112f8a;
  local_18[0] = DAT_140759980 ^ (ulonglong)auStack_4498;
  psVar1 = (short *)param_2[1];
  piVar2 = (int *)*param_2;
  if (param_1 == 0) {
    return 0x60;
  }
  if (psVar1 != (short *)0x0) {
    if ((psVar1[1] == 0) || (*psVar1 < 1)) {
      return 0;
    }
    if (((*(longlong *)(psVar1 + 0xc) != 0) && (*(longlong *)(psVar1 + 4) != 0)) &&
       ((int)psVar1[1] == *(short *)(*(longlong *)(psVar1 + 0xc) + -2 + (longlong)*psVar1 * 2) + 1))
    {
      if (((*(uint *)(param_2 + 2) & 2) != 0) || ((*(uint *)(param_2 + 2) & 1) != 0)) {
        return 0x13;
      }
      if (piVar2 != (int *)0x0) {
        if (piVar2[1] == 0) {
          return 0;
        }
        if (*piVar2 == 0) {
          return 0;
        }
        if (*(longlong *)(piVar2 + 4) != 0) {
          local_43c0 = *(undefined8 *)psVar1;
          uStack_43b8 = *(undefined8 *)(psVar1 + 4);
          local_4460 = local_4018;
          local_43b0 = *(undefined8 *)(psVar1 + 8);
          uStack_43a8 = *(undefined8 *)(psVar1 + 0xc);
          local_43a0 = *(undefined8 *)(psVar1 + 0x10);
          local_43e8 = *(undefined8 *)piVar2;
          uStack_43e0 = *(undefined8 *)(piVar2 + 2);
          local_43d8 = piVar2[4];
          iStack_43d4 = piVar2[5];
          iStack_43d0 = piVar2[6];
          iStack_43cc = piVar2[7];
          local_43c8 = *(undefined8 *)(piVar2 + 8);
          local_4458 = local_18;
          uVar3 = FUN_140114ee0(local_4478);
          return uVar3;
        }
      }
    }
  }
  return 0x14;
}



/* 140113140  FUN_140113140  size=32 */

/* [analysis] engine; 32 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 FUN_140113140(longlong param_1)

{
  (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x60) + 0x10))
            (*(undefined8 *)(param_1 + 0x60),0,0);
  return 0;
}



/* 140113170  FUN_140113170  size=88 */

/* [analysis] engine; 88 bytes, 28 instrs, 3 branches; callers: 0, callees: 2 */

undefined8 FUN_140113170(longlong param_1,longlong param_2,longlong param_3,undefined4 *param_4)

{
  if (*(int *)(param_2 + 0x60) != *(int *)(param_1 + 0x20)) {
    return 6;
  }
  if (param_3 != 0) {
    FUN_1400cf910(param_2 + 0x98,param_3);
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_1400cf9c0(param_2 + 0x98,*param_4,param_4[1]);
  }
  return 0;
}



/* 140113200  FUN_140113200  size=461 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 461 bytes, 126 instrs, 15 branches; callers: 0, callees: 5 */

int FUN_140113200(longlong param_1,longlong param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  int *local_c0;
  int local_b8 [4];
  int *local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_e8;
  lVar3 = param_2 + 0x98;
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  piVar1 = (int *)(param_2 + 0x68);
  iVar7 = 0;
  local_b8[0] = 0;
  iVar8 = 0;
  if (*(int *)(param_2 + 0x60) == *(int *)(param_1 + 0x20)) {
    if (param_3 != 2) {
      return 0x13;
    }
    if ((*(byte *)(*(longlong *)(param_2 + 0xf0) + 8) & 1) != 0) {
      FUN_1400d3bb0(uVar4,*(undefined8 *)(param_2 + 0x78));
      *(undefined8 *)(param_2 + 0x78) = 0;
      puVar2 = (uint *)(*(longlong *)(param_2 + 0xf0) + 8);
      *puVar2 = *puVar2 & 0xfffffffe;
    }
    cVar5 = FUN_1400d31f0(param_2,2,param_4);
    if (cVar5 == '\0') {
      local_c0 = local_b8;
      local_c8 = 0;
      uVar6 = FUN_1400d3cc0(uVar4,*(undefined4 *)(param_2 + 0x70),0,*piVar1);
      *(undefined8 *)(param_2 + 0x78) = uVar6;
      if (local_b8[0] == 0) {
        puVar2 = (uint *)(*(longlong *)(param_2 + 0xf0) + 8);
        *puVar2 = *puVar2 | 1;
        iVar7 = *(int *)(param_2 + 0x90) * -0x40;
        iVar8 = (*piVar1 - *(int *)(param_2 + 0x94)) * 0x40;
        if (param_4 != (int *)0x0) {
          iVar7 = iVar7 + *param_4;
          iVar8 = iVar8 + param_4[1];
        }
        if ((iVar7 != 0) || (iVar8 != 0)) {
          FUN_1400cf9c0(lVar3,iVar7,iVar8);
        }
        local_98 = 0;
        local_a8 = piVar1;
        local_a0 = lVar3;
        local_b8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8);
        if (local_b8[0] == 0) {
          *(undefined4 *)(param_2 + 0x60) = 0x62697473;
          goto LAB_14011328b;
        }
      }
    }
    else {
      local_b8[0] = 0x62;
    }
  }
  else {
    local_b8[0] = 6;
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0xf0) + 8) & 1) != 0) {
    FUN_1400d3bb0(uVar4,*(undefined8 *)(param_2 + 0x78));
    *(undefined8 *)(param_2 + 0x78) = 0;
    puVar2 = (uint *)(*(longlong *)(param_2 + 0xf0) + 8);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
LAB_14011328b:
  if ((iVar7 != 0) || (iVar8 != 0)) {
    FUN_1400cf9c0(lVar3,-iVar7,-iVar8);
  }
  return local_b8[0];
}



/* 1401133d0  FUN_1401133d0  size=391 */

/* [analysis] engine; 391 bytes, 123 instrs, 17 branches; callers: 4, callees: 0 */

ulonglong FUN_1401133d0(undefined4 *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  longlong lVar11;
  
  puVar2 = *(uint **)(param_1 + 0x10);
  puVar7 = *(uint **)(param_1 + 0xc);
  lVar11 = (longlong)param_2;
  if ((int)param_4 <= (int)puVar2[1]) {
    uVar4 = puVar2[lVar11 * 2 + 1];
    in_RAX = (ulonglong)uVar4;
    if ((int)uVar4 <= (int)param_5) {
      iVar3 = param_1[1];
      uVar6 = -iVar3 & puVar2[1];
      if ((int)param_5 < (int)uVar6) {
        uVar6 = param_5;
      }
      if ((int)uVar4 < (int)param_4) {
        uVar8 = param_4;
      }
      else {
        param_4 = iVar3 + -1 + uVar4 & -iVar3;
        uVar8 = param_4;
        if ((ushort)((ushort)uVar4 & (short)iVar3 - 1U) == 0) {
          if (*(char *)((longlong)param_1 + 0x6b) != '\0') {
            puVar7 = puVar7 + -1;
            *(undefined1 *)((longlong)param_1 + 0x6b) = 0;
          }
          in_RAX = (ulonglong)puVar2[lVar11 * 2];
          *puVar7 = puVar2[lVar11 * 2];
          puVar7 = puVar7 + 1;
          uVar8 = param_4 + param_1[1];
        }
      }
      if (*(char *)((longlong)param_1 + 0x6a) != '\0') {
        in_RAX = *(ulonglong *)(param_1 + 0x1c);
        *(int *)(in_RAX + 0x20) = (int)param_4 >> ((byte)*param_1 & 0x1f);
        *(undefined1 *)((longlong)param_1 + 0x6a) = 0;
      }
      if ((int)uVar8 <= (int)uVar6) {
        iVar3 = (int)(uVar6 - uVar8) >> ((byte)*param_1 & 0x1f);
        puVar9 = puVar2;
        if (*(uint **)(param_1 + 10) <= puVar7 + (longlong)iVar3 + 1) {
          param_1[0xe] = 0x62;
          uVar5 = CONCAT71((int7)(int3)((uint)iVar3 >> 8),1);
          goto LAB_140113542;
        }
        do {
          *(undefined1 *)((longlong)param_1 + 0x6b) = 0;
          uVar4 = puVar9[1];
          if ((int)uVar8 < (int)uVar4) {
            puVar1 = puVar9 + lVar11 * 2;
            iVar3 = uVar4 - puVar9[lVar11 * 2 + 1];
            if (iVar3 < (int)param_1[4]) {
              puVar10 = puVar9 + lVar11 * -2;
              uVar4 = (int)((*puVar9 - *puVar1) * (uVar8 - puVar9[lVar11 * 2 + 1])) / iVar3 +
                      *puVar1;
              in_RAX = (ulonglong)uVar4;
              *puVar7 = uVar4;
              puVar7 = puVar7 + 1;
              uVar8 = uVar8 + param_1[1];
            }
            else {
              in_RAX = (*param_3)(puVar9);
              puVar10 = puVar1;
            }
          }
          else {
            if (uVar4 == uVar8) {
              *(undefined1 *)((longlong)param_1 + 0x6b) = 1;
              *puVar7 = *puVar9;
              puVar7 = puVar7 + 1;
              uVar8 = uVar8 + param_1[1];
            }
            in_RAX = -lVar11;
            puVar10 = puVar9 + lVar11 * -2;
          }
        } while ((puVar2 <= puVar10) && (puVar9 = puVar10, (int)uVar8 <= (int)uVar6));
      }
    }
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + lVar11 * -8;
  uVar5 = in_RAX & 0xffffffffffffff00;
LAB_140113542:
  *(uint **)(param_1 + 0xc) = puVar7;
  return uVar5;
}



/* 140113560  FUN_140113560  size=546 */

/* [analysis] engine; 546 bytes, 165 instrs, 18 branches; callers: 3, callees: 3 */

undefined8
FUN_140113560(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  
  *(int **)(param_1 + 0x40) = (int *)(param_1 + 0x10cU);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x14) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 8) = param_2;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xc) = param_3;
  **(undefined4 **)(param_1 + 0x40) = param_4;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 4) = param_5;
  piVar10 = *(int **)(param_1 + 0x40);
  do {
    uVar13 = piVar10[5];
    uVar1 = piVar10[1];
    iVar7 = piVar10[3];
    iVar2 = *piVar10;
    uVar11 = uVar13;
    if ((int)uVar1 < (int)uVar13) {
      uVar11 = uVar1;
    }
    if (iVar7 < (int)uVar11) {
LAB_1401136fa:
      iVar9 = iVar2 + piVar10[2];
      piVar10[8] = piVar10[4];
      iVar8 = piVar10[4] + piVar10[2];
      piVar10[6] = iVar8 >> 1;
      piVar10[4] = iVar8 + iVar9 >> 2;
      piVar10[2] = iVar9 >> 1;
      piVar10[9] = uVar13;
      piVar10[7] = (int)(uVar13 + iVar7) >> 1;
      piVar10[5] = (int)(uVar13 + iVar7 + iVar7 + uVar1) >> 2;
      piVar10[3] = (int)(iVar7 + uVar1) >> 1;
      *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x10;
    }
    else {
      uVar11 = uVar1;
      if ((int)uVar1 < (int)uVar13) {
        uVar11 = uVar13;
      }
      if ((int)uVar11 < iVar7) goto LAB_1401136fa;
      if (uVar13 == uVar1) {
        *(int **)(param_1 + 0x40) = piVar10 + -4;
      }
      else {
        uVar11 = ((int)uVar1 <= (int)uVar13) + 1;
        uVar12 = (ulonglong)uVar11;
        if (*(uint *)(param_1 + 0x88) != uVar11) {
          uVar11 = -*(int *)(param_1 + 4);
          if ((int)uVar13 < (int)uVar1) {
            iVar7 = (*(int *)(param_1 + 4) + -1 + uVar13 & uVar11) - uVar13;
          }
          else {
            iVar7 = uVar13 - (uVar11 & uVar13);
          }
          bVar4 = *(int *)(param_1 + 8) <= iVar7;
          if ((*(uint *)(param_1 + 0x88) != 0) &&
             (cVar5 = FUN_1401145c0(param_1,bVar4), cVar5 != '\0')) {
            return 1;
          }
          cVar5 = FUN_140114e10(param_1,uVar12 & 0xffffffff,bVar4);
          if (cVar5 != '\0') {
            return 1;
          }
        }
        iVar7 = *(int *)(param_1 + 100);
        iVar8 = *(int *)(param_1 + 0x60);
        if ((int)uVar13 < (int)uVar1) {
          cVar6 = FUN_1401133d0(param_1,2,&LAB_140115210,iVar8,iVar7);
        }
        else {
          lVar3 = *(longlong *)(param_1 + 0x40);
          *(int *)(lVar3 + 4) = -*(int *)(lVar3 + 4);
          *(int *)(lVar3 + 0xc) = -*(int *)(lVar3 + 0xc);
          *(int *)(lVar3 + 0x14) = -*(int *)(lVar3 + 0x14);
          cVar5 = *(char *)(param_1 + 0x6a);
          cVar6 = FUN_1401133d0(param_1,2,&LAB_140115210,-iVar7,-iVar8);
          if ((cVar5 != '\0') && (*(char *)(param_1 + 0x6a) == '\0')) {
            *(int *)(*(longlong *)(param_1 + 0x70) + 0x20) =
                 -*(int *)(*(longlong *)(param_1 + 0x70) + 0x20);
          }
          *(int *)(lVar3 + 4) = -*(int *)(lVar3 + 4);
        }
        if (cVar6 != '\0') {
          return 1;
        }
      }
    }
    piVar10 = *(int **)(param_1 + 0x40);
    if (piVar10 < (int *)(param_1 + 0x10cU)) {
      *(int *)(param_1 + 0x58) = iVar2;
      *(uint *)(param_1 + 0x5c) = uVar1;
      return 0;
    }
  } while( true );
}



/* 140113790  FUN_140113790  size=382 */

/* [analysis] engine; 382 bytes, 102 instrs, 15 branches; callers: 1, callees: 3 */

bool FUN_140113790(longlong param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  short sVar7;
  bool bVar8;
  
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20) + -0x34;
  lVar5 = *(longlong *)(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x6a) = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(longlong *)(param_1 + 0x70) = lVar5;
  *(longlong *)(lVar5 + 0x10) = lVar5;
  *(undefined2 *)(param_1 + 0x68) = 0;
  if (0 < *(short *)(param_1 + 0xb8)) {
    sVar7 = 0;
    lVar5 = 0;
    do {
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
      cVar1 = FUN_140113bc0(param_1,sVar7,*(undefined2 *)(lVar5 + *(longlong *)(param_1 + 0xd0)),
                            param_2);
      if (cVar1 != '\0') goto LAB_1401138e4;
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = *(uint *)(param_1 + 0x5c);
      sVar7 = *(short *)(lVar5 + *(longlong *)(param_1 + 0xd0));
      if (((((uVar3 & iVar2 - 1U) == 0) && (*(int *)(param_1 + 0x60) <= (int)uVar3)) &&
          ((int)uVar3 <= *(int *)(param_1 + 100))) &&
         ((*(longlong *)(param_1 + 0x80) != 0 &&
          (((*(byte *)(*(longlong *)(param_1 + 0x70) + 0x18) ^
            *(byte *)(*(longlong *)(param_1 + 0x80) + 0x18)) & 8) == 0)))) {
        *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + -4;
      }
      lVar6 = *(longlong *)(param_1 + 0x70);
      if ((*(longlong *)(param_1 + 0x30) == *(longlong *)(lVar6 + 0x10)) ||
         ((*(byte *)(lVar6 + 0x18) & 8) == 0)) {
        iVar2 = (iVar2 + -1 + uVar3 & -iVar2) - uVar3;
        bVar8 = SBORROW4(iVar2,*(int *)(param_1 + 8));
        iVar2 = iVar2 - *(int *)(param_1 + 8);
      }
      else {
        uVar3 = uVar3 - (-iVar2 & uVar3);
        bVar8 = SBORROW4(uVar3,*(int *)(param_1 + 8));
        iVar2 = uVar3 - *(int *)(param_1 + 8);
      }
      cVar1 = FUN_1401145c0(param_1,CONCAT31((int3)(uVar3 >> 8),bVar8 == iVar2 < 0));
      if (cVar1 != '\0') goto LAB_1401138e4;
      if (*(longlong *)(param_1 + 0x80) != 0) {
        *(longlong *)(lVar6 + 0x28) = *(longlong *)(param_1 + 0x80);
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 2;
      sVar7 = sVar7 + 1;
    } while (iVar4 < *(short *)(param_1 + 0xb8));
  }
  cVar1 = FUN_140114660(param_1);
  if (cVar1 == '\0') {
    bVar8 = *(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30);
  }
  else {
LAB_1401138e4:
    bVar8 = true;
  }
  return bVar8;
}



/* 140113910  FUN_140113910  size=682 */

/* [analysis] engine; 682 bytes, 202 instrs, 18 branches; callers: 2, callees: 3 */

undefined8
FUN_140113910(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  ulonglong uVar13;
  uint uVar14;
  
  *(int **)(param_1 + 0x40) = (int *)(param_1 + 0x10cU);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x1c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x10) = param_2;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x14) = param_3;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 8) = param_4;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0xc) = param_5;
  **(undefined4 **)(param_1 + 0x40) = param_6;
  *(undefined4 *)(*(longlong *)(param_1 + 0x40) + 4) = param_7;
  piVar12 = *(int **)(param_1 + 0x40);
  do {
    uVar14 = piVar12[7];
    uVar1 = piVar12[1];
    iVar7 = piVar12[5];
    iVar10 = piVar12[3];
    uVar11 = uVar14;
    if ((int)uVar1 < (int)uVar14) {
      uVar11 = uVar1;
    }
    iVar2 = *piVar12;
    iVar9 = iVar7;
    if (iVar10 < iVar7) {
      iVar9 = iVar10;
    }
    if (iVar9 < (int)uVar11) {
LAB_140113ae9:
      piVar12[0xc] = piVar12[6];
      iVar7 = piVar12[2] + iVar2;
      piVar12[0xd] = uVar14;
      iVar10 = piVar12[4] + piVar12[2];
      iVar9 = piVar12[4] + piVar12[6];
      iVar8 = iVar9 + iVar10;
      piVar12[10] = iVar9 >> 1;
      piVar12[8] = iVar8 >> 2;
      iVar10 = iVar7 + iVar10;
      piVar12[2] = iVar7 >> 1;
      piVar12[4] = iVar10 >> 2;
      piVar12[6] = iVar8 + iVar10 >> 3;
      iVar8 = piVar12[3] + uVar1;
      iVar9 = piVar12[5] + piVar12[3];
      iVar7 = piVar12[5] + uVar14;
      iVar10 = iVar7 + iVar9;
      piVar12[0xb] = iVar7 >> 1;
      piVar12[9] = iVar10 >> 2;
      iVar9 = iVar8 + iVar9;
      piVar12[3] = iVar8 >> 1;
      piVar12[5] = iVar9 >> 2;
      piVar12[7] = iVar10 + iVar9 >> 3;
      *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x18;
    }
    else {
      uVar11 = uVar1;
      if ((int)uVar1 < (int)uVar14) {
        uVar11 = uVar14;
      }
      if (iVar10 < iVar7) {
        iVar10 = iVar7;
      }
      if ((int)uVar11 < iVar10) goto LAB_140113ae9;
      if (uVar14 == uVar1) {
        *(int **)(param_1 + 0x40) = piVar12 + -6;
      }
      else {
        uVar11 = ((int)uVar1 < (int)uVar14) + 1;
        uVar13 = (ulonglong)uVar11;
        if (*(uint *)(param_1 + 0x88) != uVar11) {
          uVar11 = -*(int *)(param_1 + 4);
          if ((int)uVar1 < (int)uVar14) {
            iVar7 = uVar14 - (uVar11 & uVar14);
          }
          else {
            iVar7 = (*(int *)(param_1 + 4) + -1 + uVar14 & uVar11) - uVar14;
          }
          bVar4 = *(int *)(param_1 + 8) <= iVar7;
          if ((*(uint *)(param_1 + 0x88) != 0) &&
             (cVar5 = FUN_1401145c0(param_1,bVar4), cVar5 != '\0')) {
            return 1;
          }
          cVar5 = FUN_140114e10(param_1,uVar13 & 0xffffffff,bVar4);
          if (cVar5 != '\0') {
            return 1;
          }
        }
        iVar7 = *(int *)(param_1 + 100);
        iVar10 = *(int *)(param_1 + 0x60);
        if ((int)uVar1 < (int)uVar14) {
          lVar3 = *(longlong *)(param_1 + 0x40);
          *(int *)(lVar3 + 4) = -*(int *)(lVar3 + 4);
          *(int *)(lVar3 + 0xc) = -*(int *)(lVar3 + 0xc);
          *(int *)(lVar3 + 0x14) = -*(int *)(lVar3 + 0x14);
          *(int *)(lVar3 + 0x1c) = -*(int *)(lVar3 + 0x1c);
          cVar5 = *(char *)(param_1 + 0x6a);
          cVar6 = FUN_1401133d0(param_1,3,&LAB_140115270,-iVar7,-iVar10);
          if ((cVar5 != '\0') && (*(char *)(param_1 + 0x6a) == '\0')) {
            *(int *)(*(longlong *)(param_1 + 0x70) + 0x20) =
                 -*(int *)(*(longlong *)(param_1 + 0x70) + 0x20);
          }
          *(int *)(lVar3 + 4) = -*(int *)(lVar3 + 4);
        }
        else {
          cVar6 = FUN_1401133d0(param_1,3,&LAB_140115270,iVar10,iVar7);
        }
        if (cVar6 != '\0') {
          return 1;
        }
      }
    }
    piVar12 = *(int **)(param_1 + 0x40);
    if (piVar12 < (int *)(param_1 + 0x10cU)) {
      *(int *)(param_1 + 0x58) = iVar2;
      *(uint *)(param_1 + 0x5c) = uVar1;
      return 0;
    }
  } while( true );
}



/* 140113bc0  FUN_140113bc0  size=829 */

/* [analysis] engine; 829 bytes, 243 instrs, 25 branches; callers: 1, callees: 3 */

undefined1 FUN_140113bc0(longlong param_1,ushort param_2,ushort param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  int local_res10;
  
  iVar12 = *(int *)(param_1 + 8);
  piVar14 = (int *)(*(longlong *)(param_1 + 0xc0) + (ulonglong)param_3 * 8);
  iVar6 = *(int *)(param_1 + 0xc);
  piVar8 = (int *)(*(longlong *)(param_1 + 0xc0) + (ulonglong)param_2 * 8);
  iVar10 = iVar6 * *piVar8 - iVar12;
  pbVar15 = (byte *)(*(longlong *)(param_1 + 200) + (ulonglong)param_2);
  iVar3 = iVar6 * *piVar14 - iVar12;
  iVar13 = piVar8[1] * iVar6 - iVar12;
  iVar12 = piVar14[1] * iVar6 - iVar12;
  iVar6 = iVar12;
  local_res10 = iVar10;
  if (param_4 == 0) {
    iVar6 = iVar3;
    iVar3 = iVar12;
    local_res10 = iVar13;
  }
  bVar1 = *pbVar15;
  if (param_4 == 0) {
    iVar13 = iVar10;
  }
  if ((bVar1 & 4) != 0) {
    *(byte *)(param_1 + 0x108) = bVar1 >> 5;
    bVar1 = *pbVar15;
  }
  if ((bVar1 & 3) == 2) {
LAB_140113ed6:
    *(undefined4 *)(param_1 + 0x38) = 0x14;
  }
  else {
    if ((bVar1 & 3) == 0) {
      if ((*(byte *)(*(longlong *)(param_1 + 200) + (ulonglong)param_3) & 3) == 1) {
        piVar14 = piVar14 + -2;
        iVar13 = iVar6;
      }
      else {
        iVar13 = (iVar6 + iVar13) / 2;
        iVar3 = (iVar3 + local_res10) / 2;
      }
      piVar8 = piVar8 + -2;
      pbVar15 = pbVar15 + -1;
      local_res10 = iVar3;
    }
    *(int *)(param_1 + 0x58) = iVar13;
    *(int *)(param_1 + 0x5c) = local_res10;
    do {
      if (piVar14 <= piVar8) {
        cVar2 = FUN_140114a90(param_1,iVar13,local_res10);
LAB_140113e9a:
        if (cVar2 == '\0') {
          return 0;
        }
        return 1;
      }
      pbVar16 = pbVar15 + 1;
      piVar9 = piVar8 + 2;
      if ((pbVar15[1] & 3) == 0) {
        iVar6 = *(int *)(param_1 + 0xc) * *piVar9 - *(int *)(param_1 + 8);
        iVar3 = piVar8[3] * *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
        piVar8 = piVar9;
        iVar12 = iVar3;
        if (param_4 == 0) {
          iVar12 = iVar6;
          iVar6 = iVar3;
        }
        while( true ) {
          if (piVar14 <= piVar8) {
            cVar2 = FUN_140113560(param_1,iVar12,iVar6,iVar13,local_res10);
            goto LAB_140113e9a;
          }
          piVar9 = piVar8 + 2;
          pbVar15 = pbVar16 + 1;
          pbVar16 = pbVar16 + 1;
          iVar3 = *(int *)(param_1 + 0xc) * *piVar9 - *(int *)(param_1 + 8);
          iVar5 = piVar8[3] * *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
          iVar10 = iVar5;
          if (param_4 == 0) {
            iVar10 = iVar3;
            iVar3 = iVar5;
          }
          if ((*pbVar15 & 3) == 1) break;
          if ((*pbVar15 & 3) != 0) goto LAB_140113ed6;
          cVar2 = FUN_140113560(param_1,iVar12,iVar6,(iVar12 + iVar10) / 2,(iVar6 + iVar3) / 2);
          if (cVar2 != '\0') {
            return 1;
          }
          piVar8 = piVar9;
          iVar12 = iVar10;
          iVar6 = iVar3;
        }
        cVar2 = FUN_140113560(param_1,iVar12,iVar6,iVar10,iVar3);
      }
      else if ((pbVar15[1] & 3) == 1) {
        iVar3 = *(int *)(param_1 + 0xc) * *piVar9 - *(int *)(param_1 + 8);
        iVar6 = piVar8[3] * *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
        iVar12 = iVar3;
        if (param_4 != 0) {
          iVar12 = iVar6;
          iVar6 = iVar3;
        }
        cVar2 = FUN_140114a90(param_1,iVar12,iVar6);
      }
      else {
        if ((piVar14 < piVar8 + 4) || ((pbVar15[2] & 3) != 2)) goto LAB_140113ed6;
        iVar12 = *(int *)(param_1 + 0xc);
        piVar9 = piVar8 + 6;
        iVar6 = *(int *)(param_1 + 8);
        pbVar16 = pbVar15 + 3;
        iVar7 = piVar8[3] * iVar12 - iVar6;
        iVar11 = piVar8[5] * iVar12 - iVar6;
        iVar5 = piVar8[2] * iVar12 - iVar6;
        iVar4 = piVar8[4] * iVar12 - iVar6;
        iVar3 = iVar7;
        iVar10 = iVar11;
        if (param_4 == 0) {
          iVar3 = iVar5;
          iVar10 = iVar4;
          iVar5 = iVar7;
          iVar4 = iVar11;
        }
        if (piVar14 < piVar9) {
          cVar2 = FUN_140113910(param_1,iVar3,iVar5,iVar10,iVar4,iVar13,local_res10);
          goto LAB_140113e9a;
        }
        iVar7 = iVar12 * *piVar9 - iVar6;
        iVar6 = piVar8[7] * iVar12 - iVar6;
        iVar12 = iVar6;
        if (param_4 == 0) {
          iVar12 = iVar7;
          iVar7 = iVar6;
        }
        cVar2 = FUN_140113910(param_1,iVar3,iVar5,iVar10,iVar4,iVar12,iVar7);
      }
      piVar8 = piVar9;
      pbVar15 = pbVar16;
    } while (cVar2 == '\0');
  }
  return 1;
}



/* 140113f00  FUN_140113f00  size=1722 */

/* [analysis] engine; 1722 bytes, 508 instrs, 93 branches; callers: 1, callees: 0 */

undefined8 FUN_140113f00(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  ushort uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint **ppuVar14;
  uint **ppuVar15;
  ushort uVar16;
  short sVar17;
  ushort local_res8 [4];
  ushort local_res10 [4];
  short local_res18;
  short local_res20;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  
  puVar7 = *(uint **)(param_1 + 0x1e);
  local_78 = (uint *)0x0;
  local_58 = (uint *)0x0;
  puVar10 = (uint *)0x0;
  local_68 = (uint *)0x0;
  puVar8 = (uint *)0x0;
  uVar11 = (int)param_1[0x18] >> ((byte)*param_1 & 0x1f);
  uVar13 = (int)param_1[0x19] >> ((byte)*param_1 & 0x1f);
  local_60 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_res10[0] = (ushort)uVar11;
  local_res8[0] = (ushort)uVar13;
  if (puVar7 != (uint *)0x0) {
    while( true ) {
      uVar16 = (ushort)puVar7[8];
      puVar6 = *(uint **)(puVar7 + 2);
      uVar4 = (short)puVar7[7] + -1 + uVar16;
      local_res8[0] = (ushort)uVar13;
      if ((short)uVar16 < (short)(ushort)uVar13) {
        local_res8[0] = uVar16;
      }
      ppuVar14 = &local_68;
      local_res10[0] = (ushort)uVar11;
      if ((short)(ushort)uVar11 < (short)uVar4) {
        local_res10[0] = uVar4;
      }
      *puVar7 = 0;
      for (puVar5 = local_68; (puVar5 != (uint *)0x0 && ((int)*puVar5 < 1));
          puVar5 = *(uint **)(puVar5 + 2)) {
        ppuVar14 = (uint **)(puVar5 + 2);
      }
      *(uint **)(puVar7 + 2) = puVar5;
      *ppuVar14 = puVar7;
      if (puVar6 == (uint *)0x0) break;
      uVar11 = (uint)local_res10[0];
      uVar13 = (uint)local_res8[0];
      puVar7 = puVar6;
    }
    local_58 = local_68;
  }
  puVar7 = local_58;
  if (param_1[0xf] == 0) {
    param_1[0xe] = 0x14;
    return 1;
  }
  local_68 = local_58;
  (**(code **)(param_1 + 0x3a))(param_1,local_res8,local_res10);
  for (puVar6 = puVar7; puVar6 != (uint *)0x0; puVar6 = *(uint **)(puVar6 + 2)) {
    puVar6[9] = puVar6[8] - (int)(short)local_res8[0];
  }
  iVar12 = param_1[0xf];
  sVar17 = 0;
  uVar16 = local_res8[0];
  if ((0 < iVar12) &&
     (*(int *)(*(longlong *)(param_1 + 8) + (longlong)iVar12 * -4) == (int)(short)local_res8[0])) {
    iVar12 = iVar12 + -1;
    param_1[0xf] = iVar12;
  }
  do {
    if (iVar12 < 1) {
      if ((short)uVar16 <= (short)local_res10[0]) {
        do {
          (**(code **)(param_1 + 0x40))(param_1);
          uVar16 = uVar16 + 1;
        } while ((short)uVar16 <= (short)local_res10[0]);
      }
      return 0;
    }
    puVar6 = puVar10;
    if (puVar7 != (uint *)0x0) {
      puVar5 = puVar7;
      do {
        puVar6 = puVar5 + 9;
        *puVar6 = *puVar6 - (int)sVar17;
        puVar2 = *(uint **)(puVar5 + 2);
        if (*puVar6 == 0) {
          ppuVar14 = &local_68;
          for (puVar6 = puVar7; puVar6 != (uint *)0x0; puVar6 = *(uint **)(puVar6 + 2)) {
            if (puVar6 == puVar5) {
              *ppuVar14 = *(uint **)(puVar6 + 2);
              puVar7 = local_68;
              break;
            }
            ppuVar14 = (uint **)(puVar6 + 2);
          }
          if ((puVar5[6] & 8) == 0) {
            ppuVar14 = &local_70;
            for (; (puVar8 != (uint *)0x0 && ((int)*puVar8 <= (int)*puVar5));
                puVar8 = *(uint **)(puVar8 + 2)) {
              ppuVar14 = (uint **)(puVar8 + 2);
            }
            *(uint **)(puVar5 + 2) = puVar8;
            *ppuVar14 = puVar5;
            puVar8 = local_70;
          }
          else {
            ppuVar14 = &local_78;
            for (; (puVar10 != (uint *)0x0 && ((int)*puVar10 <= (int)*puVar5));
                puVar10 = *(uint **)(puVar10 + 2)) {
              ppuVar14 = (uint **)(puVar10 + 2);
            }
            *(uint **)(puVar5 + 2) = puVar10;
            *ppuVar14 = puVar5;
            puVar10 = local_78;
          }
        }
        puVar5 = puVar2;
        local_58 = puVar7;
        local_60 = puVar8;
        puVar6 = puVar10;
      } while (puVar2 != (uint *)0x0);
    }
    for (; puVar10 != (uint *)0x0; puVar10 = *(uint **)(puVar10 + 2)) {
      *puVar10 = **(uint **)(puVar10 + 4);
      lVar3 = -4;
      if ((puVar10[6] & 8) != 0) {
        lVar3 = 4;
      }
      puVar10[7] = puVar10[7] - 1;
      *(longlong *)(puVar10 + 4) = lVar3 + (longlong)*(uint **)(puVar10 + 4);
    }
    puVar10 = puVar8;
    puVar7 = puVar6;
    if (puVar6 != (uint *)0x0) {
      puVar5 = *(uint **)(puVar6 + 2);
      ppuVar14 = &local_78;
      while (puVar5 != (uint *)0x0) {
        ppuVar15 = (uint **)(puVar6 + 2);
        if ((int)*puVar5 < (int)*puVar6) {
          *ppuVar14 = puVar5;
          *ppuVar15 = *(uint **)(puVar5 + 2);
          *(uint **)(puVar5 + 2) = puVar6;
          puVar6 = local_78;
          puVar7 = local_78;
          ppuVar15 = &local_78;
        }
        else {
          puVar6 = *ppuVar15;
          if (puVar6 == (uint *)0x0) break;
        }
        ppuVar14 = ppuVar15;
        puVar5 = *(uint **)(puVar6 + 2);
      }
    }
    for (; puVar10 != (uint *)0x0; puVar10 = *(uint **)(puVar10 + 2)) {
      *puVar10 = **(uint **)(puVar10 + 4);
      lVar3 = -4;
      if ((puVar10[6] & 8) != 0) {
        lVar3 = 4;
      }
      puVar10[7] = puVar10[7] - 1;
      *(longlong *)(puVar10 + 4) = lVar3 + (longlong)*(uint **)(puVar10 + 4);
    }
    puVar6 = puVar8;
    if ((puVar8 != (uint *)0x0) &&
       (puVar10 = *(uint **)(puVar8 + 2), ppuVar14 = &local_70, puVar10 != (uint *)0x0)) {
      do {
        ppuVar15 = (uint **)(puVar8 + 2);
        if ((int)*puVar10 < (int)*puVar8) {
          *ppuVar14 = puVar10;
          *ppuVar15 = *(uint **)(puVar10 + 2);
          *(uint **)(puVar10 + 2) = puVar8;
          puVar8 = local_70;
          ppuVar15 = &local_70;
          puVar6 = local_70;
        }
        else {
          puVar8 = *ppuVar15;
          if (puVar8 == (uint *)0x0) break;
        }
        puVar10 = *(uint **)(puVar8 + 2);
        ppuVar14 = ppuVar15;
      } while (puVar10 != (uint *)0x0);
      local_60 = puVar6;
    }
    local_res18 = *(short *)(*(longlong *)(param_1 + 8) + (longlong)(int)param_1[0xf] * -4);
    local_res20 = local_res18 - uVar16;
    param_1[0xf] = param_1[0xf] + -1;
    puVar10 = puVar7;
    if ((short)uVar16 < local_res18) {
LAB_140114280:
      sVar17 = 0;
      puVar10 = puVar7;
      puVar8 = puVar6;
      if (puVar7 != (uint *)0x0) {
        do {
          if (puVar8 == (uint *)0x0) break;
          uVar11 = *puVar10;
          uVar13 = *puVar8;
          iVar12 = param_1[1];
          uVar1 = uVar13;
          if ((int)uVar11 <= (int)uVar13) {
            uVar1 = uVar11;
            uVar11 = uVar13;
          }
          uVar13 = uVar1 & -iVar12;
          uVar9 = iVar12 + -1 + uVar11 & -iVar12;
          if ((((iVar12 < (int)(uVar11 - uVar1)) || (uVar13 == uVar1)) || (uVar9 == uVar11)) ||
             (((int)uVar13 <= (int)uVar9 && (uVar9 != iVar12 + uVar13)))) {
            (**(code **)(param_1 + 0x3c))(param_1,uVar16,uVar1,uVar11,puVar10,puVar8);
          }
          else if ((puVar10[6] & 7) != 2) {
            *puVar10 = uVar1;
            sVar17 = sVar17 + 1;
            *puVar8 = uVar11;
            puVar10[9] = 1;
          }
          puVar10 = *(uint **)(puVar10 + 2);
          puVar8 = *(uint **)(puVar8 + 2);
        } while (puVar10 != (uint *)0x0);
        if (0 < sVar17) {
          puVar10 = puVar7;
          do {
            if (puVar6 == (uint *)0x0) break;
            if (puVar10[9] != 0) {
              puVar10[9] = 0;
              (**(code **)(param_1 + 0x3e))(param_1,uVar16,*puVar10,*puVar6,puVar10,puVar6);
            }
            puVar10 = *(uint **)(puVar10 + 2);
            puVar6 = *(uint **)(puVar6 + 2);
          } while (puVar10 != (uint *)0x0);
          puVar6 = local_60;
        }
      }
      (**(code **)(param_1 + 0x40))(param_1);
      uVar16 = uVar16 + 1;
      puVar10 = puVar7;
      if ((short)uVar16 < local_res18) {
        for (; puVar10 != (uint *)0x0; puVar10 = *(uint **)(puVar10 + 2)) {
          *puVar10 = **(uint **)(puVar10 + 4);
          lVar3 = -4;
          if ((puVar10[6] & 8) != 0) {
            lVar3 = 4;
          }
          puVar10[7] = puVar10[7] - 1;
          *(longlong *)(puVar10 + 4) = lVar3 + (longlong)*(uint **)(puVar10 + 4);
        }
        puVar8 = puVar6;
        puVar10 = puVar7;
        if (puVar7 != (uint *)0x0) {
          puVar5 = *(uint **)(puVar7 + 2);
          ppuVar14 = &local_78;
          while (puVar5 != (uint *)0x0) {
            ppuVar15 = (uint **)(puVar7 + 2);
            if ((int)*puVar5 < (int)*puVar7) {
              *ppuVar14 = puVar5;
              *ppuVar15 = *(uint **)(puVar5 + 2);
              *(uint **)(puVar5 + 2) = puVar7;
              puVar7 = local_78;
              puVar10 = local_78;
              ppuVar15 = &local_78;
            }
            else {
              puVar7 = *ppuVar15;
              if (puVar7 == (uint *)0x0) break;
            }
            ppuVar14 = ppuVar15;
            puVar5 = *(uint **)(puVar7 + 2);
          }
        }
        for (; puVar7 = puVar10, puVar8 != (uint *)0x0; puVar8 = *(uint **)(puVar8 + 2)) {
          *puVar8 = **(uint **)(puVar8 + 4);
          lVar3 = -4;
          if ((puVar8[6] & 8) != 0) {
            lVar3 = 4;
          }
          puVar8[7] = puVar8[7] - 1;
          *(longlong *)(puVar8 + 4) = lVar3 + (longlong)*(uint **)(puVar8 + 4);
          puVar10 = puVar7;
        }
        if (puVar6 != (uint *)0x0) {
          puVar10 = *(uint **)(puVar6 + 2);
          ppuVar14 = &local_70;
          puVar8 = puVar6;
          while (puVar10 != (uint *)0x0) {
            ppuVar15 = (uint **)(puVar8 + 2);
            if ((int)*puVar10 < (int)*puVar8) {
              *ppuVar14 = puVar10;
              *ppuVar15 = *(uint **)(puVar10 + 2);
              *(uint **)(puVar10 + 2) = puVar8;
              local_60 = local_70;
              puVar8 = local_70;
              ppuVar15 = &local_70;
              puVar6 = local_70;
            }
            else {
              puVar8 = *ppuVar15;
              if (puVar8 == (uint *)0x0) break;
            }
            ppuVar14 = ppuVar15;
            puVar10 = *(uint **)(puVar8 + 2);
          }
        }
        goto LAB_140114280;
      }
    }
joined_r0x0001401144de:
    puVar8 = puVar7;
    if (puVar8 != (uint *)0x0) {
      puVar7 = *(uint **)(puVar8 + 2);
      if (puVar8[7] == 0) {
        ppuVar14 = &local_78;
        for (puVar5 = puVar10; puVar5 != (uint *)0x0; puVar5 = *(uint **)(puVar5 + 2)) {
          if (puVar5 == puVar8) {
            *ppuVar14 = *(uint **)(puVar5 + 2);
            puVar10 = local_78;
            break;
          }
          ppuVar14 = (uint **)(puVar5 + 2);
        }
      }
      goto joined_r0x0001401144de;
    }
    puVar8 = puVar6;
    if (puVar6 != (uint *)0x0) {
      do {
        puVar7 = *(uint **)(puVar6 + 2);
        if (puVar6[7] == 0) {
          ppuVar14 = &local_70;
          for (puVar5 = puVar8; puVar5 != (uint *)0x0; puVar5 = *(uint **)(puVar5 + 2)) {
            if (puVar5 == puVar6) {
              *ppuVar14 = *(uint **)(puVar5 + 2);
              puVar8 = local_70;
              break;
            }
            ppuVar14 = (uint **)(puVar5 + 2);
          }
        }
        puVar6 = puVar7;
      } while (puVar7 != (uint *)0x0);
      local_60 = puVar8;
    }
    iVar12 = param_1[0xf];
    sVar17 = local_res20;
    puVar7 = local_58;
  } while( true );
}



/* 1401145c0  FUN_1401145c0  size=154 */

/* [analysis] engine; 154 bytes, 44 instrs, 6 branches; callers: 5, callees: 0 */

longlong FUN_1401145c0(longlong param_1,char param_2)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint7 uVar5;
  ulonglong uVar6;
  
  uVar6 = *(ulonglong *)(param_1 + 0x30);
  lVar3 = uVar6 - *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x10);
  lVar4 = lVar3 >> 2;
  iVar2 = (int)lVar4;
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x38) = 99;
    return CONCAT71((int7)(lVar3 >> 10),1);
  }
  if (0 < iVar2) {
    *(int *)(*(longlong *)(param_1 + 0x70) + 0x1c) = iVar2;
    if (param_2 != '\0') {
      uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x18);
      if ((uVar1 & 8) == 0) {
        uVar1 = uVar1 | 0x20;
      }
      else {
        uVar1 = uVar1 | 0x10;
      }
      *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x18) = uVar1;
    }
    lVar4 = *(longlong *)(param_1 + 0x30);
    lVar3 = *(longlong *)(param_1 + 0x70);
    *(longlong *)(param_1 + 0x70) = lVar4;
    *(longlong *)(param_1 + 0x30) = lVar4 + 0x34;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x10) = *(undefined8 *)(param_1 + 0x30);
    lVar4 = *(longlong *)(param_1 + 0x70);
    *(longlong *)(lVar3 + 0x28) = lVar4;
    *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + 1;
    uVar6 = *(ulonglong *)(param_1 + 0x30);
  }
  uVar5 = (uint7)((ulonglong)lVar4 >> 8);
  if (uVar6 < *(ulonglong *)(param_1 + 0x28)) {
    *(undefined1 *)(param_1 + 0x6b) = 0;
    return (ulonglong)uVar5 << 8;
  }
  *(undefined4 *)(param_1 + 0x38) = 0x62;
  return CONCAT71(uVar5,1);
}



/* 140114660  FUN_140114660  size=340 */

/* [analysis] engine; 340 bytes, 97 instrs, 17 branches; callers: 1, callees: 1 */

undefined8 FUN_140114660(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  uVar6 = *(ushort *)(param_1 + 0x68);
  lVar4 = *(longlong *)(param_1 + 0x78);
  if ((uVar6 < 2) || (lVar4 == 0)) {
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  else {
    do {
      if (uVar6 < 2) {
        lVar3 = 0;
      }
      else {
        lVar3 = *(longlong *)(lVar4 + 0x10) + (longlong)*(int *)(lVar4 + 0x1c) * 4;
      }
      *(longlong *)(lVar4 + 8) = lVar3;
      iVar2 = *(int *)(lVar4 + 0x20);
      iVar10 = *(int *)(lVar4 + 0x1c);
      if ((*(byte *)(lVar4 + 0x18) & 8) == 0) {
        iVar7 = (iVar2 - iVar10) + 1;
        *(int *)(lVar4 + 0x20) = iVar7;
        *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + (longlong)(iVar10 + -1) * 4;
        iVar10 = iVar2;
      }
      else {
        iVar10 = iVar2 + -1 + iVar10;
        iVar7 = iVar2;
      }
      lVar9 = *(longlong *)(param_1 + 0x20) + (longlong)*(int *)(param_1 + 0x3c) * -4;
      iVar2 = *(int *)(param_1 + 0x3c) + -1;
      lVar3 = (longlong)iVar2;
      if (iVar2 < 0) {
LAB_140114741:
        *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + -4;
        if (*(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x38) = 0x62;
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x3c) = iVar2 + 1;
        *(int *)(*(longlong *)(param_1 + 0x20) - ((longlong)iVar2 * 4 + 4)) = iVar7;
      }
      else {
        do {
          if (*(int *)(lVar9 + lVar3 * 4) <= iVar7) break;
          iVar2 = iVar2 + -1;
          lVar3 = lVar3 + -1;
        } while (-1 < lVar3);
        if (iVar2 < 0) goto LAB_140114741;
        piVar5 = (int *)(lVar9 + (longlong)iVar2 * 4);
        iVar8 = iVar7;
        if (*(int *)(lVar9 + (longlong)iVar2 * 4) < iVar7) {
          do {
            iVar2 = iVar2 + -1;
            iVar7 = *piVar5;
            *piVar5 = iVar8;
            piVar5 = piVar5 + -1;
            iVar8 = iVar7;
          } while (-1 < iVar2);
          goto LAB_140114741;
        }
      }
      cVar1 = FUN_1401149f0(param_1,iVar10 + 1);
      if (cVar1 != '\0') {
        return 1;
      }
      lVar4 = *(longlong *)(lVar4 + 8);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return 0;
}



/* 1401147c0  FUN_1401147c0  size=440 */

/* [analysis] engine; 440 bytes, 128 instrs, 23 branches; callers: 0, callees: 0 */

void FUN_1401147c0(undefined4 *param_1,short param_2,int param_3,uint param_4,longlong param_5,
                  longlong param_6)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = param_1[1];
  uVar4 = param_3 + -1 + iVar2;
  uVar9 = -iVar2;
  uVar5 = uVar9 & uVar4;
  uVar6 = uVar9 & param_4;
  uVar8 = uVar5;
  if ((int)uVar5 <= (int)uVar6) goto LAB_14011491f;
  uVar1 = *(ushort *)(param_5 + 0x18);
  uVar7 = uVar1 & 7;
  if (uVar5 != iVar2 + uVar6) {
    return;
  }
  if ((uVar1 & 7) == 0) {
LAB_1401148b8:
    uVar8 = uVar6;
  }
  else {
    if (uVar7 == 1) {
LAB_140114849:
      if ((*(longlong *)(param_5 + 0x28) == param_6) && (*(int *)(param_5 + 0x1c) < 1)) {
        if ((uVar1 & 0x10) == 0) {
          return;
        }
        if ((int)(param_4 - param_3) < (int)param_1[2]) {
          return;
        }
      }
      if ((*(longlong *)(param_6 + 0x28) == param_5) && (*(int *)(param_5 + 0x20) == (int)param_2))
      {
        if ((uVar1 & 0x20) == 0) {
          return;
        }
        if ((int)(param_4 - param_3) < (int)param_1[2]) {
          return;
        }
      }
      if (uVar7 == 1) goto LAB_1401148b8;
    }
    else if (uVar7 != 4) {
      if (uVar7 != 5) {
        return;
      }
      goto LAB_140114849;
    }
    uVar8 = (int)((param_4 - 1) + param_3) / 2 + param_1[2] & uVar9;
  }
  if ((int)uVar8 < 0) {
    uVar8 = uVar5;
  }
  else if ((uint)param_1[0x24] <= (uint)((int)uVar8 >> ((byte)*param_1 & 0x1f))) {
    uVar8 = uVar6;
  }
  if (uVar8 == uVar5) {
    uVar4 = param_4;
  }
  uVar4 = (int)(uVar4 & uVar9) >> ((byte)*param_1 & 0x1f);
  if (((-1 < (int)uVar4) && (uVar4 < (uint)param_1[0x24])) &&
     ((*(byte *)((((longlong)param_2 >> 3) - (longlong)(int)(param_1[0x26] * uVar4)) +
                *(longlong *)(param_1 + 0x14)) & (byte)(0x80 >> ((byte)param_2 & 7))) != 0)) {
    return;
  }
LAB_14011491f:
  uVar8 = (int)uVar8 >> ((byte)*param_1 & 0x1f);
  if ((-1 < (int)uVar8) && (uVar8 < (uint)param_1[0x24])) {
    pbVar3 = (byte *)((((longlong)param_2 >> 3) - (longlong)(int)(param_1[0x26] * uVar8)) +
                     *(longlong *)(param_1 + 0x14));
    *pbVar3 = *pbVar3 | (byte)(0x80 >> ((byte)param_2 & 7));
  }
  return;
}



/* 1401149f0  FUN_1401149f0  size=155 */

/* [analysis] engine; 155 bytes, 46 instrs, 7 branches; callers: 1, callees: 0 */

ulonglong FUN_1401149f0(longlong param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  
  lVar5 = *(longlong *)(param_1 + 0x20) + (longlong)*(int *)(param_1 + 0x3c) * -4;
  uVar2 = *(int *)(param_1 + 0x3c) - 1;
  uVar4 = (ulonglong)uVar2;
  lVar7 = (longlong)(int)uVar2;
  if (-1 < (int)uVar2) {
    do {
      if (*(int *)(lVar5 + lVar7 * 4) <= param_2) break;
      uVar4 = (ulonglong)((int)uVar4 - 1);
      lVar7 = lVar7 + -1;
    } while (-1 < lVar7);
    iVar3 = (int)uVar4;
    if (-1 < iVar3) {
      piVar6 = (int *)(lVar5 + (longlong)iVar3 * 4);
      iVar1 = param_2;
      if (param_2 <= *(int *)(lVar5 + (longlong)iVar3 * 4)) goto LAB_140114a88;
      do {
        uVar2 = (int)uVar4 - 1;
        uVar4 = (ulonglong)uVar2;
        param_2 = *piVar6;
        *piVar6 = iVar1;
        piVar6 = piVar6 + -1;
        iVar1 = param_2;
      } while (-1 < (int)uVar2);
    }
  }
  *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + -4;
  if (*(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + 0x38) = 0x62;
    return CONCAT71((int7)(*(ulonglong *)(param_1 + 0x28) >> 8),1);
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = iVar3 + 1;
  uVar4 = (longlong)iVar3 * 4 + 4;
  *(int *)(*(longlong *)(param_1 + 0x20) - uVar4) = param_2;
LAB_140114a88:
  return uVar4 & 0xffffffffffffff00;
}



/* 140114a90  FUN_140114a90  size=451 */

/* [analysis] engine; 451 bytes, 142 instrs, 18 branches; callers: 2, callees: 3 */

undefined8 FUN_140114a90(longlong param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x88);
  if (iVar3 == 0) {
    uVar4 = *(uint *)(param_1 + 0x5c);
    if ((int)uVar4 < param_3) {
LAB_140114af6:
      iVar3 = ((uVar4 - 1) + *(int *)(param_1 + 4) & -*(int *)(param_1 + 4)) - uVar4;
      uVar5 = 1;
LAB_140114b09:
      cVar2 = FUN_140114e10(param_1,uVar5,*(int *)(param_1 + 8) <= iVar3);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    else if ((param_3 < (int)uVar4) &&
            (cVar2 = FUN_140114e10(param_1,2,
                                   *(int *)(param_1 + 8) <=
                                   (int)(uVar4 - (-*(int *)(param_1 + 4) & uVar4))), cVar2 != '\0'))
    {
      return 1;
    }
  }
  else if (iVar3 == 1) {
    uVar4 = *(uint *)(param_1 + 0x5c);
    if (param_3 < (int)uVar4) {
      cVar2 = FUN_1401145c0(param_1,*(int *)(param_1 + 8) <=
                                    (int)(uVar4 - (-*(int *)(param_1 + 4) & uVar4)));
      if (cVar2 != '\0') {
        return 1;
      }
      uVar5 = 2;
      iVar3 = *(uint *)(param_1 + 0x5c) - (-*(int *)(param_1 + 4) & *(uint *)(param_1 + 0x5c));
      goto LAB_140114b09;
    }
  }
  else if ((iVar3 == 2) && (iVar3 = *(int *)(param_1 + 0x5c), iVar3 < param_3)) {
    cVar2 = FUN_1401145c0(param_1,CONCAT31((int3)((uint)iVar3 >> 8),
                                           *(int *)(param_1 + 8) <=
                                           (iVar3 + -1 + *(int *)(param_1 + 4) &
                                           -*(int *)(param_1 + 4)) - iVar3));
    if (cVar2 != '\0') {
      return 1;
    }
    uVar4 = *(uint *)(param_1 + 0x5c);
    goto LAB_140114af6;
  }
  if (*(int *)(param_1 + 0x88) == 1) {
    cVar2 = FUN_140114c60(param_1,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
                          param_2,param_3,*(undefined4 *)(param_1 + 0x60),
                          *(undefined4 *)(param_1 + 100));
  }
  else {
    if (*(int *)(param_1 + 0x88) != 2) goto LAB_140114c3b;
    cVar1 = *(char *)(param_1 + 0x6a);
    cVar2 = FUN_140114c60(param_1,*(undefined4 *)(param_1 + 0x58),-*(int *)(param_1 + 0x5c),param_2,
                          -param_3,-*(int *)(param_1 + 100),-*(int *)(param_1 + 0x60));
    if ((cVar1 != '\0') && (*(char *)(param_1 + 0x6a) == '\0')) {
      *(int *)(*(longlong *)(param_1 + 0x70) + 0x20) =
           -*(int *)(*(longlong *)(param_1 + 0x70) + 0x20);
    }
  }
  if (cVar2 != '\0') {
    return 1;
  }
LAB_140114c3b:
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x5c) = param_3;
  return 0;
}



/* 140114c60  FUN_140114c60  size=426 */

/* [analysis] engine; 426 bytes, 137 instrs, 18 branches; callers: 2, callees: 2 */

ulonglong FUN_140114c60(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,
                       int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong in_RAX;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  param_4 = param_4 - param_2;
  iVar8 = param_5 - param_3;
  if (((0 < iVar8) && (param_6 <= (int)param_5)) && ((int)param_3 <= param_7)) {
    uVar9 = 0;
    if ((int)param_3 < param_6) {
      iVar1 = FUN_1400ce830(param_4,param_6 - param_3,iVar8);
      param_2 = param_2 + iVar1;
      bVar4 = (byte)*param_1;
      param_6 = param_6 >> (bVar4 & 0x1f);
      in_RAX = 0;
    }
    else {
      bVar4 = (byte)*param_1;
      param_6 = (int)param_3 >> (bVar4 & 0x1f);
      in_RAX = (ulonglong)(param_1[1] - 1 & param_3);
    }
    if (param_7 < (int)param_5) {
      param_7 = param_7 >> (bVar4 & 0x1f);
    }
    else {
      param_7 = (int)param_5 >> (bVar4 & 0x1f);
      uVar9 = param_1[1] - 1 & param_5;
    }
    if ((int)in_RAX < 1) {
      if (*(char *)((longlong)param_1 + 0x6b) != '\0') {
        *(longlong *)(param_1 + 0xc) = *(longlong *)(param_1 + 0xc) + -4;
      }
    }
    else {
      if (param_6 == param_7) goto LAB_140114deb;
      iVar1 = FUN_1400ce830(param_4,param_1[1] - (int)in_RAX,iVar8);
      param_2 = param_2 + iVar1;
      param_6 = param_6 + 1;
    }
    *(bool *)((longlong)param_1 + 0x6b) = uVar9 == 0;
    if (*(char *)((longlong)param_1 + 0x6a) != '\0') {
      *(int *)(*(longlong *)(param_1 + 0x1c) + 0x20) = param_6;
      *(undefined1 *)((longlong)param_1 + 0x6a) = 0;
    }
    iVar1 = (param_7 - param_6) + 1;
    if (*(ulonglong *)(param_1 + 10) <=
        (ulonglong)(*(longlong *)(param_1 + 0xc) + (longlong)iVar1 * 4)) {
      param_1[0xe] = 0x62;
      return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0xc) >> 8),1);
    }
    if (param_4 < 1) {
      iVar2 = FUN_1400ce940(param_1[1],-param_4,iVar8);
      iVar7 = -1;
      iVar2 = -iVar2;
      param_4 = -(param_1[1] * param_4);
    }
    else {
      iVar2 = FUN_1400ce940(param_1[1],param_4,iVar8);
      iVar7 = 1;
      param_4 = param_1[1] * param_4;
    }
    piVar6 = *(int **)(param_1 + 0xc);
    in_RAX = (longlong)param_4 / (longlong)iVar8 & 0xffffffff;
    uVar9 = -iVar8;
    while (0 < iVar1) {
      uVar3 = uVar9 + param_4 % iVar8;
      in_RAX = (ulonglong)uVar3;
      *piVar6 = param_2;
      piVar6 = piVar6 + 1;
      iVar5 = iVar2 + param_2;
      iVar1 = iVar1 + -1;
      uVar9 = uVar3 - iVar8;
      param_2 = iVar5 + iVar7;
      if ((int)uVar3 < 0) {
        uVar9 = uVar3;
        param_2 = iVar5;
      }
    }
    *(int **)(param_1 + 0xc) = piVar6;
  }
LAB_140114deb:
  return in_RAX & 0xffffffffffffff00;
}



/* 140114e10  FUN_140114e10  size=208 */

/* [analysis] engine; 208 bytes, 55 instrs, 8 branches; callers: 4, callees: 0 */

ulonglong FUN_140114e10(longlong param_1,int param_2,char param_3)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x78) == 0) {
    *(ulonglong *)(param_1 + 0x70) = uVar1;
    *(ulonglong *)(param_1 + 0x78) = uVar1;
    uVar1 = uVar1 + 0x34;
    *(ulonglong *)(param_1 + 0x30) = uVar1;
  }
  if (*(ulonglong *)(param_1 + 0x28) <= uVar1) {
    *(undefined4 *)(param_1 + 0x38) = 0x62;
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x20) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x1c) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x10) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 8) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x28) = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x70);
  *(ushort *)(uVar1 + 0x18) = (ushort)*(byte *)(param_1 + 0x108);
  if (param_2 == 1) {
    uVar1 = *(ulonglong *)(param_1 + 0x70);
    *(ushort *)(uVar1 + 0x18) = *(ushort *)(uVar1 + 0x18) | 8;
    if (param_3 != '\0') {
      uVar1 = *(ulonglong *)(param_1 + 0x70);
      *(ushort *)(uVar1 + 0x18) = *(ushort *)(uVar1 + 0x18) | 0x20;
    }
  }
  else {
    if (param_2 != 2) {
      *(undefined4 *)(param_1 + 0x38) = 0x14;
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
    if (param_3 != '\0') {
      uVar1 = *(ulonglong *)(param_1 + 0x70);
      *(ushort *)(uVar1 + 0x18) = *(ushort *)(uVar1 + 0x18) | 0x10;
    }
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
    uVar1 = *(ulonglong *)(param_1 + 0x70);
    *(ulonglong *)(param_1 + 0x80) = uVar1;
  }
  *(int *)(param_1 + 0x88) = param_2;
  *(undefined2 *)(param_1 + 0x6a) = 1;
  return uVar1 & 0xffffffffffffff00;
}



/* 140114ee0  FUN_140114ee0  size=450 */

/* [analysis] engine; 450 bytes, 105 instrs, 8 branches; callers: 1, callees: 1 */

undefined8 FUN_140114ee0(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar6 = param_1[0x36] & 0x100;
  uVar4 = 0xc;
  if (uVar6 == 0) {
    uVar4 = 6;
  }
  uVar7 = 0x100;
  if (uVar6 == 0) {
    uVar7 = 0x20;
  }
  uVar2 = 0x1e;
  if (uVar6 == 0) {
    uVar2 = 2;
  }
  param_1[5] = uVar2;
  *param_1 = uVar4;
  param_1[4] = uVar7;
  iVar5 = 1 << ((byte)*param_1 & 0x1f);
  param_1[1] = iVar5;
  param_1[2] = iVar5 >> 1;
  uVar6 = param_1[0x36];
  param_1[3] = iVar5 >> 6;
  if ((uVar6 & 8) == 0) {
    bVar1 = (byte)(uVar6 >> 2) & 4;
    *(byte *)(param_1 + 0x42) = bVar1;
    uVar6 = param_1[0x36];
    if ((uVar6 & 0x20) == 0) {
      *(byte *)(param_1 + 0x42) = bVar1 + 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x42) = 2;
  }
  param_1[0x115] = 0;
  *(byte *)((longlong)param_1 + 0x109) = ~(byte)(uVar6 >> 9) & 1;
  *(undefined1 **)(param_1 + 0x3a) = &LAB_1401154d0;
  *(code **)(param_1 + 0x3c) = FUN_140115500;
  *(code **)(param_1 + 0x3e) = FUN_140115310;
  *(undefined1 **)(param_1 + 0x40) = &LAB_140115600;
  *(undefined2 *)(param_1 + 0x105) = 0;
  *(short *)((longlong)param_1 + 0x416) = *(short *)(param_1 + 0x24) + -1;
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_1 + 0x25);
  *(longlong *)(param_1 + 0x14) = *(longlong *)(param_1 + 0x28);
  if (0 < (int)param_1[0x26]) {
    *(longlong *)(param_1 + 0x14) =
         (longlong)((param_1[0x24] + -1) * param_1[0x26]) + *(longlong *)(param_1 + 0x28);
  }
  uVar3 = FUN_1401150b0(param_1,0);
  if ((int)uVar3 == 0) {
    if ((*(char *)((longlong)param_1 + 0x109) != '\0') && (*(char *)(param_1 + 0x42) != '\x02')) {
      param_1[0x115] = 0;
      *(code **)(param_1 + 0x3a) = _guard_check_icall;
      *(undefined1 **)(param_1 + 0x3c) = &LAB_140114980;
      *(code **)(param_1 + 0x3e) = FUN_1401147c0;
      *(code **)(param_1 + 0x40) = _guard_check_icall;
      *(undefined2 *)(param_1 + 0x105) = 0;
      *(short *)((longlong)param_1 + 0x416) = *(short *)(param_1 + 0x25) + -1;
      uVar3 = FUN_1401150b0(param_1,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1401150b0  FUN_1401150b0  size=352 */

/* [analysis] engine; 352 bytes, 85 instrs, 9 branches; callers: 2, callees: 2 */

undefined4 FUN_1401150b0(longlong param_1,char param_2)

{
  short sVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = *(int *)(param_1 + 0x454);
  if (-1 < iVar5) {
    do {
      *(int *)(param_1 + 100) =
           (int)*(short *)(param_1 + 0x416 + (longlong)iVar5 * 4) * *(int *)(param_1 + 4);
      sVar1 = *(short *)(param_1 + 0x414 + (longlong)iVar5 * 4);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(int *)(param_1 + 0x60) = (int)sVar1 * *(int *)(param_1 + 4);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x18);
      cVar3 = FUN_140113790(param_1,(int)param_2);
      if (cVar3 == '\0') {
        if (*(longlong *)(param_1 + 0x78) != 0) {
          cVar3 = FUN_140113f00(param_1);
          if (cVar3 != '\0') {
            return *(undefined4 *)(param_1 + 0x38);
          }
        }
        *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x454) + -1;
      }
      else {
        if (*(int *)(param_1 + 0x38) != 0x62) {
          return 1;
        }
        lVar6 = (longlong)*(int *)(param_1 + 0x454);
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (6 < *(int *)(param_1 + 0x454)) {
LAB_1401151c6:
          *(undefined4 *)(param_1 + 0x454) = 0;
          *(undefined4 *)(param_1 + 0x38) = 0x14;
          return 0x14;
        }
        sVar1 = *(short *)(param_1 + 0x414 + lVar6 * 4);
        sVar2 = *(short *)(param_1 + 0x416 + lVar6 * 4);
        sVar4 = (short)(((int)sVar1 + (int)sVar2) / 2);
        if (sVar4 < sVar1) goto LAB_1401151c6;
        *(short *)(param_1 + 0x418 + lVar6 * 4) = sVar4;
        *(short *)(param_1 + 0x41a + (longlong)*(int *)(param_1 + 0x454) * 4) = sVar2;
        *(short *)(param_1 + 0x416 + (longlong)*(int *)(param_1 + 0x454) * 4) = sVar4 + -1;
        *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x454) + 1;
      }
      iVar5 = *(int *)(param_1 + 0x454);
    } while (-1 < iVar5);
  }
  return 0;
}



/* 140115310  FUN_140115310  size=437 */

/* [analysis] engine; 437 bytes, 131 instrs, 23 branches; callers: 0, callees: 0 */

void FUN_140115310(undefined4 *param_1,short param_2,int param_3,uint param_4,longlong param_5,
                  longlong param_6)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_1[1];
  uVar7 = param_3 + -1 + iVar8;
  uVar9 = -iVar8;
  uVar4 = uVar9 & uVar7;
  uVar3 = uVar9 & param_4;
  uVar6 = uVar4;
  if ((int)uVar4 <= (int)uVar3) goto LAB_14011546f;
  uVar2 = *(ushort *)(param_5 + 0x18);
  uVar5 = uVar2 & 7;
  if (uVar4 != iVar8 + uVar3) {
    return;
  }
  if ((uVar2 & 7) == 0) {
LAB_140115406:
    uVar6 = uVar3;
  }
  else {
    if (uVar5 == 1) {
LAB_14011539a:
      if ((*(longlong *)(param_5 + 0x28) == param_6) && (*(int *)(param_5 + 0x1c) < 1)) {
        if ((uVar2 & 0x10) == 0) {
          return;
        }
        if ((int)(param_4 - param_3) < (int)param_1[2]) {
          return;
        }
      }
      if ((*(longlong *)(param_6 + 0x28) == param_5) && (*(int *)(param_5 + 0x20) == (int)param_2))
      {
        if ((uVar2 & 0x20) == 0) {
          return;
        }
        if ((int)(param_4 - param_3) < (int)param_1[2]) {
          return;
        }
      }
      if (uVar5 == 1) goto LAB_140115406;
    }
    else if (uVar5 != 4) {
      if (uVar5 != 5) {
        return;
      }
      goto LAB_14011539a;
    }
    uVar6 = (int)((param_4 - 1) + param_3) / 2 + param_1[2] & uVar9;
  }
  if ((int)uVar6 < 0) {
    uVar6 = uVar4;
  }
  else if ((int)(uint)*(ushort *)(param_1 + 0x12) <= (int)uVar6 >> ((byte)*param_1 & 0x1f)) {
    uVar6 = uVar3;
  }
  if (uVar6 == uVar4) {
    uVar7 = param_4;
  }
  iVar8 = (int)(uVar7 & uVar9) >> ((byte)*param_1 & 0x1f);
  if (((-1 < iVar8) && (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x12))) &&
     (((byte)(0x80 >> ((byte)iVar8 & 7)) &
      *(byte *)((longlong)((int)(short)(iVar8 >> 3) + param_1[0x38]) + *(longlong *)(param_1 + 0x14)
               )) != 0)) {
    return;
  }
LAB_14011546f:
  iVar8 = (int)uVar6 >> ((byte)*param_1 & 0x1f);
  if ((-1 < iVar8) && (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x12))) {
    pbVar1 = (byte *)((longlong)((int)(short)(iVar8 >> 3) + param_1[0x38]) +
                     *(longlong *)(param_1 + 0x14));
    *pbVar1 = *pbVar1 | (byte)(0x80 >> ((byte)iVar8 & 7));
  }
  return;
}



/* 140115500  FUN_140115500  size=245 */

/* [analysis] engine; 245 bytes, 76 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_140115500(undefined4 *param_1,undefined8 param_2,uint param_3,uint param_4,longlong param_5
                  )

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = param_1[1];
  uVar9 = (param_3 - 1) + iVar8 & -iVar8;
  uVar7 = -iVar8 & param_4;
  if (((((*(byte *)(param_5 + 0x18) & 7) != 2) &&
       ((int)((param_4 - iVar8) - param_3) <= (int)param_1[5])) && (uVar9 != param_3)) &&
     (uVar7 != param_4)) {
    uVar7 = uVar9;
  }
  iVar10 = (int)uVar9 >> ((byte)*param_1 & 0x1f);
  iVar8 = (int)uVar7 >> ((byte)*param_1 & 0x1f);
  if (-1 < iVar8) {
    uVar1 = *(ushort *)(param_1 + 0x12);
    if (iVar10 < (int)(uint)uVar1) {
      iVar4 = 0;
      if (-1 < iVar10) {
        iVar4 = iVar10;
      }
      iVar10 = uVar1 - 1;
      if (iVar8 < (int)(uint)uVar1) {
        iVar10 = iVar8;
      }
      sVar2 = (short)(iVar4 >> 3);
      pbVar3 = (byte *)((longlong)(int)param_1[0x38] + *(longlong *)(param_1 + 0x14) +
                       (longlong)sVar2);
      bVar5 = ~(byte)(0x7f >> ((byte)iVar10 & 7));
      iVar8 = (int)(short)(iVar10 >> 3) - (int)sVar2;
      bVar6 = (byte)(0xff >> ((byte)iVar4 & 7));
      if (0 < iVar8) {
        *pbVar3 = *pbVar3 | bVar6;
        while (iVar8 = iVar8 + -1, 0 < iVar8) {
          pbVar3 = pbVar3 + 1;
          *pbVar3 = 0xff;
        }
        pbVar3[1] = pbVar3[1] | bVar5;
        return;
      }
      *pbVar3 = bVar5 & bVar6 | *pbVar3;
    }
  }
  return;
}



/* 140115660  FUN_140115660  size=551 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 551 bytes, 147 instrs, 17 branches; callers: 0, callees: 10 */

ulonglong FUN_140115660(longlong param_1,longlong param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  uint *local_70;
  uint local_68;
  ushort local_64 [2];
  int local_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int local_50;
  ushort local_4c;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar6 = *(undefined8 *)(param_2 + 0x30);
  local_64[0] = 0;
  local_44 = FUN_1400d1270(param_2);
  local_50 = FUN_1400d16b0(param_2,&local_68);
  uVar5 = (ulonglong)local_68;
  if (local_68 == 0) {
    uVar5 = FUN_1400d1410(param_2,&DAT_140662f98,&local_50);
    local_68 = (uint)uVar5;
    if (local_68 == 0) {
      if (local_50 == 0x4f54544f) {
        uVar7 = local_4c;
      }
      else {
        uVar5 = FUN_14011ca90(&local_50,param_2,local_64);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar7 = local_64[0];
      }
      local_68 = 0;
      *(int *)(param_1 + 0xf0) = local_50;
      local_70 = &local_68;
      *(ushort *)(param_1 + 0xf4) = uVar7;
      local_78 = 0;
      uVar6 = FUN_1400d3cc0(uVar6,0x10,0,uVar7);
      *(undefined8 *)(param_1 + 0xf8) = uVar6;
      uVar5 = (ulonglong)local_68;
      if (local_68 == 0) {
        uVar5 = FUN_1400d19f0(param_2,local_44 + 0xc);
        local_68 = (uint)uVar5;
        if ((local_68 == 0) &&
           (uVar5 = FUN_1400d0de0(param_2,(ulonglong)local_4c << 4), (int)uVar5 == 0)) {
          uVar7 = 0;
          uVar8 = 0;
          local_68 = 0;
          if (local_4c != 0) {
            do {
              iVar3 = FUN_1400d1000(param_2);
              local_60 = iVar3;
              iStack_5c = FUN_1400d1000(param_2);
              uVar4 = FUN_1400d1000(param_2);
              uStack_58 = uVar4;
              uStack_54 = FUN_1400d1000(param_2);
              if (uVar4 <= *(uint *)(param_2 + 8)) {
                uVar4 = *(uint *)(param_2 + 8) - uVar4;
                if (uVar4 < uStack_54) {
                  if ((iVar3 != 0x686d7478) && (iVar3 != 0x766d7478)) goto LAB_14011583b;
                  uStack_54 = uVar4 & 0xfffffffc;
                }
                uVar2 = 0;
                if (uVar7 != 0) {
                  do {
                    if (*(int *)(*(longlong *)(param_1 + 0xf8) + (ulonglong)uVar2 * 0x10) == iVar3)
                    goto LAB_14011583b;
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < uVar7);
                }
                uVar5 = (ulonglong)uVar7;
                uVar7 = uVar7 + 1;
                piVar1 = (int *)(*(longlong *)(param_1 + 0xf8) + uVar5 * 0x10);
                *piVar1 = local_60;
                piVar1[1] = iStack_5c;
                piVar1[2] = uStack_58;
                piVar1[3] = uStack_54;
              }
LAB_14011583b:
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_4c);
          }
          *(ushort *)(param_1 + 0xf4) = uVar7;
          FUN_1400d0f00(param_2);
          uVar5 = (ulonglong)local_68;
        }
      }
    }
  }
  return uVar5;
}



/* 140115890  FUN_140115890  size=167 */

/* [analysis] engine; 167 bytes, 52 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 FUN_140115890(longlong param_1,int param_2,int param_3,undefined8 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xa0) + 8);
  }
  else {
    piVar3 = *(int **)(param_1 + 0xf8);
    piVar5 = piVar3 + (ulonglong)*(ushort *)(param_1 + 0xf4) * 4;
    while( true ) {
      if (piVar5 <= piVar3) {
        return 0x8e;
      }
      if ((*piVar3 == param_2) && (iVar1 = piVar3[3], iVar1 != 0)) break;
      piVar3 = piVar3 + 4;
    }
    param_3 = param_3 + piVar3[2];
  }
  iVar2 = iVar1;
  if ((param_5 == (int *)0x0) || (iVar2 = *param_5, iVar2 != 0)) {
    uVar4 = FUN_1400d1300(*(undefined8 *)(param_1 + 0xa0),param_3,param_4,iVar2);
    return uVar4;
  }
  *param_5 = iVar1;
  return 0;
}



/* 140115940  FUN_140115940  size=70 */

/* [analysis] engine; 70 bytes, 19 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140115940(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x68656164,param_2,0);
  if (iVar1 == 0) {
    FUN_1400d1410(param_2,&DAT_140662fb0,param_1 + 0x100);
  }
  return;
}



/* 140115990  FUN_140115990  size=97 */

/* [analysis] engine; 97 bytes, 24 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140115990(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x636d6170,param_2,param_1 + 0x298);
  if (iVar1 == 0) {
    iVar1 = FUN_1400d0f50(param_2,*(undefined4 *)(param_1 + 0x298),param_1 + 0x290);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x298) = 0;
    }
  }
  return;
}



/* 140115a00  FUN_140115a00  size=153 */

/* [analysis] engine; 153 bytes, 42 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_140115a00(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x170);
  iVar2 = (**(code **)(param_1 + 0x2a0))(param_1,0x6d617870,param_2,0);
  if (iVar2 == 0) {
    iVar2 = FUN_1400d1410(param_2,&DAT_140663008,piVar1);
    if (iVar2 == 0) {
      *(undefined8 *)(param_1 + 0x176) = 0;
      *(undefined8 *)(param_1 + 0x17e) = 0;
      *(undefined8 *)(param_1 + 0x186) = 0;
      *(undefined2 *)(param_1 + 0x18e) = 0;
      if (0xffff < *piVar1) {
        iVar2 = FUN_1400d1410(param_2,&DAT_140663018,piVar1);
        if (iVar2 == 0) {
          if (*(ushort *)(param_1 + 0x184) < 0x40) {
            *(undefined2 *)(param_1 + 0x184) = 0x40;
          }
          if (0xfffb < *(ushort *)(param_1 + 0x180)) {
            *(undefined2 *)(param_1 + 0x180) = 0xfffb;
          }
        }
      }
    }
  }
  return;
}



/* 140115aa0  FUN_140115aa0  size=888 */

/* [analysis] engine; 888 bytes, 216 instrs, 25 branches; callers: 0, callees: 7 */

ulonglong FUN_140115aa0(longlong param_1,longlong param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  ushort *puVar8;
  longlong lVar9;
  int iVar10;
  undefined4 uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  psVar1 = (short *)(param_1 + 0x1d8);
  *(longlong *)(param_1 + 0x200) = param_2;
  local_res20 = uVar5;
  uVar4 = (**(code **)(param_1 + 0x2a0))(param_1,0x6e616d65,param_2,local_res18);
  local_res10[0] = (uint)uVar4;
  if (local_res10[0] == 0) {
    iVar3 = FUN_1400d1270(param_2);
    uVar4 = FUN_1400d1410(param_2,&DAT_140663058,psVar1);
    local_res10[0] = (uint)uVar4;
    if (local_res10[0] == 0) {
      iVar10 = *(int *)(param_1 + 0x1dc);
      uVar13 = local_res18[0] + iVar3;
      uVar14 = iVar10 * 0xc + 6 + iVar3;
      if (uVar13 < uVar14) {
        uVar4 = 0x91;
      }
      else {
        uVar6 = 0;
        if (*psVar1 == 1) {
          uVar4 = FUN_1400d19f0(param_2,uVar14);
          local_res10[0] = (uint)uVar4;
          if (local_res10[0] != 0) {
            return uVar4;
          }
          uVar2 = FUN_1400d1880(param_2,local_res10);
          *(uint *)(param_1 + 0x1f0) = (uint)uVar2;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          uVar14 = uVar14 + (uint)uVar2 * 4 + 2;
          uVar5 = FUN_1400d3cc0(uVar5,0x10,0,uVar2,0,local_res10);
          *(undefined8 *)(param_1 + 0x1f8) = uVar5;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          uVar4 = FUN_1400d0de0(param_2,*(int *)(param_1 + 0x1f0) << 2);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          puVar8 = *(ushort **)(param_1 + 0x1f8);
          puVar12 = puVar8 + (ulonglong)*(uint *)(param_1 + 0x1f0) * 8;
          local_res10[0] = 0;
          if (puVar8 < puVar12) {
            local_res10[0] = 0;
            do {
              local_res10[0] = FUN_1400d1410(param_2,&DAT_140663090,puVar8);
              uVar6 = *(int *)(param_1 + 0x1e0) + *(int *)(puVar8 + 2) + iVar3;
              *(uint *)(puVar8 + 2) = uVar6;
              if ((uVar6 < uVar14) || (uVar13 < *puVar8 + uVar6)) {
                *puVar8 = 0;
              }
              puVar8 = puVar8 + 8;
            } while (puVar8 < puVar12);
          }
          FUN_1400d0f00(param_2);
          uVar6 = FUN_1400d19f0(param_2,iVar3 + 6);
          iVar10 = *(int *)(param_1 + 0x1dc);
          uVar5 = local_res20;
        }
        local_res10[0] = uVar6;
        uVar5 = FUN_1400d3cc0(uVar5,0x18,0,iVar10,0,local_res10);
        *(undefined8 *)(param_1 + 0x1e8) = uVar5;
        uVar4 = (ulonglong)local_res10[0];
        if ((local_res10[0] == 0) &&
           (uVar4 = FUN_1400d0de0(param_2,*(int *)(param_1 + 0x1dc) * 0xc), (int)uVar4 == 0)) {
          lVar7 = *(longlong *)(param_1 + 0x1e8);
          iVar10 = *(int *)(param_1 + 0x1dc);
          local_res10[0] = 0;
          uVar11 = 0;
          lVar9 = lVar7;
          if (iVar10 != 0) {
            local_res10[0] = 0;
            do {
              local_res10[0] = FUN_1400d1410(param_2,&DAT_140663070,lVar9);
              if ((local_res10[0] == 0) && (*(ushort *)(lVar9 + 8) != 0)) {
                uVar6 = *(int *)(param_1 + 0x1e0) + *(int *)(lVar9 + 0xc) + iVar3;
                *(uint *)(lVar9 + 0xc) = uVar6;
                if (((uVar14 <= uVar6) && (*(ushort *)(lVar9 + 8) + uVar6 <= uVar13)) &&
                   (((*psVar1 != 1 || (*(ushort *)(lVar9 + 4) < 0x8000)) ||
                    ((uVar6 = *(ushort *)(lVar9 + 4) - 0x8000, uVar6 < *(uint *)(param_1 + 0x1f0) &&
                     (*(short *)(*(longlong *)(param_1 + 0x1f8) + (ulonglong)uVar6 * 0x10) != 0)))))
                   ) {
                  lVar9 = lVar9 + 0x18;
                }
              }
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            lVar7 = *(longlong *)(param_1 + 0x1e8);
            uVar11 = *(undefined4 *)(param_1 + 0x1dc);
          }
          lVar9 = (lVar9 - lVar7) / 6 + (lVar9 - lVar7 >> 0x3f);
          iVar3 = (int)(lVar9 >> 2) - (int)(lVar9 >> 0x3f);
          uVar5 = FUN_1400d3cc0(local_res20,0x18,uVar11,iVar3,lVar7,local_res10);
          *(undefined8 *)(param_1 + 0x1e8) = uVar5;
          *(int *)(param_1 + 0x1dc) = iVar3;
          FUN_1400d0f00(param_2);
          *(undefined2 *)(param_1 + 0x1d0) = *(undefined2 *)(param_1 + 0x1dc);
          uVar4 = (ulonglong)local_res10[0];
        }
      }
    }
  }
  return uVar4;
}



/* 140115e20  FUN_140115e20  size=183 */

/* [analysis] engine; 183 bytes, 50 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_140115e20(longlong param_1,undefined8 param_2)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    puVar2 = (ushort *)(param_1 + 0x208);
    iVar1 = FUN_1400d1410(param_2,&DAT_1406630a0,puVar2);
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined8 *)(param_1 + 0x260) = 0;
      *(undefined4 *)(param_1 + 0x268) = 0;
      *(undefined2 *)(param_1 + 0x26c) = 0xffff;
      if (*puVar2 != 0) {
        iVar1 = FUN_1400d1410(param_2,&DAT_140663150,puVar2);
        if ((iVar1 == 0) && (1 < *puVar2)) {
          iVar1 = FUN_1400d1410(param_2,&DAT_140663160,puVar2);
          if ((iVar1 == 0) && (4 < *puVar2)) {
            FUN_1400d1410(param_2,&DAT_140663180,puVar2);
          }
        }
      }
    }
  }
  return;
}



/* 140115ee0  FUN_140115ee0  size=70 */

/* [analysis] engine; 70 bytes, 19 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140115ee0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x706f7374,param_2,0);
  if (iVar1 == 0) {
    FUN_1400d1410(param_2,&DAT_140663190,param_1 + 0x270);
  }
  return;
}



/* 140115f30  FUN_140115f30  size=70 */

/* [analysis] engine; 70 bytes, 19 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140115f30(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x50434c54,param_2,0);
  if (iVar1 == 0) {
    FUN_1400d1410(param_2,&DAT_1406631c0,param_1 + 0x308);
  }
  return;
}



/* 140115f80  FUN_140115f80  size=259 */

/* [analysis] engine; 259 bytes, 61 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_140115f80(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = *(ulonglong *)(param_1 + 0x1e8);
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x10);
  if (uVar2 != 0) {
    uVar3 = uVar2 + (ulonglong)*(uint *)(param_1 + 0x1dc) * 0x18;
    if (uVar2 < uVar3) {
      do {
        FUN_1400d3bb0(uVar1,*(undefined8 *)(uVar2 + 0x10));
        *(undefined8 *)(uVar2 + 0x10) = 0;
        uVar2 = uVar2 + 0x18;
      } while (uVar2 < uVar3);
      uVar2 = *(ulonglong *)(param_1 + 0x1e8);
    }
    FUN_1400d3bb0(uVar1,uVar2);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  uVar2 = *(ulonglong *)(param_1 + 0x1f8);
  if (uVar2 != 0) {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x1f0) * 0x10 + uVar2;
    if (uVar2 < uVar3) {
      do {
        FUN_1400d3bb0(uVar1,*(undefined8 *)(uVar2 + 8));
        *(undefined8 *)(uVar2 + 8) = 0;
        uVar2 = uVar2 + 0x10;
      } while (uVar2 < uVar3);
      uVar2 = *(ulonglong *)(param_1 + 0x1f8);
    }
    FUN_1400d3bb0(uVar1,uVar2);
    *(undefined8 *)(param_1 + 0x1f8) = 0;
  }
  *(undefined8 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 0x1d8) = 0;
  return;
}



/* 140116090  FUN_140116090  size=322 */

/* [analysis] engine; 322 bytes, 81 instrs, 7 branches; callers: 0, callees: 4 */

ulonglong FUN_140116090(longlong param_1,longlong param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  ulonglong uVar6;
  uint local_res8 [2];
  
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  uVar3 = (**(code **)(param_1 + 0x2a0))(param_1,0x67617370,param_2,0);
  local_res8[0] = (uint)uVar3;
  if (local_res8[0] == 0) {
    uVar3 = FUN_1400d0de0(param_2,4);
    local_res8[0] = (uint)uVar3;
    if (local_res8[0] == 0) {
      uVar2 = FUN_1400d10a0(param_2);
      *(undefined2 *)(param_1 + 0x2f8) = uVar2;
      uVar2 = FUN_1400d10a0(param_2);
      *(undefined2 *)(param_1 + 0x2fa) = uVar2;
      FUN_1400d0f00(param_2);
      if (1 < *(ushort *)(param_1 + 0x2f8)) {
        *(undefined2 *)(param_1 + 0x2fa) = 0;
        return 8;
      }
      uVar1 = *(ushort *)(param_1 + 0x2fa);
      uVar6 = (ulonglong)uVar1;
      uVar4 = FUN_1400d3cc0(uVar4,4,0,uVar1,0,local_res8);
      *(undefined8 *)(param_1 + 0x300) = uVar4;
      uVar3 = (ulonglong)local_res8[0];
      if ((local_res8[0] == 0) && (uVar3 = FUN_1400d0de0(param_2,(uint)uVar1 * 4), (int)uVar3 == 0))
      {
        puVar5 = *(undefined2 **)(param_1 + 0x300);
        local_res8[0] = 0;
        if (uVar1 != 0) {
          do {
            uVar2 = FUN_1400d10a0(param_2);
            *puVar5 = uVar2;
            uVar2 = FUN_1400d10a0(param_2);
            puVar5[1] = uVar2;
            puVar5 = puVar5 + 2;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        FUN_1400d0f00(param_2);
        uVar3 = (ulonglong)local_res8[0];
      }
    }
  }
  return uVar3;
}



/* 1401161e0  FUN_1401161e0  size=70 */

/* [analysis] engine; 70 bytes, 19 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1401161e0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x62686564,param_2,0);
  if (iVar1 == 0) {
    FUN_1400d1410(param_2,&DAT_140662fb0,param_1 + 0x100);
  }
  return;
}



/* 140116230  FUN_140116230  size=1277 */

/* [analysis] scripting; 1277 bytes, 338 instrs, 44 branches; text: "postscript-cmaps" "truetype"
   "multi-masters" "metrics-variations"; callers: 0, callees: 13 */

ulonglong FUN_140116230(undefined8 param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  void *pvVar17;
  uint local_res20 [2];
  uint local_78;
  uint local_74;
  uint local_70;
  void *local_68;
  void *local_60;
  int local_58;
  uint local_54;
  int local_50;
  undefined8 local_48;
  
  puVar8 = *(undefined8 **)(param_2 + 0xb4);
  lVar13 = *(longlong *)(param_2 + 0x24);
  uVar10 = *(undefined8 *)(lVar13 + 8);
  local_res20[0] = param_4;
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_1400cd250(uVar10,&DAT_14064f330);
    if (puVar8 == (undefined8 *)0x0) {
      return 0xb;
    }
    lVar13 = *(longlong *)(param_2 + 0x24);
    *(undefined8 **)(param_2 + 0xb4) = puVar8;
    *(undefined8 *)(param_2 + 0xa8) = *puVar8;
  }
  uVar9 = FUN_1400d3e90(lVar13,"postscript-cmaps",1);
  *(undefined8 *)(param_2 + 0xb6) = uVar9;
  if (*(longlong *)(param_2 + 0xb8) == 0) {
    uVar9 = FUN_1400cd1c0(uVar10,"truetype");
    uVar9 = FUN_1400d3e90(uVar9,"multi-masters",0);
    *(undefined8 *)(param_2 + 0xb8) = uVar9;
  }
  if (*(longlong *)(param_2 + 0xba) == 0) {
    uVar10 = FUN_1400cd1c0(uVar10,"truetype");
    uVar10 = FUN_1400d3e90(uVar10,"metrics-variations",0);
    *(undefined8 *)(param_2 + 0xba) = uVar10;
  }
  uVar11 = FUN_14011ded0(param_1,param_2);
  local_res20[0] = (uint)uVar11;
  if (local_res20[0] != 0) {
    return uVar11;
  }
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  uVar16 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  uVar12 = uVar16 & 0xffff;
  uVar6 = uVar12 - 1;
  if (-1 < (int)param_3) {
    uVar6 = uVar12;
  }
  if ((int)uVar6 < (int)param_2[0x38]) {
LAB_14011637d:
    uVar11 = FUN_1400d19f0(uVar10,*(undefined4 *)
                                   (*(longlong *)(param_2 + 0x3a) + (longlong)(int)uVar6 * 4));
    local_res20[0] = (uint)uVar11;
    if (local_res20[0] != 0) {
      return uVar11;
    }
    uVar11 = (*(code *)puVar8[0x16])(param_2,uVar10);
    local_res20[0] = (uint)uVar11;
    if (local_res20[0] != 0) {
      return uVar11;
    }
    local_48 = *(undefined8 *)(param_2 + 0x26);
    local_50 = (int)uVar16 >> 0x10;
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
    iVar5 = (**(code **)(param_2 + 0xa8))(param_2,0x66766172,uVar10,&local_78);
    if (((iVar5 == 0) && (0x13 < local_78)) &&
       (iVar5 = FUN_1400d16b0(uVar10,local_res20), local_res20[0] == 0)) {
      uVar1 = FUN_1400d1880(uVar10,local_res20);
      uVar6 = (uint)uVar1;
      if (((local_res20[0] != 0) || (local_res20[0] = FUN_1400d1a40(uVar10,2), local_res20[0] != 0))
         || ((uVar1 = FUN_1400d1880(uVar10,local_res20), local_res20[0] != 0 ||
             (uVar2 = FUN_1400d1880(uVar10,local_res20), local_res20[0] != 0)))) goto LAB_140116528;
      uVar3 = FUN_1400d1880(uVar10,local_res20);
      uVar12 = (uint)uVar3;
      local_70 = (uint)uVar3;
      if (local_res20[0] != 0) goto LAB_140116528;
      uVar4 = FUN_1400d1880(uVar10,local_res20);
      local_74 = (uint)uVar4;
      if (local_res20[0] != 0) goto LAB_140116528;
      if (((iVar5 != 0x10000) || (uVar2 != 0x14)) || (0x3ffd < (ushort)(uVar1 - 1)))
      goto LAB_14011653e;
      uVar16 = (uint)uVar4;
      if ((((uVar16 != (uint)uVar1 * 4 + 4) && (uVar16 != (uint)uVar1 * 4 + 6)) || (0x7eff < uVar3))
         || (local_78 < uVar3 * uVar16 + uVar6 + (uint)uVar1 * 0x14)) goto LAB_14011653e;
      param_2[0x106] = param_2[0x106] | 1;
    }
    else {
LAB_140116528:
      uVar6 = 0;
      local_74 = 0;
      uVar1 = 0;
      uVar2 = 0;
LAB_14011653e:
      uVar12 = 0;
      local_70 = 0;
    }
    uVar15 = (uint)uVar1;
    uVar16 = uVar12;
    if ((param_2[0x106] & 1) != 0) {
      uVar14 = uVar15 * 4;
      local_54 = uVar14;
      local_68 = (void *)FUN_1400d3b20(local_48,uVar14,local_res20);
      if ((local_res20[0] == 0) &&
         (local_60 = (void *)FUN_1400d3b20(local_48,uVar14,local_res20), local_res20[0] == 0)) {
        iVar5 = FUN_1400d1270(uVar10);
        local_58 = iVar5 + -0x10 + uVar6;
        iVar5 = local_58 + 8;
        if (uVar15 != 0) {
          uVar11 = (ulonglong)uVar15;
          pvVar17 = local_68;
          do {
            local_res20[0] = FUN_1400d1300(uVar10,iVar5,pvVar17,4);
            iVar5 = iVar5 + (uint)uVar2;
            pvVar17 = (void *)((longlong)pvVar17 + 4);
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        uVar6 = local_74;
        uVar14 = 0;
        iVar5 = local_58 + 4 + uVar15 * uVar2;
        if (uVar12 != 0) {
          uVar11 = (ulonglong)local_54;
          do {
            local_res20[0] = FUN_1400d1300(uVar10,iVar5,local_60,uVar15 * 4);
            iVar7 = memcmp(local_68,local_60,uVar11);
            if (iVar7 == 0) break;
            uVar14 = uVar14 + 1;
            iVar5 = iVar5 + (uVar6 & 0xffff);
          } while (uVar14 < uVar12);
          uVar16 = local_70;
        }
        if (uVar14 == uVar12) {
          uVar16 = (uint)(ushort)((short)uVar16 + 1);
        }
      }
    }
    FUN_1400d3bb0(local_48,local_68);
    FUN_1400d3bb0(local_48,local_60);
    iVar5 = (**(code **)(param_2 + 0xa8))(param_2,0x676c7966,uVar10,0);
    if (((iVar5 != 0) &&
        (iVar5 = (**(code **)(param_2 + 0xa8))(param_2,0x43464632,uVar10,0), iVar5 != 0)) &&
       (iVar5 = (**(code **)(param_2 + 0xa8))(param_2,0x43464620,uVar10,0), iVar5 == 0)) {
      uVar16 = 0;
    }
    if ((int)(uVar16 & 0xffff) < local_50) {
      if (-1 < (int)param_3) goto LAB_1401166f5;
      uVar16 = 0;
    }
    param_2[3] = uVar16 << 0x10;
    *param_2 = param_2[0x38];
    uVar11 = (ulonglong)local_res20[0];
    param_2[1] = param_3;
  }
  else {
    if ((int)param_3 < 0) {
      uVar6 = 0;
      goto LAB_14011637d;
    }
LAB_1401166f5:
    uVar11 = 6;
  }
  return uVar11;
}



/* 140116730  FUN_140116730  size=2595 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2595 bytes, 706 instrs, 131 branches; callers: 0, callees: 5 */

ulonglong FUN_140116730(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,
                       int *param_5)

{
  short sVar1;
  short sVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  short sVar16;
  ulonglong uVar17;
  undefined2 *puVar18;
  uint uVar19;
  longlong lVar20;
  char cVar21;
  ushort uVar22;
  bool bVar23;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  uint *local_a0;
  uint local_98;
  char local_94;
  uint local_90;
  ulonglong local_88;
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  undefined4 local_6c;
  ushort local_68;
  ushort local_66;
  int local_54;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_c8;
  local_80 = *(longlong *)(param_2 + 0x2d0);
  bVar5 = false;
  bVar6 = false;
  if (0 < (int)param_4) {
    uVar17 = (ulonglong)param_4;
    bVar6 = false;
    do {
      if (*param_5 == 0x69677066) {
        bVar5 = true;
      }
      else if (*param_5 == 0x69677073) {
        bVar6 = true;
      }
      param_5 = param_5 + 4;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if (*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) {
    piVar13 = *(int **)(param_2 + 0xf8);
    piVar14 = piVar13 + (ulonglong)*(ushort *)(param_2 + 0xf4) * 4;
    for (piVar10 = piVar13; piVar10 < piVar14; piVar10 = piVar10 + 4) {
      if ((*piVar10 == 0x676c7966) && (piVar10[3] != 0)) goto LAB_14011683c;
    }
    piVar10 = piVar13;
    if (piVar13 < piVar14) {
      do {
        if ((*piVar10 == 0x43464620) && (piVar10[3] != 0)) goto LAB_14011683c;
        piVar10 = piVar10 + 4;
      } while (piVar10 < piVar14);
      for (; piVar13 < piVar14; piVar13 = piVar13 + 4) {
        if ((*piVar13 == 0x43464632) && (piVar13[3] != 0)) goto LAB_14011683c;
      }
    }
    cVar21 = '\0';
  }
  else {
LAB_14011683c:
    cVar21 = '\x01';
  }
  bVar23 = false;
  local_94 = cVar21;
  iVar7 = (**(code **)(param_2 + 0x2a0))(param_2,0x73626978,param_1,0);
  lVar20 = local_80;
  if (iVar7 == 0) {
    local_94 = '\0';
LAB_14011686e:
    if (*(code **)(local_80 + 0x88) == (code *)0x0) goto LAB_14011689f;
    local_98 = (**(code **)(local_80 + 0x88))(param_2,param_1);
    bVar23 = local_98 == 0;
    if ((local_98 != 0) || (uVar8 = 0, iVar7 == 0)) goto LAB_14011689f;
  }
  else {
    if (cVar21 == '\0') goto LAB_14011686e;
LAB_14011689f:
    uVar8 = (**(code **)(lVar20 + 0x30))(param_2,param_1);
    if (uVar8 != 0) {
      return (ulonglong)uVar8;
    }
  }
  local_98 = uVar8;
  iVar7 = (**(code **)(param_2 + 0x2a0))(param_2,0x43424c43,param_1,0);
  iVar9 = (**(code **)(param_2 + 0x2a0))(param_2,0x43424454,param_1,0);
  lVar20 = local_80;
  if ((iVar7 == 0) || (iVar9 == 0)) {
    local_94 = '\0';
  }
  if (0x3ff0 < (ushort)(*(short *)(param_2 + 0x112) - 0x10U)) {
    return 8;
  }
  (**(code **)(local_80 + 0x48))(param_2,param_1);
  (**(code **)(lVar20 + 0x40))(param_2,param_1);
  (**(code **)(lVar20 + 0x60))(param_2,param_1);
  local_98 = (**(code **)(lVar20 + 0x58))(param_2,param_1);
  local_88 = 0;
  local_90 = local_98;
  if (!bVar23) {
    local_98 = (**(code **)(lVar20 + 0x38))(param_2,param_1,0);
    uVar17 = (ulonglong)local_98;
    if (local_98 == 0) {
      local_98 = (**(code **)(lVar20 + 0xb8))(param_2,param_1);
      uVar17 = (ulonglong)local_98;
      if ((char)local_98 != -0x72) goto LAB_1401169c9;
      uVar17 = 0x93;
LAB_14011697c:
      local_98 = (uint)uVar17;
      plVar3 = *(longlong **)(*(longlong *)(param_2 + 0xd0) + 0x50);
      if (plVar3 == (longlong *)0x0) {
        return uVar17;
      }
      if (*(longlong *)(*plVar3 + 0x10) == 0) {
        return uVar17;
      }
      *(undefined2 *)(param_2 + 0x15a) = 0;
    }
    else if ((char)local_98 == -0x72) {
      if (*(int *)(param_2 + 0xf0) != 0x74727565) {
        uVar17 = 0x8f;
        goto LAB_14011697c;
      }
      local_94 = '\0';
    }
    else {
LAB_1401169c9:
      if ((int)uVar17 != 0) {
        return uVar17;
      }
    }
    local_98 = (**(code **)(lVar20 + 0x38))(param_2,param_1,CONCAT71((int7)(uVar17 >> 8),1));
    if ((local_98 == 0) &&
       (local_98 = (**(code **)(lVar20 + 0xb8))(param_2,param_1,1), local_98 == 0)) {
      *(undefined1 *)(param_2 + 400) = 1;
    }
    else if ((char)local_98 != -0x72) {
      return (ulonglong)local_98;
    }
    local_98 = (**(code **)(lVar20 + 0x50))(param_2,param_1);
    if (local_98 != 0) {
      *(undefined2 *)(param_2 + 0x208) = 0xffff;
    }
  }
  if (*(code **)(lVar20 + 0xc0) != (code *)0x0) {
    (**(code **)(lVar20 + 0xc0))(param_2,param_1);
  }
  if (*(code **)(lVar20 + 0xe0) != (code *)0x0) {
    (**(code **)(lVar20 + 0xe0))(param_2,param_1);
    (**(code **)(lVar20 + 0xe8))(param_2,param_1);
  }
  (**(code **)(lVar20 + 0x80))(param_2,param_1);
  (**(code **)(lVar20 + 0x78))(param_2,param_1);
  local_98 = (**(code **)(lVar20 + 0x70))(param_2,param_1);
  plVar3 = (longlong *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x174);
  *plVar3 = 0;
  if ((*(short *)(param_2 + 0x208) == -1) || ((*(ushort *)(param_2 + 0x248) & 0x100) == 0)) {
    local_98 = FUN_1401173e0(param_2,0x15,param_2 + 0x18);
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    uVar8 = 0;
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (!bVar5) {
        uVar8 = FUN_1401173e0(param_2,0x10,param_2 + 0x18);
        if (uVar8 != 0) {
          return (ulonglong)uVar8;
        }
      }
      local_98 = uVar8;
      uVar8 = local_98;
      if (*(longlong *)(param_2 + 0x18) == 0) {
        uVar8 = FUN_1401173e0(param_2,1,param_2 + 0x18);
        if (uVar8 != 0) {
          return (ulonglong)uVar8;
        }
        uVar8 = 0;
      }
    }
    local_98 = uVar8;
    uVar8 = FUN_1401173e0(param_2,0x16,plVar3);
    if (uVar8 != 0) {
      return (ulonglong)uVar8;
    }
    local_98 = 0;
    if (*plVar3 == 0) goto LAB_140116ba9;
  }
  else {
    if (!bVar5) {
      local_98 = FUN_1401173e0(param_2,0x10,param_2 + 0x18);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      uVar8 = FUN_1401173e0(param_2,1,param_2 + 0x18);
      if (uVar8 != 0) {
        return (ulonglong)uVar8;
      }
      local_98 = 0;
    }
LAB_140116ba9:
    if (!bVar6) {
      local_98 = FUN_1401173e0(param_2,0x11,plVar3);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
    if (*plVar3 == 0) {
      local_98 = FUN_1401173e0(param_2,2,plVar3);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
  }
  uVar8 = *(uint *)(param_2 + 8);
  if ((*(int *)(param_2 + 0x46c) - 2U < 2) || (*(longlong *)(param_2 + 0x4d8) != 0)) {
    uVar8 = uVar8 | 0x4000;
  }
  uVar19 = uVar8 | 1;
  if (local_94 != '\x01') {
    uVar19 = uVar8;
  }
  uVar8 = uVar19 | 0x18;
  if ((local_90 == 0) && (*(int *)(param_2 + 0x270) != 0x30000)) {
    uVar8 = uVar19 | 0x218;
  }
  uVar19 = uVar8 | 4;
  if (*(int *)(param_2 + 0x27c) == 0) {
    uVar19 = uVar8;
  }
  uVar8 = uVar19 | 0x20;
  if (*(char *)(param_2 + 400) == '\0') {
    uVar8 = uVar19;
  }
  uVar19 = uVar8 | 0x40;
  if (*(int *)(param_2 + 0x490) == 0) {
    uVar19 = uVar8;
  }
  if ((*(byte *)(param_2 + 0x418) & 1) != 0) {
    piVar10 = *(int **)(param_2 + 0xf8);
    piVar13 = piVar10 + (ulonglong)*(ushort *)(param_2 + 0xf4) * 4;
    for (piVar14 = piVar10; piVar14 < piVar13; piVar14 = piVar14 + 4) {
      if ((*piVar14 == 0x676c7966) && (piVar14[3] != 0)) goto LAB_140116cb2;
    }
    piVar14 = (int *)0x0;
LAB_140116cb2:
    piVar11 = piVar10;
    if (piVar14 != (int *)0x0) {
      for (; piVar11 < piVar13; piVar11 = piVar11 + 4) {
        if ((*piVar11 == 0x67766172) && (piVar11[3] != 0)) goto LAB_140116cda;
      }
      piVar11 = (int *)0x0;
LAB_140116cda:
      if (piVar11 != (int *)0x0) {
        uVar19 = uVar19 | 0x100;
      }
    }
    for (; piVar10 < piVar13; piVar10 = piVar10 + 4) {
      if ((*piVar10 == 0x43464632) && (piVar10[3] != 0)) {
        uVar19 = uVar19 | 0x100;
        break;
      }
    }
  }
  *(uint *)(param_2 + 8) = uVar19;
  if ((local_94 == '\x01') && (*(short *)(param_2 + 0x208) != -1)) {
    uVar22 = *(ushort *)(param_2 + 0x248);
    if ((uVar22 & 0x200) == 0) {
      uVar19 = (uint)((uVar22 & 1) != 0);
      uVar8 = uVar19 | 2;
      if ((uVar22 & 0x20) == 0) {
        uVar8 = uVar19;
      }
    }
    else {
      uVar8 = 3;
      if ((uVar22 & 0x20) == 0) {
        uVar8 = 1;
      }
    }
  }
  else {
    uVar8 = (*(ushort *)(param_2 + 300) & 1) * 2;
    if ((*(ushort *)(param_2 + 300) & 2) != 0) {
      uVar8 = uVar8 | 1;
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar8;
  FUN_14011f2e0(param_2);
  iVar7 = 0;
  bVar5 = false;
  iVar9 = 0;
  if (*(int *)(param_2 + 0x38) < 1) {
LAB_140116df9:
    local_6c = 0x10003;
    local_70 = 0x756e6963;
    local_78 = param_2;
    uVar8 = FUN_1400cc340(&DAT_140663290,0,&local_78,0);
    if (((uVar8 != 0) && ((uVar8 & 0xff) != 0xa3)) && ((uVar8 & 0xff) != 7)) {
      return (ulonglong)uVar8;
    }
    uVar17 = 0;
    local_98 = 0;
  }
  else {
    lVar20 = 0;
    do {
      puVar15 = &DAT_1406634f0;
      lVar4 = *(longlong *)(lVar20 + *(longlong *)(param_2 + 0x40));
      do {
        if ((*puVar15 == (uint)*(ushort *)(lVar4 + 0xc)) &&
           ((puVar15[1] == (uint)*(ushort *)(lVar4 + 0xe) || (puVar15[1] == 0xffffffff)))) {
          uVar8 = puVar15[2];
          goto LAB_140116dc1;
        }
        puVar15 = puVar15 + 3;
      } while (puVar15 < &DAT_140663574);
      uVar8 = 0;
LAB_140116dc1:
      *(uint *)(lVar4 + 8) = uVar8;
      if ((uVar8 == 0x756e6963) || (uVar8 == 0x73796d62)) {
        bVar5 = true;
      }
      iVar9 = iVar9 + 1;
      lVar20 = lVar20 + 8;
    } while (iVar9 < *(int *)(param_2 + 0x38));
    if (!bVar5) goto LAB_140116df9;
    uVar17 = (ulonglong)local_98;
  }
  uVar8 = *(uint *)(param_2 + 0x470);
  if (uVar8 != 0) {
    uVar22 = *(ushort *)(param_2 + 0x112);
    local_90 = (uint)*(ushort *)(param_2 + 0x20a);
    lVar20 = *(longlong *)(*(longlong *)(param_2 + 0xa0) + 0x30);
    if ((uVar22 == 0) || (*(short *)(param_2 + 0x208) == -1)) {
      local_90 = 1;
      uVar22 = 1;
    }
    local_a0 = &local_98;
    local_a8 = 0;
    local_78 = lVar20;
    uVar12 = FUN_1400d3cc0(lVar20,0x10,0,uVar8);
    *(undefined8 *)(param_2 + 0x30) = uVar12;
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    local_a0 = &local_98;
    local_a8 = 0;
    lVar20 = FUN_1400d3cc0(lVar20,4,0,uVar8);
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    uVar19 = 0;
    uVar17 = 0;
    if (uVar8 != 0) {
      do {
        puVar18 = (undefined2 *)((uVar17 & 0xffffffff) * 0x10 + *(longlong *)(param_2 + 0x30));
        local_98 = (**(code **)(local_80 + 0xd8))(param_2,uVar19,&local_68);
        if (local_98 == 0) {
          *puVar18 = (short)(local_54 >> 6);
          puVar18[1] = (short)((int)((uint)local_68 * (int)(short)local_90 + (uint)(uVar22 >> 1)) /
                              (int)(uint)uVar22);
          *(uint *)(puVar18 + 4) = (uint)local_68 << 6;
          *(uint *)(puVar18 + 6) = (uint)local_66 << 6;
          *(uint *)(puVar18 + 2) = (uint)local_66 << 6;
          if ((local_68 != 0) && (local_66 != 0)) {
            local_88 = (ulonglong)((int)local_88 + 1);
            *(uint *)(lVar20 + (uVar17 & 0xffffffff) * 4) = uVar19;
          }
        }
        iVar7 = (int)local_88;
        uVar19 = uVar19 + 1;
        uVar17 = local_88;
      } while (uVar19 < uVar8);
    }
    local_a0 = &local_98;
    local_a8 = lVar20;
    uVar12 = FUN_1400d3cc0(local_78,4,uVar8,iVar7);
    uVar17 = (ulonglong)local_98;
    if (iVar7 != 0) {
      *(undefined8 *)(param_2 + 0x478) = uVar12;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
      *(int *)(param_2 + 0x28) = iVar7;
    }
  }
  uVar8 = *(uint *)(param_2 + 8);
  if ((uVar8 & 3) == 0) {
    uVar8 = uVar8 | 1;
    *(uint *)(param_2 + 8) = uVar8;
  }
  if ((uVar8 & 1) == 0) {
    return uVar17;
  }
  *(int *)(param_2 + 0x58) = (int)*(short *)(param_2 + 0x124);
  *(int *)(param_2 + 0x5c) = (int)*(short *)(param_2 + 0x126);
  *(int *)(param_2 + 0x60) = (int)*(short *)(param_2 + 0x128);
  *(int *)(param_2 + 100) = (int)*(short *)(param_2 + 0x12a);
  *(undefined2 *)(param_2 + 0x68) = *(undefined2 *)(param_2 + 0x112);
  if ((*(short *)(param_2 + 0x208) == -1) || ((*(byte *)(param_2 + 0x248) & 0x80) == 0)) {
    sVar1 = *(short *)(param_2 + 0x13c);
    *(short *)(param_2 + 0x6a) = sVar1;
    sVar2 = *(short *)(param_2 + 0x13e);
    *(short *)(param_2 + 0x6c) = sVar2;
    sVar16 = (*(short *)(param_2 + 0x140) - sVar2) + sVar1;
    *(short *)(param_2 + 0x6e) = sVar16;
    if ((sVar1 != 0) || ((sVar2 != 0 || (*(short *)(param_2 + 0x208) == -1)))) goto LAB_140117053;
    sVar16 = *(short *)(param_2 + 0x24e);
    if ((sVar16 != 0) || (*(short *)(param_2 + 0x250) != 0)) goto LAB_140117033;
    *(short *)(param_2 + 0x6a) = *(short *)(param_2 + 0x254);
    *(short *)(param_2 + 0x6c) = -*(short *)(param_2 + 0x256);
    sVar16 = *(short *)(param_2 + 0x254) + *(short *)(param_2 + 0x256);
  }
  else {
    sVar16 = *(short *)(param_2 + 0x24e);
LAB_140117033:
    *(short *)(param_2 + 0x6a) = sVar16;
    *(short *)(param_2 + 0x6c) = *(short *)(param_2 + 0x250);
    sVar16 = (*(short *)(param_2 + 0x252) - *(short *)(param_2 + 0x250)) + sVar16;
  }
  *(short *)(param_2 + 0x6e) = sVar16;
LAB_140117053:
  *(undefined2 *)(param_2 + 0x70) = *(undefined2 *)(param_2 + 0x142);
  if (*(char *)(param_2 + 400) != '\0') {
    sVar16 = *(short *)(param_2 + 0x1a2);
  }
  *(short *)(param_2 + 0x72) = sVar16;
  *(short *)(param_2 + 0x74) = *(short *)(param_2 + 0x278) - *(short *)(param_2 + 0x27a) / 2;
  *(undefined2 *)(param_2 + 0x76) = *(undefined2 *)(param_2 + 0x27a);
  return uVar17;
}



/* 140117160  FUN_140117160  size=626 */

/* [analysis] engine; 626 bytes, 130 instrs, 9 branches; callers: 0, callees: 2 */

void FUN_140117160(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    lVar2 = *(longlong *)(param_1 + 0x2d0);
    if (lVar2 != 0) {
      if (*(code **)(lVar2 + 0xa0) != (code *)0x0) {
        (**(code **)(lVar2 + 0xa0))();
      }
      if (*(code **)(lVar2 + 200) != (code *)0x0) {
        (**(code **)(lVar2 + 200))(param_1);
      }
      if (*(code **)(lVar2 + 0xf0) != (code *)0x0) {
        (**(code **)(lVar2 + 0xf0))(param_1);
        (**(code **)(lVar2 + 0xf8))(param_1);
      }
    }
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      if (*(longlong *)(param_1 + 0x498) != 0) {
        FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),(longlong *)(param_1 + 0x498));
      }
      *(undefined8 *)(param_1 + 0x4a0) = 0;
      *(undefined8 *)(param_1 + 0x4a8) = 0;
      *(undefined4 *)(param_1 + 0x4b0) = 0;
    }
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x480);
    *(undefined8 *)(param_1 + 0x488) = 0;
    *(undefined8 *)(param_1 + 0x490) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined2 *)(param_1 + 0xf4) = 0;
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x290);
    *(undefined4 *)(param_1 + 0x298) = 0;
    *(undefined8 *)(param_1 + 0x42c) = 0;
    if (*(char *)(param_1 + 400) != '\0') {
      FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1c0));
      *(undefined8 *)(param_1 + 0x1c0) = 0;
      FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1c8));
      *(undefined8 *)(param_1 + 0x1c8) = 0;
      *(undefined1 *)(param_1 + 400) = 0;
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x300));
    *(undefined8 *)(param_1 + 0x300) = 0;
    *(undefined2 *)(param_1 + 0x2fa) = 0;
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x68))(param_1);
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x478));
    *(undefined8 *)(param_1 + 0x478) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x3f8));
    *(undefined8 *)(param_1 + 0x3f8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x420));
    *(undefined8 *)(param_1 + 0x420) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x378));
    *(undefined8 *)(param_1 + 0x378) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x380));
    *(undefined8 *)(param_1 + 0x380) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x390));
    *(undefined8 *)(param_1 + 0x390) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x3a0));
    *(undefined8 *)(param_1 + 0x3a0) = 0;
    *(undefined8 *)(param_1 + 0x2d0) = 0;
  }
  return;
}



/* 1401173e0  FUN_1401173e0  size=560 */

/* [analysis] engine; 560 bytes, 163 instrs, 34 branches; callers: 8, callees: 5 */

int FUN_1401173e0(longlong param_1,short param_2,undefined8 *param_3)

{
  short sVar1;
  short *psVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  short *psVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  int local_res8 [2];
  
  uVar8 = *(undefined8 *)(param_1 + 0x98);
  uVar11 = 0xffffffff;
  local_res8[0] = 0;
  bVar16 = false;
  uVar13 = 0xffffffff;
  psVar2 = *(short **)(param_1 + 0x1e8);
  uVar14 = 0xffffffff;
  uVar15 = 0xffffffff;
  uVar9 = 0;
  psVar10 = psVar2;
  uVar4 = 0xffffffff;
  uVar5 = 0xffffffff;
  uVar6 = 0xffffffff;
  if (*(ushort *)(param_1 + 0x1d0) != 0) {
    do {
      uVar15 = uVar6;
      uVar11 = uVar5;
      uVar13 = uVar4;
      if ((psVar10[3] == param_2) && (psVar10[4] != 0)) {
        sVar1 = *psVar10;
        if (sVar1 == 0) {
LAB_1401174bb:
          uVar15 = (uint)uVar9;
        }
        else if (sVar1 == 1) {
          if (psVar10[2] == 0) {
            uVar13 = (uint)uVar9;
          }
          else if (psVar10[1] == 0) {
            uVar11 = (uint)uVar9;
          }
        }
        else {
          if (sVar1 == 2) goto LAB_1401174bb;
          if (((sVar1 == 3) && ((uVar14 == 0xffffffff || ((psVar10[2] & 0x3ffU) == 9)))) &&
             (((ushort)psVar10[1] < 2 || (psVar10[1] == 10)))) {
            uVar14 = (uint)uVar9;
            bVar16 = (psVar10[2] & 0x3ffU) == 9;
          }
        }
      }
      uVar9 = uVar9 + 1;
      psVar10 = psVar10 + 0xc;
      uVar4 = uVar13;
      uVar5 = uVar11;
      uVar6 = uVar15;
    } while (uVar9 < *(ushort *)(param_1 + 0x1d0));
  }
  if ((int)uVar13 < 0) {
    uVar13 = uVar11;
  }
  pcVar12 = (code *)0x0;
  if (((int)uVar14 < 0) || ((-1 < (int)uVar13 && (!bVar16)))) {
    if (-1 < (int)uVar13) {
      pcVar12 = FUN_14011fa40;
      psVar10 = psVar2 + (longlong)(int)uVar13 * 0xc;
      goto LAB_140117540;
    }
    if ((int)uVar15 < 0) goto LAB_140117540;
    psVar10 = psVar2 + (longlong)(int)uVar15 * 0xc;
  }
  else {
    psVar10 = psVar2 + (longlong)(int)uVar14 * 0xc;
    if ((1 < (ushort)psVar2[(longlong)(int)uVar14 * 0xc + 1]) &&
       (psVar2[(longlong)(int)uVar14 * 0xc + 1] != 10)) goto LAB_140117540;
  }
  pcVar12 = FUN_14011fae0;
LAB_140117540:
  if ((psVar10 == (short *)0x0) || (pcVar12 == (code *)0x0)) {
    local_res8[0] = 0;
    *param_3 = 0;
  }
  else {
    if (*(longlong *)(psVar10 + 8) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x200);
      uVar7 = FUN_1400d3cc0(uVar8,1,0,psVar10[4],0,local_res8);
      *(undefined8 *)(psVar10 + 8) = uVar7;
      if (((local_res8[0] != 0) ||
          (local_res8[0] = FUN_1400d19f0(uVar3,*(undefined4 *)(psVar10 + 6)), local_res8[0] != 0))
         || (local_res8[0] = FUN_1400d1280(uVar3,*(undefined8 *)(psVar10 + 8),psVar10[4]),
            local_res8[0] != 0)) {
        FUN_1400d3bb0(uVar8,*(undefined8 *)(psVar10 + 8));
        psVar10[8] = 0;
        psVar10[9] = 0;
        psVar10[10] = 0;
        psVar10[0xb] = 0;
        psVar10[4] = 0;
        *param_3 = 0;
        return local_res8[0];
      }
    }
    uVar8 = (*pcVar12)(psVar10,uVar8);
    *param_3 = uVar8;
  }
  return local_res8[0];
}



/* 140117610  FUN_140117610  size=877 */

/* [analysis] engine; 877 bytes, 227 instrs, 36 branches; callers: 0, callees: 8 */

int FUN_140117610(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_res8 [2];
  undefined4 local_res18 [4];
  
  plVar1 = (longlong *)(param_1 + 0x460);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x43424c43,param_2,local_res8);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x46c) = 2;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x45424c43,param_2,local_res8);
    if ((iVar5 == 0) ||
       (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x626c6f63,param_2,local_res8), iVar5 == 0))
    {
      *(undefined4 *)(param_1 + 0x46c) = 1;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x73626978,param_2,local_res8);
      if (iVar5 != 0) goto LAB_1401178d1;
      *(undefined4 *)(param_1 + 0x46c) = 3;
    }
  }
  if (7 < local_res8[0]) {
    uVar6 = FUN_1400d1270(param_2);
    uVar7 = *(uint *)(param_1 + 0x46c);
    if (uVar7 == 0) {
LAB_1401177d6:
      *(undefined8 *)(param_1 + 0x4c8) = 0;
      if (*(int *)(param_1 + 0x46c) == 3) {
        *(undefined4 *)(param_1 + 0x4c8) = uVar6;
        *(uint *)(param_1 + 0x4cc) = local_res8[0];
      }
      else if ((*(int *)(param_1 + 0x46c) != 0) &&
              (((iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x43424454,param_2,local_res18),
                iVar5 == 0 ||
                (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x45424454,param_2,local_res18),
                iVar5 == 0)) ||
               (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x62646174,param_2,local_res18),
               iVar5 == 0)))) {
        uVar6 = FUN_1400d1270(param_2);
        *(undefined4 *)(param_1 + 0x4c8) = uVar6;
        *(undefined4 *)(param_1 + 0x4cc) = local_res18[0];
      }
      if (*(int *)(param_1 + 0x4cc) == 0) {
        *(undefined4 *)(param_1 + 0x470) = 0;
      }
      return 0;
    }
    if (uVar7 < 3) {
      iVar5 = FUN_1400d0f50(param_2,local_res8[0],plVar1);
      if (iVar5 != 0) goto LAB_1401178d1;
      puVar2 = (undefined1 *)*plVar1;
      *(uint *)(param_1 + 0x468) = local_res8[0];
      uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar2[4],puVar2[5]),puVar2[6]),puVar2[7]);
      if ((((CONCAT11(*puVar2,puVar2[1]) != 2) && (CONCAT11(puVar2[2],puVar2[3]) != 0x200)) &&
          (CONCAT11(*puVar2,puVar2[1]) != 3)) && (CONCAT11(puVar2[2],puVar2[3]) != 0x300)) {
        iVar5 = 2;
        goto LAB_1401178d1;
      }
      if (uVar7 < 0x10000) {
        if (local_res8[0] < uVar7 * 0x30 + 8) {
          uVar7 = (local_res8[0] - 8) / 0x30;
        }
        *(uint *)(param_1 + 0x470) = uVar7;
        goto LAB_1401177d6;
      }
    }
    else {
      if (uVar7 != 3) goto LAB_1401177d6;
      iVar5 = FUN_1400d0de0(param_2,8);
      if (iVar5 != 0) goto LAB_1401178d1;
      sVar3 = FUN_1400d10a0(param_2);
      sVar4 = FUN_1400d10a0(param_2);
      uVar7 = FUN_1400d1000(param_2);
      FUN_1400d0f00(param_2);
      if (sVar3 == 0) {
        iVar5 = 2;
        goto LAB_1401178d1;
      }
      if (((sVar4 - 1U & 0xfffd) == 0) && (uVar7 < 0x10000)) {
        if (local_res8[0] < uVar7 * 4 + 8) {
          uVar7 = local_res8[0] - 8 >> 2;
        }
        iVar5 = FUN_1400d1270(param_2);
        iVar5 = FUN_1400d19f0(param_2,iVar5 + -8);
        if (iVar5 == 0) {
          iVar5 = uVar7 * 4 + 8;
          *(int *)(param_1 + 0x468) = iVar5;
          iVar5 = FUN_1400d0f50(param_2,iVar5,plVar1);
          if (iVar5 == 0) {
            *(uint *)(param_1 + 0x470) = uVar7;
            goto LAB_1401177d6;
          }
        }
        goto LAB_1401178d1;
      }
    }
  }
  iVar5 = 3;
LAB_1401178d1:
  if (*plVar1 != 0) {
    FUN_1400d19a0(param_2,plVar1);
  }
  *(undefined8 *)(param_1 + 0x468) = 0;
  return iVar5;
}



/* 140117980  FUN_140117980  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140117980(longlong param_1)

{
  FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x460);
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  return;
}



/* 1401179d0  FUN_1401179d0  size=704 */

/* [analysis] engine; 704 bytes, 188 instrs, 19 branches; callers: 0, callees: 5 */

undefined8 FUN_1401179d0(longlong param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  
  if (*(longlong *)(param_1 + 0x478) == 0) {
    if (*(uint *)(param_1 + 0x470) <= param_2) {
      return 6;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x28) <= param_2) {
      return 6;
    }
    param_2 = *(uint *)(*(longlong *)(param_1 + 0x478) + (ulonglong)param_2 * 4);
  }
  uVar12 = *(uint *)(param_1 + 0x46c);
  if (uVar12 != 0) {
    if (uVar12 < 3) {
      lVar13 = (ulonglong)(param_2 * 0x30) + *(longlong *)(param_1 + 0x460);
      bVar1 = *(byte *)(lVar13 + 0x34);
      *param_3 = (ushort)bVar1;
      bVar2 = *(byte *)(lVar13 + 0x35);
      param_3[1] = (ushort)bVar2;
      iVar10 = (int)*(char *)(lVar13 + 0x18) << 6;
      *(int *)(param_3 + 6) = iVar10;
      cVar3 = *(char *)(lVar13 + 0x19);
      iVar11 = cVar3 * 0x40;
      *(int *)(param_3 + 8) = iVar11;
      cVar4 = *(char *)(lVar13 + 0x21);
      uVar12 = (uint)bVar2;
      if (iVar11 < 1) {
        if ((iVar11 == 0) && (iVar10 == 0)) {
          if ((*(char *)(lVar13 + 0x20) != '\0') || (cVar4 != '\0')) {
            uVar12 = (uint)*(char *)(lVar13 + 0x20);
            iVar11 = (int)cVar4 << 6;
          }
          iVar10 = uVar12 << 6;
          *(int *)(param_3 + 8) = iVar11;
          *(int *)(param_3 + 6) = iVar10;
        }
      }
      else if (cVar4 < '\0') {
        iVar11 = cVar3 * -0x40;
        *(int *)(param_3 + 8) = iVar11;
      }
      *(int *)(param_3 + 10) = iVar10 - iVar11;
      if (iVar10 - iVar11 == 0) {
        *(uint *)(param_3 + 10) = (uint)bVar2 * 0x40;
        *(uint *)(param_3 + 8) = iVar10 + (uint)bVar2 * -0x40;
      }
      *(uint *)(param_3 + 0xc) =
           ((int)*(char *)(lVar13 + 0x1e) + (uint)*(byte *)(lVar13 + 0x1a) +
           (int)*(char *)(lVar13 + 0x1f)) * 0x40;
      uVar8 = FUN_1400ce830(bVar1,0x400000,*(undefined2 *)(param_1 + 0x112));
      *(undefined4 *)(param_3 + 2) = uVar8;
      uVar8 = FUN_1400ce830(param_3[1],0x400000,*(undefined2 *)(param_1 + 0x112));
      *(undefined4 *)(param_3 + 4) = uVar8;
      return 0;
    }
    if (uVar12 == 3) {
      lVar13 = (ulonglong)(param_2 * 4) + *(longlong *)(param_1 + 0x460);
      uVar6 = *(undefined8 *)(param_1 + 0xa0);
      iVar10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar13 + 8),*(undefined1 *)(lVar13 + 9)),
                                 *(undefined1 *)(lVar13 + 10)),*(undefined1 *)(lVar13 + 0xb));
      if (*(uint *)(param_1 + 0x4cc) < iVar10 + 4U) {
        uVar9 = 3;
      }
      else {
        uVar9 = FUN_1400d19f0(uVar6,*(int *)(param_1 + 0x4c8) + iVar10);
        if (((int)uVar9 == 0) && (uVar9 = FUN_1400d0de0(uVar6,4), (int)uVar9 == 0)) {
          uVar7 = FUN_1400d10a0(uVar6);
          FUN_1400d10a0(uVar6);
          FUN_1400d0f00(uVar6);
          uVar5 = *(undefined2 *)(param_1 + 0x112);
          *param_3 = uVar7;
          param_3[1] = uVar7;
          lVar13 = (ulonglong)uVar7 << 6;
          uVar8 = FUN_1400ce830((int)*(short *)(param_1 + 0x13c),lVar13,uVar5);
          *(undefined4 *)(param_3 + 6) = uVar8;
          uVar8 = FUN_1400ce830((int)*(short *)(param_1 + 0x13e),lVar13,uVar5);
          *(undefined4 *)(param_3 + 8) = uVar8;
          uVar8 = FUN_1400ce830(((int)*(short *)(param_1 + 0x140) - (int)*(short *)(param_1 + 0x13e)
                                ) + (int)*(short *)(param_1 + 0x13c),lVar13,uVar5);
          *(undefined4 *)(param_3 + 10) = uVar8;
          uVar8 = FUN_1400ce830(*(undefined2 *)(param_1 + 0x142),lVar13,uVar5);
          *(undefined4 *)(param_3 + 0xc) = uVar8;
          uVar8 = FUN_1400ce830(*param_3,0x400000,*(undefined2 *)(param_1 + 0x112));
          *(undefined4 *)(param_3 + 2) = uVar8;
          uVar8 = FUN_1400ce830(param_3[1],0x400000,*(undefined2 *)(param_1 + 0x112));
          *(undefined4 *)(param_3 + 4) = uVar8;
          uVar9 = 0;
        }
      }
      return uVar9;
    }
  }
  return 2;
}



/* 140117c90  FUN_140117c90  size=649 */

/* [analysis] engine; 649 bytes, 160 instrs, 18 branches; callers: 0, callees: 7 */

int FUN_140117c90(longlong param_1,ulonglong param_2,undefined4 param_3,uint param_4,
                 undefined8 param_5,longlong param_6,ulonglong param_7)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffff78;
  uint uVar8;
  undefined8 in_stack_ffffffffffffff80;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  longlong local_30;
  longlong local_28;
  
  uVar8 = (uint)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar2 = *(uint *)(param_1 + 0x46c);
  if (uVar2 == 0) {
LAB_140117ef0:
    iVar4 = 2;
  }
  else {
    if (uVar2 < 3) {
      iVar5 = 0x8e;
      iVar4 = *(int *)(*(longlong *)(param_1 + 0x478) + (param_2 & 0xffffffff) * 4);
      if (*(int *)(param_1 + 0x4cc) != 0) {
        uVar3 = *(undefined8 *)(param_1 + 0xa0);
        iVar5 = FUN_1400d19f0(uVar3,*(undefined4 *)(param_1 + 0x4c8));
        if (iVar5 == 0) {
          local_30 = *(longlong *)(param_1 + 0x460);
          uVar2 = *(uint *)(param_1 + 0x468);
          local_58 = *(longlong *)(param_1 + 0x78) + 0x68;
          uVar6 = iVar4 * 0x30;
          local_50 = param_7;
          local_44 = *(undefined4 *)(param_1 + 0x4c8);
          local_40 = *(undefined4 *)(param_1 + 0x4cc);
          local_28 = local_30 + (ulonglong)uVar2;
          local_48 = 0;
          if (uVar2 < uVar6 + 0x37) {
            return 3;
          }
          lVar7 = (ulonglong)uVar6 + local_30;
          local_3c = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 8),
                                                *(undefined1 *)(lVar7 + 9)),
                                       *(undefined1 *)(lVar7 + 10)),*(undefined1 *)(lVar7 + 0xb));
          local_38 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar7 + 0x10),
                                                *(undefined1 *)(lVar7 + 0x11)),
                                       *(undefined1 *)(lVar7 + 0x12)),*(undefined1 *)(lVar7 + 0x13))
          ;
          local_46 = *(undefined1 *)(lVar7 + 0x36);
          local_68 = param_1;
          local_60 = uVar3;
          if ((uVar2 < local_3c) || (uVar2 - local_3c >> 3 < local_38)) {
            iVar5 = 3;
          }
        }
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      param_7 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff80 >> 8),(char)(param_4 >> 0x16))
                & 0xffffffffffffff01;
      lVar7 = (ulonglong)uVar8 << 0x20;
      iVar4 = FUN_1401204e0(&local_68,param_3,0,0,lVar7,param_7);
    }
    else {
      if (uVar2 != 3) goto LAB_140117ef0;
      lVar7 = param_6;
      iVar4 = FUN_14011f800();
    }
    if ((((iVar4 == 0) && ((param_4 >> 0x14 & 1) == 0)) && ((param_4 >> 0x16 & 1) == 0)) &&
       (*(char *)(param_6 + 0x1a) == '\a')) {
      uVar3 = **(undefined8 **)(param_1 + 0x78);
      FUN_14012a540(&local_68);
      iVar4 = FUN_140129ff0(uVar3,param_6,&local_68,1,lVar7,param_7);
      if (iVar4 == 0) {
        *(undefined1 *)(param_6 + 0x1a) = local_50._2_1_;
        *(undefined4 *)(param_6 + 8) = (undefined4)local_60;
        *(undefined2 *)(param_6 + 0x18) = (undefined2)local_50;
        FUN_1400d34e0(*(undefined8 *)(param_1 + 0x78),local_58);
        puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0x78) + 0xf0) + 8);
        *puVar1 = *puVar1 | 1;
      }
      else {
        FUN_14012a4e0(uVar3,&local_68);
      }
    }
  }
  return iVar4;
}



/* 140117f20  FUN_140117f20  size=459 */

/* [analysis] engine; 459 bytes, 131 instrs, 10 branches; callers: 0, callees: 4 */

int FUN_140117f20(longlong param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int local_res8 [4];
  uint local_res18 [2];
  undefined1 *local_res20;
  
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  psVar5 = (short *)0x0;
  local_res20 = (undefined1 *)0x0;
  if (*(longlong *)(param_1 + 0x4d0) == 0) {
    return 3;
  }
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x434f4c52,param_2,local_res18);
  if (local_res8[0] != 0) goto LAB_1401180c0;
  if (0xd < local_res18[0]) {
    local_res8[0] = FUN_1400d0f50(param_2,local_res18[0],&local_res20);
    puVar4 = local_res20;
    if (local_res8[0] != 0) goto LAB_1401180c0;
    psVar5 = (short *)FUN_1400d3b20(uVar3,0x28,local_res8);
    if (local_res8[0] != 0) goto LAB_1401180c0;
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    *psVar5 = CONCAT11(uVar1,uVar2);
    if (CONCAT11(uVar1,uVar2) == 0) {
      uVar1 = puVar4[3];
      uVar2 = puVar4[2];
      psVar5[1] = CONCAT11(uVar2,uVar1);
      uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar4[4],puVar4[5]),puVar4[6]),puVar4[7]);
      if ((uVar7 < local_res18[0]) && ((uint)CONCAT11(uVar2,uVar1) * 6 <= local_res18[0] - uVar7)) {
        uVar1 = puVar4[0xd];
        uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar4[8],puVar4[9]),puVar4[10]),puVar4[0xb]);
        uVar2 = puVar4[0xc];
        psVar5[2] = CONCAT11(uVar2,uVar1);
        if ((uVar6 < local_res18[0]) && ((uint)CONCAT11(uVar2,uVar1) << 2 <= local_res18[0] - uVar6)
           ) {
          *(undefined1 **)(psVar5 + 4) = local_res20 + uVar7;
          *(undefined1 **)(psVar5 + 8) = local_res20 + uVar6;
          *(undefined1 **)(psVar5 + 0xc) = local_res20;
          *(uint *)(psVar5 + 0x10) = local_res18[0];
          *(short **)(param_1 + 0x4d8) = psVar5;
          return 0;
        }
      }
    }
  }
  local_res8[0] = 8;
LAB_1401180c0:
  FUN_1400d19a0(param_2,&local_res20);
  FUN_1400d3bb0(uVar3,psVar5);
  return local_res8[0];
}



/* 1401180f0  FUN_1401180f0  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1401180f0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x4d8);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),lVar1 + 0x18);
    FUN_1400d3bb0(uVar2,lVar1);
  }
  return;
}



/* 140118140  FUN_140118140  size=359 */

/* [analysis] engine; 359 bytes, 103 instrs, 15 branches; callers: 0, callees: 0 */

ulonglong FUN_140118140(longlong param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *in_RAX;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x4d8);
  if (lVar3 != 0) {
    in_RAX = *(undefined1 **)(param_5 + 2);
    if (in_RAX == (undefined1 *)0x0) {
      iVar9 = 0;
      param_5[1] = 0;
      iVar8 = *(ushort *)(lVar3 + 2) - 1;
      if (-1 < iVar8) {
        do {
          uVar4 = (iVar8 - iVar9) / 2 + iVar9;
          in_RAX = (undefined1 *)(ulonglong)uVar4;
          puVar10 = (undefined1 *)((longlong)(int)(uVar4 * 6) + *(longlong *)(lVar3 + 8));
          if (CONCAT11(*puVar10,puVar10[1]) < param_2) {
            iVar9 = uVar4 + 1;
          }
          else {
            if (CONCAT11(*puVar10,puVar10[1]) <= param_2) {
              uVar1 = puVar10[2];
              uVar2 = puVar10[3];
              in_RAX = (undefined1 *)((ulonglong)(byte)puVar10[4] << 8);
              uVar6 = (ushort)(byte)puVar10[5] | (ushort)in_RAX;
              if (uVar6 != 0) {
                uVar4 = (uint)uVar6;
                *param_5 = (uint)uVar6;
                uVar7 = (uint)CONCAT11(uVar1,uVar2) * 4;
                uVar5 = uVar7 + (uint)uVar6 * 4;
                in_RAX = (undefined1 *)(ulonglong)uVar5;
                if (uVar5 <= *(uint *)(lVar3 + 0x20)) {
                  in_RAX = (undefined1 *)(*(longlong *)(lVar3 + 0x10) + (ulonglong)uVar7);
                  *(undefined1 **)(param_5 + 2) = in_RAX;
                  goto LAB_140118242;
                }
              }
              break;
            }
            iVar8 = uVar4 - 1;
          }
        } while (iVar9 <= iVar8);
      }
    }
    else {
      uVar4 = *param_5;
LAB_140118242:
      if (param_5[1] < uVar4) {
        *(undefined1 **)(param_5 + 2) = in_RAX + 2;
        *param_3 = (uint)CONCAT11(*in_RAX,in_RAX[1]);
        *(longlong *)(param_5 + 2) = *(longlong *)(param_5 + 2) + 2;
        uVar4 = (uint)CONCAT11(*(undefined1 *)(*(longlong *)(param_5 + 2) + -2),
                               *(undefined1 *)(*(longlong *)(param_5 + 2) + -1));
        *param_4 = uVar4;
        in_RAX = (undefined1 *)(ulonglong)*(uint *)(param_1 + 0x10);
        if ((*param_3 < *(uint *)(param_1 + 0x10)) &&
           ((uVar4 == 0xffff ||
            (in_RAX = (undefined1 *)(ulonglong)*(ushort *)(param_1 + 0x388),
            uVar4 < *(ushort *)(param_1 + 0x388))))) {
          param_5[1] = param_5[1] + 1;
          return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 1401182b0  FUN_1401182b0  size=1204 */

/* [analysis] engine; 1204 bytes, 310 instrs, 21 branches; callers: 0, callees: 5 */

ulonglong FUN_1401182b0(longlong param_1,uint param_2,longlong param_3,longlong param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  byte bVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  longlong lVar20;
  uint local_54;
  uint local_4c;
  
  if (*(longlong *)(param_3 + 0x78) == 0) {
    *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_4 + 0x90);
    *(undefined4 *)(param_3 + 0x94) = *(undefined4 *)(param_4 + 0x94);
    iVar17 = *(int *)(param_4 + 0x6c);
    *(int *)(param_3 + 0x6c) = iVar17;
    *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_4 + 0x68);
    *(undefined2 *)(param_3 + 0x80) = 0x100;
    *(undefined1 *)(param_3 + 0x82) = 7;
    *(int *)(param_3 + 0x70) = iVar17 * 4;
    uVar5 = FUN_1400d2fd0(param_3);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    FUN_1405f43a0(*(undefined8 *)(param_3 + 0x78));
  }
  else {
    iVar17 = *(int *)(param_3 + 0x90);
    iVar6 = *(int *)(param_4 + 0x90);
    iVar2 = *(int *)(param_3 + 0x94);
    iVar9 = iVar17;
    if (iVar6 <= iVar17) {
      iVar9 = iVar6;
    }
    iVar6 = iVar6 + *(int *)(param_4 + 0x6c);
    iVar16 = *(int *)(param_3 + 0x6c) + iVar17;
    iVar18 = iVar16;
    if (iVar16 <= iVar6) {
      iVar18 = iVar6;
    }
    iVar6 = *(int *)(param_4 + 0x94);
    iVar12 = iVar2 - *(int *)(param_3 + 0x68);
    iVar4 = iVar6 - *(int *)(param_4 + 0x68);
    iVar3 = iVar12;
    if (iVar4 <= iVar12) {
      iVar3 = iVar4;
    }
    iVar4 = iVar2;
    if (iVar2 <= iVar6) {
      iVar4 = iVar6;
    }
    if ((((iVar9 != iVar17) || (iVar18 != iVar16)) || (iVar3 != iVar12)) || (iVar4 != iVar2)) {
      iVar18 = iVar18 - iVar9;
      lVar20 = FUN_1400d3b20(*(undefined8 *)(param_1 + 0x98),iVar18 * 4 * (iVar4 - iVar3));
      if (local_4c != 0) {
        return (ulonglong)local_4c;
      }
      lVar8 = *(longlong *)(param_3 + 0x78);
      uVar10 = 0;
      lVar20 = (longlong)((*(int *)(param_3 + 0x90) - iVar9) * 4) +
               lVar20 + (iVar4 - *(int *)(param_3 + 0x94)) * iVar18 * 4;
      if (*(int *)(param_3 + 0x68) != 0) {
        do {
          FUN_1405f3b80(lVar20,lVar8);
          lVar20 = lVar20 + (ulonglong)(uint)(iVar18 * 4);
          lVar8 = lVar8 + *(int *)(param_3 + 0x70);
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_3 + 0x68));
      }
      FUN_1400d34e0(param_3);
      *(int *)(param_3 + 0x90) = iVar9;
      *(int *)(param_3 + 0x68) = iVar4 - iVar3;
      *(int *)(param_3 + 0x70) = iVar18 * 4;
      *(int *)(param_3 + 0x94) = iVar4;
      *(int *)(param_3 + 0x6c) = iVar18;
      puVar1 = (uint *)(*(longlong *)(param_3 + 0xf0) + 8);
      *puVar1 = *puVar1 | 1;
      *(undefined4 *)(param_3 + 0x60) = 0x62697473;
    }
  }
  if (param_2 == 0xffff) {
    if (*(char *)(param_1 + 0x3a8) == '\0') {
      if ((*(longlong *)(param_1 + 0x380) == 0) ||
         ((*(byte *)(*(longlong *)(param_1 + 0x380) + (ulonglong)*(ushort *)(param_1 + 0x398) * 2) &
          2) == 0)) {
        bVar19 = 0;
        bVar7 = 0;
        bVar11 = 0;
        bVar13 = 0xff;
      }
      else {
        bVar19 = 0xff;
        bVar7 = 0xff;
        bVar11 = 0xff;
        bVar13 = 0xff;
      }
    }
    else {
      bVar19 = *(byte *)(param_1 + 0x3a9);
      bVar7 = *(byte *)(param_1 + 0x3aa);
      bVar11 = *(byte *)(param_1 + 0x3ab);
      bVar13 = *(byte *)(param_1 + 0x3ac);
    }
  }
  else {
    lVar20 = *(longlong *)(param_1 + 0x3a0);
    uVar5 = (ulonglong)param_2;
    bVar19 = *(byte *)(lVar20 + uVar5 * 4);
    bVar7 = *(byte *)(lVar20 + 1 + uVar5 * 4);
    bVar11 = *(byte *)(lVar20 + 2 + uVar5 * 4);
    bVar13 = *(byte *)(lVar20 + 3 + uVar5 * 4);
  }
  lVar20 = *(longlong *)(param_4 + 0x78);
  local_54 = 0;
  lVar8 = (longlong)
          ((*(int *)(param_3 + 0x94) - *(int *)(param_4 + 0x94)) * *(int *)(param_3 + 0x70)) +
          (longlong)((*(int *)(param_4 + 0x90) - *(int *)(param_3 + 0x90)) * 4) +
          *(longlong *)(param_3 + 0x78);
  if (*(int *)(param_4 + 0x68) != 0) {
    uVar10 = *(uint *)(param_4 + 0x6c);
    do {
      uVar5 = 0;
      if (uVar10 != 0) {
        do {
          uVar15 = (int)uVar5 * 4;
          uVar10 = ((uint)*(byte *)(uVar5 + lVar20) * (uint)bVar13) / 0xff;
          iVar17 = 0xff - uVar10;
          *(char *)((ulonglong)uVar15 + lVar8) =
               (char)((int)((uint)*(byte *)((ulonglong)uVar15 + lVar8) * iVar17) / 0xff) +
               (char)((bVar19 * uVar10) / 0xff);
          *(char *)((ulonglong)(uVar15 + 1) + lVar8) =
               (char)((int)((uint)*(byte *)((ulonglong)(uVar15 + 1) + lVar8) * iVar17) / 0xff) +
               (char)((bVar7 * uVar10) / 0xff);
          pbVar14 = (byte *)((ulonglong)(uVar15 + 2) + lVar8);
          *pbVar14 = (char)((int)((uint)*pbVar14 * iVar17) / 0xff) +
                     (char)((bVar11 * uVar10) / 0xff);
          pbVar14 = (byte *)((ulonglong)(uVar15 + 3) + lVar8);
          iVar17 = (uint)*pbVar14 * iVar17;
          uVar15 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar15;
          *pbVar14 = (((char)(iVar17 / 0xff) + (char)(iVar17 >> 0x1f)) -
                     (char)((longlong)iVar17 * 0x80808081 >> 0x3f)) + (char)uVar10;
          uVar10 = *(uint *)(param_4 + 0x6c);
        } while (uVar15 < uVar10);
      }
      local_54 = local_54 + 1;
      lVar20 = lVar20 + *(int *)(param_4 + 0x70);
      lVar8 = lVar8 + *(int *)(param_3 + 0x70);
    } while (local_54 < *(uint *)(param_4 + 0x68));
  }
  return 0;
}



/* 140118770  FUN_140118770  size=1306 */

/* [analysis] engine; 1306 bytes, 336 instrs, 37 branches; callers: 0, callees: 5 */

int FUN_140118770(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  ushort uVar12;
  undefined2 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  int local_res8 [2];
  uint local_res18 [2];
  undefined1 *local_res20;
  
  uVar4 = *(undefined8 *)(param_1 + 0x98);
  local_res20 = (undefined1 *)0x0;
  puVar7 = (ushort *)0x0;
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x4350414c,param_2,local_res18);
  if (local_res8[0] != 0) goto LAB_140118c52;
  if (0xb < local_res18[0]) {
    local_res8[0] = FUN_1400d0f50(param_2,local_res18[0],&local_res20);
    puVar10 = local_res20;
    if ((local_res8[0] != 0) ||
       (puVar7 = (ushort *)FUN_1400d3b20(uVar4,0x28,local_res8), local_res8[0] != 0))
    goto LAB_140118c52;
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    *puVar7 = CONCAT11(uVar2,uVar3);
    if (CONCAT11(uVar2,uVar3) < 2) {
      *(ushort *)(param_1 + 0x388) = CONCAT11(puVar10[2],puVar10[3]);
      *(ushort *)(param_1 + 0x370) = CONCAT11(puVar10[4],puVar10[5]);
      uVar12 = CONCAT11(puVar10[6],puVar10[7]);
      puVar7[1] = uVar12;
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar10[8],puVar10[9]),puVar10[10]),puVar10[0xb]);
      if (((((uint)*(ushort *)(param_1 + 0x370) * 2 + 0xc <= local_res18[0]) &&
           (uVar9 < local_res18[0])) && ((uint)uVar12 << 2 <= local_res18[0] - uVar9)) &&
         (*(ushort *)(param_1 + 0x388) <= uVar12)) {
        *(undefined1 **)(puVar7 + 8) = puVar10 + 0xc;
        *(undefined1 **)(puVar7 + 4) = local_res20 + uVar9;
        if (*puVar7 == 1) {
          uVar9 = (uint)*(ushort *)(param_1 + 0x370) * 2;
          if (local_res18[0] < uVar9 + 0x18) goto LAB_140118c4b;
          puVar10 = puVar10 + 0xc + uVar9;
          uVar18 = CONCAT31(CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]),puVar10[3]);
          uVar11 = CONCAT31(CONCAT21(CONCAT11(puVar10[4],puVar10[5]),puVar10[6]),puVar10[7]);
          uVar17 = CONCAT31(CONCAT21(CONCAT11(puVar10[8],puVar10[9]),puVar10[10]),puVar10[0xb]);
          if (uVar18 != 0) {
            if ((local_res18[0] <= uVar18) || (local_res18[0] - uVar18 < uVar9)) goto LAB_140118c4b;
            puVar8 = (undefined2 *)
                     FUN_1400d3cc0(uVar4,2,0,*(ushort *)(param_1 + 0x370),0,local_res8);
            if (local_res8[0] != 0) goto LAB_140118c52;
            uVar16 = (ulonglong)*(ushort *)(param_1 + 0x370);
            uVar14 = 0;
            if (puVar8 + uVar16 < puVar8) {
              uVar16 = 0;
            }
            if (uVar16 != 0) {
              puVar10 = local_res20 + ((ulonglong)uVar18 - 1);
              puVar13 = puVar8;
              do {
                puVar1 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                uVar14 = uVar14 + 1;
                *puVar13 = CONCAT11(*puVar1,*puVar10);
                puVar13 = puVar13 + 1;
              } while (uVar14 < uVar16);
            }
            *(undefined2 **)(param_1 + 0x380) = puVar8;
          }
          uVar14 = 0;
          if (uVar11 != 0) {
            if ((local_res18[0] <= uVar11) ||
               (local_res18[0] - uVar11 < (uint)*(ushort *)(param_1 + 0x370) * 2))
            goto LAB_140118c4b;
            puVar8 = (undefined2 *)
                     FUN_1400d3cc0(uVar4,2,0,*(ushort *)(param_1 + 0x370),0,local_res8);
            if (local_res8[0] != 0) goto LAB_140118c52;
            uVar16 = (ulonglong)*(ushort *)(param_1 + 0x370);
            if (puVar8 + *(ushort *)(param_1 + 0x370) < puVar8) {
              uVar16 = uVar14;
            }
            if (uVar16 != 0) {
              puVar10 = local_res20 + ((ulonglong)uVar11 - 1);
              puVar13 = puVar8;
              uVar15 = uVar14;
              do {
                puVar1 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                uVar15 = uVar15 + 1;
                *puVar13 = CONCAT11(*puVar1,*puVar10);
                puVar13 = puVar13 + 1;
              } while (uVar15 < uVar16);
            }
            *(undefined2 **)(param_1 + 0x378) = puVar8;
          }
          if (uVar17 != 0) {
            if ((local_res18[0] <= uVar17) ||
               (local_res18[0] - uVar17 < (uint)*(ushort *)(param_1 + 0x388) * 2))
            goto LAB_140118c4b;
            puVar8 = (undefined2 *)
                     FUN_1400d3cc0(uVar4,2,0,*(ushort *)(param_1 + 0x388),0,local_res8);
            if (local_res8[0] != 0) goto LAB_140118c52;
            uVar16 = (ulonglong)*(ushort *)(param_1 + 0x388);
            if (puVar8 + *(ushort *)(param_1 + 0x388) < puVar8) {
              uVar16 = uVar14;
            }
            if (uVar16 != 0) {
              puVar10 = local_res20 + ((ulonglong)uVar17 - 1);
              puVar13 = puVar8;
              do {
                puVar1 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                uVar14 = uVar14 + 1;
                *puVar13 = CONCAT11(*puVar1,*puVar10);
                puVar13 = puVar13 + 1;
              } while (uVar14 < uVar16);
            }
            *(undefined2 **)(param_1 + 0x390) = puVar8;
          }
        }
        *(undefined1 **)(puVar7 + 0xc) = local_res20;
        *(uint *)(puVar7 + 0x10) = local_res18[0];
        *(ushort **)(param_1 + 0x4d0) = puVar7;
        puVar10 = (undefined1 *)
                  FUN_1400d3cc0(uVar4,4,0,*(undefined2 *)(param_1 + 0x388),0,local_res8);
        *(undefined1 **)(param_1 + 0x3a0) = puVar10;
        if (local_res8[0] != 0) goto LAB_140118c52;
        lVar5 = *(longlong *)(param_1 + 0x4d0);
        if ((lVar5 != 0) && (*(short *)(param_1 + 0x370) != 0)) {
          uVar2 = **(undefined1 **)(lVar5 + 0x10);
          uVar3 = (*(undefined1 **)(lVar5 + 0x10))[1];
          if ((uint)CONCAT11(uVar2,uVar3) + (uint)*(ushort *)(param_1 + 0x388) <=
              (uint)*(ushort *)(lVar5 + 2)) {
            puVar1 = puVar10 + (ulonglong)*(ushort *)(param_1 + 0x388) * 4;
            puVar6 = (undefined1 *)(*(longlong *)(lVar5 + 8) + (ulonglong)CONCAT11(uVar2,uVar3) * 4)
            ;
            for (; puVar10 < puVar1; puVar10 = puVar10 + 4) {
              *puVar10 = *puVar6;
              puVar10[1] = puVar6[1];
              puVar10[2] = puVar6[2];
              puVar10[3] = puVar6[3];
              puVar6 = puVar6 + 4;
            }
            return 0;
          }
        }
      }
    }
  }
LAB_140118c4b:
  local_res8[0] = 8;
LAB_140118c52:
  FUN_1400d19a0(param_2,&local_res20);
  FUN_1400d3bb0(uVar4,puVar7);
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  return local_res8[0];
}



/* 140118c90  FUN_140118c90  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140118c90(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x4d0);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),lVar1 + 0x18);
    FUN_1400d3bb0(uVar2,lVar1);
  }
  return;
}



/* 140118ce0  FUN_140118ce0  size=204 */

/* [analysis] engine; 204 bytes, 55 instrs, 5 branches; callers: 0, callees: 0 */

undefined8 FUN_140118ce0(longlong param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x4d0);
  if ((lVar3 == 0) || (*(ushort *)(param_1 + 0x370) <= param_2)) {
    return 6;
  }
  puVar5 = (undefined1 *)((ulonglong)(param_2 * 2) + *(longlong *)(lVar3 + 0x10));
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  if ((uint)*(ushort *)(lVar3 + 2) <
      (uint)CONCAT11(uVar1,uVar2) + (uint)*(ushort *)(param_1 + 0x388)) {
    return 8;
  }
  puVar6 = *(undefined1 **)(param_1 + 0x3a0);
  puVar5 = puVar6 + (ulonglong)*(ushort *)(param_1 + 0x388) * 4;
  puVar4 = (undefined1 *)(*(longlong *)(lVar3 + 8) + (ulonglong)CONCAT11(uVar1,uVar2) * 4);
  for (; puVar6 < puVar5; puVar6 = puVar6 + 4) {
    *puVar6 = *puVar4;
    puVar6[1] = puVar4[1];
    puVar6[2] = puVar4[2];
    puVar6[3] = puVar4[3];
    puVar4 = puVar4 + 4;
  }
  return 0;
}



/* 140118db0  FUN_140118db0  size=312 */

/* [analysis] engine; 312 bytes, 85 instrs, 17 branches; callers: 2, callees: 1 */

undefined4 FUN_140118db0(longlong param_1,uint param_2,undefined8 *param_3)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)param_2;
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(ushort *)(param_1 + 0x174) <= param_2) {
    return 0x10;
  }
  lVar2 = *(longlong *)(param_1 + 0x2d8);
  if (lVar2 == 0) {
    return 7;
  }
  uVar4 = (**(code **)(lVar2 + 0x20))(0);
  *param_3 = uVar4;
  iVar3 = *(int *)(param_1 + 0x270);
  if (iVar3 == 0x10000) {
    if (0x101 < param_2) {
      return 0;
    }
  }
  else if (iVar3 == 0x20000) {
    if ((*(char *)(param_1 + 0x350) == '\0') && (iVar3 = FUN_14011d340(param_1), iVar3 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x358) <= param_2) {
      return 0;
    }
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x360) + uVar5 * 2);
    uVar5 = (ulonglong)uVar1;
    if (0x101 < uVar1) {
      *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0x368) + -0x810 + uVar5 * 8);
      return 0;
    }
  }
  else {
    if (iVar3 != 0x25000) {
      return 0;
    }
    if ((*(char *)(param_1 + 0x350) == '\0') && (iVar3 = FUN_14011d340(param_1), iVar3 != 0)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x358) <= param_2) {
      return 0;
    }
    uVar5 = (ulonglong)((int)*(char *)(*(longlong *)(param_1 + 0x360) + uVar5) + param_2);
  }
  uVar4 = (**(code **)(lVar2 + 0x20))(uVar5);
  *param_3 = uVar4;
  return 0;
}



/* 140118ef0  FUN_140118ef0  size=333 */

/* [analysis] engine; 333 bytes, 72 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140118ef0(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ushort uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  if (*(char *)(param_1 + 0x350) == '\0') {
    *(undefined1 *)(param_1 + 0x350) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x270) != 0x20000) {
    if (*(int *)(param_1 + 0x270) == 0x25000) {
      FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x360));
      *(undefined8 *)(param_1 + 0x360) = 0;
      *(undefined2 *)(param_1 + 0x358) = 0;
      *(undefined1 *)(param_1 + 0x350) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x350) = 0;
    return;
  }
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x360));
  uVar3 = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined2 *)(param_1 + 0x358) = 0;
  if (*(short *)(param_1 + 0x35a) != 0) {
    do {
      uVar2 = (ulonglong)uVar3;
      FUN_1400d3bb0(uVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x368) + uVar2 * 8));
      uVar3 = uVar3 + 1;
      *(undefined8 *)(uVar2 * 8 + *(longlong *)(param_1 + 0x368)) = 0;
    } while (uVar3 < *(ushort *)(param_1 + 0x35a));
  }
  FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x368));
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined2 *)(param_1 + 0x35a) = 0;
  *(undefined1 *)(param_1 + 0x350) = 0;
  return;
}



/* 140119040  FUN_140119040  size=527 */

/* [analysis] engine; 527 bytes, 145 instrs, 24 branches; callers: 2, callees: 3 */

int FUN_140119040(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  byte bVar8;
  ulonglong _MaxCount;
  ulonglong uVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x80);
  *param_3 = 0;
  if ((*(char *)(param_1 + 0x4b8) == '\0') &&
     (iVar1 = FUN_14011f5f0(param_1,*(undefined8 *)(param_1 + 0xa0)), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x4b4);
  lVar6 = *(longlong *)(param_1 + 0x498) + 8 + (ulonglong)(uint)(iVar1 * 4);
  puVar7 = (undefined1 *)(*(longlong *)(param_1 + 0x498) + 8);
  if (lVar2 == 0) {
    return 6;
  }
  if (param_2 == (char *)0x0) {
    return 6;
  }
  uVar9 = 0xffffffffffffffff;
  do {
    uVar9 = uVar9 + 1;
  } while (param_2[uVar9] != '\0');
  if (uVar9 == 0) {
    return 6;
  }
  if (iVar1 == 0) {
    return 6;
  }
  while (uVar4 = (uint)CONCAT11(puVar7[2],puVar7[3]),
        CONCAT11(*puVar7,puVar7[1]) != *(short *)(lVar2 + 0x1a)) {
    puVar7 = puVar7 + 4;
    lVar6 = lVar6 + (ulonglong)(uVar4 * 10);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return 6;
    }
  }
  if (uVar4 == 0) {
    return 6;
  }
  puVar7 = (undefined1 *)(lVar6 + 1);
  do {
    bVar8 = puVar7[4];
    if ((bVar8 & 0x10) != 0) {
      uVar3 = CONCAT31(CONCAT21(CONCAT11(puVar7[-1],*puVar7),puVar7[1]),puVar7[2]);
      uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar7[5],puVar7[6]),puVar7[7]),puVar7[8]);
      if (((uVar3 < *(uint *)(param_1 + 0x4b0)) &&
          (_MaxCount = (ulonglong)(*(uint *)(param_1 + 0x4b0) - uVar3), uVar9 < _MaxCount)) &&
         (iVar1 = strncmp(param_2,(char *)((ulonglong)uVar3 + *(longlong *)(param_1 + 0x4a8)),
                          _MaxCount), iVar1 == 0)) {
        bVar8 = bVar8 & 0xf;
        if (bVar8 < 2) {
          if (uVar5 < *(uint *)(param_1 + 0x4b0)) {
            lVar2 = FUN_1405f4200(*(longlong *)(param_1 + 0x4a8) + (ulonglong)uVar5,0,
                                  *(uint *)(param_1 + 0x4b0));
            if (lVar2 != 0) {
              *param_3 = 1;
              *(ulonglong *)(param_3 + 2) = *(longlong *)(param_1 + 0x4a8) + (ulonglong)uVar5;
              return 0;
            }
          }
        }
        else {
          if (bVar8 == 2) {
            *param_3 = 2;
            param_3[2] = uVar5;
            return 0;
          }
          if (bVar8 == 3) {
            *param_3 = 3;
            param_3[2] = uVar5;
            return 0;
          }
        }
      }
    }
    puVar7 = puVar7 + 10;
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) {
      return 6;
    }
  } while( true );
}



/* 140119270  FUN_140119270  size=540 */

/* [analysis] engine; 540 bytes, 148 instrs, 16 branches; callers: 0, callees: 1 */

ulonglong FUN_140119270(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  uint local_res8 [2];
  
  uVar10 = 0;
  uVar9 = 0;
  uVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x6b65726e,param_2,local_res8);
  if ((int)uVar5 == 0) {
    if (local_res8[0] < 4) {
      return 0x8e;
    }
    uVar5 = FUN_1400d0f50(param_2,local_res8[0],param_1 + 0x480);
    if ((int)uVar5 == 0) {
      lVar3 = *(longlong *)(param_1 + 0x480);
      uVar8 = 0;
      *(uint *)(param_1 + 0x488) = local_res8[0];
      puVar2 = (undefined1 *)(lVar3 + (ulonglong)local_res8[0]);
      uVar15 = (uint)CONCAT11(*(undefined1 *)(lVar3 + 2),*(undefined1 *)(lVar3 + 3));
      if (0x20 < uVar15) {
        uVar15 = 0x20;
      }
      if (uVar15 != 0) {
        uVar14 = 1;
        puVar12 = (undefined1 *)(lVar3 + 4);
        do {
          if (puVar2 < puVar12 + 6) break;
          if (CONCAT11(puVar12[2],puVar12[3]) < 0xf) break;
          puVar13 = puVar2;
          if (puVar12 + (uint)CONCAT11(puVar12[2],puVar12[3]) <= puVar2) {
            puVar13 = puVar12 + (uint)CONCAT11(puVar12[2],puVar12[3]);
          }
          if (((CONCAT11(puVar12[4],puVar12[5]) < 0x100) && ((puVar12[5] & 3) == 1)) &&
             (puVar1 = puVar12 + 0xe, puVar1 <= puVar13)) {
            uVar6 = (uint)CONCAT11(puVar12[6],puVar12[7]);
            if ((longlong)puVar13 - (longlong)puVar1 < (longlong)(ulonglong)(uVar6 * 6)) {
              uVar6 = (uint)(((longlong)puVar13 - (longlong)puVar1) / 6);
            }
            uVar10 = uVar10 | uVar14;
            if (uVar6 != 0) {
              iVar11 = uVar6 - 1;
              if (iVar11 != 0) {
                puVar7 = puVar12 + 0x14;
                uVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar12[0xf]),puVar12[0x10]),
                                 puVar12[0x11]);
                do {
                  uVar4 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
                  if (uVar4 <= uVar6) break;
                  puVar7 = puVar7 + 6;
                  iVar11 = iVar11 + -1;
                  uVar6 = uVar4;
                } while (iVar11 != 0);
                if (iVar11 != 0) goto LAB_140119448;
              }
              uVar9 = uVar9 | uVar14;
            }
          }
LAB_140119448:
          uVar8 = uVar8 + 1;
          uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
          puVar12 = puVar13;
        } while (uVar8 < uVar15);
      }
      *(uint *)(param_1 + 0x48c) = uVar8;
      *(uint *)(param_1 + 0x490) = uVar10;
      *(uint *)(param_1 + 0x494) = uVar9;
      uVar5 = uVar5 & 0xffffffff;
    }
  }
  return uVar5;
}



/* 140119490  FUN_140119490  size=564 */

/* [analysis] engine; 564 bytes, 155 instrs, 18 branches; callers: 0, callees: 0 */

uint FUN_140119490(longlong param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  
  uVar16 = 0;
  iVar15 = *(int *)(param_1 + 0x48c);
  puVar11 = (undefined1 *)((ulonglong)*(uint *)(param_1 + 0x488) + *(longlong *)(param_1 + 0x480));
  puVar7 = (undefined1 *)(*(longlong *)(param_1 + 0x480) + 4);
  uVar17 = 1;
  if (iVar15 == 0) {
    return 0;
  }
  do {
    if (puVar11 < puVar7 + 6) {
      return uVar16;
    }
    puVar8 = puVar11;
    if (puVar7 + CONCAT11(puVar7[2],puVar7[3]) <= puVar11) {
      puVar8 = puVar7 + CONCAT11(puVar7[2],puVar7[3]);
    }
    uVar5 = uVar16;
    if ((*(uint *)(param_1 + 0x490) & uVar17) != 0) {
      puVar4 = puVar7 + 0xe;
      uVar10 = (uint)CONCAT11(puVar7[6],puVar7[7]);
      uVar12 = (ulonglong)uVar10;
      if ((longlong)puVar8 - (longlong)puVar4 < (longlong)(ulonglong)(uVar10 * 6)) {
        uVar12 = ((longlong)puVar8 - (longlong)puVar4) / 6;
      }
      if (CONCAT11(puVar7[4],puVar7[5]) < 0x100) {
        uVar13 = param_2 << 0x10 | param_3;
        uVar10 = (uint)uVar12;
        if ((*(uint *)(param_1 + 0x494) & uVar17) == 0) {
          while (uVar10 != 0) {
            if (CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) == uVar13) {
              bVar1 = puVar4[4];
              bVar2 = puVar4[5];
              goto LAB_140119691;
            }
            puVar4 = puVar4 + 6;
            uVar10 = (int)uVar12 - 1;
            uVar12 = (ulonglong)uVar10;
          }
        }
        else {
          uVar6 = 0;
          if (uVar10 != 0) {
LAB_1401195a0:
            uVar14 = (int)uVar12 + uVar6 >> 1;
            puVar9 = puVar4 + uVar14 * 6;
            uVar10 = CONCAT31(CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]),puVar9[3]);
            if (uVar10 != uVar13) break;
            bVar1 = puVar9[4];
            bVar2 = puVar9[5];
LAB_140119691:
            uVar5 = (int)(short)((ushort)bVar1 << 8) | (uint)bVar2;
            if ((puVar7[5] & 8) == 0) {
              uVar5 = uVar16 + uVar5;
            }
          }
        }
      }
    }
LAB_1401195f7:
    uVar17 = uVar17 * 2;
    iVar15 = iVar15 + -1;
    puVar7 = puVar8;
    uVar16 = uVar5;
    if (iVar15 == 0) {
      return uVar5;
    }
  } while( true );
  uVar12 = uVar12 & 0xffffffff;
  uVar3 = uVar14 + 1;
  if (uVar13 <= uVar10) {
    uVar12 = (ulonglong)uVar14;
    uVar3 = uVar6;
  }
  uVar6 = uVar3;
  if ((uint)uVar12 <= uVar3) goto LAB_1401195f7;
  goto LAB_1401195a0;
}



/* 1401196d0  FUN_1401196d0  size=114 */

/* [analysis] engine; 114 bytes, 35 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1401196d0(longlong param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (param_3 == '\0') {
    iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x68686561,param_2,0);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = 0x138;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x2a0))(param_1,0x76686561);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = 0x198;
  }
  param_1 = param_1 + lVar2;
  iVar1 = FUN_1400d1410(param_2,&DAT_140663240,param_1);
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



/* 140119750  FUN_140119750  size=139 */

/* [analysis] engine; 139 bytes, 38 instrs, 1 branches; callers: 0, callees: 1 */

ulonglong FUN_140119750(longlong param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 local_res18 [2];
  
  uVar3 = 0x766d7478;
  if (param_3 == '\0') {
    uVar3 = 0x686d7478;
  }
  uVar2 = (**(code **)(param_1 + 0x2a0))(param_1,uVar3,param_2,local_res18);
  if ((int)uVar2 == 0) {
    lVar4 = 0x430;
    if (param_3 == '\0') {
      lVar4 = 0x42c;
    }
    *(undefined4 *)(lVar4 + param_1) = local_res18[0];
    uVar1 = FUN_1400d1270(param_2);
    lVar4 = 0x4c4;
    if (param_3 == '\0') {
      lVar4 = 0x4c0;
    }
    *(undefined4 *)(lVar4 + param_1) = uVar1;
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}



/* 1401197e0  FUN_1401197e0  size=509 */

/* [analysis] engine; 509 bytes, 138 instrs, 21 branches; callers: 0, callees: 2 */

void FUN_1401197e0(longlong param_1,char param_2,uint param_3,short *param_4,ushort *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  code *pcVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  int local_res8 [2];
  char local_res10;
  uint local_48;
  int local_44 [3];
  
  puVar1 = *(undefined8 **)(param_1 + 0x2e8);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  if (param_2 == '\0') {
    local_44[0] = *(int *)(param_1 + 0x4c0);
    lVar8 = 0x15a;
    iVar7 = *(int *)(param_1 + 0x42c);
  }
  else {
    local_44[0] = *(int *)(param_1 + 0x4c4);
    lVar8 = 0x1ba;
    iVar7 = *(int *)(param_1 + 0x430);
  }
  uVar9 = iVar7 + local_44[0];
  uVar3 = *(ushort *)(lVar8 + param_1);
  local_res10 = param_2;
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      if (local_44[0] + param_3 * 4 + 4 <= uVar9) {
        local_res8[0] = FUN_1400d19f0(uVar2);
        if (local_res8[0] == 0) {
          uVar3 = FUN_1400d1880(uVar2,local_res8);
          *param_5 = uVar3;
          if (local_res8[0] == 0) {
            sVar4 = FUN_1400d1880(uVar2,local_res8);
            *param_4 = sVar4;
            if (local_res8[0] == 0) goto LAB_1401198ba;
          }
        }
      }
    }
    else {
      local_44[0] = local_44[0] + (uint)uVar3 * 4;
      if (local_44[0] - 2U <= uVar9) {
        local_res8[0] = FUN_1400d19f0(uVar2);
        if (local_res8[0] == 0) {
          uVar5 = FUN_1400d1880(uVar2,local_res8);
          *param_5 = uVar5;
          if (local_res8[0] == 0) {
            if (local_44[0] + (param_3 - uVar3) * 2 + 2 <= uVar9) {
              local_res8[0] = FUN_1400d19f0(uVar2);
              if (local_res8[0] == 0) {
                sVar4 = FUN_1400d1880(uVar2,local_res8);
                *param_4 = sVar4;
                goto LAB_1401198ba;
              }
            }
            *param_4 = 0;
            goto LAB_1401198ba;
          }
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
LAB_1401198ba:
  if (puVar1 != (undefined8 *)0x0) {
    local_48 = (uint)*param_5;
    local_44[0] = (int)*param_4;
    if (local_res10 == '\0') {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(param_1,param_3,&local_48);
      }
      pcVar6 = (code *)puVar1[1];
    }
    else {
      if ((code *)puVar1[3] != (code *)0x0) {
        (*(code *)puVar1[3])(param_1,param_3,&local_48);
      }
      pcVar6 = (code *)puVar1[4];
    }
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,param_3,local_44);
    }
    *param_5 = (ushort)local_48;
    *param_4 = (short)local_44[0];
  }
  return;
}



/* 140119ae0  FUN_140119ae0  size=71 */

/* [analysis] engine; 71 bytes, 21 instrs, 1 branches; callers: 0, callees: 2 */

ulonglong FUN_140119ae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  undefined8 local_18 [2];
  
  uVar1 = FUN_140118db0(param_1,param_2,local_18);
  if ((int)uVar1 == 0) {
    FUN_1400d3dc0(param_3,local_18[0],param_4);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}



/* 140119b30  FUN_140119b30  size=364 */

/* [analysis] engine; 364 bytes, 104 instrs, 23 branches; callers: 0, callees: 1 */

uint FUN_140119b30(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  
  uVar9 = *(uint *)(param_1 + 0x10);
  if (-1 < (int)uVar9) {
    uVar11 = 0xffffffff;
    if (uVar9 != 0xffffffff) {
      uVar11 = uVar9;
    }
    uVar9 = 0;
    if (uVar11 != 0) {
      lVar10 = 0;
      do {
        if ((uVar9 < *(ushort *)(param_1 + 0x174)) &&
           (lVar4 = *(longlong *)(param_1 + 0x2d8), lVar4 != 0)) {
          lVar6 = (**(code **)(lVar4 + 0x20))(0);
          iVar5 = *(int *)(param_1 + 0x270);
          if (iVar5 == 0x10000) {
            if (uVar9 < 0x102) {
              uVar8 = (ulonglong)uVar9;
LAB_140119c48:
              lVar6 = (**(code **)(lVar4 + 0x20))(uVar8);
            }
          }
          else if (iVar5 == 0x20000) {
            if (((*(char *)(param_1 + 0x350) != '\0') ||
                (iVar5 = FUN_14011d340(param_1), iVar5 == 0)) &&
               (uVar9 < *(ushort *)(param_1 + 0x358))) {
              uVar3 = *(ushort *)(lVar10 + *(longlong *)(param_1 + 0x360));
              uVar8 = (ulonglong)uVar3;
              if (uVar3 < 0x102) goto LAB_140119c48;
              lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x368) + -0x810 + uVar8 * 8);
            }
          }
          else if (((iVar5 == 0x25000) &&
                   ((*(char *)(param_1 + 0x350) != '\0' ||
                    (iVar5 = FUN_14011d340(param_1), iVar5 == 0)))) &&
                  (uVar9 < *(ushort *)(param_1 + 0x358))) {
            uVar8 = (ulonglong)
                    ((int)*(char *)(*(longlong *)(param_1 + 0x360) + (ulonglong)uVar9) + uVar9);
            goto LAB_140119c48;
          }
          pcVar7 = param_2;
          do {
            cVar1 = *pcVar7;
            cVar2 = pcVar7[lVar6 - (longlong)param_2];
            if (cVar1 != cVar2) break;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            return uVar9;
          }
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 2;
      } while (uVar9 < uVar11);
    }
  }
  return 0;
}



/* 140119ca0  FUN_140119ca0  size=217 */

/* [analysis] engine; 217 bytes, 55 instrs, 14 branches; callers: 0, callees: 0 */

undefined8 FUN_140119ca0(longlong param_1,short param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  
  *param_3 = -1;
  iVar4 = 0;
  *param_4 = -1;
  if (*(short *)(param_1 + 0x1d0) != 0) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x1e8);
      if ((*(short *)(lVar3 + 6 + lVar1) == param_2) && (*(short *)(lVar3 + 8 + lVar1) != 0)) {
        sVar2 = *(short *)(lVar3 + lVar1);
        if (sVar2 == 3) {
          if ((1 < *(ushort *)(lVar3 + 2 + lVar1)) ||
             ((*(short *)(lVar3 + 4 + lVar1) != 0x409 && (*param_3 != -1)))) goto LAB_140119d43;
          *param_3 = iVar4;
          sVar2 = *(short *)(lVar3 + lVar1);
        }
        if (((sVar2 == 1) && (*(short *)(lVar3 + 2 + lVar1) == 0)) &&
           ((*(short *)(lVar3 + 4 + lVar1) == 0 || (*param_4 == -1)))) {
          *param_4 = iVar4;
        }
      }
LAB_140119d43:
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x18;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1d0));
  }
  if ((*param_3 < 0) && (*param_4 < 0)) {
    return 0;
  }
  return 1;
}



/* 140119d80  FUN_140119d80  size=378 */

/* [analysis] engine; 378 bytes, 99 instrs, 22 branches; callers: 0, callees: 3 */

longlong FUN_140119d80(longlong param_1)

{
  longlong lVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x3f8);
  lVar3 = 0;
  if (lVar1 == 0) {
    if ((*(longlong *)(param_1 + 0x410) != 0) &&
       (((*(uint *)(param_1 + 4) & 0x7fff0000) != 0 || ((*(uint *)(param_1 + 8) & 0x8000) != 0)))) {
      lVar1 = FUN_14011d7e0();
      *(longlong *)(param_1 + 0x3f8) = lVar1;
      return lVar1;
    }
    iVar6 = -1;
    iVar5 = -1;
    iVar4 = 0;
    if (*(ushort *)(param_1 + 0x1d0) != 0) {
      psVar2 = *(short **)(param_1 + 0x1e8);
      do {
        if ((psVar2[3] == 6) && (psVar2[4] != 0)) {
          if (*psVar2 == 3) {
            if (((ushort)psVar2[1] < 2) && ((psVar2[2] == 0x409 || (iVar6 == -1)))) {
              iVar6 = iVar4;
            }
          }
          else if (((*psVar2 == 1) && (psVar2[1] == 0)) && ((psVar2[2] == 0 || (iVar5 == -1)))) {
            iVar5 = iVar4;
          }
        }
        iVar4 = iVar4 + 1;
        psVar2 = psVar2 + 0xc;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1d0));
      if ((-1 < iVar6) || (-1 < iVar5)) {
        if (iVar6 != -1) {
          lVar3 = FUN_14011cf00(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x200),
                                *(short **)(param_1 + 0x1e8) + (longlong)iVar6 * 0xc,&LAB_14011dea0,
                                1);
          if (lVar3 != 0) goto LAB_140119ed8;
        }
        if (iVar5 != -1) {
          lVar3 = FUN_14011cdf0(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x200),
                                *(longlong *)(param_1 + 0x1e8) + (longlong)iVar5 * 0x18,
                                &LAB_14011dea0,1);
        }
LAB_140119ed8:
        *(longlong *)(param_1 + 0x3f8) = lVar3;
        return lVar3;
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* 140119f00  FUN_140119f00  size=136 */

/* [analysis] engine; 136 bytes, 37 instrs, 4 branches; text: "CHARSET_REGISTRY" "CHARSET_ENCODING";
   callers: 0, callees: 1 */

undefined8 FUN_140119f00(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int local_28 [2];
  undefined8 local_20;
  int local_18 [2];
  undefined8 local_10;
  
  uVar1 = FUN_140119040(param_1,"CHARSET_REGISTRY",local_18);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_140119040(param_1,"CHARSET_ENCODING",local_28);
    if ((int)uVar1 == 0) {
      if ((local_18[0] == 1) && (local_28[0] == 1)) {
        *param_2 = local_20;
        *param_3 = local_10;
        return uVar1;
      }
      uVar1 = 6;
    }
  }
  return uVar1;
}



/* 140119fb0  FUN_140119fb0  size=180 */

/* [analysis] engine; 180 bytes, 48 instrs, 6 branches; callers: 0, callees: 1 */

undefined8 FUN_140119fb0(longlong param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 4U) {
    FUN_1400d4920(param_2,8);
  }
  uVar4 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if ((*(ulonglong *)(param_2 + 0x108) < (ulonglong)uVar4 + param_1) || (uVar4 < 0x106)) {
    FUN_1400d4920(param_2,8);
  }
  if (0 < *(int *)(param_2 + 0x110)) {
    pbVar3 = (byte *)(param_1 + 6);
    lVar2 = 0x100;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (*(uint *)(param_2 + 0x120) <= (uint)bVar1) {
        FUN_1400d4920(param_2,0x10);
      }
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return 0;
}



/* 14011a100  FUN_14011a100  size=540 */

/* [analysis] engine; 540 bytes, 151 instrs, 20 branches; callers: 1, callees: 1 */

undefined8 FUN_14011a100(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 4U) {
    FUN_1400d4920(param_2,8);
  }
  uVar8 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  puVar7 = (undefined1 *)((ulonglong)uVar8 + param_1);
  if ((*(undefined1 **)(param_2 + 0x108) < puVar7) || (uVar8 < 0x206)) {
    FUN_1400d4920(param_2,8);
  }
  uVar8 = 0;
  puVar13 = (undefined1 *)(param_1 + 6);
  lVar16 = 0x100;
  do {
    lVar15 = lVar16;
    puVar9 = puVar13;
    uVar2 = *puVar9;
    bVar3 = puVar9[1];
    if ((1 < *(int *)(param_2 + 0x110)) && ((bVar3 & 7) != 0)) {
      FUN_1400d4920(param_2,8);
    }
    uVar12 = (uint)(ushort)(CONCAT11(uVar2,bVar3) >> 3);
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    uVar8 = uVar12;
    lVar16 = lVar15 + -1;
    puVar13 = puVar9 + 2;
  } while (lVar16 != 0);
  if (*(undefined1 **)(param_2 + 0x108) < puVar9 + (ulonglong)(uVar8 * 8 + 8) + 2) {
    FUN_1400d4920(param_2,(int)lVar15 + 7);
  }
  uVar14 = (ulonglong)(uVar8 + 1);
  do {
    uVar2 = puVar13[6];
    uVar12 = (uint)CONCAT11(puVar13[2],puVar13[3]);
    uVar4 = puVar13[4];
    uVar5 = puVar13[5];
    puVar10 = puVar13 + 8;
    uVar6 = puVar13[7];
    if (uVar12 != 0) {
      if ((1 < *(int *)(param_2 + 0x110)) &&
         ((0xff < CONCAT11(*puVar13,puVar13[1]) || (0x100 - CONCAT11(*puVar13,puVar13[1]) < uVar12))
         )) {
        FUN_1400d4920(param_2,8);
      }
      if (CONCAT11(uVar2,uVar6) != 0) {
        if ((puVar13 + (ulonglong)(uint)CONCAT11(uVar2,uVar6) + 6 <
             puVar9 + (ulonglong)(uVar8 * 8 + 8) + 2) ||
           (puVar7 < puVar13 + (ulonglong)(uint)CONCAT11(uVar2,uVar6) + 6 + uVar12 * 2)) {
          FUN_1400d4920(param_2,9);
        }
        if (0 < *(int *)(param_2 + 0x110)) {
          puVar13 = puVar10 + uVar12 * 2;
          while (puVar10 < puVar13) {
            uVar2 = *puVar10;
            puVar11 = puVar10 + 2;
            puVar1 = puVar10 + 1;
            puVar10 = puVar11;
            if ((CONCAT11(uVar2,*puVar1) != 0) &&
               (*(uint *)(param_2 + 0x120) <=
                (uint)(ushort)(CONCAT11(uVar2,*puVar1) + CONCAT11(uVar4,uVar5)))) {
              FUN_1400d4920(param_2,0x10);
            }
          }
        }
      }
    }
    uVar14 = uVar14 - 1;
    puVar13 = puVar10;
  } while (uVar14 != 0);
  return 0;
}



/* 14011a400  FUN_14011a400  size=460 */

/* [analysis] engine; 460 bytes, 128 instrs, 22 branches; callers: 0, callees: 0 */

short FUN_14011a400(longlong param_1,uint *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  short sVar11;
  uint uVar12;
  bool bVar13;
  
  sVar11 = 0;
  lVar2 = *(longlong *)(param_1 + 0x18);
  uVar3 = *param_2 + 1;
  if (0xffff < uVar3) {
    *param_2 = 0;
    return 0;
  }
LAB_14011a430:
  if (0xffff < uVar3) goto LAB_14011a591;
  do {
    puVar8 = (undefined1 *)(lVar2 + 0x206);
    if (uVar3 >> 8 == 0) {
      puVar10 = (undefined1 *)(lVar2 + 6 + (ulonglong)((uVar3 & 0xff) * 2));
      if (CONCAT11(*puVar10,puVar10[1]) == 0) {
LAB_14011a49a:
        uVar6 = uVar3 & 0xff;
        if (puVar8 != (undefined1 *)0x0) {
          uVar5 = (uint)CONCAT11(*puVar8,puVar8[1]);
          uVar12 = (uint)CONCAT11(puVar8[2],puVar8[3]);
          uVar7 = (uint)CONCAT11(puVar8[6],puVar8[7]);
          if ((uVar12 + uVar5 <= uVar6) && (uVar3 < 0x100)) break;
          if (uVar7 == 0) {
            if (uVar3 == 0x100) goto LAB_14011a50e;
          }
          else {
            uVar9 = 0;
            if (uVar5 <= uVar6) {
              uVar9 = uVar6 - uVar5;
            }
            if (uVar5 <= uVar6) {
              uVar5 = uVar6;
            }
            uVar3 = (uVar3 & 0xffffff00) + uVar5;
            if (uVar9 < uVar12) {
              puVar10 = puVar8 + 6 + ((ulonglong)(uVar7 + uVar9 * 2) - 1);
              do {
                puVar1 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                if ((CONCAT11(*puVar1,*puVar10) != 0) &&
                   (sVar11 = CONCAT11(*puVar1,*puVar10) + CONCAT11(puVar8[4],puVar8[5]), sVar11 != 0
                   )) {
                  *param_2 = uVar3;
                  return sVar11;
                }
                uVar9 = uVar9 + 1;
                uVar3 = uVar3 + 1;
              } while (uVar9 < uVar12);
            }
            if (uVar12 != 0) {
              uVar3 = uVar3 - 1;
            }
          }
        }
      }
    }
    else {
      uVar4 = (ulonglong)((uVar3 >> 8) * 2);
      bVar13 = puVar8 + ((ulonglong)
                         CONCAT11(*(undefined1 *)(lVar2 + 6 + uVar4),
                                  *(undefined1 *)(lVar2 + 7 + uVar4)) & 0xfffffffffffffff8) !=
               puVar8;
      puVar8 = puVar8 + ((ulonglong)
                         CONCAT11(*(undefined1 *)(lVar2 + 6 + uVar4),
                                  *(undefined1 *)(lVar2 + 7 + uVar4)) & 0xfffffffffffffff8);
      if (bVar13) goto LAB_14011a49a;
    }
LAB_14011a591:
    if (uVar3 < 0x100) {
      uVar3 = uVar3 + 1;
    }
    else {
      uVar3 = (uVar3 & 0xffffff00) + 0x100;
    }
    if (0xffff < uVar3) {
LAB_14011a50e:
      *param_2 = 0;
      return sVar11;
    }
  } while( true );
  uVar3 = 0x100;
  goto LAB_14011a430;
}



/* 14011a630  FUN_14011a630  size=1075 */

/* [analysis] engine; 1075 bytes, 291 instrs, 45 branches; callers: 0, callees: 1 */

uint FUN_14011a630(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint local_res10;
  uint local_res18;
  ulonglong local_70;
  
  local_res18 = 0;
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 4U) {
    FUN_1400d4920(param_2);
  }
  uVar14 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  local_70 = (ulonglong)uVar14;
  if (*(ulonglong *)(param_2 + 0x108) < local_70 + param_1) {
    if (0 < *(int *)(param_2 + 0x110)) {
      FUN_1400d4920(param_2);
    }
    uVar14 = (int)*(undefined8 *)(param_2 + 0x108) - (int)param_1;
    local_70 = (ulonglong)uVar14;
  }
  if (uVar14 < 0x10) {
    FUN_1400d4920(param_2);
  }
  bVar4 = *(byte *)(param_1 + 7);
  uVar5 = *(undefined1 *)(param_1 + 6);
  if ((1 < *(int *)(param_2 + 0x110)) && ((bVar4 & 1) != 0)) {
    FUN_1400d4920(param_2);
  }
  uVar19 = (uint)(ushort)(CONCAT11(uVar5,bVar4) >> 1);
  if (uVar14 < uVar19 * 8 + 0x10) {
    FUN_1400d4920(param_2);
  }
  if (1 < *(int *)(param_2 + 0x110)) {
    uVar7 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
    bVar4 = *(byte *)(param_1 + 0xb);
    uVar8 = CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
    if (((uVar8 | uVar7) & 1) != 0) {
      FUN_1400d4920(param_2);
    }
    uVar14 = (uint)(uVar7 >> 1);
    if ((((uVar19 < uVar14) || (uVar14 * 2 < uVar19)) || ((uVar8 >> 1) + uVar14 != uVar19)) ||
       (uVar14 != 1 << (bVar4 & 0x1f))) {
      FUN_1400d4920(param_2);
    }
  }
  uVar14 = uVar19 * 2;
  uVar17 = (ulonglong)uVar14;
  lVar12 = param_1 + 0x10 + uVar17;
  lVar1 = param_1 + 0xe;
  lVar2 = (ulonglong)uVar14 + lVar12;
  puVar3 = (undefined1 *)(lVar2 + (ulonglong)uVar14 * 2);
  if ((1 < *(int *)(param_2 + 0x110)) &&
     (uVar13 = (ulonglong)(uVar19 * 2 - 2),
     CONCAT11(*(undefined1 *)(uVar13 + lVar1),*(undefined1 *)(uVar13 + 1 + lVar1)) != -1)) {
    FUN_1400d4920(param_2);
  }
  local_res10 = 0;
  uVar14 = 0;
  if (uVar19 != 0) {
    puVar9 = (undefined1 *)(lVar12 + -1);
    puVar15 = (undefined1 *)(lVar2 + -1);
    uVar20 = 0;
    uVar18 = 0;
    do {
      puVar10 = puVar9 + 1;
      puVar9 = puVar9 + 2;
      puVar16 = puVar15 + 2;
      uVar11 = (uint)CONCAT11(*puVar10,*puVar9);
      uVar21 = (uint)CONCAT11(puVar15[(lVar1 - lVar2) + 1],puVar16[lVar1 - lVar2]);
      uVar5 = puVar15[1];
      uVar6 = *puVar16;
      uVar14 = (uint)CONCAT11(puVar15[uVar17 + 1],puVar16[uVar17]);
      if (uVar21 < uVar11) {
        FUN_1400d4920(param_2,8);
      }
      if ((uVar11 <= uVar20) && (local_res10 != 0)) {
        if (*(int *)(param_2 + 0x110) < 1) {
          if ((uVar11 < uVar18) || (uVar21 < uVar20)) {
            local_res18 = local_res18 | 1;
          }
          else {
            local_res18 = local_res18 | 2;
          }
        }
        else {
          FUN_1400d4920(param_2,8);
        }
      }
      if (uVar14 != 0) {
        if (uVar14 == 0xffff) {
          if ((((1 < *(int *)(param_2 + 0x110)) || (local_res10 != uVar19 - 1)) ||
              (uVar11 != 0xffff)) || (uVar21 != 0xffff)) {
            FUN_1400d4920(param_2,8);
          }
        }
        else {
          puVar15 = puVar15 + (ulonglong)uVar14 + uVar17 + 1;
          if (*(int *)(param_2 + 0x110) < 1) {
            if (((local_res10 != uVar19 - 1) || (uVar11 != 0xffff)) || (uVar21 != 0xffff)) {
              if (puVar3 <= puVar15) {
                puVar10 = *(undefined1 **)(param_2 + 0x108);
                goto LAB_14011a974;
              }
              goto LAB_14011a97c;
            }
          }
          else {
            if (puVar3 <= puVar15) {
              puVar10 = (undefined1 *)(local_70 + param_1);
LAB_14011a974:
              if (puVar15 + ((uVar21 - uVar11) * 2 + 2) <= puVar10) goto LAB_14011a989;
            }
LAB_14011a97c:
            FUN_1400d4920(param_2,8);
          }
LAB_14011a989:
          if ((0 < *(int *)(param_2 + 0x110)) && (uVar11 < uVar21)) {
            puVar15 = puVar15 + -1;
            uVar13 = (ulonglong)(uVar21 - uVar11);
            do {
              puVar10 = puVar15 + 1;
              puVar15 = puVar15 + 2;
              if ((CONCAT11(*puVar10,*puVar15) != 0) &&
                 (*(uint *)(param_2 + 0x120) <=
                  (uint)(ushort)(CONCAT11(*puVar10,*puVar15) + CONCAT11(uVar5,uVar6)))) {
                FUN_1400d4920(param_2,0x10);
              }
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
      }
      local_res10 = local_res10 + 1;
      puVar15 = puVar16;
      uVar14 = local_res18;
      uVar20 = uVar21;
      uVar18 = uVar11;
    } while (local_res10 < uVar19);
  }
  return uVar14;
}



/* 14011aa70  FUN_14011aa70  size=461 */

/* [analysis] engine; 461 bytes, 126 instrs, 19 branches; callers: 0, callees: 1 */

ulonglong FUN_14011aa70(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_res10 [6];
  
  if (0xffff < param_2) {
    return 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_res10[0] = param_2;
    uVar4 = FUN_14011eb80(param_1,local_res10,0);
    return uVar4;
  }
  lVar1 = *param_1;
  uVar4 = 0;
  uVar7 = 0;
  lVar2 = param_1[3];
  uVar3 = CONCAT11(*(undefined1 *)(lVar2 + 6),*(undefined1 *)(lVar2 + 7));
  uVar15 = (uint)(uVar3 >> 1);
  if ((uVar15 != 0) && (param_2 < 0x10000)) {
    uVar13 = 0;
    uVar4 = (ulonglong)(uVar3 & 0xfffffffe);
    if (uVar15 != 0) {
      lVar8 = lVar2 + 0xd;
      puVar9 = (undefined1 *)(lVar2 + 0x10 + uVar4);
      while( true ) {
        uVar5 = (uint)CONCAT11(*(undefined1 *)(lVar8 + 1),*(undefined1 *)(lVar8 + 2));
        uVar10 = (uint)CONCAT11(*puVar9,puVar9[1]);
        if (param_2 < uVar10) break;
        if (param_2 <= uVar5) {
          pbVar11 = puVar9 + 2 + (uVar4 - 2);
          pbVar12 = pbVar11 + uVar4;
          uVar14 = (int)(short)((ushort)*pbVar11 << 8) | (uint)pbVar11[1];
          uVar6 = (uint)CONCAT11(*pbVar12,pbVar12[1]);
          if ((((uVar13 < uVar15 - 1) || (uVar10 != 0xffff)) || (uVar5 != 0xffff)) ||
             ((uVar6 == 0 ||
              (pbVar12 + (ulonglong)uVar6 + 2 <=
               (byte *)((ulonglong)*(uint *)(lVar1 + 0x298) + *(longlong *)(lVar1 + 0x290)))))) {
            if (uVar6 == 0xffff) goto LAB_14011abad;
            if (uVar6 != 0) {
              uVar4 = (ulonglong)(uVar6 + (param_2 - uVar10) * 2);
              uVar7 = 0;
              if ((CONCAT11(pbVar12[uVar4],pbVar12[uVar4 + 1]) != 0) &&
                 (uVar7 = uVar14 + CONCAT11(pbVar12[uVar4],pbVar12[uVar4 + 1]) & 0xffff,
                 *(uint *)(lVar1 + 0x10) <= uVar7)) {
                uVar7 = 0;
              }
              break;
            }
          }
          else {
            uVar14 = 1;
          }
          uVar7 = uVar14 + param_2 & 0xffff;
          break;
        }
LAB_14011abad:
        uVar13 = uVar13 + 1;
        lVar8 = lVar8 + 2;
        puVar9 = puVar9 + 2;
        if (uVar15 <= uVar13) break;
      }
    }
    uVar4 = (ulonglong)uVar7;
  }
  return uVar4;
}



/* 14011ac40  FUN_14011ac40  size=665 */

/* [analysis] engine; 665 bytes, 183 instrs, 33 branches; callers: 0, callees: 2 */

uint FUN_14011ac40(longlong *param_1,uint *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  
  uVar6 = *param_2;
  if (0xfffe < uVar6) {
    return 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (uVar6 == *(uint *)(param_1 + 5)) {
      FUN_14011f070();
      uVar16 = *(uint *)((longlong)param_1 + 0x2c);
      if (uVar16 != 0) {
        *param_2 = *(uint *)(param_1 + 5);
      }
    }
    else {
      uVar16 = FUN_14011eb80(param_1,param_2,1);
    }
  }
  else {
    lVar3 = *param_1;
    lVar4 = param_1[3];
    uVar11 = 0;
    pbVar17 = (byte *)((ulonglong)*(uint *)(lVar3 + 0x298) + *(longlong *)(lVar3 + 0x290));
    uVar5 = CONCAT11(*(undefined1 *)(lVar4 + 6),*(undefined1 *)(lVar4 + 7));
    uVar9 = (uint)(uVar5 >> 1);
    uVar16 = 0;
    if ((uVar9 != 0) && (uVar6 = uVar6 + 1, uVar6 < 0x10000)) {
      uVar13 = (ulonglong)(uVar5 & 0xfffffffe);
      uVar16 = 0;
      if (uVar9 != 0) {
        lVar8 = lVar4 + 0xd;
        pbVar18 = (byte *)(lVar4 + 0xe + uVar13 * 2);
        do {
          puVar1 = (undefined1 *)(lVar8 + 1);
          puVar2 = (undefined1 *)(lVar8 + 2);
          lVar8 = lVar8 + 2;
          pbVar19 = pbVar18 + 2;
          uVar10 = (uint)CONCAT11(*puVar1,*puVar2);
          uVar7 = (uint)CONCAT11(pbVar19[-uVar13],pbVar19[1 - uVar13]);
          uVar12 = uVar7;
          if (uVar7 <= uVar6) {
            uVar12 = uVar6;
          }
          uVar6 = uVar12;
          if (uVar6 <= uVar10) {
            do {
              uVar15 = (uint)pbVar18[3] | (int)(short)((ushort)*pbVar19 << 8);
              uVar12 = (uint)CONCAT11(pbVar19[uVar13],pbVar19[uVar13 + 1]);
              if ((((uVar16 < uVar9 - 1) || (uVar7 != 0xffff)) || (uVar10 != 0xffff)) ||
                 ((uVar12 == 0 || (pbVar19 + (ulonglong)uVar12 + uVar13 + 2 <= pbVar17)))) {
                if (uVar12 == 0xffff) break;
                if (uVar12 == 0) goto LAB_14011adb8;
                pbVar14 = pbVar19 + (uVar12 + (uVar6 - uVar7) * 2) + uVar13;
                if (pbVar17 < pbVar14) break;
                uVar11 = 0;
                if (CONCAT11(*pbVar14,pbVar14[1]) != 0) {
                  uVar11 = uVar15 + CONCAT11(*pbVar14,pbVar14[1]) & 0xffff;
                  if (*(uint *)(lVar3 + 0x10) <= uVar11) {
                    uVar11 = 0;
                    goto LAB_14011ae3e;
                  }
                  goto LAB_14011ae39;
                }
              }
              else {
                uVar15 = 1;
LAB_14011adb8:
                uVar12 = uVar15 + uVar6;
                uVar11 = uVar12 & 0xffff;
                if (uVar11 < *(uint *)(lVar3 + 0x10)) {
LAB_14011ae39:
                  if (uVar11 != 0) goto LAB_14011ae8f;
                }
                else {
                  uVar11 = 0;
                  if (((int)uVar12 < 0) && (-1 < (int)(uVar10 + uVar15))) {
                    uVar6 = -uVar15;
                  }
                  else {
                    if ((0xffff < (int)uVar12) || ((int)(uVar10 + uVar15) < 0x10000)) break;
                    uVar6 = 0x10000 - uVar15;
                  }
                }
              }
LAB_14011ae3e:
              if (0xfffe < uVar6) goto LAB_14011ae8f;
              uVar6 = uVar6 + 1;
            } while (uVar6 <= uVar10);
          }
          uVar16 = uVar16 + 1;
          pbVar18 = pbVar19;
        } while (uVar16 < uVar9);
      }
LAB_14011ae8f:
      *param_2 = uVar6;
      uVar16 = uVar11;
    }
  }
  return uVar16;
}



/* 14011af00  FUN_14011af00  size=225 */

/* [analysis] engine; 225 bytes, 60 instrs, 7 branches; callers: 0, callees: 1 */

undefined8 FUN_14011af00(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 10U) {
    FUN_1400d4920(param_2,8);
  }
  puVar1 = (undefined1 *)(param_1 + 9);
  uVar4 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  uVar3 = (uint)CONCAT11(*(undefined1 *)(param_1 + 8),*puVar1);
  if ((*(ulonglong *)(param_2 + 0x108) < (ulonglong)uVar4 + param_1) || (uVar4 < uVar3 * 2 + 10)) {
    FUN_1400d4920(param_2,8);
  }
  if (0 < *(int *)(param_2 + 0x110)) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar1 + 1;
      puVar1 = puVar1 + 2;
      if (*(uint *)(param_2 + 0x120) <= (uint)CONCAT11(*puVar2,*puVar1)) {
        FUN_1400d4920(param_2,0x10);
      }
    }
  }
  return 0;
}



/* 14011b040  FUN_14011b040  size=209 */

/* [analysis] engine; 209 bytes, 59 instrs, 5 branches; callers: 0, callees: 0 */

short FUN_14011b040(longlong param_1,uint *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  uVar5 = *param_2 + 1;
  sVar3 = 0;
  uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 6),*(undefined1 *)(lVar2 + 7));
  uVar8 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 9));
  if (0xffff < uVar5) {
    return 0;
  }
  uVar4 = uVar6;
  if (uVar6 <= uVar5) {
    uVar4 = uVar5;
  }
  uVar6 = uVar4 - uVar6;
  uVar5 = 0;
  if (uVar6 < uVar8) {
    puVar7 = (undefined1 *)((ulonglong)(uVar6 * 2) + lVar2 + 9);
    while( true ) {
      puVar1 = puVar7 + 1;
      puVar7 = puVar7 + 2;
      sVar3 = CONCAT11(*puVar1,*puVar7);
      if (sVar3 != 0) break;
      if (0xfffe < uVar4) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      uVar6 = uVar6 + 1;
      if (uVar8 <= uVar6) {
        *param_2 = 0;
        return 0;
      }
    }
    uVar5 = uVar4;
  }
  *param_2 = uVar5;
  return sVar3;
}



/* 14011b140  FUN_14011b140  size=724 */

/* [analysis] engine; 724 bytes, 197 instrs, 22 branches; callers: 0, callees: 1 */

undefined8 FUN_14011b140(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 0x2010U) {
    FUN_1400d4920(param_2,8);
  }
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  if (((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)param_1) < uVar9) || (uVar9 < 0x2010)) {
    FUN_1400d4920(param_2,8);
  }
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x200c),
                                     *(undefined1 *)(param_1 + 0x200d)),
                            *(undefined1 *)(param_1 + 0x200e)),*(undefined1 *)(param_1 + 0x200f));
  if ((uint)((int)*(undefined8 *)(param_2 + 0x108) - ((int)param_1 + 0x2010)) / 0xc < uVar9) {
    FUN_1400d4920(param_2,8);
  }
  pcVar13 = (char *)(param_1 + 0x2010);
  uVar11 = 0;
  uVar14 = 0;
  if (uVar9 != 0) {
    do {
      cVar1 = pcVar13[1];
      cVar2 = *pcVar13;
      cVar3 = pcVar13[4];
      cVar4 = pcVar13[8];
      uVar10 = CONCAT31(CONCAT21(CONCAT11(cVar2,cVar1),pcVar13[2]),pcVar13[3]);
      cVar5 = pcVar13[5];
      uVar15 = CONCAT31(CONCAT21(CONCAT11(cVar3,cVar5),pcVar13[6]),pcVar13[7]);
      cVar6 = pcVar13[9];
      cVar7 = pcVar13[10];
      cVar8 = pcVar13[0xb];
      if (uVar15 < uVar10) {
        FUN_1400d4920(param_2,8);
      }
      if ((uVar14 != 0) && (uVar10 <= uVar11)) {
        FUN_1400d4920(param_2,8);
      }
      if (0 < *(int *)(param_2 + 0x110)) {
        uVar11 = uVar15 - uVar10;
        if ((*(uint *)(param_2 + 0x120) < uVar11) ||
           (*(uint *)(param_2 + 0x120) - uVar11 <=
            CONCAT31(CONCAT21(CONCAT11(cVar4,cVar6),cVar7),cVar8))) {
          FUN_1400d4920(param_2,0x10);
        }
        iVar12 = uVar11 + 1;
        if (cVar2 == '\0' && cVar1 == '\0') {
          if (cVar3 != '\0' || cVar5 != '\0') {
            FUN_1400d4920(param_2,8);
          }
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            if ((*(byte *)((ulonglong)((uVar10 & 0xffff) >> 3) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)uVar10 & 7))) != 0) {
              FUN_1400d4920(param_2,8);
            }
            uVar10 = uVar10 + 1;
          }
        }
        else {
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            if ((*(byte *)((ulonglong)(uVar10 >> 0x13) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)(uVar10 >> 0x10) & 7))) == 0) {
              FUN_1400d4920(param_2,8);
            }
            if ((*(byte *)((ulonglong)((uVar10 & 0xffff) >> 3) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)uVar10 & 7))) == 0) {
              FUN_1400d4920(param_2,8);
            }
            uVar10 = uVar10 + 1;
          }
        }
      }
      uVar14 = uVar14 + 1;
      pcVar13 = pcVar13 + 0xc;
      uVar11 = uVar15;
    } while (uVar14 < uVar9);
  }
  return 0;
}



/* 14011b420  FUN_14011b420  size=280 */

/* [analysis] engine; 280 bytes, 76 instrs, 5 branches; callers: 0, callees: 0 */

int FUN_14011b420(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar2 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 0x200c),*(undefined1 *)(lVar1 + 0x200d)
                                    ),*(undefined1 *)(lVar1 + 0x200e)),
                   *(undefined1 *)(lVar1 + 0x200f));
  puVar5 = (undefined1 *)(lVar1 + 0x2010);
  if (iVar2 != 0) {
    while( true ) {
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]);
      uVar4 = CONCAT31(CONCAT21(CONCAT11(puVar5[8],puVar5[9]),puVar5[10]),puVar5[0xb]);
      if (param_2 < uVar3) break;
      if (param_2 <= CONCAT31(CONCAT21(CONCAT11(puVar5[4],puVar5[5]),puVar5[6]),puVar5[7])) {
        if ((uVar3 - param_2) - 1 < uVar4) {
          return 0;
        }
        return (uVar4 - uVar3) + param_2;
      }
      iVar2 = iVar2 + -1;
      puVar5 = puVar5 + 0xc;
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return 0;
}



/* 14011b540  FUN_14011b540  size=339 */

/* [analysis] engine; 339 bytes, 99 instrs, 11 branches; callers: 0, callees: 0 */

uint FUN_14011b540(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  lVar1 = param_1[3];
  uVar4 = 0;
  uVar7 = 0;
  iVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 0x200c),*(undefined1 *)(lVar1 + 0x200d)
                                    ),*(undefined1 *)(lVar1 + 0x200e)),
                   *(undefined1 *)(lVar1 + 0x200f));
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  uVar2 = *param_2 + 1;
  if (iVar8 != 0) {
    puVar5 = (undefined1 *)(lVar1 + 0x2010);
    do {
      uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]);
      uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar5[8],puVar5[9]),puVar5[10]),puVar5[0xb]);
      uVar4 = uVar3;
      if (uVar3 <= uVar2) {
        uVar4 = uVar2;
      }
      while( true ) {
        uVar2 = uVar4;
        uVar4 = 0;
        if ((CONCAT31(CONCAT21(CONCAT11(puVar5[4],puVar5[5]),puVar5[6]),puVar5[7]) < uVar2) ||
           ((uVar3 - uVar2) - 1 < uVar6)) goto LAB_14011b66d;
        uVar7 = (uVar6 - uVar3) + uVar2;
        if (uVar7 != 0) break;
        if (uVar2 == 0xffffffff) goto LAB_14011b680;
        uVar4 = uVar2 + 1;
      }
      if (uVar7 < *(uint *)(*param_1 + 0x10)) {
        uVar4 = uVar2;
        break;
      }
      uVar7 = 0;
LAB_14011b66d:
      iVar8 = iVar8 + -1;
      puVar5 = puVar5 + 0xc;
    } while (iVar8 != 0);
  }
LAB_14011b680:
  *param_2 = uVar4;
  return uVar7;
}



/* 14011b6e0  FUN_14011b6e0  size=279 */

/* [analysis] engine; 279 bytes, 76 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 FUN_14011b6e0(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 0x14U) {
    FUN_1400d4920(param_2,8);
  }
  puVar1 = (undefined1 *)(param_1 + 0x13);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11)
                                    ),*(undefined1 *)(param_1 + 0x12)),*puVar1);
  if ((((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)param_1) < uVar4) || (uVar4 < 0x14)) ||
     (uVar4 - 0x14 >> 1 < uVar3)) {
    FUN_1400d4920(param_2,8);
  }
  if (0 < *(int *)(param_2 + 0x110)) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar1 + 1;
      puVar1 = puVar1 + 2;
      if (*(uint *)(param_2 + 0x120) <= (uint)CONCAT11(*puVar2,*puVar1)) {
        FUN_1400d4920(param_2,0x10);
      }
    }
  }
  return 0;
}



/* 14011b880  FUN_14011b880  size=205 */

/* [analysis] engine; 205 bytes, 61 instrs, 5 branches; callers: 0, callees: 0 */

short FUN_14011b880(longlong param_1,uint *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  sVar3 = 0;
  uVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar2 + 0xc),*(undefined1 *)(lVar2 + 0xd)),
                            *(undefined1 *)(lVar2 + 0xe)),*(undefined1 *)(lVar2 + 0xf));
  uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar2 + 0x10),*(undefined1 *)(lVar2 + 0x11)),
                            *(undefined1 *)(lVar2 + 0x12)),*(undefined1 *)(lVar2 + 0x13));
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  uVar4 = *param_2 + 1;
  uVar5 = uVar8;
  if (uVar8 <= uVar4) {
    uVar5 = uVar4;
  }
  uVar8 = uVar5 - uVar8;
  if (uVar8 < uVar7) {
    puVar6 = (undefined1 *)((ulonglong)(uVar8 * 2) + lVar2 + 0x13);
    do {
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 2;
      sVar3 = CONCAT11(*puVar1,*puVar6);
      if (sVar3 != 0) break;
      if (uVar5 == 0xffffffff) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  *param_2 = uVar5;
  return sVar3;
}



/* 14011b9d0  FUN_14011b9d0  size=451 */

/* [analysis] engine; 451 bytes, 130 instrs, 12 branches; callers: 0, callees: 1 */

undefined8 FUN_14011b9d0(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  
  puVar9 = (undefined1 *)(param_1 + 0x10);
  if (*(undefined1 **)(param_2 + 0x108) < puVar9) {
    FUN_1400d4920(param_2,8);
  }
  uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  uVar10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd))
                             ,*(undefined1 *)(param_1 + 0xe)),*(undefined1 *)(param_1 + 0xf));
  if ((((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)param_1) < uVar5) || (uVar5 < 0x10)) ||
     ((uVar5 - 0x10) / 0xc < uVar10)) {
    FUN_1400d4920(param_2,8);
  }
  uVar5 = 0;
  uVar8 = 0;
  if (uVar10 != 0) {
    do {
      uVar1 = puVar9[8];
      uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]),puVar9[3]);
      uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar9[4],puVar9[5]),puVar9[6]),puVar9[7]);
      uVar2 = puVar9[9];
      uVar3 = puVar9[10];
      uVar4 = puVar9[0xb];
      if (uVar6 < uVar7) {
        FUN_1400d4920(param_2,8);
      }
      if ((uVar8 != 0) && (uVar7 <= uVar5)) {
        FUN_1400d4920(param_2,8);
      }
      if (0 < *(int *)(param_2 + 0x110)) {
        if ((*(uint *)(param_2 + 0x120) < uVar6 - uVar7) ||
           (*(uint *)(param_2 + 0x120) - (uVar6 - uVar7) <=
            CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),uVar4))) {
          FUN_1400d4920(param_2,0x10);
        }
      }
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 0xc;
      uVar5 = uVar6;
    } while (uVar8 < uVar10);
  }
  return 0;
}



/* 14011bba0  FUN_14011bba0  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14011bba0(undefined8 param_1,undefined4 param_2)

{
  undefined4 local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_14011e140(param_1,local_res10,0);
  return;
}



/* 14011bbc0  FUN_14011bbc0  size=90 */

/* [analysis] engine; 90 bytes, 30 instrs, 3 branches; callers: 0, callees: 2 */

ulonglong FUN_14011bbc0(longlong param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((*(char *)(param_1 + 0x28) == '\0') || (*(int *)(param_1 + 0x2c) != *param_2)) {
    uVar2 = FUN_14011e140(param_1,param_2,1);
    return uVar2;
  }
  FUN_14011e300();
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x30);
  *param_2 = *(int *)(param_1 + 0x2c);
  return (ulonglong)uVar1;
}



/* 14011bc60  FUN_14011bc60  size=428 */

/* [analysis] engine; 428 bytes, 124 instrs, 11 branches; callers: 0, callees: 1 */

undefined8 FUN_14011bc60(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  
  puVar9 = (undefined1 *)(param_1 + 0x10);
  if (*(undefined1 **)(param_2 + 0x108) < puVar9) {
    FUN_1400d4920(param_2,8);
  }
  uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd)),
                            *(undefined1 *)(param_1 + 0xe)),*(undefined1 *)(param_1 + 0xf));
  if ((((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)param_1) < uVar5) || (uVar5 < 0x10)) ||
     ((uVar5 - 0x10) / 0xc < uVar7)) {
    FUN_1400d4920(param_2,8);
  }
  uVar5 = 0;
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      uVar1 = puVar9[8];
      uVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar9,puVar9[1]),puVar9[2]),puVar9[3]);
      uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar9[4],puVar9[5]),puVar9[6]),puVar9[7]);
      uVar2 = puVar9[9];
      uVar3 = puVar9[10];
      uVar4 = puVar9[0xb];
      if (uVar10 < uVar6) {
        FUN_1400d4920(param_2,8);
      }
      if ((uVar8 != 0) && (uVar6 <= uVar5)) {
        FUN_1400d4920(param_2,8);
      }
      if ((0 < *(int *)(param_2 + 0x110)) &&
         (*(uint *)(param_2 + 0x120) <= CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),uVar4))) {
        FUN_1400d4920(param_2,0x10);
      }
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 0xc;
      uVar5 = uVar10;
    } while (uVar8 < uVar7);
  }
  return 0;
}



/* 14011be10  FUN_14011be10  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14011be10(undefined8 param_1,undefined4 param_2)

{
  undefined4 local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_14011e430(param_1,local_res10,0);
  return;
}



/* 14011be30  FUN_14011be30  size=90 */

/* [analysis] engine; 90 bytes, 30 instrs, 3 branches; callers: 0, callees: 2 */

ulonglong FUN_14011be30(longlong param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((*(char *)(param_1 + 0x28) == '\0') || (*(int *)(param_1 + 0x2c) != *param_2)) {
    uVar2 = FUN_14011e430(param_1,param_2,1);
    return uVar2;
  }
  FUN_14011e5e0();
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x30);
  *param_2 = *(int *)(param_1 + 0x2c);
  return (ulonglong)uVar1;
}



/* 14011bed0  FUN_14011bed0  size=53 */

/* [analysis] engine; 53 bytes, 15 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14011bed0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((*(longlong *)(param_1 + 0x38) != 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
    FUN_1400d3bb0();
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



/* 14011bf50  FUN_14011bf50  size=882 */

/* [analysis] engine; 882 bytes, 247 instrs, 25 branches; callers: 0, callees: 1 */

undefined8 FUN_14011bf50(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong local_res18;
  
  if (*(undefined1 **)(param_2 + 0x108) < (undefined1 *)(param_1 + 10U)) {
    FUN_1400d4920(param_2,8);
  }
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3)),
                            *(undefined1 *)(param_1 + 4)),*(undefined1 *)(param_1 + 5));
  uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7)),
                            *(undefined1 *)(param_1 + 8)),*(undefined1 *)(param_1 + 9));
  if ((((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)param_1) < uVar9) || (uVar9 < 10)) ||
     ((uVar9 - 10) / 0xb < uVar5)) {
    FUN_1400d4920(param_2,8);
  }
  uVar3 = 1;
  if (uVar5 != 0) {
    local_res18 = (ulonglong)uVar5;
    puVar10 = (undefined1 *)(param_1 + 10U);
    do {
      uVar5 = (uint)CONCAT21(CONCAT11(*puVar10,puVar10[1]),puVar10[2]);
      uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar10[3],puVar10[4]),puVar10[5]),puVar10[6]);
      uVar8 = CONCAT31(CONCAT21(CONCAT11(puVar10[7],puVar10[8]),puVar10[9]),puVar10[10]);
      if ((uVar9 <= uVar6) || (uVar9 <= uVar8)) {
        FUN_1400d4920(param_2,8);
      }
      if (uVar5 < uVar3) {
        FUN_1400d4920(param_2,8);
      }
      uVar3 = uVar5 + 1;
      if (uVar6 != 0) {
        uVar5 = 0;
        puVar4 = (undefined1 *)((ulonglong)uVar6 + 4 + param_1);
        if (*(undefined1 **)(param_2 + 0x108) < puVar4) {
          FUN_1400d4920(param_2,8);
        }
        uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar4[-4],puVar4[-3]),puVar4[-2]),puVar4[-1]);
        if ((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)puVar4) >> 2 < uVar6) {
          FUN_1400d4920(param_2,8);
        }
        if (uVar6 != 0) {
          uVar11 = (ulonglong)uVar6;
          do {
            uVar7 = (uint)CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]);
            uVar6 = (byte)puVar4[3] + uVar7;
            if (0x10ffff < uVar6) {
              FUN_1400d4920(param_2,8);
            }
            if (uVar7 < uVar5) {
              FUN_1400d4920(param_2,8);
            }
            uVar5 = uVar6 + 1;
            uVar11 = uVar11 - 1;
            puVar4 = puVar4 + 4;
          } while (uVar11 != 0);
        }
      }
      if (uVar8 != 0) {
        uVar5 = 0;
        puVar4 = (undefined1 *)((ulonglong)uVar8 + 4 + param_1);
        if (*(undefined1 **)(param_2 + 0x108) < puVar4) {
          FUN_1400d4920(param_2,8);
        }
        uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar4[-4],puVar4[-3]),puVar4[-2]),puVar4[-1]);
        if ((uint)((int)*(undefined8 *)(param_2 + 0x108) - (int)puVar4) / 5 < uVar6) {
          FUN_1400d4920(param_2,8);
        }
        if (uVar6 != 0) {
          uVar11 = (ulonglong)uVar6;
          do {
            uVar1 = puVar4[3];
            uVar6 = (uint)CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]);
            uVar2 = puVar4[4];
            if (0x10ffff < uVar6) {
              FUN_1400d4920(param_2,8);
            }
            if (uVar6 < uVar5) {
              FUN_1400d4920(param_2,8);
            }
            uVar5 = uVar6 + 1;
            if ((0 < *(int *)(param_2 + 0x110)) &&
               (*(uint *)(param_2 + 0x120) <= (uint)CONCAT11(uVar1,uVar2))) {
              FUN_1400d4920(param_2,0x10);
            }
            uVar11 = uVar11 - 1;
            puVar4 = puVar4 + 5;
          } while (uVar11 != 0);
        }
      }
      local_res18 = local_res18 - 1;
      puVar10 = puVar10 + 0xb;
    } while (local_res18 != 0);
  }
  return 0;
}



/* 14011c2f0  FUN_14011c2f0  size=199 */

/* [analysis] engine; 199 bytes, 61 instrs, 6 branches; callers: 0, callees: 3 */

undefined8 FUN_14011c2f0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar3 = (undefined1 *)FUN_14011e8e0(lVar1 + 6,param_4);
  if (puVar3 != (undefined1 *)0x0) {
    uVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
    uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar3[4],puVar3[5]),puVar3[6]),puVar3[7]);
    if ((uVar6 != 0) && (iVar2 = FUN_14011e6e0((ulonglong)uVar6 + lVar1,param_3), iVar2 != 0)) {
      uVar4 = (**(code **)(*(longlong *)(param_2 + 0x10) + 0x18))(param_2,param_3);
      return uVar4;
    }
    if (uVar5 != 0) {
      uVar4 = FUN_14011e780((ulonglong)uVar5 + lVar1,param_3);
      return uVar4;
    }
  }
  return 0;
}



/* 14011c3c0  FUN_14011c3c0  size=219 */

/* [analysis] engine; 219 bytes, 66 instrs, 5 branches; callers: 0, callees: 3 */

undefined8 FUN_14011c3c0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar3 = (undefined1 *)FUN_14011e8e0(lVar1 + 6,param_3);
  if (puVar3 != (undefined1 *)0x0) {
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
    uVar4 = CONCAT31(CONCAT21(CONCAT11(puVar3[4],puVar3[5]),puVar3[6]),puVar3[7]);
    if (uVar5 != 0) {
      iVar2 = FUN_14011e6e0((ulonglong)uVar5 + lVar1,param_2);
      if (iVar2 != 0) {
        return 1;
      }
    }
    if (uVar4 != 0) {
      iVar2 = FUN_14011e780((ulonglong)uVar4 + lVar1,param_2);
      if (iVar2 != 0) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* 14011c4a0  FUN_14011c4a0  size=219 */

/* [analysis] engine; 219 bytes, 59 instrs, 5 branches; callers: 0, callees: 1 */

uint * FUN_14011c4a0(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int local_res8 [2];
  
  uVar4 = *(uint *)(param_1 + 0x28);
  puVar7 = (undefined1 *)(*(longlong *)(param_1 + 0x18) + 10);
  local_res8[0] = 0;
  uVar8 = uVar4 + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar8) {
    *(undefined8 *)(param_1 + 0x38) = param_2;
    uVar6 = FUN_1400d3cc0(param_2,4,*(uint *)(param_1 + 0x2c),uVar8,*(undefined8 *)(param_1 + 0x30),
                          local_res8);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    if (local_res8[0] != 0) {
      return (uint *)0x0;
    }
    *(uint *)(param_1 + 0x2c) = uVar8;
  }
  puVar5 = *(uint **)(param_1 + 0x30);
  uVar11 = 0;
  if (uVar4 != 0) {
    puVar9 = puVar5;
    uVar10 = (ulonglong)uVar4;
    do {
      uVar3 = *puVar7;
      puVar1 = puVar7 + 1;
      puVar2 = puVar7 + 2;
      puVar7 = puVar7 + 0xb;
      *puVar9 = (uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2);
      uVar10 = uVar10 - 1;
      puVar9 = puVar9 + 1;
      uVar11 = (ulonglong)uVar4;
    } while (uVar10 != 0);
  }
  puVar5[uVar11] = 0;
  return puVar5;
}



/* 14011c580  FUN_14011c580  size=350 */

/* [analysis] engine; 350 bytes, 103 instrs, 8 branches; callers: 0, callees: 3 */

undefined8 FUN_14011c580(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int local_res8 [2];
  
  iVar9 = *(int *)(param_1 + 0x28);
  lVar4 = *(longlong *)(param_1 + 0x18);
  local_res8[0] = 0;
  uVar8 = iVar9 + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar8) {
    *(undefined8 *)(param_1 + 0x38) = param_2;
    uVar7 = FUN_1400d3cc0(param_2,4,*(uint *)(param_1 + 0x2c),uVar8,*(undefined8 *)(param_1 + 0x30),
                          local_res8);
    *(undefined8 *)(param_1 + 0x30) = uVar7;
    if (local_res8[0] != 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x2c) = uVar8;
  }
  puVar10 = *(uint **)(param_1 + 0x30);
  puVar5 = (undefined1 *)(lVar4 + 10);
  for (; iVar9 != 0; iVar9 = iVar9 + -1) {
    uVar1 = puVar5[1];
    uVar2 = *puVar5;
    uVar3 = puVar5[2];
    uVar8 = CONCAT31(CONCAT21(CONCAT11(puVar5[3],puVar5[4]),puVar5[5]),puVar5[6]);
    uVar11 = CONCAT31(CONCAT21(CONCAT11(puVar5[7],puVar5[8]),puVar5[9]),puVar5[10]);
    if (((uVar8 != 0) &&
        (iVar6 = FUN_14011e6e0((ulonglong)uVar8 + *(longlong *)(param_1 + 0x18),param_3), iVar6 != 0
        )) || ((uVar11 != 0 &&
               (iVar6 = FUN_14011e780((ulonglong)uVar11 + *(longlong *)(param_1 + 0x18),param_3),
               iVar6 != 0)))) {
      *puVar10 = (uint)CONCAT21(CONCAT11(uVar2,uVar1),uVar3);
      puVar10 = puVar10 + 1;
    }
    puVar5 = puVar5 + 0xb;
  }
  *puVar10 = 0;
  return *(undefined8 *)(param_1 + 0x30);
}



/* 14011c6e0  FUN_14011c6e0  size=821 */

/* [analysis] engine; 821 bytes, 243 instrs, 27 branches; callers: 0, callees: 5 */

longlong FUN_14011c6e0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  
  lVar8 = *(longlong *)(param_1 + 0x18);
  puVar7 = (undefined1 *)FUN_14011e8e0(lVar8 + 6,param_3);
  if (puVar7 != (undefined1 *)0x0) {
    uVar17 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
    uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar7[4],puVar7[5]),puVar7[6]),puVar7[7]);
    if (uVar17 != 0) {
      puVar7 = (undefined1 *)((ulonglong)uVar17 + lVar8);
      if (uVar9 != 0) {
        puVar22 = (undefined1 *)((ulonglong)uVar9 + lVar8);
        uVar17 = CONCAT31(CONCAT21(CONCAT11(*puVar22,puVar22[1]),puVar22[2]),puVar22[3]);
        iVar5 = FUN_14011e820(puVar7);
        uVar9 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        if (uVar17 != 0) {
          if (iVar5 == 0) {
            lVar8 = FUN_14011ea90(param_1,puVar22);
            return lVar8;
          }
          iVar5 = FUN_14011e870(param_1,iVar5 + 1 + uVar17,param_2);
          if (iVar5 != 0) {
            return 0;
          }
          puVar21 = puVar7 + 8;
          lVar8 = *(longlong *)(param_1 + 0x30);
          iVar5 = 0;
          uVar16 = (uint)(byte)puVar7[7];
          puVar14 = puVar22 + 9;
          uVar18 = (uint)CONCAT21(CONCAT11(puVar7[4],puVar7[5]),puVar7[6]);
          uVar23 = 1;
          uVar15 = 1;
          uVar20 = (uint)CONCAT21(CONCAT11(puVar22[4],puVar22[5]),puVar22[6]);
          lVar11 = 0;
          while( true ) {
            while (uVar20 <= uVar18 + uVar16) {
              if (uVar20 < uVar18) {
                iVar5 = iVar5 + 1;
                *(uint *)(lVar8 + lVar11 * 4) = uVar20;
                lVar11 = lVar11 + 1;
              }
              uVar15 = uVar15 + 1;
              if (uVar17 < uVar15) goto LAB_14011c968;
              puVar7 = puVar14 + 1;
              uVar1 = *puVar14;
              puVar22 = puVar14 + 2;
              puVar14 = puVar14 + 5;
              uVar20 = (uint)CONCAT21(CONCAT11(uVar1,*puVar7),*puVar22);
            }
            uVar10 = 0;
            iVar5 = iVar5 + 1 + uVar16;
            do {
              iVar6 = uVar10 + uVar18;
              uVar10 = uVar10 + 1;
              *(int *)(lVar8 + lVar11 * 4) = iVar6;
              lVar11 = lVar11 + 1;
            } while (uVar10 <= uVar16);
            uVar23 = uVar23 + 1;
            if (uVar9 < uVar23) break;
            uVar16 = (uint)(byte)puVar21[3];
            uVar18 = (uint)CONCAT21(CONCAT11(*puVar21,puVar21[1]),puVar21[2]);
            puVar21 = puVar21 + 4;
          }
          if (uVar15 <= uVar17) {
            lVar11 = (longlong)iVar5;
            iVar5 = iVar5 + 1;
            *(uint *)(lVar8 + lVar11 * 4) = uVar20;
            if (uVar15 < uVar17) {
              lVar11 = (longlong)iVar5;
              uVar19 = (ulonglong)(uVar17 - uVar15);
              iVar5 = iVar5 + (uVar17 - uVar15);
              puVar12 = (uint *)(lVar8 + lVar11 * 4);
              do {
                *puVar12 = (uint)CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]);
                uVar19 = uVar19 - 1;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 5;
              } while (uVar19 != 0);
            }
            goto LAB_14011c9e7;
          }
LAB_14011c968:
          if (uVar23 <= uVar9) {
            lVar11 = (longlong)iVar5;
            uVar17 = 0;
            iVar5 = iVar5 + 1 + uVar16;
            piVar13 = (int *)(lVar8 + lVar11 * 4);
            do {
              iVar6 = uVar17 + uVar18;
              uVar17 = uVar17 + 1;
              *piVar13 = iVar6;
              piVar13 = piVar13 + 1;
            } while (uVar17 <= uVar16);
            if (uVar23 < uVar9) {
              lVar11 = (longlong)iVar5;
              uVar19 = (ulonglong)(uVar9 - uVar23);
              do {
                uVar1 = puVar21[1];
                uVar9 = 0;
                uVar2 = *puVar21;
                uVar3 = puVar21[2];
                bVar4 = puVar21[3];
                iVar5 = iVar5 + 1 + (uint)bVar4;
                do {
                  iVar6 = uVar9 + CONCAT21(CONCAT11(uVar2,uVar1),uVar3);
                  uVar9 = uVar9 + 1;
                  *(int *)(lVar8 + lVar11 * 4) = iVar6;
                  lVar11 = lVar11 + 1;
                } while (uVar9 <= bVar4);
                uVar19 = uVar19 - 1;
                puVar21 = puVar21 + 4;
              } while (uVar19 != 0);
            }
          }
LAB_14011c9e7:
          *(undefined4 *)(lVar8 + (longlong)iVar5 * 4) = 0;
          return lVar8;
        }
      }
      lVar8 = FUN_14011e970(param_1,puVar7,param_2);
      return lVar8;
    }
    if (uVar9 != 0) {
      lVar8 = FUN_14011ea90(param_1,(ulonglong)uVar9 + lVar8,param_2);
      return lVar8;
    }
  }
  return 0;
}



/* 14011ca20  FUN_14011ca20  size=78 */

/* [analysis] engine; 78 bytes, 19 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 FUN_14011ca20(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  pcVar2 = *(code **)(*(longlong *)(lVar1 + 0x2d8) + 8);
  if (pcVar2 == (code *)0x0) {
    return 7;
  }
  uVar3 = (*pcVar2)(*(undefined8 *)(lVar1 + 0x98),param_1,*(undefined4 *)(lVar1 + 0x10),
                    FUN_14011fa10,0,lVar1);
  return uVar3;
}



/* 14011ca90  FUN_14011ca90  size=430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 430 bytes, 126 instrs, 25 branches; callers: 1, callees: 4 */

ulonglong FUN_14011ca90(longlong param_1,longlong param_2,short *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  undefined1 auStack_88 [32];
  uint local_68 [2];
  short *local_60;
  int local_58 [2];
  uint local_50;
  uint local_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_88;
  uVar7 = 0;
  iVar8 = *(int *)(param_1 + 0xc) + 0xc;
  sVar6 = 0;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  local_60 = param_3;
  uVar5 = FUN_1400d19f0(param_2,iVar8);
  if ((int)uVar5 == 0) {
    if (*(short *)(param_1 + 4) != 0) {
      local_68[0] = 0;
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      do {
        local_68[0] = FUN_1400d1410(param_2,&DAT_140662f80,local_58);
        if (local_68[0] != 0) {
          *(ushort *)(param_1 + 4) = uVar7 - 1;
          break;
        }
        uVar4 = 0;
        if ((local_50 <= *(uint *)(param_2 + 8)) &&
           (((local_4c <= *(uint *)(param_2 + 8) - local_50 || (local_58[0] == 0x686d7478)) ||
            (local_58[0] == 0x766d7478)))) {
          sVar6 = sVar6 + 1;
          if ((local_58[0] == 0x68656164) || (local_58[0] == 0x62686564)) {
            bVar1 = true;
            if (local_4c < 0x36) goto LAB_14011cbe4;
            uVar5 = FUN_1400d19f0(param_2,local_50 + 0xc);
            local_68[0] = (uint)uVar5;
            if (local_68[0] != 0) {
              return uVar5;
            }
            FUN_1400d16b0(param_2,local_68);
            if (local_68[0] != 0) {
              return (ulonglong)local_68[0];
            }
            uVar5 = FUN_1400d19f0(param_2,(uVar7 + 1) * 0x10 + iVar8);
            uVar4 = (uint)uVar5;
            if ((uint)uVar5 != 0) {
              return uVar5;
            }
          }
          else if (local_58[0] == 0x53494e47) {
            bVar2 = true;
          }
          else if (local_58[0] == 0x4d455441) {
            bVar3 = true;
          }
        }
        local_68[0] = uVar4;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(param_1 + 4));
    }
    *local_60 = sVar6;
    if (sVar6 == 0) {
      uVar5 = 2;
    }
    else if ((bVar1) || ((bVar2 && (bVar3)))) {
      uVar5 = 0;
    }
    else {
LAB_14011cbe4:
      uVar5 = 0x8e;
    }
  }
  return uVar5;
}



/* 14011cc60  FUN_14011cc60  size=388 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 388 bytes, 122 instrs, 19 branches; callers: 1, callees: 1 */

byte * FUN_14011cc60(uint param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  byte local_18 [8];
  ulonglong local_10;
  
  pbVar6 = local_18;
  local_10 = DAT_140759980 ^ (ulonglong)local_18;
  if (param_1 == 0) {
    *param_2 = 0x30;
    return param_2 + 1;
  }
  pbVar4 = param_2;
  if ((int)param_1 < 0) {
    pbVar4 = param_2 + 1;
    *param_2 = 0x2d;
    param_1 = -param_1;
  }
  uVar7 = (int)param_1 >> 0x10 & 0xffff;
  if (uVar7 != 0) {
    do {
      uVar3 = (int)uVar7 / 10;
      *pbVar6 = (char)uVar7 + (char)uVar3 * -10 + '0';
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar3;
    } while (0 < (int)uVar3);
    if (local_18 < pbVar6) {
      do {
        pbVar1 = pbVar6 + -1;
        pbVar6 = pbVar6 + -1;
        *pbVar4 = *pbVar1;
        pbVar4 = pbVar4 + 1;
      } while (local_18 < pbVar6);
    }
  }
  if ((param_1 & 0xffff) == 0) {
    return pbVar4;
  }
  *pbVar4 = 0x2e;
  iVar5 = 0;
  uVar7 = (param_1 & 0xffff) * 10 + 5;
  pbVar6 = pbVar4;
  do {
    pbVar6 = pbVar6 + 1;
    uVar3 = uVar7 & 0xffff;
    *pbVar6 = (char)(uVar7 >> 0x10) + 0x30;
    uVar7 = 0;
    if (uVar3 == 0) break;
    iVar5 = iVar5 + 1;
    uVar7 = uVar3 * 10;
  } while (iVar5 < 5);
  if ((longlong)pbVar6 - (longlong)pbVar4 == 5) {
    bVar2 = *pbVar6;
    if ((uVar7 < 0x542e0) && (bVar2 == 0x31)) {
      *pbVar6 = 0x30;
    }
    else {
      if (uVar7 == 0x2a120) {
        bVar8 = (bVar2 & 1) == 0;
      }
      else {
        if (0x2a11f < uVar7) goto LAB_14011cdbb;
        bVar8 = bVar2 == 0x30;
      }
      if (!bVar8) {
        *pbVar6 = bVar2 - 1;
      }
    }
  }
LAB_14011cdbb:
  bVar2 = *pbVar6;
  while (bVar2 == 0x30) {
    *pbVar6 = 0;
    pbVar6 = pbVar6 + -1;
    bVar2 = *pbVar6;
  }
  return pbVar6 + 1;
}



/* 14011cdf0  FUN_14011cdf0  size=263 */

/* [analysis] engine; 263 bytes, 86 instrs, 8 branches; callers: 2, callees: 5 */

char * FUN_14011cdf0(undefined8 param_1,longlong param_2,longlong param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_res18 [2];
  
  local_res18[0] = 0;
  pcVar3 = (char *)FUN_1400d3b20(param_1,*(ushort *)(param_3 + 8) + 1,local_res18);
  if (local_res18[0] == 0) {
    local_res18[0] = FUN_1400d19f0(param_2,*(undefined4 *)(param_3 + 0xc));
    if ((local_res18[0] == 0) &&
       (local_res18[0] = FUN_1400d0de0(param_2,*(undefined2 *)(param_3 + 8)), local_res18[0] == 0))
    {
      uVar4 = (uint)*(ushort *)(param_3 + 8);
      pcVar6 = *(char **)(param_2 + 0x38);
      pcVar5 = pcVar3;
      if (*(ushort *)(param_3 + 8) != 0) {
        do {
          iVar2 = (*param_4)((int)*pcVar6);
          if (iVar2 == 0) break;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (uVar4 == 0) {
        *pcVar5 = '\0';
      }
      FUN_1400d0f00(param_2);
      if (uVar4 == 0) {
        return pcVar3;
      }
    }
    FUN_1400d3bb0(param_1,pcVar3);
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined2 *)(param_3 + 8) = 0;
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_3 + 0x10));
    *(undefined8 *)(param_3 + 0x10) = 0;
  }
  return (char *)0x0;
}



/* 14011cf00  FUN_14011cf00  size=278 */

/* [analysis] engine; 278 bytes, 89 instrs, 9 branches; callers: 2, callees: 5 */

char * FUN_14011cf00(undefined8 param_1,longlong param_2,longlong param_3,code *param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int local_res18 [2];
  
  local_res18[0] = 0;
  pcVar3 = (char *)FUN_1400d3b20(param_1,(*(ushort *)(param_3 + 8) >> 1) + 1,local_res18);
  if (local_res18[0] == 0) {
    local_res18[0] = FUN_1400d19f0(param_2,*(undefined4 *)(param_3 + 0xc));
    if ((local_res18[0] == 0) &&
       (local_res18[0] = FUN_1400d0de0(param_2,*(undefined2 *)(param_3 + 8)), local_res18[0] == 0))
    {
      pcVar4 = *(char **)(param_2 + 0x38);
      uVar6 = (uint)(*(ushort *)(param_3 + 8) >> 1);
      pcVar5 = pcVar3;
      while (((uVar6 != 0 && (*pcVar4 == '\0')) && (iVar2 = (*param_4)((int)pcVar4[1]), iVar2 != 0))
            ) {
        pcVar1 = pcVar4 + 1;
        pcVar4 = pcVar4 + 2;
        *pcVar5 = *pcVar1;
        pcVar5 = pcVar5 + 1;
        uVar6 = uVar6 - 1;
      }
      if (uVar6 == 0) {
        *pcVar5 = '\0';
      }
      FUN_1400d0f00(param_2);
      if (uVar6 == 0) {
        return pcVar3;
      }
    }
    FUN_1400d3bb0(param_1,pcVar3);
    *(undefined2 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    FUN_1400d3bb0(param_1,*(undefined8 *)(param_3 + 0x10));
    *(undefined8 *)(param_3 + 0x10) = 0;
  }
  return (char *)0x0;
}



/* 14011d020  FUN_14011d020  size=788 */

/* [analysis] engine; 788 bytes, 197 instrs, 25 branches; callers: 1, callees: 9 */

int FUN_14011d020(longlong param_1,longlong param_2,uint param_3)

{
  undefined8 uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort *puVar11;
  undefined8 *puVar12;
  ushort uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int local_res10 [2];
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  uVar15 = 0;
  puVar7 = (undefined8 *)0x0;
  uVar3 = FUN_1400d1880(param_2,local_res10);
  uVar16 = (ulonglong)uVar3;
  if (local_res10[0] != 0) {
    return local_res10[0];
  }
  if (*(ushort *)(param_1 + 0x174) < uVar3) {
    return 3;
  }
  puVar6 = (ushort *)FUN_1400d3cc0(uVar1,2,0,uVar3,0,local_res10);
  if ((local_res10[0] == 0) &&
     (local_res10[0] = FUN_1400d0de0(param_2,(uint)uVar3 * 2), local_res10[0] == 0)) {
    if (uVar3 != 0) {
      puVar11 = puVar6;
      uVar14 = uVar16;
      do {
        uVar4 = FUN_1400d10a0(param_2);
        *puVar11 = uVar4;
        puVar11 = puVar11 + 1;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    FUN_1400d0f00(param_2);
    if (uVar3 != 0) {
      puVar11 = puVar6;
      do {
        if ((0x101 < *puVar11) && (iVar10 = *puVar11 - 0x101, (int)uVar15 < iVar10)) {
          uVar15 = (ulonglong)(ushort)iVar10;
        }
        puVar11 = puVar11 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    uVar4 = (ushort)uVar15;
    puVar7 = (undefined8 *)FUN_1400d3cc0(uVar1,8,0,uVar15,0,local_res10);
    if (local_res10[0] == 0) {
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          uVar5 = FUN_1400d1270(param_2);
          if (param_3 <= uVar5) {
            if (uVar13 < uVar4) goto LAB_14011d291;
            break;
          }
          bVar2 = FUN_1400d1380(param_2,local_res10);
          uVar16 = (ulonglong)bVar2;
          if (local_res10[0] != 0) goto LAB_14011d2d7;
          if ((param_3 < bVar2) || (uVar5 = FUN_1400d1270(param_2), param_3 - bVar2 < uVar5)) {
            iVar10 = FUN_1400d1270(param_2);
            uVar16 = (ulonglong)(param_3 - iVar10);
            if ((int)(param_3 - iVar10) < 0) {
              uVar16 = 0;
            }
          }
          uVar8 = FUN_1400d3cc0(uVar1,1,0,(int)uVar16 + 1,0,local_res10);
          puVar7[uVar13] = uVar8;
          if ((local_res10[0] != 0) ||
             (local_res10[0] = FUN_1400d1280(param_2,uVar8), local_res10[0] != 0))
          goto LAB_14011d2d7;
          uVar14 = (ulonglong)uVar13;
          uVar13 = uVar13 + 1;
          *(undefined1 *)(uVar16 + puVar7[uVar14]) = 0;
        } while (uVar13 < uVar4);
      }
      goto LAB_14011d259;
    }
  }
LAB_14011d2fd:
  FUN_1400d3bb0(uVar1,puVar7);
  FUN_1400d3bb0(uVar1,puVar6);
  return local_res10[0];
LAB_14011d2d7:
  puVar12 = puVar7;
  do {
    FUN_1400d3bb0(uVar1,*puVar12);
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
    uVar15 = uVar15 - 1;
  } while (uVar15 != 0);
  goto LAB_14011d2fd;
  while( true ) {
    uVar13 = uVar13 + 1;
    *puVar9 = 0;
    if (uVar4 <= uVar13) break;
LAB_14011d291:
    puVar9 = (undefined1 *)FUN_1400d3cc0(uVar1,1,0,1,0,local_res10);
    puVar7[uVar13] = puVar9;
    if (local_res10[0] != 0) goto LAB_14011d2d7;
  }
LAB_14011d259:
  *(ushort *)(param_1 + 0x358) = uVar3;
  *(ushort *)(param_1 + 0x35a) = uVar4;
  *(ushort **)(param_1 + 0x360) = puVar6;
  *(undefined8 **)(param_1 + 0x368) = puVar7;
  return 0;
}



/* 14011d340  FUN_14011d340  size=391 */

/* [analysis] engine; 391 bytes, 104 instrs, 16 branches; callers: 4, callees: 7 */

ulonglong FUN_14011d340(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint local_res8 [2];
  int local_res10 [2];
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  uVar6 = (**(code **)(param_1 + 0x2a0))(param_1,0x706f7374,lVar1,local_res10);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  iVar4 = FUN_1400d1270(lVar1);
  iVar9 = *(int *)(param_1 + 0x270);
  uVar6 = FUN_1400d1a40(lVar1,0x20);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (iVar9 == 0x20000) {
    uVar5 = FUN_14011d020(param_1,lVar1,iVar4 + local_res10[0]);
    uVar6 = (ulonglong)uVar5;
  }
  else if (iVar9 == 0x25000) {
    uVar2 = *(undefined8 *)(lVar1 + 0x30);
    uVar3 = FUN_1400d1880(lVar1,local_res8);
    if (local_res8[0] == 0) {
      if ((uVar3 <= *(ushort *)(param_1 + 0x174)) && (uVar3 - 1 < 0x102)) {
        iVar9 = 0;
        uVar6 = 0;
        uVar5 = (uint)uVar3;
        pcVar7 = (char *)FUN_1400d3cc0(uVar2,1,0,uVar5,0,local_res8);
        if ((local_res8[0] == 0) &&
           (local_res8[0] = FUN_1400d1280(lVar1,pcVar7,uVar5), local_res8[0] == 0)) {
          pcVar8 = pcVar7;
          do {
            if ((*pcVar8 + iVar9 < 0) || ((int)uVar5 < *pcVar8 + iVar9)) {
              local_res8[0] = 3;
              goto LAB_14011d482;
            }
            iVar9 = iVar9 + 1;
            pcVar8 = pcVar8 + 1;
          } while (iVar9 < (int)uVar5);
          *(ushort *)(param_1 + 0x358) = uVar3;
          *(char **)(param_1 + 0x360) = pcVar7;
        }
        else {
LAB_14011d482:
          FUN_1400d3bb0(uVar2,pcVar7);
          uVar6 = (ulonglong)local_res8[0];
        }
        goto LAB_14011d4a3;
      }
      local_res8[0] = 3;
    }
    uVar6 = (ulonglong)local_res8[0];
  }
  else {
    uVar6 = 3;
  }
LAB_14011d4a3:
  *(undefined1 *)(param_1 + 0x350) = 1;
  return uVar6;
}



/* 14011d4d0  FUN_14011d4d0  size=710 */

/* [analysis] engine; 710 bytes, 195 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_14011d4d0(longlong param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  uint uVar9;
  
  iVar1 = (int)(param_2 + ((int)param_2 >> 0x1f & 0xfU)) >> 4;
  pbVar7 = (byte *)((iVar1 << 4) + param_1);
  iVar1 = -iVar1;
  uVar3 = param_3;
  uVar4 = param_3;
  uVar5 = param_3;
  if (iVar1 != 0) {
    lVar8 = -(longlong)iVar1;
    pbVar6 = pbVar7 + (longlong)iVar1 * 0x10 + 8;
    do {
      uVar3 = (*(int *)(pbVar6 + -8) * -0x34f28000 |
              (uint)(*(int *)(pbVar6 + -8) * 0x239b961b) >> 0x11) * -0x54f16877 ^ uVar3;
      uVar3 = ((uVar3 >> 0xd | uVar3 << 0x13) + uVar4) * 5 + 0x561ccd1b;
      uVar4 = (*(int *)(pbVar6 + -4) * -0x68770000 |
              (uint)(*(int *)(pbVar6 + -4) * -0x54f16877) >> 0x10) * 0x38b34ae5 ^ uVar4;
      uVar4 = ((uVar4 >> 0xf | uVar4 << 0x11) + param_3) * 5 + 0xbcaa747;
      param_3 = ((uint)(*(int *)pbVar6 * 0x38b34ae5) >> 0xf | *(int *)pbVar6 * -0x6a360000) *
                -0x5e1c746d ^ param_3;
      param_3 = ((param_3 << 0xf | param_3 >> 0x11) + 0xeaf5d271 + uVar5) * 5;
      uVar5 = ((uint)(*(int *)(pbVar6 + 4) * -0x5e1c746d) >> 0xe | *(int *)(pbVar6 + 4) * 0x2e4c0000
              ) * 0x239b961b ^ uVar5;
      uVar5 = ((uVar5 << 0xd | uVar5 >> 0x13) + uVar3) * 5 + 0x32ac3b17;
      lVar8 = lVar8 + -1;
      pbVar6 = pbVar6 + 0x10;
    } while (lVar8 != 0);
  }
  uVar2 = 0;
  switch(param_2 & 0xf) {
  case 0xf:
    uVar2 = (uint)pbVar7[0xe] << 0x10;
  case 0xe:
    uVar2 = uVar2 ^ (uint)pbVar7[0xd] << 8;
  case 0xd:
    uVar5 = uVar5 ^ ((pbVar7[0xc] ^ uVar2) * -0x5e1c746d >> 0xe | (pbVar7[0xc] ^ uVar2) * 0x2e4c0000
                    ) * 0x239b961b;
  case 0xc:
    uVar2 = (uint)pbVar7[0xb] << 0x18;
  case 0xb:
    uVar2 = uVar2 ^ (uint)pbVar7[10] << 0x10;
  case 10:
    uVar2 = uVar2 ^ (uint)pbVar7[9] << 8;
  case 9:
    param_3 = param_3 ^ ((pbVar7[8] ^ uVar2) * 0x38b34ae5 >> 0xf | (pbVar7[8] ^ uVar2) * -0x6a360000
                        ) * -0x5e1c746d;
  case 8:
    uVar2 = (uint)pbVar7[7] << 0x18;
  case 7:
    uVar2 = uVar2 ^ (uint)pbVar7[6] << 0x10;
  case 6:
    uVar2 = uVar2 ^ (uint)pbVar7[5] << 8;
  case 5:
    uVar4 = uVar4 ^ ((pbVar7[4] ^ uVar2) * -0x68770000 | (pbVar7[4] ^ uVar2) * -0x54f16877 >> 0x10)
                    * 0x38b34ae5;
  case 4:
    uVar2 = (uint)pbVar7[3] << 0x18;
  case 3:
    uVar2 = uVar2 ^ (uint)pbVar7[2] << 0x10;
  case 2:
    uVar2 = uVar2 ^ (uint)pbVar7[1] << 8;
  case 1:
    uVar3 = uVar3 ^ ((*pbVar7 ^ uVar2) * -0x34f28000 | (*pbVar7 ^ uVar2) * 0x239b961b >> 0x11) *
                    -0x54f16877;
  default:
    uVar2 = (uVar3 ^ param_2) + (uVar5 ^ param_2) + (param_3 ^ param_2) + (uVar4 ^ param_2);
    uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
    uVar9 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
    uVar3 = (uVar4 ^ param_2) + uVar2;
    uVar3 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
    uVar4 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
    uVar4 = uVar4 >> 0x10 ^ uVar4;
    uVar3 = (param_3 ^ param_2) + uVar2;
    uVar3 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
    uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
    uVar3 = uVar3 >> 0x10 ^ uVar3;
    uVar2 = (uVar5 ^ param_2) + uVar2;
    uVar5 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * -0x3d4d51cb;
    uVar5 = uVar5 >> 0x10 ^ uVar5;
    iVar1 = (uVar9 >> 0x10 ^ uVar9) + uVar5 + uVar3 + uVar4;
    *param_4 = iVar1;
    param_4[1] = uVar4 + iVar1;
    param_4[2] = uVar3 + iVar1;
    param_4[3] = uVar5 + iVar1;
    return;
  }
}



/* 14011d7e0  FUN_14011d7e0  size=1674 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1674 bytes, 475 instrs, 96 branches; callers: 1, callees: 7 */

char * FUN_14011d7e0(longlong param_1)

{
  char *pcVar1;
  ushort uVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  short *psVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  ulonglong uVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  char *pcVar16;
  int iVar17;
  uint *puVar18;
  char *pcVar19;
  longlong lVar20;
  uint uVar21;
  undefined1 auStack_98 [32];
  longlong *local_78;
  int local_68;
  uint local_64;
  char *local_60;
  uint *local_58;
  longlong local_50;
  char *local_48;
  undefined1 local_40 [12];
  uint local_34;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  uVar21 = 0;
  lVar20 = *(longlong *)(param_1 + 0x2e0);
  lVar15 = -1;
  if (*(longlong *)(param_1 + 0x420) == 0) {
    uVar2 = *(ushort *)(param_1 + 0x1d0);
    iVar14 = -1;
    iVar17 = -1;
    iVar13 = 0;
    uVar12 = (uint)uVar2;
    if (uVar2 == 0) {
LAB_14011d8bb:
      iVar14 = -1;
      iVar17 = -1;
      iVar13 = 0;
      bVar5 = true;
      if (uVar12 == 0) {
LAB_14011d935:
        bVar4 = false;
      }
      else {
        psVar6 = *(short **)(param_1 + 0x1e8);
        do {
          if (psVar6[3] == 0x10) {
            if (psVar6[4] != 0) {
              if (*psVar6 == 3) {
                if ((ushort)psVar6[1] < 2) {
                  if (psVar6[2] != 0x409) {
                    if (iVar14 != -1) goto LAB_14011d91d;
                  }
                  iVar14 = iVar13;
                }
              }
              else if (((*psVar6 == 1) && (psVar6[1] == 0)) && ((psVar6[2] == 0 || (iVar17 == -1))))
              {
                iVar17 = iVar13;
              }
            }
          }
LAB_14011d91d:
          iVar13 = iVar13 + 1;
          psVar6 = psVar6 + 0xc;
        } while (iVar13 < (int)(uint)uVar2);
        if ((iVar14 < 0) && (iVar17 < 0)) goto LAB_14011d935;
        bVar4 = true;
      }
      if (bVar4) goto LAB_14011d9b8;
      iVar14 = -1;
      iVar17 = -1;
      iVar13 = 0;
      if (uVar2 == 0) {
LAB_14011d9ac:
        bVar5 = false;
      }
      else {
        psVar6 = *(short **)(param_1 + 0x1e8);
        do {
          if (psVar6[3] == 1) {
            if (psVar6[4] != 0) {
              if (*psVar6 == 3) {
                if ((ushort)psVar6[1] < 2) {
                  if (psVar6[2] != 0x409) {
                    if (iVar14 != -1) goto LAB_14011d999;
                  }
                  iVar14 = iVar13;
                }
              }
              else if (((*psVar6 == 1) && (psVar6[1] == 0)) && ((psVar6[2] == 0 || (iVar17 == -1))))
              {
                iVar17 = iVar13;
              }
            }
          }
LAB_14011d999:
          iVar13 = iVar13 + 1;
          psVar6 = psVar6 + 0xc;
        } while (iVar13 < (int)uVar12);
        if ((iVar14 < 0) && (iVar17 < 0)) goto LAB_14011d9ac;
      }
      if (bVar5) goto LAB_14011d9b8;
    }
    else {
      psVar6 = *(short **)(param_1 + 0x1e8);
      do {
        if (psVar6[3] == 0x19) {
          if (psVar6[4] != 0) {
            if (*psVar6 == 3) {
              if ((ushort)psVar6[1] < 2) {
                if (psVar6[2] != 0x409) {
                  if (iVar14 != -1) goto LAB_14011d8a0;
                }
                iVar14 = iVar13;
              }
            }
            else if (((*psVar6 == 1) && (psVar6[1] == 0)) && ((psVar6[2] == 0 || (iVar17 == -1)))) {
              iVar17 = iVar13;
            }
          }
        }
LAB_14011d8a0:
        iVar13 = iVar13 + 1;
        psVar6 = psVar6 + 0xc;
      } while (iVar13 < (int)uVar12);
      if ((iVar14 < 0) && (iVar17 < 0)) goto LAB_14011d8bb;
LAB_14011d9b8:
      if (iVar14 != -1) {
        local_78 = (longlong *)((ulonglong)local_78 & 0xffffffffffffff00);
        lVar7 = FUN_14011cf00(uVar3,*(undefined8 *)(param_1 + 0x200),
                              *(longlong *)(param_1 + 0x1e8) + (longlong)iVar14 * 0x18,
                              &LAB_14011de70);
        if (lVar7 == 0) goto LAB_14011d9f1;
LAB_14011da36:
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(char *)(lVar7 + lVar8) != '\0');
        if (0x5b < (uint)lVar8) {
          lVar8 = 0x5b;
          *(undefined1 *)(lVar7 + 0x5b) = 0;
        }
        *(longlong *)(param_1 + 0x420) = lVar7;
        *(int *)(param_1 + 0x428) = (int)lVar8;
        goto LAB_14011da65;
      }
LAB_14011d9f1:
      if (iVar17 != -1) {
        local_78 = (longlong *)((ulonglong)local_78 & 0xffffffffffffff00);
        lVar7 = FUN_14011cdf0(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x200),
                              *(longlong *)(param_1 + 0x1e8) + (longlong)iVar17 * 0x18,
                              &LAB_14011de70);
        if (lVar7 != 0) goto LAB_14011da36;
      }
    }
LAB_14011dc13:
    pcVar9 = (char *)0x0;
  }
  else {
LAB_14011da65:
    local_78 = &local_50;
    (**(code **)(lVar20 + 0x50))(param_1,&local_64,&local_58,0);
    if (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) || ((*(uint *)(param_1 + 8) & 0x8000) != 0)) {
LAB_14011dbe7:
      lVar20 = *(longlong *)(local_50 + 0x10);
      pcVar9 = (char *)FUN_1400d3b20(uVar3,*(int *)(param_1 + 0x428) + local_64 * 0x11 + 1,&local_68
                                    );
      if (local_68 != 0) goto LAB_14011dc13;
      pcVar16 = *(char **)(param_1 + 0x420);
      pcVar19 = pcVar9;
      do {
        cVar11 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        *pcVar19 = cVar11;
        pcVar19 = pcVar19 + 1;
      } while (cVar11 != '\0');
      pcVar16 = pcVar9 + *(uint *)(param_1 + 0x428);
      if (local_64 != 0) {
        puVar18 = (uint *)(lVar20 + 0x14);
        do {
          if (*local_58 != puVar18[-2]) {
            *pcVar16 = '_';
            pcVar16 = (char *)FUN_14011cc60(*local_58,pcVar16 + 1);
            uVar12 = *puVar18;
            cVar11 = (char)(uVar12 >> 0x18);
            if ((cVar11 != ' ') &&
               (((iVar14 = (int)cVar11, iVar14 - 0x30U < 10 || (iVar14 - 0x41U < 0x1a)) ||
                (iVar14 - 0x61U < 0x1a)))) {
              *pcVar16 = cVar11;
              pcVar16 = pcVar16 + 1;
              uVar12 = *puVar18;
            }
            cVar11 = (char)(uVar12 >> 0x10);
            if ((cVar11 != ' ') &&
               (((iVar14 = (int)cVar11, iVar14 - 0x30U < 10 || (iVar14 - 0x41U < 0x1a)) ||
                (iVar14 - 0x61U < 0x1a)))) {
              *pcVar16 = cVar11;
              pcVar16 = pcVar16 + 1;
              uVar12 = *puVar18;
            }
            cVar11 = (char)(uVar12 >> 8);
            if ((cVar11 != ' ') &&
               (((iVar14 = (int)cVar11, iVar14 - 0x30U < 10 || (iVar14 - 0x41U < 0x1a)) ||
                (iVar14 - 0x61U < 0x1a)))) {
              *pcVar16 = cVar11;
              pcVar16 = pcVar16 + 1;
              uVar12 = (uint)(byte)*puVar18;
            }
            cVar11 = (char)uVar12;
            if ((cVar11 != ' ') &&
               (((iVar14 = (int)cVar11, iVar14 - 0x30U < 10 || (iVar14 - 0x41U < 0x1a)) ||
                (iVar14 - 0x61U < 0x1a)))) {
              *pcVar16 = cVar11;
              pcVar16 = pcVar16 + 1;
            }
          }
          local_58 = local_58 + 1;
          uVar21 = uVar21 + 1;
          puVar18 = puVar18 + 8;
        } while (uVar21 < local_64);
      }
    }
    else {
      lVar20 = *(longlong *)(param_1 + 0x2d0);
      uVar10 = (ulonglong)((int)*(uint *)(param_1 + 4) >> 0x10 & 0x7fff);
      uVar12 = *(uint *)(*(longlong *)(local_50 + 0x18) + -4 + uVar10 * 0x10);
      local_48 = (char *)0x0;
      if ((uVar12 == 6) || (uVar12 - 0x100 < 0x7f00)) {
        (**(code **)(lVar20 + 0x120))(param_1,uVar12 & 0xffff,&local_48);
        if (local_48 == (char *)0x0) goto LAB_14011db08;
        do {
          lVar20 = lVar15;
          lVar15 = lVar20 + 1;
        } while (local_48[lVar15] != '\0');
        pcVar16 = local_48 + lVar20 + 2;
        pcVar9 = local_48;
      }
      else {
LAB_14011db08:
        (**(code **)(lVar20 + 0x120))
                  (param_1,*(undefined2 *)(*(longlong *)(local_50 + 0x18) + -8 + uVar10 * 0x10),
                   &local_60);
        if (local_60 == (char *)0x0) goto LAB_14011dbe7;
        do {
          lVar15 = lVar15 + 1;
        } while (local_60[lVar15] != '\0');
        pcVar9 = (char *)FUN_1400d3b20(uVar3,*(int *)(param_1 + 0x428) + 2 + (int)lVar15,&local_68);
        if (local_68 != 0) goto LAB_14011dc13;
        pcVar16 = *(char **)(param_1 + 0x420);
        pcVar19 = pcVar9;
        do {
          cVar11 = *pcVar16;
          pcVar16 = pcVar16 + 1;
          *pcVar19 = cVar11;
          pcVar19 = pcVar19 + 1;
        } while (cVar11 != '\0');
        uVar21 = *(uint *)(param_1 + 0x428);
        pcVar9[uVar21] = '-';
        pcVar16 = pcVar9 + (ulonglong)uVar21 + 1;
        cVar11 = *local_60;
        pcVar19 = local_60;
        while (cVar11 != '\0') {
          iVar14 = (int)cVar11;
          if (((iVar14 - 0x30U < 10) || (iVar14 - 0x41U < 0x1a)) || (iVar14 - 0x61U < 0x1a)) {
            *pcVar16 = cVar11;
            pcVar16 = pcVar16 + 1;
          }
          pcVar1 = pcVar19 + 1;
          pcVar19 = pcVar19 + 1;
          cVar11 = *pcVar1;
        }
        *pcVar16 = '\0';
        pcVar16 = pcVar16 + 1;
        FUN_1400d3bb0(uVar3,local_60);
        local_60 = (char *)0x0;
      }
    }
    if (0x7f < (longlong)pcVar16 - (longlong)pcVar9) {
      FUN_14011d4d0(pcVar9,(int)pcVar16 - (int)pcVar9,0x75bcd15,local_40);
      uVar10 = (ulonglong)*(uint *)(param_1 + 0x428);
      puVar18 = &local_34;
      lVar20 = 4;
      pcVar9[uVar10] = '-';
      pcVar16 = pcVar9 + uVar10 + 0x21;
      pcVar16[0] = '.';
      pcVar16[1] = '.';
      pcVar16[2] = '.';
      pcVar16[3] = '\0';
      pcVar16 = pcVar9 + uVar10 + 0x20;
      do {
        uVar21 = *puVar18;
        puVar18 = puVar18 + -1;
        *pcVar16 = (&DAT_140663330)[uVar21 & 0xf];
        pcVar16[-1] = (&DAT_140663330)[uVar21 >> 4 & 0xf];
        pcVar16[-2] = (&DAT_140663330)[uVar21 >> 8 & 0xf];
        pcVar16[-3] = (&DAT_140663330)[uVar21 >> 0xc & 0xf];
        pcVar16[-4] = (&DAT_140663330)[uVar21 >> 0x10 & 0xf];
        pcVar16[-5] = (&DAT_140663330)[uVar21 >> 0x14 & 0xf];
        pcVar16[-6] = (&DAT_140663330)[uVar21 >> 0x18 & 0xf];
        pcVar16[-7] = (&DAT_140663330)[uVar21 >> 0x1c];
        lVar20 = lVar20 + -1;
        pcVar16 = pcVar16 + -8;
      } while (lVar20 != 0);
    }
  }
  return pcVar9;
}



/* 14011ded0  FUN_14011ded0  size=568 */

/* [analysis] engine; 568 bytes, 140 instrs, 27 branches; callers: 1, callees: 10 */

ulonglong FUN_14011ded0(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  longlong lVar8;
  uint local_res8 [2];
  
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  iVar7 = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  uVar2 = FUN_1400d1270();
  iVar3 = FUN_1400d16b0(param_1,local_res8);
  while( true ) {
    if (local_res8[0] != 0) {
      return (ulonglong)local_res8[0];
    }
    if (iVar3 != 0x774f4646) break;
    uVar4 = FUN_1400d19f0(param_1,uVar2);
    local_res8[0] = (uint)uVar4;
    if (local_res8[0] != 0) {
      return uVar4;
    }
    uVar4 = FUN_1401209f0(param_1,param_2);
    local_res8[0] = (uint)uVar4;
    if (local_res8[0] != 0) {
      return uVar4;
    }
    param_1 = *(longlong *)(param_2 + 0xa0);
    uVar2 = FUN_1400d1270(param_1);
    iVar3 = FUN_1400d16b0(param_1,local_res8);
  }
  if (((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
      ((iVar3 != 0x74727565 && (iVar3 != 0x74797031)))) &&
     ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))) {
    return 2;
  }
  *(undefined4 *)(param_2 + 0xd8) = 0x74746366;
  if (iVar3 == 0x74746366) {
    uVar4 = FUN_1400d1410(param_1,&DAT_140663578,param_2 + 0xd8);
    local_res8[0] = (uint)uVar4;
    if (local_res8[0] != 0) {
      return uVar4;
    }
    uVar1 = *(uint *)(param_2 + 0xe0);
    if (uVar1 == 0) {
      return 8;
    }
    if (*(uint *)(param_1 + 8) >> 5 < uVar1) {
      return 10;
    }
    uVar5 = FUN_1400d3cc0(uVar5,4,0,uVar1,0,local_res8);
    *(undefined8 *)(param_2 + 0xe8) = uVar5;
    if (local_res8[0] != 0) {
      return (ulonglong)local_res8[0];
    }
    uVar4 = FUN_1400d0de0(param_1,*(int *)(param_2 + 0xe0) << 2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    local_res8[0] = 0;
    if (0 < *(int *)(param_2 + 0xe0)) {
      lVar8 = 0;
      do {
        uVar2 = FUN_1400d1000(param_1);
        iVar7 = iVar7 + 1;
        *(undefined4 *)(lVar8 + *(longlong *)(param_2 + 0xe8)) = uVar2;
        lVar8 = lVar8 + 4;
      } while (iVar7 < *(int *)(param_2 + 0xe0));
    }
    FUN_1400d0f00(param_1);
  }
  else {
    *(undefined4 *)(param_2 + 0xdc) = 0x10000;
    *(undefined4 *)(param_2 + 0xe0) = 1;
    puVar6 = (undefined4 *)FUN_1400d3b20(uVar5,4,local_res8);
    *(undefined4 **)(param_2 + 0xe8) = puVar6;
    if (local_res8[0] != 0) {
      return (ulonglong)local_res8[0];
    }
    *puVar6 = uVar2;
  }
  return (ulonglong)local_res8[0];
}



/* 14011e110  FUN_14011e110  size=39 */

/* [analysis] engine; 39 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14011e110(undefined8 *param_1)

{
  FUN_1400d3bb0(param_1[6],*param_1);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[5] = 0;
  return;
}



/* 14011e140  FUN_14011e140  size=448 */

/* [analysis] engine; 448 bytes, 140 instrs, 16 branches; callers: 2, callees: 1 */

uint FUN_14011e140(longlong *param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar1 = param_1[3];
  uVar2 = 0;
  uVar7 = *param_2;
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 0xc),*(undefined1 *)(lVar1 + 0xd)),
                            *(undefined1 *)(lVar1 + 0xe)),*(undefined1 *)(lVar1 + 0xf));
  if (uVar9 != 0) {
    uVar8 = 0xffffffff;
    if (param_3 != '\0') {
      if (0xfffffffe < uVar7) {
        return 0;
      }
      uVar7 = uVar7 + 1;
    }
    uVar10 = 0;
    uVar3 = 0;
    uVar5 = uVar9;
    if (uVar9 != 0) {
      do {
        uVar3 = uVar5 + uVar10 >> 1;
        lVar4 = (ulonglong)(uVar3 * 0xc) + lVar1;
        uVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x10),
                                           *(undefined1 *)(lVar4 + 0x11)),
                                  *(undefined1 *)(lVar4 + 0x12)),*(undefined1 *)(lVar4 + 0x13));
        uVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x14),
                                           *(undefined1 *)(lVar4 + 0x15)),
                                  *(undefined1 *)(lVar4 + 0x16)),*(undefined1 *)(lVar4 + 0x17));
        if (uVar7 < uVar6) {
          uVar5 = uVar3;
        }
        else {
          if (uVar7 <= uVar8) {
            uVar2 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x18),
                                               *(undefined1 *)(lVar4 + 0x19)),
                                      *(undefined1 *)(lVar4 + 0x1a)),*(undefined1 *)(lVar4 + 0x1b));
            if ((uVar6 - uVar7) - 1 < uVar2) {
              uVar2 = 0;
            }
            else {
              uVar2 = (uVar2 - uVar6) + uVar7;
            }
            break;
          }
          uVar10 = uVar3 + 1;
        }
      } while (uVar10 < uVar5);
    }
    if (param_3 == '\0') {
      return uVar2;
    }
    if ((uVar7 <= uVar8) || (uVar3 = uVar3 + 1, uVar3 != uVar9)) {
      *(undefined1 *)(param_1 + 5) = 1;
      *(uint *)((longlong)param_1 + 0x2c) = uVar7;
      *(uint *)((longlong)param_1 + 0x34) = uVar3;
      uVar9 = 0;
      if (uVar2 < *(uint *)(*param_1 + 0x10)) {
        uVar9 = uVar2;
      }
      if (uVar9 != 0) {
        *(uint *)(param_1 + 6) = uVar9;
        *param_2 = uVar7;
        return uVar9;
      }
      FUN_14011e300(param_1);
      uVar7 = 0;
      if ((char)param_1[5] != '\0') {
        uVar7 = *(uint *)(param_1 + 6);
      }
      *param_2 = *(uint *)((longlong)param_1 + 0x2c);
      return uVar7;
    }
  }
  return 0;
}



/* 14011e300  FUN_14011e300  size=298 */

/* [analysis] engine; 298 bytes, 86 instrs, 11 branches; callers: 2, callees: 0 */

void FUN_14011e300(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)((longlong)param_1 + 0x2c) != -1) {
    uVar6 = *(uint *)((longlong)param_1 + 0x34);
    uVar1 = *(int *)((longlong)param_1 + 0x2c) + 1;
    if (uVar6 < *(uint *)(param_1 + 7)) {
      do {
        lVar3 = (ulonglong)(uVar6 * 0xc) + param_1[3];
        uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x10),
                                           *(undefined1 *)(lVar3 + 0x11)),
                                  *(undefined1 *)(lVar3 + 0x12)),*(undefined1 *)(lVar3 + 0x13));
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x18),
                                           *(undefined1 *)(lVar3 + 0x19)),
                                  *(undefined1 *)(lVar3 + 0x1a)),*(undefined1 *)(lVar3 + 0x1b));
        uVar2 = uVar4;
        if (uVar4 <= uVar1) {
          uVar2 = uVar1;
        }
        while( true ) {
          uVar1 = uVar2;
          if ((CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x14),
                                          *(undefined1 *)(lVar3 + 0x15)),
                                 *(undefined1 *)(lVar3 + 0x16)),*(undefined1 *)(lVar3 + 0x17)) <
               uVar1) || ((uVar4 - uVar1) - 1 < uVar5)) goto LAB_14011e3f9;
          uVar2 = (uVar5 - uVar4) + uVar1;
          if (uVar2 != 0) break;
          if (uVar1 == 0xffffffff) goto LAB_14011e405;
          uVar2 = uVar1 + 1;
        }
        if (uVar2 < *(uint *)(*param_1 + 0x10)) {
          *(uint *)((longlong)param_1 + 0x2c) = uVar1;
          *(uint *)(param_1 + 6) = uVar2;
          *(uint *)((longlong)param_1 + 0x34) = uVar6;
          return;
        }
LAB_14011e3f9:
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 7));
    }
  }
LAB_14011e405:
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



/* 14011e430  FUN_14011e430  size=431 */

/* [analysis] engine; 431 bytes, 131 instrs, 14 branches; callers: 2, callees: 1 */

uint FUN_14011e430(longlong *param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar1 = param_1[3];
  uVar8 = *param_2;
  uVar2 = 0;
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 0xc),*(undefined1 *)(lVar1 + 0xd)),
                            *(undefined1 *)(lVar1 + 0xe)),*(undefined1 *)(lVar1 + 0xf));
  if (uVar9 != 0) {
    uVar7 = 0xffffffff;
    if (param_3 != '\0') {
      if (0xfffffffe < uVar8) {
        return 0;
      }
      uVar8 = uVar8 + 1;
    }
    uVar5 = 0;
    uVar6 = 0;
    uVar4 = uVar9;
    if (uVar9 != 0) {
      do {
        uVar6 = uVar4 + uVar5 >> 1;
        lVar3 = (ulonglong)(uVar6 * 0xc) + lVar1;
        uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x14),
                                           *(undefined1 *)(lVar3 + 0x15)),
                                  *(undefined1 *)(lVar3 + 0x16)),*(undefined1 *)(lVar3 + 0x17));
        if (uVar8 < CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x10),
                                               *(undefined1 *)(lVar3 + 0x11)),
                                      *(undefined1 *)(lVar3 + 0x12)),*(undefined1 *)(lVar3 + 0x13)))
        {
          uVar4 = uVar6;
        }
        else {
          if (uVar8 <= uVar7) {
            uVar2 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0x18),
                                               *(undefined1 *)(lVar3 + 0x19)),
                                      *(undefined1 *)(lVar3 + 0x1a)),*(undefined1 *)(lVar3 + 0x1b));
            break;
          }
          uVar5 = uVar6 + 1;
        }
      } while (uVar5 < uVar4);
    }
    if (param_3 == '\0') {
      return uVar2;
    }
    if ((uVar8 <= uVar7) || (uVar6 = uVar6 + 1, uVar6 != uVar9)) {
      *(undefined1 *)(param_1 + 5) = 1;
      *(uint *)((longlong)param_1 + 0x2c) = uVar8;
      *(uint *)((longlong)param_1 + 0x34) = uVar6;
      uVar9 = 0;
      if (uVar2 < *(uint *)(*param_1 + 0x10)) {
        uVar9 = uVar2;
      }
      if (uVar9 != 0) {
        *(uint *)(param_1 + 6) = uVar9;
        *param_2 = uVar8;
        return uVar9;
      }
      FUN_14011e5e0(param_1);
      uVar8 = 0;
      if ((char)param_1[5] != '\0') {
        uVar8 = *(uint *)(param_1 + 6);
      }
      *param_2 = *(uint *)((longlong)param_1 + 0x2c);
      return uVar8;
    }
  }
  return 0;
}



/* 14011e5e0  FUN_14011e5e0  size=249 */

/* [analysis] engine; 249 bytes, 69 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_14011e5e0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  if (*(int *)((longlong)param_1 + 0x2c) != -1) {
    uVar2 = *(uint *)((longlong)param_1 + 0x34);
    uVar3 = *(int *)((longlong)param_1 + 0x2c) + 1;
    if (uVar2 < *(uint *)(param_1 + 7)) {
      do {
        lVar4 = (ulonglong)(uVar2 * 0xc) + param_1[3];
        uVar1 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x10),
                                           *(undefined1 *)(lVar4 + 0x11)),
                                  *(undefined1 *)(lVar4 + 0x12)),*(undefined1 *)(lVar4 + 0x13));
        if (uVar1 <= uVar3) {
          uVar1 = uVar3;
        }
        uVar3 = uVar1;
        if (((uVar3 <= CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x14),
                                                  *(undefined1 *)(lVar4 + 0x15)),
                                         *(undefined1 *)(lVar4 + 0x16)),
                                *(undefined1 *)(lVar4 + 0x17))) &&
            (uVar1 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar4 + 0x18),
                                                *(undefined1 *)(lVar4 + 0x19)),
                                       *(undefined1 *)(lVar4 + 0x1a)),*(undefined1 *)(lVar4 + 0x1b))
            , uVar1 != 0)) && (uVar1 < *(uint *)(*param_1 + 0x10))) {
          *(uint *)((longlong)param_1 + 0x2c) = uVar3;
          *(uint *)(param_1 + 6) = uVar1;
          *(uint *)((longlong)param_1 + 0x34) = uVar2;
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 7));
    }
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



/* 14011e6e0  FUN_14011e6e0  size=155 */

/* [analysis] engine; 155 bytes, 44 instrs, 5 branches; callers: 3, callees: 0 */

undefined8 FUN_14011e6e0(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (uVar3 != 0) {
    do {
      uVar2 = uVar3 + uVar5 >> 1;
      pbVar4 = param_1 + (ulonglong)(uVar2 * 4) + 7;
      uVar1 = (uint)CONCAT21(CONCAT11(pbVar4[-3],pbVar4[-2]),pbVar4[-1]);
      if (param_2 < uVar1) {
        uVar3 = uVar2;
      }
      else {
        if (param_2 <= *pbVar4 + uVar1) {
          return 1;
        }
        uVar5 = uVar2 + 1;
      }
    } while (uVar5 < uVar3);
  }
  return 0;
}



/* 14011e780  FUN_14011e780  size=151 */

/* [analysis] engine; 151 bytes, 44 instrs, 5 branches; callers: 3, callees: 0 */

undefined2 FUN_14011e780(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar4 = 0;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (uVar3 != 0) {
    do {
      uVar2 = uVar3 + uVar4 >> 1;
      puVar5 = param_1 + (ulonglong)(uVar2 * 5) + 7;
      uVar1 = (uint)CONCAT21(CONCAT11(puVar5[-3],puVar5[-2]),puVar5[-1]);
      if (param_2 < uVar1) {
        uVar3 = uVar2;
      }
      else {
        if (param_2 <= uVar1) {
          return CONCAT11(*puVar5,puVar5[1]);
        }
        uVar4 = uVar2 + 1;
      }
    } while (uVar4 < uVar3);
  }
  return 0;
}



/* 14011e820  FUN_14011e820  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 2 branches; callers: 1, callees: 0 */

int FUN_14011e820(undefined1 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (iVar3 != 0) {
    pbVar2 = param_1 + 7;
    do {
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 4;
      iVar4 = iVar4 + 1 + (uint)bVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar4;
}



/* 14011e870  FUN_14011e870  size=102 */

/* [analysis] engine; 102 bytes, 29 instrs, 2 branches; callers: 1, callees: 1 */

int FUN_14011e870(longlong param_1,uint param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int local_res10 [6];
  
  local_res10[0] = 0;
  if (*(uint *)(param_1 + 0x2c) < param_2) {
    *(undefined8 *)(param_1 + 0x38) = param_3;
    uVar1 = FUN_1400d3cc0(param_3,4,*(uint *)(param_1 + 0x2c),param_2,
                          *(undefined8 *)(param_1 + 0x30),local_res10);
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    *(uint *)(param_1 + 0x2c) = param_2;
  }
  return 0;
}



/* 14011e8e0  FUN_14011e8e0  size=140 */

/* [analysis] engine; 140 bytes, 41 instrs, 5 branches; callers: 3, callees: 0 */

undefined1 * FUN_14011e8e0(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar4 = 0;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (uVar3 != 0) {
    do {
      uVar2 = uVar3 + uVar4 >> 1;
      puVar5 = param_1 + (ulonglong)(uVar2 * 0xb) + 7;
      uVar1 = (uint)CONCAT21(CONCAT11(puVar5[-3],puVar5[-2]),puVar5[-1]);
      if (param_2 < uVar1) {
        uVar3 = uVar2;
      }
      else {
        if (param_2 <= uVar1) {
          return puVar5;
        }
        uVar4 = uVar2 + 1;
      }
    } while (uVar4 < uVar3);
  }
  return (undefined1 *)0x0;
}



/* 14011e970  FUN_14011e970  size=277 */

/* [analysis] engine; 277 bytes, 81 instrs, 8 branches; callers: 1, callees: 1 */

undefined8 FUN_14011e970(longlong param_1,undefined1 *param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int local_res8 [2];
  
  iVar5 = 0;
  iVar7 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  if (iVar7 != 0) {
    pbVar4 = param_2 + 7;
    iVar8 = iVar7;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 4;
      iVar5 = iVar5 + 1 + (uint)bVar1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  uVar2 = iVar5 + 1;
  local_res8[0] = 0;
  if (*(uint *)(param_1 + 0x2c) < uVar2) {
    *(undefined8 *)(param_1 + 0x38) = param_3;
    uVar3 = FUN_1400d3cc0(param_3,4,*(uint *)(param_1 + 0x2c),uVar2,*(undefined8 *)(param_1 + 0x30),
                          local_res8);
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    if (local_res8[0] != 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x2c) = uVar2;
  }
  puVar6 = *(uint **)(param_1 + 0x30);
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    uVar2 = (uint)CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]);
    iVar5 = (byte)param_2[7] + 1;
    do {
      *puVar6 = uVar2;
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    param_2 = param_2 + 4;
  }
  *puVar6 = 0;
  return *(undefined8 *)(param_1 + 0x30);
}



/* 14011ea90  FUN_14011ea90  size=235 */

/* [analysis] engine; 235 bytes, 66 instrs, 5 branches; callers: 2, callees: 1 */

uint * FUN_14011ea90(longlong param_1,undefined1 *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int local_res8 [2];
  
  puVar7 = param_2 + 4;
  local_res8[0] = 0;
  uVar8 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  uVar1 = uVar8 + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar1) {
    *(undefined8 *)(param_1 + 0x38) = param_3;
    uVar6 = FUN_1400d3cc0(param_3,4,*(uint *)(param_1 + 0x2c),uVar1,*(undefined8 *)(param_1 + 0x30),
                          local_res8);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    if (local_res8[0] != 0) {
      return (uint *)0x0;
    }
    *(uint *)(param_1 + 0x2c) = uVar1;
  }
  puVar5 = *(uint **)(param_1 + 0x30);
  uVar11 = 0;
  if (uVar8 != 0) {
    uVar11 = (ulonglong)uVar8;
    uVar10 = (ulonglong)uVar8;
    puVar9 = puVar5;
    do {
      uVar4 = *puVar7;
      puVar2 = puVar7 + 1;
      puVar3 = puVar7 + 2;
      puVar7 = puVar7 + 5;
      *puVar9 = (uint)CONCAT21(CONCAT11(uVar4,*puVar2),*puVar3);
      uVar10 = uVar10 - 1;
      puVar9 = puVar9 + 1;
    } while (uVar10 != 0);
  }
  puVar5[uVar11] = 0;
  return puVar5;
}



/* 14011eb80  FUN_14011eb80  size=1262 */

/* [analysis] engine; 1262 bytes, 353 instrs, 51 branches; callers: 2, callees: 2 */

uint FUN_14011eb80(longlong *param_1,uint *param_2,char param_3)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  
  pbVar7 = (byte *)((ulonglong)*(uint *)(*param_1 + 0x298) + *(longlong *)(*param_1 + 0x290));
  uVar6 = 0;
  uVar1 = CONCAT11(*(undefined1 *)(param_1[3] + 6),*(undefined1 *)(param_1[3] + 7));
  uVar16 = uVar1 & 0xfffffffe;
  if ((uVar1 & 0xfffe) == 0) {
    return 0;
  }
  uVar25 = (uint)(uVar1 >> 1);
  uVar21 = 0xffff;
  uVar22 = 0;
  uVar14 = *param_2 + 1;
  if (param_3 == '\0') {
    uVar14 = *param_2;
  }
  if (uVar25 == 0) {
    uVar19 = 0;
    goto LAB_14011ec96;
  }
  lVar15 = param_1[3];
  uVar17 = uVar16 + 2;
  uVar6 = uVar25;
  do {
    uVar19 = uVar6 + uVar22 >> 1;
    puVar10 = (undefined1 *)(lVar15 + 0xe + (ulonglong)(uVar19 * 2));
    puVar11 = puVar10 + uVar17;
    uVar21 = (uint)CONCAT11(*puVar10,puVar10[1]);
    uVar18 = (uint)CONCAT11(*puVar11,puVar11[1]);
    uVar13 = uVar19;
    if (uVar14 < uVar18) {
      uVar6 = uVar19;
    }
    else {
      if (uVar14 <= uVar21) {
        pbVar12 = puVar11 + uVar16;
        uVar6 = (int)(short)((ushort)*pbVar12 << 8) | (uint)pbVar12[1];
        pbVar5 = pbVar12 + uVar16;
        uVar8 = (uint)CONCAT11(*pbVar5,pbVar12[(ulonglong)uVar16 + 1]);
        uVar24 = (ulonglong)uVar8;
        uVar22 = uVar6;
        if ((((uVar25 - 1 <= uVar19) && (uVar18 == 0xffff)) && (uVar21 == 0xffff)) &&
           ((uVar8 != 0 && (pbVar7 < pbVar5 + uVar24 + 2)))) {
          uVar22 = 1;
          uVar24 = 0;
        }
        uVar23 = (uint)uVar24;
        if ((*(byte *)(param_1 + 4) & 2) != 0) {
          uVar20 = uVar19;
          if (uVar23 == 0xffff) {
            uVar20 = uVar19 + 1;
          }
          pbVar12 = pbVar5;
          uVar23 = uVar19;
          uVar9 = uVar21;
          if (uVar19 == 0) goto LAB_14011ee01;
          goto LAB_14011ed70;
        }
        if (uVar23 != 0xffff) goto LAB_14011ef5e;
        break;
      }
      uVar22 = uVar19 + 1;
    }
  } while (uVar22 < uVar6);
LAB_14011ec86:
  uVar6 = 0;
  uVar19 = uVar13;
  goto LAB_14011ec96;
  while( true ) {
    puVar3 = puVar3 + uVar17;
    lVar15 = param_1[3];
    pbVar4 = puVar3 + uVar16;
    uVar18 = (uint)CONCAT11(*puVar3,puVar3[1]);
    pbVar12 = pbVar4 + uVar16;
    uVar22 = (int)(short)((ushort)*pbVar4 << 8) | (uint)pbVar4[1];
    uVar24 = (ulonglong)(uint)CONCAT11(*pbVar12,pbVar12[1]);
    uVar23 = uVar13;
    if (CONCAT11(*pbVar12,pbVar12[1]) == 0xffff) {
      uVar23 = uVar20;
    }
    uVar20 = uVar23;
    uVar23 = uVar13;
    uVar9 = uVar21;
    if (uVar13 == 0) break;
LAB_14011ed70:
    uVar13 = uVar23 - 1;
    puVar3 = (undefined1 *)(lVar15 + 0xe + (ulonglong)(uVar13 * 2));
    uVar21 = (uint)CONCAT11(*puVar3,puVar3[1]);
    if (uVar21 < uVar14) {
      lVar15 = param_1[3];
      uVar13 = uVar23;
      uVar21 = uVar9;
      break;
    }
  }
LAB_14011ee01:
  uVar23 = (uint)uVar24;
  uVar9 = uVar19 + 1;
  if (uVar20 == uVar9) {
    if (uVar13 != uVar19) {
      uVar24 = (ulonglong)uVar8;
      uVar21 = (uint)CONCAT11(*puVar10,puVar10[1]);
      uVar18 = (uint)CONCAT11(*puVar11,puVar11[1]);
      pbVar12 = pbVar5;
      uVar22 = uVar6;
    }
    uVar23 = (uint)uVar24;
    uVar6 = uVar9;
    uVar20 = uVar19;
    if (uVar9 < uVar25) {
      do {
        uVar23 = (uint)uVar24;
        puVar10 = (undefined1 *)(lVar15 + 0xe + (ulonglong)(uVar6 * 2));
        pbVar12 = puVar10 + uVar17;
        uVar13 = (uint)CONCAT11(*pbVar12,pbVar12[1]);
        uVar9 = uVar6;
        if (uVar14 < uVar13) break;
        pbVar5 = pbVar12 + uVar16;
        uVar9 = uVar6 + 1;
        lVar15 = param_1[3];
        pbVar12 = pbVar5 + uVar16;
        uVar22 = (int)(short)((ushort)*pbVar5 << 8) | (uint)pbVar5[1];
        uVar23 = (uint)CONCAT11(*pbVar12,pbVar12[1]);
        uVar24 = (ulonglong)uVar23;
        if (uVar23 == 0xffff) {
          uVar6 = uVar20;
        }
        uVar20 = uVar6;
        uVar18 = uVar13;
        uVar21 = (uint)CONCAT11(*puVar10,puVar10[1]);
        uVar6 = uVar9;
      } while (uVar9 < uVar25);
    }
    uVar13 = uVar9 - 1;
    if (uVar20 == uVar19) goto LAB_14011ec86;
  }
  uVar19 = uVar20;
  pbVar5 = pbVar12;
  if (uVar19 != uVar13) {
    puVar10 = (undefined1 *)(param_1[3] + 0xe + (ulonglong)(uVar19 * 2));
    puVar11 = puVar10 + uVar17;
    uVar21 = (uint)CONCAT11(*puVar10,puVar10[1]);
    pbVar12 = puVar11 + uVar16;
    uVar18 = (uint)CONCAT11(*puVar11,puVar11[1]);
    pbVar5 = pbVar12 + uVar16;
    uVar22 = (int)(short)((ushort)*pbVar12 << 8) | (uint)pbVar12[1];
    uVar23 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
  }
LAB_14011ef5e:
  uVar6 = 0;
  if (uVar23 == 0) {
    uVar16 = uVar14 + uVar22;
    uVar6 = uVar16 & 0xffff;
    if (param_3 == '\0') {
      return uVar6;
    }
    if (*(uint *)(*param_1 + 0x10) <= (uVar16 & 0xffff)) {
      uVar6 = 0;
      if (((int)uVar16 < 0) && (-1 < (int)(uVar22 + uVar21))) {
        uVar14 = -uVar22;
      }
      else if (((int)uVar16 < 0x10000) && (0xffff < (int)(uVar22 + uVar21))) {
        uVar14 = 0x10000 - uVar22;
      }
    }
  }
  else {
    pbVar5 = pbVar5 + (uVar23 + (uVar14 - uVar18) * 2);
    if ((param_3 == '\0') || (pbVar5 <= pbVar7)) {
      uVar6 = 0;
      if ((CONCAT11(*pbVar5,pbVar5[1]) != 0) &&
         (uVar6 = uVar22 + CONCAT11(*pbVar5,pbVar5[1]) & 0xffff, *(uint *)(*param_1 + 0x10) <= uVar6
         )) {
        uVar6 = 0;
      }
    }
  }
LAB_14011ec96:
  if (param_3 == '\0') {
    return uVar6;
  }
  if ((uVar21 < uVar14) && (uVar19 = uVar19 + 1, uVar19 == uVar25)) {
    return 0;
  }
  iVar2 = FUN_14011f1b0(param_1,uVar19);
  if (iVar2 != 0) {
    if (uVar6 == 0) {
      return 0;
    }
    *param_2 = uVar14;
    return uVar6;
  }
  *(uint *)(param_1 + 5) = uVar14;
  if (uVar6 == 0) {
    FUN_14011f070(param_1);
    uVar6 = *(uint *)((longlong)param_1 + 0x2c);
  }
  else {
    *(uint *)((longlong)param_1 + 0x2c) = uVar6;
  }
  if (uVar6 == 0) {
    return 0;
  }
  *param_2 = *(uint *)(param_1 + 5);
  return uVar6;
}



/* 14011f070  FUN_14011f070  size=310 */

/* [analysis] engine; 310 bytes, 95 instrs, 19 branches; callers: 2, callees: 1 */

void FUN_14011f070(longlong *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  lVar3 = *param_1;
  uVar2 = *(uint *)(lVar3 + 0x298);
  lVar4 = *(longlong *)(lVar3 + 0x290);
  if (0xfffe < *(uint *)(param_1 + 5)) {
LAB_14011f184:
    uVar8 = 0;
    uVar11 = 0xffffffff;
LAB_14011f18b:
    *(uint *)(param_1 + 5) = uVar11;
    *(uint *)((longlong)param_1 + 0x2c) = uVar8;
    return;
  }
  uVar6 = *(uint *)(param_1 + 7);
  uVar5 = *(uint *)(param_1 + 5) + 1;
  uVar11 = uVar6;
  if (uVar6 <= uVar5) {
    uVar11 = uVar5;
  }
  do {
    uVar5 = *(uint *)((longlong)param_1 + 0x3c);
    iVar7 = (int)param_1[8];
    if (uVar11 <= uVar5) {
      if (param_1[9] == 0) {
        do {
          uVar6 = iVar7 + uVar11;
          uVar8 = uVar6 & 0xffff;
          if (uVar8 < *(uint *)(lVar3 + 0x10)) {
            if (uVar8 != 0) goto LAB_14011f18b;
          }
          else if (((int)uVar6 < 0) && (-1 < (int)(uVar5 + iVar7))) {
            uVar11 = -iVar7;
          }
          else {
            if ((0xffff < (int)uVar6) || ((int)(uVar5 + iVar7) < 0x10000)) break;
            uVar11 = 0x10000 - iVar7;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 <= uVar5);
      }
      else {
        uVar9 = (ulonglong)((uVar11 - uVar6) * 2) + param_1[9];
        if (uVar9 <= (ulonglong)uVar2 + lVar4) {
          puVar10 = (undefined1 *)(uVar9 - 1);
          do {
            puVar1 = puVar10 + 1;
            puVar10 = puVar10 + 2;
            if ((CONCAT11(*puVar1,*puVar10) != 0) &&
               (uVar8 = (uint)CONCAT11(*puVar1,*puVar10) + iVar7 & 0xffff, uVar8 != 0))
            goto LAB_14011f18b;
            uVar11 = uVar11 + 1;
          } while (uVar11 <= uVar5);
        }
      }
    }
    iVar7 = FUN_14011f1b0(param_1,*(int *)((longlong)param_1 + 0x34) + 1);
    if (iVar7 < 0) goto LAB_14011f184;
    uVar6 = *(uint *)(param_1 + 7);
    uVar5 = uVar6;
    if (uVar6 <= uVar11) {
      uVar5 = uVar11;
    }
    uVar11 = uVar5;
  } while( true );
}



/* 14011f1b0  FUN_14011f1b0  size=301 */

/* [analysis] engine; 301 bytes, 84 instrs, 11 branches; callers: 2, callees: 0 */

undefined8 FUN_14011f1b0(longlong *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  uVar5 = *(uint *)(param_1 + 6);
  if (param_2 < uVar5) {
    uVar6 = uVar5 * 2;
    do {
      puVar8 = (undefined1 *)(param_1[3] + 0xe + (ulonglong)(param_2 * 2));
      uVar1 = puVar8[1];
      uVar2 = *puVar8;
      puVar8 = puVar8 + (uVar6 + 2);
      *(uint *)((longlong)param_1 + 0x3c) = (uint)CONCAT11(uVar2,uVar1);
      uVar3 = puVar8[1];
      uVar4 = *puVar8;
      pbVar9 = puVar8 + uVar6;
      *(uint *)(param_1 + 7) = (uint)CONCAT11(uVar4,uVar3);
      pbVar10 = pbVar9 + uVar6;
      *(uint *)(param_1 + 8) = (int)(short)((ushort)*pbVar9 << 8) | (uint)pbVar9[1];
      uVar7 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
      if ((((uVar5 - 1 <= param_2) && (CONCAT11(uVar4,uVar3) == 0xffff)) &&
          (CONCAT11(uVar2,uVar1) == 0xffff)) &&
         ((uVar7 != 0 &&
          ((byte *)((ulonglong)*(uint *)(*param_1 + 0x298) + *(longlong *)(*param_1 + 0x290)) <
           pbVar10 + (ulonglong)uVar7 + 2)))) {
        *(undefined4 *)(param_1 + 8) = 1;
LAB_14011f2ba:
        *(uint *)((longlong)param_1 + 0x34) = param_2;
        param_1[9] = 0;
        return 0;
      }
      if (uVar7 != 0xffff) {
        if (uVar7 != 0) {
          *(uint *)((longlong)param_1 + 0x34) = param_2;
          param_1[9] = (longlong)(pbVar10 + uVar7);
          return 0;
        }
        goto LAB_14011f2ba;
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar5);
  }
  return 0xffffffff;
}



/* 14011f2e0  FUN_14011f2e0  size=773 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 773 bytes, 181 instrs, 16 branches; callers: 1, callees: 5 */

undefined8 FUN_14011f2e0(longlong param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_1e8 [32];
  undefined1 *local_1c8;
  uint local_1c0;
  undefined **local_1b8;
  undefined4 local_1b0;
  undefined1 *local_1a8;
  uint local_1a0;
  undefined1 *local_198;
  longlong local_190;
  undefined *local_188;
  longlong local_180;
  undefined4 local_178;
  undefined2 local_174;
  undefined2 local_172;
  uint local_170;
  undefined1 *local_168;
  longlong local_160;
  undefined8 local_158;
  undefined1 local_148 [276];
  int local_34;
  uint local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  local_168 = *(undefined1 **)(param_1 + 0x290);
  local_198 = local_168 + *(uint *)(param_1 + 0x298);
  local_158 = *(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8);
  if (((local_168 == (undefined1 *)0x0) || (local_198 < local_168 + 4)) ||
     (CONCAT11(*local_168,local_168[1]) != 0)) {
    uVar3 = 8;
  }
  else {
    local_1c0 = (uint)CONCAT11(local_168[2],local_168[3]);
    puVar1 = local_168 + 4;
    local_190 = param_1;
    while ((local_1c0 != 0 && (puVar1 + 8 <= local_198))) {
      local_174 = CONCAT11(*puVar1,puVar1[1]);
      local_172 = CONCAT11(puVar1[2],puVar1[3]);
      local_1c8 = puVar1 + 8;
      local_178 = 0;
      local_170 = CONCAT31(CONCAT21(CONCAT11(puVar1[4],puVar1[5]),puVar1[6]),puVar1[7]);
      if ((local_170 != 0) && (local_170 <= *(int *)(local_190 + 0x298) - 2U)) {
        local_1a8 = local_168 + local_170;
        local_1a0 = (uint)CONCAT11(*local_1a8,local_1a8[1]);
        local_1b8 = &PTR_DAT_1406639c0;
        do {
          local_188 = *local_1b8;
          if (*(uint *)(local_188 + 0x50) == local_1a0) {
            local_1b0 = 0;
            local_180 = local_190;
            FUN_1400d4940(local_148,local_1a8,local_198,0);
            local_28 = (uint)*(ushort *)(local_190 + 0x174);
            iVar2 = FUN_1405f3ac0(local_148,auStack_1e8);
            if (iVar2 == 0) {
              local_1b0 = (**(code **)(local_188 + 0x58))(local_1a8,local_148);
            }
            if ((local_34 == 0) &&
               (iVar2 = FUN_1400cc340(local_188,local_1a8,&local_180), iVar2 == 0)) {
              *(undefined4 *)(local_160 + 0x20) = local_1b0;
            }
            break;
          }
          local_1b8 = local_1b8 + 1;
        } while (*local_1b8 != (undefined *)0x0);
      }
      local_1c0 = local_1c0 - 1;
      puVar1 = local_1c8;
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 14011f5f0  FUN_14011f5f0  size=524 */

/* [analysis] engine; 524 bytes, 140 instrs, 17 branches; callers: 1, callees: 3 */

undefined4 FUN_14011f5f0(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  puVar3 = (undefined8 *)(param_1 + 0x498);
  *puVar3 = 0;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  piVar7 = *(int **)(param_1 + 0xf8);
  piVar12 = piVar7 + (ulonglong)*(ushort *)(param_1 + 0xf4) * 4;
  do {
    if (piVar12 <= piVar7) {
      return 8;
    }
    if (*piVar7 == 0x42444620) {
      uVar4 = piVar7[3];
      if (uVar4 != 0) {
        iVar6 = FUN_1400d19f0(param_2,piVar7[2]);
        if (iVar6 != 0) {
          return 8;
        }
        if (uVar4 < 8) {
          return 8;
        }
        iVar6 = FUN_1400d0f50(param_2,uVar4,puVar3);
        if (iVar6 != 0) {
          return 8;
        }
        puVar5 = (undefined1 *)*puVar3;
        *(undefined1 **)(param_1 + 0x4a0) = puVar5 + uVar4;
        uVar11 = (uint)CONCAT11(puVar5[2],puVar5[3]);
        uVar8 = CONCAT31(CONCAT21(CONCAT11(puVar5[4],puVar5[5]),puVar5[6]),puVar5[7]);
        if ((((CONCAT11(*puVar5,puVar5[1]) == 1) && (7 < uVar8)) && (uVar11 <= uVar8 - 8 >> 2)) &&
           (uVar8 + 1 <= uVar4)) {
          *(uint *)(param_1 + 0x4b0) = uVar4 - uVar8;
          lVar13 = 0;
          *(uint *)(param_1 + 0x4b4) = uVar11;
          puVar9 = puVar5 + 8;
          *(undefined1 **)(param_1 + 0x4a8) = puVar5 + uVar8;
          puVar10 = puVar9 + uVar11 * 4;
          lVar14 = 0;
          if (1 < uVar11) {
            uVar15 = (ulonglong)((uVar11 - 2 >> 1) + 1);
            do {
              uVar11 = uVar11 - 2;
              puVar1 = puVar9 + 6;
              lVar13 = lVar13 + (ulonglong)CONCAT11(puVar9[2],puVar9[3]) * 10;
              puVar2 = puVar9 + 7;
              puVar9 = puVar9 + 8;
              lVar14 = lVar14 + (ulonglong)CONCAT11(*puVar1,*puVar2) * 10;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          if (uVar11 != 0) {
            puVar10 = puVar10 + (ulonglong)CONCAT11(puVar9[2],puVar9[3]) * 10;
          }
          if (puVar10 + lVar14 + lVar13 <= puVar5 + uVar8) {
            *(undefined1 *)(param_1 + 0x4b8) = 1;
            return 0;
          }
        }
        FUN_1400d19a0(param_2,puVar3);
        *puVar3 = 0;
        *(undefined8 *)(param_1 + 0x4a0) = 0;
        *(undefined8 *)(param_1 + 0x4a8) = 0;
        *(undefined8 *)(param_1 + 0x4b0) = 0;
        *(undefined8 *)(param_1 + 0x4b8) = 0;
        return 8;
      }
    }
    piVar7 = piVar7 + 4;
  } while( true );
}



/* 14011f800  FUN_14011f800  size=521 */

/* [analysis] engine; 521 bytes, 138 instrs, 23 branches; callers: 1, callees: 5 */

undefined8
FUN_14011f800(longlong param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,
             undefined4 *param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x478) + (ulonglong)param_2 * 4);
  *param_6 = 0;
  lVar6 = (ulonglong)(uint)(iVar4 * 4) + *(longlong *)(param_1 + 0x460);
  uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar6 + 8),*(undefined1 *)(lVar6 + 9)),
                            *(undefined1 *)(lVar6 + 10)),*(undefined1 *)(lVar6 + 0xb));
  if (param_3 <= *(uint *)(param_1 + 0x10)) {
    do {
      if ((*(uint *)(param_1 + 0x4cc) <= uVar7) ||
         (*(uint *)(param_1 + 0x4cc) - uVar7 < param_3 * 4 + 0xc)) {
        return 3;
      }
      uVar5 = FUN_1400d19f0(param_4,*(int *)(param_1 + 0x4c8) + 4 + param_3 * 4 + uVar7);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_1400d0de0(param_4,8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar2 = FUN_1400d1000(param_4);
      uVar3 = FUN_1400d1000(param_4);
      FUN_1400d0f00(param_4);
      if (uVar2 == uVar3) {
        return 0x9d;
      }
      if (uVar3 < uVar2) {
        return 3;
      }
      if (uVar3 - uVar2 < 8) {
        return 3;
      }
      if (*(int *)(param_1 + 0x4cc) - uVar7 < uVar3) {
        return 3;
      }
      uVar5 = FUN_1400d19f0(param_4,*(int *)(param_1 + 0x4c8) + uVar2 + uVar7);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_1400d0de0(param_4,uVar3 - uVar2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      FUN_1400d10a0(param_4);
      FUN_1400d10a0(param_4);
      iVar4 = FUN_1400d1000(param_4);
      if (iVar4 != 0x64757065) {
        if ((iVar4 == 0x6a706720) ||
           ((iVar4 != 0x706e6720 && ((iVar4 == 0x7267626c || (iVar4 == 0x74696666)))))) {
          FUN_1400d0f00(param_4);
          return 2;
        }
        FUN_1400d0f00(param_4);
        return 7;
      }
      if (3 < iVar8) {
        FUN_1400d0f00(param_4);
        return 3;
      }
      uVar1 = FUN_1400d10a0(param_4);
      param_3 = (uint)uVar1;
      FUN_1400d0f00(param_4);
      iVar8 = iVar8 + 1;
    } while (param_3 <= *(uint *)(param_1 + 0x10));
  }
  return 6;
}



/* 14011fa10  FUN_14011fa10  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_14011fa10(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  FUN_140118db0(param_1,param_2,local_res18);
  return local_res18[0];
}



/* 14011fa40  FUN_14011fa40  size=159 */

/* [analysis] engine; 159 bytes, 49 instrs, 4 branches; callers: 0, callees: 1 */

byte * FUN_14011fa40(longlong param_1,undefined8 param_2)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int local_res8 [2];
  
  uVar1 = *(ushort *)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  uVar6 = 0;
  pbVar3 = (byte *)FUN_1400d3cc0(param_2,1,0,uVar1 + 1,0,local_res8);
  if (local_res8[0] != 0) {
    return (byte *)0x0;
  }
  if (uVar1 != 0) {
    pbVar4 = pbVar3;
    do {
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      if (bVar2 == 0) break;
      if (0x5f < bVar2 - 0x20) {
        bVar2 = 0x3f;
      }
      uVar6 = uVar6 + 1;
      *pbVar4 = bVar2;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 < uVar1);
  }
  pbVar3[uVar6] = 0;
  return pbVar3;
}



/* 14011fae0  FUN_14011fae0  size=178 */

/* [analysis] engine; 178 bytes, 54 instrs, 4 branches; callers: 1, callees: 1 */

undefined1 * FUN_14011fae0(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  uVar6 = 0;
  uVar7 = (uint)(*(ushort *)(param_1 + 8) >> 1);
  puVar4 = (undefined1 *)FUN_1400d3cc0(param_2,1,0,uVar7 + 1,0,local_res8);
  if (local_res8[0] != 0) {
    return (undefined1 *)0x0;
  }
  if (uVar7 != 0) {
    puVar5 = (undefined1 *)(lVar2 + -1);
    puVar8 = puVar4;
    do {
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      uVar3 = (uint)CONCAT11(*puVar1,*puVar5);
      if (uVar3 == 0) break;
      if (0x5f < uVar3 - 0x20) {
        uVar3 = 0x3f;
      }
      uVar6 = uVar6 + 1;
      *puVar8 = (char)uVar3;
      puVar8 = puVar8 + 1;
    } while (uVar6 < uVar7);
  }
  puVar4[uVar6] = 0;
  return puVar4;
}



/* 14011fba0  FUN_14011fba0  size=576 */

/* [analysis] engine; 576 bytes, 182 instrs, 22 branches; callers: 0, callees: 0 */

undefined8 FUN_14011fba0(longlong param_1,byte *param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  
  uVar11 = (uint)(*(ushort **)(param_1 + 0x18))[1];
  uVar14 = (uint)**(ushort **)(param_1 + 0x18);
  uVar15 = *(byte *)(param_1 + 0x22) * uVar11;
  if (((((int)param_4 < 0) || (puVar2 = *(uint **)(param_1 + 0x10), puVar2[1] < uVar11 + param_4))
      || (param_5 < 0)) ||
     ((*puVar2 < uVar14 + param_5 || (param_3 < param_2 + ((int)(uVar15 * uVar14 + 7) >> 3))))) {
    return 3;
  }
  if ((uVar15 == 0) || (uVar14 == 0)) {
    return 0;
  }
  uVar11 = puVar2[2];
  uVar8 = param_4 & 7;
  uVar6 = 0;
  uVar4 = 0;
  pbVar9 = (byte *)((longlong)(int)(uVar11 * param_5 + ((int)param_4 >> 3)) +
                   *(longlong *)(puVar2 + 4));
  uVar7 = uVar14;
  if (uVar14 != 0) {
    do {
      pbVar13 = pbVar9;
      uVar12 = uVar15;
      if (uVar8 != 0) {
        if ((int)(8 - uVar8) <= (int)uVar15) {
          uVar12 = 8 - uVar8;
        }
        if (uVar7 == uVar14) {
          uVar4 = (ushort)*param_2;
          param_2 = param_2 + 1;
          uVar6 = uVar8;
        }
        else if ((int)uVar6 < (int)uVar12) {
          if (param_2 < param_3) {
            uVar4 = uVar4 | *param_2;
            param_2 = param_2 + 1;
          }
          uVar6 = uVar6 + (8 - uVar12);
        }
        else {
          uVar4 = uVar4 >> 8;
          uVar6 = uVar6 - uVar12;
        }
        pbVar13 = pbVar9 + 1;
        uVar5 = uVar4 >> ((byte)uVar6 & 0x1f);
        uVar4 = uVar4 << 8;
        *pbVar9 = *pbVar9 | ~(-1 << ((byte)uVar12 & 0x1f)) <<
                            (((char)-uVar12 - (char)uVar8) + 8U & 0x1f) & (byte)uVar5;
        uVar12 = -uVar12 + uVar15;
      }
      bVar3 = (byte)uVar6;
      if (7 < (int)uVar12) {
        uVar10 = (ulonglong)(uVar12 >> 3);
        uVar12 = uVar12 + (uVar12 >> 3) * -8;
        do {
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar4 | bVar1;
          uVar4 = (ushort)bVar1 << 8;
          *pbVar13 = *pbVar13 | (byte)(uVar5 >> (bVar3 & 0x1f));
          pbVar13 = pbVar13 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      if (0 < (int)uVar12) {
        if ((int)uVar6 < (int)uVar12) {
          if (param_2 < param_3) {
            uVar4 = uVar4 | *param_2;
            param_2 = param_2 + 1;
          }
          *pbVar13 = *pbVar13 |
                     (byte)(uVar4 >> (bVar3 & 0x1f)) & (byte)(0xff00 >> ((byte)uVar12 & 0x1f));
          uVar6 = uVar6 + (8 - uVar12);
          uVar4 = uVar4 << 8;
        }
        else {
          *pbVar13 = *pbVar13 |
                     (byte)(uVar4 >> (bVar3 & 0x1f)) & (byte)(0xff00 >> ((byte)uVar12 & 0x1f));
          uVar6 = uVar6 - uVar12;
        }
      }
      uVar7 = uVar7 - 1;
      pbVar9 = pbVar9 + (int)uVar11;
    } while (0 < (int)uVar7);
  }
  return 0;
}



/* 14011fde0  FUN_14011fde0  size=786 */

/* [analysis] engine; 786 bytes, 214 instrs, 38 branches; callers: 1, callees: 5 */

ulonglong FUN_14011fde0(longlong *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                       undefined4 param_6,undefined4 param_7,char param_8)

{
  byte *pbVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  ushort *puVar5;
  uint *puVar6;
  undefined2 uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  code *pcVar11;
  byte *pbVar12;
  byte *local_res8;
  
  if ((param_4 == 0) || (*(uint *)(param_1 + 5) < param_3 + param_4)) {
    return 6;
  }
  lVar4 = param_1[1];
  uVar9 = FUN_1400d19f0(lVar4,*(int *)((longlong)param_1 + 0x24) + param_3);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  uVar9 = FUN_1400d0f50(lVar4,(ulonglong)param_4,&local_res8);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  pbVar1 = local_res8 + param_4;
  pbVar12 = local_res8;
  switch(param_2 + -1) {
  case 0:
  case 1:
  case 7:
  case 0x10:
    puVar5 = (ushort *)param_1[3];
    pbVar12 = local_res8 + 5;
    if (pbVar12 <= pbVar1) {
      *puVar5 = (ushort)*local_res8;
      puVar5[1] = (ushort)local_res8[1];
      puVar5[2] = (short)(char)local_res8[2];
      puVar5[3] = (short)(char)local_res8[3];
      puVar5[4] = (ushort)local_res8[4];
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
LAB_14011ff21:
      *(undefined1 *)(param_1 + 4) = 1;
      goto switchD_14011fe7e_caseD_2;
    }
    break;
  default:
switchD_14011fe7e_caseD_2:
    switch(param_2 + -1) {
    case 0:
    case 5:
      pcVar11 = FUN_140120160;
      break;
    case 1:
    case 6:
      uVar3 = ((ushort *)param_1[3])[1];
      uVar8 = (uint)*(ushort *)param_1[3];
      uVar10 = (uVar3 + 7 >> 3) * uVar8;
      if ((uVar10 <= uVar8 * uVar3 + 7 >> 3) || (uVar10 != (int)pbVar1 - (int)pbVar12))
      goto switchD_14011ff39_caseD_4;
      pcVar11 = FUN_140120160;
      break;
    default:
      uVar8 = 8;
      goto LAB_1401200ba;
    case 4:
switchD_14011ff39_caseD_4:
      pcVar11 = FUN_14011fba0;
      break;
    case 7:
      pbVar12 = pbVar12 + 1;
      uVar8 = 0;
      if (pbVar1 < pbVar12) goto LAB_1401200ba;
    case 8:
      pcVar11 = FUN_140120340;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
      uVar8 = 7;
      goto LAB_1401200ba;
    }
    uVar8 = 0;
    if (*(char *)((longlong)param_1 + 0x21) == '\0') {
      puVar6 = (uint *)param_1[2];
      if ((char)param_1[4] == '\0') break;
      uVar3 = ((ushort *)param_1[3])[1];
      uVar10 = (uint)uVar3;
      *puVar6 = (uint)*(ushort *)param_1[3];
      puVar6[1] = (uint)uVar3;
      cVar2 = *(char *)((longlong)param_1 + 0x22);
      if (cVar2 == '\x01') {
        *(undefined1 *)((longlong)puVar6 + 0x1a) = 1;
        uVar10 = uVar3 + 7 >> 3;
        uVar7 = 2;
      }
      else if (cVar2 == '\x02') {
        *(undefined1 *)((longlong)puVar6 + 0x1a) = 3;
        uVar10 = uVar3 + 3 >> 2;
        uVar7 = 4;
      }
      else if (cVar2 == '\x04') {
        *(undefined1 *)((longlong)puVar6 + 0x1a) = 4;
        uVar10 = uVar3 + 1 >> 1;
        uVar7 = 0x10;
      }
      else if (cVar2 == '\b') {
        *(undefined1 *)((longlong)puVar6 + 0x1a) = 2;
        uVar7 = 0x100;
      }
      else {
        if (cVar2 != ' ') {
          uVar8 = 3;
          goto LAB_1401200ba;
        }
        *(undefined1 *)((longlong)puVar6 + 0x1a) = 7;
        uVar10 = uVar10 * 4;
        uVar7 = 0x100;
      }
      *(undefined2 *)(puVar6 + 6) = uVar7;
      puVar6[2] = uVar10;
      if (((*puVar6 * uVar10 != 0) && (param_8 == '\0')) &&
         (uVar8 = FUN_1400d2fd0(*(undefined8 *)(*param_1 + 0x78),*puVar6 * uVar10), uVar8 == 0)) {
        *(undefined1 *)((longlong)param_1 + 0x21) = 1;
      }
      if (uVar8 != 0) goto LAB_1401200ba;
    }
    if (param_8 == '\0') {
      uVar8 = (*pcVar11)(param_1,pbVar12,pbVar1,param_5,param_6,param_7);
    }
    goto LAB_1401200ba;
  case 5:
  case 6:
  case 8:
  case 0x11:
    puVar5 = (ushort *)param_1[3];
    if (local_res8 + 5 <= pbVar1) {
      *puVar5 = (ushort)*local_res8;
      puVar5[1] = (ushort)local_res8[1];
      puVar5[2] = (short)(char)local_res8[2];
      puVar5[3] = (short)(char)local_res8[3];
      pbVar12 = local_res8 + 8;
      puVar5[4] = (ushort)local_res8[4];
      if (pbVar12 <= pbVar1) {
        puVar5[5] = (short)(char)local_res8[5];
        puVar5[6] = (short)(char)local_res8[6];
        puVar5[7] = (ushort)local_res8[7];
        goto LAB_14011ff21;
      }
    }
  }
  uVar8 = 6;
LAB_1401200ba:
  FUN_1400d19a0(lVar4,&local_res8);
  return (ulonglong)uVar8;
}



